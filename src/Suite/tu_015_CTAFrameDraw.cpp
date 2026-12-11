// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Suite B object (TU map). Donor (step 7): eqgame 0x004E89FA in src/EverQuest/tu_136_BuffWindow.cpp.
#include "suite/suite.h"
#include "suite/CXStr.h"

struct CXRectView_guess {
    int left;
    int top;
    int right;
    int bottom;

    CXRectView_guess() {}
    CXRectView_guess(int left_guess, int top_guess, int right_guess, int bottom_guess) {
        left = left_guess;
        top = top_guess;
        right = right_guess;
        bottom = bottom_guess;
    }
    CXRectView_guess(const CXRectView_guess& other) {
        left = other.left;
        top = other.top;
        right = other.right;
        bottom = other.bottom;
    }

    void GetBorderSize_guess(int* out);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100711B0 FUN_005c03e0_guess
// EXTERNAL: TITANIUM 0x005C03E0 FUN_005c03e0_guess
void __stdcall FUN_005c03e0_guess(CXRectView_guess* out, CXRectView_guess rect);

// FUNCTION: TITANIUM_EQMAIN 0x1004C440
// Measures the border a window frame adds on each axis, for minimum-size and placement calculations.
void CXRectView_guess::GetBorderSize_guess(int* out) {
    CXRectView_guess local;

    FUN_005c03e0_guess(&local, CXRectView_guess(0, 0, 100, 100));
    out[0] = (local.left - local.right) + 100;
    out[1] = (local.top - local.bottom) + 100;
}

struct CTAFrameDraw_guess {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;

    CTAFrameDraw_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1004C4A0
// FUNCTION: TITANIUM 0x0059C290
// Creates an empty frame-drawing object with no state set.
CTAFrameDraw_guess::CTAFrameDraw_guess()
    : m_00(0), m_04(0), m_08(0), m_0c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0) {
}

/* The string members of the frame draw object: CXStr handles at 0x00, 0x04, 0x30, 0x5C and 0xAC. The
 * destructor releases them in reverse order (0xAC first). The other bytes are padding for the layout. */
struct CTAFrameDrawStrs_guess {
    CXStr str00_guess;                  /* 0x00 */
    CXStr str04_guess;                  /* 0x04 */
    char pad08_guess[0x28];             /* 0x08..0x2F */
    CXStr str30_guess;                  /* 0x30 */
    char pad34_guess[0x28];             /* 0x34..0x5B */
    CXStr str5c_guess;                  /* 0x5C */
    char pad60_guess[0x4C];             /* 0x60..0xAB */
    CXStr strac_guess;                  /* 0xAC */

    ~CTAFrameDrawStrs_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1004C4D0
// FUNCTION: TITANIUM 0x0059CB40
// Destructor for the frame-draw string bundle; its empty body releases none of the strings.
CTAFrameDrawStrs_guess::~CTAFrameDrawStrs_guess()
{
}

#define g_frameAlpha_guess SUITE_GLOBAL(unsigned char, 0x00799418, 0x100D5604)

// FUNCTION: TITANIUM_EQMAIN 0x1004C5A0
// FUNCTION: TITANIUM 0x0059CC10
// Scales a color's alpha channel by the global frame opacity, preserving its RGB components.
unsigned int ScaleColorAlpha_guess(unsigned int color) {
    unsigned char alpha_guess = (unsigned char)(color >> 24);
    unsigned char scaled_guess = (unsigned char)(alpha_guess * g_frameAlpha_guess / 0xff);
    return (scaled_guess << 24) | (color & 0xffffff);
}

/* The big frame draw object: CXStr handles at 0x00, 0x0C, 0x19C, 0x1C8, 0x1F4, 0x220, 0x24C and 0x294, and two
 * CTAFrameDrawStrs at 0x1C and 0xDC. The destructor destroys them in reverse order (0x294 first). The other bytes
 * are padding for the layout. */
struct CTAFrameDrawObj_guess {
    CXStr str00_guess;                      /* 0x00 */
    char pad04_guess[0x08];                 /* 0x04..0x0B */
    CXStr str0c_guess;                      /* 0x0C */
    char pad10_guess[0x0C];                 /* 0x10..0x1B */
    CTAFrameDrawStrs_guess strs1c_guess;    /* 0x1C..0xCB */
    char pad0cc_guess[0x10];                /* 0xCC..0xDB */
    CTAFrameDrawStrs_guess strsdc_guess;    /* 0xDC..0x18B */
    char pad18c_guess[0x10];                /* 0x18C..0x19B */
    CXStr str19c_guess;                     /* 0x19C */
    char pad1a0_guess[0x28];                /* 0x1A0..0x1C7 */
    CXStr str1c8_guess;                     /* 0x1C8 */
    char pad1cc_guess[0x28];                /* 0x1CC..0x1F3 */
    CXStr str1f4_guess;                     /* 0x1F4 */
    char pad1f8_guess[0x28];                /* 0x1F8..0x21F */
    CXStr str220_guess;                     /* 0x220 */
    char pad224_guess[0x28];                /* 0x224..0x24B */
    CXStr str24c_guess;                     /* 0x24C */
    char pad250_guess[0x44];                /* 0x250..0x293 */
    CXStr str294_guess;                     /* 0x294 */

    ~CTAFrameDrawObj_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1004C5E0
// FUNCTION: TITANIUM 0x0059CC50
// Destructor for the frame-draw object aggregating its text and string bundles; the body is empty.
CTAFrameDrawObj_guess::~CTAFrameDrawObj_guess()
{
}

/* An 8-byte point: the getter writes x at +0x00 and y at +0x04. */
struct Point_guess {
    int x;
    int y;
};

/* A record the pair is read from: its fields at 0x24 and 0x28 (the rest is not read here). */
struct PairRecord_guess {
    char beforePair_guess[0x24];        /* 0x00..0x23 */
    int at24_guess;                     /* 0x24 */
    int at28_guess;                     /* 0x28 */
};

/* The holder: a record pointer at +0x04. Its getter writes through the caller's point. */
struct PairHolder_guess {
    char beforeRecord_guess[4];         /* 0x00 */
    PairRecord_guess* record_guess;     /* 0x04 */

    Point_guess* GetPair_guess(Point_guess* out);
};

// FUNCTION: TITANIUM_EQMAIN 0x1004C740
// FUNCTION: TITANIUM 0x0059CDB0
// Getter for the stored x/y pair of a frame element; zero when no record is attached.
Point_guess* PairHolder_guess::GetPair_guess(Point_guess* out) {
    int x_guess = 0;
    int y_guess = 0;
    PairRecord_guess* rec_guess = record_guess;
    if (rec_guess != 0) {
        x_guess = rec_guess->at24_guess;
        y_guess = rec_guess->at28_guess;
    }
    out->y = y_guess;
    out->x = x_guess;
    return out;
}

/* A window that can take focus; the two members are ClrFocus and HasFocus. */
struct CXWndFocus_guess {
    bool HasFocus_guess();
    void ClrFocus_guess();
};

/* The window manager as this file reads it: GetFocusWnd (0x10054B40) and SetFocusWnd (0x10054AE0, one stack
 * argument, ret 4). Its own fields are not named here. */
struct WndMgrFocus_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10054B40 WndMgrFocus_guess::GetFocusWnd_guess
    // EXTERNAL: TITANIUM 0x005AE150 WndMgrFocus_guess::GetFocusWnd_guess
    CXWndFocus_guess* GetFocusWnd_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10054AE0 WndMgrFocus_guess::SetFocusWnd_guess
    // EXTERNAL: TITANIUM 0x005AE0F0 WndMgrFocus_guess::SetFocusWnd_guess
    void SetFocusWnd_guess(CXWndFocus_guess* wnd_guess);
};

/* The UI singleton at 0x102E27EC: its first field points at the manager (two loads before each call). */
struct WndMgrUi_guess {
    WndMgrFocus_guess* manager_guess;   /* 0x00 */
};

#define pinstCXWndManager_guess SUITE_GLOBAL(WndMgrUi_guess*, 0x0099D334, 0x102E27EC)

// FUNCTION: TITANIUM_EQMAIN 0x1004C760
// FUNCTION: TITANIUM 0x0059CDD0
// Gives up keyboard focus when this window is the window manager's current focus.
void CXWndFocus_guess::ClrFocus_guess() {
    if (pinstCXWndManager_guess->manager_guess->GetFocusWnd_guess() == this) {
        pinstCXWndManager_guess->manager_guess->SetFocusWnd_guess(0);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1004C790
// FUNCTION: TITANIUM 0x0059CE00
// Reports whether this window is the window manager's current keyboard-focus window.
bool CXWndFocus_guess::HasFocus_guess() {
    return pinstCXWndManager_guess->manager_guess->GetFocusWnd_guess() == this;
}
