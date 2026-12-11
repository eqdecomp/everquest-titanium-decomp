// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 29 (TU map).
#include "suite/suite.h"

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
void operator delete[](void* memory);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* memory);

/* One 0x30-byte element. Its destructor (0x100579C0) is defined in another object. */
struct Block30_029_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x100579C0 Block30_029_guess::Dtor_029_guess
    // EXTERNAL: TITANIUM 0x005B23E0 Block30_029_guess::Dtor_029_guess
    void Dtor_029_guess();

    void* Delete_029_guess(unsigned char flags);

    char bytes_guess[0x30];
};

// EXTERNAL: TITANIUM_EQMAIN 0x10098A04 eh_vector_destructor_iterator_guess
// EXTERNAL: TITANIUM 0x0060D6E5 eh_vector_destructor_iterator_guess
void __stdcall eh_vector_destructor_iterator_guess(void* elements, unsigned int size, int count,
                                                   void (Block30_029_guess::*destructor)());

// Compiler vector deleting destructor of the 0x30-byte element: flag 2 destroys the whole array (count in the
// dword before it), else this element; flag 1 also frees the memory.
// FUNCTION: TITANIUM_EQMAIN 0x10058F20
// FUNCTION: TITANIUM 0x005B36F0
// Compiler-generated deleting destructor for a 0x30-byte block: destroys the elements and frees the storage; no game meaning.
void* Block30_029_guess::Delete_029_guess(unsigned char flags)
{
    if (flags & 2) {
        unsigned int* prefix = reinterpret_cast<unsigned int*>(this) - 1;
        eh_vector_destructor_iterator_guess(this, 0x30, *prefix, &Block30_029_guess::Dtor_029_guess);
        if (flags & 1) {
            operator delete[](prefix);
        }
        return prefix;
    }
    this->Dtor_029_guess();
    if (flags & 1) {
        operator delete(this);
    }
    return this;
}
