/* eqmain/cxstr_inline.h: CXStr's copy constructor as an inline function, as the game's own header had it.
 *
 * eqmain.dll is built /O2, which inlines it: 161 of the 986 login functions carry its body,
 * `xor ebx,ebx; lock inc [rep]; setz bl; mov [local],ebx` with EBX saved around it (for example
 * 10003630, 10008F90, 10007AD0, 1000E8F0, 1001B9B0, 10035370). Where VC does not inline it, it calls the
 * function's out-of-line COMDAT, 0x10001010 (the alias "??0CXStr@@QAE@ABU0@@Z" in
 * tests/unicorn/eqmain/crt_defaults.json maps that call, as for ~CXStr at 0x10019380).
 *
 * as original: the refcount bump is an inline asm block in the original. VC7.1 has no intrinsic that emits
 * `lock inc` (_InterlockedIncrement is `lock xadd`). Same helper as eqgame's AtomicIncrement_guess
 * (src/EverQuest/tu_007_TextOverlay.cpp, tu_017), which is identical there; allowed for eqmain
 * (2026-11-18). This is the only __asm a source may rely on; no other source may write __asm.
 *
 * eqmain only: eqgame.exe (/O1) calls the copy constructor out of line, and eqgame sources never include
 * include/eqmain/. */
#ifndef EQMAIN_CXSTR_INLINE_H
#define EQMAIN_CXSTR_INLINE_H

#include "titanium/core_decls.h"

/* Atomic increment of a CStrRep refcount; the result (the counter reached zero) is computed, callers ignore it. */
inline int CXStrAddRef_guess(int* counter)
{
    int zero;
    __asm {
        xor ebx, ebx
        mov eax, counter
        lock inc dword ptr [eax]
        setz bl
        mov zero, ebx
    }
    return zero;
}

inline CXStr::CXStr(const CXStr& other)
{
    if (other.Ptr != 0) {
        CXStrAddRef_guess(&other.Ptr->refCount);
    }
    Ptr = other.Ptr;
}

#endif /* EQMAIN_CXSTR_INLINE_H */
