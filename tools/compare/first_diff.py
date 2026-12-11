r"""Classify why a rewrite is not identical, from compare's two normalised listings (no compile, no model).

    from first_diff import classify
    kind, detail = classify(result.orig_listing, result.rew_listing)

The first class that applies wins; the order puts the causes no reshaping of the body can fix first:

  frame          stack frame size differs (`sub esp,N`, or the size loaded for __chkstk/__EH_prolog)
  eh_state       EH frame or state stores differ (fs:[0] use, stores to the state slot)
  call_form      calls differ in number or form (direct vs `call dword ptr [...]`), or `ret N` differs
  callee_type    the first difference follows a call and uses the return value differently (movzx/movsx/
                 test al/test eax): the callee's declared return type
  this_adjust    the first difference is a `lea ecx`/`add ecx` (or `mov ecx`) feeding a call: base vs member
  regalloc_only  equal under one consistent renaming of registers
  order_only     the same instructions, in a different order
  block_order    the same instructions once branch targets and branch senses are ignored: blocks permuted
  switch         jump-table dispatch differs
  x87            the first difference is an x87 instruction
  literal        same instructions, only immediate values differ
  shape          anything else (statement shape, types inside the body, missing code)

Routing (the /O2 match notes): frame / eh_state / call_form / callee_type / this_adjust are
structural (headers, signatures, class layout); order_only / block_order may go to the permuter (120 s);
regalloc_only gets at most 3 tries.
"""
from __future__ import annotations

import re
from collections import Counter

REGS = ("eax", "ebx", "ecx", "edx", "esi", "edi", "ebp")
_SUB = {"eax": ("ax", "al", "ah"), "ebx": ("bx", "bl", "bh"), "ecx": ("cx", "cl", "ch"), "edx": ("dx", "dl", "dh"),
        "esi": ("si",), "edi": ("di",), "ebp": ("bp",)}
_REG_RE = re.compile(r"\b(e[abcd]x|e[sd]i|ebp|[abcd][xlh]|[sd]i|bp)\b")
_FULL = {s: r for r, subs in _SUB.items() for s in subs}
_FRAME = re.compile(r"^sub esp, (0x[0-9a-f]+|\d+)$")
_CHK = re.compile(r"^mov eax, (0x[0-9a-f]+|\d+)$")
_IMM = re.compile(r"(?<![\w@:])(-?0x[0-9a-f]+|-?\d+)\b")
_TARGET = re.compile(r"@-?\d+")
_ADDR = re.compile(r"^[0-9a-fA-F]{8}\s+")
_JCC = {"je": "jcc_eq", "jne": "jcc_eq", "jz": "jcc_eq", "jnz": "jcc_eq", "jl": "jcc_lt", "jge": "jcc_lt",
        "jg": "jcc_gt", "jle": "jcc_gt", "jb": "jcc_b", "jae": "jcc_b", "ja": "jcc_a", "jbe": "jcc_a",
        "js": "jcc_s", "jns": "jcc_s", "jp": "jcc_p", "jnp": "jcc_p"}


def _mn(line: str) -> str:
    return line.split(" ", 1)[0]


def _frame(lst) -> str | None:
    for i, ln in enumerate(lst[:12]):
        m = _FRAME.match(ln)
        if m:
            return m.group(1)
        if _CHK.match(ln) and i + 1 < len(lst) and lst[i + 1].startswith("call"):
            return "chk:" + _CHK.match(ln).group(1)
    return None


def _eh(lst) -> tuple:
    fs = sum("fs:" in ln for ln in lst)
    state = sum(1 for ln in lst if re.match(r"^(mov|and|or) dword ptr \[(ebp - 4|esp \+ 0x[0-9a-f]+)\], "
                                            r"(0|0xffffffff|-1|\d+)$", ln) and ("ebp - 4" in ln or fs))
    return fs, state


def _calls(lst) -> tuple:
    calls = [ln for ln in lst if ln.startswith("call ")]
    rets = sorted({ln for ln in lst if ln.startswith("ret")})
    return len(calls), sum("dword ptr [" in c for c in calls), tuple(rets)


def _first(orig, rew) -> int:
    n = min(len(orig), len(rew))
    for i in range(n):
        if orig[i] != rew[i]:
            return i
    return n


def _rename(lst, mapping) -> list:
    def one(m):
        r = m.group(1)
        full = _FULL.get(r, r)
        new = mapping.get(full, full)
        if r == full:
            return new
        idx = _SUB[full].index(r)
        subs = _SUB.get(new)
        return subs[idx] if subs and idx < len(subs) else r
    return [_REG_RE.sub(one, ln) for ln in lst]


def _bijection(orig, rew) -> dict | None:
    if len(orig) != len(rew):
        return None
    fwd, back = {}, {}
    for a, b in zip(orig, rew):
        if _mn(a) != _mn(b):
            return None
        ra = [_FULL.get(x, x) for x in _REG_RE.findall(a)]
        rb = [_FULL.get(x, x) for x in _REG_RE.findall(b)]
        if len(ra) != len(rb):
            return None
        for x, y in zip(ra, rb):
            if fwd.setdefault(x, y) != y or back.setdefault(y, x) != x:
                return None
    if "esp" in fwd and fwd["esp"] != "esp":
        return None
    return fwd if _rename(orig, fwd) == rew else None


def _strip_branches(lst) -> Counter:
    out = Counter()
    for ln in lst:
        mn = _mn(ln)
        if mn in _JCC:
            out[_JCC[mn]] += 1
        elif mn == "jmp" and "@" in ln:
            continue                                  # fall-through jumps come and go with block order
        else:
            out[_TARGET.sub("@", ln)] += 1
    return out


def classify(orig: list, rew: list) -> tuple[str, str]:
    """-> (kind, one-line detail). Listings are compare's normalised instruction strings."""
    strip = lambda x: _ADDR.sub("", str(x).strip())       # noqa: E731   (listings start with the VA)
    orig, rew = [strip(x) for x in orig], [strip(x) for x in rew]
    if orig == rew:
        return "none", "listings equal"
    fo, fr = _frame(orig), _frame(rew)
    if fo != fr:
        return "frame", f"frame {fo} vs {fr}"
    eo, er = _eh(orig), _eh(rew)
    if eo != er:
        return "eh_state", f"EH fs/state stores {eo} vs {er}"
    co, cr = _calls(orig), _calls(rew)
    if co != cr:
        return "call_form", f"calls/indirect/ret {co} vs {cr}"
    i = _first(orig, rew)
    a = orig[i] if i < len(orig) else ""
    b = rew[i] if i < len(rew) else ""
    prev = orig[i - 1] if 0 < i <= len(orig) else ""
    if prev.startswith("call ") and any(re.match(r"^(movzx|movsx|test al|test eax|cmp al|cmp eax)", x) for x in (a, b)):
        return "callee_type", f"after `{prev}`: `{a}` vs `{b}`"
    nxt_call = any(x.startswith("call ") for x in orig[i:i + 4]) or any(x.startswith("call ") for x in rew[i:i + 4])
    if nxt_call and any(re.match(r"^(lea ecx, |add ecx, |mov ecx, )", x) for x in (a, b)) and \
            (a.startswith(("lea ecx", "add ecx")) or b.startswith(("lea ecx", "add ecx"))):
        return "this_adjust", f"`{a}` vs `{b}` before a call"
    m = _bijection(orig, rew)
    if m:
        moved = {k: v for k, v in m.items() if k != v}
        return "regalloc_only", "registers " + ", ".join(f"{k}->{v}" for k, v in sorted(moved.items()))
    if Counter(_TARGET.sub("@", x) for x in orig) == Counter(_TARGET.sub("@", x) for x in rew):
        return "order_only", f"same instructions, first moved at #{i}: `{a}` vs `{b}`"
    if _strip_branches(orig) == _strip_branches(rew):
        return "block_order", f"same blocks, branch layout differs from #{i}"
    if any(re.match(r"^jmp dword ptr \[.*\* 4", x) for x in (a, b)) or \
            sum(bool(re.match(r"^jmp dword ptr \[.*\* 4", x)) for x in orig) != \
            sum(bool(re.match(r"^jmp dword ptr \[.*\* 4", x)) for x in rew):
        return "switch", f"jump table: `{a}` vs `{b}`"
    if _mn(a).startswith("f") or _mn(b).startswith("f"):
        return "x87", f"`{a}` vs `{b}`"
    if len(orig) == len(rew) and [_IMM.sub("N", x) for x in orig] == [_IMM.sub("N", x) for x in rew]:
        return "literal", f"`{a}` vs `{b}`"
    return "shape", f"#{i}: `{a}` vs `{b}`"
