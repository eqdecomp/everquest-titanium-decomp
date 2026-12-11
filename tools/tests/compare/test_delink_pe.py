"""delink_pe.py (.reloc-driven delinker for DLL clients) and compare's overlay_delinked, on a hand-made image
(no game files, no VC6, no Ghidra)."""
import struct
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "unicorn"))
sys.path.insert(0, str(ROOT / "compare"))

from eqd_unicorn.extent import function_extent  # noqa: E402
from eqd_unicorn.pe import Image  # noqa: E402

import coff  # noqa: E402
import compare as C  # noqa: E402
import delink_pe as D  # noqa: E402

BASE = 0x10000000
FN, CALLEE, NEXT = 0x10001000, 0x10001100, 0x10001040
GLOBAL, FLOAT = 0x10003000, 0x10003010


def reloc_block(page_rva, offsets, pad=True):
    ents = [(3 << 12) | o for o in offsets] + ([0] if pad and len(offsets) % 2 else [])
    return struct.pack("<II", page_rva, 8 + 2 * len(ents)) + b"".join(struct.pack("<H", e) for e in ents)


def test_parse_reloc_skips_absolute_padding():
    tbl = reloc_block(0x1000, [0x005, 0x00C, 0x123]) + reloc_block(0x3000, [0x010, 0x020])
    data = bytes(0x100) + tbl
    got = D.parse_reloc(data, 0x100, len(tbl), BASE)
    assert got == [(BASE + 0x1005, 3), (BASE + 0x100C, 3), (BASE + 0x1123, 3), (BASE + 0x3010, 3),
                   (BASE + 0x3020, 3)]


def test_parse_reloc_rejects_a_block_past_the_directory():
    tbl = struct.pack("<II", 0x1000, 0x40) + bytes(8)
    with pytest.raises(ValueError):
        D.parse_reloc(tbl, 0, len(tbl), BASE)


def make_image():
    """FN: push GLOBAL; call CALLEE; fld [FLOAT]; jmp short +0; mov eax, offset FN+0x20 (own label); ret;
    padding to NEXT. CALLEE: ret."""
    d = bytearray(0x4000)
    c = bytearray()
    c += b"\x68" + struct.pack("<I", GLOBAL)                              # +0  push GLOBAL        (reloc +1)
    c += b"\xe8" + struct.pack("<i", CALLEE - (FN + len(c) + 5))          # +5  call CALLEE        (rel32 +6)
    c += b"\xd9\x05" + struct.pack("<I", FLOAT)                           # +10 fld [FLOAT]        (reloc +12)
    c += b"\xb8" + struct.pack("<I", FN + 0x20)                           # +16 mov eax, FN+0x20   (reloc +17)
    c += b"\xc3"                                                          # +21 ret
    c += b"\xcc" * (0x20 - len(c)) + b"\xc3"                              # +32 (a label only data reaches)
    d[0x1000:0x1000 + len(c)] = c
    d[0x1000 + len(c):0x1040] = b"\xcc" * (0x40 - len(c))
    d[0x1040] = 0xC3
    d[0x1100] = 0xC3
    img = Image("t.dll", BASE, d, BASE, code_ranges=[(BASE + 0x1000, 0x1000)])
    relocs = [FN + 1, FN + 12, FN + 17]
    return img, relocs


def delink(img, relocs, funcs=(FN, NEXT, CALLEE)):
    stops = frozenset(set(funcs) - {FN})
    sw = []
    ext = function_extent(img.read, FN, stops, in_image=img.contains, switches=sw)
    return D.delink_function(img, FN, sorted(relocs), set(funcs), sorted(funcs), ext, sw)


def test_delinked_object_relocations_come_from_the_table(tmp_path):
    img, relocs = make_image()
    data, entry = delink(img, relocs)
    assert entry["runs"] == [f"{FN:08X}-{NEXT:08X}"] and not entry["problems"]
    assert entry["dir32"] == 3 and entry["rel32"] == 1
    p = tmp_path / f"{FN:08X}.obj"
    p.write_bytes(data)
    o = coff.parse(p)
    rel = {(off, o.symbols[si].name, typ) for off, si, typ in o.sections[0].relocs}
    assert rel == {(1, "_eqd_va_0x10003000", coff.REL_DIR32), (6, "_eqd_fn_0x10001100", coff.REL_REL32),
                   (12, "_eqd_va_0x10003010", coff.REL_DIR32), (17, ".text", coff.REL_DIR32)}
    # the own label is section-relative: the addend is in the field
    assert struct.unpack_from("<I", o.sections[0].data, 17)[0] == 0x20
    assert coff.delinked_placement(o) == {1: FN}
    _t, _pl, lk, _timg, bad = C.overlay_delinked(img, p)
    assert bad == []
    assert set(lk.reloc_target) - lk.rel32 == set(relocs)
    au = D.audit(set(relocs), {FN: p})
    assert au["reloc_entries_in_footprints"] == au["became_dir32"] == 3
    assert not au["reloc_entries_not_relocated"] and not au["dir32_without_reloc_entry"]


def test_audit_and_overlay_catch_a_missing_relocation(tmp_path):
    img, relocs = make_image()
    data, _ = delink(img, relocs[:-1])               # the table "lacks" FN+17: the field keeps its raw VA
    p = tmp_path / f"{FN:08X}.obj"
    p.write_bytes(data)
    au = D.audit(set(relocs), {FN: p})
    assert au["reloc_entries_not_relocated"] == [f"{FN:08X}:{FN + 17:#x}"]
    o = coff.parse(p)                                  # drop the DIR32 at +12: its field is 0, bytes break
    s = o.sections[0]
    s.relocs[:] = [r for r in s.relocs if r[0] != 12]
    lk = coff.link(o, coff.delinked_placement(o))
    assert lk.data[FN - lk.base + 12:FN - lk.base + 16] != img.read(FN + 12, 4)


def test_a_chunk_after_another_function_is_its_own_section(tmp_path):
    """FN: jmp to a tail at 0x10001080, after NEXT; the tail: push GLOBAL; ret. Two sections, the jump a
    REL32 against the tail's section."""
    d = bytearray(0x4000)
    tail = 0x10001080
    d[0x1000:0x1005] = b"\xe9" + struct.pack("<i", tail - (FN + 5))
    d[0x1005:0x1040] = b"\xcc" * 0x3B
    d[0x1040] = 0xC3
    d[0x1041:0x1080] = b"\xcc" * 0x3F
    d[0x1080:0x1086] = b"\x68" + struct.pack("<I", GLOBAL) + b"\xc3"
    img = Image("t.dll", BASE, d, BASE, code_ranges=[(BASE + 0x1000, 0x1000)])
    data, entry = delink(img, [tail + 1], funcs=(FN, NEXT))
    assert entry["runs"][0].startswith(f"{FN:08X}-") and entry["runs"][1].startswith(f"{tail:08X}-")
    p = tmp_path / "x.obj"
    p.write_bytes(data)
    o = coff.parse(p)
    assert coff.delinked_placement(o) == {1: FN, 2: tail}
    assert [(off, o.symbols[si].name, t) for off, si, t in o.sections[0].relocs] == [(1, ".text", coff.REL_REL32)]
    assert C.overlay_delinked(img, p)[4] == []


def test_synthesised_fields_equal_the_table_without_one():
    """an exe has no .reloc (eqgame.exe): synth_fields finds the absolute operands inside the image (push,
    fld [mem], mov imm) and leaves the call's relative target alone; here exactly the table's three fields."""
    img, relocs = make_image()
    sw = []
    ext = function_extent(img.read, FN, frozenset({NEXT, CALLEE}), in_image=img.contains, switches=sw)
    assert D.synth_fields(img, ext, sw) == set(relocs)
