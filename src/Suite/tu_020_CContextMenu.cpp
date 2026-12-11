// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 20 (TU map).
#include "suite/suite.h"
#include <windows.h>
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* A context-menu-shaped object holding a string at 0x04 (the class is not known yet). */
struct MenuStr04_guess {
    int field_0_guess;                  // 0x00
    CXStr text_04_guess;                // 0x04

    CXStr GetText_guess() const;
};

// The cursor set at +0x118 of the window manager: seven cursor file names, then seven handles.
struct SuiteCursorSet_guess {
    const char* arrow_0000_guess;       // 0x00
    const char* move_0004_guess;        // 0x04
    const char* ibeam_0008_guess;       // 0x08
    const char* nesw_000c_guess;        // 0x0C
    const char* nwse_0010_guess;        // 0x10
    const char* ns_0014_guess;          // 0x14
    const char* ew_0018_guess;          // 0x18
    void* handle_001c_guess;            // 0x1C
    void* handle_0020_guess;            // 0x20
    void* handle_0024_guess;            // 0x24
    void* handle_0028_guess;            // 0x28
    void* handle_002c_guess;            // 0x2C
    void* handle_0030_guess;            // 0x30
    void* handle_0034_guess;            // 0x34

    SuiteCursorSet_guess();
    ~SuiteCursorSet_guess();
    void LoadDefaults_guess();
    void LoadFromFiles_guess(const char* path_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10051F80
// FUNCTION: TITANIUM 0x005ACD20
// Initializes the UI cursor set with its seven standard cursor filenames and null handles.
SuiteCursorSet_guess::SuiteCursorSet_guess() {
    arrow_0000_guess = "ARROW.cur";
    move_0004_guess = "MOVE.cur";
    ibeam_0008_guess = "IBEAM.cur";
    nesw_000c_guess = "NESW.cur";
    nwse_0010_guess = "NWSE.cur";
    ns_0014_guess = "NS.cur";
    ew_0018_guess = "EW.cur";
    handle_001c_guess = 0;
    handle_0020_guess = 0;
    handle_0024_guess = 0;
    handle_0028_guess = 0;
    handle_002c_guess = 0;
    handle_0030_guess = 0;
    handle_0034_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10051FD0
// Empty destructor for the UI cursor set; it releases no loaded cursor handles.
SuiteCursorSet_guess::~SuiteCursorSet_guess() {
}

// FUNCTION: TITANIUM_EQMAIN 0x10051FE0
// FUNCTION: TITANIUM 0x005ACD70
// Loads the seven standard Windows cursors as the UI's default mouse cursors.
void SuiteCursorSet_guess::LoadDefaults_guess() {
    handle_001c_guess = LoadCursorA(0, IDC_ARROW);
    handle_0020_guess = LoadCursorA(0, IDC_SIZEALL);
    handle_0024_guess = LoadCursorA(0, IDC_IBEAM);
    handle_0028_guess = LoadCursorA(0, IDC_SIZENESW);
    handle_002c_guess = LoadCursorA(0, IDC_SIZENWSE);
    handle_0030_guess = LoadCursorA(0, IDC_SIZENS);
    handle_0034_guess = LoadCursorA(0, IDC_SIZEWE);
}

// FUNCTION: TITANIUM_EQMAIN 0x10052050
// @early-stop: budget, normalised ndiff=0, first-diff shape
// FUNCTION: TITANIUM 0x005ACDE0
// Loads all seven UI cursors from files under a path, replacing them all with defaults if any load fails.
void SuiteCursorSet_guess::LoadFromFiles_guess(const char* path_guess) {
    int name_guess[64];
    for (int i = 0; i < 7; i++) {
        sprintf((char*)name_guess, "%s%s", path_guess, (&arrow_0000_guess)[i]);
        (&handle_001c_guess)[i] = LoadCursorFromFileA((const char*)name_guess);
        if ((&handle_001c_guess)[i] == 0) {
            LoadDefaults_guess();
            return;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100520C0
// FUNCTION: TITANIUM 0x005A1550
// Getter returning the text stored for this menu-string entry.
CXStr MenuStr04_guess::GetText_guess() const {
    return text_04_guess;
}

/* CListWnd, the base class (polymorphic: its vptr is at +0). Its virtual dtor is vtable slot 0, so the context
 * menu's own virtuals start at slot 1: Slot76 stays at +0x130. The context menu's dtor tail-calls 0x100617E0. */
struct ListWnd020_guess {
    // The CListWnd constructor (x, y, rect): the base of the context menu, non-virtual.
    // EXTERNAL: TITANIUM_EQMAIN 0x10061570 ListWnd020_guess::ListWnd020_guess
    // EXTERNAL: TITANIUM 0x0059BD90 ListWnd020_guess::ListWnd020_guess
    ListWnd020_guess(int x_guess, int y_guess, const int* rect_guess);
    // Adds a column (label, width, zero, justify) to the list, non-virtual.
    // EXTERNAL: TITANIUM_EQMAIN 0x10061910 ListWnd020_guess::AddColumn_guess
    // EXTERNAL: TITANIUM 0x0059C140 ListWnd020_guess::AddColumn_guess
    void AddColumn_guess(const CXStr& label, int width, int zero, int justify);
    // EXTERNAL: TITANIUM_EQMAIN 0x100617E0 ??1ListWnd020_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x0059C000 ??1ListWnd020_guess@@UAE@XZ
    virtual ~ListWnd020_guess();

    // The item's enabled flag (tu_037 CListWnd037_guess::SetLineEnabled_guess), non-virtual.
    // EXTERNAL: TITANIUM_EQMAIN 0x1005E0C0 ListWnd020_guess::SetLineEnabled_guess
    // EXTERNAL: TITANIUM 0x005986A0 ListWnd020_guess::SetLineEnabled_guess
    void SetLineEnabled_guess(int index, bool flag);
    // Sets one column's colour on a row (the item array at +0x120). Not in this tree yet.
    // EXTERNAL: TITANIUM_EQMAIN 0x10060D30 ListWnd020_guess::SetItemColor_guess
    // EXTERNAL: TITANIUM 0x0059B3E0 ListWnd020_guess::SetItemColor_guess
    void SetItemColor_guess(int index, int column, unsigned int color);
    // Sets one column's text on a row, non-virtual.
    // EXTERNAL: TITANIUM_EQMAIN 0x10060CB0 ListWnd020_guess::SetItemText_guess
    // EXTERNAL: TITANIUM 0x0059B360 ListWnd020_guess::SetItemText_guess
    void SetItemText_guess(int index, int column, const CXStr& text);
    // Column width of the list (tu_037 CListWndColumns037_guess::GetColumnWidth_guess), non-virtual.
    // EXTERNAL: TITANIUM_EQMAIN 0x1005DB90 ListWnd020_guess::GetColumnWidth_guess
    // EXTERNAL: TITANIUM 0x00598170 ListWnd020_guess::GetColumnWidth_guess
    int GetColumnWidth_guess(int index);
    // Clears the selection (tu_037 CListWnd037_guess::ClearAllSel_guess), non-virtual.
    // EXTERNAL: TITANIUM_EQMAIN 0x1005DFA0 ListWnd020_guess::ClearAllSel_guess
    // EXTERNAL: TITANIUM 0x00598580 ListWnd020_guess::ClearAllSel_guess
    void ClearAllSel_guess();
    // Sets the window rectangle (a CXWnd member, SetRect(int[4]) in the sibling Login objects), non-virtual.
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 ListWnd020_guess::SetRect_guess
    // EXTERNAL: TITANIUM 0x0059FB00 ListWnd020_guess::SetRect_guess
    void SetRect_guess(const int* rect);
    // Sets the window's z layer (tu_016 SuiteWndZ016_guess::SetZLayer_guess), non-virtual.
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D520 ListWnd020_guess::SetZLayer_guess
    // EXTERNAL: TITANIUM 0x0059DB90 ListWnd020_guess::SetZLayer_guess
    void SetZLayer_guess(int z);
    // Appends a row (tu_090 CListWnd090_guess::AddString_guess), non-virtual; returns the row index.
    // EXTERNAL: TITANIUM_EQMAIN 0x100612D0 ListWnd020_guess::AddString_guess
    // EXTERNAL: TITANIUM 0x0059B9D0 ListWnd020_guess::AddString_guess
    int AddString_guess(const CXStr& text, unsigned long color, unsigned int data, const void* icon);
    // Sets a row's item data (tu_037 CListWnd037_guess::SetItemData_guess), non-virtual.
    // EXTERNAL: TITANIUM_EQMAIN 0x1005E040 ListWnd020_guess::SetItemData_guess
    // EXTERNAL: TITANIUM 0x00598620 ListWnd020_guess::SetItemData_guess
    void SetItemData_guess(int index, unsigned int value);
    // Sets a column width (tu_037 CListWndColumns037_guess::SetColumnWidth_guess), non-virtual.
    // EXTERNAL: TITANIUM_EQMAIN 0x1005DC10 ListWnd020_guess::SetColumnWidth_guess
    // EXTERNAL: TITANIUM 0x005981F0 ListWnd020_guess::SetColumnWidth_guess
    void SetColumnWidth_guess(int index, int width);
};

// The border-size view (left, top, right, bottom) at +0x24C of the host; GetBorderSize writes {width, height}.
struct RectView020_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C440 RectView020_guess::GetBorderSize_guess
    // EXTERNAL: TITANIUM 0x004E89FA RectView020_guess::GetBorderSize_guess
    void GetBorderSize_guess(int* out);
};

// The host object at +0xC8 of a context menu; its +0x24C is the view above.
struct CtxHost020_guess {
    char pad_000_guess[0x24C];                      // 0x000
    RectView020_guess view_24c_guess;               // 0x24C
};

// The text metrics object at +0x68 of a context menu; Height() is the row height basis.
struct TextMetric020_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10051380 TextMetric020_guess::Height_guess
    // EXTERNAL: TITANIUM 0x005A3A20 TextMetric020_guess::Height_guess
    int Height_guess();
    // Text width in pixels (the code of tu_018 GetTextExtent).
    // EXTERNAL: TITANIUM_EQMAIN 0x10051360 TextMetric020_guess::Measure_guess
    // EXTERNAL: TITANIUM 0x005A3A00 TextMetric020_guess::Measure_guess
    int Measure_guess(const CXStr& text);
};

// The template holder behind the global at 0x102E2874: FindTemplate returns the host of a named template.
struct TemplateHolder020_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10059D80 TemplateHolder020_guess::FindTemplate_guess
    // EXTERNAL: TITANIUM 0x005B4530 TemplateHolder020_guess::FindTemplate_guess
    CtxHost020_guess* FindTemplate_guess(const CXStr& name);
};

#define g_templateHolder020_guess SUITE_GLOBAL(TemplateHolder020_guess*, 0x0099D3F4, 0x102E2874)

// The window manager behind the UI singleton: two limits at +0xEC and +0xF0 (the right and bottom clamps).
struct SuiteMgr020_guess {
    char pad_000_guess[0xEC];                       // 0x000
    int fieldEC_guess;                              // 0x0EC
    int fieldF0_guess;                              // 0x0F0
};

// The UI singleton at 0x102E27EC: its first field points at the manager.
struct SuiteUi020_guess {
    SuiteMgr020_guess* manager_guess;               // 0x00
};

#define g_pSuiteUi020_guess SUITE_GLOBAL(SuiteUi020_guess*, 0x0099D334, 0x102E27EC)

// EXTERNAL: TITANIUM_EQMAIN 0x100C0778 ??_7CContextMenu020_guess@@6B@
// EXTERNAL: TITANIUM 0x00665958 ??_7CContextMenu020_guess@@6B@
/* A context menu (vtable of 80 slots in eqgame). Slot 76 (+0x130) is called from Reset_guess, and the int at
 * +0x1A4 is cleared after it. */
struct CContextMenu020_guess : ListWnd020_guess {
    virtual ~CContextMenu020_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
    virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
    virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
    virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
    virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
    virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
    virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
    virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
    virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
    virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
    virtual int Slot48_guess(int a, int b); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
    virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
    virtual void Slot56_guess(); virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess();
    virtual void Slot60_guess(); virtual void Slot61_guess(); virtual void Slot62_guess(); virtual void Slot63_guess();
    virtual void Slot64_guess(); virtual void Slot65_guess(); virtual void Slot66_guess(); virtual void Slot67_guess();
    virtual void Slot68_guess(); virtual void Slot69_guess(); virtual void Slot70_guess(); virtual void Slot71_guess();
    virtual void Slot72_guess(); virtual void Slot73_guess(); virtual void Slot74_guess(); virtual void Slot75_guess();
    virtual void Slot76_guess();                    // +0x130

    char pad_004_guess[0x18 - 0x004];               // 0x004
    bool flag_018_guess;                            // 0x018
    char pad_019_guess[0x64 - 0x019];               // 0x019
    unsigned int style_064_guess;                   // 0x064: window style bits
    TextMetric020_guess* font_068_guess;            // 0x068
    char pad_06C_guess[0x7C - 0x06C];               // 0x06C
    int field_07c_guess;                            // 0x07C
    char pad_080_guess[0xC8 - 0x080];               // 0x080
    CtxHost020_guess* host_0C8_guess;               // 0x0C8
    char pad_0CC_guess[0x11C - 0x0CC];             // 0x0CC
    int count_11c_guess;                            // 0x11C: the list's item count (guess)
    char pad_120_guess[0x13C - 0x120];             // 0x120: item array, stride 0x1C
    int field_13c_guess;                           // 0x13C
    char pad_140_guess[0x144 - 0x140];             // 0x140
    int field_144_guess;                            // 0x144
    int field_148_guess;                            // 0x148
    int field_14c_guess;                            // 0x14C
    int field_150_guess;                            // 0x150
    int field_154_guess;                            // 0x154
    bool flag_158_guess;                            // 0x158
    bool flag_159_guess;                            // 0x159
    bool flag_15a_guess;                            // 0x15A
    bool flag_15b_guess;                            // 0x15B
    char pad_15c_guess[0x160 - 0x15C];             // 0x15C
    int field_160_guess;                            // 0x160: row height (guess)
    char pad_164_guess[0x16C - 0x164];             // 0x164
    int field_16c_guess;                            // 0x16C
    int field_170_guess;                            // 0x170
    int field_174_guess;                            // 0x174
    char pad_178_guess[0x19C - 0x178];             // 0x178
    int field_19c_guess;                            // 0x19C
    char pad_1A0_guess[0x1A4 - 0x1A0];             // 0x1A0
    int field_1A4_guess;                            // 0x1A4: row count (guess)

    CContextMenu020_guess(int x_guess, int y_guess, const int* rect_guess);
    void Reset_guess();
    int AddEmptyLine_guess();
    int AddEntry_guess(const CXStr& text, int data, bool marked, unsigned int color);
    void SetChecked_guess(int index, bool checked);
    void SetValue_guess(int index, unsigned char value, bool all);
    int PlaceAt_guess(const int* at, int extraW, int z);
    void* ScalarDelete_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x100518B0
// FUNCTION: TITANIUM 0x005BFAE0
// Creates a rounded, titleless context menu with check, item, and submenu columns.
CContextMenu020_guess::CContextMenu020_guess(int x_guess, int y_guess, const int* rect_guess)
    : ListWnd020_guess(x_guess, y_guess, rect_guess)
{
    field_13c_guess = -1;
    field_144_guess = -1;
    field_154_guess = -1;
    flag_158_guess = true;
    field_148_guess = 0;
    flag_15a_guess = false;
    flag_15b_guess = false;
    int row_guess = font_068_guess->Height_guess();
    field_14c_guess = row_guess + 4;
    style_064_guess |= 0x40;
    field_07c_guess = -1;
    field_170_guess = 0xffffff00;
    field_174_guess = 0xffff0000;
    field_16c_guess = -1;
    CtxHost020_guess* tmpl_guess;
    {
        CXStr name_guess("WDT_RoundedNoTitle");
        tmpl_guess = g_templateHolder020_guess->FindTemplate_guess(name_guess);
    }
    host_0C8_guess = tmpl_guess;
    style_064_guess &= ~0x400;
    field_150_guess = 0;
    flag_159_guess = true;
    field_160_guess = font_068_guess->Height_guess();
    field_19c_guess = 0;
    AddColumn_guess(CXStr("Check"), 10, 0, 3);
    AddColumn_guess(CXStr("Item"), rect_guess[2] - rect_guess[0] - 20, 0, 3);
    AddColumn_guess(CXStr("SubMenu"), 10, 0, 3);
    style_064_guess |= 0x10000;
    SetZLayer_guess(1000);
    field_1A4_guess = 0;
    flag_018_guess = false;
}

// FUNCTION: TITANIUM_EQMAIN 0x10051AB0
// FUNCTION: TITANIUM 0x005BFCE0
// Empty destructor for the context-menu list; it performs no menu-specific cleanup.
CContextMenu020_guess::~CContextMenu020_guess() {
}

// The shared empty string "" of each image.
#define g_emptyStr020_guess SUITE_ARRAY(char, 0x0063F53F, 0x100B82F4)

// FUNCTION: TITANIUM_EQMAIN 0x10051C30
// FUNCTION: TITANIUM 0x005BFE60
// Adds a blank separator row to the context menu and increments the entry count.
int CContextMenu020_guess::AddEmptyLine_guess() {
    int row = AddString_guess(CXStr(g_emptyStr020_guess), 0xffffffff, 0, 0);
    SetItemData_guess(row, 0x40000000);
    field_1A4_guess++;
    return row;
}

// FUNCTION: TITANIUM_EQMAIN 0x10051AC0
// FUNCTION: TITANIUM 0x005BFCF0
// Adds a context-menu entry with text color, optional check mark, submenu arrow, and fitted column width.
int CContextMenu020_guess::AddEntry_guess(const CXStr& text, int data, bool marked, unsigned int color) {
    int row = AddString_guess(CXStr(g_emptyStr020_guess), -1, 0, 0);
    if (marked == true) {
        SetItemText_guess(row, 0, CXStr("*"));
    }
    SetItemText_guess(row, 1, text);
    SetItemColor_guess(row, 1, color);
    int width = font_068_guess->Measure_guess(text) + 4;
    if (width > 400) {
        width = 400;
    }
    if (GetColumnWidth_guess(1) < width) {
        SetColumnWidth_guess(1, width);
    }
    if (data & 0x80000000) {
        SetItemText_guess(row, 2, CXStr(">"));
    }
    SetItemData_guess(row, data);
    SetLineEnabled_guess(row, true);
    field_1A4_guess++;
    return row;
}

// FUNCTION: TITANIUM_EQMAIN 0x10051CC0
// FUNCTION: TITANIUM 0x005BFF10
// Enables or disables a context-menu row and tints its item and submenu text white or gray.
void CContextMenu020_guess::SetChecked_guess(int index, bool checked) {
    SetLineEnabled_guess(index, checked);
    if (checked == true) {
        SetItemColor_guess(index, 1, 0xffffffff);
        SetItemColor_guess(index, 2, 0xffffffff);
    } else {
        SetItemColor_guess(index, 1, 0xff808080);
        SetItemColor_guess(index, 2, 0xff808080);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10051D20
// FUNCTION: TITANIUM 0x005BFF70
// Selects one context-menu row with a star marker, optionally clearing the star from all other rows.
void CContextMenu020_guess::SetValue_guess(int index_guess, unsigned char value_guess, bool all_guess) {
    SetItemText_guess(index_guess, 0, value_guess ? CXStr("*") : CXStr(g_emptyStr020_guess));
    if (all_guess == true) {
        int count_guess = count_11c_guess;
        for (int i_guess = 0; i_guess < count_guess; i_guess++) {
            if (i_guess != index_guess) {
                SetItemText_guess(i_guess, 0, CXStr(g_emptyStr020_guess));
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10051E50
// FUNCTION: TITANIUM 0x005C00A0
// Positions the context menu at a point, shifting it to stay on screen, then clears selection and raises it.
int CContextMenu020_guess::PlaceAt_guess(const int* at, int extraW, int z) {
    if (field_1A4_guess > 0) {
        int size[2];
        host_0C8_guess->view_24c_guess.GetBorderSize_guess(size);
        int bottom = field_160_guess * field_1A4_guess + size[1] + at[1];
        int right = GetColumnWidth_guess(1) + at[0] + 0x14 + size[0];
        int rect[4];
        rect[0] = at[0] - 3;
        rect[1] = at[1];
        rect[2] = right;
        rect[3] = bottom;
        int limitH = g_pSuiteUi020_guess->manager_guess->fieldF0_guess;
        if (bottom > limitH) {
            int d = bottom - limitH;
            rect[1] -= d;
            rect[3] -= d;
        }
        int limitW = g_pSuiteUi020_guess->manager_guess->fieldEC_guess;
        if (rect[2] > limitW) {
            int d;
            if (extraW > 0) {
                d = (rect[2] - rect[0]) - 6 + extraW;
            } else {
                d = rect[2] - limitW;
            }
            rect[0] -= d;
            rect[2] -= d;
        }
        SetRect_guess(rect);
        ClearAllSel_guess();
        SetZLayer_guess(z + 1000);
        return Slot48_guess(1, 1);
    }
    return -1;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

// FUNCTION: TITANIUM_EQMAIN 0x10051F60
// FUNCTION: TITANIUM 0x005C01C0
// Deleting destructor for the context menu; it optionally frees the object's memory.
void* CContextMenu020_guess::ScalarDelete_guess(unsigned char flags) {
    this->CContextMenu020_guess::~CContextMenu020_guess();
    if (flags & 1) {
        ::operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM 0x005BFEF0
// Resets the context-menu list and clears its entry count; the exact scope of the reset is unclear.
void CContextMenu020_guess::Reset_guess() {
    Slot76_guess();
    field_1A4_guess = 0;
}
