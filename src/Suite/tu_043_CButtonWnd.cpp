// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 43 (TU map).
#include "suite/suite.h"

/* 16-byte rectangle, returned through a hidden pointer (GetScreenRect: ret 4). */
struct SuiteRect043_guess {
    int left, top, right, bottom;
};

struct CButtonWnd_guess;

/* The button group whose Select_guess checks one button and clears the rest. */
struct SuiteButtonGroup043_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10052A10 SuiteButtonGroup043_guess::Select_guess
    // EXTERNAL: TITANIUM 0x005A20B0 SuiteButtonGroup043_guess::Select_guess
    void Select_guess(CButtonWnd_guess* button_guess);
};

/* Parent window's slots, in CSidlScreenWnd vtable order: Slot32_guess is WndNotification (+0x80). */
struct CButton043Slots_guess {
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
    virtual int Slot32_guess(void* sender_guess, unsigned int message_guess, void* data_guess);
};

/* CXWnd's slot-23 forwarder (0x1004D500), called as the base method. */
struct CButton043Base_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D500 CButton043Base_guess::ForwardSlot23_guess
    // EXTERNAL: TITANIUM 0x0059DB70 CButton043Base_guess::ForwardSlot23_guess
    int ForwardSlot23_guess(int* point_guess, unsigned int flags_guess);
};

/* CButtonWnd (vtable 0x100C1570): press flags at 0x11C, the group at 0x124. */
struct CButtonWnd_guess {
    /*0x000*/ void** vftable_guess;
    /*0x004*/ char pad_004_guess[0x28 - 0x04];
    /*0x028*/ CButton043Slots_guess* pParentWindow;
    /*0x02C*/ char pad_02C_guess[0x5D - 0x2C];
    /*0x05D*/ unsigned char Enabled;
    /*0x05E*/ char pad_05E_guess[0x11C - 0x5E];
    /*0x11C*/ unsigned int flags_11C_guess;
    /*0x120*/ unsigned char pad_120[0x124 - 0x120];
    /*0x124*/ SuiteButtonGroup043_guess* group_guess;
    /*0x128*/ bool Checked;

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 CButtonWnd_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 CButtonWnd_guess::GetScreenRect_guess
    SuiteRect043_guess GetScreenRect_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1006A970 CButtonWnd_guess::SetCheck_guess
    // EXTERNAL: TITANIUM 0x005BB140 CButtonWnd_guess::SetCheck_guess
    void SetCheck_guess(bool checked_guess);

    int HandleMouseMove043_guess(int* point_guess, unsigned int flags_guess);
    int HandleLButtonDown043_guess(int* point_guess, unsigned int flags_guess);
    int HandleLButtonUp043_guess(int* point_guess, unsigned int flags_guess);
    int HandleRButtonUp043_guess(int* point_guess, unsigned int flags_guess);
    int HandleRButtonDown043_guess(int* point_guess, unsigned int flags_guess);
    int HandleRButtonUpAlt043_guess(int* point_guess, unsigned int flags_guess);
    int HandleRButtonUpAlt2043_guess(int* point_guess, unsigned int flags_guess);
};

/* The UI singleton at 0x102E27EC: its first field is the manager (tracked window +0x48, count +0x6C). */
struct SuiteWndMgr043_guess {
    /*0x00*/ char pad_000_guess[0x48];
    /*0x48*/ CButtonWnd_guess* wnd_48_guess;
    /*0x4C*/ char pad_04C_guess[0x6C - 0x4C];
    /*0x6C*/ int count_6C_guess;
};

struct SuiteUi043_guess {
    /*0x00*/ SuiteWndMgr043_guess* wndMgr_guess;
};

#define g_pSuiteUi043_guess SUITE_GLOBAL(SuiteUi043_guess*, 0x0099D334, 0x102E27EC)

/* CXRect::PtInRect, inline (the header's CXRect has no methods). */
static inline bool PtInRect043_guess(const SuiteRect043_guess& rect_guess, const int* point_guess)
{
    return point_guess[0] >= rect_guess.left && point_guess[0] < rect_guess.right
        && point_guess[1] >= rect_guess.top && point_guess[1] < rect_guess.bottom;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006AF20
// FUNCTION: TITANIUM 0x005BB6F0
// On mouse move, sets the button's checked state from whether the cursor is over it, then forwards the move.
int CButtonWnd_guess::HandleMouseMove043_guess(int* point_guess, unsigned int flags_guess)
{
    if (flags_11C_guess & 3) {
        SuiteRect043_guess rect_guess = GetScreenRect_guess();
        unsigned int hi_guess = flags_guess >> 16;
        if (PtInRect043_guess(rect_guess, point_guess) && hi_guess != 1)
            SetCheck_guess(true);
        else
            SetCheck_guess(false);
    }
    return ((CButton043Base_guess*)this)->ForwardSlot23_guess(point_guess, flags_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B040
// @early-stop: name-conflict, structural ndiff=30, first-diff shape
// FUNCTION: TITANIUM 0x005BB810
// Left-button press: marks it down, records it as the pressed button and notifies the parent with code 4.
int CButtonWnd_guess::HandleLButtonDown043_guess(int* point_guess, unsigned int flags_guess)
{
    SuiteRect043_guess rect_guess = GetScreenRect_guess();
    flags_11C_guess |= 1;
    unsigned int hi_guess = flags_guess >> 16;
    SetCheck_guess(true);
    SuiteWndMgr043_guess* mgr_guess = g_pSuiteUi043_guess->wndMgr_guess;
    if (mgr_guess->wnd_48_guess != this)
        mgr_guess->count_6C_guess = 1;
    else
        ++mgr_guess->count_6C_guess;
    mgr_guess->wnd_48_guess = this;
    if (PtInRect043_guess(rect_guess, point_guess) && hi_guess != 1
        && pParentWindow != 0 && (flags_guess & 0x10) != 0 && Enabled != 0) {
        if (pParentWindow->Slot32_guess(this, 4, 0) < 0)
            return -1;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006AF90
// @early-stop: budget, structural ndiff=22, first-diff shape
// FUNCTION: TITANIUM 0x005BB760
// Left-button release: clears the pressed state, selects the button group and notifies the parent with code 1.
int CButtonWnd_guess::HandleLButtonUp043_guess(int* point_guess, unsigned int flags_guess)
{
    if (flags_11C_guess & 1) {
        SuiteRect043_guess rect_guess = GetScreenRect_guess();
        unsigned int hi_guess = flags_guess >> 16;
        SetCheck_guess(false);
        if (PtInRect043_guess(rect_guess, point_guess) && hi_guess != 1) {
            if (group_guess != 0)
                group_guess->Select_guess(this);
            if (pParentWindow != 0 && Enabled != 0)
                pParentWindow->Slot32_guess(this, 1, 0);
        }
        SuiteWndMgr043_guess* mgr_guess = g_pSuiteUi043_guess->wndMgr_guess;
        if (mgr_guess->wnd_48_guess == this) {
            int count_guess = --mgr_guess->count_6C_guess;
            if (count_guess <= 0)
                mgr_guess->wnd_48_guess = 0;
        }
        flags_11C_guess &= ~1;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B100
// @early-stop: budget, structural ndiff=21, first-diff shape
// FUNCTION: TITANIUM 0x005BB8D0
// Right-button release during a left press: notifies the parent with code 0x19 and ends press tracking.
int CButtonWnd_guess::HandleRButtonUp043_guess(int* point_guess, unsigned int flags_guess)
{
    if (flags_11C_guess & 1) {
        SuiteRect043_guess rect_guess = GetScreenRect_guess();
        unsigned int hi_guess = flags_guess >> 16;
        SetCheck_guess(false);
        if (PtInRect043_guess(rect_guess, point_guess) && hi_guess != 1
            && pParentWindow != 0 && Enabled != 0)
            pParentWindow->Slot32_guess(this, 0x19, 0);
        SuiteWndMgr043_guess* mgr_guess = g_pSuiteUi043_guess->wndMgr_guess;
        if (mgr_guess->wnd_48_guess == this) {
            int count_guess = --mgr_guess->count_6C_guess;
            if (count_guess <= 0)
                mgr_guess->wnd_48_guess = 0;
        }
        flags_11C_guess &= ~1;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B1A0
// @early-stop: budget, structural ndiff=30, first-diff shape
// FUNCTION: TITANIUM 0x005BB970
// Right-button press: marks it down, tracks it as the pressed button and notifies the parent with code 5.
int CButtonWnd_guess::HandleRButtonDown043_guess(int* point_guess, unsigned int flags_guess)
{
    SuiteRect043_guess rect_guess = GetScreenRect_guess();
    flags_11C_guess |= 2;
    unsigned int hi_guess = flags_guess >> 16;
    SetCheck_guess(true);
    SuiteWndMgr043_guess* mgr_guess = g_pSuiteUi043_guess->wndMgr_guess;
    if (mgr_guess->wnd_48_guess == this)
        ++mgr_guess->count_6C_guess;
    else
        mgr_guess->count_6C_guess = 1;
    mgr_guess->wnd_48_guess = this;
    if (PtInRect043_guess(rect_guess, point_guess) && hi_guess != 1
        && pParentWindow != 0 && (flags_guess & 0x10) != 0 && Enabled != 0) {
        if (pParentWindow->Slot32_guess(this, 5, 0) < 0)
            return -1;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B260
// @early-stop: budget, diff ndiff=17, first-diff shape
// FUNCTION: TITANIUM 0x005BBA30
// Right-button release: clears the pressed state, notifies the parent with code 3 and ends press tracking.
int CButtonWnd_guess::HandleRButtonUpAlt043_guess(int* point_guess, unsigned int flags_guess)
{
    if (flags_11C_guess & 2) {
        SuiteRect043_guess rect_guess = GetScreenRect_guess();
        SetCheck_guess(false);
        if (PtInRect043_guess(rect_guess, point_guess) && (flags_guess >> 16) != 1
            && pParentWindow != 0 && Enabled != 0)
            pParentWindow->Slot32_guess(this, 3, 0);
        SuiteWndMgr043_guess* mgr_guess = g_pSuiteUi043_guess->wndMgr_guess;
        if (mgr_guess->wnd_48_guess == this) {
            int count_guess = --mgr_guess->count_6C_guess;
            if (count_guess <= 0)
                mgr_guess->wnd_48_guess = 0;
        }
        flags_11C_guess &= ~2;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B300
// @early-stop: budget, diff ndiff=17, first-diff shape
// FUNCTION: TITANIUM 0x005BBAD0
// Second right-button release variant: clears the pressed state and notifies the parent with code 0x1A.
int CButtonWnd_guess::HandleRButtonUpAlt2043_guess(int* point_guess, unsigned int flags_guess)
{
    if (flags_11C_guess & 2) {
        SuiteRect043_guess rect_guess = GetScreenRect_guess();
        SetCheck_guess(false);
        if (PtInRect043_guess(rect_guess, point_guess) && (flags_guess >> 16) != 1
            && pParentWindow != 0 && Enabled != 0)
            pParentWindow->Slot32_guess(this, 0x1a, 0);
        SuiteWndMgr043_guess* mgr_guess = g_pSuiteUi043_guess->wndMgr_guess;
        if (mgr_guess->wnd_48_guess == this) {
            int count_guess = --mgr_guess->count_6C_guess;
            if (count_guess <= 0)
                mgr_guess->wnd_48_guess = 0;
        }
        flags_11C_guess &= ~2;
    }
    return 0;
}
