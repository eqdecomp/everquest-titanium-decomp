r"""Delink functions of a DLL client into relocatable COFF objects, with the relocations from its `.reloc` table.

    .venv\Scripts\python.exe tools\compare\delink_pe.py titanium_eqmain --scope a local working folder
    .venv\Scripts\python.exe tools\compare\delink_pe.py titanium_eqmain --va 0x10001010 0x10001040

A DLL carries its absolute relocations: every IMAGE_REL_BASED_HIGHLOW entry of the PE base-relocation table is a
DIR32 field, so nothing is guessed (ghidra/scripts/delink.py, for exes, has Ghidra's synthesizer find them). The
only other relocations an object needs are the rel32 fields of calls and jumps (E8, E9, 0F 8x) that leave the
function's footprint; those come from the instructions, which compare's own extent decodes (no Ghidra project).

Footprint: the instructions of compare's extent of the function (eqd_unicorn.extent.function_extent, the same
stops and fixture sizes compare --match uses, plus the scope's starts), its switch tables, and the bytes up to
the next function start when that gap is at most MAX_TRAILING bytes (byte index tables, padding). Runs of it
separated by another function's start, or by more than MAX_GAP bytes, become separate sections.

Object (same symbol scheme as delink.py, so compare --target-obj and coff.delinked_placement read it):
  - one `.text` section per run; the entry's run defines `_eqd_fn_0x<VA>`, every other run `_eqd_va_0x<VA>`;
  - a field whose target lies inside a run of the same object is relocated against that run's section symbol
    (the addend in the field: the target's offset), as a compiler relocates its own labels;
  - any other target is an undefined `_eqd_fn_0x<VA>` (a function start) or `_eqd_va_0x<VA>`, addend 0;
  - a rel8 branch that leaves its run can't be relocated: listed under `problems` (its bytes are still right).

Output (default <build>\<client>\delink\, where compare --target-obj looks):
    <VA>.obj        one per function (8 upper-case hex digits)
    delink.json     manifest: per function its runs, relocation counts and problems; the `.reloc` audit

Audit (always run, exit 1 on a failure): every `.reloc` entry inside a written footprint is a DIR32 relocation of
its object, and every DIR32 relocation of an object has a `.reloc` entry (re-read from the written files).
"""
from __future__ import annotations

import argparse
import csv
import json
import struct
import sys
from bisect import bisect_left, bisect_right
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent / "unicorn"))
sys.path.insert(0, str(HERE))

import capstone  # noqa: E402

import coff  # noqa: E402

MAX_TRAILING = 0x100       # bytes after the last instruction/table up to the next start still counted as own
MAX_GAP = 0x100            # a larger hole inside the extent splits it into two runs
IN_SCOPE = ("game", "suite", "soe_lib")
SCN_TEXT = 0x60500020      # CNT_CODE | ALIGN_16BYTES | MEM_EXECUTE | MEM_READ
_MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)


_MDD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
_MDD.detail = True


def synth_fields(img, extent, switches) -> set:
    """The DIR32 fields of one function as a linker would have relocated them, for an image without `.reloc`
    (eqgame.exe): every absolute operand (a memory displacement or an immediate, not a branch's relative target)
    whose value lies inside the image, and every entry of its switch tables. checked against eqmain.dll's own
    `.reloc` over the same Suite code (--synth-relocs on a DLL prints the comparison)."""
    lo_img, hi_img = img.base, img.end
    out = set()
    for a in extent:
        insn = next(_MDD.disasm(img.read(a, 16), a, 1))
        branch = insn.group(capstone.CS_GRP_JUMP) or insn.group(capstone.CS_GRP_CALL)
        for op in insn.operands:
            if op.type == capstone.x86.X86_OP_MEM and op.mem.disp and insn.disp_offset:   # [table + reg] too
                v = op.mem.disp & 0xFFFFFFFF
                if lo_img <= v < hi_img and insn.disp_size == 4:
                    out.add(a + insn.disp_offset)
            elif op.type == capstone.x86.X86_OP_IMM and not branch and insn.imm_offset and insn.imm_size == 4:
                v = op.imm & 0xFFFFFFFF
                if lo_img <= v < hi_img:
                    out.add(a + insn.imm_offset)
    for _jmp, table, count, _how in switches:
        for k in range(count or 0):
            out.add(table + 4 * k)
    return out


def sym_name(kind: str, va: int) -> str:
    return f"_eqd_{kind}_0x{va:08X}"


def fields_in(sorted_fields: list, lo: int, hi: int) -> list:
    """The 4-byte fields of `sorted_fields` that touch [lo, hi) (start in [lo - 3, hi))."""
    return sorted_fields[bisect_left(sorted_fields, lo - 3):bisect_left(sorted_fields, hi)]


# --- PE base relocations ---------------------------------------------------------------------------------------

def parse_reloc(data: bytes, rva: int, size: int, base: int) -> list[tuple[int, int]]:
    """The base-relocation table at file-image offset `rva` (an image mapped at its preferred base, as `data`):
    [(VA of the field, type)] for every entry but IMAGE_REL_BASED_ABSOLUTE padding. Raises ValueError on a block
    that runs past the directory."""
    out = []
    o, end = rva, rva + size
    while o + 8 <= end:
        page, bsize = struct.unpack_from("<II", data, o)
        if bsize < 8 or o + bsize > end:
            if bsize == 0:
                break
            raise ValueError(f"base-relocation block at rva {o:#x} has size {bsize:#x} past the directory")
        for k in range((bsize - 8) // 2):
            e = struct.unpack_from("<H", data, o + 8 + 2 * k)[0]
            typ, off = e >> 12, e & 0xFFF
            if typ:
                out.append((base + page + off, typ))
        o += bsize
    return out


def pe_relocs(path) -> tuple[int, set]:
    """(preferred base, VAs of the HIGHLOW fields) of a PE file's `.reloc` directory. ValueError for any other
    entry type (a 32-bit DLL has only HIGHLOW and ABSOLUTE padding)."""
    import pefile
    pe = pefile.PE(str(path), fast_load=True)
    try:
        base = pe.OPTIONAL_HEADER.ImageBase
        d = pe.OPTIONAL_HEADER.DATA_DIRECTORY[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_BASERELOC"]]
        if not d.VirtualAddress or not d.Size:
            return base, set()
        img = pe.get_memory_mapped_image()
        entries = parse_reloc(img, d.VirtualAddress, d.Size, base)
    finally:
        pe.close()
    other = [(va, t) for va, t in entries if t != 3]
    if other:
        raise ValueError(f"{len(other)} base relocations of a type other than HIGHLOW, e.g. {other[0][1]} at "
                         f"{other[0][0]:#x}")
    return base, {va for va, _ in entries}


# --- COFF writer -----------------------------------------------------------------------------------------------

def write_coff(sections, symbols) -> bytes:
    """A minimal i386 COFF object. `sections`: [(data, [(offset, symbol index, type)])], all `.text`;
    `symbols`: [(name, value, section, type, storage)] after the section symbols, which are written first
    (index 2k, each with one aux record). Returns the object's bytes; symbol indices in the relocations count
    the section symbols and their aux records (section k's symbol is index 2*(k-1), the first of `symbols` is
    2*len(sections))."""
    nsec = len(sections)
    hdr_end = 20 + 40 * nsec
    raw, rel = [], []
    off = hdr_end
    for data, relocs in sections:
        raw.append(off)
        off += len(data)
    for data, relocs in sections:
        rel.append(off)
        off += 10 * len(relocs)
    psym = off
    strtab = bytearray(4)
    symrecs = bytearray()

    def name8(nm: str) -> bytes:
        b = nm.encode("latin-1")
        if len(b) <= 8:
            return b.ljust(8, b"\0")
        o = len(strtab)
        strtab.extend(b + b"\0")
        return struct.pack("<II", 0, o)
    for k, (data, relocs) in enumerate(sections, 1):
        symrecs += struct.pack("<8sIhHBB", name8(".text"), 0, k, 0, 3, 1)
        symrecs += struct.pack("<IHHIHB3s", len(data), len(relocs), 0, 0, 0, 0, b"")
    for nm, val, sec, typ, cls in symbols:
        symrecs += struct.pack("<8sIhHBB", name8(nm), val, sec, typ, cls, 0)
    nsym = 2 * nsec + len(symbols)
    struct.pack_into("<I", strtab, 0, len(strtab))
    out = bytearray(struct.pack("<HHIIIHH", 0x14C, nsec, 0, psym, nsym, 0, 0))
    for k, (data, relocs) in enumerate(sections):
        if len(relocs) > 0xFFFF:
            raise ValueError("more than 65535 relocations in one section")
        out += struct.pack("<8sIIIIIIHHI", b".text", 0, 0, len(data), raw[k], rel[k] if relocs else 0, 0,
                           len(relocs), 0, SCN_TEXT)
    for data, _ in sections:
        out += data
    for _, relocs in sections:
        for roff, si, typ in sorted(relocs):
            out += struct.pack("<IIH", roff, si, typ)
    out += symrecs + strtab
    return bytes(out)


# --- one function ----------------------------------------------------------------------------------------------

def _branch_rel32(insn) -> int | None:
    """Offset of the rel32 field of a direct call/jmp/jcc (E8, E9, 0F 80..8F), else None."""
    b = insn.bytes
    if len(b) == 5 and b[0] in (0xE8, 0xE9):
        return 1
    if len(b) == 6 and b[0] == 0x0F and 0x80 <= b[1] <= 0x8F:
        return 2
    return None


def _is_rel8_branch(insn) -> bool:
    b = insn.bytes
    return len(b) == 2 and (b[0] in (0xEB, 0xE3) or 0x70 <= b[0] <= 0x7F or 0xE0 <= b[0] <= 0xE2)


def footprint(img, va, stops_sorted, extent, switches) -> tuple[list, list, list]:
    """-> (runs [(lo, hi)), decoded instructions, problems) of the function at `va` from its extent (instruction
    VAs) and its switch tables."""
    insns = []
    ivals = []
    for a in sorted(extent):
        insn = next(_MD.disasm(img.read(a, 16), a, 1))
        insns.append(insn)
        ivals.append((a, a + insn.size))
    for _jmp, table, count, _how in switches:
        if count:
            ivals.append((table, table + 4 * count))
    ivals.sort()

    def next_start(a):
        i = bisect_right(stops_sorted, a)
        return stops_sorted[i] if i < len(stops_sorted) else None
    runs = []
    for lo, hi in ivals:
        if runs:
            plo, phi = runs[-1]
            ns = next_start(plo)
            if lo <= phi or (lo - phi <= MAX_GAP and (ns is None or ns >= lo)):
                runs[-1] = (plo, max(phi, hi))
                continue
        runs.append((lo, hi))
    problems = []
    # the entry's run first; trailing bytes up to the next start
    out = []
    for lo, hi in runs:
        ns = next_start(lo)
        if ns is not None and hi > ns:
            problems.append(f"run {lo:#x}-{hi:#x} crosses the start {ns:#x}")
        elif ns is not None and ns - hi <= MAX_TRAILING:
            hi = ns
        out.append((lo, hi))
    out.sort(key=lambda r: (r[0] != va, r[0]))
    if out[0][0] != va:
        problems.append("no run starts at the entry")
    return out, insns, problems


def delink_function(img, va, relocs, funcs: set, stops_sorted, extent, switches) -> tuple[bytes, dict]:
    """-> (object bytes, manifest entry) for the function at `va`. `relocs`: the `.reloc` field VAs; `funcs`:
    function starts (a target there is `_eqd_fn_`)."""
    rsorted = relocs if isinstance(relocs, list) else sorted(relocs)
    runs, insns, problems = footprint(img, va, stops_sorted, extent, switches)

    def run_of(a):
        for k, (lo, hi) in enumerate(runs):
            if lo <= a < hi:
                return k
        return None
    symbols = []                              # after the section symbols
    sym_index = {}
    nsec = len(runs)

    def ext(target) -> int:
        nm = sym_name("fn" if target in funcs else "va", target)
        if nm not in sym_index:
            sym_index[nm] = 2 * nsec + len(symbols)
            symbols.append((nm, 0, 0, 0x20 if target in funcs else 0, 2))
        return sym_index[nm]
    for k, (lo, _hi) in enumerate(runs):      # defined symbols placing each run
        nm = sym_name("fn" if k == 0 else "va", lo)
        sym_index[nm] = 2 * nsec + len(symbols)
        symbols.append((nm, 0, k + 1, 0x20 if k == 0 else 0, 2 if k == 0 else 3))
    datas = [bytearray(img.read(lo, hi - lo)) for lo, hi in runs]
    rels: list[list] = [[] for _ in runs]
    n_dir = n_rel = 0
    for k, (lo, hi) in enumerate(runs):
        for f in fields_in(rsorted, lo, hi):
            if f < lo or f + 4 > hi:
                problems.append(f".reloc field {f:#x} straddles the edge of run {lo:#x}-{hi:#x}")
                continue
            tgt = int.from_bytes(img.read(f, 4), "little")
            t = run_of(tgt)
            if t is not None:
                si, add = 2 * t, tgt - runs[t][0]
            else:
                si, add = ext(tgt), 0
            struct.pack_into("<I", datas[k], f - lo, add)
            rels[k].append((f - lo, si, coff.REL_DIR32))
            n_dir += 1
    for insn in insns:
        k = run_of(insn.address)
        if k is None:
            continue
        o = _branch_rel32(insn)
        if o is None:
            if _is_rel8_branch(insn):
                tgt = (insn.address + insn.size + struct.unpack("<b", insn.bytes[1:2])[0]) & 0xFFFFFFFF
                if run_of(tgt) != k:
                    problems.append(f"rel8 branch at {insn.address:#x} leaves its run (to {tgt:#x})")
            continue
        f = insn.address + o
        if fields_in(rsorted, f, f + 1)[-1:] == [f]:
            problems.append(f"rel32 field {f:#x} also has a .reloc entry")
            continue
        tgt = (insn.address + insn.size + struct.unpack_from("<i", insn.bytes, o)[0]) & 0xFFFFFFFF
        t = run_of(tgt)
        if t == k:
            continue
        lo = runs[k][0]
        if t is not None:
            si, add = 2 * t, tgt - runs[t][0]
        else:
            si, add = ext(tgt), 0
        struct.pack_into("<i", datas[k], f - lo, add)
        rels[k].append((f - lo, si, coff.REL_REL32))
        n_rel += 1
    obj = write_coff([(bytes(d), r) for d, r in zip(datas, rels)], symbols)
    entry = {"runs": [f"{lo:08X}-{hi:08X}" for lo, hi in runs], "size": sum(hi - lo for lo, hi in runs),
             "dir32": n_dir, "rel32": n_rel, "problems": problems}
    return obj, entry


def audit(img_relocs: set, objs: dict) -> dict:
    """`objs`: {va: path}. Re-reads every object: its DIR32 fields (placed by coff.delinked_placement) against
    the `.reloc` entries inside its placed sections."""
    rsorted = sorted(img_relocs)
    in_fp = as_reloc = 0
    lacking, unrelocated = [], []
    for va, p in sorted(objs.items()):
        o = coff.parse(p)
        place = coff.delinked_placement(o)
        dir32 = set()
        for k, at in place.items():
            s = o.sections[k - 1]
            for roff, _si, typ in s.relocs:
                if typ == coff.REL_DIR32:
                    dir32.add(at + roff)
            inside = {f for f in fields_in(rsorted, at, at + len(s.data)) if at <= f and f + 4 <= at + len(s.data)}
            in_fp += len(inside)
            as_reloc += len(inside & dir32)
            unrelocated += [(va, f) for f in sorted(inside - dir32)]
        lacking += [(va, f) for f in sorted(dir32 - set(img_relocs))]
    return {"reloc_entries_in_footprints": in_fp, "became_dir32": as_reloc,
            "reloc_entries_not_relocated": [f"{va:08X}:{f:#x}" for va, f in unrelocated],
            "dir32_without_reloc_entry": [f"{va:08X}:{f:#x}" for va, f in lacking]}


def load_scope(path: Path, classes=IN_SCOPE) -> tuple[list, set]:
    """(in-scope VAs of the given classes, every VA the table lists) from an eqmain_scope.tsv-style table."""
    rows = list(csv.DictReader(path.open(encoding="utf-8"), delimiter="\t"))
    every = {int(r["address"], 16) for r in rows if r.get("address", "").strip()}
    vas = sorted(int(r["address"], 16) for r in rows if r.get("class") in classes)
    return vas, every


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("client")
    ap.add_argument("--repo", default=".", help="decomp repo (function starts from names/, fixtures' sizes)")
    ap.add_argument("--scope", help="scope table (address, size, name, class, ...): its in-scope classes are "
                                    "delinked, every address it lists is a function start")
    ap.add_argument("--classes", default=",".join(IN_SCOPE), help="--scope classes to delink")
    ap.add_argument("--va", nargs="+", help="only these functions (hex VAs)")
    ap.add_argument("--out", help="output folder (default <build>\\<client>\\delink)")
    ap.add_argument("--synth-relocs", action="store_true",
                    help="no .reloc (an exe): relocate the absolute operands inside the image and the switch tables "
                         "(synth_fields). On an image with .reloc: use the synthesised fields and print how they "
                         "compare with the table (the synthesiser's check)")
    a = ap.parse_args(argv)
    import compare
    from eqd_unicorn import Workspace, load_pe
    from eqd_unicorn.extent import function_extent
    repo = Path(a.repo).resolve()
    ws = Workspace(repo)
    path = ws.binary(a.client)
    img = load_pe(path)
    pref, relocs = pe_relocs(path)
    if pref != img.base:
        raise SystemExit(f"{path.name} maps at {img.base:#x}, prefers {pref:#x}")
    if not relocs and not a.synth_relocs:
        raise SystemExit(f"{path.name} has no .reloc table; use --synth-relocs or ghidra/scripts/delink.py")
    if relocs and relocs != set(img.relocs):
        raise SystemExit("own .reloc parse disagrees with pefile's")
    starts = compare.function_starts(ws, a.client, repo)
    scope_vas, listed = load_scope(Path(a.scope), tuple(a.classes.split(","))) if a.scope else ([], set())
    funcs = starts | listed
    stops_sorted = sorted(funcs)
    vas = sorted({int(v, 16) for v in a.va}) if a.va else scope_vas
    if not vas:
        ap.error("give --scope or --va")
    sizes = compare.fixture_sizes(repo, a.client)
    aliases, _ = compare.load_defaults(compare.clients.get(a.client).crt_defaults and
                                       repo / compare.clients.get(a.client).crt_defaults, repo)
    h3 = (lambda x: x == aliases[compare.HANDLER3]) if compare.HANDLER3 in aliases else None
    side = compare.Side(img)
    out = Path(a.out) if a.out else ws.build / a.client / "delink"
    out.mkdir(parents=True, exist_ok=True)
    manifest: dict = {"client": a.client, "functions": {}}
    table = set(relocs)
    synth_cmp = None
    if a.synth_relocs:
        synth: set = set()
        foot: set = set()
        for va in vas:
            stops = frozenset(funcs - {va})
            try:
                sw: list = []
                extent = function_extent(img.read, va, stops, size=sizes.get(va), in_image=img.contains, switches=sw)
                if sizes.get(va) is None:
                    extent |= compare._seh_extent(side, va, stops, h3)
                runs, _i, _p = footprint(img, va, sorted(funcs), extent, sw)
            except Exception:                       # noqa: BLE001  (reported by the delink pass below)
                continue
            synth |= synth_fields(img, extent, sw)
            for lo, hi in runs:
                foot.update(range(lo, hi))
        if table:                                   # the check: synthesised vs the table, inside the footprints
            real = {f for f in table if f in foot}
            mine = {f for f in synth if f in foot}
            synth_cmp = {"table_fields": len(real), "synthesised": len(mine), "both": len(real & mine),
                         "missed": [f"{f:#x}" for f in sorted(real - mine)][:50],
                         "extra": [f"{f:#x}" for f in sorted(mine - real)][:50]}
            print(f"synthesised relocations vs .reloc: {len(real & mine)} of {len(real)} table fields found, "
                  f"{len(mine - real)} extra, {len(real - mine)} missed")
        relocs = synth
    rsorted = sorted(relocs)
    written = {}
    for va in vas:
        key = f"{va:08X}"
        stops = frozenset(funcs - {va})
        try:
            sw: list = []
            extent = function_extent(img.read, va, stops, size=sizes.get(va), in_image=img.contains, switches=sw)
            if sizes.get(va) is None:
                extent |= compare._seh_extent(side, va, stops, h3)
            data, entry = delink_function(img, va, rsorted, funcs, stops_sorted, extent, sw)
        except Exception as e:                      # noqa: BLE001
            manifest["functions"][key] = {"ok": False, "error": f"{type(e).__name__}: {e}"}
            continue
        p = out / f"{key}.obj"
        p.write_bytes(data)
        written[va] = p
        manifest["functions"][key] = dict(entry, ok=True, obj=p.name)
    au = audit(relocs, written)
    if a.synth_relocs:
        au["synthesised"] = True
        if synth_cmp is not None:
            au["synth_vs_table"] = synth_cmp
    in_code = {f for f in relocs if any(lo <= f < lo + n for lo, n in img.code_ranges)}
    au["reloc_entries_total"] = len(relocs)
    au["reloc_entries_in_code"] = len(in_code)
    au["starts_from_scope_only"] = len(listed - starts)
    failed = sorted(k for k, m in manifest["functions"].items() if not m.get("ok"))
    probs = sorted(k for k, m in manifest["functions"].items() if m.get("problems"))
    manifest["summary"] = {"requested": len(vas), "objects": len(written), "failed": failed,
                           "with_problems": probs, "audit": au}
    (out / "delink.json").write_text(json.dumps(manifest, indent=1) + "\n", encoding="utf-8")
    print(f"delink_pe {a.client}: {len(written)}/{len(vas)} objects -> {out}; {len(failed)} failed, "
          f"{len(probs)} with footprint problems")
    print(f".reloc audit: {au['reloc_entries_in_footprints']} entries inside the footprints, "
          f"{au['became_dir32']} became DIR32 relocations, {len(au['reloc_entries_not_relocated'])} did not; "
          f"{len(au['dir32_without_reloc_entry'])} DIR32 relocations without a .reloc entry "
          f"({len(relocs)} entries in all, {len(in_code)} in code)")
    bad = au["reloc_entries_not_relocated"] or au["dir32_without_reloc_entry"]
    return 1 if failed or bad else 0


if __name__ == "__main__":
    sys.exit(main())
