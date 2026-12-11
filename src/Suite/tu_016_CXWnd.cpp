// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Suite B object (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
#include "titanium/wnd_views.h"
#include <windows.h>
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

struct SuitePoint016_guess;
struct SuiteRect016_guess;
struct SuiteSize016_guess;
struct SuitePlace016_guess;

// Window slots this TU calls through a pointer, in CSidlScreenWnd vtable order (slots 5, 26, 28, 29, 54 and 55 are called).
struct SuiteWndSlots_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess(int a, int b, unsigned char* out);   // +0x14: callee pops 12
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual int Slot16_guess(int a, int b);            // +0x40: callee pops 8
    virtual int Slot17_guess(int a, int b);            // +0x44: callee pops 8
    virtual int Slot18_guess(int a, int b);            // +0x48: callee pops 8
    virtual int Slot19_guess(int a, int b);            // +0x4C: callee pops 8
    virtual int Slot20_guess(int a, int b);            // +0x50: callee pops 8
    virtual int Slot21_guess(int a, int b);            // +0x54: callee pops 8
    virtual int Slot22_guess(int a, int b);            // +0x58: callee pops 8
    virtual int Slot23_guess(int a, int b);            // +0x5C: callee pops 8
    virtual void Slot24_guess();
    virtual void Slot25_guess();
    virtual int Slot26_guess(int value);               // +0x68: callee pops 4, returns int
    virtual void Slot27_guess();
    virtual bool Slot28_guess(int value);              // +0x70: callee pops 4, returns bool
    virtual int Slot29_guess(int a, int b, int c);     // +0x74: callee pops 12
    virtual void Slot30_guess();
    virtual void Slot31_guess();                              // +0x7C: callee pops 4
    virtual int Slot32_guess(int a, int b, int c);     // +0x80: callee pops 12
    virtual void Slot33_guess();
    virtual void Slot34_guess();
    virtual void Slot35_guess();
    virtual int Slot36_guess(SuiteRect016_guess* rect);   // +0x90: callee pops 4, returns int
    virtual void Slot37_guess(int width_guess, int height_guess);   // +0x94: callee pops 8
    virtual void Slot38_guess();
    virtual void Slot39_guess();
    virtual void Slot40_guess();
    virtual void Slot41_guess();
    virtual void Slot42_guess();
    virtual void Slot43_guess();
    virtual void Slot44_guess();
    virtual void Slot45_guess();
    virtual void Slot46_guess();
    virtual void Slot47_guess();
    virtual void Slot48_guess();
    virtual void Slot49_guess();
    virtual void Slot50_guess();
    virtual void Slot51_guess();
    virtual void Slot52_guess(int a, void* who, SuiteRect016_guess* rect);   // +0xD0: callee pops 12
    virtual CXStr Slot53_guess();                  // +0xD4: returns CXStr by value (hidden buffer, callee pops 4)
    virtual void Slot54_guess(SuitePoint016_guess* pt_guess, int* key_guess);   // +0xD8: callee pops 8
    virtual void Slot55_guess(int a, int b);                       // +0xDC
    virtual void Slot56_guess();
    virtual struct SuiteRect016_guess Slot57_guess();              // +0xE4: hidden return pointer, callee pops 4
    virtual void Slot58_guess(SuiteSize016_guess* size_guess);     // +0xE8: callee pops 4
    virtual void Slot59_guess();
    virtual void Slot60_guess();
    virtual void Slot61_guess();
    virtual void Slot62_guess(void* entry_guess);                  // +0xF8: callee pops 4
};

// The window as these three functions read it: dword at +8, byte at +0x15, child window at +0x28.
struct SuiteWnd_guess {
    char head_guess[0x08];             // +0x00
    int field08_guess;                 // +0x08
    char pad0C_guess[0x09];            // +0x0C
    unsigned char field15_guess;       // +0x15
    char pad16_guess[0x12];            // +0x16
    SuiteWndSlots_guess* child_guess;  // +0x28
    bool IsActive016_guess();
    void SetFocus016_guess();
    // An identical wrapper from another object, folded by the linker onto IsActive016_guess.
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D0C0 SuiteWnd_guess::IsActiveFolded_guess
    // EXTERNAL: TITANIUM 0x0059D730 SuiteWnd_guess::IsActiveFolded_guess
    bool IsActiveFolded_guess();
    int CallSlot55_guess(int value);
    int ForwardToChild_guess(int a, int b, unsigned char* out);
    void Refade_guess();
    void RaiseToTop_guess(int flag);
    int ForwardSlot26_guess(int value);
    bool ForwardSlot28_guess(int value);
    int ForwardSlot29_guess(int a, int b, int c);
    int ForwardChild13_guess(int a, int b);
    int ForwardChild14_guess(int a, int b);
    int ForwardChild15_guess(int a, int b);
    int ForwardSlot16_guess(int a, int b);
    int ForwardSlot17_guess(int a, int b);
    int ForwardSlot18_guess(int a, int b);
    int ForwardSlot21_guess(int a, int b);
    int ForwardSlot22_guess(int a, int b);
    int ForwardSlot23_guess(int a, int b);
    int ForwardSlot19_guess(int a, int b);
    int ForwardSlot20_guess(int a, int b);
    int ForwardSlot32_guess(int a, int b, int c);
};

// CXWnd fields the three eqmain-only functions below read. A separate view: SuiteWnd_guess's size
// is the base of SuiteWndChild_guess and must stay 0x2C.
struct SuiteWnd016_guess {
    char pad000_guess[0x28];                  // +0x000
    SuiteWnd016_guess* parent_guess;          // +0x028
    SuiteWnd016_guess* children_guess;        // +0x02C
    SuiteWnd016_guess* nextSib_guess;         // +0x030
    unsigned char field34_guess;              // +0x034
    unsigned char field35_guess;              // +0x035
    char pad36_guess[0x38 - 0x36];            // +0x036
    unsigned int field38_guess;               // +0x038
    char pad3C_guess[0x5C - 0x3C];            // +0x03C
    unsigned char field5C_guess;              // +0x05C
    char pad5D_guess[0x84 - 0x5D];            // +0x05D
    unsigned char field84_guess;              // +0x084
    char pad85_guess[0x88 - 0x85];            // +0x085
    unsigned int field88_guess;               // +0x088
    char pad8C_guess[0xB2 - 0x8C];            // +0x08C
    unsigned char fieldB2_guess;              // +0x0B2
    char padB3_guess[0xB4 - 0xB3];            // +0x0B3
    unsigned int fieldB4_guess;               // +0x0B4
    unsigned int fieldB8_guess;               // +0x0B8
    unsigned int fieldBC_guess;               // +0x0BC
    char padC0_guess[0xE8 - 0xC0];            // +0x0C0
    int fieldE8_guess;                        // +0x0E8
    char padEC_guess[0xFC - 0xEC];            // +0x0EC
    unsigned int fieldFC_guess;               // +0x0FC
    unsigned char field100_guess;             // +0x100
    unsigned char field101_guess;             // +0x101
    char pad102_guess[0x104 - 0x102];         // +0x102
    unsigned int field104_guess;              // +0x104

    void StartFade(unsigned char rate, unsigned int duration);
    void StartTimedFade_guess(unsigned int value);
    void SetFadeLevel_guess(unsigned int elapsed);
    SuiteWnd016_guess* GetFirstChildWnd();
    SuiteWnd016_guess* GetNextSib();
    SuiteWnd016_guess* FindChild_guess(const CXStr& name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F6F0 SuiteWnd016_guess::GetNextSib_guess
    // EXTERNAL: TITANIUM 0x0059FEE0 SuiteWnd016_guess::GetNextSib_guess
    SuiteWnd016_guess* GetNextSib_guess(SuiteWnd016_guess* wnd_guess);
    SuiteWnd016_guess* GetNextChildWnd(SuiteWnd016_guess* wnd_guess);
    void SetFirstChildPointer(SuiteWnd016_guess* child);
    void SetNextSibPointer(SuiteWnd016_guess* sib);
    int ClearChildren_guess();
    void PlaceRect_guess(SuitePlace016_guess* place);
    int ProcessTransition016_guess();
};

// The transition steps: one member-function pointer per state at +0xE8 (states 0 and 3 are idle); each takes
// the elapsed milliseconds. It follows the frame alpha (+0) and the two-entry fade table (+4) in this object's data.
typedef void (SuiteWnd016_guess::*SuiteFadeStep016_guess)(int elapsed);
#define g_fadeSteps016_guess SUITE_ARRAY(SuiteFadeStep016_guess, 0x00799424, 0x100D5610)

// The active-window walk's view of a window: show at +0x5C, second flag at +0x5E, parent at +0x28.
struct SuiteChild {
    char pad00_guess[0x28];                   // +0x000
    SuiteChild* parent_guess;                 // +0x028
    char pad2C_guess[0x5C - 0x2C];            // +0x02C
    unsigned char show_guess;                 // +0x05C
    unsigned char pad5D_guess;                // +0x05D
    unsigned char flag5E_guess;               // +0x05E
    bool IsActive();
};

// FUNCTION: TITANIUM_EQMAIN 0x1004C7B0
// FUNCTION: TITANIUM 0x0059CE20
// Calls the window's slot 55 virtual with mode 2; its UI purpose is unidentified.
int SuiteWnd_guess::CallSlot55_guess(int value) {
    ((SuiteWndSlots_guess*)this)->Slot55_guess(value, 2);
    return value;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004C7D0
// FUNCTION: TITANIUM 0x0059CE40
// Forwards two values and an output byte to the child window's slot 5 virtual.
int SuiteWnd_guess::ForwardToChild_guess(int a, int b, unsigned char* out) {
    if (child_guess != 0) {
        child_guess->Slot05_guess(a, b, out);
        return 0;
    }
    *out = 0;
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004C800
// FUNCTION: TITANIUM 0x0059CE70
// Resets the window's fade state and progress so the fade can start over.
void SuiteWnd_guess::Refade_guess() {
    field15_guess = 1;
    field08_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004C820
// @early-stop: budget, diff ndiff=13, first-diff shape
// FUNCTION: TITANIUM 0x0059CE90
// Updates the window's fade level from elapsed time, snapping to the target when finished.
void SuiteWnd016_guess::SetFadeLevel_guess(unsigned int elapsed) {
    if (elapsed > field104_guess) {
        fieldE8_guess = 0;
        fieldB2_guess = field101_guess;
    } else if (elapsed > 0x32 && elapsed < field104_guess) {
        unsigned int base = field100_guess;
        fieldB2_guess = (unsigned char)(MulDiv(field101_guess - base, elapsed, field104_guess) + base);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1004C9D0
// FUNCTION: TITANIUM 0x0059D040
// Runs the window's current fade step using the time elapsed since the transition began.
int SuiteWnd016_guess::ProcessTransition016_guess() {
    if (fieldE8_guess != 0 && fieldE8_guess != 3) {
        int elapsed = GetTickCount() - fieldFC_guess;
        (this->*(g_fadeSteps016_guess[fieldE8_guess]))(elapsed);
    }
    return 0;
}

// A scrollable window's limits and positions (CXWnd at +0x108..+0x114).
struct SuiteScrollWnd016_guess {
    char pad000_guess[0x108];          // +0x000
    int vLimit_guess;                  // +0x108
    int vPos_guess;                    // +0x10C
    int hLimit_guess;                  // +0x110
    int hPos_guess;                    // +0x114
    int SetVScrollPos_guess(int pos);
    int SetHScrollPos_guess(int pos);
    int OnVScroll_guess(int code, int pos);
    int OnHScroll_guess(int code, int pos);
};

#define SuiteMax016_guess(a, b) (((a) > (b)) ? (a) : (b))

// FUNCTION: TITANIUM_EQMAIN 0x1004CE40
// FUNCTION: TITANIUM 0x0059D4B0
// Sets the vertical scroll offset, clamped between the top and the vertical limit.
int SuiteScrollWnd016_guess::SetVScrollPos_guess(int pos) {
    int oldPos = vPos_guess;
    pos = SuiteMax016_guess(0, pos);
    if (vLimit_guess < pos)
        vPos_guess = vLimit_guess;
    else
        vPos_guess = pos;
    return oldPos;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004CE80
// FUNCTION: TITANIUM 0x0059D4F0
// Sets the horizontal scroll offset, clamped between the left edge and horizontal limit.
int SuiteScrollWnd016_guess::SetHScrollPos_guess(int pos) {
    int oldPos = hPos_guess;
    pos = SuiteMax016_guess(0, pos);
    if (hLimit_guess < pos)
        hPos_guess = hLimit_guess;
    else
        hPos_guess = pos;
    return oldPos;
}

struct SuiteShow016_guess;

// The manager behind the UI singleton: tooltip offsets at +0x74/+0x78, screen width at +0xEC.
// The out-of-line throw for an index outside a table; it never returns.
// EXTERNAL: TITANIUM_EQMAIN 0x10003550 SuiteThrowPlace016_guess
// EXTERNAL: TITANIUM 0x00405492 SuiteThrowPlace016_guess
__declspec(noreturn) void SuiteThrowPlace016_guess();

// A window table: the entry count at +0x0, the entries at +0x4.
struct SuiteEntryTable016_guess {
    int count_guess;                   // +0x00
    void** table_guess;                // +0x04
};

struct SuiteTooltipMgr016_guess {
    char pad000_guess[0x74];           // +0x000
    int field74_guess;                 // +0x074
    int field78_guess;                 // +0x078
    char pad7C_guess[0xEC - 0x7C];     // +0x07C
    int fieldEC_guess;                 // +0x0EC
    unsigned int fieldF0_guess;        // +0x0F0: screen height (guess)
    SuiteEntryTable016_guess entries_guess;   // +0x0F4: count, then the window table
    char padFC_guess[0x134 - 0xFC];    // +0x0FC
    int field134_guess;                // +0x134: default cursor
    int field138_guess;                // +0x138
    char pad13C_guess[0x140 - 0x13C];  // +0x13C
    int field140_guess;                // +0x140
    int field144_guess;                // +0x144
    int field148_guess;                // +0x148
    int field14C_guess;                // +0x14C

    // The manager's focus window (CXWndManager::GetFocusWnd, tu_024). No arguments; ECX is the manager.
    // EXTERNAL: TITANIUM_EQMAIN 0x10054B40 SuiteTooltipMgr016_guess::GetFocusWnd_guess
    // EXTERNAL: TITANIUM 0x005AE150 SuiteTooltipMgr016_guess::GetFocusWnd_guess
    SuiteShow016_guess* GetFocusWnd_guess();

    // The manager's active-window walk (tu_024's CXWndManager).
    // EXTERNAL: TITANIUM_EQMAIN 0x10054C20 SuiteTooltipMgr016_guess::IsWindowActive_guess
    // EXTERNAL: TITANIUM 0x005AE230 SuiteTooltipMgr016_guess::IsWindowActive_guess
    bool IsWindowActive_guess(SuiteWnd_guess* wnd_guess);

    // The manager's raise-to-top (CXWndManager::BringWndToTop).
    // EXTERNAL: TITANIUM_EQMAIN 0x10056B80 SuiteTooltipMgr016_guess::BringWndToTop_guess
    // EXTERNAL: TITANIUM 0x005B0940 SuiteTooltipMgr016_guess::BringWndToTop_guess
    void BringWndToTop_guess(SuiteWnd_guess* wnd_guess, int flag);

    // The manager's first-child fallback.
    // EXTERNAL: TITANIUM_EQMAIN 0x10055340 SuiteTooltipMgr016_guess::GetFirstChildWnd_guess
    // EXTERNAL: TITANIUM 0x005AEB60 SuiteTooltipMgr016_guess::GetFirstChildWnd_guess
    SuiteWnd016_guess* GetFirstChildWnd_guess(SuiteWnd016_guess* wnd_guess);

    // The manager's next-sibling walk (CXWndManager::GetNextSib, tu_024).
    // EXTERNAL: TITANIUM_EQMAIN 0x10055390 SuiteTooltipMgr016_guess::GetNextSib_guess
    // EXTERNAL: TITANIUM 0x005AEBB0 SuiteTooltipMgr016_guess::GetNextSib_guess
    SuiteWnd016_guess* GetNextSib_guess(SuiteWnd016_guess* wnd_guess);

    // The manager's invalidate (CXWndManager::Invalidate, tu_024). No arguments; ECX is the manager.
    // EXTERNAL: TITANIUM_EQMAIN 0x10054930 SuiteTooltipMgr016_guess::Invalidate_guess
    // EXTERNAL: TITANIUM 0x005ADF40 SuiteTooltipMgr016_guess::Invalidate_guess
    void Invalidate_guess();

    // The manager's hit-state test for a window (mode 5); its body is in another object.
    // EXTERNAL: TITANIUM_EQMAIN 0x100563C0 SuiteTooltipMgr016_guess::TestWnd_guess
    // EXTERNAL: TITANIUM 0x005AFF10 SuiteTooltipMgr016_guess::TestWnd_guess
    bool TestWnd_guess(SuiteWnd_guess* wnd_guess, int mode_guess);

    // The manager's clear-refs for a window that is shown or hidden (CXWndManager::ClearWndRefsC, tu_024).
    // EXTERNAL: TITANIUM_EQMAIN 0x10054B50 SuiteTooltipMgr016_guess::ClearWndRefs016_guess
    // EXTERNAL: TITANIUM 0x005AE160 SuiteTooltipMgr016_guess::ClearWndRefs016_guess
    void ClearWndRefs016_guess(CSidlScreenWndVirtuals_guess* wnd_guess, char flag_guess);

    // The manager's removal of one window (one argument, callee pops 4).
    // EXTERNAL: TITANIUM_EQMAIN 0x10054CB0 SuiteTooltipMgr016_guess::RemoveWnd_guess
    // EXTERNAL: TITANIUM 0x005AE340 SuiteTooltipMgr016_guess::RemoveWnd_guess
    void RemoveWnd_guess(SuiteWnd016_guess* wnd_guess);

    // eqgame-only 0x005A02A0's callee: the manager's hidden-window notice (NotifyHiddenWnd_guess, tu_024).
    // EXTERNAL: TITANIUM 0x005AEA70 SuiteTooltipMgr016_guess::Notify005AEA70_guess
    void Notify005AEA70_guess(SuiteWnd016_guess* wnd_guess);

    // The manager's first call on a focus change (taken only when the window is not active).
    // EXTERNAL: TITANIUM_EQMAIN 0x10054BE0 SuiteTooltipMgr016_guess::ForwardParentSlot47_guess
    // EXTERNAL: TITANIUM 0x005AE1F0 SuiteTooltipMgr016_guess::ForwardParentSlot47_guess
    void ForwardParentSlot47_guess(SuiteWnd_guess* wnd_guess);

    // The manager's second call on a focus change (always taken).
    // EXTERNAL: TITANIUM_EQMAIN 0x10054AE0 SuiteTooltipMgr016_guess::SetFocusWnd016_guess
    // EXTERNAL: TITANIUM 0x005AE0F0 SuiteTooltipMgr016_guess::SetFocusWnd016_guess
    void SetFocusWnd016_guess(SuiteWnd_guess* wnd_guess);
};

struct SuiteTooltipUi016_guess {
    SuiteTooltipMgr016_guess* mgr_guess;   // +0x000
};

#define g_pSuiteTooltipUi016_guess SUITE_GLOBAL(SuiteTooltipUi016_guess*, 0x0099D334, 0x102E27EC)

// FUNCTION: TITANIUM_EQMAIN 0x1004CA10
// FUNCTION: TITANIUM 0x0059D080
// Brings the window to the front of the Z-order through the window manager.
void SuiteWnd_guess::RaiseToTop_guess(int flag) {
    g_pSuiteTooltipUi016_guess->mgr_guess->BringWndToTop_guess(this, flag);
}

// FUNCTION: TITANIUM_EQMAIN 0x1004CA30
// FUNCTION: TITANIUM 0x0059D0A0
// Starts a timed fade from the window's current level to the requested target level.
void SuiteWnd016_guess::StartFade(unsigned char rate, unsigned int duration) {
    fieldE8_guess = 4;
    field100_guess = fieldB2_guess;
    field101_guess = rate;
    field104_guess = duration;
    fieldFC_guess = GetTickCount();
}

// FUNCTION: TITANIUM_EQMAIN 0x1004CAA0
// FUNCTION: TITANIUM 0x0059D110
// Returns the window's first child from its cached pointer or from the window manager.
SuiteWnd016_guess* SuiteWnd016_guess::GetFirstChildWnd() {
    if (field34_guess == 1)
        return children_guess;
    return g_pSuiteTooltipUi016_guess->mgr_guess->GetFirstChildWnd_guess(this);
}

// FUNCTION: TITANIUM_EQMAIN 0x1004CAC0
// FUNCTION: TITANIUM 0x0059D130
// Returns the window's next sibling from its cached pointer or from the window manager.
SuiteWnd016_guess* SuiteWnd016_guess::GetNextSib() {
    if (field35_guess == 1)
        return nextSib_guess;
    return g_pSuiteTooltipUi016_guess->mgr_guess->GetNextSib_guess(this);
}

struct SuiteRect016_guess {
    int left_guess;                    // +0x00
    int top_guess;                     // +0x04
    int right_guess;                   // +0x08
    int bottom_guess;                  // +0x0C
    SuiteRect016_guess() {}
    // Member-wise copy: the return copy in GetClientClipRect_guess (0x1004D050) uses the original's registers.
    SuiteRect016_guess(const SuiteRect016_guess& o)
        : left_guess(o.left_guess), top_guess(o.top_guess), right_guess(o.right_guess), bottom_guess(o.bottom_guess) {}
    int Height_guess() { return bottom_guess - top_guess; }
    int Width_guess() { return right_guess - left_guess; }
};

struct SuitePoint016_guess {
    int x_guess;                       // +0x00
    int y_guess;                       // +0x04
};

// A width and a height (slot 58 fills it with the window's minimum size).
struct SuiteSize016_guess {
    int cx_guess;                      // +0x00
    int cy_guess;                      // +0x04
};

// The transition window: slot 10 (+0x28) writes its rect through the argument, slot 37 (+0x94) resizes
// (width, then height). Current rect at +0x3C, target rect at +0x4C, style byte at +0x64 (sign bit: stop),
// flag at +0x5E, state at +0xE8, duration at +0x104.
struct SuiteTransWnd_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual SuiteRect016_guess Slot10_guess();            // +0x28: hidden return pointer, callee pops 4
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot20_guess();
    virtual void Slot21_guess();
    virtual void Slot22_guess();
    virtual void Slot23_guess();
    virtual void Slot24_guess();
    virtual void Slot25_guess();
    virtual void Slot26_guess();
    virtual void Slot27_guess();
    virtual void Slot28_guess();
    virtual void Slot29_guess();
    virtual void Slot30_guess();
    virtual void Slot31_guess();
    virtual void Slot32_guess();
    virtual void Slot33_guess();
    virtual void Slot34_guess();
    virtual void Slot35_guess();
    virtual void Slot36_guess();
    virtual void Slot37_guess(int width, int height);     // +0x94: callee pops 8
    char pad04_guess[0x3C - 0x04];          // +0x004
    SuiteRect016_guess loc_guess;           // +0x03C
    SuiteRect016_guess target_guess;        // +0x04C
    char pad5C_guess[0x5E - 0x5C];          // +0x05C
    unsigned char flag5E_guess;             // +0x05E
    char pad5F_guess[0x64 - 0x5F];          // +0x05F
    char style64_guess;                     // +0x064
    char pad65_guess[0xE8 - 0x65];          // +0x065
    int state_guess;                        // +0x0E8
    char padEC_guess[0x104 - 0xEC];         // +0x0EC
    unsigned int duration_guess;            // +0x104
    void Step_guess(unsigned int elapsed);
};

// FUNCTION: TITANIUM_EQMAIN 0x1004C880
// @early-stop: budget, diff ndiff=9, first-diff frame
// FUNCTION: TITANIUM 0x0059CEF0
// Animates a transition window's size toward its target, then finishes with a resize callback.
void SuiteTransWnd_guess::Step_guess(unsigned int elapsed) {
    SuiteRect016_guess rect = Slot10_guess();
    int rw = rect.Width_guess();
    int rh = rect.Height_guess();
    if (style64_guess & 0x80) {
        flag5E_guess = 0;
        state_guess = 0;
        return;
    }
    if (loc_guess.Height_guess() < target_guess.Height_guess()) {
        int remain = target_guess.Height_guess() - rh;
        if (elapsed > duration_guess) {
            loc_guess.bottom_guess = target_guess.Height_guess() + loc_guess.top_guess;
        } else {
            int height = MulDiv(remain, elapsed, duration_guess) + rh;
            int bottom = height + loc_guess.top_guess;
            if (bottom >= target_guess.Height_guess() + loc_guess.top_guess)
                bottom = target_guess.Height_guess() + loc_guess.top_guess;
            loc_guess.bottom_guess = bottom;
        }
    }
    if (loc_guess.Width_guess() < target_guess.Width_guess()) {
        int rw2 = rw * 2;
        int remain = target_guess.Width_guess() - rw2;
        if (elapsed > duration_guess) {
            loc_guess.right_guess = target_guess.Width_guess() + loc_guess.left_guess;
        } else {
            int width = MulDiv(remain, elapsed, duration_guess) + rw2;
            int right = width + loc_guess.left_guess;
            if (target_guess.Width_guess() + loc_guess.left_guess < right)
                right = target_guess.Width_guess() + loc_guess.left_guess;
            loc_guess.right_guess = right;
        }
    }
    if (elapsed > duration_guess) {
        state_guess = 0;
        flag5E_guess = 0;
        Slot37_guess(loc_guess.Width_guess(), loc_guess.Height_guess());
    }
}

// The window as the cursor picker reads it: the byte at +0x16, parent at +0x28, WindowStyle at +0x64,
// and the flag byte at +0x8C.
struct SuiteWndCursor_guess {
    char pad00_guess[0x16];                 // +0x000
    unsigned char field16_guess;            // +0x016
    char pad17_guess[0x28 - 0x17];          // +0x017
    SuiteWndCursor_guess* parent_guess;     // +0x028
    char pad2C_guess[0x64 - 0x2C];          // +0x02C
    unsigned int style64_guess;             // +0x064
    char pad68_guess[0x8C - 0x68];          // +0x068
    unsigned char flag8C_guess;             // +0x08C
    int GetCursorToDisplay_guess();
};

// The mouse point goes to the window's slot 54 as a hit code; the code picks one of the manager's cursor ids.
// FUNCTION: TITANIUM_EQMAIN 0x1004CAE0
// FUNCTION: TITANIUM 0x0059D150
// Chooses the mouse cursor for the window's hit region, style and flags.
int SuiteWndCursor_guess::GetCursorToDisplay_guess() {
    SuiteTooltipMgr016_guess* mgr = g_pSuiteTooltipUi016_guess->mgr_guess;
    if (field16_guess != 0)
        return mgr->field134_guess;
    SuitePoint016_guess pt;
    pt.x_guess = mgr->field74_guess;
    pt.y_guess = mgr->field78_guess;
    int key = 2;
    ((SuiteWndSlots_guess*)this)->Slot54_guess(&pt, &key);
    if ((style64_guess & 0x200) != 0) {
        switch (key) {
        case 0x13:
            return (flag8C_guess & 1) != 0 ? mgr->field148_guess : mgr->field138_guess;
        case 0x15:
            return (flag8C_guess & 0x10) != 0 ? mgr->field148_guess : mgr->field138_guess;
        case 0x12:
            return (flag8C_guess & 0x40) != 0 ? mgr->field14C_guess : mgr->field138_guess;
        case 0x14:
            return (flag8C_guess & 4) != 0 ? mgr->field14C_guess : mgr->field138_guess;
        case 0x16:
        case 0x1a:
            return (flag8C_guess & 0x80) != 0 ? mgr->field144_guess : mgr->field138_guess;
        case 7:
            return mgr->field138_guess;
        default:
            return mgr->field134_guess;
        case 0x18:
        case 0x1b:
            return (flag8C_guess & 0x20) != 0 ? mgr->field140_guess : mgr->field138_guess;
        case 0x17:
        case 0x1c:
            return (flag8C_guess & 2) != 0 ? mgr->field140_guess : mgr->field138_guess;
        case 0x19:
        case 0x1d:
            return (flag8C_guess & 8) != 0 ? mgr->field144_guess : mgr->field138_guess;
        }
    }
    if (parent_guess == 0) {
        switch (key) {
        case 2:
        case 7:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
            return mgr->field138_guess;
        }
    }
    return mgr->field134_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004CEC0
// @early-stop: budget, diff ndiff=14, first-diff shape
// FUNCTION: TITANIUM 0x0059D530
// Builds a tooltip rectangle of the given size at the mouse cursor, kept on screen.
SuiteRect016_guess* GetTooltipRect016_guess(SuiteRect016_guess* rect, SuitePoint016_guess* pt) {
    SuiteTooltipMgr016_guess* mgr = g_pSuiteTooltipUi016_guess->mgr_guess;
    int left = mgr->field74_guess;
    int x = pt->x_guess;
    int bottom = mgr->field78_guess;
    int right = x + left;
    if (right >= mgr->fieldEC_guess) {
        right = mgr->fieldEC_guess - 1;
        left = right - x;
    }
    int y = pt->y_guess;
    int top = bottom - y;
    if (top < 0) {
        top = bottom + 0x16;
        bottom = y + top;
    }
    rect->bottom_guess = bottom;
    rect->right_guess = right;
    rect->left_guess = left;
    rect->top_guess = top;
    return rect;
}

// The tooltip rect when the point is not the manager's stored one: placed at the point with the given size.
// FUNCTION: TITANIUM_EQMAIN 0x1004CF10
// @early-stop: budget, structural ndiff=41, first-diff shape
// FUNCTION: TITANIUM 0x0059D580
// Builds a tooltip rectangle of the given size at an explicit point, kept on screen.
SuiteRect016_guess* GetTooltipRectAt016_guess(SuiteRect016_guess* rect, SuitePoint016_guess* pt, SuitePoint016_guess* size) {
    SuiteTooltipMgr016_guess* mgr = g_pSuiteTooltipUi016_guess->mgr_guess;
    int left = pt->x_guess;
    int right = left + size->x_guess;
    int bottom = pt->y_guess;
    int top = bottom - size->y_guess;
    if (right >= mgr->fieldEC_guess) {
        right = mgr->fieldEC_guess - 1;
        left = right - size->x_guess;
    }
    if (top < 0) {
        top = bottom + 0x16;
        bottom = top + size->y_guess;
    }
    rect->bottom_guess = bottom;
    rect->right_guess = right;
    rect->left_guess = left;
    rect->top_guess = top;
    return rect;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D0C0
// FUNCTION: TITANIUM 0x0059D730
// Reports whether the window manager considers this window the active one.
bool SuiteWnd_guess::IsActive016_guess() {
    return g_pSuiteTooltipUi016_guess->mgr_guess->IsWindowActive_guess(this);
}

// FUNCTION: TITANIUM_EQMAIN 0x1004E640
// FUNCTION: TITANIUM 0x0059EDF0
// Gives the window keyboard focus, going through the parent first when it is not active.
void SuiteWnd_guess::SetFocus016_guess() {
    if (!IsActiveFolded_guess()) {
        g_pSuiteTooltipUi016_guess->mgr_guess->ForwardParentSlot47_guess(this);
    }
    g_pSuiteTooltipUi016_guess->mgr_guess->SetFocusWnd016_guess(this);
}

// FUNCTION: TITANIUM_EQMAIN 0x1004CF90
// FUNCTION: TITANIUM 0x0059D600
// Delegates an integer value to the child window's slot 26 virtual.
int SuiteWnd_guess::ForwardSlot26_guess(int value) {
    SuiteWndSlots_guess* wnd = child_guess;
    return wnd != 0 ? wnd->Slot26_guess(value) : 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004CFB0
// FUNCTION: TITANIUM 0x0059D620
bool SuiteWnd_guess::ForwardSlot28_guess(int value) {
    SuiteWndSlots_guess* wnd = child_guess;
    return wnd != 0 ? wnd->Slot28_guess(value) : false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004CFD0
// FUNCTION: TITANIUM 0x0059D640
// Delegates three values to the child window's slot 29 virtual.
int SuiteWnd_guess::ForwardSlot29_guess(int a, int b, int c) {
    SuiteWndSlots_guess* wnd = child_guess;
    return wnd != 0 ? wnd->Slot29_guess(a, b, c) : 0;
}

// A plain 16-byte rect (the copy of a screen rect into a window's fields).
struct SuiteShowRect_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;
};

// The window as the show step reads it: parent at +0x28, Location at +0x3C, a rect at +0x4C, the shown flag at
// +0x5E, WindowStyle at +0x64, the state at +0xE8, a rect at +0xEC, the start tick at +0xFC, the duration at +0x104.
struct SuiteShow016_guess {
    char pad000_guess[0x28];                   // +0x000
    SuiteShow016_guess* parent_guess;          // +0x028
    char pad02C_guess[0x3C - 0x2C];            // +0x02C
    SuiteRect016_guess location_guess;         // +0x03C
    SuiteRect016_guess rect4C_guess;           // +0x04C
    char pad05C_guess[0x5E - 0x5C];            // +0x05C
    bool shown_guess;                          // +0x05E
    char pad05F_guess[0x64 - 0x5F];            // +0x05F
    unsigned int style_guess;                  // +0x064
    char pad068_guess[0xE8 - 0x68];            // +0x068
    int state_guess;                           // +0x0E8
    SuiteShowRect_guess rectEC_guess;          // +0x0EC
    unsigned int tick_guess;                   // +0x0FC
    char pad100_guess[0x104 - 0x100];          // +0x100
    int duration_guess;                        // +0x104

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 SuiteShow016_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 SuiteShow016_guess::GetScreenRect_guess
    SuiteShowRect_guess* GetScreenRect_guess(SuiteShowRect_guess* out_guess) const;   // out pointer back in EAX, ret 4
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C760 SuiteShow016_guess::ClrFocus_guess
    // EXTERNAL: TITANIUM 0x0059CDD0 SuiteShow016_guess::ClrFocus_guess
    void ClrFocus_guess();
    int Show_guess(bool show_guess);
    void StepTransition_guess(unsigned int elapsed_guess);
};

// The window's vtable through slot 10 (slots 0-9 are placeholders). Slot 10 writes a 16-byte rect through its
// pointer argument; callee pops 4.
struct SuiteWndSlots10_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess(SuiteShowRect_guess* out);   // +0x28: callee pops 4
};

// One step of the show/hide transition: the source rect (slot 10) and the screen rect set the location's
// right and bottom, with a MulDiv over the elapsed time while the duration has not run out.
// FUNCTION: TITANIUM_EQMAIN 0x1004F4A0
// @early-stop: budget, structural ndiff=32, first-diff shape
// FUNCTION: TITANIUM 0x0059FC50
// Steps a window's show or hide animation toward its stored rectangle and notifies the parent at the end.
void SuiteShow016_guess::StepTransition_guess(unsigned int elapsed_guess) {
    SuiteShowRect_guess from;
    ((SuiteWndSlots10_guess*)this)->Slot10_guess(&from);
    int w = from.right_guess - from.left_guess;
    int h = from.bottom_guess - from.top_guess;
    shown_guess = true;
    if ((style_guess & 0x80) != 0) {
        state_guess = 0;
        return;
    }
    SuiteShowRect_guess to;
    GetScreenRect_guess(&to);
    if (to.right_guess - to.left_guess > w * 2) {
        int dx = rect4C_guess.Width_guess() - w * 2;
        if (elapsed_guess > (unsigned int)duration_guess) {
            location_guess.right_guess = location_guess.left_guess + w * 2;
        } else {
            int md = MulDiv(dx, (int)elapsed_guess, duration_guess);
            int v2 = location_guess.left_guess + w * 2;
            int v1 = location_guess.left_guess + rect4C_guess.Width_guess() - md;
            if (v1 <= v2)
                v1 = v2;
            location_guess.right_guess = v1;
        }
    }
    SuiteRect016_guess* loc = &location_guess;
    if (location_guess.Height_guess() > h) {
        int dy = rect4C_guess.Height_guess() - h;
        int bottom;
        if (elapsed_guess > (unsigned int)duration_guess) {
            bottom = location_guess.top_guess + h;
        } else {
            int md = MulDiv(dy, (int)elapsed_guess, duration_guess);
            int v1 = location_guess.top_guess + (rect4C_guess.Height_guess() - md);
            bottom = location_guess.top_guess + h;
            if (v1 > bottom)
                bottom = v1;
        }
        location_guess.bottom_guess = bottom;
    }
    if (elapsed_guess > (unsigned int)duration_guess) {
        state_guess = 0;
        if ((style_guess & 0x1000) != 0 && parent_guess != 0)
            ((SuiteWndSlots_guess*)parent_guess)->Slot52_guess(1, this, loc);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1004F5D0
// FUNCTION: TITANIUM 0x0059FDC0
// Starts a show or hide transition and clears focus held by any descendant.
int SuiteShow016_guess::Show_guess(bool show_guess) {
    if (show_guess == shown_guess)
        return 0;
    SuiteShowRect_guess tmp;
    if (!shown_guess) {
        state_guess = 1;
        duration_guess = 125;
        SuiteShowRect_guess* r = GetScreenRect_guess(&tmp);
        rect4C_guess.left_guess = r->left_guess;
        rect4C_guess.top_guess = r->top_guess;
        rect4C_guess.right_guess = r->right_guess;
        rect4C_guess.bottom_guess = r->bottom_guess;
    } else {
        if ((style_guess & 0x1000) != 0 && (style_guess & 0x80) == 0 && parent_guess != 0)
            ((SuiteWndSlots_guess*)parent_guess)->Slot52_guess(2, this, &location_guess);
        state_guess = 2;
        duration_guess = 125;
    }
    tick_guess = GetTickCount();
    SuiteShowRect_guess* e = GetScreenRect_guess(&tmp);
    rectEC_guess.left_guess = e->left_guess;
    rectEC_guess.top_guess = e->top_guess;
    rectEC_guess.right_guess = e->right_guess;
    rectEC_guess.bottom_guess = e->bottom_guess;
    if (show_guess) {
        SuiteShow016_guess* focus = g_pSuiteTooltipUi016_guess->mgr_guess->GetFocusWnd_guess();
        for (SuiteShow016_guess* w = focus; w != 0; w = w->parent_guess) {
            if (w == this)
                focus->ClrFocus_guess();
        }
    }
    return 0;
}

// Window head as the visibility reads it: vptr, then the bool at +4.
struct SidlWndVisibleHead_guess {
    void* vftable;
    bool visible_guess;   // +4
};

// eqgame pilot (was src/Suite/pilot_0059FEC0.cpp), moved into its object (TU map, step 7).
struct SuiteOwner {
    char beforeChild[0x28];
    SuiteChild* child;
    char beforeFlag[0x30];
    unsigned char enabled;
    bool IsActive();
};
// FUNCTION: TITANIUM_EQMAIN 0x1004F6D0
// FUNCTION: TITANIUM 0x0059FEC0
// Reports whether the owner is enabled and, if it has one, its child is active.
bool SuiteOwner::IsActive() {
    if (enabled == 0) {
        return false;
    }
    SuiteChild* current = child;
    if (current != 0) {
        return current->IsActive();
    }
    return true;
}

// The sibling walk as this caller sees it: out of line, as the original has it.
struct SuiteWndSib016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004CAC0 SuiteWndSib016_guess::GetNextSib_guess
    // EXTERNAL: TITANIUM 0x0059D130 SuiteWndSib016_guess::GetNextSib_guess
    SuiteWnd016_guess* GetNextSib_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1004F6F0
// @early-stop: budget, diff ndiff=6, first-diff block_order
// FUNCTION: TITANIUM 0x0059FEE0
// Returns the next child of this window, or none if the given window is not its child.
SuiteWnd016_guess* SuiteWnd016_guess::GetNextChildWnd(SuiteWnd016_guess* wnd_guess) {
    if (wnd_guess != 0 && wnd_guess->parent_guess == this)
        return ((SuiteWndSib016_guess*)wnd_guess)->GetNextSib_guess();
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004CA70
// FUNCTION: TITANIUM 0x0059D0E0
// Reports whether this window and every ancestor are shown and not flagged inactive.
bool SuiteChild::IsActive() {
    SuiteChild* wnd = this;
    SuiteChild* parent;
    if (wnd->show_guess == 0)
        return false;
    do {
        if (wnd->flag5E_guess != 0)
            return false;
        parent = wnd->parent_guess;
        if (parent == 0)
            return true;
        wnd = parent;
    } while (parent->show_guess != 0);
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D560
// FUNCTION: TITANIUM 0x0059DD10
// Activates the window by showing it and bringing it to the top.
void CSidlScreenWndVirtuals_guess::Activate() {
    Show(1, 1);
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D570
// FUNCTION: TITANIUM 0x0059DD20
// Deactivates the window by hiding it.
void CSidlScreenWndVirtuals_guess::Deactivate() {
    Show(0, 1);
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D580
// FUNCTION: TITANIUM 0x0059DD30
// Returns whether the window is currently visible.
bool CSidlScreenWndVirtuals_guess::IsVisible_guess() {
    return ((SidlWndVisibleHead_guess*)this)->visible_guess;
}

// The member at +0x5C: 0x48 bytes; its constructor takes a CXStr by value (the callee pops it).
struct SuiteBlankMember016_guess {
    char pad00_guess[0x48];                     // +0x000
    // EXTERNAL: TITANIUM_EQMAIN 0x10070FB0 SuiteBlankMember016_guess::SuiteBlankMember016_guess
    // EXTERNAL: TITANIUM 0x005C01E0 SuiteBlankMember016_guess::SuiteBlankMember016_guess
    SuiteBlankMember016_guess(CXStr name_guess);
    ~SuiteBlankMember016_guess() { pad00_guess[0] = 0; }
};

// 11 dwords, zeroed by their own constructor (two of them at +0x04 and +0x30).
struct SuiteBlankBlock016_guess {
    int v_guess[11];
    SuiteBlankBlock016_guess() {
        v_guess[0] = 0; v_guess[1] = 0; v_guess[2] = 0; v_guess[3] = 0; v_guess[4] = 0; v_guess[5] = 0;
        v_guess[6] = 0; v_guess[7] = 0; v_guess[8] = 0; v_guess[9] = 0; v_guess[10] = 0;
    }
    ~SuiteBlankBlock016_guess() { v_guess[0] = 0; }
};

// The fields at +0xA4..+0xBC of the object below.
struct SuiteBlankTail016_guess {
    unsigned char fieldA4_guess;                // +0x00
    char padA5_guess[3];                        // +0x01
    int fieldA8_guess;                          // +0x04
    int fieldAC_guess;                          // +0x08
    SuiteBlankTail016_guess() {
        fieldAC_guess = 0;
        fieldA8_guess = 0;
        fieldA4_guess = 0;
    }
};

// The fields at +0xB0..+0xBC: two set to -1.
struct SuiteBlankRange016_guess {
    char padB0_guess[8];                        // +0x00
    int fieldB8_guess;                          // +0x08
    int fieldBC_guess;                          // +0x0C
    SuiteBlankRange016_guess() : fieldB8_guess(-1), fieldBC_guess(-1) {}
};

// CXStr at +0x00, two zeroed blocks at +0x04 and +0x30, the member at +0x5C, and fields at +0xA4..+0xBC.
struct SuiteBlank016_guess {
    CXStr name_guess;                           // +0x000
    SuiteBlankBlock016_guess block04_guess;     // +0x004
    SuiteBlankBlock016_guess block30_guess;     // +0x030
    SuiteBlankMember016_guess member5C_guess;   // +0x05C
    SuiteBlankTail016_guess tail_guess;         // +0x0A4
    SuiteBlankRange016_guess range_guess;       // +0x0B0
    SuiteBlank016_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1004D590
// @early-stop: budget, diff ndiff=3, first-diff shape
// FUNCTION: TITANIUM 0x0059DD40
// Initializes a blank window object with an empty name string.
SuiteBlank016_guess::SuiteBlank016_guess() : member5C_guess(CXStr("")) {
}

// The child's vtable through slot 31 (slots 0-30 as SuiteWndSlots_guess), slot 31 with its real signature.
struct SuiteWndSlots31_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot20_guess();
    virtual void Slot21_guess();
    virtual void Slot22_guess();
    virtual void Slot23_guess();
    virtual void Slot24_guess();
    virtual void Slot25_guess();
    virtual void Slot26_guess();
    virtual void Slot27_guess();
    virtual void Slot28_guess();
    virtual void Slot29_guess();
    virtual void Slot30_guess();
    virtual bool Slot31_guess(int a);   // +0x7C: callee pops 4
};

// Child-state view of a window: the base's fields plus the three the child copy reads (+0x7C, +0x80, +0xC8).
struct SuiteWndChild_guess : SuiteWnd_guess {
    char pad2C_guess[0x50];            // +0x2C
    int field7C_guess;                 // +0x7C
    int field80_guess;                 // +0x80
    char pad84_guess[0x44];            // +0x84
    int fieldC8_guess;                 // +0xC8
    bool ForwardVisible_guess(int a);
    void CopyChildState_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1004D000
// FUNCTION: TITANIUM 0x0059D670
bool SuiteWndChild_guess::ForwardVisible_guess(int a) {
    SuiteWndSlots31_guess* wnd = (SuiteWndSlots31_guess*)child_guess;
    if (wnd != 0) {
        return wnd->Slot31_guess(a);
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D020
// FUNCTION: TITANIUM 0x0059D690
// Copies three state fields from the child window into this window.
void SuiteWndChild_guess::CopyChildState_guess() {
    SuiteWndChild_guess* c = (SuiteWndChild_guess*)child_guess;
    if (c != 0) {
        fieldC8_guess = c->fieldC8_guess;
        field7C_guess = c->field7C_guess;
        field80_guess = c->field80_guess;
    }
}

// A 16-byte rect with the intersect helper (0x1004C390) as a method: this = the rect, out = the destination,
// other = the second rect; callee pops 8.
struct SuiteRectIntersect_guess : SuiteRect016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C390 SuiteRectIntersect_guess::Intersect_guess
    // EXTERNAL: TITANIUM 0x0050445A SuiteRectIntersect_guess::Intersect_guess
    SuiteRect016_guess Intersect_guess(const SuiteRect016_guess& other);
};

// The same helper as the caller uses it: it returns the out pointer it was given.
struct SuiteRectPtr016_guess : SuiteRect016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C390 SuiteRectPtr016_guess::Intersect_guess
    // EXTERNAL: TITANIUM 0x0050445A SuiteRectPtr016_guess::Intersect_guess
    SuiteRect016_guess* Intersect_guess(SuiteRect016_guess* out, const SuiteRect016_guess* other);
};

// The rect draw helper (cdecl): a rect and a colour.
// EXTERNAL: TITANIUM_EQMAIN 0x100958B0 SuiteDrawRect016_guess
// EXTERNAL: TITANIUM 0x0060A3D0 SuiteDrawRect016_guess
void SuiteDrawRect016_guess(SuiteRect016_guess* rect, int color);

// Same-file helpers called through a declaration that carries the address, so each call stays a call (the
// original keeps these three calls; the definitions are below and in the file's landed set).
// EXTERNAL: TITANIUM_EQMAIN 0x1004CEC0 SuiteTipRectCall016_guess
// EXTERNAL: TITANIUM 0x0059D530 SuiteTipRectCall016_guess
SuiteRect016_guess* SuiteTipRectCall016_guess(SuiteRect016_guess* rect, SuitePoint016_guess* pt);
// EXTERNAL: TITANIUM_EQMAIN 0x1004CF10 SuiteTipRectAtCall016_guess
// EXTERNAL: TITANIUM 0x0059D580 SuiteTipRectAtCall016_guess
SuiteRect016_guess* SuiteTipRectAtCall016_guess(SuiteRect016_guess* rect, SuitePoint016_guess* pt, SuitePoint016_guess* size);
// EXTERNAL: TITANIUM_EQMAIN 0x1004CC70 SuiteDrawColoredCall016_guess
// EXTERNAL: TITANIUM 0x0059D2E0 SuiteDrawColoredCall016_guess
int SuiteDrawColoredCall016_guess(SuiteRectPtr016_guess* rect, int color, const SuiteRect016_guess* other);

// The text object the tooltip block keeps at +0x68: measure a string, the line height, and draw it.
struct SuiteTextDraw016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10051360 SuiteTextDraw016_guess::MeasureText_guess
    // EXTERNAL: TITANIUM 0x005A3A00 SuiteTextDraw016_guess::MeasureText_guess
    int MeasureText_guess(const CXStr& text);
    // EXTERNAL: TITANIUM_EQMAIN 0x10051380 SuiteTextDraw016_guess::GetHeight_guess
    // EXTERNAL: TITANIUM 0x005A3A20 SuiteTextDraw016_guess::GetHeight_guess
    int GetHeight_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100514C0 SuiteTextDraw016_guess::DrawText_guess
    // EXTERNAL: TITANIUM 0x005A3B60 SuiteTextDraw016_guess::DrawText_guess
    void DrawText_guess(int color, const CXStr& text, const SuiteRect016_guess* rect, const SuiteRect016_guess* clip,
                        int a, int flags, int b);
};

// The tooltip window: the text object at +0x68 and a colour at +0x70.
struct SuiteTipWnd016_guess {
    char pad000_guess[0x68];                  // +0x000
    SuiteTextDraw016_guess* field68_guess;    // +0x068
    char pad6C_guess[0x70 - 0x6C];            // +0x06C
    int field70_guess;                        // +0x070
    void DrawTooltipAtPoint_guess(SuitePoint016_guess* p);
};

// The tooltip's text box: the size is the text width + 4 and the height + 2; the rect is the mouse-placed rect when
// the point is the manager's stored one, else the point-placed rect; then the rect is drawn and the text drawn in it.
// FUNCTION: TITANIUM_EQMAIN 0x1004F970
// FUNCTION: TITANIUM 0x005A02F0
// Draws the window's tooltip text and background at the given point.
void SuiteTipWnd016_guess::DrawTooltipAtPoint_guess(SuitePoint016_guess* p) {
    CXStr name;
    name = ((SuiteWndSlots_guess*)this)->Slot53_guess();
    if (name.Ptr != 0 && name.Ptr->length != 0 && field68_guess != 0) {
        SuiteRect016_guess rect;
        rect.left_guess = rect.top_guess = rect.right_guess = rect.bottom_guess = 0;
        SuitePoint016_guess size;
        size.x_guess = field68_guess->MeasureText_guess(name) + 4;
        size.y_guess = field68_guess->GetHeight_guess() + 2;
        SuiteRect016_guess out;
        SuiteTooltipMgr016_guess* mgr = g_pSuiteTooltipUi016_guess->mgr_guess;
        int mx = mgr->field74_guess;
        int my = mgr->field78_guess;
        if (p->x_guess == mx && p->y_guess == my) {
            SuiteRect016_guess* r = SuiteTipRectCall016_guess(&out, &size);
            rect = *r;
        } else {
            SuiteRect016_guess* r = SuiteTipRectAtCall016_guess(&out, p, &size);
            rect = *r;
        }
        SuiteDrawColoredCall016_guess((SuiteRectPtr016_guess*)&rect, 0xc8000080, &rect);
        field68_guess->DrawText_guess(field70_guess, name, &rect, &rect, -1, 0x31, 0);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1004CC70
// FUNCTION: TITANIUM 0x0059D2E0
// Draws a rectangle in the given color, clipped to the supplied clip rectangle.
void SuiteDrawColoredRect016_guess(SuiteRectPtr016_guess* rect, int color, const SuiteRect016_guess* other) {
    SuiteRect016_guess clipped;
    SuiteDrawRect016_guess(rect->Intersect_guess(&clipped, other), color);
}

// The lasso: four 1px edges round the rect, each drawn in the colour clipped to the clip rect, whose right and
// bottom are capped at the screen size (mgr +0xEC, +0xF0). Returns -1 when a draw fails.
// FUNCTION: TITANIUM 0x005A00E0
// Outlines a rectangle with four one-pixel edges clipped to the visible screen.
int SuiteDrawLasso016_guess(SuiteRect016_guess* rect, int color, SuiteRect016_guess* clip) {
    int x0 = rect->left_guess;
    int y0 = rect->top_guess;
    int x1 = rect->right_guess;
    int y1 = rect->bottom_guess;
    if (x0 > x1) {
        int t = x0;
        x0 = x1;
        x1 = t;
    }
    if (y0 > y1) {
        int t = y0;
        y0 = y1;
        y1 = t;
    }
    SuiteRect016_guess cl;
    cl.left_guess = clip->left_guess;
    cl.top_guess = clip->top_guess;
    SuiteTooltipMgr016_guess* mgr = g_pSuiteTooltipUi016_guess->mgr_guess;
    cl.right_guess = mgr->fieldEC_guess < clip->right_guess ? mgr->fieldEC_guess : clip->right_guess;
    int screenH = mgr->fieldF0_guess;
    cl.bottom_guess = screenH < clip->bottom_guess ? screenH : clip->bottom_guess;
    SuiteRect016_guess edge;
    edge.left_guess = x0;
    edge.top_guess = y0;
    edge.right_guess = x0 + 1;
    edge.bottom_guess = y1;
    if (SuiteDrawColoredCall016_guess((SuiteRectPtr016_guess*)&edge, color, &cl) >= 0) {
        edge.left_guess = x0;
        edge.top_guess = y0;
        edge.right_guess = x1;
        edge.bottom_guess = y0 + 1;
        if (SuiteDrawColoredCall016_guess((SuiteRectPtr016_guess*)&edge, color, &cl) >= 0) {
            edge.left_guess = x0;
            edge.right_guess = x1;
            edge.bottom_guess = y1;
            edge.top_guess = y1 - 1;
            if (SuiteDrawColoredCall016_guess((SuiteRectPtr016_guess*)&edge, color, &cl) >= 0) {
                edge.right_guess = x1;
                edge.top_guess = y0;
                edge.bottom_guess = y1;
                edge.left_guess = x1 - 1;
                if (SuiteDrawColoredCall016_guess((SuiteRectPtr016_guess*)&edge, color, &cl) >= 0)
                    return 0;
            }
        }
    }
    return -1;
}

// The window's clip walk: parent at +0x28, the clip-to-parent byte at +0x61.
struct SuiteClip_guess {
    char pad000_guess[0x28];                  // +0x000
    SuiteClip_guess* parent_guess;            // +0x028
    char pad02C_guess[0x61 - 0x2C];           // +0x02C
    unsigned char clipToParent_guess;         // +0x061
    SuiteRect016_guess GetClientClipRect_guess() const;

    // The window's own screen rect (hidden return pointer, ret 4).
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 SuiteClip_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 SuiteClip_guess::GetScreenRect_guess
    SuiteRect016_guess GetScreenRect_guess() const;
    SuiteRect016_guess GetScreenClipRect_guess() const;
};

// The client clip rect: the vtable's client rect, intersected with the parent's clip rect when clipped to it.
// FUNCTION: TITANIUM_EQMAIN 0x1004D050
// FUNCTION: TITANIUM 0x0059D6C0
// Returns the window's client-area clip rectangle, intersected with the parent's when clipping is enabled.
SuiteRect016_guess SuiteClip_guess::GetClientClipRect_guess() const {
    SuiteRect016_guess rect = ((SuiteWndSlots_guess*)this)->Slot57_guess();
    if (clipToParent_guess != 0 && parent_guess != 0) {
        return ((SuiteRectIntersect_guess*)&rect)->Intersect_guess(parent_guess->GetClientClipRect_guess());
    }
    return rect;
}

// The clip rect in screen coordinates: the window's screen rect, intersected with the parent's client clip rect
// when clipped to the parent.
// FUNCTION: TITANIUM_EQMAIN 0x1004FBC0
// FUNCTION: TITANIUM 0x005A0710
// Computes the window's full on-screen clip rectangle, intersected with the parent's client clip when enabled.
SuiteRect016_guess SuiteClip_guess::GetScreenClipRect_guess() const {
    SuiteRect016_guess rect = GetScreenRect_guess();
    if (clipToParent_guess != 0 && parent_guess != 0) {
        return ((SuiteRectIntersect_guess*)&rect)->Intersect_guess(parent_guess->GetClientClipRect_guess());
    }
    return rect;
}

// Block that the window's pointer at +0xC8 names; the getters return the addresses of its fields at
// +0x19C, +0x1C8, +0x1F4 and +0x220.
struct SuiteWndBlock_guess {
    char pad000_guess[0x19C];          // +0x000
    unsigned char sub19C_guess;        // +0x19C
    char pad19D_guess[0x2B];           // +0x19D
    unsigned char sub1C8_guess;        // +0x1C8
    char pad1C9_guess[0x2B];           // +0x1C9
    unsigned char sub1F4_guess;        // +0x1F4
    char pad1F5_guess[0x2B];           // +0x1F5
    unsigned char sub220_guess;        // +0x220
    char pad221_guess[0x294 - 0x221];  // +0x221
    unsigned char sub294_guess;        // +0x294
};

// Window as the getters read it: WindowStyle at +0x64 (CXWnd), the block pointer at +0xC8 (no name in CXWnd).
struct SuiteWndStyle_guess {
    char pad00_guess[0x64];            // +0x00
    unsigned int style64_guess;        // +0x64
    char pad68_guess[0x60];            // +0x68
    SuiteWndBlock_guess* block_guess;  // +0xC8
    void* GetBlock19C_guess();
    void* GetBlock1C8_guess();
    void* GetBlock1F4_guess();
    void* GetBlockSub_guess();
    void* GetBlock294_guess();
};

// Block field at +0x294 for style bit 0x4 (the block pointer at +0xC8 must be set).
// FUNCTION: TITANIUM_EQMAIN 0x1004D140
// FUNCTION: TITANIUM 0x0059D7B0
// Style-flag getter: returns the +0x294 sub-block only when style bit 0x4 is set, else null.
void* SuiteWndStyle_guess::GetBlock294_guess() {
    if ((style64_guess & 0x4) != 0 && block_guess != 0) {
        return &block_guess->sub294_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D160
// FUNCTION: TITANIUM 0x0059D7D0
// Style-flag getter: yields the +0x19C sub-block only when style bits 0xC are both set, else null.
void* SuiteWndStyle_guess::GetBlock19C_guess() {
    if ((style64_guess & 0xc) == 0xc && block_guess != 0) {
        return &block_guess->sub19C_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D180
// FUNCTION: TITANIUM 0x0059D7F0
// Style-flag getter: yields the +0x1C8 sub-block only when style bits 0x10004 are both set, else null.
void* SuiteWndStyle_guess::GetBlock1C8_guess() {
    if ((style64_guess & 0x10004) == 0x10004 && block_guess != 0) {
        return &block_guess->sub1C8_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D1B0
// FUNCTION: TITANIUM 0x0059D820
// Style-flag getter: yields the +0x1F4 sub-block only when style bits 0x24 are both set, else null.
void* SuiteWndStyle_guess::GetBlock1F4_guess() {
    if ((style64_guess & 0x24) == 0x24 && block_guess != 0) {
        return &block_guess->sub1F4_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D1D0
// FUNCTION: TITANIUM 0x0059D840
// Style-flag getter: yields the +0x220 sub-block only when style bits 0x14 are both set, else null.
void* SuiteWndStyle_guess::GetBlockSub_guess() {
    if ((style64_guess & 0x14) == 0x14 && block_guess != 0) {
        return &block_guess->sub220_guess;
    }
    return 0;
}

// The window's vtable through slot 57 (slots 0-56 are placeholders). Slot 57 is GetScreenRect: it writes a
// 16-byte rect through its pointer argument; callee pops 4.
struct SuiteWndSlots57_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot20_guess();
    virtual void Slot21_guess();
    virtual void Slot22_guess();
    virtual void Slot23_guess();
    virtual void Slot24_guess();
    virtual void Slot25_guess();
    virtual void Slot26_guess();
    virtual void Slot27_guess();
    virtual void Slot28_guess();
    virtual void Slot29_guess();
    virtual void Slot30_guess();
    virtual void Slot31_guess();
    virtual void Slot32_guess();
    virtual void Slot33_guess();
    virtual void Slot34_guess();
    virtual void Slot35_guess();
    virtual void Slot36_guess();
    virtual void Slot37_guess();
    virtual void Slot38_guess();
    virtual void Slot39_guess();
    virtual void Slot40_guess();
    virtual void Slot41_guess();
    virtual void Slot42_guess();
    virtual void Slot43_guess();
    virtual void Slot44_guess();
    virtual void Slot45_guess();
    virtual void Slot46_guess();
    virtual void Slot47_guess();
    virtual void Slot48_guess();
    virtual void Slot49_guess();
    virtual void Slot50_guess();
    virtual void Slot51_guess();
    virtual void Slot52_guess();
    virtual void Slot53_guess();
    virtual void Slot54_guess();
    virtual void Slot55_guess();
    virtual void Slot56_guess();
    virtual SuiteRect016_guess* Slot57_guess(SuiteRect016_guess* out);   // out back in EAX; callee pops 4
};

// The same 16-byte rect as SuiteRect016_guess, with a constructor, so a return can build it in the return slot.
struct SuiteRectCtor016_guess {
    int left_guess;                    // +0x00
    int top_guess;                     // +0x04
    int right_guess;                   // +0x08
    int bottom_guess;                  // +0x0C
    SuiteRectCtor016_guess(int l, int t, int r, int b)
        : left_guess(l), top_guess(t), right_guess(r), bottom_guess(b) {}
    SuiteRectCtor016_guess(const SuiteRectCtor016_guess& o)
        : left_guess(o.left_guess), top_guess(o.top_guess), right_guess(o.right_guess), bottom_guess(o.bottom_guess) {}
};

// Relative placement of a window: parent at +0x28, Location at +0x3C, WindowStyle at +0x64, and the four
// offsets (top +0x9C, bottom +0xA0, left +0xA4, right +0xA8), each with a flag byte at +0xAC..+0xAF.
struct SuiteWndRelRect016_guess {
    char pad000_guess[0x28];                   // +0x000
    SuiteWndRelRect016_guess* parent_guess;    // +0x028
    char pad02C_guess[0x3C - 0x2C];            // +0x02C
    SuiteRectCtor016_guess location_guess;     // +0x03C
    char pad04C_guess[0x64 - 0x4C];            // +0x04C
    unsigned int style_guess;                  // +0x064
    char pad068_guess[0x9C - 0x68];            // +0x068
    int field9C_guess;                         // +0x09C
    int fieldA0_guess;                         // +0x0A0
    int fieldA4_guess;                         // +0x0A4
    int fieldA8_guess;                         // +0x0A8
    unsigned char flagAC_guess;                // +0x0AC
    unsigned char flagAD_guess;                // +0x0AD
    unsigned char flagAE_guess;                // +0x0AE
    unsigned char flagAF_guess;                // +0x0AF

    SuiteRectCtor016_guess GetRelativeRect_guess();
    SuiteRectCtor016_guess GetScreenRect_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1004D1F0
// FUNCTION: TITANIUM 0x0059D860
// Computes the window's parent-relative rectangle from its edge anchor flags, else the stored location.
SuiteRectCtor016_guess SuiteWndRelRect016_guess::GetRelativeRect_guess() {
    SuiteWndRelRect016_guess* parent;
    if ((style_guess & 0x100) != 0 && (style_guess & 0x80) != 0 && (parent = parent_guess) != 0) {
        SuiteRect016_guess p;
        ((SuiteWndSlots57_guess*)parent)->Slot57_guess(&p);
        int left;
        int top;
        int right;
        int bottom;
        if (flagAE_guess != 0) {
            left = fieldA4_guess;
        } else {
            left = p.right_guess - fieldA4_guess - p.left_guess;
        }
        if (flagAF_guess != 0) {
            right = fieldA8_guess;
        } else {
            right = p.right_guess - fieldA8_guess - p.left_guess;
        }
        if (flagAC_guess != 0) {
            top = field9C_guess;
        } else {
            top = p.bottom_guess - field9C_guess - p.top_guess;
        }
        if (flagAD_guess != 0) {
            bottom = fieldA0_guess;
        } else {
            bottom = p.bottom_guess - fieldA0_guess - p.top_guess;
        }
        return SuiteRectCtor016_guess(left, top, right, bottom);
    }
    return location_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D2F0
// @early-stop: budget, structural ndiff=10, first-diff shape
// FUNCTION: TITANIUM 0x0059D960
// Converts the window's relative rectangle to screen coordinates using the parent's origin and scroll offsets.
SuiteRectCtor016_guess SuiteWndRelRect016_guess::GetScreenRect_guess() {
    if ((style_guess & 0x80) != 0 && parent_guess != 0) {
        SuiteRectCtor016_guess rect = GetRelativeRect_guess();
        SuiteWndRelRect016_guess* parent = parent_guess;
        if ((parent->style_guess & 3) != 0) {
            SuiteScrollWnd016_guess* scroll = (SuiteScrollWnd016_guess*)parent;
            rect.left_guess -= scroll->hPos_guess;
            rect.right_guess -= scroll->hPos_guess;
            rect.top_guess -= scroll->vPos_guess;
            rect.bottom_guess -= scroll->vPos_guess;
        }
        SuiteRect016_guess screen;
        ((SuiteWndSlots57_guess*)parent)->Slot57_guess(&screen);
        rect.left_guess += screen.left_guess;
        rect.right_guess += screen.left_guess;
        rect.top_guess += screen.top_guess;
        rect.bottom_guess += screen.top_guess;
        return rect;
    }
    return location_guess;
}

// The child's vtable through slot 15: slots 0-12 are placeholders, slots 13-15 take the forwarded pair
// and pop 8 (the tail jump passes the caller's arguments on).
struct SuiteWndSlots15_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual int Slot13_guess(int a, int b);   // +0x34
    virtual int Slot14_guess(int a, int b);   // +0x38
    virtual int Slot15_guess(int a, int b);   // +0x3C
};

// FUNCTION: TITANIUM_EQMAIN 0x1004D3A0
// FUNCTION: TITANIUM 0x0059DA10
int SuiteWnd_guess::ForwardChild13_guess(int a, int b) {
    if (child_guess != 0)
        return ((SuiteWndSlots15_guess*)child_guess)->Slot13_guess(a, b);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D3C0
// FUNCTION: TITANIUM 0x0059DA30
int SuiteWnd_guess::ForwardChild14_guess(int a, int b) {
    if (child_guess != 0)
        return ((SuiteWndSlots15_guess*)child_guess)->Slot14_guess(a, b);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D3E0
// FUNCTION: TITANIUM 0x0059DA50
int SuiteWnd_guess::ForwardChild15_guess(int a, int b) {
    if (child_guess != 0)
        return ((SuiteWndSlots15_guess*)child_guess)->Slot15_guess(a, b);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D400
// FUNCTION: TITANIUM 0x0059DA70
int SuiteWnd_guess::ForwardSlot16_guess(int a, int b) {
    if (child_guess != 0)
        return child_guess->Slot16_guess(a, b);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D420
// FUNCTION: TITANIUM 0x0059DA90
int SuiteWnd_guess::ForwardSlot17_guess(int a, int b) {
    if (child_guess != 0)
        return child_guess->Slot17_guess(a, b);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D440
// FUNCTION: TITANIUM 0x0059DAB0
int SuiteWnd_guess::ForwardSlot18_guess(int a, int b) {
    if (child_guess != 0)
        return child_guess->Slot18_guess(a, b);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D460
// FUNCTION: TITANIUM 0x0059DAD0
int SuiteWnd_guess::ForwardSlot19_guess(int a, int b) {
    return child_guess != 0 ? child_guess->Slot19_guess(a, b) : 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D480
// FUNCTION: TITANIUM 0x0059DAF0
int SuiteWnd_guess::ForwardSlot20_guess(int a, int b) {
    return child_guess != 0 ? child_guess->Slot20_guess(a, b) : 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D4A0
// FUNCTION: TITANIUM 0x0059DB10
// Thunk: passes a sender, message and data call to the parent window's virtual slot 32 when a parent exists.
int SuiteWnd_guess::ForwardSlot32_guess(int a, int b, int c) {
    return child_guess != 0 ? child_guess->Slot32_guess(a, b, c) : 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D4C0
// FUNCTION: TITANIUM 0x0059DB30
int SuiteWnd_guess::ForwardSlot21_guess(int a, int b) {
    if (child_guess != 0)
        return child_guess->Slot21_guess(a, b);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D4E0
// FUNCTION: TITANIUM 0x0059DB50
int SuiteWnd_guess::ForwardSlot22_guess(int a, int b) {
    if (child_guess != 0)
        return child_guess->Slot22_guess(a, b);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D500
// FUNCTION: TITANIUM 0x0059DB70
int SuiteWnd_guess::ForwardSlot23_guess(int a, int b) {
    if (child_guess != 0)
        return child_guess->Slot23_guess(a, b);
    return 0;
}

// RaiseToTop (defined above) as SetZLayer calls it: out of line, as the original has it.
struct SuiteRaiseCall016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004CA10 SuiteRaiseCall016_guess::RaiseToTop_guess
    // EXTERNAL: TITANIUM 0x0059D080 SuiteRaiseCall016_guess::RaiseToTop_guess
    void RaiseToTop_guess(int flag);
};

// Window with its z-layer at +0xC0.
struct SuiteWndZ016_guess {
    char pad000_guess[0xC0];           // +0x000
    int zLayer_guess;                  // +0x0C0
    void SetZLayer_guess(int z);
};

// FUNCTION: TITANIUM_EQMAIN 0x1004D520
// FUNCTION: TITANIUM 0x0059DB90
// Sets the window's z-order layer and brings the window to the top of the stack.
void SuiteWndZ016_guess::SetZLayer_guess(int z) {
    zLayer_guess = z;
    ((SuiteRaiseCall016_guess*)this)->RaiseToTop_guess(0);
}

// The mouse-over walk: parent at +0x28, MouseOver at +0x62.
struct SuiteWndMouse016_guess {
    char pad000_guess[0x28];           // +0x000
    SuiteWndMouse016_guess* parent_guess;  // +0x028
    char pad02C_guess[0x62 - 0x2C];    // +0x02C
    bool mouseOver_guess;              // +0x062
    void SetMouseOver(bool flag);
};

// FUNCTION: TITANIUM_EQMAIN 0x1004D540
// FUNCTION: TITANIUM 0x0059DBD0
// Sets the window's mouse-over flag; a set also marks every ancestor window as mouse-overed.
void SuiteWndMouse016_guess::SetMouseOver(bool flag) {
    mouseOver_guess = flag;
    if (flag && parent_guess != 0)
        parent_guess->SetMouseOver(flag);
}

// FUNCTION: TITANIUM 0x0059DBB0
// Sets the window's first-child pointer and marks the child link as up to date.
void SuiteWnd016_guess::SetFirstChildPointer(SuiteWnd016_guess* child) {
    children_guess = child;
    field34_guess = 1;
}

// FUNCTION: TITANIUM 0x0059DBC0
// Sets the window's next-sibling pointer and marks the sibling link as up to date.
void SuiteWnd016_guess::SetNextSibPointer(SuiteWnd016_guess* sib) {
    nextSib_guess = sib;
    field35_guess = 1;
}

// A key code (Key ctor, GetName returns the key's text through a hidden pointer).
struct SuiteKey016_guess {
    int code_guess;                           // +0x00
    // EXTERNAL: TITANIUM 0x005BA4B0 SuiteKey016_guess::SuiteKey016_guess
    SuiteKey016_guess(int code_guess);
    // EXTERNAL: TITANIUM 0x005BA560 SuiteKey016_guess::GetName_guess
    CXStr GetName_guess() const;
};

// CXStr::Append(const CXStr&) on a string the caller owns.
struct SuiteTipAppend016_guess {
    // EXTERNAL: TITANIUM 0x00572C10 SuiteTipAppend016_guess::Append_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 SuiteTipAppend016_guess::Append_guess
    void Append_guess(const CXStr& text_guess);
};

// The window's key tooltip: the tooltip text at +0x78, the key-free text at +0x98.
struct SuiteKeyTip016_guess {
    char pad000_guess[0x78];                  // +0x000
    CXStr tooltip_guess;                      // +0x078
    char pad07C_guess[0x98 - 0x7C];           // +0x07C
    CXStr keyTip_guess;                       // +0x098
    void SetKeyTooltip(int key1_guess, int key2_guess);
};

// FUNCTION: TITANIUM 0x0059DBF0
// Appends the bound key's name in angle brackets to the key-tip text and stores it as the window tooltip.
void SuiteKeyTip016_guess::SetKeyTooltip(int key1_guess, int key2_guess) {
    CXStr tip_guess = keyTip_guess;
    if (key1_guess > 0 || key2_guess > 0) {
        SuiteKey016_guess key_guess(key1_guess > 0 ? key1_guess : key2_guess);
        if (tip_guess.Ptr != 0 && tip_guess.Ptr->length > 0) {
            tip_guess += " ";
        }
        tip_guess += "<";
        ((SuiteTipAppend016_guess*)&tip_guess)->Append_guess(key_guess.GetName_guess());
        tip_guess += ">";
        tooltip_guess = tip_guess;
    }
}

// The parent window's vtable through slot 25 (the base implementation pops 12 bytes).
struct SuiteWndSlots25_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot20_guess();
    virtual void Slot21_guess();
    virtual void Slot22_guess();
    virtual void Slot23_guess();
    virtual void Slot24_guess();
    virtual int Slot25_guess(int a, int b, int c);   // +0x64: callee pops 12
};

// Window lineage as these three functions read it: parent at +0x28, WindowStyle at +0x64,
// border-template pointer at +0xC8.
struct SuiteWndLineage_guess {
    char pad00_guess[0x28];                    // +0x00
    SuiteWndLineage_guess* parent_guess;       // +0x28
    char pad2C_guess[0x64 - 0x2C];             // +0x2C
    unsigned int style64_guess;                // +0x64
    char pad68_guess[0xC8 - 0x68];             // +0x68
    int* border_guess;                         // +0xC8
    bool IsDescendantOf016_guess(SuiteWndLineage_guess* wnd);
    int HandleKeyboardMsg016_guess(int a, int b, int c);
    int* GetBorderFrame016_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1004D0D0
// FUNCTION: TITANIUM 0x0059D740
// Tests whether this window is a strict descendant of the given window by walking up the parent chain.
bool SuiteWndLineage_guess::IsDescendantOf016_guess(SuiteWndLineage_guess* wnd) {
    if (wnd != this) {
        for (SuiteWndLineage_guess* p = this; p != 0; p = p->parent_guess) {
            if (p == wnd)
                return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D100
// FUNCTION: TITANIUM 0x0059D770
// Thunk: passes a three-argument message to the parent window's virtual slot 25 when a parent exists.
int SuiteWndLineage_guess::HandleKeyboardMsg016_guess(int a, int b, int c) {
    SuiteWndLineage_guess* parent = parent_guess;
    if (parent != 0)
        return ((SuiteWndSlots25_guess*)parent)->Slot25_guess(a, b, c);
    return -1;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004D120
// FUNCTION: TITANIUM 0x0059D790
// Returns the window's border frame when the border style bit (0x40) is set, otherwise null.
int* SuiteWndLineage_guess::GetBorderFrame016_guess() {
    if ((style64_guess & 0x40) != 0 && border_guess != 0)
        return border_guess + 0x93;
    return 0;
}

// A 16-byte rect with a member-wise copy, as the inner rect copies it.
struct SuiteInnerRect016_guess {
    int left_guess;                    // +0x00
    int top_guess;                     // +0x04
    int right_guess;                   // +0x08
    int bottom_guess;                  // +0x0C
    SuiteInnerRect016_guess() {}
    SuiteInnerRect016_guess(const SuiteInnerRect016_guess& o)
        : left_guess(o.left_guess), top_guess(o.top_guess), right_guess(o.right_guess), bottom_guess(o.bottom_guess) {}
};

// The border frame's rect call: a rect by value, returned through a hidden pointer (callee pops 0x14).
struct SuiteBorderFrame016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100711B0 SuiteBorderFrame016_guess::CalcRect016_guess
    // EXTERNAL: TITANIUM 0x005C03E0 SuiteBorderFrame016_guess::CalcRect016_guess
    SuiteInnerRect016_guess CalcRect016_guess(SuiteInnerRect016_guess rc);
};

// The window as the inner rect reads it; both calls stay out of line, as the original has them.
struct SuiteWndInner016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 SuiteWndInner016_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 SuiteWndInner016_guess::GetScreenRect_guess
    SuiteInnerRect016_guess GetScreenRect_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D120 SuiteWndInner016_guess::GetBorderFrame016_guess
    // EXTERNAL: TITANIUM 0x0059D790 SuiteWndInner016_guess::GetBorderFrame016_guess
    SuiteBorderFrame016_guess* GetBorderFrame016_guess() const;
    SuiteInnerRect016_guess GetInnerRect_guess() const;
};

// FUNCTION: TITANIUM_EQMAIN 0x1004D980
// @early-stop: budget, structural ndiff=15, first-diff shape
// FUNCTION: TITANIUM 0x0059E130
// Returns the window's inner content rectangle: its screen rect shrunk by the border frame's insets.
SuiteInnerRect016_guess SuiteWndInner016_guess::GetInnerRect_guess() const {
    SuiteInnerRect016_guess rect = GetScreenRect_guess();
    SuiteBorderFrame016_guess* frame = GetBorderFrame016_guess();
    SuiteInnerRect016_guess result;
    if (frame != 0)
        result = frame->CalcRect016_guess(rect);
    else
        result = rect;
    return result;
}

// The window's paged table as IsType reads it: count at +0xCC, mask at +0xD4, shift at +0xD8, pages at +0xDC.
struct SuiteWndPaged_guess {
    char pad000_guess[0xCC];           // +0x000
    int count_guess;                   // +0x0CC
    char pad0D0_guess[0xD4 - 0xD0];    // +0x0D0
    unsigned int mask_guess;           // +0x0D4
    int shift_guess;                   // +0x0D8
    int** pages_guess;                 // +0x0DC
    bool Contains016_guess(int value);
};

// FUNCTION: TITANIUM_EQMAIN 0x100504C0
// FUNCTION: TITANIUM 0x005A1010
// Checks whether the given value is in the window's integer list; what the list holds is unknown.
bool SuiteWndPaged_guess::Contains016_guess(int value) {
    int count = count_guess;
    for (int i = 0; i < count; i++) {
        if (pages_guess[i >> shift_guess][i & mask_guess] == value)
            return true;
    }
    return false;
}

// The frame alpha global: the draw pass scales it for a window and restores it at the end.
#define g_frameAlpha_guess SUITE_GLOBAL(unsigned char, 0x00799418, 0x100D5604)

// The colour helper (cdecl, one colour): returns the colour with its alpha scaled by g_frameAlpha.
// EXTERNAL: TITANIUM 0x0059CC10 ScaleColorAlpha_guess
// EXTERNAL: TITANIUM_EQMAIN 0x1004C5A0 ScaleColorAlpha_guess
unsigned int ScaleColorAlpha_guess(unsigned int color);

// The window as the draw pass reads it. Slots 2, 3, 7 and 8 return an int (negative stops the pass); slot 4 is a
// void notify. dShow at +0x5C, WindowStyle at +0x64, a colour at +0x80, the mode at +0x94, alpha bytes at +0xB0..+0xB2.
struct SuiteDrawAll016_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual int Slot02_guess();
    virtual int Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual int Slot07_guess();
    virtual int Slot08_guess();
    unsigned char pad04_guess[0x58];           // +0x004
    unsigned char dShow_guess;                 // +0x05C
    unsigned char pad5D_guess;                 // +0x05D
    unsigned char field5E_guess;               // +0x05E: the child walk's skip flag
    unsigned char pad5F_guess[0x64 - 0x5F];    // +0x05F
    unsigned int style_guess;                  // +0x064
    unsigned char pad68_guess[0x80 - 0x68];    // +0x068
    unsigned int color80_guess;                // +0x080
    unsigned char pad84_guess[0x94 - 0x84];    // +0x084
    int mode94_guess;                          // +0x094
    unsigned char pad98_guess[0xB0 - 0x98];    // +0x098
    unsigned char alphaB0_guess;               // +0x0B0
    unsigned char alphaFlagB1_guess;           // +0x0B1
    unsigned char alphaB2_guess;               // +0x0B2

    // EXTERNAL: TITANIUM_EQMAIN 0x10050650 SuiteDrawAll016_guess::DrawChildren_guess
    // EXTERNAL: TITANIUM 0x005A11A0 SuiteDrawAll016_guess::DrawChildren_guess
    int DrawChildren_guess();
    int DoAllDrawing_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10050520
// FUNCTION: TITANIUM 0x005A1070
// Renders a window and its children, applying frame opacity, background fill and focus blink handling.
int SuiteDrawAll016_guess::DoAllDrawing_guess() {
    int ret = -1;
    if (dShow_guess == 0)
        return 0;
    unsigned char saved = g_frameAlpha_guess;
    if ((style_guess & 0x800) != 0)
        g_frameAlpha_guess = alphaB0_guess;
    if (alphaFlagB1_guess != 0)
        g_frameAlpha_guess = (unsigned char)((int)alphaB2_guess * (int)g_frameAlpha_guess / 255);
    do {
        switch (mode94_guess) {
        case 1:
            if (Slot08_guess() < 0)
                continue;
            break;
        case 2:
            if ((style_guess & 0x400) == 0) {
                SuiteRect016_guess rect = ((SuiteClip_guess*)this)->GetClientClipRect_guess();
                SuiteDrawColoredCall016_guess((SuiteRectPtr016_guess*)&rect, ScaleColorAlpha_guess(color80_guess), &rect);
            }
            break;
        }
        if (Slot02_guess() < 0)
            break;
        if (Slot03_guess() < 0)
            break;
        DWORD tick = GetTickCount();
        if (g_pSuiteTooltipUi016_guess->mgr_guess->GetFocusWnd_guess() != (void*)this ||
            (tick & 0x200) == 0 || Slot07_guess() >= 0) {
            if (DrawChildren_guess() >= 0) {
                if (((SuiteWndPaged_guess*)this)->Contains016_guess(0xe))
                    Slot04_guess();
                ret = 0;
            }
        }
    } while (0);
    g_frameAlpha_guess = saved;
    return ret;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004CCA0
// FUNCTION: TITANIUM 0x0059D310
int SuiteScrollWnd016_guess::OnVScroll_guess(int code, int pos) {
    int page = ((SuiteWndSlots_guess*)this)->Slot57_guess().Height_guess();
    if (code == 0 || code == 1) {
        vPos_guess = SuiteMax016_guess(0, vPos_guess - 2);
    }
    if (code == 2 || code == 3) {
        int p = vPos_guess + 2;
        if (vLimit_guess < p)
            p = vLimit_guess;
        vPos_guess = p;
    }
    if (code == 4) {
        int p = SuiteMax016_guess(0, pos);
        if (vLimit_guess < p)
            p = vLimit_guess;
        vPos_guess = p;
    }
    if (code == 5) {
        vPos_guess = SuiteMax016_guess(0, vPos_guess - page);
        return 0;
    }
    if (code == 6) {
        int p = vPos_guess + page;
        if (vLimit_guess < p)
            p = vLimit_guess;
        vPos_guess = p;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004CD70
// FUNCTION: TITANIUM 0x0059D3E0
int SuiteScrollWnd016_guess::OnHScroll_guess(int code, int pos) {
    int page = ((SuiteWndSlots_guess*)this)->Slot57_guess().Width_guess();
    if (code == 0 || code == 1) {
        hPos_guess = SuiteMax016_guess(0, hPos_guess - 2);
    }
    if (code == 2 || code == 3) {
        int p = hPos_guess + 2;
        if (hLimit_guess < p)
            p = hLimit_guess;
        hPos_guess = p;
    }
    if (code == 4) {
        int p = SuiteMax016_guess(0, pos);
        if (hLimit_guess < p)
            p = hLimit_guess;
        hPos_guess = p;
    }
    if (code == 5) {
        hPos_guess = SuiteMax016_guess(0, hPos_guess - page);
        return 0;
    }
    if (code == 6) {
        int p = hPos_guess + page;
        if (hLimit_guess < p)
            p = hLimit_guess;
        hPos_guess = p;
    }
    return 0;
}

// The wheel handler's slot table: slot 24 at +0x60 takes the three forwarded arguments and slot 44 at
// +0xB0 takes the scroll pair.
struct SuiteWndWheelSlots_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot20_guess();
    virtual void Slot21_guess();
    virtual void Slot22_guess();
    virtual void Slot23_guess();
    virtual int Slot24_guess(int a, int b, int c);   // +0x60: callee pops 12
    virtual void Slot25_guess();
    virtual void Slot26_guess();
    virtual void Slot27_guess();
    virtual void Slot28_guess();
    virtual void Slot29_guess();
    virtual void Slot30_guess();
    virtual void Slot31_guess();
    virtual void Slot32_guess();
    virtual void Slot33_guess();
    virtual void Slot34_guess();
    virtual void Slot35_guess();
    virtual void Slot36_guess();
    virtual void Slot37_guess();
    virtual void Slot38_guess();
    virtual void Slot39_guess();
    virtual void Slot40_guess();
    virtual void Slot41_guess();
    virtual void Slot42_guess();
    virtual void Slot43_guess();
    virtual int Slot44_guess(int a, int b);          // +0xB0: callee pops 8
    virtual void Slot45_guess();
    virtual void Slot46_guess();
    virtual void Slot47_guess();
    virtual void Slot48_guess();
    virtual void Slot49_guess();
    virtual void Slot50_guess();
    virtual void Slot51_guess();
    virtual void Slot52_guess();
    virtual void Slot53_guess();
    virtual void Slot54_guess();
    virtual void Slot55_guess();
    virtual void Slot56_guess();
    virtual struct SuiteRect016_guess Slot57_guess();
};

// The wheel handler's view of a window: the slot table, the parent at +0x28, WindowStyle at +0x64
// and one more window at +0x154.
struct SuiteWndWheel_guess : SuiteWndWheelSlots_guess {
    char pad04_guess[0x28 - 0x04];             // +0x004
    SuiteWndWheel_guess* parent_guess;         // +0x028
    char pad2C_guess[0x64 - 0x2C];             // +0x02C
    unsigned int style64_guess;                // +0x064
    char pad68_guess[0x154 - 0x68];            // +0x068
    SuiteWndWheel_guess* field154_guess;       // +0x154
    int HandleWheelMove_guess(int x, int delta, int z);
};

// FUNCTION: TITANIUM_EQMAIN 0x100506A0
// FUNCTION: TITANIUM 0x005A11F0
// Handles mouse-wheel input, forwarding it to a wheel-capable parent or scrolling twelve steps.
int SuiteWndWheel_guess::HandleWheelMove_guess(int x, int delta, int z) {
    if ((style64_guess & 1) == 0) {
        if (parent_guess != 0)
            return parent_guess->Slot24_guess(x, delta, z);
        if (((SuiteWndPaged_guess*)this)->Contains016_guess(0xe)) {
            SuiteWndWheel_guess* wnd = field154_guess;
            if (wnd != 0 && (wnd->style64_guess & 1) != 0)
                return wnd->Slot24_guess(x, delta, z);
        }
        return 1;
    }
    if (delta > 0) {
        for (int i = 0; i < 12; i++) {
            if (Slot44_guess(0, 0) != 0)
                return 1;
        }
        return 0;
    }
    if (delta < 0) {
        for (int i = 0; i < 12; i++) {
            if (Slot44_guess(2, 0) != 0)
                return 1;
        }
        return 0;
    }
    return 0;
}

// The body of StartFade is above; this view keeps its call out of line, as the original has it.
struct SuiteFadeCall016_guess {
    // EXTERNAL: TITANIUM 0x0059D0A0 SuiteFadeCall016_guess::StartFade_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1004CA30 SuiteFadeCall016_guess::StartFade_guess
    void StartFade_guess(unsigned char rate, unsigned int duration);
};

#define g_fadeRate016_guess SUITE_GLOBAL(unsigned char, 0x00799420, 0)

// FUNCTION: TITANIUM 0x0059FD80
// Starts a timed window fade, recording its start tick and duration before beginning the fade.
void SuiteWnd016_guess::StartTimedFade_guess(unsigned int value) {
    fieldB4_guess = GetTickCount();
    fieldB8_guess = value;
    fieldBC_guess = 1;
    ((SuiteFadeCall016_guess*)this)->StartFade_guess(g_fadeRate016_guess, 500);
}

// A pair source in the window's block: GetPair (0x1004C740) writes the pair through the caller's pointer.
struct SuitePairView016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C740 SuitePairView016_guess::GetPair_guess
    // EXTERNAL: TITANIUM 0x0059CDB0 SuitePairView016_guess::GetPair_guess
    int* GetPair_guess(int* out);
};

// The window block as GetMinSize reads it: pair sources at +0x20, +0x19C, +0x1C8, +0x1F4 and +0x220.
struct SuiteWndBlockPairs016_guess {
    char pad000_guess[0x20];                  // +0x000
    SuitePairView016_guess pair20_guess;      // +0x020
    char pad021_guess[0x19C - 0x21];          // +0x021
    SuitePairView016_guess pair19C_guess;     // +0x19C
    char pad19D_guess[0x1C8 - 0x19D];         // +0x19D
    SuitePairView016_guess pair1C8_guess;     // +0x1C8
    char pad1C9_guess[0x1F4 - 0x1C9];         // +0x1C9
    SuitePairView016_guess pair1F4_guess;     // +0x1F4
    char pad1F5_guess[0x220 - 0x1F5];         // +0x1F5
    SuitePairView016_guess pair220_guess;     // +0x220
};

// The sub-object at block+0x294: its two totals.
struct SuiteXmlSlots016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10071100 SuiteXmlSlots016_guess::MaxValue24_guess
    // EXTERNAL: TITANIUM 0x005C0330 SuiteXmlSlots016_guess::MaxValue24_guess
    int MaxValue24_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10071160 SuiteXmlSlots016_guess::SumValue28_guess
    // EXTERNAL: TITANIUM 0x005C0390 SuiteXmlSlots016_guess::SumValue28_guess
    int SumValue28_guess();
};

// The border frame (GetBorderFrame's pointer): GetBorderSize (0x1004C440) writes two ints.
struct SuiteBorderSize016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C440 SuiteBorderSize016_guess::GetBorderSize_guess
    // EXTERNAL: TITANIUM 0x004E89FA SuiteBorderSize016_guess::GetBorderSize_guess
    void GetBorderSize_guess(int* out);
};

// The two getters GetMinSize calls out of line.
struct SuiteWndCalls016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D120 SuiteWndCalls016_guess::GetBorderFrame_guess
    // EXTERNAL: TITANIUM 0x0059D790 SuiteWndCalls016_guess::GetBorderFrame_guess
    int* GetBorderFrame_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D140 SuiteWndCalls016_guess::GetBlock294_guess
    // EXTERNAL: TITANIUM 0x0059D7B0 SuiteWndCalls016_guess::GetBlock294_guess
    void* GetBlock294_guess();
};

// The window as GetMinSize reads it: two ints at +0x20/+0x24, the byte at +0x5E, WindowStyle at +0x64,
// the block pointer at +0xC8.
struct SuiteWndMinSize016_guess {
    char pad000_guess[0x20];                  // +0x000
    int field20_guess;                        // +0x020
    int field24_guess;                        // +0x024
    char pad028_guess[0x5E - 0x28];           // +0x028
    unsigned char field5E_guess;              // +0x05E
    char pad05F_guess[0x64 - 0x5F];           // +0x05F
    unsigned int style64_guess;               // +0x064
    char pad068_guess[0xC8 - 0x68];           // +0x068
    SuiteWndBlockPairs016_guess* block_guess; // +0x0C8

    void GetMinSize_guess(SuitePoint016_guess* out);
};

// FUNCTION: TITANIUM_EQMAIN 0x1004F790
// @early-stop: budget, structural ndiff=53, first-diff frame
// FUNCTION: TITANIUM 0x0059FF80
// Computes the window's minimum width and height from stored minimums, border and layout elements.
void SuiteWndMinSize016_guess::GetMinSize_guess(SuitePoint016_guess* out) {
    int a = 0;
    int b = 0;
    int c = 0;
    int minX = 0;
    int minY = 0;
    int tmp[2];
    if (field5E_guess == 0) {
        minX = field20_guess;
        minY = field24_guess;
    }
    unsigned int style = style64_guess;
    int* border = ((SuiteWndCalls016_guess*)this)->GetBorderFrame_guess();
    void* blk = ((SuiteWndCalls016_guess*)this)->GetBlock294_guess();
    if (border != 0) {
        ((SuiteBorderSize016_guess*)border)->GetBorderSize_guess(tmp);
        a = tmp[1];
        b = tmp[0];
    }
    if ((style & 4) != 0 && blk != 0) {
        b += ((SuiteXmlSlots016_guess*)blk)->MaxValue24_guess();
        c = ((SuiteXmlSlots016_guess*)blk)->SumValue28_guess();
        if ((style & 8) != 0 && block_guess != 0)
            c += *block_guess->pair19C_guess.GetPair_guess(tmp);
        if ((style & 0x10000) != 0 && block_guess != 0)
            c += *block_guess->pair1C8_guess.GetPair_guess(tmp);
        if ((style & 0x20) != 0)
            c += *block_guess->pair1F4_guess.GetPair_guess(tmp);
        if ((style & 0x10) != 0)
            c += *block_guess->pair220_guess.GetPair_guess(tmp);
    }
    if (c <= minX)
        c = minX;
    a += c;
    b += minY;
    if ((style & 1) != 0 && block_guess != 0)
        a += *block_guess->pair20_guess.GetPair_guess(tmp);
    out->y_guess = b;
    out->x_guess = a;
}

// The draw helper is the block's sub-object at +4 (the original adds 4 to the block pointer for the call).
struct SuiteDrawQuad016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10074E50 SuiteDrawQuad016_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005BD430 SuiteDrawQuad016_guess::Draw_guess
    int Draw_guess(SuiteRect016_guess* rect, int* colors_guess, int* alpha_guess);
};

struct SuiteDrawBlock016_guess {
    char pad00_guess[4];                      // +0x00
    SuiteDrawQuad016_guess quad_guess;        // +0x04
};

// Window with WindowStyle at +0x64, a colour value at +0x80 and the draw block at +0xC8.
struct SuiteWndDraw016_guess {
    char pad00_guess[0x64];                   // +0x000
    unsigned int style64_guess;               // +0x064
    char pad68_guess[0x80 - 0x68];            // +0x068
    int field80_guess;                        // +0x080
    char pad84_guess[0xC8 - 0x84];            // +0x084
    SuiteDrawBlock016_guess* block_guess;     // +0x0C8
    int DrawBackground_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1004F8F0
// FUNCTION: TITANIUM 0x005A0220
// Draws the window background texture over its client area unless the style suppresses it.
int SuiteWndDraw016_guess::DrawBackground_guess() {
    int result_guess = -1;
    if ((style64_guess & 0x400) == 0) {
        SuiteRect016_guess rect = ((SuiteClip_guess*)this)->GetClientClipRect_guess();
        int alpha_guess[4] = {0xff000000, 0xff000000, 0xff000000, 0xff000000};
        int colors_guess[4] = {field80_guess, field80_guess, field80_guess, field80_guess};
        if (block_guess->quad_guess.Draw_guess(&rect, colors_guess, alpha_guess) >= 0)
            result_guess = 0;
    } else {
        result_guess = 0;
    }
    return result_guess;
}

// The window as Move reads it: child at +0x28, Location (a rect) at +0x3C, WindowStyle at +0x64.
struct SuiteMoveWnd016_guess {
    char pad000_guess[0x28];                   // +0x000
    SuiteWndSlots_guess* child_guess;          // +0x028
    char pad02C_guess[0x3C - 0x2C];            // +0x02C
    SuiteRect016_guess location_guess;         // +0x03C
    char pad04C_guess[0x64 - 0x4C];            // +0x04C
    unsigned int style64_guess;                // +0x064
    void Move_guess(SuitePoint016_guess* pt);
    int SetRect_guess(SuiteRect016_guess* rect);
    // CXWnd::Resize: the screen rect at the new size, placed through SetRect.
    int Resize_guess(int width, int height);
    void MoveToOrigin_guess();
    void Right();
    void MoveToBottomLeft_guess();
    void CenterX_guess();
    void CenterY_guess();
    void CenterXY_guess();
};

// Move keeps the rect's size and puts its top-left at the point. The child gets the new rect when style 0x1000 is set,
// then the window's screen rect goes to its slot 36 after the manager's invalidate.
// FUNCTION: TITANIUM_EQMAIN 0x1004F2C0
// FUNCTION: TITANIUM 0x0059FA70
// Moves the window to a new screen position, preserving its current size and refreshing its rect.
void SuiteMoveWnd016_guess::Move_guess(SuitePoint016_guess* pt) {
    SuiteRect016_guess* rect = &location_guess;
    int width = rect->right_guess - rect->left_guess;
    int height = rect->bottom_guess - rect->top_guess;
    rect->left_guess = pt->x_guess;
    rect->top_guess = pt->y_guess;
    rect->right_guess = pt->x_guess + width;
    rect->bottom_guess = pt->y_guess + height;
    if ((style64_guess & 0x1000) != 0 && child_guess != 0) {
        child_guess->Slot52_guess(0, this, rect);
    }
    SuiteRect016_guess screen = ((SuiteClip_guess*)this)->GetScreenRect_guess();
    g_pSuiteTooltipUi016_guess->mgr_guess->Invalidate_guess();
    ((SuiteWndSlots_guess*)this)->Slot36_guess(&screen);
}

// Puts the window's right edge at the manager's width and centres it vertically.
// FUNCTION: TITANIUM 0x005A05F0
// Places the window at the right edge of the screen, vertically centered.
void SuiteMoveWnd016_guess::Right() {
    SuitePoint016_guess pt;
    SuiteRect016_guess rect = ((SuiteClip_guess*)this)->GetScreenRect_guess();
    SuiteTooltipMgr016_guess* mgr = g_pSuiteTooltipUi016_guess->mgr_guess;
    pt.x_guess = mgr->fieldEC_guess - rect.Width_guess();
    pt.y_guess = (mgr->fieldF0_guess - rect.Height_guess()) / 2;
    Move_guess(&pt);
}

// Moves the window to the origin (0, 0) and keeps its size.
// FUNCTION: TITANIUM 0x005A06A0
// Moves the window to the screen origin at (0,0).
void SuiteMoveWnd016_guess::MoveToOrigin_guess() {
    SuitePoint016_guess pt;
    pt.x_guess = 0;
    pt.y_guess = 0;
    Move_guess(&pt);
}

// x = 0, y = screen height minus the window height (the window's bottom edge on the screen's bottom).
// FUNCTION: TITANIUM 0x005A06C0
// Places the window at the bottom-left corner of the screen.
void SuiteMoveWnd016_guess::MoveToBottomLeft_guess() {
    int screenHeight = g_pSuiteTooltipUi016_guess->mgr_guess->fieldF0_guess;
    SuitePoint016_guess pt;
    pt.x_guess = 0;
    SuiteShowRect_guess rect;
    SuiteShowRect_guess* r = ((SuiteShow016_guess*)this)->GetScreenRect_guess(&rect);
    pt.y_guess = r->top_guess - r->bottom_guess + screenHeight;
    Move_guess(&pt);
}

// The rect is copied first and the child gets the copy. The screen rect's size goes to slot 37 when the new size
// differs from it. The manager invalidates, then slot 36 gets the screen rect and its result is returned.
// FUNCTION: TITANIUM_EQMAIN 0x1004F350
// FUNCTION: TITANIUM 0x0059FB00
// Moves and resizes the window to the requested rectangle, rejecting sizes below its minimum.
int SuiteMoveWnd016_guess::SetRect_guess(SuiteRect016_guess* rect) {
    SuiteSize016_guess min_guess;
    ((SuiteWndSlots_guess*)this)->Slot58_guess(&min_guess);
    SuiteRect016_guess copy_guess = *rect;
    if (copy_guess.Width_guess() >= min_guess.cx_guess && copy_guess.Height_guess() >= min_guess.cy_guess) {
        if ((style64_guess & 0x1000) != 0 && child_guess != 0) {
            child_guess->Slot52_guess(0, this, &copy_guess);
        }
        SuiteRect016_guess screen_guess = ((SuiteClip_guess*)this)->GetScreenRect_guess();
        location_guess.left_guess = copy_guess.left_guess;
        location_guess.top_guess = copy_guess.top_guess;
        location_guess.right_guess = copy_guess.right_guess;
        location_guess.bottom_guess = copy_guess.bottom_guess;
        if (copy_guess.Height_guess() != screen_guess.Height_guess() ||
            copy_guess.Width_guess() != screen_guess.Width_guess()) {
            ((SuiteWndSlots_guess*)this)->Slot37_guess(screen_guess.Width_guess(), screen_guess.Height_guess());
        }
        g_pSuiteTooltipUi016_guess->mgr_guess->Invalidate_guess();
        return ((SuiteWndSlots_guess*)this)->Slot36_guess(&screen_guess);
    }
    return 0;
}

// The window's vtable through slot 58 (slots 0-57 as SuiteWndSlots57_guess). Slot 58 is GetMinSize: it fills the
// size through its pointer argument and returns that pointer in EAX; callee pops 4.
struct SuiteWndMinSlots016_guess : SuiteWndSlots57_guess {
    virtual SuiteSize016_guess* Slot58_guess(SuiteSize016_guess* out);   // +0xE8
};

// A 16-byte rect built from a origin and a size: the constructor stores left and top, then reads the size.
struct SuiteRectBySize016_guess {
    int left_guess;                    // +0x00
    int top_guess;                     // +0x04
    int right_guess;                   // +0x08
    int bottom_guess;                  // +0x0C
    SuiteRectBySize016_guess(int l, int t, const SuiteSize016_guess& sz)
        : left_guess(l), top_guess(t), right_guess(l + sz.cx_guess), bottom_guess(t + sz.cy_guess) {}
    SuiteRectBySize016_guess(const SuiteRectBySize016_guess& o)
        : left_guess(o.left_guess), top_guess(o.top_guess), right_guess(o.right_guess), bottom_guess(o.bottom_guess) {}
};

// Window rect and minimum size: GetScreenRect fills the rect through its pointer and returns it in EAX.
struct SuiteWndMinimized016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 SuiteWndMinimized016_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 SuiteWndMinimized016_guess::GetScreenRect_guess
    SuiteRect016_guess* GetScreenRect_guess(SuiteRect016_guess* out) const;
    SuiteRectBySize016_guess GetMinimizedRect_guess();
};

// The minimized rect: the screen origin plus the minimum size.
// FUNCTION: TITANIUM_EQMAIN 0x1004F450
// FUNCTION: TITANIUM 0x0059FC00
// Builds the minimized window rectangle from its screen position and minimum size.
SuiteRectBySize016_guess SuiteWndMinimized016_guess::GetMinimizedRect_guess() {
    SuiteRect016_guess screen;
    SuiteRect016_guess* r = GetScreenRect_guess(&screen);
    int left = r->left_guess;
    int top = r->top_guess;
    SuiteSize016_guess size;
    SuiteSize016_guess* s = ((SuiteWndMinSlots016_guess*)this)->Slot58_guess(&size);
    return SuiteRectBySize016_guess(left, top, *s);
}

// The placement a window's place call takes: the table index at +0x24, the relative flag byte at +0x28, the origin
// at +0x48/+0x4C and the size at +0x6C/+0x70.
struct SuitePlace016_guess {
    char pad000_guess[0x24];                  // +0x000
    int index_guess;                          // +0x024
    unsigned char relative_guess;             // +0x028
    char pad029_guess[0x48 - 0x29];           // +0x029
    int x_guess;                              // +0x048
    int y_guess;                              // +0x04C
    char pad050_guess[0x6C - 0x50];           // +0x050
    int w_guess;                              // +0x06C
    int h_guess;                              // +0x070
};

// The rect is the placement's origin and size, moved by the parent's screen origin when the flag is set. The window
// takes it through SetRect, then the table entry at the index goes to slot 62.
// FUNCTION: TITANIUM_EQMAIN 0x1004FC30
// @early-stop: budget, diff ndiff=5, first-diff shape
// FUNCTION: TITANIUM 0x005A0780
// Applies a placement record to the window, resolving parent-relative coordinates and selecting its table entry.
void SuiteWnd016_guess::PlaceRect_guess(SuitePlace016_guess* place) {
    int x = place->x_guess;
    int y = place->y_guess;
    SuiteShowRect_guess rects[2];
    rects[0].left_guess = x;
    rects[0].top_guess = y;
    rects[0].right_guess = x + place->w_guess;
    rects[0].bottom_guess = y + place->h_guess;
    SuiteWndSlots57_guess* parent = (SuiteWndSlots57_guess*)parent_guess;
    if (parent != 0 && place->relative_guess != 0) {
        SuiteRect016_guess* screen = parent->Slot57_guess((SuiteRect016_guess*)&rects[1]);
        int screenLeft = screen->left_guess;
        int screenTop = screen->top_guess;
        rects[0].left_guess = screenLeft + x;
        rects[0].right_guess += screenLeft;
        rects[0].top_guess = screenTop + y;
        rects[0].bottom_guess += screenTop;
    }
    ((SuiteMoveWnd016_guess*)this)->SetRect_guess((SuiteRect016_guess*)&rects[0]);
    int index = place->index_guess;
    SuiteTooltipMgr016_guess* mgr = g_pSuiteTooltipUi016_guess->mgr_guess;
    SuiteEntryTable016_guess* table = &mgr->entries_guess;
    if (index < table->count_guess && index >= 0 && table->table_guess != 0) {
        void* entry = table->table_guess[index];
        if (entry != 0)
            ((SuiteWndSlots_guess*)this)->Slot62_guess(entry);
        return;
    }
    SuiteThrowPlace016_guess();
}

// Centers the window across the screen: x = (screen width - window width) / 2, y = 0. The rect buffer takes the
// screen rect first, then holds the new point that Move reads.
// FUNCTION: TITANIUM 0x005A0540
// Centers the window horizontally and moves its top edge to the top of the screen.
void SuiteMoveWnd016_guess::CenterX_guess() {
    int screenW = g_pSuiteTooltipUi016_guess->mgr_guess->fieldEC_guess;
    SuiteRect016_guess rect;
    SuiteRect016_guess* r = ((SuiteWndMinimized016_guess*)this)->GetScreenRect_guess(&rect);
    rect.left_guess = (int)((unsigned int)(r->left_guess - r->right_guess + screenW) >> 1);
    rect.top_guess = 0;
    Move_guess((SuitePoint016_guess*)&rect);
}

// Centers the window vertically: x = 0, y = (screen height - window height) / 2. The point is built first, then
// the rect takes the screen rect.
// FUNCTION: TITANIUM 0x005A0650
// Centers the window vertically and moves its left edge to the left of the screen.
void SuiteMoveWnd016_guess::CenterY_guess() {
    int screenH = g_pSuiteTooltipUi016_guess->mgr_guess->fieldF0_guess;
    SuitePoint016_guess pt;
    pt.x_guess = 0;
    SuiteRect016_guess rect;
    SuiteRect016_guess* r = ((SuiteWndMinimized016_guess*)this)->GetScreenRect_guess(&rect);
    pt.y_guess = (int)((unsigned int)(r->top_guess - r->bottom_guess + screenH) >> 1);
    Move_guess(&pt);
}

// Centers the window on the screen: x = (screen width - (right - left)) / 2, y = screen height - (bottom - top).
// The point goes to Move, which keeps the size.
// FUNCTION: TITANIUM 0x005A0590
// Centers the window horizontally and aligns its bottom edge with the bottom of the screen.
void SuiteMoveWnd016_guess::CenterXY_guess() {
    SuitePoint016_guess pt;
    SuiteRect016_guess rect;
    ((SuiteWndMinimized016_guess*)this)->GetScreenRect_guess(&rect);
    SuiteTooltipMgr016_guess* mgr = g_pSuiteTooltipUi016_guess->mgr_guess;
    pt.x_guess = (int)((unsigned int)(mgr->fieldEC_guess - rect.right_guess + rect.left_guess) >> 1);
    pt.y_guess = mgr->fieldF0_guess - rect.bottom_guess + rect.top_guess;
    Move_guess(&pt);
}

// The XML data manager the SIDL manager keeps at +0x114: a packed id looks up a node.
struct SuiteXmlNode016_guess;

struct SuiteXmlDataMgr016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10072310 SuiteXmlDataMgr016_guess::GetXMLData_guess
    // EXTERNAL: TITANIUM 0x005C3070 SuiteXmlDataMgr016_guess::GetXMLData_guess
    SuiteXmlNode016_guess* GetXMLData_guess(int id_guess, int index_guess);
};

// The SIDL manager singleton: the XML data manager at +0x114.
struct SuiteSidlMgr016_guess {
    char pad000_guess[0x114];                   // +0x000
    SuiteXmlDataMgr016_guess xml_114_guess;     // +0x114
};

#define g_sidlMgr016_guess SUITE_GLOBAL(SuiteSidlMgr016_guess*, 0x0099D3F4, 0x102E2874)

// The node's name at +0x20 (Match is the CXStr compare at 0x10043D60).
struct SuiteXmlStr016_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 SuiteXmlStr016_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 SuiteXmlStr016_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

struct SuiteXmlNode016_guess {
    char pad000_guess[0x20];                    // +0x000
    SuiteXmlStr016_guess name_20_guess;         // +0x020
};

// The child walk as this caller sees it: out of line, as the original has it (its body is elsewhere).
struct SuiteWndWalk016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004CAA0 SuiteWndWalk016_guess::GetFirstChildWnd_guess
    // EXTERNAL: TITANIUM 0x0059D110 SuiteWndWalk016_guess::GetFirstChildWnd_guess
    SuiteWnd016_guess* GetFirstChildWnd_guess();
};

// The hit-test walk's view of a window: show at +0x5C, the hidden flag at +0x5E, WindowStyle at +0x64.
struct SuiteWndAt016_guess {
    char pad000_guess[0x5C];                  // +0x000
    unsigned char show_guess;                 // +0x05C
    unsigned char pad5D_guess;                // +0x05D
    unsigned char flag5E_guess;               // +0x05E
    char pad5F_guess[0x64 - 0x5F];            // +0x05F
    unsigned int style64_guess;               // +0x064
    SuiteWndAt016_guess* GetChildWndAt(SuitePoint016_guess* pt);
};

// The deepest visible child whose slot 54 hit code is neither 0 nor 1.
// FUNCTION: TITANIUM_EQMAIN 0x1004F710
// FUNCTION: TITANIUM 0x0059FF00
// Finds the deepest visible child window under a screen point, skipping children that opt out of hit testing.
SuiteWndAt016_guess* SuiteWndAt016_guess::GetChildWndAt(SuitePoint016_guess* pt) {
    SuiteWndAt016_guess* found = 0;
    if (flag5E_guess != 0)
        return 0;
    SuiteWndAt016_guess* child = (SuiteWndAt016_guess*)((SuiteWndWalk016_guess*)this)->GetFirstChildWnd_guess();
    for (; child != 0; child = (SuiteWndAt016_guess*)((SuiteWndSib016_guess*)child)->GetNextSib_guess()) {
        if ((child->style64_guess & 0x8000) == 0 && child->show_guess != 0) {
            int key = 0;
            ((SuiteWndSlots_guess*)child)->Slot54_guess(pt, &key);
            if (key != 0 && key != 1) {
                found = child;
                SuiteWndAt016_guess* sub = child->GetChildWndAt(pt);
                if (sub != 0)
                    found = sub;
            }
        }
    }
    return found;
}

// The child walk: each child's draw (0x10050520) in turn, stopping at a negative result. Returns -1 or 0.
// FUNCTION: TITANIUM_EQMAIN 0x10050650
// @early-stop: budget, structural ndiff=10, first-diff shape
// FUNCTION: TITANIUM 0x005A11A0
// Draws all child windows in order, stopping at the first child that fails to draw.
int SuiteDrawAll016_guess::DrawChildren_guess() {
    int result_guess = -1;
    if (field5E_guess == 0) {
        SuiteWnd016_guess* child = ((SuiteWndWalk016_guess*)this)->GetFirstChildWnd_guess();
        for (; child != 0; child = ((SuiteWnd016_guess*)this)->GetNextSib_guess(child)) {
            if (((SuiteDrawAll016_guess*)child)->DoAllDrawing_guess() < 0)
                break;
        }
        if (child == 0)
            return 0;
    } else {
        result_guess = 0;
    }
    return result_guess;
}

// FUNCTION: TITANIUM 0x005A02A0
// Detaches the window from its parent and notifies the UI manager for each child.
int SuiteWnd016_guess::ClearChildren_guess() {
    field84_guess = 1;
    field5C_guess = 0;
    field88_guess = 0;
    for (SuiteWnd016_guess* c = ((SuiteWndWalk016_guess*)this)->GetFirstChildWnd_guess(); c != 0; c = GetNextSib_guess(c))
        g_pSuiteTooltipUi016_guess->mgr_guess->Notify005AEA70_guess(c);
    parent_guess = 0;
    return 0;
}

// The screen rect keeps its top-left and takes the new size; SetRect places it. Returns 0.
// FUNCTION: TITANIUM_EQMAIN 0x1004FD00
// FUNCTION: TITANIUM 0x005A0850
// Resizes the window around its current top-left corner to the given width and height.
int SuiteMoveWnd016_guess::Resize_guess(int width, int height) {
    SuiteRect016_guess rect = ((SuiteClip_guess*)this)->GetScreenRect_guess();
    rect.right_guess = rect.left_guess + width;
    rect.bottom_guess = rect.top_guess + height;
    SetRect_guess(&rect);
    return 0;
}

// Walks the children: first the XML names (a packed id looks the node up), then the grandchildren.
// FUNCTION: TITANIUM_EQMAIN 0x1004FD50
// FUNCTION: TITANIUM 0x005A08A0
// Recursively searches child windows for the first whose XML node name matches, then returns it.
SuiteWnd016_guess* SuiteWnd016_guess::FindChild_guess(const CXStr& name_guess) {
    SuiteWnd016_guess* wnd_guess = ((SuiteWndWalk016_guess*)this)->GetFirstChildWnd_guess();
    while (wnd_guess != 0) {
        if (wnd_guess->field38_guess != 0) {
            SuiteXmlDataMgr016_guess* xml_guess = &g_sidlMgr016_guess->xml_114_guess;
            SuiteXmlNode016_guess* node_guess = xml_guess->GetXMLData_guess(
                wnd_guess->field38_guess >> 16, wnd_guess->field38_guess & 0xffff);
            if (node_guess != 0 && node_guess->name_20_guess.Match_guess(name_guess) != 0)
                return wnd_guess;
        }
        wnd_guess = GetNextSib_guess(wnd_guess);
    }
    wnd_guess = ((SuiteWndWalk016_guess*)this)->GetFirstChildWnd_guess();
    while (wnd_guess != 0) {
        if (wnd_guess->field38_guess != 0) {
            SuiteWnd016_guess* found_guess = wnd_guess->FindChild_guess(name_guess);
            if (found_guess != 0)
                return found_guess;
        }
        wnd_guess = GetNextSib_guess(wnd_guess);
    }
    return 0;
}

// The texture animation drawn for a state; Draw is out of line in another object (the sibling TUs declare it too).
struct SuiteTexAnim016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10074400 SuiteTexAnim016_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005B1910 SuiteTexAnim016_guess::Draw_guess
    int Draw_guess(const SuiteRect016_guess& rect_guess, const SuiteRect016_guess& clip_guess, int extra_guess,
                   unsigned int color_guess);
};

// The draw-state sub-block at block+0x1C8: four animation pointers, by the state they are drawn for (names are guesses).
struct SuiteStateSub_guess {
    char pad000_guess[4];                      // +0x00 (block +0x1C8)
    SuiteTexAnim016_guess* plain_guess;        // +0x04 (block +0x1CC)
    SuiteTexAnim016_guess* active_guess;       // +0x08 (block +0x1D0)
    SuiteTexAnim016_guess* hover_guess;        // +0x0C (block +0x1D4)
    char pad010_guess[4];                      // +0x10
    SuiteTexAnim016_guess* activeHover_guess;  // +0x14 (block +0x1DC)
};

// The block the window's +0xC8 pointer names.
struct SuiteStateBlock016_guess {
    char pad000_guess[0x1C8];                  // +0x000
    SuiteStateSub_guess sub1C8_guess;          // +0x1C8
};

// The window's draw-state view: the block pointer at +0xC8.
struct SuiteWndDrawState016_guess {
    char pad000_guess[0xC8];                   // +0x000
    SuiteStateBlock016_guess* block_guess;     // +0x0C8

    // Point-in-rect as a helper on a point pointer and a rect pointer.
    static bool InRect_guess(const SuitePoint016_guess* pt_guess, const SuiteRect016_guess* rect_guess) {
        int x_guess = pt_guess->x_guess;
        int y_guess = pt_guess->y_guess;
        return x_guess >= rect_guess->left_guess && x_guess < rect_guess->right_guess &&
               y_guess >= rect_guess->top_guess && y_guess < rect_guess->bottom_guess;
    }
    int DrawState_guess();
};

// Picks the animation for the mouse state (inside the rect slot 55 fills, and the manager's active test),
// then draws it over the window's screen rect.
// FUNCTION: TITANIUM_EQMAIN 0x1004E740
// FUNCTION: TITANIUM 0x0059EEF0
// Draws the window's first state-image group, picking the plain, hover or active texture for the cursor.
int SuiteWndDrawState016_guess::DrawState_guess() {
    if (block_guess == 0)
        return 0;
    SuiteRect016_guess clip_guess;
    ((SuiteWndSlots_guess*)this)->Slot55_guess((int)&clip_guess, 5);
    bool active_guess = g_pSuiteTooltipUi016_guess->mgr_guess->TestWnd_guess((SuiteWnd_guess*)this, 5);
    bool inside_guess = InRect_guess((SuitePoint016_guess*)&g_pSuiteTooltipUi016_guess->mgr_guess->field74_guess,
                                     &clip_guess);
    SuiteStateSub_guess* p_guess = &block_guess->sub1C8_guess;
    SuiteTexAnim016_guess* tex_guess = 0;
    if (active_guess) {
        if (inside_guess)
            tex_guess = p_guess->activeHover_guess;
        if (tex_guess == 0)
            tex_guess = p_guess->active_guess;
    } else if (inside_guess) {
        tex_guess = p_guess->hover_guess;
    }
    if (tex_guess == 0)
        tex_guess = p_guess->plain_guess;
    if (tex_guess != 0)
        return tex_guess->Draw_guess(clip_guess, ((SuiteClip_guess*)this)->GetScreenRect_guess(), -1, 0xff000000);
    return 0;
}

// The manager's mouse point at +0x74 (x at +0x74, y at +0x78).
struct SuiteMgrPoint016_guess {
    char pad000_guess[0x74];                   // +0x000
    SuitePoint016_guess point74_guess;         // +0x074
};

// A rect with an inline point test: x in [left, right) and y in [top, bottom).
struct SuiteRectPt016_guess : SuiteRect016_guess {
    bool PtIn_guess(const SuitePoint016_guess& pt) const {
        int x = pt.x_guess;
        int y = pt.y_guess;
        return x >= left_guess && x < right_guess && y >= top_guess && y < bottom_guess;
    }
};

// A texture's draw: two rects, an int and a colour; it returns an int (the original returns its EAX).
struct SuiteTexDraw016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10074400 SuiteTexDraw016_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005B1910 SuiteTexDraw016_guess::Draw_guess
    int Draw_guess(const SuiteRect016_guess& rect, const SuiteRect016_guess& clip, int extra, unsigned int color);
};

// The sub-object at block+0x19C: four texture pointers (+0x1A0, +0x1A4, +0x1A8, +0x1B0).
struct SuiteTexSet016_guess {
    char pad000_guess[0x4];                    // +0x19C
    SuiteTexDraw016_guess* tex1A0_guess;       // +0x1A0
    SuiteTexDraw016_guess* tex1A4_guess;       // +0x1A4
    SuiteTexDraw016_guess* tex1A8_guess;       // +0x1A8
    char pad1AC_guess[0x4];                    // +0x1AC
    SuiteTexDraw016_guess* tex1B0_guess;       // +0x1B0
};

struct SuiteTexBlock016_guess {
    char pad000_guess[0x19C];                  // +0x000
    SuiteTexSet016_guess set19C_guess;         // +0x19C
};

// The window's texture block pointer at +0xC8.
struct SuiteWndTex016_guess {
    char pad000_guess[0xC8];                   // +0x000
    SuiteTexBlock016_guess* block_guess;       // +0x0C8
    int DrawState_guess();
};

// The window's hit rect comes from slot 55; the cursor point is the manager's. The texture is the hover one
// when the window reports hovered (and the inside one when the point is in the rect).
// FUNCTION: TITANIUM_EQMAIN 0x1004E670
// FUNCTION: TITANIUM 0x0059EE20
// Draws a window image from its texture set, selected by hovered state and cursor position inside it.
int SuiteWndTex016_guess::DrawState_guess() {
    if (block_guess == 0)
        return 0;
    SuiteRectPt016_guess hit;
    ((SuiteWndSlots_guess*)this)->Slot55_guess((int)&hit, 6);
    bool hovered = g_pSuiteTooltipUi016_guess->mgr_guess->TestWnd_guess((SuiteWnd_guess*)this, 6);
    SuitePoint016_guess* pt = &((SuiteMgrPoint016_guess*)g_pSuiteTooltipUi016_guess->mgr_guess)->point74_guess;
    bool inside = hit.PtIn_guess(*pt);
    SuiteTexSet016_guess* set = &block_guess->set19C_guess;
    SuiteTexDraw016_guess* tex = 0;
    if (hovered) {
        if (inside && set->tex1B0_guess != 0)
            tex = set->tex1B0_guess;
        else if (set->tex1A4_guess != 0)
            tex = set->tex1A4_guess;
        else
            tex = set->tex1A0_guess;
    } else {
        if (inside && set->tex1A8_guess != 0)
            tex = set->tex1A8_guess;
        else
            tex = set->tex1A0_guess;
    }
    if (tex != 0)
        return tex->Draw_guess(hit, ((SuiteClip_guess*)this)->GetScreenRect_guess(), -1, 0xff000000);
    return 0;
}

// The mouse point goes to the window's slot 54 as a hit code; the code picks one of the manager's cursor ids.

// The client clip rect: the vtable's client rect, intersected with the parent's clip rect when clipped to it.

// The clip rect in screen coordinates: the window's screen rect, intersected with the parent's client clip rect
// when clipped to the parent.

// Block field at +0x294 for style bit 0x4 (the block pointer at +0xC8 must be set).

// Move keeps the rect's size and puts its top-left at the point. The child gets the new rect when style 0x1000 is set,
// then the window's screen rect goes to its slot 36 after the manager's invalidate.

// The XML data manager the SIDL manager keeps at +0x114: a packed id looks up a node.
struct SuiteXmlNode016_guess;

// Walks the children: first the XML names (a packed id looks the node up), then the grandchildren.

// The draw set at block+0x1F4: draw objects at +0x04, +0x08, +0x0C and +0x14 (the block is the window's +0xC8 pointer).
struct SuiteDrawSet016_guess {
    int field00_guess;                       // +0x00 (block+0x1F4)
    SuiteTexAnim016_guess* slot04_guess;     // +0x04 (block+0x1F8)
    SuiteTexAnim016_guess* slot08_guess;     // +0x08 (block+0x1FC)
    SuiteTexAnim016_guess* slot0C_guess;     // +0x0C (block+0x200)
    int field10_guess;                       // +0x10 (block+0x204)
    SuiteTexAnim016_guess* slot14_guess;     // +0x14 (block+0x208)
};

struct SuiteHitBlock016_guess {
    char pad000_guess[0x1F4];                // +0x000
    SuiteDrawSet016_guess set_guess;         // +0x1F4
};

// The window as the hit draw reads it: the block pointer at +0xC8.
struct SuiteWndHit016_guess {
    char pad000_guess[0xC8];                 // +0x000
    SuiteHitBlock016_guess* block_guess;     // +0x0C8
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 SuiteWndHit016_guess::GetScreenRectPtr_guess
    // EXTERNAL: TITANIUM 0x0059D960 SuiteWndHit016_guess::GetScreenRectPtr_guess
    SuiteRect016_guess* GetScreenRectPtr_guess(SuiteRect016_guess* out_guess);
    int DrawHit016_guess();
};

// Draws the set's object for the window's hit state (the manager's test, mode 3) at the screen rect.


// FUNCTION: TITANIUM_EQMAIN 0x1004E810
// FUNCTION: TITANIUM 0x0059EFC0
// Draws the hit-state image for a rectangular region, selected by hit test and cursor position.
int SuiteWndHit016_guess::DrawHit016_guess() {
    if (block_guess == 0)
        return 0;
    SuiteRect016_guess rect;
    ((SuiteWndSlots_guess*)this)->Slot55_guess((int)&rect, 3);
    bool hit = g_pSuiteTooltipUi016_guess->mgr_guess->TestWnd_guess((SuiteWnd_guess*)this, 3);
    SuitePoint016_guess* pt = (SuitePoint016_guess*)&g_pSuiteTooltipUi016_guess->mgr_guess->field74_guess;
    int x = pt->x_guess;
    int left = rect.left_guess;
    int y = pt->y_guess;
    bool inside = x >= left && x < rect.right_guess && y >= rect.top_guess && y < rect.bottom_guess;
    SuiteDrawSet016_guess* set = &block_guess->set_guess;
    SuiteTexAnim016_guess* obj = 0;
    if (hit) {
        if (inside)
            obj = set->slot14_guess;
        if (obj == 0)
            obj = set->slot08_guess;
    } else if (inside) {
        obj = set->slot0C_guess;
    }
    if (obj == 0)
        obj = set->slot04_guess;
    if (obj != 0) {
        SuiteRect016_guess tmp;
        return obj->Draw_guess(rect, *GetScreenRectPtr_guess(&tmp), -1, 0xff000000);
    }
    return 0;
}

// The block at +0xC8 with its draw-state sub-block at +0x220 (the same four slots as block+0x1C8, moved by 0x58).
struct SuiteSub220Block_guess {
    char pad000_guess[0x220];                  // +0x000
    SuiteStateSub_guess sub220_guess;          // +0x220
};

// The window's pick view: the block pointer at +0xC8.
struct SuiteWndSub220_guess {
    char pad000_guess[0xC8];                   // +0x000
    SuiteSub220Block_guess* block_guess;       // +0x0C8
    int DrawPick220_guess();
};

// The fade table: one 4-byte entry per state, the rate byte first.
struct SuiteFadeEntry016_guess {
    unsigned char rate_guess;     // +0x00
    char pad_guess[3];            // +0x01
};

#define g_fadeTable016_guess SUITE_ARRAY(SuiteFadeEntry016_guess, 0x0079941C, 0x100D5608)

// The window as the frame step reads it: the tick and its window at +0x08..+0x10, the off rate at +0x14, the
// shown byte at +0x15, the on rate at +0xB0, the enable flag at +0xB1, the timer at +0xB4..+0xBC, the state at +0xE8.
struct SuiteFrameWnd016_guess {
    char pad000_guess[0x08];               // +0x000
    unsigned int field08_guess;            // +0x008
    unsigned int field0C_guess;            // +0x00C
    unsigned int field10_guess;            // +0x010
    unsigned char field14_guess;           // +0x014
    unsigned char field15_guess;           // +0x015
    char pad16_guess[0xB0 - 0x16];         // +0x016
    unsigned char fieldB0_guess;           // +0x0B0
    unsigned char fieldB1_guess;           // +0x0B1
    char padB2_guess[0xB4 - 0xB2];         // +0x0B2
    int fieldB4_guess;                     // +0x0B4
    int fieldB8_guess;                     // +0x0B8
    int fieldBC_guess;                     // +0x0BC
    char padC0_guess[0xE8 - 0xC0];         // +0x0C0
    int fieldE8_guess;                     // +0x0E8

    // The window's screen rect into the out pointer (returned in EAX; ret 4).
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 SuiteFrameWnd016_guess::GetScreenRectPtr_guess
    // EXTERNAL: TITANIUM 0x0059D960 SuiteFrameWnd016_guess::GetScreenRectPtr_guess
    SuiteRect016_guess* GetScreenRectPtr_guess(SuiteRect016_guess* out_guess);
    int OnProcessFrame_guess();
};

// The global operator delete, declared here: a tree file must not include <new>.
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p_guess);

// CXWnd's out-of-line virtual destructor (0x1004FDF0); the deleting destructor below calls it directly.
struct CXWndDel016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1CXWndDel016_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A0940 ??1CXWndDel016_guess@@UAE@XZ
    virtual ~CXWndDel016_guess();

    void* DelDtor016_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x100504A0
// FUNCTION: TITANIUM 0x005A0FF0
// Deleting destructor thunk: runs the destructor, then frees the object if flag bit 0 is set.
void* CXWndDel016_guess::DelDtor016_guess(unsigned char flags) {
    this->CXWndDel016_guess::~CXWndDel016_guess();
    if ((flags & 1) != 0) operator delete(this);
    return this;
}

// The owner's active test, called out of line (its body is above, in the same file).
struct SuiteOwnerCall016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F6D0 SuiteOwnerCall016_guess::IsActive_guess
    // EXTERNAL: TITANIUM 0x0059FEC0 SuiteOwnerCall016_guess::IsActive_guess
    bool IsActive_guess();
};

// The window fields Show reads past CSidlScreenWndVirtuals_guess's view: the tick at +0x08, the flag byte at +0x15,
// parent at +0x28, Location at +0x3C, the mouse-over flag at +0x62, WindowStyle at +0x64, the fade rate at +0xB0.
struct SuiteShowWnd016_guess {
    char pad000_guess[0x08];               // +0x000
    unsigned int tick_guess;               // +0x008
    char pad00C_guess[0x15 - 0x0C];        // +0x00C
    unsigned char flag15_guess;            // +0x015
    char pad016_guess[0x28 - 0x16];        // +0x016
    SuiteShowWnd016_guess* parent_guess;   // +0x028
    char pad02C_guess[0x3C - 0x2C];        // +0x02C
    SuiteRect016_guess location_guess;     // +0x03C
    char pad04C_guess[0x62 - 0x4C];        // +0x04C
    bool mouseOver_guess;                  // +0x062
    char pad063_guess[0x64 - 0x63];        // +0x063
    unsigned int style_guess;              // +0x064
    char pad068_guess[0xB0 - 0x68];        // +0x068
    unsigned char rate_guess;              // +0x0B0
};

// The point mover, out of line (its body is above, in the same file); callee pops 4.
struct SuiteMoveCall016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F2C0 SuiteMoveCall016_guess::Move_guess
    // EXTERNAL: TITANIUM 0x0059FA70 SuiteMoveCall016_guess::Move_guess
    void Move_guess(SuitePoint016_guess* pt_guess);
};

// The screen resolution: width and height through two pointers (cdecl).
// EXTERNAL: TITANIUM_EQMAIN 0x10018040 SuiteScreenRes016_guess
// EXTERNAL: TITANIUM 0x005595DB SuiteScreenRes016_guess
void SuiteScreenRes016_guess(int* width_guess, int* height_guess);

// Show: 0 on a visibility transition, -1 on a no-op or a veto. A window with no parent is placed first when it shows;
// a shown window's parent gets slot 52 when style 0x1000 is set. Then the manager is told, the fade starts, OnShow runs.
// FUNCTION: TITANIUM_EQMAIN 0x1004FF30
// FUNCTION: TITANIUM 0x005A0A80
// Shows or hides the window, clamping it to the screen when shown and refreshing raise, fade and tooltips.
int CSidlScreenWndVirtuals_guess::Show(bool show, bool bringToTop) {
    SuiteShowWnd016_guess* w = (SuiteShowWnd016_guess*)this;
    if (dShow == 0 && show) {
        if (!AboutToShow())
            return -1;
        if (w->parent_guess == 0) {
            int screenW_guess;
            int screenH_guess;
            SuiteScreenRes016_guess(&screenW_guess, &screenH_guess);
            SuitePoint016_guess pt;
            pt.x_guess = w->location_guess.left_guess;
            pt.y_guess = w->location_guess.top_guess;
            int d = w->location_guess.left_guess - screenW_guess;
            if (d > -4)
                pt.x_guess += (w->location_guess.left_guess - w->location_guess.right_guess) - d;
            d = w->location_guess.right_guess;
            if (d < 4)
                pt.x_guess += (w->location_guess.right_guess - w->location_guess.left_guess) - d;
            d = w->location_guess.top_guess - screenH_guess;
            if (d > -4)
                pt.y_guess += (w->location_guess.top_guess - w->location_guess.bottom_guess) - d;
            d = w->location_guess.bottom_guess;
            if (d < 4)
                pt.y_guess += (w->location_guess.bottom_guess - w->location_guess.top_guess) - d;
            if (pt.x_guess != w->location_guess.left_guess || pt.y_guess != w->location_guess.right_guess)
                ((SuiteMoveCall016_guess*)this)->Move_guess(&pt);
        }
        if (bringToTop)
            ((SuiteRaiseCall016_guess*)this)->RaiseToTop_guess(1);
    } else if (dShow != 0 && !show) {
        if (!AboutToHide())
            return -1;
        w->mouseOver_guess = show;
        if ((w->style_guess & 0x1000) != 0 && w->parent_guess != 0)
            ((SuiteWndSlots_guess*)w->parent_guess)->Slot52_guess(3, this, 0);
    } else {
        return -1;
    }
    ((SidlWndVisibleHead_guess*)this)->visible_guess = show;
    dShow = show;
    g_pSuiteTooltipUi016_guess->mgr_guess->ClearWndRefs016_guess(this, show);
    w->tick_guess = GetTickCount();
    w->flag15_guess = 1;
    ((SuiteFadeCall016_guess*)this)->StartFade_guess(w->rate_guess, 0);
    OnShow();
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10050300
// FUNCTION: TITANIUM 0x005A0E50
// Per-frame update: alternates the window's fade, then hides it if the cursor stays outside too long.
int SuiteFrameWnd016_guess::OnProcessFrame_guess() {
    unsigned char visible_guess = 1;
    if (fieldBC_guess >= 0) {
        int now_guess = GetTickCount();
        if (now_guess > fieldB8_guess + fieldB4_guess) {
            fieldBC_guess = -1;
            ((SuiteFadeCall016_guess*)this)->StartFade_guess(fieldB0_guess, 0x7d);
        } else if (fieldE8_guess != 4) {
            fieldBC_guess ^= 1;
            ((SuiteFadeCall016_guess*)this)->StartFade_guess(g_fadeTable016_guess[fieldBC_guess].rate_guess, 500);
        }
    }
    if (fieldB1_guess != 0) {
        if (((SuiteOwnerCall016_guess*)this)->IsActive_guess()) {
            SuiteRect016_guess rc_guess;
            GetScreenRectPtr_guess(&rc_guess);
            SuiteTooltipMgr016_guess* mgr_guess = g_pSuiteTooltipUi016_guess->mgr_guess;
            bool inside_guess = SuiteWndDrawState016_guess::InRect_guess(
                (SuitePoint016_guess*)&mgr_guess->field74_guess, &rc_guess);
            if (inside_guess) {
                field08_guess = GetTickCount();
            } else {
                if (GetTickCount() - field08_guess > field0C_guess)
                    visible_guess = 0;
            }
            if (visible_guess != field15_guess) {
                field15_guess = visible_guess;
                int rate_guess = (visible_guess != 0) ? fieldB0_guess : field14_guess;
                ((SuiteFadeCall016_guess*)this)->StartFade_guess(rate_guess, field10_guess);
            }
        }
    }
    return 0;
}

// The window as the tile-box step reads it: one flag byte at +0x5F (unnamed in CXWnd's pad_05E[2]).
struct SuiteTileWnd016_guess {
    char pad000_guess[0x5F];                  // +0x000
    unsigned char tileFlag_guess;             // +0x05F

    // EXTERNAL: TITANIUM_EQMAIN 0x1004FB00 SuiteTileWnd016_guess::Sub1004FB00_guess
    // EXTERNAL: TITANIUM 0x005A0480 SuiteTileWnd016_guess::Sub1004FB00_guess
    void Sub1004FB00_guess();
    int OnTileBox_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10050410
// FUNCTION: TITANIUM 0x005A0F60
// If the window's tiling flag is set, applies the tiling update and brings the window to the front.
int SuiteTileWnd016_guess::OnTileBox_guess() {
    if (tileFlag_guess != 0) {
        Sub1004FB00_guess();
        g_pSuiteTooltipUi016_guess->mgr_guess->BringWndToTop_guess((SuiteWnd_guess*)this, 1);
    }
    return 0;
}

// ---- CXWnd constructor (0x10050740): the window's view with its vptr ----
struct SuiteCXWndCtor016_guess;

// The paged table at +0xCC (0x1C bytes with its padding): count, the mask and shift of the pages, a flag at +0xE4.
struct SuitePagedTable016_guess {
    int count_guess;                 // +0x00 (+0xCC)
    int field04_guess;               // +0x04 (+0xD0)
    unsigned int mask_guess;         // +0x08 (+0xD4)
    int shift_guess;                 // +0x0C (+0xD8)
    int** pages_guess;               // +0x10 (+0xDC)
    char pad14_guess[4];             // +0x14 (+0xE0)
    unsigned char flag_guess;        // +0x18 (+0xE4)
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 SuitePagedTable016_guess::SuitePagedTable016_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 SuitePagedTable016_guess::SuitePagedTable016_guess
    SuitePagedTable016_guess();
    // Destructor: the table's unwind entry (its VA is not known here).
    ~SuitePagedTable016_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 SuitePagedTable016_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00407279 SuitePagedTable016_guess::Grow_guess
    void Grow_guess(int n);
};

// Members with a destructor and no initializer: the constructor stores nothing for them, but each one owns an
// unwind entry (the EH state 3 before the add-window call counts them).
struct SuiteDtorWord016_guess {
    int value_guess;
    ~SuiteDtorWord016_guess() {}
};

struct SuiteDtorByte016_guess {
    ~SuiteDtorByte016_guess() {}
};

// The tick value the constructor takes twice: a thunk (0x100515C0), not GetTickCount's import.
// EXTERNAL: TITANIUM_EQMAIN 0x100515C0 SuiteTickThunk016_guess
// EXTERNAL: TITANIUM 0x005A3C60 SuiteTickThunk016_guess
unsigned int SuiteTickThunk016_guess();

// A 16-byte rect whose default constructor zeroes it (right to left, as the original's stores run).
struct SuiteRectZero016_guess {
    int left_guess;                  // +0x00
    int top_guess;                   // +0x04
    int right_guess;                 // +0x08
    int bottom_guess;                // +0x0C
    SuiteRectZero016_guess() { left_guess = top_guess = right_guess = bottom_guess = 0; }
};

// The tooltip manager's field at +0x104 (not in SuiteTooltipMgr016_guess).
struct SuiteMgr104_guess {
    char pad000_guess[0x104];        // +0x000
    int field104_guess;              // +0x104
};

// The manager's add-window call: one argument, callee pops 4.
struct SuiteMgrAdd016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10055AB0 SuiteMgrAdd016_guess::AddWnd_guess
    // EXTERNAL: TITANIUM 0x005AF590 SuiteMgrAdd016_guess::AddWnd_guess
    void AddWnd_guess(SuiteCXWndCtor016_guess* wnd_guess);
};

#define g_defBlock016_guess SUITE_GLOBAL(char, 0x0099D058, 0x102E2510)

// CXWnd as the constructor builds it. Vtable: eqmain 0x100C0510, eqgame 0x006644F0.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0510 ??_7SuiteCXWndCtor016_guess@@6B@
// EXTERNAL: TITANIUM 0x006644F0 ??_7SuiteCXWndCtor016_guess@@6B@
struct SuiteCXWndCtor016_guess {
    virtual void Slot00_guess();
    unsigned char field04_guess;              // +0x004
    int field08_guess;                        // +0x008
    int field0C_guess;                        // +0x00C
    int field10_guess;                        // +0x010
    unsigned char field14_guess;              // +0x014
    unsigned char field15_guess;              // +0x015
    unsigned char field16_guess;              // +0x016
    unsigned char field17_guess;              // +0x017
    unsigned char field18_guess;              // +0x018
    unsigned char field19_guess;              // +0x019
    int field1C_guess;                        // +0x01C
    int field20_guess;                        // +0x020
    int field24_guess;                        // +0x024
    SuiteCXWndCtor016_guess* parent_guess;    // +0x028
    int child_guess;                          // +0x02C
    int sibling_guess;                        // +0x030
    unsigned char field34_guess;              // +0x034
    unsigned char field35_guess;              // +0x035
    unsigned int id_guess;                    // +0x038
    SuiteRectZero016_guess location_guess;    // +0x03C
    SuiteRectZero016_guess oldLocation_guess; // +0x04C
    unsigned char show_guess;                 // +0x05C
    unsigned char enabled_guess;              // +0x05D
    unsigned char field5E_guess;              // +0x05E
    unsigned char field5F_guess;              // +0x05F
    unsigned char field60_guess;              // +0x060
    unsigned char field61_guess;              // +0x061
    unsigned char mouseOver_guess;            // +0x062
    unsigned int style_guess;                 // +0x064
    int field68_guess;                        // +0x068
    int field6C_guess;                        // +0x06C
    int field70_guess;                        // +0x070
    CXStr str74_guess;                        // +0x074
    int field78_guess;                        // +0x078
    unsigned int field7C_guess;               // +0x07C
    int field80_guess;                        // +0x080
    unsigned char field84_guess;              // +0x084
    int field88_guess;                        // +0x088
    unsigned char field8C_guess;              // +0x08C
    char pad8D_guess[0x94 - 0x8D];            // +0x08D
    int field94_guess;                        // +0x094
    int field98_guess;                        // +0x098
    int field9C_guess;                        // +0x09C
    int fieldA0_guess;                        // +0x0A0
    int fieldA4_guess;                        // +0x0A4
    int fieldA8_guess;                        // +0x0A8
    unsigned char flagAC_guess;               // +0x0AC
    unsigned char flagAD_guess;               // +0x0AD
    unsigned char flagAE_guess;               // +0x0AE
    unsigned char flagAF_guess;               // +0x0AF
    unsigned char alpha_guess;                // +0x0B0
    unsigned char fades_guess;                // +0x0B1
    unsigned char fieldB2_guess;              // +0x0B2
    char padB3_guess[0xBC - 0xB3];            // +0x0B3
    int fieldBC_guess;                        // +0x0BC
    int fieldC0_guess;                        // +0x0C0
    int fieldC4_guess;                        // +0x0C4
    void* block_guess;                        // +0x0C8
    SuitePagedTable016_guess paged_guess;     // +0x0CC
    int state_guess;                          // +0x0E8
    SuiteRectZero016_guess rectEC_guess;      // +0x0EC
    SuiteDtorWord016_guess tick_guess;        // +0x0FC
    SuiteDtorByte016_guess flag100_guess;     // +0x100
    unsigned char field101_guess;             // +0x101
    char pad102_guess[0x104 - 0x102];         // +0x102
    unsigned int field104_guess;              // +0x104
    int vLimit_guess;                         // +0x108
    int vPos_guess;                           // +0x10C
    int hLimit_guess;                         // +0x110
    int hPos_guess;                           // +0x114
    unsigned char field118_guess;             // +0x118

    SuiteCXWndCtor016_guess(SuiteCXWndCtor016_guess* parent, unsigned int xmlId, SuiteRectZero016_guess rect);
};

// FUNCTION: TITANIUM_EQMAIN 0x10050740
// @early-stop: budget, structural ndiff=34, first-diff shape
// FUNCTION: TITANIUM 0x005A1290
// Constructs a Suite window from parent, XML id and rect, sets its defaults and registers it with the manager.
SuiteCXWndCtor016_guess::SuiteCXWndCtor016_guess(SuiteCXWndCtor016_guess* parent, unsigned int xmlId,
                                                  SuiteRectZero016_guess rect)
    : parent_guess(parent), id_guess(xmlId), location_guess(), oldLocation_guess(), str74_guess(), field78_guess(0),
      field80_guess(-1), field98_guess(0), block_guess(&g_defBlock016_guess), paged_guess(), rectEC_guess() {
    field04_guess = 0;
    child_guess = 0;
    sibling_guess = 0;
    field1C_guess = 0;
    field34_guess = 0;
    field35_guess = 0;
    field84_guess = 0;
    field88_guess = 0;
    show_guess = 0;
    enabled_guess = 1;
    field5E_guess = 0;
    field5F_guess = 0;
    mouseOver_guess = 0;
    field60_guess = 1;
    field61_guess = 0;
    style_guess = 0;
    field8C_guess = 0xff;
    location_guess.left_guess = rect.left_guess;
    location_guess.top_guess = rect.top_guess;
    location_guess.right_guess = rect.right_guess;
    location_guess.bottom_guess = rect.bottom_guess;
    ((SuiteMgrAdd016_guess*)g_pSuiteTooltipUi016_guess->mgr_guess)->AddWnd_guess(this);
    field68_guess = 0;
    fieldC4_guess = 0;
    hLimit_guess = 100;
    hPos_guess = 0;
    vLimit_guess = 100;
    vPos_guess = 0;
    field7C_guess = 0xff000000;
    state_guess = 0;
    alpha_guess = 0xff;
    field101_guess = 0xff;
    field94_guess = 1;
    field104_guess = 0;
    field68_guess = ((SuiteMgr104_guess*)g_pSuiteTooltipUi016_guess->mgr_guess)->field104_guess;
    if (field6C_guess == 0) {
        field6C_guess = SuiteTickThunk016_guess();
        field70_guess = SuiteTickThunk016_guess();
    }
    fieldA4_guess = 0;
    field9C_guess = 0;
    fieldA8_guess = 0;
    fieldA0_guess = 0;
    flagAE_guess = 1;
    flagAF_guess = 1;
    flagAC_guess = 1;
    flagAD_guess = 1;
    fieldC0_guess = 0;
    field118_guess = 1;
    SuitePagedTable016_guess* pt = &paged_guess;
    int n = pt->count_guess;
    if (n >= 0) {
        pt->Grow_guess(n + 1);
        if (pt->flag_guess != 0) {
            pt->count_guess = n + 1;
            pt->pages_guess[n >> pt->shift_guess][n & pt->mask_guess] = 0;
        }
    }
    field20_guess = 0;
    field08_guess = 0;
    field16_guess = 0;
    field19_guess = 0;
    fades_guess = 0;
    field6C_guess = 0;
    field70_guess = 0;
    field24_guess = 0;
    field0C_guess = 2000;
    field10_guess = 500;
    field14_guess = 0xff;
    field15_guess = 1;
    field17_guess = 1;
    field18_guess = 1;
    fieldB2_guess = 0xff;
    fieldBC_guess = -1;
}

// A 192-byte member, built by FUN_1004D590 (out of line; that callee is todo in this object). A CXStr at +0 gives
// it a real destructor, so the host's constructor unwinds it.
struct SuiteHostSub016_guess {
    CXStr name_guess;                         // +0x000
    char pad004_guess[0xC0 - 4];              // +0x004
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D590 SuiteHostSub016_guess::SuiteHostSub016_guess
    // EXTERNAL: TITANIUM 0x0059DD40 SuiteHostSub016_guess::SuiteHostSub016_guess
    SuiteHostSub016_guess();
};

// The first 0x1C bytes of the host: the header words and a string.
struct SuiteHostBase016_guess {
    unsigned int field00_guess;               // +0x000
    unsigned char flag04_guess;               // +0x004
    char pad005_guess[3];                     // +0x005
    unsigned int field08_guess;               // +0x008
    CXStr field0C_guess;                      // +0x00C
    char pad010_guess[0x18 - 0x10];           // +0x010
    int field18_guess;                        // +0x018
    SuiteHostBase016_guess() : field00_guess(0) {}
};

// The layer over it that sets the header words.
struct SuiteHostHead016_guess : SuiteHostBase016_guess {
    SuiteHostHead016_guess() {
        field08_guess = 0;
        flag04_guess = 0;
        field18_guess = -1;
    }
};

// A 72-byte slots record: a CXStr head, 13 slots, four words. Its ctor (0x10070FB0, tu_052) takes the CXStr by value.
struct SuiteHostSlots016_guess {
    CXStr head_guess;                         // +0x000
    int slot_guess[13];                       // +0x004
    int base38_guess;                         // +0x038
    int base3C_guess;                         // +0x03C
    int base40_guess;                         // +0x040
    int base44_guess;                         // +0x044
    // EXTERNAL: TITANIUM_EQMAIN 0x10070FB0 SuiteHostSlots016_guess::SuiteHostSlots016_guess
    // EXTERNAL: TITANIUM 0x005C01E0 SuiteHostSlots016_guess::SuiteHostSlots016_guess
    SuiteHostSlots016_guess(CXStr name_guess);
};

// The host object: the 0x1C header base, two sub-blocks at +0x1C and +0xDC, 44 words cleared at +0x19C..+0x248,
// and two slots records at +0x24C and +0x294.
struct SuiteHost016_guess : SuiteHostHead016_guess {
    SuiteHostSub016_guess sub1C_guess;        // +0x01C
    SuiteHostSub016_guess subDC_guess;        // +0x0DC
    int t19C_guess; CXStr t1A0_guess; int t1A4_guess; int t1A8_guess;
    int t1AC_guess; int t1B0_guess; int t1B4_guess; int t1B8_guess;
    int t1BC_guess; CXStr t1C0_guess; int t1C4_guess; int t1C8_guess;
    int t1CC_guess; int t1D0_guess; int t1D4_guess; int t1D8_guess;
    int t1DC_guess; CXStr t1E0_guess; int t1E4_guess; int t1E8_guess;
    int t1EC_guess; int t1F0_guess; int t1F4_guess; int t1F8_guess;
    int t1FC_guess; int t200_guess; int t204_guess; int t208_guess;
    int t20C_guess; int t210_guess; int t214_guess; int t218_guess;
    int t21C_guess; CXStr t220_guess; int t224_guess; int t228_guess;
    int t22C_guess; int t230_guess; int t234_guess; int t238_guess;
    int t23C_guess; int t240_guess; int t244_guess; CXStr t248_guess;
    SuiteHostSlots016_guess slots24C_guess;   // +0x24C
    SuiteHostSlots016_guess slots294_guess;   // +0x294
    SuiteHost016_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1004D650
// @early-stop: budget, structural ndiff=6, first-diff shape
// FUNCTION: TITANIUM 0x0059DE00
// Constructs the Suite host object, default-initializing its sub-objects and embedded strings.
SuiteHost016_guess::SuiteHost016_guess()
    : sub1C_guess(), subDC_guess(),
      t19C_guess(0), t1A0_guess(), t1A4_guess(0), t1A8_guess(0), t1AC_guess(0), t1B0_guess(0),
      t1B4_guess(0), t1B8_guess(0), t1BC_guess(0), t1C0_guess(), t1C4_guess(0), t1C8_guess(0),
      t1CC_guess(0), t1D0_guess(0), t1D4_guess(0), t1D8_guess(0), t1DC_guess(0), t1E0_guess(),
      t1E4_guess(0), t1E8_guess(0), t1EC_guess(0), t1F0_guess(0), t1F4_guess(0), t1F8_guess(0),
      t1FC_guess(0), t200_guess(0), t204_guess(0), t208_guess(0), t20C_guess(0), t210_guess(0),
      t214_guess(0), t218_guess(0), t21C_guess(0), t220_guess(), t224_guess(0), t228_guess(0),
      t22C_guess(0), t230_guess(0), t234_guess(0), t238_guess(0), t23C_guess(0), t240_guess(0),
      t244_guess(0), t248_guess(),
      slots24C_guess(CXStr("")), slots294_guess(CXStr(""))
{
}

// The DrawState pick at mode 4 over the +0x220 sub-block: active + inside takes the active-hover slot, then the
// active slot; inactive + inside takes the hover slot; the plain slot is the fallback. Drawn over the screen rect.
// FUNCTION: TITANIUM_EQMAIN 0x1004E8E0
// FUNCTION: TITANIUM 0x0059F090
// Draws the window's second state-image group, selecting plain, hover or active texture at the cursor.
int SuiteWndSub220_guess::DrawPick220_guess() {
    if (block_guess == 0)
        return 0;
    SuiteRect016_guess clip_guess;
    ((SuiteWndSlots_guess*)this)->Slot55_guess((int)&clip_guess, 4);
    bool active_guess = g_pSuiteTooltipUi016_guess->mgr_guess->TestWnd_guess((SuiteWnd_guess*)this, 4);
    bool inside_guess = SuiteWndDrawState016_guess::InRect_guess(
        (SuitePoint016_guess*)&g_pSuiteTooltipUi016_guess->mgr_guess->field74_guess, &clip_guess);
    SuiteStateSub_guess* p_guess = &block_guess->sub220_guess;
    SuiteTexAnim016_guess* tex_guess = 0;
    if (active_guess) {
        if (inside_guess)
            tex_guess = p_guess->activeHover_guess;
        if (tex_guess == 0)
            tex_guess = p_guess->active_guess;
    } else if (inside_guess) {
        tex_guess = p_guess->hover_guess;
    }
    if (tex_guess == 0)
        tex_guess = p_guess->plain_guess;
    if (tex_guess != 0)
        return tex_guess->Draw_guess(clip_guess, ((SuiteClip_guess*)this)->GetScreenRect_guess(), -1, 0xff000000);
    return 0;
}

// The window's vtable through slot 56: slot 55 is the hit-test rect for a part code, slot 56 the client rect.
struct SuiteWndSlotsSb016_guess {
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04();
    virtual void S05(); virtual void S06(); virtual void S07(); virtual void S08(); virtual void S09();
    virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
    virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
    virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24();
    virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29();
    virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34();
    virtual void S35(); virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39();
    virtual void S40(); virtual void S41(); virtual void S42(); virtual void S43(); virtual void S44();
    virtual void S45(); virtual void S46(); virtual void S47(); virtual void S48(); virtual void S49();
    virtual void S50(); virtual void S51(); virtual void S52(); virtual void S53(); virtual void S54();
    virtual SuiteRect016_guess GetHitTestRect_guess(int code_guess) const;   // +0xDC
    virtual SuiteRect016_guess GetClientRect_guess() const;                   // +0xE0
};

// A rect whose assignment is the out-of-line copy (returns the rect by value).
struct SuiteRectAsg016_guess : SuiteRect016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10003590 ??4SuiteRectAsg016_guess@@QAE?AUSuiteRect016_guess@@ABU1@@Z
    // EXTERNAL: TITANIUM 0x004D9160 ??4SuiteRectAsg016_guess@@QAE?AUSuiteRect016_guess@@ABU1@@Z
    SuiteRect016_guess operator=(const SuiteRect016_guess& o);
};

// The window as the hit-test rect reads it: the vtable above, the flag bytes at +0x5E and +0x5F, WindowStyle at
// +0x64, the block pointer at +0xC8, and the limit and position ints at +0x108..+0x114.
struct SuiteHitWnd016_guess : SuiteWndSlotsSb016_guess {
    char pad004_guess[0x5E - 0x04];            // +0x004
    unsigned char flag5E_guess;                // +0x05E
    unsigned char flag5F_guess;                // +0x05F
    char pad060_guess[0x64 - 0x60];            // +0x060
    unsigned int style64_guess;                // +0x064
    char pad068_guess[0xC8 - 0x68];            // +0x068
    char* block_guess;                         // +0x0C8
    char pad0CC_guess[0x108 - 0xCC];           // +0x0CC
    int vLimit_guess;                          // +0x108
    int vPos_guess;                            // +0x10C
    int hLimit_guess;                          // +0x110
    int hPos_guess;                            // +0x114
};

// Out-of-line helpers the hit-test rect calls on the window (each stays out of line, as the original has them).
struct SuiteHitHelpers016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D120 SuiteHitHelpers016_guess::GetBorderFrame016_guess
    // EXTERNAL: TITANIUM 0x0059D790 SuiteHitHelpers016_guess::GetBorderFrame016_guess
    int* GetBorderFrame016_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D140 SuiteHitHelpers016_guess::GetBlock294_guess
    // EXTERNAL: TITANIUM 0x0059D7B0 SuiteHitHelpers016_guess::GetBlock294_guess
    void* GetBlock294_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D160 SuiteHitHelpers016_guess::GetBlock19C_guess
    // EXTERNAL: TITANIUM 0x0059D7D0 SuiteHitHelpers016_guess::GetBlock19C_guess
    void* GetBlock19C_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D180 SuiteHitHelpers016_guess::GetBlock1C8_guess
    // EXTERNAL: TITANIUM 0x0059D7F0 SuiteHitHelpers016_guess::GetBlock1C8_guess
    void* GetBlock1C8_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D1B0 SuiteHitHelpers016_guess::GetBlock1F4_guess
    // EXTERNAL: TITANIUM 0x0059D820 SuiteHitHelpers016_guess::GetBlock1F4_guess
    void* GetBlock1F4_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D1D0 SuiteHitHelpers016_guess::GetBlockSub_guess
    // EXTERNAL: TITANIUM 0x0059D840 SuiteHitHelpers016_guess::GetBlockSub_guess
    void* GetBlockSub_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 SuiteHitHelpers016_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 SuiteHitHelpers016_guess::GetScreenRect_guess
    SuiteRect016_guess GetScreenRect_guess() const;
};

// A point holder: GetPair fills the out-pair with the holder's (x, y) and returns it.
struct SuitePairHold016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C740 SuitePairHold016_guess::GetPair016_guess
    // EXTERNAL: TITANIUM 0x0059CDB0 SuitePairHold016_guess::GetPair016_guess
    SuitePoint016_guess* GetPair016_guess(SuitePoint016_guess* out);
};

// The block's entry count (ECX = the block's sub-object at +0x294).
struct SuiteCount016_guess {
    // EXTERNAL: TITANIUM 0x005C0330 SuiteCount016_guess::Count016_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10071100 SuiteCount016_guess::Count016_guess
    int Count016_guess();
};

// The border frame's rect calc (ECX = the border frame): takes a source rect and a count, returns a rect by value.
struct SuiteBorderCalc016_guess {
    // EXTERNAL: TITANIUM 0x005C0A90 SuiteBorderCalc016_guess::CalcRect016_guess
    SuiteRect016_guess CalcRect016_guess(SuiteRect016_guess* rc, int k);
};

// FUNCTION: TITANIUM 0x0059E1B0
// Returns the hit rectangle for a window part code: client area, scrollbar arrows/track/thumb, or frame piece.
SuiteRect016_guess SuiteWndSlotsSb016_guess::GetHitTestRect_guess(int code_guess) const {
    const SuiteHitWnd016_guess* w = (const SuiteHitWnd016_guess*)this;
    const SuiteHitHelpers016_guess* hx = (const SuiteHitHelpers016_guess*)this;
    int* border_guess = hx->GetBorderFrame016_guess();
    void* block294_guess = hx->GetBlock294_guess();
    int L = 0;
    int T = 0;
    int R = -1;
    int B = -1;
    bool ok = false;
    switch (code_guess) {
    case 2: {
        SuiteRect016_guess gc;
        (SuiteRectAsg016_guess&)gc = GetClientRect_guess();
        L = gc.left_guess;
        T = gc.top_guess;
        R = gc.right_guess;
        B = gc.bottom_guess;
        if ((w->style64_guess & 0x4) != 0)
            T = GetHitTestRect_guess(7).bottom_guess;
        if ((w->style64_guess & 0x1) != 0)
            R = GetHitTestRect_guess(8).left_guess;
        if ((w->style64_guess & 0x2) != 0)
            B = GetHitTestRect_guess(13).top_guess;
        ok = true;
        break;
    }
    case 3: {
        void* e = hx->GetBlock1F4_guess();
        if (e != 0) {
            SuiteRect016_guess gc;
            (SuiteRectAsg016_guess&)gc = GetClientRect_guess();
            int l = gc.left_guess + 8;
            int t = gc.top_guess + 2;
            SuitePoint016_guess p1;
            ((SuitePairHold016_guess*)e)->GetPair016_guess(&p1);
            int r = p1.x_guess + l;
            SuitePoint016_guess p2;
            ((SuitePairHold016_guess*)e)->GetPair016_guess(&p2);
            L = l;
            T = t;
            R = r;
            B = p2.y_guess + t;
            ok = true;
        }
        break;
    }
    case 4: {
        if (w->flag5E_guess == 0 && w->block_guess != 0) {
            void* bs = hx->GetBlockSub_guess();
            if (bs != 0) {
                SuiteRect016_guess rc;
                (SuiteRectAsg016_guess&)rc = GetHitTestRect_guess(6);
                SuitePoint016_guess p1;
                ((SuitePairHold016_guess*)bs)->GetPair016_guess(&p1);
                SuitePoint016_guess p2;
                ((SuitePairHold016_guess*)bs)->GetPair016_guess(&p2);
                L = rc.left_guess - p1.x_guess;
                T = rc.top_guess;
                R = rc.left_guess;   // the original stores the left into R's slot here
                B = p2.y_guess + rc.top_guess;
                ok = true;
            }
        }
        break;
    }
    case 5: {
        void* e = hx->GetBlock1C8_guess();
        if (e != 0 && (w->style64_guess & 0x10000) != 0) {
            SuiteRect016_guess rc;
            (SuiteRectAsg016_guess&)rc = GetHitTestRect_guess(6);
            int l = rc.left_guess - 2;
            SuitePoint016_guess p1;
            ((SuitePairHold016_guess*)e)->GetPair016_guess(&p1);
            l = l - p1.x_guess;
            SuitePoint016_guess p2;
            ((SuitePairHold016_guess*)e)->GetPair016_guess(&p2);
            L = l;
            T = rc.top_guess;
            R = rc.left_guess - 2;   // the original stores (left - 2) into R's slot here
            B = p2.y_guess + rc.top_guess;
            ok = true;
        }
        break;
    }
    case 6: {
        void* e = hx->GetBlock19C_guess();
        if (e != 0) {
            SuiteRect016_guess rc;
            (SuiteRectAsg016_guess&)rc = GetClientRect_guess();
            int l = rc.right_guess - 7;
            int t = rc.top_guess + 1;
            SuitePoint016_guess p1;
            ((SuitePairHold016_guess*)e)->GetPair016_guess(&p1);
            l = l - p1.x_guess;
            SuitePoint016_guess p2;
            ((SuitePairHold016_guess*)e)->GetPair016_guess(&p2);
            L = l;
            T = t;
            R = rc.right_guess - 7;   // the original stores (right - 7) into R's slot here
            B = p2.y_guess + t;
            ok = true;
        }
        break;
    }
    case 7: {
        if ((w->style64_guess & 0x4) != 0) {
            SuiteRect016_guess rc;
            (SuiteRectAsg016_guess&)rc = GetClientRect_guess();
            int cnt = 0;
            if (block294_guess != 0) {
                if (((SuiteCount016_guess*)block294_guess)->Count016_guess() > 0)
                    cnt = ((SuiteCount016_guess*)block294_guess)->Count016_guess();
            }
            L = rc.left_guess;
            T = rc.top_guess;
            R = rc.right_guess;
            B = cnt + rc.top_guess;
            ok = true;
        }
        break;
    }
    case 8: {
        if (w->flag5E_guess == 0 && w->block_guess != 0 && (w->style64_guess & 0x1) != 0) {
            SuiteRect016_guess rc;
            (SuiteRectAsg016_guess&)rc = GetClientRect_guess();
            int t = rc.top_guess;
            if ((w->style64_guess & 0x4) != 0)
                t = GetHitTestRect_guess(7).bottom_guess;
            char* hold = w->block_guess + 0x20;
            SuitePoint016_guess p1;
            ((SuitePairHold016_guess*)hold)->GetPair016_guess(&p1);
            int half = (rc.bottom_guess - t) / 2;
            int mn = (p1.y_guess < half) ? p1.y_guess : half;
            SuitePoint016_guess p2;
            ((SuitePairHold016_guess*)hold)->GetPair016_guess(&p2);
            L = rc.right_guess - p2.x_guess;
            T = t;
            R = rc.right_guess;
            B = mn + t;
            ok = true;
        }
        break;
    }
    case 9: {
        if (w->flag5E_guess == 0 && w->block_guess != 0 && (w->style64_guess & 0x1) != 0) {
            SuiteRect016_guess rc;
            (SuiteRectAsg016_guess&)rc = GetClientRect_guess();
            int b = rc.bottom_guess;
            if ((w->style64_guess & 0x2) != 0) {
                SuitePoint016_guess pb;
                ((SuitePairHold016_guess*)(w->block_guess + 0x10C))->GetPair016_guess(&pb);
                b = rc.bottom_guess - pb.y_guess;
            }
            char* hold = w->block_guess + 0x20;
            SuitePoint016_guess p1;
            ((SuitePairHold016_guess*)hold)->GetPair016_guess(&p1);
            int half = (b - rc.top_guess) / 2;
            int mn = (p1.y_guess < half) ? p1.y_guess : half;
            SuitePoint016_guess p2;
            ((SuitePairHold016_guess*)hold)->GetPair016_guess(&p2);
            L = rc.right_guess - p2.x_guess;
            T = b - mn;
            R = rc.right_guess;
            B = b;
            ok = true;
        }
        break;
    }
    case 0xa: {
        if (w->flag5E_guess == 0 && w->block_guess != 0 && (w->style64_guess & 0x1) != 0) {
            SuiteRect016_guess rc;
            (SuiteRectAsg016_guess&)rc = GetHitTestRect_guess(8);
            SuiteRect016_guess g9 = GetHitTestRect_guess(9);
            int tmpX = g9.top_guess - rc.bottom_guess;
            SuiteRect016_guess scr = ((SuiteWndSlots_guess*)this)->Slot57_guess();
            int h = scr.bottom_guess - scr.top_guess;
            int den = w->vLimit_guess + h;
            int M = tmpX;
            if (den > 0)
                M = MulDiv(h, tmpX, den);
            int d;
            if (tmpX < ((M < 10) ? 10 : M))
                d = tmpX;
            else if (M < 10)
                d = 10;
            else
                d = M;
            int v = g9.top_guess - d - rc.bottom_guess;
            if (v >= 0) {
                int extra = 0;
                if (w->vLimit_guess > 0)
                    extra = MulDiv(v, w->vPos_guess, w->vLimit_guess);
                int t2 = rc.bottom_guess + extra;
                L = rc.left_guess;
                T = t2;
                R = rc.right_guess;
                B = d + t2;
                ok = true;
            }
        }
        break;
    }
    case 0xb: {
        if (w->flag5E_guess == 0 && w->block_guess != 0 && (w->style64_guess & 0x1) != 0) {
            SuiteRect016_guess rc;
            (SuiteRectAsg016_guess&)rc = GetHitTestRect_guess(8);
            SuiteRect016_guess g10 = GetHitTestRect_guess(10);
            L = rc.left_guess;
            T = rc.bottom_guess;
            R = rc.right_guess;
            B = g10.top_guess;
            ok = true;
        }
        break;
    }
    case 0xc: {
        if (w->flag5E_guess == 0 && w->block_guess != 0 && (w->style64_guess & 0x1) != 0) {
            SuiteRect016_guess rc;
            (SuiteRectAsg016_guess&)rc = GetHitTestRect_guess(10);
            SuiteRect016_guess g9 = GetHitTestRect_guess(9);
            L = rc.left_guess;
            T = rc.bottom_guess;
            R = rc.right_guess;
            B = g9.top_guess;
            ok = true;
        }
        break;
    }
    case 0xd: {
        if (w->flag5E_guess == 0 && w->block_guess != 0 && (w->style64_guess & 0x2) != 0) {
            SuiteRect016_guess rc;
            (SuiteRectAsg016_guess&)rc = GetClientRect_guess();
            char* hold = w->block_guess + 0xE0;
            SuitePoint016_guess p1;
            ((SuitePairHold016_guess*)hold)->GetPair016_guess(&p1);
            int half = (rc.right_guess - rc.left_guess) / 2;
            int mn = (p1.x_guess < half) ? p1.x_guess : half;
            SuitePoint016_guess p2;
            ((SuitePairHold016_guess*)hold)->GetPair016_guess(&p2);
            L = rc.left_guess;
            T = rc.bottom_guess - p2.y_guess;
            R = mn + rc.left_guess;
            B = rc.bottom_guess;
            ok = true;
        }
        break;
    }
    case 0xe: {
        if (w->flag5E_guess == 0 && w->block_guess != 0 && (w->style64_guess & 0x2) != 0) {
            SuiteRect016_guess rc;
            (SuiteRectAsg016_guess&)rc = GetClientRect_guess();
            int r2 = rc.right_guess;
            if ((w->style64_guess & 0x1) != 0)
                r2 = GetHitTestRect_guess(8).left_guess;
            char* hold = w->block_guess + 0xE0;
            SuitePoint016_guess p1;
            ((SuitePairHold016_guess*)hold)->GetPair016_guess(&p1);
            int half = (r2 - rc.left_guess) / 2;
            int mn = (p1.x_guess < half) ? p1.x_guess : half;
            SuitePoint016_guess p2;
            ((SuitePairHold016_guess*)hold)->GetPair016_guess(&p2);
            L = r2 - mn;
            T = rc.bottom_guess - p2.y_guess;
            R = r2;
            B = rc.bottom_guess;
            ok = true;
        }
        break;
    }
    case 0xf: {
        if (w->flag5E_guess == 0 && (w->style64_guess & 0x2) != 0) {
            SuiteRect016_guess rc;
            (SuiteRectAsg016_guess&)rc = GetHitTestRect_guess(13);
            SuiteRect016_guess g14 = GetHitTestRect_guess(14);
            SuiteRect016_guess scr = ((SuiteWndSlots_guess*)this)->Slot57_guess();
            int ws = scr.right_guess - scr.left_guess;
            int tmpY = g14.left_guess - rc.right_guess;
            int den = w->hLimit_guess + ws;
            int M = tmpY;
            if (den > 0)
                M = MulDiv(ws, tmpY, den);
            int d;
            if (tmpY < ((M < 10) ? 10 : M))
                d = tmpY;
            else if (M < 10)
                d = 10;
            else
                d = M;
            int v = g14.left_guess - d - rc.right_guess;
            if (v >= 0) {
                int extra = 0;
                if (w->hLimit_guess > 0)
                    extra = MulDiv(v, w->hPos_guess, w->hLimit_guess);
                int lr = rc.right_guess + extra;
                L = lr;
                T = rc.top_guess;
                R = d + lr;
                B = rc.bottom_guess;
                ok = true;
            }
        }
        break;
    }
    case 0x10: {
        if (w->flag5E_guess == 0 && (w->style64_guess & 0x2) != 0) {
            SuiteRect016_guess rc;
            (SuiteRectAsg016_guess&)rc = GetHitTestRect_guess(13);
            SuiteRect016_guess g15 = GetHitTestRect_guess(15);
            L = rc.right_guess;
            T = rc.top_guess;
            R = g15.left_guess;
            B = rc.bottom_guess;
            ok = true;
        }
        break;
    }
    case 0x11: {
        if (w->flag5E_guess == 0 && (w->style64_guess & 0x2) != 0) {
            SuiteRect016_guess rc;
            (SuiteRectAsg016_guess&)rc = GetHitTestRect_guess(15);
            SuiteRect016_guess g14 = GetHitTestRect_guess(14);
            L = rc.right_guess;
            T = rc.top_guess;
            R = g14.left_guess;
            B = rc.bottom_guess;
            ok = true;
        }
        break;
    }
    case 0x12: case 0x13: case 0x14: case 0x15: case 0x16: case 0x17:
    case 0x18: case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: {
        int k = 5;
        switch (code_guess) {
        case 0x12: k = 10; break;
        case 0x13: k = 1; break;
        case 0x14: k = 4; break;
        case 0x15: k = 7; break;
        case 0x16: k = 0; break;
        case 0x17: k = 2; break;
        case 0x18: k = 8; break;
        case 0x19: k = 6; break;
        case 0x1a: k = 9; break;
        case 0x1b: k = 11; break;
        case 0x1c: k = 3; break;
        default: k = 5; break;
        }
        if (w->flag5E_guess == 0 && w->flag5F_guess == 0 && border_guess != 0) {
            SuiteRect016_guess scr = hx->GetScreenRect_guess();
            SuiteRect016_guess cr;
            (SuiteRectAsg016_guess&)cr = ((SuiteBorderCalc016_guess*)border_guess)->CalcRect016_guess(&scr, k);
            L = cr.left_guess;
            T = cr.top_guess;
            R = cr.right_guess;
            B = cr.bottom_guess;
            ok = true;
        }
        break;
    }
    default:
        break;
    }
    SuiteRect016_guess out;
    if (ok && L <= R && T <= B) {
        out.left_guess = L;
        out.top_guess = T;
        out.right_guess = R;
        out.bottom_guess = B;
    } else {
        out.left_guess = 0;
        out.top_guess = 0;
        out.right_guess = -1;
        out.bottom_guess = -1;
    }
    return out;
}

// ---- eqmain's hit-test rect (0x1004DA00): every rect and size comes back by value ----

// A 16-byte rect returned through a hidden pointer; its assignment is the out-of-line copy (returns by value).
struct SuiteHitRc016_guess {
    int left_guess;                    // +0x00
    int top_guess;                     // +0x04
    int right_guess;                   // +0x08
    int bottom_guess;                  // +0x0C
    SuiteHitRc016_guess() {}
    SuiteHitRc016_guess(int l, int t, int r, int b) : left_guess(l), top_guess(t), right_guess(r), bottom_guess(b) {}
    SuiteHitRc016_guess(const SuiteHitRc016_guess& o)
        : left_guess(o.left_guess), top_guess(o.top_guess), right_guess(o.right_guess), bottom_guess(o.bottom_guess) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10003590 ??4SuiteHitRc016_guess@@QAE?AU0@ABU0@@Z
    // EXTERNAL: TITANIUM 0x004D9160 ??4SuiteHitRc016_guess@@QAE?AU0@ABU0@@Z
    SuiteHitRc016_guess operator=(const SuiteHitRc016_guess& o);
    int Width_guess() const { return right_guess - left_guess; }
    int Height_guess() const { return bottom_guess - top_guess; }
};

// A width and height returned through a hidden pointer.
struct SuiteHitSz016_guess {
    int cx_guess;                      // +0x00
    int cy_guess;                      // +0x04
    SuiteHitSz016_guess() {}
};

// A size holder (record pointer at +0x04); GetSize reads the record's +0x24/+0x28.
struct SuiteHitSizeHold016_guess {
    char pad00_guess[4];               // +0x00
    void* record_guess;                // +0x04
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C740 SuiteHitSizeHold016_guess::GetSize_guess
    // EXTERNAL: TITANIUM 0x0059CDB0 SuiteHitSizeHold016_guess::GetSize_guess
    SuiteHitSz016_guess GetSize_guess() const;
};

// The window's +0xC8 block: size holders at +0x20, +0xE0 and +0x10C.
struct SuiteHitBlk016_guess {
    char pad000_guess[0x20];                    // +0x000
    SuiteHitSizeHold016_guess hold20_guess;     // +0x020
    char pad028_guess[0xE0 - 0x28];             // +0x028
    SuiteHitSizeHold016_guess holdE0_guess;     // +0x0E0
    char pad0E8_guess[0x10C - 0xE8];            // +0x0E8
    SuiteHitSizeHold016_guess hold10C_guess;    // +0x10C
};

// The border frame: one piece's rect from the window's screen rect.
struct SuiteHitFrame016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10071860 SuiteHitFrame016_guess::CalcRect_guess
    SuiteHitRc016_guess CalcRect_guess(const SuiteHitRc016_guess& screen_guess, int piece_guess) const;
};

// The window's vtable through slot 57: 55 the hit-test rect of a part, 56 the client rect, 57 a third rect.
struct SuiteHitVt016_guess {
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04();
    virtual void S05(); virtual void S06(); virtual void S07(); virtual void S08(); virtual void S09();
    virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
    virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
    virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24();
    virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29();
    virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34();
    virtual void S35(); virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39();
    virtual void S40(); virtual void S41(); virtual void S42(); virtual void S43(); virtual void S44();
    virtual void S45(); virtual void S46(); virtual void S47(); virtual void S48(); virtual void S49();
    virtual void S50(); virtual void S51(); virtual void S52(); virtual void S53(); virtual void S54();
    virtual SuiteHitRc016_guess GetHitTestRect_guess(int code_guess) const;   // +0xDC
    virtual SuiteHitRc016_guess GetClientRect_guess() const;                  // +0xE0
    virtual SuiteHitRc016_guess GetRect57_guess() const;                      // +0xE4
};

// The window as the hit-test rect reads it.
struct SuiteHitWndE016_guess : SuiteHitVt016_guess {
    char pad004_guess[0x5E - 0x04];            // +0x004
    unsigned char flag5E_guess;                // +0x05E
    unsigned char flag5F_guess;                // +0x05F
    char pad060_guess[0x64 - 0x60];            // +0x060
    unsigned int style64_guess;                // +0x064
    char pad068_guess[0xC8 - 0x68];            // +0x068
    SuiteHitBlk016_guess* block_guess;         // +0x0C8
    char pad0CC_guess[0x108 - 0xCC];           // +0x0CC
    int vLimit_guess;                          // +0x108
    int vPos_guess;                            // +0x10C
    int hLimit_guess;                          // +0x110
    int hPos_guess;                            // +0x114

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 SuiteHitWndE016_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 SuiteHitWndE016_guess::GetScreenRect_guess
    SuiteHitRc016_guess GetScreenRect_guess() const;
    SuiteHitRc016_guess GetHitRect_guess(int code_guess);
};

#define SuiteHitMin016_guess(a, b) (((a) < (b)) ? (a) : (b))
#define SuiteHitMax016_guess(a, b) (((a) > (b)) ? (a) : (b))

// FUNCTION: TITANIUM_EQMAIN 0x1004DA00
// Computes a window part's hit rectangle from size-holder records: scrollbar parts, title-bar and frame pieces.
// @early-stop: budget, structural ndiff=867, first-diff frame
SuiteHitRc016_guess SuiteHitWndE016_guess::GetHitRect_guess(int code_guess) {
    SuiteHitRc016_guess rc(0, 0, -1, -1);
    const SuiteHitHelpers016_guess* hx = (const SuiteHitHelpers016_guess*)this;
    SuiteHitFrame016_guess* frame = (SuiteHitFrame016_guess*)hx->GetBorderFrame016_guess();
    SuiteCount016_guess* som = (SuiteCount016_guess*)hx->GetBlock294_guess();
    SuiteHitSizeHold016_guess* hold;
    switch (code_guess) {
    case 2:
        rc = GetClientRect_guess();
        if ((style64_guess & 4) != 0)
            rc.top_guess = GetHitTestRect_guess(7).bottom_guess;
        if ((style64_guess & 1) != 0)
            rc.right_guess = GetHitTestRect_guess(8).left_guess;
        if ((style64_guess & 2) != 0)
            rc.bottom_guess = GetHitTestRect_guess(13).top_guess;
        break;
    case 7:
        if ((style64_guess & 4) != 0) {
            rc = GetClientRect_guess();
            int h = 0;
            if (som != 0 && som->Count016_guess() > 0)
                h = som->Count016_guess();
            rc.bottom_guess = rc.top_guess + h;
        }
        break;
    case 6:
        hold = (SuiteHitSizeHold016_guess*)hx->GetBlock19C_guess();
        if (hold != 0) {
            rc = GetClientRect_guess();
            rc.right_guess -= 7;
            rc.top_guess += 1;
            rc.left_guess = rc.right_guess - hold->GetSize_guess().cx_guess;
            rc.bottom_guess = rc.top_guess + hold->GetSize_guess().cy_guess;
        }
        break;
    case 5:
        hold = (SuiteHitSizeHold016_guess*)hx->GetBlock1C8_guess();
        if (hold != 0 && (style64_guess & 0x10000) != 0) {
            rc = GetHitTestRect_guess(6);
            rc.right_guess = rc.left_guess - 2;
            rc.left_guess = rc.right_guess - hold->GetSize_guess().cx_guess;
            rc.bottom_guess = rc.top_guess + hold->GetSize_guess().cy_guess;
        }
        break;
    case 3:
        hold = (SuiteHitSizeHold016_guess*)hx->GetBlock1F4_guess();
        if (hold != 0) {
            rc = GetClientRect_guess();
            rc.left_guess += 8;
            rc.top_guess += 2;
            rc.right_guess = rc.left_guess + hold->GetSize_guess().cx_guess;
            rc.bottom_guess = rc.top_guess + hold->GetSize_guess().cy_guess;
        }
        break;
    case 4:
        if (flag5E_guess == 0 && block_guess != 0
            && (hold = (SuiteHitSizeHold016_guess*)hx->GetBlockSub_guess()) != 0) {
            rc = GetHitTestRect_guess(6);
            rc.right_guess = rc.left_guess;
            rc.left_guess = rc.right_guess - hold->GetSize_guess().cx_guess;
            rc.bottom_guess = rc.top_guess + hold->GetSize_guess().cy_guess;
        }
        break;
    case 8:
        if (flag5E_guess == 0 && block_guess != 0 && (style64_guess & 1) != 0) {
            rc = GetClientRect_guess();
            if ((style64_guess & 4) != 0)
                rc.top_guess = GetHitTestRect_guess(7).bottom_guess;
            int h = block_guess->hold20_guess.GetSize_guess().cy_guess;
            h = SuiteHitMin016_guess(h, (rc.bottom_guess - rc.top_guess) / 2);
            rc.left_guess = rc.right_guess - block_guess->hold20_guess.GetSize_guess().cx_guess;
            rc.bottom_guess = rc.top_guess + h;
        }
        break;
    case 9:
        if (flag5E_guess == 0 && block_guess != 0 && (style64_guess & 1) != 0) {
            rc = GetClientRect_guess();
            if ((style64_guess & 2) != 0)
                rc.bottom_guess -= block_guess->hold10C_guess.GetSize_guess().cy_guess;
            int h = block_guess->hold20_guess.GetSize_guess().cy_guess;
            h = SuiteHitMin016_guess(h, (rc.bottom_guess - rc.top_guess) / 2);
            rc.left_guess = rc.right_guess - block_guess->hold20_guess.GetSize_guess().cx_guess;
            rc.top_guess = rc.bottom_guess - h;
        }
        break;
    case 0xa:
        if (flag5E_guess == 0 && block_guess != 0 && (style64_guess & 1) != 0) {
            rc = GetHitTestRect_guess(8);
            SuiteHitRc016_guess down = GetHitTestRect_guess(9);
            rc.top_guess = rc.bottom_guess;
            rc.bottom_guess = down.top_guess;
            int h = GetRect57_guess().Height_guess();
            int len = rc.bottom_guess - rc.top_guess;
            int thumb = len;
            if (vLimit_guess + h > 0)
                thumb = MulDiv(h, len, vLimit_guess + h);
            thumb = SuiteHitMin016_guess(len, SuiteHitMax016_guess(thumb, 10));
            int range = rc.bottom_guess - thumb - rc.top_guess;
            if (range < 0)
                return SuiteHitRc016_guess(0, 0, -1, -1);
            int pos = 0;
            if (vLimit_guess > 0)
                pos = MulDiv(range, vPos_guess, vLimit_guess);
            rc.top_guess += pos;
            rc.bottom_guess = rc.top_guess + thumb;
        }
        break;
    case 0xb:
        if (flag5E_guess == 0 && block_guess != 0 && (style64_guess & 1) != 0) {
            rc = GetHitTestRect_guess(8);
            rc.top_guess = rc.bottom_guess;
            rc.bottom_guess = GetHitTestRect_guess(10).top_guess;
        }
        break;
    case 0xc:
        if (flag5E_guess == 0 && block_guess != 0 && (style64_guess & 1) != 0) {
            rc = GetHitTestRect_guess(10);
            rc.top_guess = rc.bottom_guess;
            rc.bottom_guess = GetHitTestRect_guess(9).top_guess;
        }
        break;
    case 0xd:
        if (flag5E_guess == 0 && block_guess != 0 && (style64_guess & 2) != 0) {
            rc = GetClientRect_guess();
            int w = block_guess->holdE0_guess.GetSize_guess().cx_guess;
            w = SuiteHitMin016_guess(w, (rc.right_guess - rc.left_guess) / 2);
            rc.top_guess = rc.bottom_guess - block_guess->holdE0_guess.GetSize_guess().cy_guess;
            rc.right_guess = rc.left_guess + w;
        }
        break;
    case 0xe:
        if (flag5E_guess == 0 && block_guess != 0 && (style64_guess & 2) != 0) {
            rc = GetClientRect_guess();
            if ((style64_guess & 1) != 0)
                rc.right_guess = GetHitTestRect_guess(8).left_guess;
            int w = block_guess->holdE0_guess.GetSize_guess().cx_guess;
            w = SuiteHitMin016_guess(w, (rc.right_guess - rc.left_guess) / 2);
            rc.top_guess = rc.bottom_guess - block_guess->holdE0_guess.GetSize_guess().cy_guess;
            rc.left_guess = rc.right_guess - w;
        }
        break;
    case 0xf:
        if (flag5E_guess == 0 && (style64_guess & 2) != 0) {
            rc = GetHitTestRect_guess(13);
            SuiteHitRc016_guess right = GetHitTestRect_guess(14);
            rc.left_guess = rc.right_guess;
            rc.right_guess = right.left_guess;
            int w = GetRect57_guess().Width_guess();
            int len = rc.right_guess - rc.left_guess;
            int thumb = len;
            if (hLimit_guess + w > 0)
                thumb = MulDiv(w, len, hLimit_guess + w);
            thumb = SuiteHitMin016_guess(len, SuiteHitMax016_guess(thumb, 10));
            int range = rc.right_guess - thumb - rc.left_guess;
            if (range < 0)
                return SuiteHitRc016_guess(0, 0, -1, -1);
            int pos = 0;
            if (hLimit_guess > 0)
                pos = MulDiv(range, hPos_guess, hLimit_guess);
            rc.left_guess += pos;
            rc.right_guess = rc.left_guess + thumb;
        }
        break;
    case 0x10:
        if (flag5E_guess == 0 && (style64_guess & 2) != 0) {
            rc = GetHitTestRect_guess(13);
            rc.left_guess = rc.right_guess;
            rc.right_guess = GetHitTestRect_guess(15).left_guess;
        }
        break;
    case 0x11:
        if (flag5E_guess == 0 && (style64_guess & 2) != 0) {
            rc = GetHitTestRect_guess(15);
            rc.left_guess = rc.right_guess;
            rc.right_guess = GetHitTestRect_guess(14).left_guess;
        }
        break;
    case 0x13:
        if (flag5E_guess == 0 && flag5F_guess == 0 && frame != 0)
            rc = frame->CalcRect_guess(GetScreenRect_guess(), 1);
        break;
    case 0x15:
        if (flag5E_guess == 0 && flag5F_guess == 0 && frame != 0)
            rc = frame->CalcRect_guess(GetScreenRect_guess(), 7);
        break;
    case 0x12:
        if (flag5E_guess == 0 && flag5F_guess == 0 && frame != 0)
            rc = frame->CalcRect_guess(GetScreenRect_guess(), 10);
        break;
    case 0x14:
        if (flag5E_guess == 0 && flag5F_guess == 0 && frame != 0)
            rc = frame->CalcRect_guess(GetScreenRect_guess(), 4);
        break;
    case 0x16:
        if (flag5E_guess == 0 && flag5F_guess == 0 && frame != 0)
            rc = frame->CalcRect_guess(GetScreenRect_guess(), 0);
        break;
    case 0x17:
        if (flag5E_guess == 0 && flag5F_guess == 0 && frame != 0)
            rc = frame->CalcRect_guess(GetScreenRect_guess(), 2);
        break;
    case 0x19:
        if (flag5E_guess == 0 && flag5F_guess == 0 && frame != 0)
            rc = frame->CalcRect_guess(GetScreenRect_guess(), 6);
        break;
    case 0x18:
        if (flag5E_guess == 0 && flag5F_guess == 0 && frame != 0)
            rc = frame->CalcRect_guess(GetScreenRect_guess(), 8);
        break;
    case 0x1a:
        if (flag5E_guess == 0 && flag5F_guess == 0 && frame != 0)
            rc = frame->CalcRect_guess(GetScreenRect_guess(), 9);
        break;
    case 0x1c:
        if (flag5E_guess == 0 && flag5F_guess == 0 && frame != 0)
            rc = frame->CalcRect_guess(GetScreenRect_guess(), 3);
        break;
    case 0x1d:
        if (flag5E_guess == 0 && flag5F_guess == 0 && frame != 0)
            rc = frame->CalcRect_guess(GetScreenRect_guess(), 5);
        break;
    case 0x1b:
        if (flag5E_guess == 0 && flag5F_guess == 0 && frame != 0)
            rc = frame->CalcRect_guess(GetScreenRect_guess(), 11);
        break;
    }
    if (rc.left_guess > rc.right_guess || rc.top_guess > rc.bottom_guess) {
        rc.left_guess = 0;
        rc.top_guess = 0;
        rc.right_guess = -1;
        rc.bottom_guess = -1;
    }
    return rc;
}

// One scrollbar button's textures: normal, pressed, hover, disabled, pressed+hover.
struct SuiteSbButton016_guess {
    int field00_guess;                       // +0x00
    SuiteTexDraw016_guess* normal_guess;     // +0x04
    SuiteTexDraw016_guess* pressed_guess;    // +0x08
    SuiteTexDraw016_guess* hover_guess;      // +0x0C
    SuiteTexDraw016_guess* disabled_guess;   // +0x10
    SuiteTexDraw016_guess* pressedHover_guess; // +0x14
    SuiteTexDraw016_guess* GetNormal_guess() { return normal_guess; }
    SuiteTexDraw016_guess* GetPressed_guess() { return pressed_guess ? pressed_guess : normal_guess; }
    SuiteTexDraw016_guess* GetHover_guess() { return hover_guess ? hover_guess : normal_guess; }
    SuiteTexDraw016_guess* GetDisabled_guess() { return disabled_guess ? disabled_guess : normal_guess; }
    SuiteTexDraw016_guess* GetPressedHover_guess() { return pressedHover_guess ? pressedHover_guess : GetPressed_guess(); }
};

// The frame draw (CTAFrameDraw) at block+0x138.
struct SuiteFrameDraw016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100719D0 SuiteFrameDraw016_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005C0C00 SuiteFrameDraw016_guess::Draw_guess
    int Draw_guess(const SuiteRect016_guess& rect, const SuiteRect016_guess& clip);
};

// The tinted texture at block+0x180.
struct SuiteTint016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10074FF0 SuiteTint016_guess::DrawPair_guess
    // EXTERNAL: TITANIUM 0x005BD5E0 SuiteTint016_guess::DrawPair_guess
    int DrawPair_guess(const SuiteRect016_guess& rect, unsigned int c1, unsigned int c2);
};

// The window's draw block (+0xC8) as the scrollbar reads it.
struct SuiteSbBlock016_guess {
    char pad000_guess[0xE0];                  // +0x000
    SuiteSbButton016_guess left_guess;        // +0x0E0
    char pad0F8_guess[0x10C - 0xF8];          // +0x0F8
    SuiteSbButton016_guess right_guess;       // +0x10C
    char pad124_guess[0x138 - 0x124];         // +0x124
    SuiteFrameDraw016_guess thumb_guess;      // +0x138
    char pad139_guess[0x180 - 0x139];         // +0x139
    SuiteTint016_guess track_guess;           // +0x180
    char pad181_guess[0x198 - 0x181];         // +0x181
    unsigned int trackColor_guess;            // +0x198
};

// EXTERNAL: TITANIUM_EQMAIN 0x10074CA0 SuiteTrace016_guess
// EXTERNAL: TITANIUM 0x005C0C30 SuiteTrace016_guess
void __cdecl SuiteTrace016_guess(const char* format_guess, ...);

#define g_emptyStr016_guess SUITE_ARRAY(char, 0x0063F53F, 0x100B82F4)

struct SuiteSbWnd016_guess {
    char pad000_guess[0xC8];                  // +0x000
    SuiteSbBlock016_guess* block_guess;       // +0x0C8
    char pad0CC_guess[0x110 - 0xCC];          // +0x0CC
    int hLimit_guess;                         // +0x110
    int DrawHScrollbar_guess(int pos_guess, int max_guess, int pressed_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1004EF30
// FUNCTION: TITANIUM 0x0059F6E0
// Draws the horizontal scrollbar's left/right arrows, track and thumb, coloring each for hover, press or disabled.
int SuiteSbWnd016_guess::DrawHScrollbar_guess(int pos_guess, int max_guess, int pressed_guess) {
    int res = 0;
    int ret = -1;
    if (block_guess == 0)
        return 0;
    SuiteWndSlotsSb016_guess* self = (SuiteWndSlotsSb016_guess*)this;
    SuiteRect016_guess clip = ((SuiteClip_guess*)this)->GetClientClipRect_guess();
    SuiteRect016_guess client = self->GetClientRect_guess();
    if (clip.left_guess < client.left_guess)
        clip.left_guess = client.left_guess;
    if (clip.right_guess > client.right_guess)
        clip.right_guess = client.right_guess;
    clip.top_guess = client.top_guess;
    clip.bottom_guess = client.bottom_guess;
    SuiteRect016_guess rc;
    rc.left_guess = rc.top_guess = rc.right_guess = rc.bottom_guess = 0;
    SuitePoint016_guess* mp = &((SuiteMgrPoint016_guess*)g_pSuiteTooltipUi016_guess->mgr_guess)->point74_guess;
    SuitePoint016_guess pt;
    pt.y_guess = mp->y_guess;
    pt.x_guess = mp->x_guess;
    bool disabled = hLimit_guess == 0;
    do {
    rc = self->GetHitTestRect_guess(0xd);
    bool inside = ((SuiteRectPt016_guess*)&rc)->PtIn_guess(pt);
    SuiteSbButton016_guess* b = &block_guess->left_guess;
    SuiteTexDraw016_guess* tex;
    if (disabled)
        tex = b->GetDisabled_guess();
    else if (pressed_guess == 0xd)
        tex = inside ? b->GetPressedHover_guess() : b->GetPressed_guess();
    else
        tex = inside ? b->GetHover_guess() : b->GetNormal_guess();
    if (tex != 0)
        res = tex->Draw_guess(rc, clip, -1, 0xff000000);
    if (res < 0) {
        SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x4af);
        break;
    }

    rc = self->GetHitTestRect_guess(0xe);
    inside = ((SuiteRectPt016_guess*)&rc)->PtIn_guess(pt);
    b = &block_guess->right_guess;
    if (disabled)
        tex = b->GetDisabled_guess();
    else if (pressed_guess == 0xe)
        tex = inside ? b->GetPressedHover_guess() : b->GetPressed_guess();
    else
        tex = inside ? b->GetHover_guess() : b->GetNormal_guess();
    if (tex != 0)
        res = tex->Draw_guess(rc, clip, -1, 0xff000000);
    if (res < 0) {
        SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x4ba);
        break;
    }

    rc = self->GetHitTestRect_guess(0xd);
    rc.left_guess = rc.right_guess;
    rc.right_guess = self->GetHitTestRect_guess(0xe).left_guess;
    SuiteSbBlock016_guess* block = block_guess;
    if (block->track_guess.DrawPair_guess(((SuiteRectIntersect_guess*)&rc)->Intersect_guess(clip),
                                          block->trackColor_guess, 0xff000000) < 0) {
        SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x4c1);
        break;
    }

    if (hLimit_guess > 0) {
        (SuiteRectAsg016_guess&)rc = self->GetHitTestRect_guess(0xf);
        if (block_guess->thumb_guess.Draw_guess(rc, clip) < 0) {
            SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x4c8);
            break;
        }
    }
    ret = 0;
    } while (0);
    return ret;
}

// The window's draw block (+0xC8) as the vertical scrollbar reads it.
struct SuiteVsbBlock016_guess {
    char pad000_guess[0x20];                  // +0x000
    SuiteSbButton016_guess up_guess;          // +0x020
    char pad038_guess[0x4C - 0x38];           // +0x038
    SuiteSbButton016_guess down_guess;        // +0x04C
    char pad064_guess[0x78 - 0x64];           // +0x064
    SuiteFrameDraw016_guess thumb_guess;      // +0x078
    char pad079_guess[0xC0 - 0x79];           // +0x079
    SuiteTint016_guess track_guess;           // +0x0C0
    char pad0C1_guess[0xD8 - 0xC1];           // +0x0C1
    unsigned int trackColor_guess;            // +0x0D8
};

struct SuiteVsbWnd016_guess {
    char pad000_guess[0xC8];                  // +0x000
    SuiteVsbBlock016_guess* block_guess;      // +0x0C8
    char pad0CC_guess[0x108 - 0xCC];          // +0x0CC
    int vLimit_guess;                         // +0x108
    int DrawVScrollbar_guess(int pos_guess, int max_guess, int pressed_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1004EBA0
// FUNCTION: TITANIUM 0x0059F350
// Draws the vertical scrollbar's up/down arrows, track and thumb, coloring each for hover, press or disabled.
int SuiteVsbWnd016_guess::DrawVScrollbar_guess(int pos_guess, int max_guess, int pressed_guess) {
    int res = 0;
    int ret = -1;
    if (block_guess == 0)
        return 0;
    SuiteWndSlotsSb016_guess* self = (SuiteWndSlotsSb016_guess*)this;
    SuiteRect016_guess clip = ((SuiteClip_guess*)this)->GetClientClipRect_guess();
    SuiteRect016_guess client = self->GetClientRect_guess();
    if (clip.top_guess < client.top_guess)
        clip.top_guess = client.top_guess;
    if (clip.bottom_guess > client.bottom_guess)
        clip.bottom_guess = client.bottom_guess;
    clip.left_guess = client.left_guess;
    clip.right_guess = client.right_guess;
    SuiteRect016_guess rc;
    rc.left_guess = rc.top_guess = rc.right_guess = rc.bottom_guess = 0;
    SuitePoint016_guess* mp = &((SuiteMgrPoint016_guess*)g_pSuiteTooltipUi016_guess->mgr_guess)->point74_guess;
    SuitePoint016_guess pt;
    pt.y_guess = mp->y_guess;
    pt.x_guess = mp->x_guess;
    bool disabled = vLimit_guess == 0;
    do {
    rc = self->GetHitTestRect_guess(8);
    bool inside = ((SuiteRectPt016_guess*)&rc)->PtIn_guess(pt);
    SuiteSbButton016_guess* b = &block_guess->up_guess;
    SuiteTexDraw016_guess* tex;
    if (disabled)
        tex = b->GetDisabled_guess();
    else if (pressed_guess == 8)
        tex = inside ? b->GetPressedHover_guess() : b->GetPressed_guess();
    else
        tex = inside ? b->GetHover_guess() : b->GetNormal_guess();
    if (tex != 0)
        res = tex->Draw_guess(rc, clip, -1, 0xff000000);
    if (res < 0) {
        SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x466);
        break;
    }

    rc = self->GetHitTestRect_guess(9);
    inside = ((SuiteRectPt016_guess*)&rc)->PtIn_guess(pt);
    b = &block_guess->down_guess;
    if (disabled)
        tex = b->GetDisabled_guess();
    else if (pressed_guess == 9)
        tex = inside ? b->GetPressedHover_guess() : b->GetPressed_guess();
    else
        tex = inside ? b->GetHover_guess() : b->GetNormal_guess();
    if (tex != 0)
        res = tex->Draw_guess(rc, clip, -1, 0xff000000);
    if (res < 0) {
        SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x471);
        break;
    }

    rc = self->GetHitTestRect_guess(8);
    rc.top_guess = rc.bottom_guess;
    rc.bottom_guess = self->GetHitTestRect_guess(9).top_guess;
    SuiteVsbBlock016_guess* block = block_guess;
    if (block->track_guess.DrawPair_guess(((SuiteRectIntersect_guess*)&rc)->Intersect_guess(clip),
                                          block->trackColor_guess, 0xff000000) < 0) {
        SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x478);
        break;
    }

    if (vLimit_guess > 0) {
        (SuiteRectAsg016_guess&)rc = self->GetHitTestRect_guess(10);
        if (block_guess->thumb_guess.Draw_guess(rc, clip) < 0) {
            SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x47f);
            break;
        }
    }
    ret = 0;
    } while (0);
    return ret;
}

// The mouse point goes to the window's slot 54 as a hit code; the code picks one of the manager's cursor ids.

// The tooltip rect when the point is not the manager's stored one: placed at the point with the given size.

// The tooltip's text box: the size is the text width + 4 and the height + 2; the rect is the mouse-placed rect when
// the point is the manager's stored one, else the point-placed rect; then the rect is drawn and the text drawn in it.

// The lasso: four 1px edges round the rect, each drawn in the colour clipped to the clip rect, whose right and
// bottom are capped at the screen size (mgr +0xEC, +0xF0). Returns -1 when a draw fails.

// The client clip rect: the vtable's client rect, intersected with the parent's clip rect when clipped to it.

// The clip rect in screen coordinates: the window's screen rect, intersected with the parent's client clip rect
// when clipped to the parent.

// Block field at +0x294 for style bit 0x4 (the block pointer at +0xC8 must be set).

// Move keeps the rect's size and puts its top-left at the point. The child gets the new rect when style 0x1000 is set,
// then the window's screen rect goes to its slot 36 after the manager's invalidate.

// Puts the window's right edge at the manager's width and centres it vertically.

// Moves the window to the origin (0, 0) and keeps its size.

// x = 0, y = screen height minus the window height (the window's bottom edge on the screen's bottom).

// The rect is copied first and the child gets the copy. The screen rect's size goes to slot 37 when the new size
// differs from it. The manager invalidates, then slot 36 gets the screen rect and its result is returned.

// The minimized rect: the screen origin plus the minimum size.

// Centers the window across the screen: x = (screen width - window width) / 2, y = 0. The rect buffer takes the
// screen rect first, then holds the new point that Move reads.

// Centers the window vertically: x = 0, y = (screen height - window height) / 2. The point is built first, then
// the rect takes the screen rect.

// Centers the window on the screen: x = (screen width - (right - left)) / 2, y = screen height - (bottom - top).
// The point goes to Move, which keeps the size.

// The XML data manager the SIDL manager keeps at +0x114: a packed id looks up a node.
struct SuiteXmlNode016_guess;

// The child walk: each child's draw (0x10050520) in turn, stopping at a negative result. Returns -1 or 0.

// The screen rect keeps its top-left and takes the new size; SetRect places it. Returns 0.

// Walks the children: first the XML names (a packed id looks the node up), then the grandchildren.

// Picks the animation for the mouse state (inside the rect slot 55 fills, and the manager's active test),
// then draws it over the window's screen rect.

// The window's hit rect comes from slot 55; the cursor point is the manager's. The texture is the hover one
// when the window reports hovered (and the inside one when the point is in the rect).

// The mouse point goes to the window's slot 54 as a hit code; the code picks one of the manager's cursor ids.

// The client clip rect: the vtable's client rect, intersected with the parent's clip rect when clipped to it.

// The clip rect in screen coordinates: the window's screen rect, intersected with the parent's client clip rect
// when clipped to the parent.

// Block field at +0x294 for style bit 0x4 (the block pointer at +0xC8 must be set).

// Move keeps the rect's size and puts its top-left at the point. The child gets the new rect when style 0x1000 is set,
// then the window's screen rect goes to its slot 36 after the manager's invalidate.

// The XML data manager the SIDL manager keeps at +0x114: a packed id looks up a node.
struct SuiteXmlNode016_guess;

// Draws the set's object for the window's hit state (the manager's test, mode 3) at the screen rect.

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
void operator delete[](void* p_guess);

// The window as the hit test reads it: WindowStyle at +0x64.
struct SuiteWndHitTest016_guess {
    char pad00_guess[0x64];            // +0x00
    unsigned int style64_guess;        // +0x64
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 SuiteWndHitTest016_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 SuiteWndHitTest016_guess::GetScreenRect_guess
    SuiteRect016_guess GetScreenRect_guess() const;
    int HitTest_guess(const SuitePoint016_guess& pt, int* hitIndex_guess) const;
};

static inline bool SuiteContains016_guess(const SuiteRect016_guess& r, const SuitePoint016_guess& pt) {
    return pt.x_guess >= r.left_guess && pt.x_guess < r.right_guess && pt.y_guess >= r.top_guess &&
           pt.y_guess < r.bottom_guess;
}

// Hit test: *hitIndex is 0 unless the point is in the window's rect. Then the hit rects from slot 55 for 2..7 (and
// 0x12..0x1D if style 0x40, 8..0xC if style 1, 0xD..0x11 if style 2) are tried; the first holding the point stores
// its index. Style bit 0x8000 skips the test.
// FUNCTION: TITANIUM_EQMAIN 0x1004D810
// FUNCTION: TITANIUM 0x0059DFC0
// Hit-tests a point against the window and its part rectangles, setting hitIndex to the part code found.
int SuiteWndHitTest016_guess::HitTest_guess(const SuitePoint016_guess& pt, int* hitIndex_guess) const {
    *hitIndex_guess = 0;
    if ((style64_guess & 0x8000) != 0)
        return 0;
    if (!SuiteContains016_guess(GetScreenRect_guess(), pt)) {
        *hitIndex_guess = 0;
        return 0;
    }
    int i;
    for (i = 2; i <= 7; i++) {
        SuiteRect016_guess rect;
        ((SuiteWndSlots_guess*)this)->Slot55_guess((int)&rect, i);
        if (SuiteContains016_guess(rect, pt)) {
            *hitIndex_guess = i;
            return 0;
        }
    }
    if ((style64_guess & 0x40) != 0) {
        for (i = 0x12; i <= 0x1D; i++) {
            SuiteRect016_guess rect;
            ((SuiteWndSlots_guess*)this)->Slot55_guess((int)&rect, i);
            if (SuiteContains016_guess(rect, pt)) {
                *hitIndex_guess = i;
                return 0;
            }
        }
    }
    if ((style64_guess & 0x1) != 0) {
        for (i = 8; i <= 0xC; i++) {
            SuiteRect016_guess rect;
            ((SuiteWndSlots_guess*)this)->Slot55_guess((int)&rect, i);
            if (SuiteContains016_guess(rect, pt)) {
                *hitIndex_guess = i;
                return 0;
            }
        }
    }
    if ((style64_guess & 0x2) != 0) {
        for (i = 0xD; i <= 0x11; i++) {
            SuiteRect016_guess rect;
            ((SuiteWndSlots_guess*)this)->Slot55_guess((int)&rect, i);
            if (SuiteContains016_guess(rect, pt)) {
                *hitIndex_guess = i;
                return 0;
            }
        }
    }
    return 0;
}

// The link object at +0x68 of a window: its Unlink takes one int and pops it (0x100515D0).
struct SuiteWndLink016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100515D0 SuiteWndLink016_guess::Unlink_guess
    // EXTERNAL: TITANIUM 0x005A3C70 SuiteWndLink016_guess::Unlink_guess
    void Unlink_guess(int value_guess);
};

// One element of a window's pointer list; only its delete is used here.
struct SuiteWndElem016_guess {
    int value_guess;
};

// The pointer list at +0xCC: a field at +0x00, the element buffer at +0x10 (window +0xDC) and its count at +0x14
// (window +0xE0). Its destructor deletes each element, then the buffer, and clears the three fields.
struct SuiteWndPtrList016_guess {
    int field00_guess;                       // +0x00 (window +0xCC)
    char pad04_guess[0x10 - 0x04];           // +0x04
    SuiteWndElem016_guess** items_guess;     // +0x10 (window +0xDC)
    int count_guess;                         // +0x14 (window +0xE0)

    ~SuiteWndPtrList016_guess() {
        for (int i = 0; i < count_guess; i++) {
            delete items_guess[i];
        }
        delete[] items_guess;
        items_guess = 0;
        count_guess = 0;
        field00_guess = 0;
    }
};

// The CXWnd vtable (eqmain 0x100C0510, eqgame 0x006644F0) names the window's destructor. Fields as it reads them:
// the child flags at +0x34/+0x35, a link and two ints at +0x68..+0x70, CXStr members at +0x74, +0x78 and +0x98,
// the list at +0xCC. The members are destroyed in reverse order after the body.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0510 ??_7CXWndDtor016_guess@@6B@
// EXTERNAL: TITANIUM 0x006644F0 ??_7CXWndDtor016_guess@@6B@
struct CXWndDtor016_guess {
    virtual void Slot00_guess();     // vtable slot 0 (not the destructor); the destructor's slot 1 is the deleting one
    virtual ~CXWndDtor016_guess();
    char pad004_guess[0x034 - 0x004];        // +0x004
    unsigned char field34_guess;             // +0x034
    unsigned char field35_guess;             // +0x035
    char pad036_guess[0x068 - 0x036];        // +0x036
    SuiteWndLink016_guess* link68_guess;     // +0x068
    int field6C_guess;                       // +0x06C
    int field70_guess;                       // +0x070
    CXStr field74_guess;                     // +0x074
    CXStr field78_guess;                     // +0x078
    char pad7C_guess[0x098 - 0x07C];         // +0x07C
    CXStr field98_guess;                     // +0x098
    char pad9C_guess[0x0CC - 0x09C];         // +0x09C
    SuiteWndPtrList016_guess list_guess;     // +0x0CC
};



// FUNCTION: TITANIUM_EQMAIN 0x1004FDF0
// @early-stop: budget, structural ndiff=28, first-diff call_form
// FUNCTION: TITANIUM 0x005A0940
// Destroys a window: unlinks it from the manager, deletes child windows recursively and drops its tooltip.
CXWndDtor016_guess::~CXWndDtor016_guess() {
    if (link68_guess != 0 && field6C_guess != 0) {
        link68_guess->Unlink_guess(field6C_guess);
        link68_guess->Unlink_guess(field70_guess);
    }
    field34_guess = 0;
    field35_guess = 0;
    SuiteWnd016_guess* child = ((SuiteWndWalk016_guess*)this)->GetFirstChildWnd_guess();
    while (child != 0) {
        child->field34_guess = 0;
        child->field35_guess = 0;
        delete (CXWndDtor016_guess*)child;
        child = ((SuiteWndWalk016_guess*)this)->GetFirstChildWnd_guess();
    }
    g_pSuiteTooltipUi016_guess->mgr_guess->RemoveWnd_guess((SuiteWnd016_guess*)this);
}

// The mouse point goes to the window's slot 54 as a hit code; the code picks one of the manager's cursor ids.

// The tooltip rect when the point is not the manager's stored one: placed at the point with the given size.

// The tooltip's text box: the size is the text width + 4 and the height + 2; the rect is the mouse-placed rect when
// the point is the manager's stored one, else the point-placed rect; then the rect is drawn and the text drawn in it.

// The lasso: four 1px edges round the rect, each drawn in the colour clipped to the clip rect, whose right and
// bottom are capped at the screen size (mgr +0xEC, +0xF0). Returns -1 when a draw fails.

// The client clip rect: the vtable's client rect, intersected with the parent's clip rect when clipped to it.

// The clip rect in screen coordinates: the window's screen rect, intersected with the parent's client clip rect
// when clipped to the parent.

// Block field at +0x294 for style bit 0x4 (the block pointer at +0xC8 must be set).

// Move keeps the rect's size and puts its top-left at the point. The child gets the new rect when style 0x1000 is set,
// then the window's screen rect goes to its slot 36 after the manager's invalidate.

// Puts the window's right edge at the manager's width and centres it vertically.

// Moves the window to the origin (0, 0) and keeps its size.

// x = 0, y = screen height minus the window height (the window's bottom edge on the screen's bottom).

// The rect is copied first and the child gets the copy. The screen rect's size goes to slot 37 when the new size
// differs from it. The manager invalidates, then slot 36 gets the screen rect and its result is returned.

// The minimized rect: the screen origin plus the minimum size.

// Centers the window across the screen: x = (screen width - window width) / 2, y = 0. The rect buffer takes the
// screen rect first, then holds the new point that Move reads.

// Centers the window vertically: x = 0, y = (screen height - window height) / 2. The point is built first, then
// the rect takes the screen rect.

// Centers the window on the screen: x = (screen width - (right - left)) / 2, y = screen height - (bottom - top).
// The point goes to Move, which keeps the size.

// The XML data manager the SIDL manager keeps at +0x114: a packed id looks up a node.
struct SuiteXmlNode016_guess;

// The child walk: each child's draw (0x10050520) in turn, stopping at a negative result. Returns -1 or 0.

// The screen rect keeps its top-left and takes the new size; SetRect places it. Returns 0.

// Walks the children: first the XML names (a packed id looks the node up), then the grandchildren.

// Picks the animation for the mouse state (inside the rect slot 55 fills, and the manager's active test),
// then draws it over the window's screen rect.

// The window's hit rect comes from slot 55; the cursor point is the manager's. The texture is the hover one
// when the window reports hovered (and the inside one when the point is in the rect).

// The mouse point goes to the window's slot 54 as a hit code; the code picks one of the manager's cursor ids.

// The client clip rect: the vtable's client rect, intersected with the parent's clip rect when clipped to it.

// The clip rect in screen coordinates: the window's screen rect, intersected with the parent's client clip rect
// when clipped to the parent.

// Block field at +0x294 for style bit 0x4 (the block pointer at +0xC8 must be set).

// Move keeps the rect's size and puts its top-left at the point. The child gets the new rect when style 0x1000 is set,
// then the window's screen rect goes to its slot 36 after the manager's invalidate.

// The XML data manager the SIDL manager keeps at +0x114: a packed id looks up a node.
struct SuiteXmlNode016_guess;

// Draws the set's object for the window's hit state (the manager's test, mode 3) at the screen rect.

// Draws the set's object for the window's hit state (the manager's test, mode 3) at the screen rect.

// The window as Center reads it: parent at +0x28, WindowStyle's low byte at +0x64 (bit 0x80 = relative).
struct SuiteCenterWnd016_guess {
    char pad000_guess[0x28];                       // +0x000
    SuiteWndMinimized016_guess* parent_guess;      // +0x028
    char pad02C_guess[0x64 - 0x2C];                // +0x02C
    unsigned int style64_guess;                    // +0x064
};

// CXWnd::Center: the relative rect, moved to the middle of the parent's screen rect (or of the screen).




// FUNCTION: TITANIUM_EQMAIN 0x1004FB00
// @early-stop: budget, structural ndiff=49, first-diff shape
// FUNCTION: TITANIUM 0x005A0480
// Centers this tiled window in its parent (or the tooltip-manager area) and applies the new rect.
void SuiteTileWnd016_guess::Sub1004FB00_guess() {
    int left;
    int top;
    int right;
    int bottom;
    int width;
    int height;
    SuiteRect016_guess tmp;
    if ((((SuiteCenterWnd016_guess*)this)->style64_guess & 0x80) != 0 && ((SuiteCenterWnd016_guess*)this)->parent_guess != 0) {
        SuiteRect016_guess* r = ((SuiteCenterWnd016_guess*)this)->parent_guess->GetScreenRect_guess(&tmp);
        width = r->right_guess - r->left_guess;
        height = r->bottom_guess - r->top_guess;
    } else {
        width = g_pSuiteTooltipUi016_guess->mgr_guess->fieldEC_guess;
        height = g_pSuiteTooltipUi016_guess->mgr_guess->fieldF0_guess;
    }
    SuiteRectCtor016_guess rc = ((SuiteWndRelRect016_guess*)this)->GetRelativeRect_guess();
    left = rc.left_guess;
    top = rc.top_guess;
    right = rc.right_guess;
    bottom = rc.bottom_guess;
    int x = (width - right + left) / 2;
    int y = (height - bottom + top) / 2;
    rc.left_guess = x;
    rc.top_guess = y;
    rc.right_guess = right - left + x;
    rc.bottom_guess = bottom - top + y;
    ((SuiteMoveWnd016_guess*)this)->SetRect_guess((SuiteRect016_guess*)&rc);
}

// The window's vtable through slots 11 and 55 (the others are placeholders: only their positions matter).
struct SuiteNcSlots_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess();
    virtual int Slot11_guess(SuiteRect016_guess* rect_guess);   // +0x2C: callee pops 4, returns int
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot20_guess();
    virtual void Slot21_guess();
    virtual void Slot22_guess();
    virtual void Slot23_guess();
    virtual void Slot24_guess();
    virtual void Slot25_guess();
    virtual void Slot26_guess();
    virtual void Slot27_guess();
    virtual void Slot28_guess();
    virtual void Slot29_guess();
    virtual void Slot30_guess();
    virtual void Slot31_guess();
    virtual void Slot32_guess();
    virtual void Slot33_guess();
    virtual void Slot34_guess();
    virtual void Slot35_guess();
    virtual void Slot36_guess();
    virtual void Slot37_guess();
    virtual void Slot38_guess();
    virtual void Slot39_guess();
    virtual void Slot40_guess();
    virtual void Slot41_guess();
    virtual void Slot42_guess();
    virtual void Slot43_guess();
    virtual void Slot44_guess();
    virtual void Slot45_guess();
    virtual void Slot46_guess();
    virtual void Slot47_guess();
    virtual void Slot48_guess();
    virtual void Slot49_guess();
    virtual void Slot50_guess();
    virtual void Slot51_guess();
    virtual void Slot52_guess();
    virtual void Slot53_guess();
    virtual void Slot54_guess();
    virtual SuiteRect016_guess* Slot55_guess(SuiteRect016_guess* rect_guess, int mode_guess);   // +0xDC: pops 8, returns rect
};

struct SuiteNcBlock016_guess;

// The window as the non-client draw reads it: WindowStyle at +0x64, the block pointer at +0xC8, and the scroll
// limits and positions at +0x108..+0x114.
struct SuiteNcWnd016_guess {
    char pad000_guess[0x64];              // +0x000
    unsigned int style_guess;             // +0x064
    char pad068_guess[0xC8 - 0x68];       // +0x068
    SuiteNcBlock016_guess* block_guess;   // +0x0C8
    char padCC_guess[0x108 - 0xCC];       // +0x0CC
    int vLimit_guess;                     // +0x108
    int vPos_guess;                       // +0x10C
    int hLimit_guess;                     // +0x110
    int hPos_guess;                       // +0x114

    // EXTERNAL: TITANIUM_EQMAIN 0x1004EBA0 SuiteNcWnd016_guess::CheckVScroll_guess
    // EXTERNAL: TITANIUM 0x0059F350 SuiteNcWnd016_guess::CheckVScroll_guess
    int CheckVScroll_guess(int limit_guess, int pos_guess, int mode_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004EF30 SuiteNcWnd016_guess::CheckHScroll_guess
    // EXTERNAL: TITANIUM 0x0059F6E0 SuiteNcWnd016_guess::CheckHScroll_guess
    int CheckHScroll_guess(int limit_guess, int pos_guess, int mode_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 SuiteNcWnd016_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 SuiteNcWnd016_guess::GetScreenRect_guess
    SuiteRect016_guess* GetScreenRect_guess(SuiteRect016_guess* out_guess) const;
    int DrawNC_guess();
};

struct SuiteNcBlock016_guess {
    char pad000_guess[4];                 // +0x000
    SuiteTint016_guess tint_guess;        // +0x004
};

// The border frame (GetBorderFrame's result): its draw takes the screen rect and the clip rect.
typedef SuiteFrameDraw016_guess SuiteNcFrame016_guess;

// The border-frame getter called out of line, as the original has it (its body is above, in this file).
struct SuiteNcBorderCall016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D120 SuiteNcBorderCall016_guess::GetBorderFrame_guess
    // EXTERNAL: TITANIUM 0x0059D790 SuiteNcBorderCall016_guess::GetBorderFrame_guess
    int* GetBorderFrame_guess();
};

// The clip rect getter called out of line, as the original has it (its body is above, in this file).
struct SuiteNcClipCall016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FBC0 SuiteNcClipCall016_guess::GetScreenClipRect_guess
    // EXTERNAL: TITANIUM 0x005A0710 SuiteNcClipCall016_guess::GetScreenClipRect_guess
    SuiteRect016_guess GetScreenClipRect_guess() const;
};

// FUNCTION: TITANIUM_EQMAIN 0x100500B0
// FUNCTION: TITANIUM 0x005A0C00
// Draws the window's non-client frame: scroll-bar checks, border texture, and style-driven decorations.
int SuiteNcWnd016_guess::DrawNC_guess() {
    int result_guess = -1;
    SuiteRect016_guess rc_guess;
    do {
        SuiteNcFrame016_guess* frame_guess = (SuiteNcFrame016_guess*)((SuiteNcBorderCall016_guess*)this)->GetBorderFrame_guess();
        if ((style_guess & 1) != 0) {
            int mode_guess = 0;
            if (g_pSuiteTooltipUi016_guess->mgr_guess->TestWnd_guess((SuiteWnd_guess*)this, 8))
                mode_guess = 8;
            if (g_pSuiteTooltipUi016_guess->mgr_guess->TestWnd_guess((SuiteWnd_guess*)this, 9))
                mode_guess = 9;
            if (CheckVScroll_guess(vLimit_guess, vPos_guess, mode_guess) < 0) {
                SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x34b);
                break;
            }
        }
        if ((style_guess & 2) != 0) {
            int mode_guess = 0;
            if (g_pSuiteTooltipUi016_guess->mgr_guess->TestWnd_guess((SuiteWnd_guess*)this, 0xd))
                mode_guess = 0xd;
            if (g_pSuiteTooltipUi016_guess->mgr_guess->TestWnd_guess((SuiteWnd_guess*)this, 0xe))
                mode_guess = 0xe;
            if (CheckHScroll_guess(hLimit_guess, hPos_guess, mode_guess) < 0) {
                SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x359);
                break;
            }
        }
        if ((style_guess & 2) != 0 && (style_guess & 1) != 0) {
            ((SuiteNcSlots_guess*)this)->Slot55_guess(&rc_guess, 9);
            SuiteRect016_guess rc2_guess;
            rc_guess.top_guess = ((SuiteNcSlots_guess*)this)->Slot55_guess(&rc2_guess, 0xe)->top_guess;
            rc_guess.bottom_guess = ((SuiteNcSlots_guess*)this)->Slot55_guess(&rc2_guess, 0xe)->bottom_guess;
            if (block_guess != 0) {
                if (block_guess->tint_guess.DrawPair_guess(rc_guess, -1, 0xff000000) < 0) {
                    SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x365);
                    break;
                }
            }
        }
        if (frame_guess != 0) {
            if (frame_guess->Draw_guess(*GetScreenRect_guess(&rc_guess),
                                        ((SuiteNcClipCall016_guess*)this)->GetScreenClipRect_guess()) < 0) {
                SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x36b);
                break;
            }
        }
        if ((style_guess & 4) != 0) {
            ((SuiteNcSlots_guess*)this)->Slot55_guess(&rc_guess, 7);
            if (((SuiteNcSlots_guess*)this)->Slot11_guess(&rc_guess) < 0) {
                SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x371);
                break;
            }
        }
        result_guess = 0;
    } while (0);
    return result_guess;
}

// The window manager global (pinstCXWndManager): eqgame 0x0099D3EC, eqmain 0x102E286C.
struct SuiteWndMgr016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10054950 SuiteWndMgr016_guess::GetKeyboardFlags_guess
    // EXTERNAL: TITANIUM 0x005ADF60 SuiteWndMgr016_guess::GetKeyboardFlags_guess
    unsigned int GetKeyboardFlags_guess() const;
};
#define g_pWndMgr016_guess SUITE_GLOBAL(SuiteWndMgr016_guess*, 0x0099D3EC, 0x102E286C)

// The child's vtable through slot 9 (slots 0-8 placeholders): slot 9 takes the tooltip window, callee pops 4.
struct SuiteWndSlots09_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual int Slot09_guess(SuiteTipWnd016_guess* tip);   // +0x24
};

// The window with its child at +0x28 (CXWnd::DrawTooltip's view).
struct SuiteTipOwner016_guess {
    char pad000_guess[0x28];                   // +0x000
    SuiteWndSlots09_guess* child_guess;        // +0x028
    int DrawTooltip_guess(SuiteTipWnd016_guess* tip);
};

// A point built from its two coordinates.
struct SuitePointXY016_guess : SuitePoint016_guess {
    SuitePointXY016_guess(int x, int y) { y_guess = y; x_guess = x; }
};

// FUNCTION: TITANIUM_EQMAIN 0x10050440
// FUNCTION: TITANIUM 0x005A0F90
// Draws the tooltip for this window: a child may handle it, otherwise it is placed at the mouse.
int SuiteTipOwner016_guess::DrawTooltip_guess(SuiteTipWnd016_guess* tip) {
    if ((g_pWndMgr016_guess->GetKeyboardFlags_guess() & 0xc) == 0) {
        SuiteWndSlots09_guess* wnd = child_guess;
        if (wnd != 0)
            return wnd->Slot09_guess(tip);
        SuiteTooltipMgr016_guess* mgr = g_pSuiteTooltipUi016_guess->mgr_guess;
        const SuitePoint016_guess& mouse = *(SuitePoint016_guess*)&mgr->field74_guess;
        SuitePointXY016_guess pt(mouse.x_guess, mouse.y_guess);
        tip->DrawTooltipAtPoint_guess(&pt);
    }
    return 0;
}

// The window's vtable through slot 55, which returns the hit rect for a code by value (hidden return pointer).
struct SuiteWndSlots55Val016_guess {
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03(); virtual void S04();
    virtual void S05(); virtual void S06(); virtual void S07(); virtual void S08(); virtual void S09();
    virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
    virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
    virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24();
    virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29();
    virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34();
    virtual void S35(); virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39();
    virtual void S40(); virtual void S41(); virtual void S42(); virtual void S43(); virtual void S44();
    virtual void S45(); virtual void S46(); virtual void S47(); virtual void S48(); virtual void S49();
    virtual void S50(); virtual void S51(); virtual void S52(); virtual void S53(); virtual void S54();
    virtual SuiteRect016_guess GetHitRect_guess(int code_guess);   // +0xDC
};

// The window's texture at +0xC4: Draw(point, clip, colour, tint), callee pops 16.
struct SuiteTitleTex016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100744A0 SuiteTitleTex016_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005B19B0 SuiteTitleTex016_guess::Draw_guess
    int Draw_guess(const SuitePoint016_guess& pt_guess, const SuiteRect016_guess& clip_guess, int color_guess,
                   unsigned int tint_guess);
};

// The block at +0xC8: its sub-object at +0x294 fits a rect (0x100719D0), callee pops 8.
struct SuiteTitleSub016_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100719D0 SuiteTitleSub016_guess::Fit_guess
    // EXTERNAL: TITANIUM 0x005C0C00 SuiteTitleSub016_guess::Fit_guess
    int Fit_guess(SuiteRect016_guess* a_guess, SuiteRect016_guess* b_guess);
};

struct SuiteTitleBlock016_guess {
    char pad000_guess[0x294];                  // +0x000
    SuiteTitleSub016_guess sub294_guess;       // +0x294
};

// The window as the title bar reads it: WindowStyle at +0x64, the font at +0x68, a value at +0x6C, the title at
// +0x74, the texture at +0xC4 and the block at +0xC8.
struct SuiteTitleBar016_guess {
    char pad000_guess[0x64];                   // +0x000 (vptr at +0)
    unsigned int style_guess;                  // +0x064
    SuiteTextDraw016_guess* font_guess;        // +0x068
    int field6C_guess;                         // +0x06C
    char pad070_guess[0x74 - 0x70];            // +0x070
    CXStr title_guess;                         // +0x074
    char pad078_guess[0xC4 - 0x78];            // +0x078
    SuiteTitleTex016_guess* tex_guess;         // +0x0C4
    SuiteTitleBlock016_guess* block_guess;     // +0x0C8
    // The window's active test (0x1004D0C0, above), called out of line.
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D0C0 SuiteTitleBar016_guess::IsActive_guess
    // EXTERNAL: TITANIUM 0x0059D730 SuiteTitleBar016_guess::IsActive_guess
    bool IsActive_guess();
    int DrawTitleBar_guess(int unused_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1004E9B0
// FUNCTION: TITANIUM 0x0059F160
int SuiteTitleBar016_guess::DrawTitleBar_guess(int unused_guess) {
    int color_guess = 0xffc0c0c0;
    if (IsActive_guess())
        color_guess = -1;
    SuiteRect016_guess rc_guess;
    rc_guess.bottom_guess = 0;
    rc_guess.right_guess = 0;
    rc_guess.top_guess = 0;
    rc_guess.left_guess = 0;
    rc_guess = ((SuiteWndSlots55Val016_guess*)this)->GetHitRect_guess(7);
    if (block_guess != 0 && block_guess->sub294_guess.Fit_guess(&rc_guess, &rc_guess) < 0) {
        SuiteTrace016_guess("%s at: %s, %d\n", g_emptyStr016_guess, "C:\\EQ\\Suite\\Suite\\XWnd.cpp", 0x3f9);
        return -1;
    }
    if (tex_guess != 0) {
        rc_guess.right_guess = rc_guess.left_guess + (rc_guess.bottom_guess - rc_guess.top_guess);
        SuitePoint016_guess pt_guess;
        pt_guess.x_guess = rc_guess.left_guess;
        pt_guess.y_guess = rc_guess.top_guess;
        SuiteRect016_guess scr_guess;
        SuiteRect016_guess clip_guess;
        tex_guess->Draw_guess(pt_guess,
                              *((SuiteRectPtr016_guess*)&rc_guess)->Intersect_guess(
                                  &clip_guess, ((SuiteWndHit016_guess*)this)->GetScreenRectPtr_guess(&scr_guess)),
                              color_guess, 0xff000000);
    }
    if ((style_guess & 0x20) != 0 && ((SuiteWndHit016_guess*)this)->DrawHit016_guess() < 0) {
        SuiteTrace016_guess("DrawMinimizeBox Failed\n");
        return -1;
    }
    if ((style_guess & 0x10) == 0 || ((SuiteWndSub220_guess*)this)->DrawPick220_guess() >= 0) {
        if ((style_guess & 0x8) != 0 && ((SuiteWndTex016_guess*)this)->DrawState_guess() < 0) {
            SuiteTrace016_guess("CUITextureInfo::Draw Failed\n");
            return -1;
        }
    } else {
        SuiteTrace016_guess("CUITextureInfo::Draw Failed\n");
        return -1;
    }
    if ((style_guess & 0x10000) != 0 && ((SuiteWndDrawState016_guess*)this)->DrawState_guess() < 0) {
        SuiteTrace016_guess("CUITextureInfo::Draw QMark Failed\n");
        return -1;
    }
    if (font_guess != 0) {
        SuiteRect016_guess text_guess = ((SuiteWndSlots55Val016_guess*)this)->GetHitRect_guess(7);
        text_guess.top_guess += (text_guess.Height_guess() - font_guess->GetHeight_guess()) / 2 - 1;
        font_guess->DrawText_guess(field6C_guess, title_guess, &text_guess, &text_guess, color_guess, 0x11, 0);
    }
    return 0;
}
