// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 62 (TU map).
#include "suite/suite.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// Base whose virtual dtor is 0x100772A0 (SuiteBuf's dtor, object 63).
struct Vt100C2014Base_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10076DD0 Vt100C2014Base_guess::Vt100C2014Base_guess
    // EXTERNAL: TITANIUM 0x005BF5B0 Vt100C2014Base_guess::Vt100C2014Base_guess
    Vt100C2014Base_guess(int arg_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100772A0 ??1Vt100C2014Base_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005BFA80 ??1Vt100C2014Base_guess@@UAE@XZ
    virtual ~Vt100C2014Base_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

// Chunked int array at +4 of the object (Suite ArrayClass2 layout): count +0x00, chunk size +0x04, mask +0x08,
// shift +0x0C, chunk table +0x10, chunk count +0x14, enabled flag +0x18.
struct Vt100C2014Chunks_guess {
    int count_guess;                    // 0x00
    int chunkSize_guess;                // 0x04
    unsigned int mask_guess;            // 0x08
    int shift_guess;                    // 0x0C
    int** buckets_guess;                // 0x10
    int chunkCount_guess;               // 0x14
    char enabled_guess;                 // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 Vt100C2014Chunks_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x00548095 Vt100C2014Chunks_guess::Assure_guess
    void Assure_guess(int wanted_guess);

    // Appends one int: grow first, then count and the item are stored if the flag is set.
    void Add_guess(int value_guess) {
        int n_guess = count_guess;
        if (n_guess >= 0) {
            Assure_guess(n_guess + 1);
            if (enabled_guess != 0)
                count_guess = n_guess + 1;
            if (enabled_guess != 0)
                buckets_guess[n_guess >> shift_guess][n_guess & mask_guess] = value_guess;
        }
    }
};

// Class of vtable 0x100C2014; its dtor is implicit (no user dtor).
struct Vt100C2014_guess : Vt100C2014Base_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100C2014 ??_7Vt100C2014_guess@@6B@
    // EXTERNAL: TITANIUM 0x00665924 ??_7Vt100C2014_guess@@6B@
    Vt100C2014_guess(int arg_guess);
    void* DelDtor(unsigned char flags);
    Vt100C2014Chunks_guess chunks_guess;    // 0x04
};

// FUNCTION: TITANIUM_EQMAIN 0x10076F20
// FUNCTION: TITANIUM 0x005BF700
// Constructs the VT100-style '#' (0x23) command handler for the terminal text parser.
Vt100C2014_guess::Vt100C2014_guess(int arg_guess) : Vt100C2014Base_guess(arg_guess) {
    chunks_guess.Add_guess(0x23);
}

// FUNCTION: TITANIUM_EQMAIN 0x10076FB0
// FUNCTION: TITANIUM 0x005BF8B0
// Deleting destructor for the VT100-style '#' (0x23) command handler object.
void* Vt100C2014_guess::DelDtor(unsigned char flags) {
    this->Vt100C2014_guess::~Vt100C2014_guess();
    if ((flags & 1) != 0) operator delete(this);
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10076FD0
// FUNCTION: TITANIUM 0x005BF8D0
// GENERATED: Vt100C2014_guess::~Vt100C2014_guess

// Sibling class whose vtable was folded with Vt100C2014_guess's (0x100C2014).
struct Vt100C2014Dollar_guess : Vt100C2014Base_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100C2014 ??_7Vt100C2014Dollar_guess@@6B@
    // EXTERNAL: TITANIUM 0x00665928 ??_7Vt100C2014Dollar_guess@@6B@
    Vt100C2014Dollar_guess(int arg_guess);
    Vt100C2014Chunks_guess chunks_guess;    // 0x04
};

// FUNCTION: TITANIUM_EQMAIN 0x10076FE0
// FUNCTION: TITANIUM 0x005BF790
// Constructs the VT100-style '$' (0x24) command handler for the terminal text parser.
Vt100C2014Dollar_guess::Vt100C2014Dollar_guess(int arg_guess) : Vt100C2014Base_guess(arg_guess) {
    chunks_guess.Add_guess(0x24);
}

// Derived from the '$' class; its ctor runs that ctor first.
struct Vt100C2014Percent_guess : Vt100C2014Dollar_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100C2014 ??_7Vt100C2014Percent_guess@@6B@
    // EXTERNAL: TITANIUM 0x0066592C ??_7Vt100C2014Percent_guess@@6B@
    Vt100C2014Percent_guess(int arg_guess);
};

// Appends '$' after the base constructor's own item.

// Appends '%' after the '$' constructor.


// FUNCTION: TITANIUM_EQMAIN 0x10077070
// FUNCTION: TITANIUM 0x005BF820
// Constructs the VT100-style '%' (0x25) command handler, extending the inherited '$' handler.
Vt100C2014Percent_guess::Vt100C2014Percent_guess(int arg_guess) : Vt100C2014Dollar_guess(arg_guess) {
    chunks_guess.Add_guess(0x25);
}
