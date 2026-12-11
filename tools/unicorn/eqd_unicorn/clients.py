r"""Decomp targets ("clients"): one per original image, several images per decomp repo.

`-c/--client` everywhere names one image. The primary image of a repo keeps the repo's name (`trilogy` =
eqgame.exe in eq-trilogy); other images of the same repo get their own id (`eqmain` = eqmain.dll, later
`eqgfx` = eqgfx_dx7.dll). The id decides, for that image:

  annotation token   `// FUNCTION: <ID upper-case> 0x...`  (TRILOGY, EQMAIN)
  sources/fixtures   src/<prefix>/...  and  tests/unicorn/<prefix>/...   (prefix "" for the primary image)
  queue file         <repo>/<queue>           (queue/queue.jsonl, queue/eqmain.jsonl)
  names              <repo>/names/<names>.*.csv
  export, builds     <build>/export/<id>, <build>/<id>/..., <build>/loop/<id>.results.jsonl
  toolchain          paths.local.ini [toolchain] <toolchain>  (vc6 = SP4, vc6_sp5 = SP5, vc71 = 7.1 RTM); per
                     source: a `// TOOLCHAIN: <key>` line, else the image's folder rule (toolchain_dirs)
  fixture defaults   <repo>/<crt_defaults>   (the image's own CRT addresses)

See docs/EQMAIN.md. Pure data and path helpers: no imports from the rest of the package, so tools that
must stay light (queue/queuelib.py, ghidra/scripts/eqd_ghidra.py) load this file directly.
"""
from __future__ import annotations

import os
import re
from dataclasses import dataclass
from pathlib import Path, PurePosixPath


@dataclass(frozen=True)
class Client:
    id: str
    repo: str                       # decomp repo folder in the workspace
    binary: str | None              # relative to [workspace] original
    base: int                       # preferred image base (the PE header has the real one)
    toolchain: str = "vc6"          # [toolchain] key in paths.local.ini
    queue: str = "queue/queue.jsonl"
    prefix: str = ""                # sub-folder of src/ and tests/unicorn/ ("" = the repo's primary image)
    names: str = ""                 # names/<names>.*.csv
    crt_defaults: str = "tests/unicorn/crt_defaults.json"
    compiler: str = "Visual C++ 6.0 SP4"
    compiler_detail: str = ""       # for the context bundle
    title: str = ""
    hooks: bool = True              # the repo's hook DLL patches this image (hooks/)
    graph_labels: bool = True       # build_queue: namespace and call-graph subsystem rounds
    units: bool = False             # build_queue: unlabelled functions get address-run units (no Mac map)
    siblings: tuple = ()            # other images whose code this one shares (BinDiff pairs, clones)
    unit_max: int = 0               # build_queue: split address-run units longer than this many functions (0 = off)
    cflags: tuple = ()              # default options of its sources (src/<prefix>/...), before their CFLAGS lines
    toolchain_dirs: tuple = ()      # ((folder under src/<prefix>/, [toolchain] key), ...): sources built with another
                                    # toolchain than the image's (a `// TOOLCHAIN:` line in the file still wins)
    cflags_dirs: tuple = ()         # ((folder under src/<prefix>/, options), ...): image flag overrides by folder
    local_types: bool = False       # types are file-local (Titanium's `_guess` names): a source's own `// EXTERNAL:`
                                    # marker beats another source's definition of the same decorated name
    new_ext: str = ".cpp"           # extension of a NEW source file (eqgfx: the t3d renderer is C, so ".c")
    include: str = "trilogy"        # include/<include>/: the repo's shared headers (types.h, core_decls.h, crt.h)
    sdks: tuple = ()                # [toolchain] keys of SDKs whose Include/ goes on this image's compile line, after
                                    # the repo's include/ and before the toolchain's own headers (eqmain: DirectInput 8)
    # Match-tool settings. An empty lane_cflags means the image's flags are not proven yet: the runner
    # refuses to start for it.
    lane_cflags: str = ""           # first line of a new source: `// CFLAGS: ...`
    lane_image: str = ""            # the prompt's "Make functions of <lane_image> compile"
    lane_notes: tuple = ()          # ((tools/docs file, name in the item), ...): the notes copied into each item
    lane_crt_hint: str = ""         # one prompt sentence naming the image's CRT addresses by crt.h name

    @property
    def token(self) -> str:
        return self.id.upper()

    @property
    def primary(self) -> bool:
        return not self.prefix

    def src_dir(self, repo) -> Path:
        return Path(repo) / "src" / self.prefix if self.prefix else Path(repo) / "src"

    def tests_dir(self, repo) -> Path:
        t = Path(repo) / "tests" / "unicorn"
        return t / self.prefix if self.prefix else t


CLIENTS = {
    "trilogy": Client(
        "trilogy", "eq-trilogy", "trilogy/eqgame.exe", 0x00400000, toolchain="vc6", names="eqgame",
        compiler="Visual C++ 6.0 SP4",
        compiler_detail="Visual C++ 6.0 SP4 (c2 12.0.8799, LIBCMT 8797), `/O1 /MT`; no Processor Pack",
        title="Trilogy"),
    # Front end (login, server and character select). Built with SP5 (c2 8966, libc 8047) plus 30 C objects
    # at 8799 (the rdp library eqgame.exe links too). /O2: its game code inlines strlen (524 `repne scasb`) and
    # has none of /O1's `push imm8; pop reg` (eqgame.exe: 826). No Mac map: subsystems come from eqgame siblings
    # (BinDiff pairs, names/siblings/) and address-run units. No hooks yet (the DLL is loaded at run time).
    "eqmain": Client(
        "eqmain", "eq-trilogy", "trilogy/eqmain.dll", 0x10000000, toolchain="vc6_sp5",
        queue="queue/eqmain.jsonl", prefix="eqmain", names="eqmain",
        crt_defaults="tests/unicorn/crt_defaults_eqmain.json",
        compiler="Visual C++ 6.0 SP5",
        compiler_detail="Visual C++ 6.0 SP5 (c2 12.0.8966, LIBC 8047), `/O2 /MT` (intrinsic strlen/strcpy/memcpy "
                        "inline: `repne scasb`, `rep movsd`); its rdp/C library objects are SP4 (8799) builds shared "
                        "with eqgame.exe; no Processor Pack",
        title="Trilogy front end (eqmain.dll)", hooks=False, graph_labels=False, units=True,
        siblings=("trilogy",), cflags=("/O2",),
        # The rdp objects are the 30 C objects at 8799 (SP4) of the Rich header. SP4 and SP5 give the same
        # instructions for all of our code (docs/EQMAIN.md "Per-file toolchain"); the object's @comp.id differs.
        toolchain_dirs=(("Network/rdp", "vc6"),)),
    # Renderer (1,065 exports named in the DLL: t3d*/s3d*). SP4 like eqgame.exe (Rich: c2 8799 + libc 8797), /O1
    # (to be confirmed by the pilot rewrites). No Mac map and no namespaces: subsystems come from siblings
    # (the packfs/ffcreate2 code eqgame.exe also links: BinDiff trilogy_vs_eqgfx), the zlib range (build_queue)
    # and address-run units. No hooks yet (the DLL is loaded at run time, like eqmain.dll).
    "eqgfx": Client(
        "eqgfx", "eq-trilogy", "trilogy/eqgfx_dx7.dll", 0x10000000, toolchain="vc6",
        queue="queue/eqgfx.jsonl", prefix="eqgfx", names="eqgfx_dx7",
        crt_defaults="tests/unicorn/crt_defaults_eqgfx.json",
        compiler="Visual C++ 6.0 SP4",
        compiler_detail="Visual C++ 6.0 SP4 (c2 12.0.8799) plus some SP5 objects, `/O1 /MT`",
        title="Trilogy renderer (eqgfx_dx7.dll)", hooks=False, graph_labels=False, units=True,
        siblings=("trilogy",), unit_max=40, new_ext=".c"),
    # Titanium's game code is /O1 /GS /GX. EQpfs is /O2-like but stays under the image's /GS default. Folder rules
    # precede each source's own CFLAGS lines. src/Suite is a shared tree since (SHARED_TREES): its options are
    # the tree's, and the `Suite` rule below no longer applies to it (it was wrong for Suite A, which has cookies).
    "titanium": Client(
        "titanium", "eq-titanium", "titanium/eqgame.exe", 0x00400000, toolchain="vc71",
        compiler="Visual C++ .NET 2003 RTM (13.10.3077)",
        compiler_detail="Visual C++ .NET 2003 RTM (cl 13.10.3077, link 7.10.3077), `/O1 /GS /GX /Gy`",
        title="EverQuest Titanium", hooks=False, cflags=("/GS",), names="eqgame",
        cflags_dirs=(("Suite", ("/O2", "/GS-")), ("EQpfs", ("/O2",))),
        local_types=True, include="titanium",
        lane_cflags="// CFLAGS: /O1 /GS /GX /Gy /MT /GR-",
        lane_image="EverQuest Titanium's eqgame.exe",
        lane_notes=(("TITANIUM_MATCH_NOTES.md", "NOTES.md"), ("VC71_QUIRKS.md", "VC71_QUIRKS.md")),
        lane_crt_hint="0x0060D0D5 is `operator delete`, 0x0060E07D `free`, 0x0060E3A3 `atoi`.",
    ),
    # Titanium's front end (login, server select) plus the Suite UI library and SOE lib code eqgame.exe also
    # links (87% / 96% exact twins of eqgame's: a local working folder). Same compiler as eqgame.exe,
    # but /O2, proven per span by compiling known source (zlib 1.1.2, deleting destructors, eqgame login twins;
    # a local working folder): login and Suite A /O2 /GS, Suite B/C and the dbg lib /O2 /GS-, zlib /O2 /GS.
    # Folder rules for the Suite and lib spans come with the TU map. No notes yet: the runner refuses to start
    # until headers exist and the prompt is the /O2 one.
    "titanium_eqmain": Client(
        "titanium_eqmain", "eq-titanium", "titanium/eqmain.dll", 0x10000000, toolchain="vc71",
        queue="queue/eqmain.jsonl", prefix="eqmain", names="eqmain",
        crt_defaults="tests/unicorn/eqmain/crt_defaults.json",
        compiler="Visual C++ .NET 2003 RTM (13.10.3077)",
        compiler_detail="Visual C++ .NET 2003 RTM (cl 13.10.3077, link 7.10.3077), `/O2 /GS /GX /Gy` "
                        "(login code; Suite B/C and the dbg lib without /GS)",
        title="EverQuest Titanium front end (eqmain.dll)", hooks=False, graph_labels=False, units=True,
        siblings=("titanium",), unit_max=40, local_types=True, include="eqmain",
        cflags=("/O2", "/GS"), sdks=("dx9sdk",),
        lane_cflags="// CFLAGS: /O2 /GS /GX /Gy /MT /GR-",
        lane_image="EverQuest Titanium's eqmain.dll (login and server select)",
        # Small prompt: the /O2 page, then only the eqgame sections that still hold at /O2 (about 14 KB, not 61).
        lane_notes=(("TITANIUM_O2_NOTES.md", "NOTES.md"),
                    ("TITANIUM_MATCH_NOTES.md", "NOTES.md",
                     ("Never land these", "What counts", "Source form", "Referring to the rest of the client",
                      "Shared headers", "Reading the asm as C++", "Destructors",
                      "Shapes that look like register luck"))),
    ),
}


@dataclass(frozen=True)
class SharedTree:
    """A source folder of the primary image's src/ that several images of one repo link: the same objects, built
    with the same compiler and flags (SOE's Suite UI library and its support library, in eqgame.exe and
    eqmain.dll; a local working folder). A source there carries one `// FUNCTION: <IMAGE> 0x<va>` line per
    image the function exists in; each image's compare sees only its own lines.

    Its build options are the tree's, not any image's: `cflags` replace the image defaults and folder rules
    (a file's own CFLAGS lines still come last), and `/DEQD_IMAGE_<TOKEN>` names the image being built for, so a
    shared header can give a global its address in each image (include/suite/suite.h SUITE_GLOBAL). The span
    a file belongs to decides its /GS (Suite A files say `// CFLAGS: /GS`), never the image."""
    folder: str                     # under src/ (the primary image's tree)
    clients: tuple                  # image ids, lead image first (the one a twin pair's queue row is keyed by)
    cflags: tuple = ()
    queue: str = ""                 # shared queue file (one row per image function; twins linked)
    include: str = ""               # include/<include>/: the tree's headers (no other source's match header sees them)


SHARED_TREES = (
    SharedTree("Suite", ("titanium_eqmain", "titanium"), ("/O2", "/GS-"), "queue/suite.jsonl", "suite"),
    SharedTree("SoeLib", ("titanium_eqmain", "titanium"), ("/O2", "/GS-"), "queue/suite.jsonl", "suite"),
)


def shared_tree(path):
    """The SharedTree a path lies in, else None: `.../src/Suite/x.cpp` (absolute or repo-relative; the last src/
    of the path counts), `tests/unicorn/Suite/...`, or a queue subsystem `Suite/tu_001`. Only the primary
    image's tree counts (src/eqmain/Suite/... is eqmain's own folder)."""
    parts = [x for x in PurePosixPath(str(path).replace("\\", "/")).parts if x not in ("", ".")]
    low = [x.lower() for x in parts]
    if "src" in low:
        i = len(low) - 1 - low[::-1].index("src")
    elif low[:2] == ["tests", "unicorn"]:
        i = 1
    else:
        i = -1
    if i + 2 >= len(low):                       # nothing below the folder
        return None
    return next((t for t in SHARED_TREES if t.folder.lower() == low[i + 1]), None)


def shared_owners(path) -> tuple:
    """The images that link a source path: its shared tree's clients, else ()."""
    t = shared_tree(path)
    return t.clients if t else ()


# [toolchain] key -> what the prompt and the context bundle call it.
TOOLCHAIN_NAMES = {"vc6": "Visual C++ 6.0 SP4", "vc6_sp5": "Visual C++ 6.0 SP5", "vc6_rtm": "Visual C++ 6.0 RTM",
                   "vc71": "Visual C++ .NET 2003 RTM"}

# `// TOOLCHAIN: vc6` (or ` * TOOLCHAIN: ...` in a block comment, or `/* TOOLCHAIN: ... */`): the file is built
# with that [toolchain] of paths.local.ini instead of its image's (vc6.py, compare --match, permute, stackcmp).
TOOLCHAIN_LINE = re.compile(r"^[ \t]*(?://|/\*|\*)[ \t]*TOOLCHAIN:[ \t]*(\S+?)[ \t]*(?:\*/)?[ \t]*\r?$", re.M)


def image_of_source(path):
    """(client, folder parts below src/<prefix>/) of a source path (absolute or repo-relative) in another image's
    sub-folder (`.../src/eqmain/Network/rdp/x.c` -> eqmain, ('Network', 'rdp')), else (None, ())."""
    parts = [x for x in PurePosixPath(str(path).replace("\\", "/")).parts]
    low = [x.lower() for x in parts]
    for i, x in enumerate(low[:-2]):
        if x == "src":
            for c in CLIENTS.values():
                if c.prefix and low[i + 1] == c.prefix.lower():
                    return c, tuple(parts[i + 2:-1])
            for c in CLIENTS.values():
                if not c.prefix and c.repo.lower() in low[:i]:
                    return c, tuple(parts[i + 1:-1])
            # A worktree or copy not named after its repo (a scratch copy, for example): its conftest names
            # the primary image (`PRIMARY = "titanium"`).
            c = CLIENTS.get(_conftest_primary(PurePosixPath(*parts[:i]).as_posix()) or "")
            if c is not None and not c.prefix:
                return c, tuple(parts[i + 1:-1])
    return None, ()


_PRIMARY_LINE = re.compile(r"""^PRIMARY\s*=\s*["'](\w+)["']""", re.M)
_PRIMARY_CACHE: dict = {}


def _conftest_primary(root: str):
    """`PRIMARY` of <root>/tests/unicorn/conftest.py, or None (cached per root)."""
    if root not in _PRIMARY_CACHE:
        try:
            text = (Path(root) / "tests" / "unicorn" / "conftest.py").read_text(encoding="utf-8", errors="replace")
            m = _PRIMARY_LINE.search(text)
            _PRIMARY_CACHE[root] = m.group(1) if m else None
        except (OSError, ValueError):
            _PRIMARY_CACHE[root] = None
    return _PRIMARY_CACHE[root]


def new_source(subsystem) -> str:
    """Repo-relative path of a NEW source file for a queue subsystem (`eqgfx/unit_10001000` ->
    src/eqgfx/unit_10001000.c): the subsystem's image decides the extension (Client.new_ext)."""
    rel = f"src/{subsystem or 'unassigned'}"
    c, _ = image_of_source(rel + ".x")
    return rel + (c.new_ext if c else ".cpp")


def source_toolchain(path, text=None):
    """The [toolchain] key a source is built with when it isn't its image's own, else None: the last
    `// TOOLCHAIN: <key>` line of `text` (the file's content; read from `path` when None and it exists), else
    its image's folder rule (Client.toolchain_dirs, by `path`; the file need not exist)."""
    if text is None:
        try:
            text = Path(path).read_text(encoding="utf-8", errors="replace")
        except OSError:
            text = ""
    keys = TOOLCHAIN_LINE.findall(text)
    if keys:
        return keys[-1]
    c, folders = image_of_source(path)
    if c is not None:
        low = "/".join(folders).lower() + "/"
        for d, key in c.toolchain_dirs:
            if low.startswith(d.strip("/").lower() + "/"):
                return key
    return None


def toolchain_name(key) -> str:
    return TOOLCHAIN_NAMES.get(key, f"the `{key}` toolchain")


def get(client: str) -> Client:
    """The registered client, or a single-image default for any other id (eq-<id>, queue/queue.jsonl)."""
    c = CLIENTS.get(client)
    if c is not None:
        return c
    return Client(client, f"eq-{client}", None, 0, names=client, title=client.title())


def of_repo(repo_name: str) -> list:
    """Clients living in one decomp repo (by its folder name), primary first."""
    out = [c for c in CLIENTS.values() if c.repo.lower() == str(repo_name).lower()]
    return sorted(out, key=lambda c: (not c.primary, c.id))


def repo_dir(client: str, root) -> Path:
    """The client's decomp repo: EQD_REPO (a worktree or copy standing in for it), else <root>/<repo>."""
    env = os.environ.get("EQD_REPO")
    return Path(env) if env else Path(root) / get(client).repo


def _parts(rel) -> tuple:
    p = PurePosixPath(str(rel).replace("\\", "/"))
    parts = [x for x in p.parts if x not in ("", ".")]
    if parts[:2] == ["tests", "unicorn"]:
        parts = parts[2:]
    elif parts[:1] == ["src"]:
        parts = parts[1:]
    return tuple(parts)


def client_of_path(rel, repo_clients=None, default: str = "trilogy") -> str:
    """Which image a repo-relative path belongs to: `src/eqmain/...`, `tests/unicorn/eqmain/...` or a
    subsystem `eqmain/...` -> eqmain; anything else -> the primary image (`default`)."""
    parts = _parts(rel)
    if len(parts) < 2:              # a file directly in src/ or tests/unicorn/ (crt_defaults.json)
        return default
    head = parts[0].lower()
    for c in (repo_clients if repo_clients is not None else CLIENTS.values()):
        if c.prefix and c.prefix.lower() == head:
            return c.id
    return default


def client_of_va(va: int, candidates) -> str | None:
    """Of the client ids `candidates`, the image whose preferred base is the highest one at or below `va`
    (eqmain.dll at 0x10000000 above eqgame.exe at 0x00400000), else None."""
    best = None
    for cid in candidates:
        c = CLIENTS.get(cid)
        if c is not None and c.base <= va and (best is None or c.base > CLIENTS[best].base):
            best = cid
    return best


def client_of_fixture(path, root, repo_clients=None, default: str = "trilogy") -> str:
    """The image a fixture file runs against. A shared tree's fixture (tests/unicorn/Suite/...) holds functions of
    every image of the tree in one folder: its `"original"` VA picks the image (client_of_va). Anything else, or
    a fixture without a readable original: client_of_path of its repo-relative path."""
    p = Path(path)
    try:
        rel = p.resolve().relative_to(Path(root).resolve()).as_posix()
    except ValueError:
        return default
    t = shared_tree(rel)
    if t is not None and p.suffix.lower() == ".json":
        try:
            import json
            o = json.loads(p.read_text(encoding="utf-8")).get("original")
            cid = client_of_va(int(o, 16), t.clients) if isinstance(o, str) else None
        except (OSError, ValueError, AttributeError):
            cid = None
        if cid is not None:
            return cid
    return client_of_path(rel, repo_clients, default=default)


def owns(client: str, rel) -> bool:
    """True if the repo-relative source/fixture path (or subsystem) belongs to `client`. A shared tree's path
    (src/Suite/...) belongs to every image of the tree, and to no other."""
    t = shared_tree(rel)
    if t is not None:
        return client in t.clients
    c = get(client)
    peers = of_repo(c.repo) or [c]
    primary = next((x.id for x in peers if x.primary), c.id)
    return client_of_path(rel, peers, default=primary) == c.id


def sources(repo, client: str, suffixes=(".c", ".cpp")) -> list:
    """The client's own sources under <repo>/src (another image's sub-folder is left out)."""
    repo = Path(repo)
    src = repo / "src"
    if not src.is_dir():
        return []
    out = []
    for p in sorted(src.rglob("*")):
        if p.suffix.lower() in suffixes and p.is_file() and owns(client, p.relative_to(repo).as_posix()):
            out.append(p)
    return out


def subsystem(client: str, sub: str) -> str:
    """A queue subsystem in the client's namespace: `Network/rdp/rdp` -> `eqmain/Network/rdp/rdp` (library,
    eh_funclet and already-prefixed names are kept)."""
    c = get(client)
    if not c.prefix or not sub or sub in ("library", "eh_funclet") \
            or sub.lower().startswith(c.prefix.lower() + "/"):
        return sub
    return f"{c.prefix}/{sub}"


def unassigned(sub) -> bool:
    """A subsystem that names no file yet (`unassigned`, `eqmain/unassigned`)."""
    return not sub or str(sub).rsplit("/", 1)[-1] == "unassigned"


def results_name(client: str) -> str:
    return f"{client}.results.jsonl"


def load_file(path=None):
    """This module loaded by file path (for tools that don't import the eqd_unicorn package)."""
    import importlib.util
    import sys
    path = Path(path or __file__)
    name = "eqd_clients"
    mod = sys.modules.get(name)
    if mod is not None and Path(getattr(mod, "__file__", "")).resolve() == path.resolve():
        return mod
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    sys.modules[name] = mod
    spec.loader.exec_module(mod)
    return mod
