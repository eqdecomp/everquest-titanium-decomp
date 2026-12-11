/* include/suite/CXStr.h: SOE's string class (SoeLib, eqmain lib A span 0x10042730-0x100455F0; eqgame lib span):
 * a 4-byte handle to a refcounted CStrRep. The layout and inline destructor are titanium/core_decls.h's (MQ2
 * _CXSTR); the markers give both images' addresses of the out-of-line members (titanium/core_decls.h and
 * eqmain/core_decls.h evidence). Tree sources include this, never titanium/core_decls.h.
 * The copy constructor is inline, as the original header had it: /O2 Suite code inlines its addref
 * (`xor ebx,ebx; lock inc [rep]; setz bl`, 81 eqmain Suite twins). as original: an inline asm block, the same
 * helper as eqmain/cxstr_inline.h; it is allowed for the Suite tree (2026-11-21). No other source may
 * write __asm. Where VC does not inline it, it calls the out-of-line COMDAT (eqgame 0x00407D68, eqmain 0x10001010; the
 * images' crt_defaults aliases). */
#ifndef SUITE_CXSTR_H
#define SUITE_CXSTR_H

struct CStrRep {
    /*0x00*/ int refCount;
    /*0x04*/ int alloc;
    /*0x08*/ int length;
    /*0x0C*/ int encoding;          /* 0 = ASCII, 1 = Unicode */
    /*0x10*/ CStrRep* next;
    /*0x14*/ char text[4];          /* variable length */
};

struct CXStr {
    /*0x00*/ CStrRep* Ptr;

    CXStr() : Ptr(0) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x100433C0 ??0CXStr@@QAE@PBD@Z
    // EXTERNAL: TITANIUM 0x00571E00 ??0CXStr@@QAE@PBD@Z
    CXStr(const char* text);
    CXStr(const CXStr& other);
    ~CXStr() {
        if (Ptr != 0) {
            FreeRep(Ptr);
        }
        Ptr = 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10043580 ??4CXStr@@QAEAAU0@ABU0@@Z
    // EXTERNAL: TITANIUM 0x00571F70 ??4CXStr@@QAEAAU0@ABU0@@Z
    CXStr& operator=(const CXStr& other);
    // EXTERNAL: TITANIUM_EQMAIN 0x100435D0 ??4CXStr@@QAEAAU0@PBD@Z
    // EXTERNAL: TITANIUM 0x00571FC0 ??4CXStr@@QAEAAU0@PBD@Z
    CXStr& operator=(const char* text);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044510 ??YCXStr@@QAEXPBD@Z
    // EXTERNAL: TITANIUM 0x00572E00 ??YCXStr@@QAEXPBD@Z
    void operator+=(const char* text);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043910 ??BCXStr@@QBEPADXZ
    // EXTERNAL: TITANIUM 0x00572300 ??BCXStr@@QBEPADXZ
    operator char*() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x100432C0 CXStr::FreeRep
    // EXTERNAL: TITANIUM 0x00571D00 CXStr::FreeRep
    void FreeRep(CStrRep* rep);
};

/* Atomic increment of a CStrRep refcount; the result (the counter reached zero) is computed, callers ignore it. */
inline int SuiteCXStrAddRef_guess(int* counter)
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
        SuiteCXStrAddRef_guess(&other.Ptr->refCount);
    }
    Ptr = other.Ptr;
}

#endif /* SUITE_CXSTR_H */
