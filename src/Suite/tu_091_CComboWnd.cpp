// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Suite B object (TU map, labelled CComboWnd by a vtable it fills).
#include "suite/suite.h"
#include "suite/CXStr.h"

struct ComboRect_guess;
struct ComboAnim_guess;

/* The child list control: only its slot at +0xF4 is called from this file. */
struct ComboSelList_guess
{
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
    virtual void Slot48_guess(bool state_guess, int notify_guess);
    virtual void Slot49_guess();
    virtual void Slot50_guess();
    virtual void Slot51_guess();
    virtual void Slot52_guess();
    virtual void Slot53_guess();
    virtual void Slot54_guess();
    virtual void Slot55_guess();
    virtual void Slot56_guess();
    virtual void Slot57_guess();
    virtual void Slot58_guess();
    virtual void Slot59_guess();
    virtual void Slot60_guess();
    virtual void Slot61_guess(int value);      // +0xF4
    virtual void Slot62_guess();
    virtual void Slot63_guess();
    virtual void Slot64_guess();
    virtual void Slot65_guess();
    virtual void Slot66_guess();
    virtual void Slot67_guess();
    virtual void Slot68_guess();
    virtual void Slot69_guess();
    virtual void Slot70_guess();
    virtual void Slot71_guess();
    virtual void Slot72_guess();
    virtual void Slot73_guess();
    virtual void Slot74_guess();
    virtual void Slot75_guess();
    virtual void Slot76_guess();               // +0x130: clears the list
    // EXTERNAL: TITANIUM 0x00597BE0 ComboSelList_guess::GetCurSel_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D4B0 ComboSelList_guess::GetCurSel_guess
    int GetCurSel_guess() const;
    // EXTERNAL: TITANIUM 0x00597F10 ComboSelList_guess::GetItemText_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D930 ComboSelList_guess::GetItemText_guess
    CXStr GetItemText_guess(int index, int column) const;   /* ret 0xC: hidden return + 2 */
    // EXTERNAL: TITANIUM 0x00597C60 ComboSelList_guess::Update_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D510 ComboSelList_guess::Update_guess
    void Update_guess(int a_guess, int b_guess, int c_guess);
    // EXTERNAL: TITANIUM 0x00597C20 ComboSelList_guess::Pick_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D4F0 ComboSelList_guess::Pick_guess
    void Pick_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100612D0 ComboSelList_guess::AddString_guess
    // EXTERNAL: TITANIUM 0x0059B9D0 ComboSelList_guess::AddString_guess
    int AddString_guess(const CXStr& text_guess, unsigned long color_guess, unsigned int data_guess,
                        const void* icon_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 ComboSelList_guess::SetRect_guess
    // EXTERNAL: TITANIUM 0x0059FB00 ComboSelList_guess::SetRect_guess
    void SetRect_guess(const ComboRect_guess& rect_guess);
    char pad_004_guess[0x28 - 0x04];           // 0x004..0x027
    void* owner_28_guess;                      // 0x028: the window that owns the list
    char pad_02C_guess[0x5C - 0x2C];           // 0x02C..0x05B
    unsigned char show_guess;                  // 0x05C: visibility flag
    char pad_05D_guess[0x64 - 0x5D];           // 0x05D..0x063
    unsigned int flags_64_guess;               // 0x064: bit 0 set when the list overflows
    char pad_068_guess[0x11C - 0x68];          // 0x068..0x11B
    int count_guess;                           // 0x11C
    char pad_120_guess[0x1A4 - 0x120];         // 0x120..0x1A3: the list object's size
    // EXTERNAL: TITANIUM_EQMAIN 0x10061570 ComboSelList_guess::ComboSelList_guess
    // EXTERNAL: TITANIUM 0x0059BD90 ComboSelList_guess::ComboSelList_guess
    ComboSelList_guess(void* parent_guess, int id_guess, const ComboRect_guess& rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10061910 ComboSelList_guess::AddColumn_guess
    // EXTERNAL: TITANIUM 0x0059C140 ComboSelList_guess::AddColumn_guess
    void AddColumn_guess(const CXStr& name_guess, int width_guess, int justify_guess, int flags_guess);
};

/* A screen point: x at +0, y at +4. */
struct ComboPoint_guess
{
    int x_guess;                               // 0x00
    int y_guess;                               // 0x04
};

/* A 16-byte rect, returned by value through a hidden pointer. */
struct ComboRect_guess
{
    int left_guess;                            // 0x00
    int top_guess;                             // 0x04
    int right_guess;                           // 0x08
    int bottom_guess;                          // 0x0C

    ComboRect_guess() {}
    ComboRect_guess(int left, int top, int right, int bottom) {
        left_guess = left;
        top_guess = top;
        right_guess = right;
        bottom_guess = bottom;
    }
};

/* The same 16 bytes as a by-value argument with a no-op destructor (the temporary the base constructor takes). */
struct ComboRectArg_guess : ComboRect_guess
{
    ComboRectArg_guess(const ComboRectArg_guess& r) {
        left_guess = r.left_guess;
        top_guess = r.top_guess;
        right_guess = r.right_guess;
        bottom_guess = r.bottom_guess;
    }
    ~ComboRectArg_guess() {}
};

/* A 8-byte size, returned by value through a hidden pointer. */
struct ComboSize_guess
{
    int width_guess;                           // 0x00
    int height_guess;                          // 0x04

    ComboSize_guess(int width, int height) {
        width_guess = width;
        height_guess = height;
    }
};

/* Window vtable slots this TU calls: slot 57 (+0xE4) returns a rect, callee pops 4. */
struct ComboWndSlots_guess
{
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
    virtual ComboRect_guess Slot57_guess();    // +0xE4
};

/* The same 16-byte rect without a constructor, as slot 57 returns it through a pointer. */
struct ComboListRect_guess
{
    int left_guess;                            // 0x00
    int top_guess;                             // 0x04
    int right_guess;                           // 0x08
    int bottom_guess;                          // 0x0C
};

/* Slot 57 (+0xE4) as the pointer-returning view: fills the rect and returns it. */
struct ComboListRectSlots_guess
{
    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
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
    virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
    virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
    virtual void Slot56_guess();
    virtual ComboListRect_guess* Slot57_guess(ComboListRect_guess* out_guess);   // +0xE4
};

/* The button child: its width at +0x24. */
struct ComboBtn_guess
{
    char pad_000_guess[0x24];
    int width_guess;                           // 0x24
};

/* The same button, viewed as its size at +0x24. */
struct ComboBtnSize_guess
{
    char pad_000_guess[0x24];
    ComboSize_guess size_guess;                // 0x24
};

/* Declaration-only view of the window for the out-of-line button-rect call. */
struct ComboButtonHost_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1008B9E0 ComboButtonHost_guess::GetButtonRect_guess
    // EXTERNAL: TITANIUM 0x0059C410 ComboButtonHost_guess::GetButtonRect_guess
    ComboRect_guess GetButtonRect_guess();
};

/* Declaration-only view of the window for the out-of-line screen-rect call (as ComboButtonHost_guess above). */
struct ComboScreenHost_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 ComboScreenHost_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 ComboScreenHost_guess::GetScreenRect_guess
    ComboRect_guess GetScreenRect_guess() const;
};

/* Declaration-only view of the window for the out-of-line choice call (as ComboButtonHost_guess above). */
struct ComboChoiceHost_guess
{
    // EXTERNAL: TITANIUM 0x0059C3A0 ComboChoiceHost_guess::GetCurChoice
    int GetCurChoice();
};

/* The text-measuring object a window keeps at +0x68. */
struct ComboTextureFont_guess
{
    char pad_000_guess[4];
    // EXTERNAL: TITANIUM_EQMAIN 0x10051380 ComboTextureFont_guess::TextHeight_guess
    // EXTERNAL: TITANIUM 0x005A3A20 ComboTextureFont_guess::TextHeight_guess
    int TextHeight_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100514C0 ComboTextureFont_guess::DrawText_guess
    // EXTERNAL: TITANIUM 0x005A3B60 ComboTextureFont_guess::DrawText_guess
    void DrawText_guess(int a_guess, const CXStr& text_guess, const ComboRect_guess& text_rect_guess,
                        const ComboRect_guess& clip_guess, unsigned int color_guess, int b_guess, int c_guess);
};

struct ComboSelWnd_guess;

/* The window that owns the combo (pointer at +0x28): slot 32 (+0x80) takes (wnd, code, data), returns int. */
struct ComboOwner_guess
{
    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
    virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
    virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
    virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
    virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
    virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
    virtual int Slot32_guess(ComboSelWnd_guess* wnd_guess, int code_guess, void* data_guess);   // +0x80
};

/* Selection at +0xC8, list control at +0x11C. */
struct ComboSelWnd_guess
{
    char pad_000_guess[0x28];
    ComboOwner_guess* owner_guess;             // 0x28
    char pad_02C_guess[0x5D - 0x2C];
    unsigned char flag_5d_guess;               // 0x5D: picks the colour and the animation
    char pad_05E_guess[0x68 - 0x5E];
    ComboTextureFont_guess* font_guess;        // 0x68
    int arg_6c_guess;                          // 0x6C: first argument of the text draw
    char pad_070_guess[0x7C - 0x70];
    int color_guess;                           // 0x7C
    char pad_080_guess[0x48];
    int selection_guess;                       // 0xC8
    char pad_0CC_guess[0x50];
    ComboSelList_guess* list_guess;            // 0x11C
    int limit_120_guess;                       // 0x120: height limit
    int height_guess;                          // 0x124: DeleteAll stores TextHeight / 2
    char pad_128_guess[4];
    ComboBtn_guess* button_guess;              // 0x12C
    ComboAnim_guess* anim_130_guess;           // 0x130
    char pad_134_guess[0x138 - 0x134];
    ComboAnim_guess* anim_138_guess;           // 0x138

    int Draw_guess();
    int GetCurChoice();
    CXStr GetCurText_guess();
    void DeleteAll_guess();
    ComboRect_guess GetButtonRect_guess();
    ComboRect_guess GetTextRect_guess();
    ComboRect_guess GetListRect_guess();
    ComboSize_guess GetMinSize_guess();
    void SetCurSel_guess(int value);
    void SetColors_guess(int a_guess, int b_guess, int c_guess);
    void SetChoice(int choice_guess);
    int GetCount_guess();
    int HitTest_guess(ComboPoint_guess* point_guess, int* code_guess);
    int HandleLButtonDown_guess(ComboPoint_guess* point_guess, int flags_guess);
    int OnMove_guess(const ComboRect_guess* rect_guess);        // vtable slot 36 (+0x90)
    int OnResize_guess(int width_guess, int height_guess);      // vtable slot 37 (+0x94)
    int WndNotification_guess(ComboSelList_guess* sender_guess, int code_guess, void* data_guess);
    void InsertChoice_guess(const CXStr& text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D810 ComboSelWnd_guess::BaseHitTest_guess
    // EXTERNAL: TITANIUM 0x0059DFC0 ComboSelWnd_guess::BaseHitTest_guess
    int BaseHitTest_guess(ComboPoint_guess* point_guess, int* code_guess);
};

/* Base of CComboWnd: CXWnd's constructor (eqmain 0x10050740) and virtual destructor (0x1004FDF0). */
struct ComboWndBase091_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10050740 ComboWndBase091_guess::ComboWndBase091_guess
    // EXTERNAL: TITANIUM 0x005A1290 ComboWndBase091_guess::ComboWndBase091_guess
    ComboWndBase091_guess(int a_guess, int b_guess, ComboRectArg_guess rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1ComboWndBase091_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A0940 ??1ComboWndBase091_guess@@UAE@XZ
    virtual ~ComboWndBase091_guess();
};

/* The block at +0x128: a CXStr (destroyed with the window) and 10 more dwords, zeroed by its constructor. */
struct ComboSub091_guess
{
    CXStr text_guess;                          // 0x00
    int f_guess[10];                           // 0x04..0x2B
    ComboSub091_guess() : text_guess() {
        f_guess[0] = 0;
        f_guess[1] = 0;
        f_guess[2] = 0;
        f_guess[3] = 0;
        f_guess[4] = 0;
        f_guess[5] = 0;
        f_guess[6] = 0;
        f_guess[7] = 0;
        f_guess[8] = 0;
        f_guess[9] = 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x100036F0 ComboSub091_guess::Init_guess
    // EXTERNAL: TITANIUM 0x00435AC2 ComboSub091_guess::Init_guess
    void Init_guess(int value_guess);
};

/* Class of vtable 0x100C3150 (CComboWnd, 70 slots; only its constructor and virtual destructor are written here). */
// EXTERNAL: TITANIUM_EQMAIN 0x100C3150 ??_7ComboWnd091_guess@@6B@
// EXTERNAL: TITANIUM 0x00664340 ??_7ComboWnd091_guess@@6B@
struct ComboWnd091_guess : ComboWndBase091_guess
{
    char pad_004_guess[0x3C - 0x04];           // 0x004..0x03B
    int loc_left_guess;                        // 0x03C: window rect
    int loc_top_guess;                         // 0x040
    int loc_right_guess;                       // 0x044
    int loc_bottom_guess;                      // 0x048
    char pad_04C_guess[0x68 - 0x4C];           // 0x04C..0x067
    ComboTextureFont_guess* font_guess;        // 0x068
    char pad_06C_guess[0x7C - 0x6C];           // 0x06C..0x07B
    int color_guess;                           // 0x07C
    char pad_080_guess[0xC8 - 0x80];           // 0x080..0x0C7
    int selection_guess;                       // 0x0C8
    char pad_0CC_guess[0x11C - 0xCC];          // 0x0CC..0x11B
    ComboSelList_guess* list_guess;            // 0x11C
    int limit_guess;                           // 0x120: height limit
    int height_guess;                          // 0x124: TextHeight / 2
    ComboSub091_guess text_128_guess;          // 0x128: destroyed first, then the base
    ComboWnd091_guess(int a_guess, int b_guess, const ComboRectArg_guess& rect_guess,
                      int limit_arg_guess, int c_guess, ComboSelList_guess* list_arg_guess);
    virtual ~ComboWnd091_guess();
    void* ScalarDelete_guess(unsigned int flags);   // the scalar deleting destructor
};

// FUNCTION: TITANIUM_EQMAIN 0x1008B970
// FUNCTION: TITANIUM 0x0059C2C0
// Destroys a combo box window; the empty body leaves all teardown to the base window class.
ComboWnd091_guess::~ComboWnd091_guess()
{
}

// FUNCTION: TITANIUM 0x0059C330
// Applies new colors to the drop-down list and remembers the first as the combo's text color.
void ComboSelWnd_guess::SetColors_guess(int a_guess, int b_guess, int c_guess)
{
    list_guess->Update_guess(a_guess, b_guess, c_guess);
    color_guess = a_guess;
}

// FUNCTION: TITANIUM 0x0059C360
// Selects the requested drop-down row, clamping an out-of-range choice to the last item.
void ComboSelWnd_guess::SetChoice(int choice_guess)
{
    ComboSelList_guess* list = list_guess;
    int count = list->count_guess;
    if (choice_guess < count) {
        list->Pick_guess(choice_guess);
    } else {
        list->Pick_guess(count - 1);
    }
}

// FUNCTION: TITANIUM 0x0059C390
// Returns how many choices the combo box's drop-down list holds.
int ComboSelWnd_guess::GetCount_guess()
{
    return list_guess->count_guess;
}

// FUNCTION: TITANIUM 0x0059C3B0
// Returns the text of the row currently selected in the combo box drop-down.
CXStr ComboSelWnd_guess::GetCurText_guess() {
    return list_guess->GetItemText_guess(((ComboChoiceHost_guess*)this)->GetCurChoice(), 0);
}

// FUNCTION: TITANIUM 0x0059C3A0
// Returns the index of the row currently selected in the drop-down list.
int ComboSelWnd_guess::GetCurChoice() {
    return list_guess->GetCurSel_guess();
}

// FUNCTION: TITANIUM 0x0059C3E0
// Clears all choices from the drop-down and resets its height to half a line of text.
void ComboSelWnd_guess::DeleteAll_guess() {
    list_guess->Slot76_guess();
    height_guess = font_guess->TextHeight_guess() / 2;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008BA30
// FUNCTION: TITANIUM 0x0059C460
// Computes the drop-down's text area: up to the button, one text line centred vertically.
ComboRect_guess ComboSelWnd_guess::GetTextRect_guess()
{
    ComboRect_guess rect = ((ComboWndSlots_guess*)this)->Slot57_guess();
    rect.right_guess = ((ComboButtonHost_guess*)this)->GetButtonRect_guess().left_guess;
    int height = font_guess->TextHeight_guess();
    rect.top_guess += (rect.bottom_guess - rect.top_guess - height) / 2;
    return ComboRect_guess(rect.left_guess, rect.top_guess, rect.right_guess, rect.bottom_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1008B9E0
// FUNCTION: TITANIUM 0x0059C410
// Returns the arrow-button rectangle at the combo's right edge, or the full rect if no button.
ComboRect_guess ComboSelWnd_guess::GetButtonRect_guess() {
    ComboRect_guess rect = ((ComboWndSlots_guess*)this)->Slot57_guess();
    int left;
    if (button_guess != 0) {
        left = rect.right_guess - button_guess->width_guess;
    } else {
        left = rect.left_guess;
    }
    return ComboRect_guess(left, rect.top_guess, rect.right_guess, rect.bottom_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1008BAA0
// FUNCTION: TITANIUM 0x0059C4D0
// Returns the combo's minimum size taken from its arrow button, or zero size when there is none.
ComboSize_guess ComboSelWnd_guess::GetMinSize_guess() {
    if (button_guess != 0)
        return ((ComboBtnSize_guess*)button_guess)->size_guess;
    return ComboSize_guess(0, 0);
}

/* The window manager (CXWndManager): the tracked window at +0x48, the click count at +0x6C. */
struct ComboWndMgr_guess
{
    char pad_000_guess[0x48];
    ComboSelList_guess* trackedWnd_guess;      // 0x48
    char pad_04C_guess[0x6C - 0x4C];
    int clickCount_guess;                      // 0x6C

    // EXTERNAL: TITANIUM_EQMAIN 0x10056B80 ComboWndMgr_guess::BringWndToTop_guess
    // EXTERNAL: TITANIUM 0x005B0940 ComboWndMgr_guess::BringWndToTop_guess
    void BringWndToTop_guess(ComboSelList_guess* wnd_guess, int flag_guess);
};

/* The UI singleton at 0x102E27EC: its first field is the manager. */
struct ComboUi_guess
{
    ComboWndMgr_guess* mgr_guess;              // 0x00
};

#define g_pComboUi_guess SUITE_GLOBAL(ComboUi_guess*, 0x0099D334, 0x102E27EC)

// FUNCTION: TITANIUM_EQMAIN 0x1008BAD0
// FUNCTION: TITANIUM 0x0059C500
// Left-click handler: closes the drop-down when clicked outside, else toggles it and counts clicks.
int ComboSelWnd_guess::HandleLButtonDown_guess(ComboPoint_guess* point_guess, int flags_guess)
{
    ComboListRect_guess rect_guess;
    ComboListRect_guess* rect = ((ComboListRectSlots_guess*)this)->Slot57_guess(&rect_guess);
    if (point_guess->x_guess < rect->left_guess || point_guess->x_guess >= rect->right_guess ||
        point_guess->y_guess < rect->top_guess || point_guess->y_guess >= rect->bottom_guess) {
        list_guess->Slot48_guess(0, 1);
        return 0;
    }
    list_guess->Slot48_guess(list_guess->show_guess == 0, 1);
    if (list_guess->show_guess != 0) {
        g_pComboUi_guess->mgr_guess->BringWndToTop_guess(list_guess, 1);
        ComboWndMgr_guess* mgr = g_pComboUi_guess->mgr_guess;
        ComboSelList_guess* list = list_guess;
        if (mgr->trackedWnd_guess != list) {
            mgr->clickCount_guess = 1;
        } else {
            mgr->clickCount_guess++;
        }
        mgr->trackedWnd_guess = list;
    }
    return 0;
}

/* Declaration-only view of the window for the out-of-line client-clip-rect call (as ComboScreenHost_guess above). */
struct ComboClientHost_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D050 ComboClientHost_guess::GetClientClipRect_guess
    // EXTERNAL: TITANIUM 0x0059D6C0 ComboClientHost_guess::GetClientClipRect_guess
    ComboRect_guess GetClientClipRect_guess() const;
};

/* Declaration-only view of the window for the out-of-line text-rect call (as ComboButtonHost_guess above). */
struct ComboTextHost_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1008BA30 ComboTextHost_guess::GetTextRect_guess
    // EXTERNAL: TITANIUM 0x0059C460 ComboTextHost_guess::GetTextRect_guess
    ComboRect_guess GetTextRect_guess();
};

/* A texture animation: Draw takes the destination rect, the clip rect, a flag and a colour. */
struct ComboAnim_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10074400 ComboAnim_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005B1910 ComboAnim_guess::Draw_guess
    int Draw_guess(const ComboRect_guess& dest_guess, const ComboRect_guess& clip_guess, int a_guess,
                   unsigned int color_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x10074CA0 SuiteDebugSpew_guess
// EXTERNAL: TITANIUM 0x005C0C30 SuiteDebugSpew_guess
void __cdecl SuiteDebugSpew_guess(const char* format_guess, ...);

// FUNCTION: TITANIUM_EQMAIN 0x1008BBA0
// @early-stop: budget, diff ndiff=6, first-diff this_adjust
// FUNCTION: TITANIUM 0x0059C5D0
// Draws the selected text and the drop-down button in its open, normal or disabled artwork.
int ComboSelWnd_guess::Draw_guess()
{
    int result = -1;
    ComboRect_guess client = ((ComboClientHost_guess*)this)->GetClientClipRect_guess();
    ComboRect_guess text_rect = ((ComboTextHost_guess*)this)->GetTextRect_guess();
    int index = list_guess->GetCurSel_guess();
    CXStr text;
    if (index >= 0) {
        text = list_guess->GetItemText_guess(index, 0);
    }
    unsigned int color = (flag_5d_guess != 0) ? color_guess : 0xff808080;
    font_guess->DrawText_guess(arg_6c_guess, text, text_rect, client, color, 1, 0);
    ComboRect_guess button_rect = ((ComboButtonHost_guess*)this)->GetButtonRect_guess();
    ComboAnim_guess* anim;
    if (list_guess->show_guess != 0) {
        anim = anim_130_guess;
    } else if (flag_5d_guess != 0) {
        anim = (ComboAnim_guess*)button_guess;
    } else {
        anim = anim_138_guess;
    }
    if (anim != 0 && anim->Draw_guess(button_rect, client, -1, 0xff000000) < 0) {
        SuiteDebugSpew_guess("%s at: %s, %d\n", "", "C:\\EQ\\Suite\\Suite\\ComboWnd.cpp", 212);
    } else {
        result = 0;
    }
    return result;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008BD00
// @early-stop: budget, diff ndiff=18, first-diff shape
// FUNCTION: TITANIUM 0x0059C730
// Handles the list's selection notice: hides the drop-down and lets the owner window react to the choice.
int ComboSelWnd_guess::WndNotification_guess(ComboSelList_guess* sender_guess, int code_guess, void* data_guess)
{
    int rc_guess = -1;
    if (sender_guess == list_guess && code_guess == 1) {
        ComboWndMgr_guess* mgr_guess = g_pComboUi_guess->mgr_guess;
        if (--mgr_guess->clickCount_guess <= 0)
            mgr_guess->trackedWnd_guess = 0;
        list_guess->Slot48_guess(0, 1);
        if (owner_guess == 0 || owner_guess->Slot32_guess(this, 1, data_guess) >= 0)
            rc_guess = 0;
    } else {
        rc_guess = 0;
    }
    return rc_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008BD80
// FUNCTION: TITANIUM 0x0059C7B0
// Sets the combo's selected index and mirrors it into the drop-down list.
void ComboSelWnd_guess::SetCurSel_guess(int value)
{
    selection_guess = value;
    if (list_guess != 0)
        list_guess->Slot61_guess(value);
}

// FUNCTION: TITANIUM_EQMAIN 0x1008BDB0
// FUNCTION: TITANIUM 0x0059C7E0
// Hit-tests the combo, flagging code 2 when the point is inside the open drop-down list.
int ComboSelWnd_guess::HitTest_guess(ComboPoint_guess* point_guess, int* code_guess)
{
    if (list_guess->show_guess != 0) {
        ComboListRect_guess rect_guess;
        ComboListRect_guess* rect = ((ComboListRectSlots_guess*)list_guess)->Slot57_guess(&rect_guess);
        if (point_guess->x_guess >= rect->left_guess && point_guess->x_guess < rect->right_guess &&
            point_guess->y_guess >= rect->top_guess && point_guess->y_guess < rect->bottom_guess) {
            *code_guess = 2;
            return 0;
        }
    }
    return BaseHitTest_guess(point_guess, code_guess);
}

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

// FUNCTION: TITANIUM_EQMAIN 0x1008BE20
// FUNCTION: TITANIUM 0x0059C850
// Deleting destructor: destroys the combo box window and frees it when the delete flag is set.
void* ComboWnd091_guess::ScalarDelete_guess(unsigned int flags)
{
    this->ComboWnd091_guess::~ComboWnd091_guess();
    if (flags & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008BE40
// @early-stop: budget, structural ndiff=4, first-diff shape
// FUNCTION: TITANIUM 0x0059C870
// Computes the drop-down list rectangle below the combo box, ending at its button's left edge.
ComboRect_guess ComboSelWnd_guess::GetListRect_guess()
{
    ComboRect_guess screen = ((ComboScreenHost_guess*)this)->GetScreenRect_guess();
    ComboRect_guess button = ((ComboButtonHost_guess*)this)->GetButtonRect_guess();
    int dy = screen.bottom_guess - screen.top_guess;
    int screen_left = screen.left_guess;
    int bottom = height_guess + dy;
    int right = button.left_guess - screen_left;
    return ComboRect_guess(0, dy, right, bottom);
}

/* Declaration-only view of the window for the out-of-line list-rect call (as ComboButtonHost_guess above). */
struct ComboListRectHost_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1008BE40 ComboListRectHost_guess::GetListRect_guess
    // EXTERNAL: TITANIUM 0x0059C870 ComboListRectHost_guess::GetListRect_guess
    ComboRect_guess GetListRect_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1008BEA0
// FUNCTION: TITANIUM 0x0059C8D0
// Appends a choice to the drop-down, grows it to the height limit, then resizes the list.
void ComboSelWnd_guess::InsertChoice_guess(const CXStr& text_guess)
{
    list_guess->AddString_guess(text_guess, color_guess, 0, 0);
    height_guess += font_guess->TextHeight_guess();
    if (height_guess > limit_120_guess) {
        height_guess = limit_120_guess;
        list_guess->flags_64_guess |= 1;
    }
    list_guess->SetRect_guess(((ComboListRectHost_guess*)this)->GetListRect_guess());
}

// FUNCTION: TITANIUM_EQMAIN 0x1008BF10
// FUNCTION: TITANIUM 0x0059C940
// Repositions the drop-down list to follow the combo box after it moves.
int ComboSelWnd_guess::OnMove_guess(const ComboRect_guess* rect_guess)
{
    list_guess->SetRect_guess(((ComboListRectHost_guess*)this)->GetListRect_guess());
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008BF40
// FUNCTION: TITANIUM 0x0059C970
// Repositions and resizes the drop-down list to follow the combo box after it is resized.
int ComboSelWnd_guess::OnResize_guess(int width_guess, int height_guess)
{
    list_guess->SetRect_guess(((ComboListRectHost_guess*)this)->GetListRect_guess());
    return 0;
}

/* The shared empty string. */
#define g_emptyStr091_guess SUITE_ARRAY(char, 0x0063F53F, 0x100B82F4)

// FUNCTION: TITANIUM_EQMAIN 0x1008BF70
// FUNCTION: TITANIUM 0x0059C9A0
// Builds a combo box: creates and configures its drop-down list and single full-width column when absent.
ComboWnd091_guess::ComboWnd091_guess(int a_guess, int b_guess, const ComboRectArg_guess& rect_guess,
                                     int limit_arg_guess, int c_guess, ComboSelList_guess* list_arg_guess)
    : ComboWndBase091_guess(a_guess, b_guess, rect_guess),
      list_guess(list_arg_guess),
      limit_guess(limit_arg_guess),
      height_guess(font_guess->TextHeight_guess() / 2)
{
    text_128_guess.Init_guess(c_guess);
    if (list_guess == 0) {
        list_guess = new ComboSelList_guess(this, 0, ((ComboListRectHost_guess*)this)->GetListRect_guess());
        list_guess->Slot61_guess(selection_guess);
        {
            CXStr empty_guess(g_emptyStr091_guess);
            list_guess->AddColumn_guess(empty_guess, loc_right_guess - loc_left_guess, 0, 3);
        }
    } else {
        list_guess->owner_28_guess = this;
    }
    list_guess->flags_64_guess = 0xc0;
    list_guess->flags_64_guess |= 0x110000;
    color_guess = -1;
}

/* An object whose first member is a CXStr (the class is not known yet). */
struct CXStrHolder_guess
{
    CXStr text_guess;                   // 0x00

    void SetText_guess(CXStr text);
};

// FUNCTION: TITANIUM_EQMAIN 0x1008C110
// FUNCTION: TITANIUM 0x005D98C0
// Stores a new text string in the holder object.
void CXStrHolder_guess::SetText_guess(CXStr text)
{
    text_guess = text;
}

// eqgame pilot (was src/Suite/pilot_005D9920.cpp), moved into its object (TU map, step 7).
struct SuiteFlags {
    int value;
    unsigned char enabled;
    void Reset();
};
// FUNCTION: TITANIUM_EQMAIN 0x1008C170
// @early-stop: budget, structural ndiff=12, first-diff eh_state
// FUNCTION: TITANIUM 0x005D9920
// Clears both the flag value and its enabled byte.
void SuiteFlags::Reset() {
    try {
        value = 0;
        enabled = 0;
    } catch (...) {
    }
}

/* Name -> index hash map (same declaration as tu_092's LinkNameMap092_guess). */
struct LinkNameMap092_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10045E20 LinkNameMap092_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005916B0 LinkNameMap092_guess::Find_guess
    bool Find_guess(const CXStr& key, int* index);
};

/* A window keeping the name map at +0x20. */
struct ComboNameIndex_guess
{
    char pad_000_guess[0x20];
    LinkNameMap092_guess map_20_guess;         // 0x20

    int LookupIndex_guess(int key_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1008C1B0
// FUNCTION: TITANIUM 0x005D99A0
// Looks up the index stored for a name in the combo's name map, returning -1 when absent.
int ComboNameIndex_guess::LookupIndex_guess(int key_guess)
{
    if (!map_20_guess.Find_guess(*(const CXStr*)key_guess, &key_guess)) {
        return -1;
    }
    return key_guess;
}

/* A link-table entry: the text from CXStrHolder_guess at +0, the flag byte at +4
   (same layout as tu_092's LinkEntry092_guess). */
struct LinkEntry091_guess : CXStrHolder_guess
{
    char flag_04_guess;                        // 0x04

    void Set_guess(CXStr text_guess, char flag_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1008C1E0
// FUNCTION: TITANIUM 0x005D99E0
// Stores the link entry's text and its one-byte flag.
void LinkEntry091_guess::Set_guess(CXStr text_guess, char flag_guess)
{
    SetText_guess(text_guess);
    flag_04_guess = flag_guess;
}
