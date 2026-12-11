// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 114 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

struct CXWnd;

// A CXRect passed by value. The user copy ctor and empty dtor make the argument a named temporary (as tu_022).
struct CXRectCtorG114_guess {
    int left_guess;                     // 0x00
    int top_guess;                      // 0x04
    int right_guess;                    // 0x08
    int bottom_guess;                   // 0x0C
    CXRectCtorG114_guess() : left_guess(0), top_guess(0), right_guess(0), bottom_guess(0) {}
    CXRectCtorG114_guess(const CXRectCtorG114_guess& other_guess)
        : left_guess(other_guess.left_guess), top_guess(other_guess.top_guess),
          right_guess(other_guess.right_guess), bottom_guess(other_guess.bottom_guess) {}
    ~CXRectCtorG114_guess() {}
};

// CXWnd's constructor (parent, id, rect by value); the callee cleans 24 bytes (as tu_022).
struct CXWndCtorG114_guess {
    // EXTERNAL: TITANIUM 0x005A1290 CXWndCtorG114_guess::CXWndCtorG114_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10050740 CXWndCtorG114_guess::CXWndCtorG114_guess
    CXWndCtorG114_guess(CXWnd* parent_guess, int id_guess, CXRectCtorG114_guess rect_guess);
    // EXTERNAL: TITANIUM 0x005A0940 ??1CXWndCtorG114_guess@@UAE@XZ
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1CXWndCtorG114_guess@@UAE@XZ
    virtual ~CXWndCtorG114_guess();
    char pad_004_guess[0x11C - 0x04];   // 0x04
};

// 8 bytes at 0x128: the CXStr at +4 is built first (as a member), then the constructor sets the int at +0.
struct SuitePairG114_guess {
    int field_00_guess;                 // 0x00
    CXStr str_04_guess;                 // 0x04
    SuitePairG114_guess() { field_00_guess = 0; }
};

// The CSidlScreenWnd whose vtable is 0x006646F8 (its constructor is 0x005A3900). Its first own virtual is
// declared, not defined, so the vtable is the external one.
struct CSidlCtorG114_guess : CXWndCtorG114_guess {
    // EXTERNAL: TITANIUM 0x006646F8 ??_7CSidlCtorG114_guess@@6B@
    // EXTERNAL: TITANIUM_EQMAIN 0x100C0A08 ??_7CSidlCtorG114_guess@@6B@
    virtual void Key114_guess();
    // EXTERNAL: TITANIUM 0x005A3670 CSidlCtorG114_guess::Init_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10053F00 CSidlCtorG114_guess::Init_guess
    void Init_guess(CXWnd* parent_guess, const CXStr* screen_guess, unsigned int flags_guess,
        int iniVersion_guess, char* blockName_guess);
    CSidlCtorG114_guess(CXWnd* parent_guess, const CXStr& screen_guess);
    unsigned char pad_11c_guess[0x120 - 0x11C];   // 0x11C
    CXStr screen_120_guess;             // 0x120
    unsigned char pad_124_guess[0x128 - 0x124];   // 0x124
    SuitePairG114_guess pair_128_guess; // 0x128
    int field_130_guess;                // 0x130
    unsigned char field_134_guess;      // 0x134
    unsigned char pad_135_guess[0x140 - 0x135];   // 0x135
    CXStr field_140_guess;              // 0x140
};

// FUNCTION: TITANIUM 0x005A3900
// Creates a screen window for the given parent and screen definition, initializing its base window state.
CSidlCtorG114_guess::CSidlCtorG114_guess(CXWnd* parent_guess, const CXStr& screen_guess)
    : CXWndCtorG114_guess(parent_guess, 0, CXRectCtorG114_guess()), screen_120_guess(),
      pair_128_guess(), field_130_guess(0), field_134_guess(1), field_140_guess()
{
    Init_guess(parent_guess, &screen_guess, 0xFFFFFEFF, 1, 0);
}
