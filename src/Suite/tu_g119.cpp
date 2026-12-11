// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 119 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

struct CXWnd;

// The 16-byte rect the base constructor takes by value; the user copy ctor and empty dtor make the argument a
// named temporary (as tu_047).
struct BtnRect119_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;
    BtnRect119_guess(const BtnRect119_guess& other_guess)
        : left_guess(other_guess.left_guess), top_guess(other_guess.top_guess),
          right_guess(other_guess.right_guess), bottom_guess(other_guess.bottom_guess) {}
    ~BtnRect119_guess() {}
};

/* a 2-int member whose default constructor clears it (0x12C). */
struct BtnPairZero119_guess {
    int x_guess;
    int y_guess;
    BtnPairZero119_guess() { x_guess = 0; y_guess = 0; }
};

/* a 4-int member whose default constructor clears it (0x140, stored high to low). */
struct BtnRectZero119_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;
    BtnRectZero119_guess() { bottom_guess = 0; right_guess = 0; top_guess = 0; left_guess = 0; }
    void Set_guess(int left, int top, int right, int bottom) {
        left_guess = left;
        top_guess = top;
        right_guess = right;
        bottom_guess = bottom;
    }
};

/* Ten colours (0x158), zeroed by the default constructor. */
struct BtnColors119_guess {
    unsigned long values_guess[10];
    BtnColors119_guess() {
        for (int i_guess = 0; i_guess < 10; ++i_guess)
            values_guess[i_guess] = 0;
    }
};

/* The window manager's vtable (slot 0x104) and the object pointed to by the global at 0x0099D334. */
struct WndMgrVtbl119_guess {
    void* slots_000_guess[0x41];
    void* slot_104_guess;
};
struct WndMgr119_guess {
    WndMgrVtbl119_guess* vftable;
};
#define g_wndMgr119_guess SUITE_GLOBAL(WndMgr119_guess*, 0x0099D334, 0x102E27EC)

/* CXWnd's constructor (parent, id, rect by value) and its virtual destructor. */
struct CXWndCtor119_guess {
    // EXTERNAL: TITANIUM 0x005A1290 CXWndCtor119_guess::CXWndCtor119_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10050740 CXWndCtor119_guess::CXWndCtor119_guess
    CXWndCtor119_guess(CXWnd* parent_guess, int id_guess, BtnRect119_guess rect_guess);
    // EXTERNAL: TITANIUM 0x005A0940 ??1CXWndCtor119_guess@@UAE@XZ
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1CXWndCtor119_guess@@UAE@XZ
    virtual ~CXWndCtor119_guess();
};

/* The full button window (vtable 0x00665420, 0x180 bytes); its ten colours live at 0x158. */
// EXTERNAL: TITANIUM 0x00665420 ??_7CButtonWnd_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100C1570 ??_7CButtonWnd_guess@@6B@
class CButtonWnd_guess : public CXWndCtor119_guess {
public:
    CButtonWnd_guess(CXWnd* parent_guess, int id_guess, const BtnRect119_guess& rect_guess);
    virtual ~CButtonWnd_guess();

private:
    /*0x004*/ char pad_004_guess[0x068 - 0x004];
    /*0x068*/ void* field_68_guess;
    /*0x06C*/ char pad_06C_guess[0x11C - 0x06C];
    /*0x11C*/ int field_11C_guess;
    /*0x120*/ unsigned char field_120_guess;
    /*0x121*/ char pad_121_guess[3];
    /*0x124*/ int field_124_guess;
    /*0x128*/ unsigned char field_128_guess;
    /*0x129*/ unsigned char field_129_guess;
    /*0x12A*/ char pad_12A_guess[2];
    /*0x12C*/ BtnPairZero119_guess pos_12C_guess;
    /*0x134*/ int field_134_guess;
    /*0x138*/ int field_138_guess;
    /*0x13C*/ int field_13C_guess;
    /*0x140*/ BtnRectZero119_guess rect_140_guess;
    /*0x150*/ int field_150_guess;
    /*0x154*/ CXStr text_154_guess;
    /*0x158*/ BtnColors119_guess colors_158_guess;
};

// FUNCTION: TITANIUM 0x005BACE0
// Builds a new Suite UI window in its default state; the concrete window type is not identified here.
CButtonWnd_guess::CButtonWnd_guess(CXWnd* parent_guess, int id_guess,
    const BtnRect119_guess& rect_guess)
    : CXWndCtor119_guess(parent_guess, id_guess, rect_guess)
{
    pos_12C_guess.x_guess = 0;
    pos_12C_guess.y_guess = 0;
    field_134_guess = 0;
    field_138_guess = 0;
    rect_140_guess.Set_guess(0, 0, 0, 0);
    field_11C_guess = 0;
    field_124_guess = 0;
    field_128_guess = 0;
    field_120_guess = 0;
    field_150_guess = 0x30;
    void* slot_guess = g_wndMgr119_guess->vftable->slot_104_guess;
    field_129_guess = 0;
    field_68_guess = slot_guess;
    field_13C_guess = -1;
}
