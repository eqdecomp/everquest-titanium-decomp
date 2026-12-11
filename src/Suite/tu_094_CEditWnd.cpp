// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 94 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// Element of the array at +0x1FC: a CXStr. Its out-of-line destructor is 0x10019380.
struct TextSlot094_guess {
    CXStr text_guess;                   // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 TextSlot094_guess::~TextSlot094_guess
    // EXTERNAL: TITANIUM 0x004482FB TextSlot094_guess::~TextSlot094_guess
    ~TextSlot094_guess();
};

// Base of the class below: its virtual destructor is 0x1004FDF0. Only its vptr slot is needed.
struct CXWndBase094_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1CXWndBase094_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A0940 ??1CXWndBase094_guess@@UAE@XZ
    virtual ~CXWndBase094_guess();
};

// The class whose vtable is 0x100C1AE0; its virtual destructor is 0x1008D400.
// Members in declaration order: the CXStr at 0x130, then the 10-element array at 0x1FC (destroyed first).
// EXTERNAL: TITANIUM_EQMAIN 0x100C1AE0 ??_7CEditWndDtor_guess@@6B@
// EXTERNAL: TITANIUM 0x006650C8 ??_7CEditWndDtor_guess@@6B@
struct CEditWndDtor_guess : CXWndBase094_guess {
    char pad_004_guess[0x130 - 0x04];       // 0x04
    CXStr text_130_guess;                   // 0x130
    char pad_134_guess[0x1FC - 0x134];      // 0x134
    TextSlot094_guess slots_1fc_guess[10];  // 0x1FC

    virtual ~CEditWndDtor_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1008D400
// FUNCTION: TITANIUM 0x005BA110
// Destructor body for the edit window is empty; member and vtable teardown are compiler-generated.
CEditWndDtor_guess::~CEditWndDtor_guess() {}
