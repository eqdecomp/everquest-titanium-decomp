// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 37 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// 12-byte row.
struct Array12Row_guess {
    int field_0000_guess;    // 0x00
    int field_0004_guess;    // 0x04
    int field_0008_guess;    // 0x08
};

// Record array: count at +0, data at +4. A bad index throws (0x10003550).
struct Array12_guess {
    int count_guess;                  // +0
    Array12Row_guess* data_guess;     // +4

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 Array12_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 Array12_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    Array12Row_guess* At_guess(int i);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005F450 Array12_guess::CopyFrom_guess
    // EXTERNAL: TITANIUM 0x00599A90 Array12_guess::CopyFrom_guess
    void CopyFrom_guess(const Array12_guess& other);
};

// 28-byte row: a sub-item array at +0, then line fields.
struct Array28Row_guess {
    Array12_guess subitems_guess;  // 0x00: count at +0, data at +4
    int field_0008_guess;          // 0x08
    int field_000c_guess;          // 0x0C
    unsigned int field_0010_guess; // 0x10
    int field_0014_guess;          // 0x14
    bool flag_0018_guess;          // 0x18: cleared by Deselect_guess
    bool enabled_0019_guess;       // 0x19: read by IsLineEnabled_guess
    unsigned char pad_001a_guess[2]; // 0x1A..0x1B

    // EXTERNAL: TITANIUM_EQMAIN 0x1005F450 Array28Row_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00599A90 Array28Row_guess::Assign_guess
    Array28Row_guess& Assign_guess(const Array28Row_guess& other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005F640 ??0Array28Row_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x0042D803 ??0Array28Row_guess@@QAE@XZ
    Array28Row_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005F700 ??1Array28Row_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x0042D822 ??1Array28Row_guess@@QAE@XZ
    ~Array28Row_guess();
};

// Record array: count at +0, data at +4. A bad index throws (0x10003550).
struct Array28_guess {
    int count_guess;                  // +0
    Array28Row_guess* data_guess;     // +4
    int capacity_guess;               // +8: element capacity (2*count+8 on growth)
    unsigned char field_000c_guess;   // +0xC: cleared with the array on failure

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 Array28_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 Array28_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10060DB0 Array28_guess::ResetRows037_guess
    // EXTERNAL: TITANIUM 0x0059B460 Array28_guess::ResetRows037_guess
    void ResetRows037_guess(int keep_guess);
    void RemoveRow037_guess(int index);
    Array28Row_guess* At_guess(int i);
    void ReallocateForCount_guess(int newCount_guess);
    void SetRow_guess(int index, const Array28Row_guess* src);
    void InsertRow_guess(int index, const Array28Row_guess* src);
    Array28Row_guess* ItemAt_guess(int i) {
        if (i < count_guess && i >= 0 && data_guess)
            return data_guess + i;
        Fail_guess();
    }
};

// 36-byte record: two ints, a CXStr, then six more ints.
struct Entry36_guess {
    int field_0000_guess;      // 0x00
    int field_0004_guess;      // 0x04
    CXStr text_0008_guess;     // 0x08
    int field_000c_guess;      // 0x0C
    union {
        int field_0010_guess;      // 0x10: flag word
        struct {
            unsigned int low_0010_guess : 3;      // bits 0..2
            unsigned int justify_0010_guess : 2;  // bits 3..4 (mask 0x18)
            unsigned int high_0010_guess : 27;    // bits 5..31
        } flags_0010_guess;
    };
    int field_0014_guess;      // 0x14
    int field_0018_guess;      // 0x18
    int field_001c_guess;      // 0x1C
    int field_0020_guess;      // 0x20

    Entry36_guess& Assign_guess(const Entry36_guess& other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10003BE0 ??1Entry36_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00597C40 ??1Entry36_guess@@QAE@XZ
    ~Entry36_guess();
};

struct CStmlWnd_guess {
    unsigned char pad_000_guess[0x11C];   // 0x000..0x11B
    CXStr text_guess;                     // 0x11C: CStrRep handle
    CXStr GetSTMLText_guess() const;
};

// FUNCTION: TITANIUM_EQMAIN 0x1005D6A0
// FUNCTION: TITANIUM 0x00597DF0
// Bounds-checked access to the record at an index in a Suite array of small fixed records.
Array12Row_guess* Array12_guess::At_guess(int i)
{
    if (i < count_guess && i >= 0 && data_guess)
        return data_guess + i;
    Fail_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1005D6D0
// FUNCTION: TITANIUM 0x00597E20
// Returns a row from the list window's row array after validating the index.
Array28Row_guess* Array28_guess::At_guess(int i)
{
    if (i < count_guess && i >= 0 && data_guess)
        return data_guess + i;
    Fail_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10061080
// FUNCTION: TITANIUM 0x0059B730
// Deletes a list row and shifts the following rows up to close the gap.
void Array28_guess::RemoveRow037_guess(int index)
{
    if (index >= 0 && index < count_guess && data_guess != 0) {
        for (int i = index; i < count_guess - 1; i++) {
            Array28Row_guess* dst = &data_guess[i];
            Array28Row_guess* src = &data_guess[i + 1];
            dst->Assign_guess(*src);
            dst->field_0010_guess = src->field_0010_guess;
            dst->field_0014_guess = src->field_0014_guess;
            dst->flag_0018_guess = src->flag_0018_guess;
            dst->enabled_0019_guess = src->enabled_0019_guess;
        }
        count_guess--;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1005D700
// FUNCTION: TITANIUM 0x00597E50
// Copies a list-column definition, including its heading text and layout fields.
Entry36_guess& Entry36_guess::Assign_guess(const Entry36_guess& other)
{
    field_0000_guess = other.field_0000_guess;
    field_0004_guess = other.field_0004_guess;
    text_0008_guess = other.text_0008_guess;
    field_000c_guess = other.field_000c_guess;
    field_0010_guess = other.field_0010_guess;
    field_0014_guess = other.field_0014_guess;
    field_0018_guess = other.field_0018_guess;
    field_001c_guess = other.field_001c_guess;
    field_0020_guess = other.field_0020_guess;
    return *this;
}

// Record array of 36-byte column rows: count at +0, data at +4.
struct Array36_guess {
    int count_guess;                  // +0
    Entry36_guess* data_guess;        // +4

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 Array36_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 Array36_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    Entry36_guess* At_guess(int i) {
        if (i < count_guess && i >= 0 && data_guess)
            return data_guess + i;
        Fail_guess();
    }
    // Same checks minus the sign test, for callers that already rejected negatives.
    Entry36_guess* Item_guess(int i) {
        if (i < count_guess && data_guess)
            return data_guess + i;
        Fail_guess();
    }
};

struct IndexMap037_guess;
struct CTextureFont037_guess;

// CListWnd item array (count at +0x11C, data at +0x120); local to this tree source.
struct CListWnd037_guess {
    unsigned char pad_000_guess[0x5C];    // 0x000..0x05B
    unsigned char show_005c_guess;        // 0x05C: shown flag (EnsureVisible gate)
    unsigned char enabled_005d_guess;     // 0x05D: CXWnd::Enabled
    unsigned char pad_05e_guess[0x064 - 0x05E]; // 0x05E..0x063
    unsigned int style_0064_guess;        // 0x064: bit 0x200000 adds the font height (EnsureVisible)
    CTextureFont037_guess* font_0068_guess; // 0x068: the text font (height, wrapped draw)
    unsigned char pad_06c_guess[0x10C - 0x06C]; // 0x06C..0x10B
    int vPos_010c_guess;                  // 0x10C: vertical scroll position
    unsigned char pad_110_guess[0x11C - 0x110]; // 0x110..0x11B
    Array28_guess items_guess;            // 0x11C (16 bytes)
    Array36_guess columns_guess;          // 0x12C: column count at +0
    unsigned char pad_134_guess[0x13C - 0x134]; // 0x134..0x13B
    int sel_013c_guess;                   // 0x13C
    int sel_0140_guess;                   // 0x140
    int hit_0144_guess;                   // 0x144: hit row index (-1 when none)
    unsigned char pad_148_guess[0x154 - 0x148]; // 0x148..0x153
    int sortcol_154_guess;                // 0x154: sort column (header draw, compare)
    bool sortDesc_0158_guess;             // 0x158: sort direction, nonzero = descending
    unsigned char flag_0159_guess;        // 0x159: nonzero returns field_0160
    unsigned char pad_15a_guess;          // 0x15A
    bool updating_015b_guess;             // 0x15B: set while the item heights are cached
    unsigned char pad_15c_guess[0x160 - 0x15C]; // 0x15C..0x15F
    int field_0160_guess;                 // 0x160: cached height while flag_0159 is set
    int field_0164_guess;                 // 0x164: -1 while nothing is hit
    int field_0168_guess;                 // 0x168: -1 while nothing is hit
    int field_016c_guess;                 // 0x16C: colour passed to the header text draw

    // EXTERNAL: TITANIUM_EQMAIN 0x1005D930 CListWnd037_guess::GetItemText_guess
    // EXTERNAL: TITANIUM 0x00597F10 CListWnd037_guess::GetItemText_guess
    CXStr GetItemText_guess(int index, int column);   /* ret 0xC: hidden return + 2 */
    unsigned int GetItemColor_guess(int index, int column);
    void SetItemColor_guess(int index, int column, unsigned int color);
    void SetItemIcon_guess(int index, int column, int icon);
    void SetItemText_guess(int index, int column, const CXStr& text);
    int GetItemIcon(int index, int column);
    unsigned int GetItemData_guess(int index);
    void SetItemData_guess(int index, unsigned int value);
    bool IsLineEnabled_guess(int index);
    void SetLineEnabled_guess(int index, bool flag);
    int GetItemHeight_guess(int index);
    void CacheItemHeights_guess();
    void EnsureVisible_guess(int index);
    void ToggleSel(int index);
    void Deselect_guess(int index);
    void ClearAllSel_guess();
    void MarkIndexMap_guess(IndexMap037_guess* map);
    void ExtendSel(int index);
    void RemoveLine037_guess(int index);
    void Sort();
    int AddLine(Array28Row_guess* row);
    int GetCursorToDisplay_guess();
    void CloseAndUpdateEditWindow();
    int HandleLButtonUp_guess(const struct PointXY037_guess* pt, int flags_guess);
    void CalculateVSBRange();
    void DeleteAll_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D4A0 CListWnd037_guess::ForwardSlot32_guess
    // EXTERNAL: TITANIUM 0x0059DB10 CListWnd037_guess::ForwardSlot32_guess
    int ForwardSlot32_guess(void* wnd_guess, int msg_guess, int data_guess);
    int Slot32_guess(void* sender_guess, int code_guess, int index_guess);
    int OnVScroll_guess(int code_guess, int pos_guess);
    int DrawHeader();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D4B0 CListWnd037_guess::GetCurSel_guess
    // EXTERNAL: TITANIUM 0x00597BE0 CListWnd037_guess::GetCurSel_guess
    int GetCurSel_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D4F0 CListWnd037_guess::SetCurSel_guess
    // EXTERNAL: TITANIUM 0x00597C20 CListWnd037_guess::SetCurSel_guess
    void SetCurSel_guess(int index_guess);
    int HandleLButtonDown_guess(const struct Point037_guess* pt_guess, unsigned int flags_guess);
    int ColumnCount_guess() { return columns_guess.count_guess; }
    int RefreshEditCell_guess(int a_guess);
    int RefreshLayout_guess(int a_guess, int b_guess);
    int DrawItem(int index, unsigned int flags, int column);
};

// 16-byte rectangle filled by the window's GetRect.
struct Rect037_guess {
    int left_guess;    // 0x00
    int top_guess;     // 0x04
    int right_guess;   // 0x08
    int bottom_guess;  // 0x0C
    int CenterX_guess() const { return (left_guess + right_guess) / 2; }
};

struct ListNotifier037_guess;

// CListWnd's vtable view (cast of `this`, not a change to the struct below): slot 57 (+0xE4) fills a rectangle
// (GetRect); +0x28 is the owner's notifier, +0x114 a horizontal scroll offset.
struct CListWndHitView037_guess {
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
    virtual void Slot57_guess(Rect037_guess* out);
    unsigned char pad_004_guess[0x28 - 0x04];         // 0x004..0x027
    ListNotifier037_guess* notifier_028_guess;        // 0x028
    unsigned char pad_02c_guess[0x114 - 0x2C];        // 0x02C..0x113
    int scroll_114_guess;                             // 0x114
};

// A rectangle built from its four edges.
struct HeaderRect037_guess {
    int left_guess;    // 0x00
    int top_guess;     // 0x04
    int right_guess;   // 0x08
    int bottom_guess;  // 0x0C
    HeaderRect037_guess(int l, int t, int r, int b) : left_guess(l), top_guess(t), right_guess(r), bottom_guess(b) {}
    int Height_guess() const { return bottom_guess - top_guess; }
};

// CListWnd's header height at +0x14C.
struct CListWndHeader037_guess {
    unsigned char pad_000_guess[0x14C];   // 0x000..0x14B
    int headerHeight_014c_guess;          // 0x14C

    HeaderRect037_guess GetHeaderRect_guess(int column);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005D5A0
// FUNCTION: TITANIUM 0x00597CF0
// Returns the rectangle of the list's column-header band, including its header height.
HeaderRect037_guess CListWndHeader037_guess::GetHeaderRect_guess(int column)
{
    Rect037_guess rect;
    ((CListWndHitView037_guess*)this)->Slot57_guess(&rect);
    rect.left_guess++;
    return HeaderRect037_guess(rect.left_guess, rect.top_guess, rect.right_guess,
                               rect.top_guess + headerHeight_014c_guess);
}

// The rect intersect helper (0x1004C390) as a method: this = the header rect, then two rect pointers, an int and a
// colour (four stack words); returns out.
struct RectIntersect037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C390 RectIntersect037_guess::Intersect_guess
    // EXTERNAL: TITANIUM 0x0050445A RectIntersect037_guess::Intersect_guess
    Rect037_guess* Intersect_guess(Rect037_guess* out, const Rect037_guess* other, int extra, unsigned int color);
};

// A sub-object at +0x178 of the list; its method (0x10074FF0) takes a rect.
struct SubDraw037_guess {
    int field_0000_guess;
    int field_0004_guess;
    int field_0008_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10074FF0 SubDraw037_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005BD5E0 SubDraw037_guess::Draw_guess
    void Draw_guess(Rect037_guess* rect);
};

// CListWnd fields the background draw reads: style at +0x64, a 12-byte sub-object at +0x178, the size at +0x184
// and +0x188, an int at +0x190.
struct CListWndBg037_guess {
    unsigned char pad_000_guess[0x64];          // 0x000..0x063
    unsigned int style_0064_guess;              // 0x064: bit 0x200000 = draw the background
    unsigned char pad_068_guess[0x178 - 0x68];  // 0x068..0x177
    SubDraw037_guess sub_0178_guess;            // 0x178..0x183
    int width_0184_guess;                       // 0x184
    int height_0188_guess;                      // 0x188
    unsigned char pad_18c_guess[0x190 - 0x18C]; // 0x18C..0x18F
    int field_0190_guess;                       // 0x190

    // EXTERNAL: TITANIUM_EQMAIN 0x1004F8F0 CListWndBg037_guess::BaseDrawBackground_guess
    // EXTERNAL: TITANIUM 0x005A0220 CListWndBg037_guess::BaseDrawBackground_guess
    int BaseDrawBackground_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D050 CListWndBg037_guess::GetClientClipRect_guess
    // EXTERNAL: TITANIUM 0x0059D6C0 CListWndBg037_guess::GetClientClipRect_guess
    Rect037_guess GetClientClipRect_guess() const;
    int DrawBackground_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005D5E0
// FUNCTION: TITANIUM 0x00597D30
// Draws the list background and, when styled, its column-header backdrop.
int CListWndBg037_guess::DrawBackground_guess()
{
    Rect037_guess clip = GetClientClipRect_guess();
    Rect037_guess scratch;
    ((CListWndHitView037_guess*)this)->Slot57_guess(&scratch);
    BaseDrawBackground_guess();
    if ((style_0064_guess & 0x200000) != 0 && width_0184_guess > 0 && height_0188_guess > 0) {
        HeaderRect037_guess hdr = ((CListWndHeader037_guess*)this)->GetHeaderRect_guess(-1);
        Rect037_guess out;
        Rect037_guess* p = ((RectIntersect037_guess*)&hdr)->Intersect_guess(&out, &clip, field_0190_guess, 0xff000000);
        sub_0178_guess.Draw_guess(p);
    }
    return 0;
}

struct CListWndColumns037_guess;

// A notifier's vtable view: slot 32 (+0x80) takes (sender, code, index) and returns a status.
struct ListNotifier037_guess {
    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
    virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
    virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
    virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
    virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
    virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
    virtual int Slot32_guess(CListWndColumns037_guess* sender, int code, int index);
};

// The column array alone, at +0x12C (36-byte rows).
struct CListWndColumns037_guess {
    unsigned char pad_000_guess[0x12C];   // 0x000..0x12B
    Array36_guess columns_guess;          // 0x12C

    // EXTERNAL: TITANIUM_EQMAIN 0x1005D470 CListWndColumns037_guess::GetRect_guess
    // EXTERNAL: TITANIUM 0x00597BA0 CListWndColumns037_guess::GetRect_guess
    Rect037_guess* GetRect_guess(Rect037_guess* out);
    // EXTERNAL: TITANIUM_EQMAIN 0x1002A450 CListWndColumns037_guess::GetText_guess
    // EXTERNAL: TITANIUM 0x004D22D7 CListWndColumns037_guess::GetText_guess
    CXStr GetText_guess() const;
    CXStr GetColumnLabel_guess(int index);
    void SetColumnLabel_guess(int index, const CXStr& label);
    int GetColumnFlags_guess(int index);
    int GetColumnWidth_guess(int index);
    int GetColumnMinWidth(int index);
    void SetColumnWidth_guess(int index, int width);
    int GetColumnJustification_guess(int index);
    void SetColumnJustification(int index, unsigned int justification);
    int GetColumnField18_guess(int index);
    int GetColumnField1c_guess(int index);
    int GetColumnField20_guess(int index);
    void ShiftColumnSeparator(int index, int delta);
    int ColumnHeaderHit_guess(int x, int y);
    void GetSeparatorRect_guess(Rect037_guess* out, int index);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005D8F0
// FUNCTION: TITANIUM 0x00597ED0
// Returns the application-defined value attached to a list row.
unsigned int CListWnd037_guess::GetItemData_guess(int index)
{
    if (index < 0 || index >= items_guess.count_guess)
        return -1;
    return items_guess.At_guess(index)->field_0010_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005DA80
// FUNCTION: TITANIUM 0x00598060
// Returns the icon shown in a list cell at the given row and column.
int CListWnd037_guess::GetItemIcon(int index, int column)
{
    if (index < 0 || index >= items_guess.count_guess)
        return 0;
    Array28Row_guess* row = items_guess.ItemAt_guess(index);
    if (column < 0 || column >= row->subitems_guess.count_guess)
        return 0;
    return row->subitems_guess.At_guess(column)->field_0000_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005DAD0
// FUNCTION: TITANIUM 0x005980B0
// Returns a cell's text color; a disabled list window forces gray.
unsigned int CListWnd037_guess::GetItemColor_guess(int index, int column)
{
    if (index < 0 || index >= items_guess.count_guess)
        return 0xff000000;
    Array28Row_guess* row = items_guess.ItemAt_guess(index);
    if (column < 0 || column >= row->subitems_guess.count_guess)
        return 0xff000000;
    if (enabled_005d_guess)
        return row->subitems_guess.At_guess(column)->field_0008_guess;
    return 0xff808080;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005DB40
// FUNCTION: TITANIUM 0x00598120
// Returns a column's flag bits, used for drawing and click handling.
#define max(a, b) (((a) > (b)) ? (a) : (b))
int CListWndColumns037_guess::GetColumnFlags_guess(int index)
{
    if (index >= 0 && index < max(1, columns_guess.count_guess)) {
        if (index == 0 && columns_guess.count_guess == 1)
            return 0;
        return columns_guess.At_guess(index)->field_0010_guess;
    }
    return 0;
}
#undef max

// FUNCTION: TITANIUM_EQMAIN 0x1005DB90
// FUNCTION: TITANIUM 0x00598170
// Returns a column's width; a one-column list uses the control's full width.
#define max(a, b) (((a) > (b)) ? (a) : (b))
int CListWndColumns037_guess::GetColumnWidth_guess(int index)
{
    if (index >= 0 && index < max(1, columns_guess.count_guess)) {
        if (index == 0 && columns_guess.count_guess == 1) {
            Rect037_guess rect;
            Rect037_guess* p = GetRect_guess(&rect);
            return p->right_guess - p->left_guess;
        }
        return columns_guess.At_guess(index)->field_0000_guess;
    }
    return -1;
}
#undef max

// FUNCTION: TITANIUM_EQMAIN 0x1005DC10
// FUNCTION: TITANIUM 0x005981F0
// Stores a new width for one list column.
#define max(a, b) (((a) > (b)) ? (a) : (b))
void CListWndColumns037_guess::SetColumnWidth_guess(int index, int width)
{
    if (index >= 0 && index < max(1, columns_guess.count_guess)) {
        columns_guess.At_guess(index)->field_0000_guess = width;
    }
}
#undef max

// FUNCTION: TITANIUM_EQMAIN 0x1005DC50
// FUNCTION: TITANIUM 0x00598230
// Returns the minimum width allowed when resizing a list column.
#define max(a, b) (((a) > (b)) ? (a) : (b))
int CListWndColumns037_guess::GetColumnMinWidth(int index)
{
    if (index == -1) {
        index = 0;
    }
    else if (index < 0) {
        return -1;
    }
    if (index >= 0 && index < max(1, columns_guess.count_guess)) {
        if (index == 0 && columns_guess.count_guess == 1)
            return 0;
        return columns_guess.Item_guess(index)->field_0004_guess;
    }
    return -1;
}
#undef max

// FUNCTION: TITANIUM_EQMAIN 0x1005DFA0
// FUNCTION: TITANIUM 0x00598580
// Clears the list selection so that no row remains selected.
void CListWnd037_guess::ClearAllSel_guess()
{
    sel_013c_guess = -1;
    sel_0140_guess = -1;
    for (int i = 0; i < items_guess.count_guess; i++)
        items_guess.At_guess(i)->flag_0018_guess = false;
}
// FUNCTION: TITANIUM_EQMAIN 0x1005DCB0
// FUNCTION: TITANIUM 0x00598290
// Returns the text-alignment mode for a list column.
#define max(a, b) (((a) > (b)) ? (a) : (b))
int CListWndColumns037_guess::GetColumnJustification_guess(int index)
{
    if (index >= 0 && index < max(1, columns_guess.count_guess)) {
        return (((unsigned int)columns_guess.At_guess(index)->field_0010_guess) >> 3) & 3;
    }
    return -1;
}
#undef max

// FUNCTION: TITANIUM_EQMAIN 0x1005DD00
// FUNCTION: TITANIUM 0x005982E0
// Sets the text-alignment mode for a list column.
#define max(a, b) (((a) > (b)) ? (a) : (b))
void CListWndColumns037_guess::SetColumnJustification(int index, unsigned int justification)
{
    if (index >= 0 && index < max(1, columns_guess.count_guess)) {
        columns_guess.At_guess(index)->field_0010_guess &= ~0x18;
        columns_guess.At_guess(index)->field_0010_guess |= ((justification & 3) * 8) & 0x18;
    }
}
#undef max

// FUNCTION: TITANIUM_EQMAIN 0x1005DD70
// FUNCTION: TITANIUM 0x00598350
// Returns the heading text drawn for a column; a one-column list uses the window text.
#define max(a, b) (((a) > (b)) ? (a) : (b))
CXStr CListWndColumns037_guess::GetColumnLabel_guess(int index)
{
    if (index >= 0 && index < max(1, columns_guess.count_guess)) {
        if (index == 0 && columns_guess.count_guess == 1) {
            return GetText_guess();
        }
        return columns_guess.At_guess(index)->text_0008_guess;
    }
    return CXStr("******");
}
#undef max

// FUNCTION: TITANIUM_EQMAIN 0x1005DE20
// FUNCTION: TITANIUM 0x00598400
// Reads a column's 0x18 field; the header draw treats the value as a header icon.
#define max(a, b) (((a) > (b)) ? (a) : (b))
int CListWndColumns037_guess::GetColumnField18_guess(int index)
{
    if (index >= 0 && index < max(1, columns_guess.count_guess) &&
        (index != 0 || columns_guess.count_guess != 1)) {
        return columns_guess.At_guess(index)->field_0018_guess;
    }
    return 0;
}
#undef max

// FUNCTION: TITANIUM_EQMAIN 0x1005DE70
// FUNCTION: TITANIUM 0x00598450
// Reads a column's 0x1C field; the header draw treats it as the sort-direction icon.
#define max(a, b) (((a) > (b)) ? (a) : (b))
int CListWndColumns037_guess::GetColumnField1c_guess(int index)
{
    if (index >= 0 && index < max(1, columns_guess.count_guess) &&
        (index != 0 || columns_guess.count_guess != 1)) {
        return columns_guess.At_guess(index)->field_001c_guess;
    }
    return 0;
}
#undef max

// FUNCTION: TITANIUM_EQMAIN 0x1005DEC0
// FUNCTION: TITANIUM 0x005984A0
// Reads a column's 0x20 field; the header draw treats it as a hover icon.
#define max(a, b) (((a) > (b)) ? (a) : (b))
int CListWndColumns037_guess::GetColumnField20_guess(int index)
{
    if (index >= 0 && index < max(1, columns_guess.count_guess) &&
        (index != 0 || columns_guess.count_guess != 1)) {
        return columns_guess.At_guess(index)->field_0020_guess;
    }
    return 0;
}
#undef max

// FUNCTION: TITANIUM_EQMAIN 0x1005DF10
// FUNCTION: TITANIUM 0x005984F0
// Toggles a list row's selection mark and updates the current selection.
void CListWnd037_guess::ToggleSel(int index)
{
    if (index >= 0 && index < items_guess.count_guess) {
        if (items_guess.At_guess(index)->flag_0018_guess) {
            if (sel_013c_guess == index) {
                sel_013c_guess = -1;
                sel_0140_guess = -1;
            }
            items_guess.At_guess(index)->flag_0018_guess = false;
        }
        else {
            sel_013c_guess = index;
            items_guess.At_guess(index)->flag_0018_guess = true;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1005DFF0
// FUNCTION: TITANIUM 0x005985D0
// Clears one row's selection and the selection index if it matched.
void CListWnd037_guess::Deselect_guess(int index)
{
    if (index >= 0 && index < items_guess.count_guess) {
        if (index == sel_013c_guess) {
            sel_013c_guess = -1;
            sel_0140_guess = -1;
        }
        items_guess.At_guess(index)->flag_0018_guess = false;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1005E040
// FUNCTION: TITANIUM 0x00598620
// Attaches an application-defined value to a list row.
void CListWnd037_guess::SetItemData_guess(int index, unsigned int value)
{
    if (index >= 0 && index < items_guess.count_guess)
        items_guess.At_guess(index)->field_0010_guess = value;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005E080
// FUNCTION: TITANIUM 0x00598660
// Tells whether a list row is enabled for clicking and normal drawing.
bool CListWnd037_guess::IsLineEnabled_guess(int index)
{
    if (index < 0 || index >= items_guess.count_guess)
        return false;
    return items_guess.At_guess(index)->enabled_0019_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005E0C0
// FUNCTION: TITANIUM 0x005986A0
// Enables or disables a list row; disabling it also clears its selection.
void CListWnd037_guess::SetLineEnabled_guess(int index, bool flag)
{
    if (index >= 0 && index < items_guess.count_guess) {
        Array28Row_guess* row = items_guess.At_guess(index);
        row->enabled_0019_guess = flag;
        if (!flag && row->flag_0018_guess)
            Deselect_guess(index);
    }
}

// The CXWnd vtable up to SetWindowText: slots 0..62 declared only, slot 63 (+0xFC) takes the text.
// A cast of `this`; no ctor here, so no vtable is emitted for this view.
struct CListWndTextVt037_guess {
    virtual void Vslot00_037_guess(); virtual void Vslot01_037_guess(); virtual void Vslot02_037_guess();
    virtual void Vslot03_037_guess(); virtual void Vslot04_037_guess(); virtual void Vslot05_037_guess();
    virtual void Vslot06_037_guess(); virtual void Vslot07_037_guess(); virtual void Vslot08_037_guess();
    virtual void Vslot09_037_guess(); virtual void Vslot10_037_guess(); virtual void Vslot11_037_guess();
    virtual void Vslot12_037_guess(); virtual void Vslot13_037_guess(); virtual void Vslot14_037_guess();
    virtual void Vslot15_037_guess(); virtual void Vslot16_037_guess(); virtual void Vslot17_037_guess();
    virtual void Vslot18_037_guess(); virtual void Vslot19_037_guess(); virtual void Vslot20_037_guess();
    virtual void Vslot21_037_guess(); virtual void Vslot22_037_guess(); virtual void Vslot23_037_guess();
    virtual void Vslot24_037_guess(); virtual void Vslot25_037_guess(); virtual void Vslot26_037_guess();
    virtual void Vslot27_037_guess(); virtual void Vslot28_037_guess(); virtual void Vslot29_037_guess();
    virtual void Vslot30_037_guess(); virtual void Vslot31_037_guess(); virtual void Vslot32_037_guess();
    virtual void Vslot33_037_guess(); virtual void Vslot34_037_guess(); virtual void Vslot35_037_guess();
    virtual void Vslot36_037_guess(); virtual void Vslot37_037_guess(); virtual void Vslot38_037_guess();
    virtual void Vslot39_037_guess(); virtual void Vslot40_037_guess(); virtual void Vslot41_037_guess();
    virtual void Vslot42_037_guess(); virtual void Vslot43_037_guess(); virtual void Vslot44_037_guess();
    virtual void Vslot45_037_guess(); virtual void Vslot46_037_guess(); virtual void Vslot47_037_guess();
    virtual void Vslot48_037_guess(); virtual void Vslot49_037_guess(); virtual void Vslot50_037_guess();
    virtual void Vslot51_037_guess(); virtual void Vslot52_037_guess(); virtual void Vslot53_037_guess();
    virtual void Vslot54_037_guess(); virtual void Vslot55_037_guess(); virtual void Vslot56_037_guess();
    virtual void Vslot57_037_guess(); virtual void Vslot58_037_guess(); virtual void Vslot59_037_guess();
    virtual void Vslot60_037_guess(); virtual void Vslot61_037_guess(); virtual void Vslot62_037_guess();
    virtual void SetWindowText037_guess(const CXStr& text);   // slot 63 (+0xFC)
};

// FUNCTION: TITANIUM 0x005986F0
// Stores a column heading; header 0 also sets the window text.
void CListWndColumns037_guess::SetColumnLabel_guess(int index, const CXStr& label)
{
    if (index == 0) {
        ((CListWndTextVt037_guess*)this)->SetWindowText037_guess(label);
    }
    else if (index < 0) {
        return;
    }
    if (index < columns_guess.count_guess) {
        columns_guess.Item_guess(index)->text_0008_guess = label;
    }
}

// The text font at CListWnd +0x68: its line height and its wrapped-rect draw (tu_019, another object).
struct CTextureFont037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10051380 CTextureFont037_guess::Height_guess
    // EXTERNAL: TITANIUM 0x005A3A20 CTextureFont037_guess::Height_guess
    int Height_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100515E0 CTextureFont037_guess::DrawWrappedRect_guess
    // EXTERNAL: TITANIUM 0x005A3C80 CTextureFont037_guess::DrawWrappedRect_guess
    int DrawWrappedRect_guess(const CXStr& text, int x, int y, int width, Rect037_guess* clip,
                              int a6, int a7, int a8);
    // EXTERNAL: TITANIUM_EQMAIN 0x100513C0 CTextureFont037_guess::DrawHeaderText_guess
    // EXTERNAL: TITANIUM 0x005A3A60 CTextureFont037_guess::DrawHeaderText_guess
    int DrawHeaderText_guess(const CXStr& text, const Rect037_guess& cell, const Rect037_guess& clip,
                             int color, int flags, int extra);
    // EXTERNAL: TITANIUM_EQMAIN 0x10051360 CTextureFont037_guess::TextWidth_guess
    // EXTERNAL: TITANIUM 0x005A3A00 CTextureFont037_guess::TextWidth_guess
    int TextWidth_guess(const CXStr& text);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005E4A0
// FUNCTION: TITANIUM 0x00598AE0
// Computes a list row's pixel height, wrapping single-column text to the row width.
int CListWnd037_guess::GetItemHeight_guess(int index)
{
    if (index >= 0 && index < items_guess.count_guess && font_0068_guess != 0) {
        if (flag_0159_guess != 0)
            return field_0160_guess;
        Array28Row_guess* row = items_guess.At_guess(index);
        if (!updating_015b_guess && row->field_0014_guess > 0)
            return row->field_0014_guess;
        Rect037_guess rect;
        ((CListWndColumns037_guess*)this)->GetRect_guess(&rect);
        rect.left_guess += 2;
        rect.right_guess -= 2;
        CXStr text = GetItemText_guess(index, 0);
        int lines = 1;
        if (columns_guess.count_guess < 1 || columns_guess.count_guess == 1)
            lines = font_0068_guess->DrawWrappedRect_guess(text, 0, 0,
                                                           rect.right_guess - rect.left_guess,
                                                           &rect, 0, 2, 0);
        int height = font_0068_guess->Height_guess() * lines;
        row->field_0014_guess = height;
        return height;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005E5F0
// FUNCTION: TITANIUM 0x00598C30
// Recomputes and stores the pixel height of every list row.
void CListWnd037_guess::CacheItemHeights_guess()
{
    updating_015b_guess = true;
    for (int i = 0; i < items_guess.count_guess; i++)
        items_guess.ItemAt_guess(i)->field_0014_guess = GetItemHeight_guess(i);
    updating_015b_guess = false;
}

// The window's cursor method (CXWnd::GetCursorToDisplay, non-virtual). Called on the same `this` (a view cast).
struct CXWndCursor037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004CAE0 CXWndCursor037_guess::GetCursorToDisplay_guess
    // EXTERNAL: TITANIUM 0x0059D150 CXWndCursor037_guess::GetCursorToDisplay_guess
    int GetCursorToDisplay_guess();
};

// A screen point.
struct Point037_guess {
    int x_guess;    // 0x00
    int y_guess;    // 0x04
    Point037_guess(const Point037_guess& o) : x_guess(o.x_guess), y_guess(o.y_guess) {}
};

// The manager behind the UI singleton: the mouse position at +0x74, a cursor id at +0x14C.
struct SuiteMgr037_guess {
    unsigned char pad_000_guess[0x74];         // 0x000..0x073
    Point037_guess mouse_0074_guess;           // 0x074
    unsigned char pad_07c_guess[0x14C - 0x7C]; // 0x07C..0x14B
    int field_014c_guess;                      // 0x14C
};

// The UI singleton at 0x102E27EC: its first field is the manager.
struct SuiteUi037_guess {
    SuiteMgr037_guess* mgr_guess;         // +0x000
};

#define g_pSuiteUi037_guess SUITE_GLOBAL(SuiteUi037_guess*, 0x0099D334, 0x102E27EC)

// FUNCTION: TITANIUM_EQMAIN 0x1005D670
// FUNCTION: TITANIUM 0x00597DC0
// Chooses the manager's cursor while a column separator is hovered or dragged; otherwise the base cursor.
int CListWnd037_guess::GetCursorToDisplay_guess()
{
    if (field_0168_guess == -1 && field_0164_guess == -1)
        return ((CXWndCursor037_guess*)this)->GetCursorToDisplay_guess();
    return g_pSuiteUi037_guess->mgr_guess->field_014c_guess;
}

// A rect with a value-returning Intersect (0x1004C390): the result is a caller temporary.
struct RectOps037_guess : Rect037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C390 RectOps037_guess::Intersect_guess
    // EXTERNAL: TITANIUM 0x0050445A RectOps037_guess::Intersect_guess
    RectOps037_guess Intersect_guess(const Rect037_guess& other) const;
};

// Two ints: a header icon's draw point.
struct HdrPoint037_guess {
    int x_guess;   // 0x00
    int y_guess;   // 0x04
};

// A header icon (a texture animation): the width at +0x24 and a draw at a point.
struct HeaderIcon037_guess {
    unsigned char pad_000_guess[0x24];   // 0x000..0x023
    int width_0024_guess;                // 0x024

    // EXTERNAL: TITANIUM_EQMAIN 0x100744A0 HeaderIcon037_guess::DrawAt_guess
    // EXTERNAL: TITANIUM 0x005B19B0 HeaderIcon037_guess::DrawAt_guess
    int DrawAt_guess(HdrPoint037_guess* pos, const Rect037_guess& rect, int c, unsigned int color);
};

// Clips the header rect to the clip rect (a cdecl helper at 0x10017C80).
// EXTERNAL: TITANIUM_EQMAIN 0x10017C80 ClipHeaderRect037_guess
// EXTERNAL: TITANIUM 0x005B81F0 ClipHeaderRect037_guess
int __cdecl ClipHeaderRect037_guess(Rect037_guess* rect_guess, const Rect037_guess* clip_guess);

// Views of this object's column and header callees for the header draw. The bodies are above; the original calls
// them as plain external calls (no same-file register knowledge), so these declarations name them again.
struct CListWndHeaderView037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D5A0 CListWndHeaderView037_guess::GetHeaderRect_guess
    // EXTERNAL: TITANIUM 0x00597CF0 CListWndHeaderView037_guess::GetHeaderRect_guess
    HeaderRect037_guess GetHeaderRect_guess(int column);
};

struct CListWndColumnsView037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1005DCB0 CListWndColumnsView037_guess::GetColumnJustification_guess
    // EXTERNAL: TITANIUM 0x00598290 CListWndColumnsView037_guess::GetColumnJustification_guess
    int GetColumnJustification_guess(int index);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005DB90 CListWndColumnsView037_guess::GetColumnWidth_guess
    // EXTERNAL: TITANIUM 0x00598170 CListWndColumnsView037_guess::GetColumnWidth_guess
    int GetColumnWidth_guess(int index);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005DD70 CListWndColumnsView037_guess::GetColumnLabel_guess
    // EXTERNAL: TITANIUM 0x00598350 CListWndColumnsView037_guess::GetColumnLabel_guess
    CXStr GetColumnLabel_guess(int index);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005DE20 CListWndColumnsView037_guess::GetColumnField18_guess
    // EXTERNAL: TITANIUM 0x00598400 CListWndColumnsView037_guess::GetColumnField18_guess
    int GetColumnField18_guess(int index);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005DE70 CListWndColumnsView037_guess::GetColumnField1c_guess
    // EXTERNAL: TITANIUM 0x00598450 CListWndColumnsView037_guess::GetColumnField1c_guess
    int GetColumnField1c_guess(int index);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005DEC0 CListWndColumnsView037_guess::GetColumnField20_guess
    // EXTERNAL: TITANIUM 0x005984A0 CListWndColumnsView037_guess::GetColumnField20_guess
    int GetColumnField20_guess(int index);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005E110
// @early-stop: budget, diff ndiff=6, first-diff shape
// FUNCTION: TITANIUM 0x00598750
// Draws the list header: no-column title, or column labels with sort and hover icons.
int CListWnd037_guess::DrawHeader()
{
    Rect037_guess clientRect;
    {
        Rect037_guess screen;
        ((CListWndHitView037_guess*)this)->Slot57_guess(&screen);
        clientRect.left_guess = screen.left_guess + 1;
        clientRect.top_guess = screen.top_guess;
        clientRect.right_guess = screen.right_guess;
        clientRect.bottom_guess = screen.bottom_guess;
    }
    Rect037_guess clip = ((CListWndBg037_guess*)this)->GetClientClipRect_guess();
    HeaderRect037_guess headerRect = ((CListWndHeaderView037_guess*)this)->GetHeaderRect_guess(-1);
    Rect037_guess cell;
    cell.bottom_guess = 0;
    cell.right_guess = 0;
    cell.top_guess = 0;
    cell.left_guess = 0;
    int scroll = -((CListWndHitView037_guess*)this)->scroll_114_guess;
    headerRect.left_guess += scroll;
    headerRect.right_guess += scroll;

    if (columns_guess.count_guess == 0) {
        CXStr text = ((CListWndColumns037_guess*)this)->GetText_guess();
        int color = field_016c_guess;
        ClipHeaderRect037_guess((Rect037_guess*)&headerRect, &clip);
        cell.left_guess = headerRect.left_guess + 2;
        cell.right_guess = headerRect.right_guess - 2;
        cell.top_guess = headerRect.top_guess + 2;
        cell.bottom_guess = headerRect.bottom_guess - 2;
        font_0068_guess->DrawHeaderText_guess(text, cell,
            ((RectOps037_guess*)&headerRect)->Intersect_guess(clientRect).Intersect_guess(clip),
            color, 1, 0);
        headerRect.left_guess = headerRect.right_guess;
    }
    else {
#define max(a, b) (((a) > (b)) ? (a) : (b))
        for (int i = 0; i < max(1, columns_guess.count_guess); i++) {
            int flags = 0;
            if (((CListWndColumnsView037_guess*)this)->GetColumnJustification_guess(i) == 1)
                flags = 0x10;
            else if (((CListWndColumnsView037_guess*)this)->GetColumnJustification_guess(i) == 2)
                flags = 0x8;
            headerRect.right_guess = headerRect.left_guess +
                ((CListWndColumnsView037_guess*)this)->GetColumnWidth_guess(i);
            CXStr label = ((CListWndColumnsView037_guess*)this)->GetColumnLabel_guess(i);
            int color = field_016c_guess;
            HeaderIcon037_guess* icon = (HeaderIcon037_guess*)((CListWndColumnsView037_guess*)this)->GetColumnField18_guess(i);
            if (i == sortcol_154_guess) {
                HeaderIcon037_guess* sortIcon = (HeaderIcon037_guess*)((CListWndColumnsView037_guess*)this)->GetColumnField1c_guess(i);
                if (sortIcon != 0)
                    icon = sortIcon;
            }
            else {
                SuiteMgr037_guess* mgr = g_pSuiteUi037_guess->mgr_guess;
                int mx = mgr->mouse_0074_guess.x_guess;
                int my = mgr->mouse_0074_guess.y_guess;
                if (mx >= headerRect.left_guess && mx < headerRect.right_guess &&
                    my >= headerRect.top_guess && my < headerRect.bottom_guess) {
                    HeaderIcon037_guess* hoverIcon = (HeaderIcon037_guess*)((CListWndColumnsView037_guess*)this)->GetColumnField20_guess(i);
                    if (hoverIcon != 0)
                        icon = hoverIcon;
                }
            }
            ClipHeaderRect037_guess((Rect037_guess*)&headerRect, &clip);
            cell.left_guess = headerRect.left_guess + 2;
            cell.right_guess = headerRect.right_guess - 2;
            cell.top_guess = headerRect.top_guess + 2;
            cell.bottom_guess = headerRect.bottom_guess - 2;
            if (icon != 0) {
                if (label.Ptr == 0 || label.Ptr->length == 0)
                    cell.left_guess += (cell.right_guess - icon->width_0024_guess - cell.left_guess) / 2;
                HdrPoint037_guess pt;
                pt.x_guess = cell.left_guess;
                pt.y_guess = cell.top_guess;
                icon->DrawAt_guess(&pt,
                    ((RectOps037_guess*)&headerRect)->Intersect_guess(clientRect).Intersect_guess(clip),
                    -1, 0xff000000);
                cell.left_guess += icon->width_0024_guess;
            }
            font_0068_guess->DrawHeaderText_guess(label, cell,
                ((RectOps037_guess*)&headerRect)->Intersect_guess(clientRect).Intersect_guess(clip),
                color, flags | 1, 0);
            headerRect.left_guess = headerRect.right_guess;
        }
#undef max
    }
    return 0;
}

// The vtable view of CListWndHitView037_guess with slot 57 returning its out pointer (GetRect).
struct CListWndRectView037_guess {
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
    virtual Rect037_guess* Slot57_guess(Rect037_guess* out);   // +0xE4
};

// The scroll fields of CListWnd: style word at +0x64, scroll range at +0x110 and +0x114.
struct CListWndScroll037_guess {
    unsigned char pad_000_guess[0x64];          // 0x000..0x063
    unsigned int style_0064_guess;              // 0x064: CXWnd style, bit 2 = 0x2
    unsigned char pad_068_guess[0x110 - 0x068]; // 0x068..0x10F
    int maxscroll_0110_guess;                   // 0x110
    int scrollpos_0114_guess;                   // 0x114

    void UpdateScrollExtent_guess();
};

// A 28-byte local: three words the function never touches, then the rectangle at +0x0C.
struct RectSlot037_guess {
    int pad_000_guess;          // 0x00
    int pad_004_guess;          // 0x04
    int pad_008_guess;          // 0x08
    Rect037_guess rect_guess;   // 0x0C
};

// FUNCTION: TITANIUM_EQMAIN 0x1005E650
// FUNCTION: TITANIUM 0x00598C90
// Updates the horizontal scroll range from total column width and clears it when the columns fit.
#define max(a, b) (((a) > (b)) ? (a) : (b))
void CListWndScroll037_guess::UpdateScrollExtent_guess()
{
    if (!(style_0064_guess & 2))
        return;
    RectSlot037_guess slot;
    Rect037_guess* p = ((CListWndRectView037_guess*)this)->Slot57_guess(&slot.rect_guess);
    int left = p->left_guess;
    int right = p->right_guess;
    int total = 0;
    CListWndColumns037_guess* cols = (CListWndColumns037_guess*)this;
    for (int i = 0; i < max(1, cols->columns_guess.count_guess); i++)
        total += cols->GetColumnWidth_guess(i);
    if (total <= right - left) {
        maxscroll_0110_guess = 0;
        scrollpos_0114_guess = 0;
        return;
    }
    Rect037_guess* p2 = ((CListWndRectView037_guess*)this)->Slot57_guess(&slot.rect_guess);
    int value = p2->left_guess - p2->right_guess + 5 + total;
    maxscroll_0110_guess = value;
    if (scrollpos_0114_guess > value)
        scrollpos_0114_guess = value;
}
#undef max

// FUNCTION: TITANIUM_EQMAIN 0x1005EB70
// FUNCTION: TITANIUM 0x005991B0
// Hit-tests the column headers and sends the owner a header notification for the column under the point.
#define max(a, b) (((a) > (b)) ? (a) : (b))
int CListWndColumns037_guess::ColumnHeaderHit_guess(int x, int y)
{
    Rect037_guess rect;
    ((CListWndHitView037_guess*)this)->Slot57_guess(&rect);
    int cursor = rect.left_guess + 1;
    x += ((CListWndHitView037_guess*)this)->scroll_114_guess;
    int i = 0;
    while (true) {
        int n = columns_guess.count_guess;
        if (n < 1)
            n = 1;
        if (i >= n)
            break;
        int end = cursor + GetColumnWidth_guess(i);
        if (x >= cursor && x < end && y >= rect.top_guess && y < rect.bottom_guess) {
            ListNotifier037_guess* owner = ((CListWndHitView037_guess*)this)->notifier_028_guess;
            if (owner != 0) {
                if (owner->Slot32_guess(this, 15, i) < 0)
                    return -1;
            }
        }
        cursor = end;
        i++;
    }
    return 0;
}
#undef max

// The header accessor as a call target: GetHeaderRect 0x1005D5A0 (defined above in this file), reached out of line.
struct CListWndHeaderCall037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D5A0 CListWndHeaderCall037_guess::GetHeaderRect_guess
    // EXTERNAL: TITANIUM 0x00597CF0 CListWndHeaderCall037_guess::GetHeaderRect_guess
    HeaderRect037_guess GetHeaderRect_guess(int column);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005EFE0
// @early-stop: budget, structural ndiff=38, first-diff shape
// FUNCTION: TITANIUM 0x00599620
// Gives the narrow drag rectangle centered on the boundary after a column, or an empty rect if invalid.
#define max(a, b) (((a) > (b)) ? (a) : (b))
void CListWndColumns037_guess::GetSeparatorRect_guess(Rect037_guess* out, int index)
{
    int n = max(1, columns_guess.count_guess);
    if (index >= 0 && index < n - 1) {
        HeaderRect037_guess hdr = ((CListWndHeaderCall037_guess*)this)->GetHeaderRect_guess(-1);
        int x = hdr.left_guess;
        if (index >= 0) {
            int i = 0;
            do {
                x += columns_guess.At_guess(i)->field_0000_guess;
                i++;
            } while (i <= index);
        }
        out->top_guess = hdr.top_guess;
        out->right_guess = x + 3;
        out->left_guess = x - 3;
        out->bottom_guess = hdr.bottom_guess;
        return;
    }
    out->left_guess = 0;
    out->top_guess = 0;
    out->right_guess = 0;
    out->bottom_guess = 0;
}
#undef max

// The sub-object at CListWnd+0x198: its Draw (0x10074400) takes two rects, an int and a colour.
struct SepDraw037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10074400 SepDraw037_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005B1910 SepDraw037_guess::Draw_guess
    void Draw_guess(const Rect037_guess& rect, const Rect037_guess& clip, int extra, unsigned int color);
};

// CListWnd fields the column separator draw reads: style at +0x64, the column array at +0x12C, a sub-object
// pointer at +0x198.
struct CListWndSep037_guess {
    unsigned char pad_000_guess[0x64];           // 0x000..0x063
    unsigned int style_0064_guess;               // 0x064: bit 0x200000 = draw separators
    unsigned char pad_068_guess[0x12C - 0x68];   // 0x068..0x12B
    Array36_guess columns_guess;                 // 0x12C
    unsigned char pad_134_guess[0x198 - 0x134];  // 0x134..0x197
    SepDraw037_guess* sub_0198_guess;            // 0x198

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D050 CListWndSep037_guess::GetClientClipRect_guess
    // EXTERNAL: TITANIUM 0x0059D6C0 CListWndSep037_guess::GetClientClipRect_guess
    Rect037_guess GetClientClipRect_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1005EFE0 CListWndSep037_guess::GetColumnSpan_guess
    // EXTERNAL: TITANIUM 0x00599620 CListWndSep037_guess::GetColumnSpan_guess
    Rect037_guess* GetColumnSpan_guess(Rect037_guess* out, int index);
    int DrawColumnSeparators();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005FE40
// FUNCTION: TITANIUM 0x0059A410
// Draws the vertical separator texture between adjacent columns when the list style enables separators.
int CListWndSep037_guess::DrawColumnSeparators()
{
    if ((style_0064_guess & 0x200000) == 0)
        return -1;
    Rect037_guess clip = GetClientClipRect_guess();
    int n = columns_guess.count_guess;
    if (n < 1)
        n = 1;
    for (int i = 0; i < n - 1; i++) {
        Rect037_guess span;
        GetColumnSpan_guess(&span, i);
        int mid = (span.right_guess - span.left_guess) / 2 + span.left_guess;
        span.left_guess = mid - 1;
        span.right_guess = mid + 1;
        sub_0198_guess->Draw_guess(span, clip, -1, 0xff000000);
    }
    return 0;
}

// A counted Entry36 array: count at +0, data at +4, capacity at +8, one flag byte at +0x0C.
struct Entry36Array_guess {
    int field_00_guess;               // 0x00: element count
    Entry36_guess* entries_04_guess;  // 0x04
    int count_08_guess;               // 0x08: capacity
    unsigned char field_0c_guess;     // 0x0C

    void ReallocateForCount_guess(int count_guess);
    void Clear_guess();
};

// Grows the array to hold `count` elements: the new capacity is 2*count+8. The old elements are assigned into
// the new array and the old array is freed. On allocation failure the array is cleared (the count is kept).
// The array new of this image: operator new[] shares operator new's code (0x10098993).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z
// FUNCTION: TITANIUM_EQMAIN 0x1005F500
// FUNCTION: TITANIUM 0x00599B40
// Grows the column-definition array to hold count columns, preserving the existing column entries.
void Entry36Array_guess::ReallocateForCount_guess(int count_guess) {
    if (count_guess != 0 && (count_guess > count_08_guess || entries_04_guess == 0)) {
        int newCapacity = count_guess * 2 + 8;
        Entry36_guess* fresh_guess = new Entry36_guess[newCapacity];
        if (fresh_guess != 0) {
            if (entries_04_guess != 0) {
                int index_guess = 0;
                if (field_00_guess > 0) {
                    do {
                        fresh_guess[index_guess].Assign_guess(entries_04_guess[index_guess]);
                        ++index_guess;
                    } while (index_guess < field_00_guess);
                }
            }
            if (entries_04_guess != 0) {
                delete[] entries_04_guess;
            }
            entries_04_guess = fresh_guess;
            count_08_guess = newCapacity;
            return;
        }
        if (entries_04_guess != 0) {
            delete[] entries_04_guess;
        }
        entries_04_guess = 0;
        count_08_guess = 0;
        field_0c_guess = 0;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1005F670
// FUNCTION: TITANIUM 0x00599C80
// Applies a separator drag's width change to one column when it and the next meet minimum widths.
#define max(a, b) (((a) > (b)) ? (a) : (b))
void CListWndColumns037_guess::ShiftColumnSeparator(int index, int delta)
{
    if (index >= 0) {
        if (index < max(1, columns_guess.count_guess) - 1 && delta != 0) {
            int next = index + 1;
            int minA = GetColumnMinWidth(index);
            int minB = GetColumnMinWidth(next);
            int newWidth = GetColumnWidth_guess(index) + delta;
            int widthB = GetColumnWidth_guess(next);
            if (newWidth >= minA && widthB >= minB) {
                SetColumnWidth_guess(index, newWidth);
                SetColumnWidth_guess(next, widthB);
            }
        }
    }
}
#undef max

// CListWnd fields the mouse-move drag reads: the column array at +0x12C, a bool at +0x15C, the dragged column at
// +0x164 and the hovered column at +0x168.
struct CListWndDrag037_guess {
    unsigned char pad_000_guess[0x12C];         // 0x000..0x12B
    Array36_guess columns_guess;                // 0x12C
    unsigned char pad_134_guess[0x15C - 0x134]; // 0x134..0x15B
    bool enabled_015c_guess;                    // 0x15C
    unsigned char pad_15d_guess[0x164 - 0x15D]; // 0x15D..0x163
    int dragCol_0164_guess;                     // 0x164
    int hoverCol_0168_guess;                    // 0x168

    int OnMouseMove_guess(int arg0_guess, int arg1_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100603B0
// @early-stop: budget, diff ndiff=16, first-diff shape
// FUNCTION: TITANIUM 0x0059A980
// Tracks which column separator is hovered and resizes that column while its separator is dragged.
int CListWndDrag037_guess::OnMouseMove_guess(int arg0_guess, int arg1_guess)
{
    if (!enabled_015c_guess)
        return 0;
    Point037_guess pt = g_pSuiteUi037_guess->mgr_guess->mouse_0074_guess;
    int n = columns_guess.count_guess;
    if (n < 1)
        n = 1;
    hoverCol_0168_guess = -1;
    Rect037_guess rect;
    for (int i = 0; i < n - 1; i++) {
        Rect037_guess* p = ((CListWndSep037_guess*)this)->GetColumnSpan_guess(&rect, i);
        if (pt.x_guess >= p->left_guess && pt.x_guess < p->right_guess &&
            pt.y_guess >= p->top_guess && pt.y_guess < p->bottom_guess) {
            hoverCol_0168_guess = i;
            break;
        }
    }
    if (dragCol_0164_guess != -1) {
        ((CListWndHitView037_guess*)this)->Slot57_guess(&rect);
        if (pt.x_guess >= rect.left_guess + 1 && pt.x_guess < rect.right_guess &&
            pt.y_guess >= rect.top_guess && pt.y_guess < rect.bottom_guess) {
            ((CListWndSep037_guess*)this)->GetColumnSpan_guess(&rect, dragCol_0164_guess);
            ((CListWndColumns037_guess*)this)->ShiftColumnSeparator(dragCol_0164_guess,
                                                                          pt.x_guess - rect.CenterX_guess());
        }
    }
    return 0;
}

// 12-byte record: an int, a CXStr at +4, an int. Its destructor is out of line in the image.
struct Entry12Row_guess {
    int field_0000_guess;      // 0x00
    CXStr text_0004_guess;     // 0x04
    int field_0008_guess;      // 0x08

    // EXTERNAL: TITANIUM_EQMAIN 0x1005D4D0 ??1Entry12Row_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x0042D3A8 ??1Entry12Row_guess@@QAE@XZ
    ~Entry12Row_guess();
};

// Counted array of Entry12Row records: count at +0, data at +4, capacity at +8, one flag byte at +0x0C.
struct Entry12Array_guess {
    int field_00_guess;                  // 0x00: element count
    Entry12Row_guess* entries_04_guess;  // 0x04
    int count_08_guess;                  // 0x08: capacity
    unsigned char field_0c_guess;        // 0x0C

    void ReallocateForCount_guess(int count_guess);
    void Clear_guess();
    void ReserveRows_guess(int count_guess);
    Entry12Array_guess& Assign_guess(const Entry12Array_guess& src);
    Entry12Array_guess& CopyRows_guess(const Entry12Array_guess& src);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005F700
// Frees a row's cell records and resets its cell list to empty.
void Entry12Array_guess::Clear_guess()
{
    if (entries_04_guess != 0) {
        delete[] entries_04_guess;
    }
    entries_04_guess = 0;
    count_08_guess = 0;
    field_00_guess = 0;
}

// Same grow as Entry36Array_guess::ReallocateForCount_guess, for 12-byte rows. Capacity 2*count+8.
// FUNCTION: TITANIUM_EQMAIN 0x1005D750
// Ensures a row's cell array has room for count cells, preserving the existing cell records.
void Entry12Array_guess::ReallocateForCount_guess(int count_guess)
{
    if (count_guess != 0 && (count_guess > count_08_guess || entries_04_guess == 0)) {
        int newCapacity = count_guess * 2 + 8;
        Entry12Row_guess* fresh_guess = new Entry12Row_guess[newCapacity];
        if (fresh_guess != 0) {
            if (entries_04_guess != 0) {
                int index_guess = 0;
                if (field_00_guess > 0) {
                    do {
                        fresh_guess[index_guess] = entries_04_guess[index_guess];
                        ++index_guess;
                    } while (index_guess < field_00_guess);
                }
            }
            if (entries_04_guess != 0) {
                delete[] entries_04_guess;
            }
            entries_04_guess = fresh_guess;
            count_08_guess = newCapacity;
            return;
        }
        if (entries_04_guess != 0) {
            delete[] entries_04_guess;
        }
        entries_04_guess = 0;
        count_08_guess = 0;
        field_0c_guess = 0;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1005F3D0
// FUNCTION: TITANIUM 0x00599A10
// Copies another cell list into this one, building fresh storage for the copied cells.
Entry12Array_guess& Entry12Array_guess::Assign_guess(const Entry12Array_guess& src)
{
    entries_04_guess = 0;
    field_00_guess = 0;
    count_08_guess = 0;
    if (src.field_00_guess != 0) {
        ReserveRows_guess(src.field_00_guess);
        if (entries_04_guess != 0) {
            for (int i = 0; i < src.field_00_guess; i++) {
                entries_04_guess[i] = src.entries_04_guess[i];
            }
        }
        field_00_guess = src.field_00_guess;
    }
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005F450
// FUNCTION: TITANIUM 0x00599A90
// Overwrites this cell list with a copy of another list after discarding its previous cells.
Entry12Array_guess& Entry12Array_guess::CopyRows_guess(const Entry12Array_guess& src)
{
    if (this != &src) {
        if (entries_04_guess != 0) {
            delete[] entries_04_guess;
        }
        entries_04_guess = 0;
        count_08_guess = 0;
        field_00_guess = 0;
        if (src.field_00_guess != 0) {
            ReserveRows_guess(src.field_00_guess);
            if (entries_04_guess != 0) {
                for (int i = 0; i < src.field_00_guess; i++) {
                    entries_04_guess[i] = src.entries_04_guess[i];
                }
            }
            field_00_guess = src.field_00_guess;
        }
    }
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005F740
// FUNCTION: TITANIUM 0x00599D10
// Extends the selected range from the anchor row through index, selecting every row in between.
void CListWnd037_guess::ExtendSel(int index)
{
    if (index < 0)
        return;
    if (index >= items_guess.count_guess)
        return;
    int sel = sel_013c_guess;
    if (sel < 0 || sel >= items_guess.count_guess) {
        ToggleSel(index);
        return;
    }
    ClearAllSel_guess();
    int i;
    if (index > sel) {
        for (i = sel; i <= index; i++)
            items_guess.ItemAt_guess(i)->flag_0018_guess = true;
    }
    else {
        for (i = index; i <= sel; i++)
            items_guess.ItemAt_guess(i)->flag_0018_guess = true;
    }
    sel_013c_guess = sel;
}

// FUNCTION: TITANIUM_EQMAIN 0x10060AA0
// FUNCTION: TITANIUM 0x0059B070
// Frees all column definitions and resets the column list to empty.
void Entry36Array_guess::Clear_guess()
{
    if (entries_04_guess != 0) {
        delete[] entries_04_guess;
    }
    entries_04_guess = 0;
    count_08_guess = 0;
    field_00_guess = 0;
}

// Grows the row array to hold `newCount` rows: capacity 2*newCount+8. Rows are copied into the new array and the old
// array is freed. On allocation failure the array is cleared (the count is kept).
// FUNCTION: TITANIUM_EQMAIN 0x10060AE0
// @early-stop: budget, diff ndiff=2, first-diff order_only
// FUNCTION: TITANIUM 0x0059B0B0
// Grows the list's row array for newCount rows, carrying row cells, flags and enabled state.
void Array28_guess::ReallocateForCount_guess(int newCount_guess)
{
    if (newCount_guess != 0 && (newCount_guess > capacity_guess || data_guess == 0)) {
        int newCapacity = newCount_guess * 2 + 8;
        Array28Row_guess* fresh_guess = new Array28Row_guess[newCapacity];
        if (fresh_guess != 0) {
            if (data_guess != 0 && count_guess > 0) {
                int index_guess = 0;
                do {
                    Array28Row_guess* dst = fresh_guess + index_guess;
                    Array28Row_guess* src = data_guess + index_guess;
                    dst->subitems_guess.CopyFrom_guess(src->subitems_guess);
                    dst->field_0010_guess = src->field_0010_guess;
                    dst->field_0014_guess = src->field_0014_guess;
                    dst->flag_0018_guess = src->flag_0018_guess;
                    dst->enabled_0019_guess = src->enabled_0019_guess;
                    ++index_guess;
                } while (index_guess < count_guess);
            }
            if (data_guess != 0)
                delete[] data_guess;
            data_guess = fresh_guess;
            capacity_guess = newCapacity;
            return;
        }
        if (data_guess != 0)
            delete[] data_guess;
        data_guess = 0;
        capacity_guess = 0;
        field_000c_guess = 0;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10060CB0
// FUNCTION: TITANIUM 0x0059B360
// Sets one cell's text in a list row, growing the row's cell array when the column is new.
void CListWnd037_guess::SetItemText_guess(int index, int column, const CXStr& text)
{
    if (index >= 0 && index < items_guess.count_guess) {
        Array28Row_guess* row = items_guess.ItemAt_guess(index);
        if (column < 0)
            return;
        if (column >= row->subitems_guess.count_guess) {
            int n = column + 1;
            ((Entry12Array_guess*)&row->subitems_guess)->ReserveRows_guess(n);
            if (row->subitems_guess.data_guess != 0)
                row->subitems_guess.count_guess = n;
        }
        if (column >= row->subitems_guess.count_guess || row->subitems_guess.data_guess == 0)
            row->subitems_guess.Fail_guess();
        ((Entry12Row_guess*)row->subitems_guess.data_guess)[column].text_0004_guess = text;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10060D30
// FUNCTION: TITANIUM 0x0059B3E0
// Sets the display color of one cell in a list row.
void CListWnd037_guess::SetItemColor_guess(int index, int column, unsigned int color)
{
    if (index >= 0 && index < items_guess.count_guess) {
        Array28Row_guess* row = items_guess.ItemAt_guess(index);
        if (column < 0)
            return;
        if (column >= row->subitems_guess.count_guess) {
            int n = column + 1;
            // The row's subitem array is the 16-byte Entry12Array at +0; its ReserveRows is 0x1005F260.
            ((Entry12Array_guess*)&row->subitems_guess)->ReserveRows_guess(n);
            if (row->subitems_guess.data_guess != 0)
                row->subitems_guess.count_guess = n;
        }
        if (column >= row->subitems_guess.count_guess || row->subitems_guess.data_guess == 0)
            row->subitems_guess.Fail_guess();
        row->subitems_guess.data_guess[column].field_0008_guess = color;
    }
}

// FUNCTION: TITANIUM 0x0059B2E0
// Sets the icon displayed in one cell of a list row.
void CListWnd037_guess::SetItemIcon_guess(int index, int column, int icon)
{
    if (index >= 0 && index < items_guess.count_guess) {
        Array28Row_guess* row = items_guess.ItemAt_guess(index);
        if (column < 0)
            return;
        if (column >= row->subitems_guess.count_guess) {
            int n = column + 1;
            ((Entry12Array_guess*)&row->subitems_guess)->ReserveRows_guess(n);
            if (row->subitems_guess.data_guess != 0)
                row->subitems_guess.count_guess = n;
        }
        if (column >= row->subitems_guess.count_guess || row->subitems_guess.data_guess == 0)
            row->subitems_guess.Fail_guess();
        row->subitems_guess.data_guess[column].field_0000_guess = icon;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10060C50
// FUNCTION: TITANIUM 0x0059B220
// Copies a row's cells and per-row flags into the list row at the given index, growing if needed.
void Array28_guess::SetRow_guess(int index, const Array28Row_guess* src)
{
    if (index >= 0) {
        if (index >= count_guess) {
            ReallocateForCount_guess(index + 1);
            if (data_guess != 0)
                count_guess = index + 1;
        }
        if (data_guess != 0) {
            Array28Row_guess* row = data_guess + index;
            row->subitems_guess.CopyFrom_guess(src->subitems_guess);
            row->field_0010_guess = src->field_0010_guess;
            row->field_0014_guess = src->field_0014_guess;
            row->flag_0018_guess = src->flag_0018_guess;
            row->enabled_0019_guess = src->enabled_0019_guess;
        }
    }
}

// 12-byte item array: count at +0, row data at +4 (28-byte rows), one dword at +8.
struct ItemArray037_guess {
    int count_guess;                  // +0
    Array28Row_guess* data_guess;     // +4
    int field_0008_guess;             // +8

    unsigned char field_000c_guess;   // +0xC: cleared on allocation failure

    void ReserveRows037_guess(int keep_guess);
    ItemArray037_guess& Assign_guess(const ItemArray037_guess& src);
    // Copy-constructs a local from the array (the same code as Assign_guess).
    // EXTERNAL: TITANIUM_EQMAIN 0x10060F20 ItemArray037_guess::ItemArray037_guess
    // EXTERNAL: TITANIUM 0x0059B5D0 ItemArray037_guess::ItemArray037_guess
    ItemArray037_guess(const ItemArray037_guess& src);
    ~ItemArray037_guess() {
        if (data_guess != 0)
            delete[] data_guess;
    }
    Array28Row_guess* At_guess(int i) {
        if (i < count_guess && i >= 0 && data_guess)
            return data_guess + i;
        Fail_guess();
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 ItemArray037_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 ItemArray037_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
};

// Grows the row array to `keep` capacity. Rows are copied when the count is kept; the old array is freed.
// On allocation failure the array is cleared (count kept, capacity and flag zeroed).
// FUNCTION: TITANIUM_EQMAIN 0x10060DB0
// FUNCTION: TITANIUM 0x0059B460
// Grows the list's row storage to hold the requested number of rows, keeping existing rows.
void ItemArray037_guess::ReserveRows037_guess(int keep_guess)
{
    if (keep_guess != 0 && (keep_guess > count_guess || data_guess == 0)) {
        Array28Row_guess* fresh_guess = new Array28Row_guess[keep_guess];
        if (fresh_guess != 0) {
            if (data_guess != 0 && count_guess > 0) {
                int i = 0;
                do {
                    Array28Row_guess* dst_guess = fresh_guess + i;
                    Array28Row_guess* src_guess = data_guess + i;
                    dst_guess->subitems_guess.CopyFrom_guess(src_guess->subitems_guess);
                    dst_guess->field_0010_guess = src_guess->field_0010_guess;
                    dst_guess->field_0014_guess = src_guess->field_0014_guess;
                    dst_guess->flag_0018_guess = src_guess->flag_0018_guess;
                    dst_guess->enabled_0019_guess = src_guess->enabled_0019_guess;
                    i++;
                } while (i < count_guess);
            }
            if (data_guess != 0)
                delete[] data_guess;
            data_guess = fresh_guess;
            field_0008_guess = keep_guess;
            return;
        }
        if (data_guess != 0)
            delete[] data_guess;
        data_guess = 0;
        field_0008_guess = 0;
        field_000c_guess = 0;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10060F20
// FUNCTION: TITANIUM 0x0059B5D0
// Replaces this list's stored rows with a copy of another list's rows.
ItemArray037_guess& ItemArray037_guess::Assign_guess(const ItemArray037_guess& src)
{
    data_guess = 0;
    count_guess = 0;
    field_0008_guess = 0;
    if (src.count_guess != 0) {
        ReserveRows037_guess(src.count_guess);
        if (data_guess != 0) {
            for (int i = 0; i < src.count_guess; i++) {
                const Array28Row_guess* s = src.data_guess + i;
                Array28Row_guess* d = data_guess + i;
                d->subitems_guess.CopyFrom_guess(s->subitems_guess);
                d->field_0010_guess = s->field_0010_guess;
                d->field_0014_guess = s->field_0014_guess;
                d->flag_0018_guess = s->flag_0018_guess;
                d->enabled_0019_guess = s->enabled_0019_guess;
            }
        }
        count_guess = src.count_guess;
    }
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10060FB0
// FUNCTION: TITANIUM 0x0059B660
// Inserts a copy of a row at the given position, shifting later rows toward the end.
void Array28_guess::InsertRow_guess(int index, const Array28Row_guess* src)
{
    if (index < 0)
        return;
    if (index >= count_guess) {
        SetRow_guess(index, src);
        return;
    }
    ReallocateForCount_guess(count_guess + 1);
    if (data_guess == 0)
        return;
    for (int i = count_guess; i > index; i--) {
        Array28Row_guess* dst = &data_guess[i];
        Array28Row_guess* prev = &data_guess[i - 1];
        dst->Assign_guess(*prev);
        dst->field_0010_guess = prev->field_0010_guess;
        dst->field_0014_guess = prev->field_0014_guess;
        dst->flag_0018_guess = prev->flag_0018_guess;
        dst->enabled_0019_guess = prev->enabled_0019_guess;
    }
    Array28Row_guess* row = &data_guess[index];
    row->Assign_guess(*src);
    row->field_0010_guess = src->field_0010_guess;
    row->field_0014_guess = src->field_0014_guess;
    row->flag_0018_guess = src->flag_0018_guess;
    row->enabled_0019_guess = src->enabled_0019_guess;
    count_guess++;
}

// Paged index map: count at +0, pages at +0x10 (int* per page), page = i >> shift, slot = i & mask.
struct IndexMap037_guess {
    int count_guess;          // +0x00
    int field_0004_guess;     // +0x04
    int mask_guess;           // +0x08
    int shift_guess;          // +0x0C
    int** pages_guess;        // +0x10
};

// FUNCTION: TITANIUM 0x0059B280
// Sets the per-row flag on each list row named by an index map; the flag's UI role is unclear.
void CListWnd037_guess::MarkIndexMap_guess(IndexMap037_guess* map)
{
    for (int i = 0; i < map->count_guess; i++) {
        int index = map->pages_guess[i >> map->shift_guess][i & map->mask_guess];
        if (index >= 0 && index < items_guess.count_guess)
            items_guess.ItemAt_guess(index)->flag_0018_guess = true;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10061BB0
// Supplies the window's stored STML markup text for parsing.
CXStr CStmlWnd_guess::GetSTMLText_guess() const
{
    return text_guess;
}

// 28-byte row; its destructor is the array's element destructor.
struct ItemRowDtor_guess {
    unsigned char pad_0000_guess[0x1C];   // 0x00..0x1B

    // EXTERNAL: TITANIUM_EQMAIN 0x1005F700 ItemRowDtor_guess::~ItemRowDtor_guess
    // EXTERNAL: TITANIUM 0x0042D822 ItemRowDtor_guess::~ItemRowDtor_guess
    ~ItemRowDtor_guess();
};

// Item array header (12 bytes): count at +0, data at +4, one dword at +8.
struct ItemArrayTail_guess {
    int count_guess;                      // +0
    ItemRowDtor_guess* data_guess;        // +4
    int field_0008_guess;                 // +8

    void Clear_guess();
};



// The Suite string record that 0x1005D3E0 builds (tu_036): a CXStr at +8 and six more dwords. Its ctor is external.
struct StrRec037_guess {
    int field_0000_guess;      // 0x00
    int field_0004_guess;      // 0x04
    CXStr text_0008_guess;     // 0x08
    int field_000c_guess;      // 0x0C
    int field_0010_guess;      // 0x10
    int field_0014_guess;      // 0x14
    int field_0018_guess;      // 0x18
    int field_001c_guess;      // 0x1C
    int field_0020_guess;      // 0x20

    // EXTERNAL: TITANIUM_EQMAIN 0x1005D3E0 ??0StrRec037_guess@@QAE@UCXStr@@HHHHHH@Z
    // EXTERNAL: TITANIUM 0x00597B30 ??0StrRec037_guess@@QAE@UCXStr@@HHHHHH@Z
    StrRec037_guess(CXStr s, int a, int b, int c, int d, int e, int f);
};

// CListWnd's column array at +0x12C, the part AddColumn uses.
struct CListWndAddCol037_guess {
    unsigned char pad_000_guess[0x12C];   // 0x000..0x12B
    Entry36Array_guess columns_guess;     // 0x12C

    int AddColumn_guess(const CXStr& label, int f18, int width, int flags, int f14, int f1c, int f20);
    void AddColumnSimple_guess(const CXStr& label, int width, int flags, int f14);
};

// FUNCTION: TITANIUM_EQMAIN 0x10061400
// FUNCTION: TITANIUM 0x0059BB00
// Removes the list row at the given index and updates the selection and scrollbar.
void CListWnd037_guess::RemoveLine037_guess(int index)
{
    if (index >= 0 && index < items_guess.count_guess) {
        if (sel_013c_guess == index) {
            sel_013c_guess = -1;
            sel_0140_guess = -1;
        }
        items_guess.RemoveRow037_guess(index);
        CalculateVSBRange();
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10061450
// FUNCTION: TITANIUM 0x0059BC70
// Adds a labeled, sized column with flags to the list.
int CListWndAddCol037_guess::AddColumn_guess(const CXStr& label, int f18, int width, int flags, int f14, int f1c, int f20)
{
    StrRec037_guess rec(label, width, f18, flags, f14, f1c, f20);
    int count = columns_guess.field_00_guess;
    Entry36Array_guess* cols = &columns_guess;
    if (count >= 0) {
        cols->ReallocateForCount_guess(count + 1);
        if (cols->entries_04_guess != 0) {
            cols->field_00_guess = count + 1;
            cols->entries_04_guess[count].Assign_guess(*(Entry36_guess*)&rec);
        }
    }
    return cols->field_00_guess - 1;
}

// FUNCTION: TITANIUM_EQMAIN 0x10061530
// FUNCTION: TITANIUM 0x0059BD50
// Frees all stored rows and resets the list's row array to empty.
void ItemArrayTail_guess::Clear_guess()
{
    if (data_guess != 0)
        delete[] data_guess;
    data_guess = 0;
    field_0008_guess = 0;
    count_guess = 0;
}

// Item array at +0x11C: count, data (28-byte rows; out-of-line element dtor 0x1005F700), one dword at +8.
struct ItemArrayDtor037_guess {
    int count_guess;                      // 0x00 (+0x11C)
    ItemRowDtor_guess* data_guess;        // 0x04 (+0x120)
    int field_0008_guess;                 // 0x08 (+0x124)

    ~ItemArrayDtor037_guess() {
        if (data_guess != 0)
            delete[] data_guess;
        data_guess = 0;
        field_0008_guess = 0;
        count_guess = 0;
    }
};

// Column array at +0x12C: count, 36-byte entries, capacity, one flag byte.
struct ColumnsDtor037_guess {
    int count_guess;                      // 0x00 (+0x12C)
    Entry36_guess* entries_guess;         // 0x04 (+0x130)
    int capacity_guess;                   // 0x08 (+0x134)
    unsigned char flag_guess;             // 0x0C (+0x138)

    ~ColumnsDtor037_guess() {
        if (entries_guess != 0)
            delete[] entries_guess;
        entries_guess = 0;
        capacity_guess = 0;
        count_guess = 0;
    }
};

// CXWnd, the base of CListWndDtor037_guess: its 0x11C bytes are the window's; only its virtual destructor is written.
struct CXWndBase037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1CXWndBase037_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A0940 ??1CXWndBase037_guess@@UAE@XZ
    virtual ~CXWndBase037_guess();
    unsigned char pad_004_guess[0x11C - 0x004];   // 0x004..0x11B
};

// CListWnd's vtable 0x100C1030 (79 slots; only its virtual destructor is written here).
// Members in declaration order: the item array at 0x11C, the column array at 0x12C, a CXStr at 0x180.
// EXTERNAL: TITANIUM_EQMAIN 0x100C1030 ??_7CListWndDtor037_guess@@6B@
// EXTERNAL: TITANIUM 0x00664200 ??_7CListWndDtor037_guess@@6B@
struct CListWndDtor037_guess : CXWndBase037_guess {
    ItemArrayDtor037_guess items_11c_guess;       // 0x11C
    unsigned char pad_128_guess[0x12C - 0x128];   // 0x128..0x12B
    ColumnsDtor037_guess columns_12c_guess;       // 0x12C
    unsigned char pad_13c_guess[0x180 - 0x13C];   // 0x13C..0x17F
    CXStr text_180_guess;                         // 0x180

    virtual ~CListWndDtor037_guess();
    void* DelDtor_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x100617E0
// FUNCTION: TITANIUM 0x0059C000
// Releases the list window's row and column storage and its text.
CListWndDtor037_guess::~CListWndDtor037_guess() {}

// FUNCTION: TITANIUM_EQMAIN 0x100618D0
// FUNCTION: TITANIUM 0x0059C0F0
// Removes every row from the list, clears the selection and updates the scrollbar.
void CListWnd037_guess::DeleteAll_guess()
{
    sel_013c_guess = -1;
    sel_0140_guess = -1;
    Array28_guess* items = &items_guess;
    items->ResetRows037_guess(0);
    if (items->data_guess != 0)
        items->count_guess = 0;
    return CalculateVSBRange();
}

// A forwarding view of the item array's RemoveLine (0x0059BB00); declared only, so the wrapper below
// calls it instead of inlining the body.
struct CListWndThunk037_guess {
    // EXTERNAL: TITANIUM 0x0059BB00 CListWndThunk037_guess::RemoveLine
    // EXTERNAL: TITANIUM_EQMAIN 0x10061400 CListWndThunk037_guess::RemoveLine
    void RemoveLine(int index);
    void RemoveLineThunk_guess(int index);
};

// FUNCTION: TITANIUM 0x0059C130
// Bare jmp to RemoveLine with the same this and argument (tail call).
void CListWndThunk037_guess::RemoveLineThunk_guess(int index)
{
    return RemoveLine(index);
}

// FUNCTION: TITANIUM_EQMAIN 0x10061910
// FUNCTION: TITANIUM 0x0059C140
// Adds a column with default extra settings, given its label, width and flags.
void CListWndAddCol037_guess::AddColumnSimple_guess(const CXStr& label, int width, int flags, int f14)
{
    AddColumn_guess(label, 0, width, flags, f14, 0, 0);
}

// FUNCTION: TITANIUM_EQMAIN 0x10061940
// FUNCTION: TITANIUM 0x0059C170
// Re-sorts the list's rows by the current sort column and direction.
void CListWnd037_guess::Sort()
{
    ItemArray037_guess saved(*(ItemArray037_guess*)&items_guess);
    ItemArray037_guess* items = (ItemArray037_guess*)&items_guess;
    if (items->data_guess != 0)
        delete[] items->data_guess;
    items->data_guess = 0;
    items->field_0008_guess = 0;
    items->count_guess = 0;
    sel_013c_guess = -1;
    sel_0140_guess = -1;
    for (int i = 0; i < saved.count_guess; i++)
        AddLine(saved.At_guess(i));
}

// CListWnd's vtable view for the sorted insert: slot 77 (+0x134) compares a new row with an item row.
struct CListWndCmpView037_guess {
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
    virtual void Slot56_guess(); virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess();
    virtual void Slot60_guess(); virtual void Slot61_guess(); virtual void Slot62_guess(); virtual void Slot63_guess();
    virtual void Slot64_guess(); virtual void Slot65_guess(); virtual void Slot66_guess(); virtual void Slot67_guess();
    virtual void Slot68_guess(); virtual void Slot69_guess(); virtual void Slot70_guess(); virtual void Slot71_guess();
    virtual void Slot72_guess(); virtual void Slot73_guess(); virtual void Slot74_guess(); virtual void Slot75_guess();
    virtual void Slot76_guess();
    virtual int Compare_guess(const Array28Row_guess* a, const Array28Row_guess* b);   // slot 77
};

// The row the sorted insert works on: a copy of the new row (subitems, then the four fields). Its destructor frees
// the subitem rows inline.
struct InsertRow037_guess {
    Array12_guess subitems_guess;         // 0x00
    int field_0008_guess;                 // 0x08
    int field_000c_guess;                 // 0x0C
    unsigned int field_0010_guess;        // 0x10
    int field_0014_guess;                 // 0x14
    bool flag_0018_guess;                 // 0x18
    bool enabled_0019_guess;              // 0x19

    InsertRow037_guess(const Array28Row_guess* src)
    {
        ((Entry12Array_guess*)&subitems_guess)->Assign_guess(*(const Entry12Array_guess*)&src->subitems_guess);
        field_0010_guess = src->field_0010_guess;
        field_0014_guess = src->field_0014_guess;
        flag_0018_guess = src->flag_0018_guess;
        enabled_0019_guess = src->enabled_0019_guess;
    }
    ~InsertRow037_guess()
    {
        delete[] (Entry12Row_guess*)subitems_guess.data_guess;
    }
};

// FUNCTION: TITANIUM_EQMAIN 0x10061100
// @early-stop: budget, diff ndiff=20, first-diff shape
// FUNCTION: TITANIUM 0x0059B800
// Adds a row to the list, inserting it in sorted order when the list's sort style is on.
int CListWnd037_guess::AddLine(Array28Row_guess* src)
{
    InsertRow037_guess row(src);
    if ((style_0064_guess & 0x40000) != 0) {
        for (int i = 0; i < items_guess.count_guess; i++) {
            int c = ((CListWndCmpView037_guess*)this)->Compare_guess((Array28Row_guess*)&row, items_guess.At_guess(i));
            if ((c < 0 && sortDesc_0158_guess) || (c > 0 && !sortDesc_0158_guess)) {
                items_guess.InsertRow_guess(i, (Array28Row_guess*)&row);
                CalculateVSBRange();
                return i;
            }
        }
    }
    Array28_guess* items = &items_guess;
    int count = items_guess.count_guess;
    row.field_0014_guess = -1;
    if (count >= 0) {
        items->ReallocateForCount_guess(count + 1);
        if (items->data_guess != 0) {
            items->count_guess = count + 1;
            Array28Row_guess* dst = items->data_guess + count;
            dst->subitems_guess.CopyFrom_guess(row.subitems_guess);
            dst->field_0010_guess = row.field_0010_guess;
            dst->field_0014_guess = row.field_0014_guess;
            dst->flag_0018_guess = row.flag_0018_guess;
            dst->enabled_0019_guess = row.enabled_0019_guess;
        }
    }
    int last = items->count_guess - 1;
    CalculateVSBRange();
    return last;
}

// 16-byte element: two ints, a CXStr at +8, one int at +0xC. Built by the array new of tu_040.
struct StmlCell037_guess {
    int field_0000_guess;      // 0x00
    int field_0004_guess;      // 0x04
    CXStr text_0008_guess;     // 0x08
    int field_000c_guess;      // 0x0C

    StmlCell037_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10061A60
// FUNCTION: TITANIUM 0x005A3F50
// Default-constructs an empty STML cell with its initial field values.
StmlCell037_guess::StmlCell037_guess() : text_0008_guess()
{
    field_0000_guess = 7;
    field_0004_guess = -1;
    text_0008_guess.~CXStr();
    field_000c_guess = 0;
}

// 12-byte pair: a CXStr at 0x00, a flag byte at 0x04, a CXStr at 0x08. Built from three arguments (two by value).
struct StrFlagStr037_guess {
    CXStr first_guess;     // 0x00
    bool flag_guess;       // 0x04
    CXStr second_guess;    // 0x08

    StrFlagStr037_guess(CXStr a, bool b, CXStr c);
};

// FUNCTION: TITANIUM_EQMAIN 0x10061B00
// FUNCTION: TITANIUM 0x005A3FF0
// Builds a record pairing two strings around a boolean flag.
StrFlagStr037_guess::StrFlagStr037_guess(CXStr a, bool b, CXStr c)
{
    first_guess = a;
    flag_guess = b;
    second_guess = c;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

// Scalar deleting destructor: calls the destructor, then frees `this` when flag bit 0 is set.


// FUNCTION: TITANIUM_EQMAIN 0x10061A40
// FUNCTION: TITANIUM 0x0059C270
// Deleting destructor: destroys the list window and frees its memory when requested.
void* CListWndDtor037_guess::DelDtor_guess(unsigned char flags)
{
    this->CListWndDtor037_guess::~CListWndDtor037_guess();
    if ((flags & 1) != 0)
        operator delete(this);
    return this;
}

// The edit window's vtable view (CListWnd+0x19C): slot 48 (+0xC0) shows it, slot 71 (+0x11C) returns its text by
// value, slot 74 (+0x128) ends the close. Fields: the cell index at +0x38, an active flag byte at +0x5C.
struct CEditWndView037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1006E040 CEditWndView037_guess::CEditWndView037_guess
    // EXTERNAL: TITANIUM 0x005B89C0 CEditWndView037_guess::CEditWndView037_guess
    CEditWndView037_guess(CListWnd037_guess* owner_guess, int index_guess, const Rect037_guess& cell_guess,
                          unsigned int flags_guess);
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
    virtual void Show_guess(int show_guess, int front_guess);     // slot 48 (+0xC0)
    virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess(); virtual void Slot52_guess();
    virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess(); virtual void Slot56_guess();
    virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess(); virtual void Slot60_guess();
    virtual void Slot61_guess(); virtual void Slot62_guess();
    virtual void SetWindowText_guess(const CXStr& text_guess);    // slot 63 (+0xFC)
    virtual void Slot64_guess();
    virtual void Slot65_guess(); virtual void Slot66_guess(); virtual void Slot67_guess(); virtual void Slot68_guess();
    virtual void Slot69_guess(); virtual void Slot70_guess();
    virtual CXStr Slot71_guess();                                 // slot 71 (+0x11C): the text, by value
    virtual void Slot72_guess(); virtual void Slot73_guess();
    virtual void Slot74_guess();                                  // slot 74 (+0x128)
    unsigned char pad_004_guess[0x38 - 0x04];   // 0x04..0x37
    unsigned int index_038_guess;               // 0x38: cell index
    unsigned char pad_03c_guess[0x5C - 0x3C];   // 0x3C..0x5B
    unsigned char active_05c_guess;             // 0x5C
    unsigned char pad_05d_guess[0x64 - 0x5D];   // 0x5D..0x63
    unsigned int flags_064_guess;               // 0x64: window style, bit 0x80000 = editable
    unsigned char pad_068_guess[0x254 - 0x68];  // 0x68..0x253

    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 CEditWndView037_guess::SetCellRect_guess
    // EXTERNAL: TITANIUM 0x0059FB00 CEditWndView037_guess::SetCellRect_guess
    void SetCellRect_guess(Rect037_guess* rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D490 CEditWndView037_guess::SetSel_guess
    // EXTERNAL: TITANIUM 0x005BA1A0 CEditWndView037_guess::SetSel_guess
    void SetSel_guess(int start_guess, int end_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004E640 CEditWndView037_guess::SetFocus_guess
    // EXTERNAL: TITANIUM 0x0059EDF0 CEditWndView037_guess::SetFocus_guess
    void SetFocus_guess();
    unsigned int CellIndex_guess() { return index_038_guess; }
};

// The result the owner's notifier reads on a close: the cell (row, column) and the edit window's text.
struct EditResult037_guess {
    int row_guess;        // 0x00
    int col_guess;        // 0x04
    CXStr text_guess;     // 0x08
};

// The owner's notifier: slot 32 (+0x80) takes (the list, a code, the result).
struct ListNotifierCell037_guess {
    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
    virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
    virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
    virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
    virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
    virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
    virtual void Slot32_guess(CListWnd037_guess* sender, int code, EditResult037_guess* result);
};

// The UI manager's focus fields: the list being edited at +0x48, a count at +0x6C.
struct SuiteMgrFocus037_guess {
    unsigned char pad_000_guess[0x48];        // 0x000..0x047
    CListWnd037_guess* list_048_guess;        // 0x048
    unsigned char pad_04c_guess[0x6C - 0x4C]; // 0x04C..0x06B
    int count_06c_guess;                      // 0x06C
};

// CListWnd fields the edit close reads: the owner notifier at +0x28, the column count at +0x12C, the edit window at +0x19C.
struct CListWndEdit037_guess {
    unsigned char pad_000_guess[0x28];                // 0x000..0x027
    ListNotifierCell037_guess* notifier_028_guess;    // 0x028
    unsigned char pad_02c_guess[0x12C - 0x2C];        // 0x02C..0x12B
    int columns_12c_guess;                            // 0x12C
    unsigned char pad_130_guess[0x19C - 0x130];       // 0x130..0x19B
    CEditWndView037_guess* editWnd_19c_guess;         // 0x19C
};

// FUNCTION: TITANIUM_EQMAIN 0x1005ED20
// FUNCTION: TITANIUM 0x00599360
// Closes the active cell editor and notifies the owner with the edited row, column and text.
void CListWnd037_guess::CloseAndUpdateEditWindow()
{
    CListWndEdit037_guess* self = (CListWndEdit037_guess*)this;
    if (self->editWnd_19c_guess != 0 && self->editWnd_19c_guess->active_05c_guess != 0) {
        SuiteMgrFocus037_guess* mgr = (SuiteMgrFocus037_guess*)g_pSuiteUi037_guess->mgr_guess;
        if (mgr->list_048_guess == this) {
            if (--mgr->count_06c_guess <= 0)
                mgr->list_048_guess = 0;
            self->editWnd_19c_guess->Show_guess(0, 1);
            if (self->notifier_028_guess != 0) {
                EditResult037_guess result;
                result.row_guess = self->editWnd_19c_guess->index_038_guess / self->columns_12c_guess;
                result.col_guess = self->editWnd_19c_guess->index_038_guess % self->columns_12c_guess;
                result.text_guess = self->editWnd_19c_guess->Slot71_guess();
                self->notifier_028_guess->Slot32_guess(this, 0x11, &result);
            }
            self->editWnd_19c_guess->Slot74_guess();
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1005F200
// FUNCTION: TITANIUM 0x00599840
// Handles completion of the list's in-place cell editor; other notifications go to the parent.
int CListWnd037_guess::Slot32_guess(void* sender_guess, int code_guess, int index_guess)
{
    if (sender_guess == ((CListWndEdit037_guess*)this)->editWnd_19c_guess && code_guess == 6) {
        CloseAndUpdateEditWindow();
        return 0;
    }
    return ForwardSlot32_guess(sender_guess, code_guess, index_guess);
}

// A list row as the compare reads it: subitem cells at +0 (count) and +4 (data), item data at +0x10.
struct CmpCell037_guess {
    int field_0000_guess;      // 0x00
    CXStr text_0004_guess;     // 0x04
    int field_0008_guess;      // 0x08
};

struct CmpRow037_guess {
    int count_guess;                           // 0x00
    CmpCell037_guess* cells_guess;             // 0x04
    unsigned char pad_008_guess[0x10 - 0x08];  // 0x08..0x0F
    unsigned int data_0010_guess;              // 0x10

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 CmpRow037_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 CmpRow037_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    CmpCell037_guess* At_guess(int i) {
        if (i < count_guess && i >= 0 && cells_guess)
            return cells_guess + i;
        Fail_guess();
    }
};

// The CXStr methods this compare calls on a key text, viewed through a derived type.
struct CXStrOps037_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044120 CXStrOps037_guess::GreaterThan_guess
    // EXTERNAL: TITANIUM 0x00572A10 CXStrOps037_guess::GreaterThan_guess
    int GreaterThan_guess(const CXStr& other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 CXStrOps037_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 CXStrOps037_guess::Match_guess
    int Match_guess(const CXStr& other);
};

// The compare request the owner's notifier reads: the column, two texts, and the answer it writes at +0x14.
struct CmpKey037_guess {
    int column_guess;              // 0x00
    CXStr a_guess;                 // 0x04: row a's text
    unsigned int dataA_guess;      // 0x08: row a's item data
    CXStr b_guess;                 // 0x0C: row b's text
    unsigned int dataB_guess;      // 0x10: row b's item data
    int result_guess;              // 0x14

    // The implicit destructor (it frees both texts): out of line in the image.
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D530 ??1CmpKey037_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00597C80 ??1CmpKey037_guess@@QAE@XZ
    ~CmpKey037_guess();
};

struct CListWndCmp037_guess;

// The owner's notifier: slot 32 (+0x80) takes (the list, code 0x10, the request).
struct CmpNotifier037_guess {
    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
    virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
    virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
    virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
    virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
    virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
    virtual void Slot32_guess(CListWndCmp037_guess* sender, int code, CmpKey037_guess* key);
};

// CListWnd fields the compare reads: the owner notifier at +0x28, the sort column at +0x154.
struct CListWndCmp037_guess {
    unsigned char pad_000_guess[0x28];          // 0x000..0x027
    CmpNotifier037_guess* notifier_028_guess;   // 0x028
    unsigned char pad_02c_guess[0x154 - 0x2C];  // 0x02C..0x153
    int sortcol_154_guess;                      // 0x154

    int Compare_guess(CmpRow037_guess* a, CmpRow037_guess* b);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005F090
// FUNCTION: TITANIUM 0x005996D0
// Compares two list rows by the text in the current sort column for ordering.
int CListWndCmp037_guess::Compare_guess(CmpRow037_guess* rowA_guess, CmpRow037_guess* rowB_guess)
{
    if (sortcol_154_guess < 0)
        return 0;
    CmpKey037_guess key_guess;
    key_guess.column_guess = sortcol_154_guess;
    key_guess.dataA_guess = rowA_guess->data_0010_guess;
    key_guess.dataB_guess = rowB_guess->data_0010_guess;
    if (sortcol_154_guess < rowA_guess->count_guess)
        key_guess.a_guess = rowA_guess->At_guess(sortcol_154_guess)->text_0004_guess;
    int countB_guess = rowB_guess->count_guess;
    if (sortcol_154_guess < countB_guess)
        key_guess.b_guess = rowB_guess->At_guess(sortcol_154_guess)->text_0004_guess;
    key_guess.result_guess = 0xcdcdcdcd;
    CmpNotifier037_guess* notifier_guess = notifier_028_guess;
    if (notifier_guess == 0 ||
        (notifier_guess->Slot32_guess(this, 0x10, &key_guess), key_guess.result_guess == (int)0xcdcdcdcd)) {
        if (((CXStrOps037_guess*)&key_guess.a_guess)->GreaterThan_guess(key_guess.b_guess) == 0 &&
            ((CXStrOps037_guess*)&key_guess.a_guess)->Match_guess(key_guess.b_guess) == 0)
            key_guess.result_guess = -1;
        else
            key_guess.result_guess = ((CXStrOps037_guess*)&key_guess.a_guess)->GreaterThan_guess(key_guess.b_guess) != 0;
    }
    return key_guess.result_guess;
}

// A point as the hit test reads it: x at +0, y at +4.
struct PointXY037_guess {
    int x_guess;   // 0x00
    int y_guess;   // 0x04
};

// CListWnd's vertical scroll view: the position is at +0x10C (written by the setter at 0x1004CE40, tu_016).
// The item array at +0x11C; the first visible line is written at +0x150.
struct VScrollView037_guess {
    unsigned char pad_000_guess[0x64];          // 0x000..0x063
    unsigned int style_0064_guess;              // 0x064: bit 0x200000 = a header row above the items
    CTextureFont037_guess* font_0068_guess;     // 0x068
    unsigned char pad_06c_guess[0x10C - 0x06C]; // 0x06C..0x10B
    int vPos_010c_guess;                        // 0x10C
    unsigned char pad_110_guess[0x11C - 0x110]; // 0x110..0x11B
    Array28_guess items_guess;                  // 0x11C: count at +0 (16 bytes)
    Array36_guess columns_guess;                // 0x12C: column count at +0
    unsigned char pad_134_guess[0x150 - 0x134]; // 0x134..0x14F
    int firstVisible_0150_guess;                // 0x150
    unsigned char pad_154_guess[0x159 - 0x154]; // 0x154..0x158
    bool flag_0159_guess;                       // 0x159: all items share one height

    // EXTERNAL: TITANIUM_EQMAIN 0x1004CE40 VScrollView037_guess::SetVScrollPos_guess
    // EXTERNAL: TITANIUM 0x0059D4B0 VScrollView037_guess::SetVScrollPos_guess
    int SetVScrollPos_guess(int pos);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005E4A0 VScrollView037_guess::GetItemHeight_guess
    // EXTERNAL: TITANIUM 0x00598AE0 VScrollView037_guess::GetItemHeight_guess
    int GetItemHeight_guess(int index);
    void CalculateFirstVisibleLine();
    Rect037_guess* GetItemRect_guess(Rect037_guess* out, int index, int column);
    int GetItemAtPoint(const PointXY037_guess* pt);
    void GetItemAtPointCell_guess(const PointXY037_guess* pt, int* row_guess, int* column_guess);
    int SetVScrollAndRefresh_guess(int pos);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005E700
// FUNCTION: TITANIUM 0x00598D40
// Finds which list row is first visible at the current vertical scroll position.
void VScrollView037_guess::CalculateFirstVisibleLine()
{
    firstVisible_0150_guess = 0;
    int sum = 0;
    for (int i = 0; i < items_guess.count_guess; i++) {
        sum += GetItemHeight_guess(i);
        if (vPos_010c_guess < sum) {
            firstVisible_0150_guess = i;
            break;
        }
    }
}

// The 28-byte chunked pointer list constructed at the top of CalculateVSBRange (0x100467B0) and destroyed by the
// inline free loop: count +0x00, chunk size +0x04, mask +0x08, shift +0x0C, chunk table +0x10, chunk count +0x14.
struct PtrList37_guess {
    int count_00_guess;             // 0x00
    int chunkSize_04_guess;         // 0x04
    unsigned int mask_08_guess;     // 0x08
    int shift_0c_guess;             // 0x0C
    int** chunks_10_guess;          // 0x10
    int chunkCount_14_guess;        // 0x14
    unsigned int flags_18_guess;    // 0x18..0x1B

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 PtrList37_guess::PtrList37_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 PtrList37_guess::PtrList37_guess
    PtrList37_guess();
    ~PtrList37_guess() {
        int** table = chunks_10_guess;
        for (int i = 0; i < chunkCount_14_guess; i++)
            delete[] table[i];
        delete[] table;
    }
};

// CListWnd fields the scroll-range calc reads: style at +0x64 (bit 0x200000 = a font line above the items), the
// font at +0x68, the scroll range at +0x108, the scroll position at +0x10C.
struct CListWndRange037_guess {
    unsigned char pad_000_guess[0x64];          // 0x000..0x063
    unsigned int style_0064_guess;              // 0x064
    CTextureFont037_guess* font_0068_guess;     // 0x068
    unsigned char pad_06c_guess[0x108 - 0x6C];  // 0x06C..0x107
    int range_0108_guess;                       // 0x108
    int vPos_010c_guess;                        // 0x10C
};

// FUNCTION: TITANIUM_EQMAIN 0x100602B0
// @early-stop: budget, structural ndiff=8, first-diff shape
// FUNCTION: TITANIUM 0x0059A880
// Recomputes the list vertical scroll range from all row heights and the visible area.
void CListWnd037_guess::CalculateVSBRange()
{
    PtrList37_guess list_guess;
    Rect037_guess rect;
    ((CListWndHitView037_guess*)this)->Slot57_guess(&rect);
    rect.left_guess++;
    CListWndRange037_guess* view = (CListWndRange037_guess*)this;
    int top = rect.top_guess;
    if (view->style_0064_guess & 0x200000)
        top = view->font_0068_guess->Height_guess() + top + 4;
    int sum = 0;
    for (int i = 0; i < items_guess.count_guess; i++)
        sum += GetItemHeight_guess(i);
    int range;
    do {
        if (sum < rect.bottom_guess - top) {
            range = 0;
            view->range_0108_guess = 0;
        }
        else {
            int diff = sum - rect.bottom_guess;
            range = diff + top;
            view->range_0108_guess = range;
            if (view->vPos_010c_guess <= range)
                break;
        }
        view->vPos_010c_guess = range;
    } while (0);
    ((VScrollView037_guess*)this)->CalculateFirstVisibleLine();
}

// FUNCTION: TITANIUM_EQMAIN 0x1005E820
// @early-stop: budget, structural ndiff=26, first-diff shape
// FUNCTION: TITANIUM 0x00598E60
// Returns the rectangle of a list row, or of one cell when a column is given.
#define max(a, b) (((a) > (b)) ? (a) : (b))
Rect037_guess* VScrollView037_guess::GetItemRect_guess(Rect037_guess* out, int index, int column)
{
    Rect037_guess rect;
    ((CListWndHitView037_guess*)this)->Slot57_guess(&rect);
    Rect037_guess cell;
    cell.left_guess = rect.left_guess + 1;
    cell.top_guess = rect.top_guess;
    cell.right_guess = rect.right_guess;
    cell.bottom_guess = rect.bottom_guess;
    if ((style_0064_guess & 0x200000) != 0)
        cell.top_guess = font_0068_guess->Height_guess() + cell.top_guess + 4;
    int base = cell.top_guess - vPos_010c_guess;
    if (flag_0159_guess && index >= 0 && index < items_guess.count_guess) {
        int itemTop = GetItemHeight_guess(index) * index + base;
        cell.bottom_guess = GetItemHeight_guess(index) + itemTop;
        if (column >= 0) {
            for (int i = 0; i < max(1, columns_guess.count_guess); i++) {
                cell.right_guess = cell.left_guess + ((CListWndColumns037_guess*)this)->GetColumnWidth_guess(i);
                if (i == column) {
                    out->left_guess = cell.left_guess;
                    out->top_guess = itemTop;
                    out->right_guess = cell.right_guess;
                    out->bottom_guess = cell.bottom_guess;
                    return out;
                }
                cell.left_guess = cell.right_guess;
            }
        }
        out->left_guess = cell.left_guess;
        out->top_guess = itemTop;
        out->right_guess = cell.right_guess;
        out->bottom_guess = cell.bottom_guess;
        return out;
    }
    for (int i = 0; i < items_guess.count_guess; i++) {
        items_guess.ItemAt_guess(i);
        int next = GetItemHeight_guess(i) + base;
        if (i == index) {
            cell.top_guess = base;
            cell.bottom_guess = next;
            if (column >= 0) {
                for (int j = 0; j < max(1, columns_guess.count_guess); j++) {
                    cell.right_guess = cell.left_guess + ((CListWndColumns037_guess*)this)->GetColumnWidth_guess(j);
                    if (j == column) {
                        out->left_guess = cell.left_guess;
                        out->top_guess = base;
                        out->right_guess = cell.right_guess;
                        out->bottom_guess = next;
                        return out;
                    }
                    cell.left_guess = cell.right_guess;
                }
            }
            break;
        }
        base = next;
    }
    out->left_guess = cell.left_guess;
    out->top_guess = cell.top_guess;
    out->right_guess = cell.right_guess;
    out->bottom_guess = cell.bottom_guess;
    return out;
}
#undef max

// FUNCTION: TITANIUM_EQMAIN 0x1005EA30
// FUNCTION: TITANIUM 0x00599070
// Returns the index of the list row containing a point, or -1 when no row does.
int VScrollView037_guess::GetItemAtPoint(const PointXY037_guess* pt)
{
    for (int i = firstVisible_0150_guess; i < items_guess.count_guess; i++) {
        Rect037_guess r;
        Rect037_guess* p = GetItemRect_guess(&r, i, -1);
        if (pt->x_guess >= p->left_guess && pt->x_guess < p->right_guess &&
            pt->y_guess >= p->top_guess && pt->y_guess < p->bottom_guess)
            return i;
    }
    return -1;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005EAA0
// FUNCTION: TITANIUM 0x005990E0
// Finds the row and column of the list cell under a point for hit testing.
void VScrollView037_guess::GetItemAtPointCell_guess(const PointXY037_guess* pt, int* row_guess, int* column_guess)
{
    if (row_guess != 0) {
        if (column_guess != 0) {
            for (int row = firstVisible_0150_guess; row < items_guess.count_guess; row++) {
                for (int col = 0; col < columns_guess.count_guess; col++) {
                    Rect037_guess r;
                    Rect037_guess* p = GetItemRect_guess(&r, row, col);
                    if (pt->x_guess >= p->left_guess && pt->x_guess < p->right_guess &&
                        pt->y_guess >= p->top_guess && pt->y_guess < p->bottom_guess) {
                        *row_guess = row;
                        *column_guess = col;
                        return;
                    }
                }
            }
        }
        else {
            *row_guess = GetItemAtPoint(pt);
        }
    }
    else {
        if (column_guess != 0)
            *column_guess = -1;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1005F240
// FUNCTION: TITANIUM 0x00599880
// Scrolls the list to a new vertical position and updates which row is first visible.
int VScrollView037_guess::SetVScrollAndRefresh_guess(int pos)
{
    int oldPos = SetVScrollPos_guess(pos);
    CalculateFirstVisibleLine();
    return oldPos;
}

// The base scroll handler (0x1004CCA0 in eqmain; tu_016's SuiteScrollWnd::OnVScroll). Called on this with the two
// stack args; the view refreshes when the base returns 0 or more.
struct SuiteScroll037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004CCA0 SuiteScroll037_guess::OnVScroll_guess
    // EXTERNAL: TITANIUM 0x0059D310 SuiteScroll037_guess::OnVScroll_guess
    int OnVScroll_guess(int code, int pos);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005EFB0
// FUNCTION: TITANIUM 0x005995F0
// Handles vertical scrollbar input for the list and refreshes the first visible row when accepted.
int CListWnd037_guess::OnVScroll_guess(int code_guess, int pos_guess)
{
    int r = ((SuiteScroll037_guess*)this)->OnVScroll_guess(code_guess, pos_guess);
    if (r >= 0)
        ((VScrollView037_guess*)this)->CalculateFirstVisibleLine();
    return r;
}

// Left button up: clears the focus claim, then if the point is in the hit row's rect, notifies the owner.
// FUNCTION: TITANIUM_EQMAIN 0x1005EC20
// FUNCTION: TITANIUM 0x00599260
// Finishes a left-click on a list row, clears the hit row and lets the owner accept the click.
int CListWnd037_guess::HandleLButtonUp_guess(const PointXY037_guess* pt, int flags_guess)
{
    int result = -1;
    if (field_0164_guess != result) {
        field_0164_guess = result;
        SuiteMgrFocus037_guess* mgr = (SuiteMgrFocus037_guess*)g_pSuiteUi037_guess->mgr_guess;
        if (mgr->list_048_guess == this) {
            if (--mgr->count_06c_guess <= 0)
                mgr->list_048_guess = 0;
        }
    }
    Rect037_guess rect;
    ((CListWndHitView037_guess*)this)->Slot57_guess(&rect);
    HeaderRect037_guess area(rect.left_guess + 1, rect.top_guess, rect.right_guess, rect.bottom_guess);
    if (pt->x_guess >= area.left_guess && pt->x_guess < area.right_guess &&
        pt->y_guess >= area.top_guess && pt->y_guess < area.bottom_guess &&
        hit_0144_guess >= 0 && hit_0144_guess < items_guess.count_guess) {
        int index = hit_0144_guess;
        Array28_guess* items = &items_guess;
        if (index >= items->count_guess || items->data_guess == 0)
            items->Fail_guess();
        ((VScrollView037_guess*)this)->GetItemRect_guess(&rect, index, -1);
        if (pt->x_guess >= rect.left_guess && pt->x_guess < rect.right_guess &&
            pt->y_guess >= rect.top_guess && pt->y_guess < rect.bottom_guess &&
            ((CListWndHitView037_guess*)this)->notifier_028_guess != 0 &&
            ((CListWndHitView037_guess*)this)->notifier_028_guess->Slot32_guess((CListWndColumns037_guess*)this, 2, hit_0144_guess) < 0) {
            // vetoed by the owner: result stays -1
        }
        else {
            hit_0144_guess = result;
            result = 0;
        }
    }
    else {
        hit_0144_guess = result;
        result = 0;
    }
    return result;
}

// The rect clip helper (0x1004C390) as its callers here use it: this = the rect, out = destination, other = the
// rectangle to clip against; returns out.
struct RectClip037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C390 RectClip037_guess::ClipTo_guess
    // EXTERNAL: TITANIUM 0x0050445A RectClip037_guess::ClipTo_guess
    Rect037_guess* ClipTo_guess(Rect037_guess* out_guess, const Rect037_guess* other_guess);
};

// EnsureVisible (0x1005E750): takes its row on the stack and never reads ECX, so it is a stdcall free function.
// EXTERNAL: TITANIUM_EQMAIN 0x1005E750 ScrollToSel_guess
// EXTERNAL: TITANIUM 0x00598D90 ScrollToSel_guess
void __stdcall ScrollToSel_guess(int index);

// FUNCTION: TITANIUM_EQMAIN 0x1005E750
// @early-stop: budget, diff ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x00598D90
// Scrolls the list just enough to make the requested row fully visible.
void CListWnd037_guess::EnsureVisible_guess(int index)
{
    if (index >= 0 && index < items_guess.count_guess && font_0068_guess != 0 && show_005c_guess != 0) {
        Rect037_guess rect;
        ((CListWndColumns037_guess*)this)->GetRect_guess(&rect);
        int top = (style_0064_guess & 0x200000) != 0
            ? rect.top_guess + (font_0068_guess->Height_guess() + 4)
            : rect.top_guess;
        int height = rect.bottom_guess - top;
        int sum = 0;
        for (int i = 0; i < index; i++)
            sum += GetItemHeight_guess(i);
        int total = sum + GetItemHeight_guess(index);
        if (sum < vPos_010c_guess)
            vPos_010c_guess = sum;
        if (total > vPos_010c_guess + height)
            vPos_010c_guess = total - height;
        ((VScrollView037_guess*)this)->CalculateFirstVisibleLine();
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10060920
// FUNCTION: TITANIUM 0x0059AEF0
// Refresh pass for the edited cell: recomputes list layout and repositions the in-place editor.
int CListWnd037_guess::RefreshEditCell_guess(int)
{
    CacheItemHeights_guess();
    CalculateVSBRange();
    ((CListWndScroll037_guess*)this)->UpdateScrollExtent_guess();
    ScrollToSel_guess(GetCurSel_guess());
    CListWndEdit037_guess* self = (CListWndEdit037_guess*)this;
    if (self->editWnd_19c_guess != 0) {
        Rect037_guess rect;
        ((CListWndHitView037_guess*)this)->Slot57_guess(&rect);
        rect.left_guess++;
        Rect037_guess clip = rect;
        Rect037_guess out;
        Rect037_guess cell;
        self->editWnd_19c_guess->SetCellRect_guess(
            ((RectClip037_guess*)((VScrollView037_guess*)this)->GetItemRect_guess(
                &cell,
                self->editWnd_19c_guess->CellIndex_guess() / ((CListWnd037_guess*)this)->ColumnCount_guess(),
                self->editWnd_19c_guess->CellIndex_guess() % ((CListWnd037_guess*)this)->ColumnCount_guess()))
                ->ClipTo_guess(&out, &clip));
    }
    return 0;
}

// CListWnd fields the right-button handler reads: notifier at +0x28, style at +0x64, font at +0x68, items at
// +0x11C, columns at +0x12C, the selected column at +0x140.
struct CListWndRButton037_guess {
    unsigned char pad_000_guess[0x28];             // 0x000..0x027
    ListNotifier037_guess* notifier_028_guess;     // 0x028
    unsigned char pad_02c_guess[0x64 - 0x2C];      // 0x02C..0x063
    unsigned int style_0064_guess;                 // 0x064: bit 0x200000 = font draw
    CTextureFont037_guess* font_0068_guess;        // 0x068
    unsigned char pad_06c_guess[0x11C - 0x6C];     // 0x06C..0x11B
    Array28_guess items_guess;                     // 0x11C
    Array36_guess columns_guess;                   // 0x12C
    unsigned char pad_134_guess[0x140 - 0x134];    // 0x134..0x13F
    int sel_0140_guess;                            // 0x140

    // EXTERNAL: TITANIUM_EQMAIN 0x1005E820 CListWndRButton037_guess::GetItemRect_guess
    // EXTERNAL: TITANIUM 0x00598E60 CListWndRButton037_guess::GetItemRect_guess
    Rect037_guess GetItemRect_guess(int index, int column);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D4F0 CListWndRButton037_guess::SetCurSel_guess
    // EXTERNAL: TITANIUM 0x00597C20 CListWndRButton037_guess::SetCurSel_guess
    void SetCurSel_guess(int index);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005E080 CListWndRButton037_guess::IsLineEnabled_guess
    // EXTERNAL: TITANIUM 0x00598660 CListWndRButton037_guess::IsLineEnabled_guess
    bool IsLineEnabled_guess(int index);
    // Top of the item area: the window rect's top, below the header when there is one.
    int GetItemsTop_guess() {
        Rect037_guess rect;
        ((CListWndHitView037_guess*)this)->Slot57_guess(&rect);
        int top = rect.top_guess;
        if ((style_0064_guess & 0x200000) != 0)
            top += font_0068_guess->Height_guess();
        return top;
    }
    bool ItemHasPoint_guess(int row, const PointXY037_guess* pt);
    int HandleRButtonDown_guess(const PointXY037_guess* pt, unsigned int flags);
};

// Point-in-rect test (half-open on the right and bottom).
inline bool RectHasPoint037_guess(const Rect037_guess& r, const PointXY037_guess* pt)
{
    return pt->x_guess >= r.left_guess && pt->x_guess < r.right_guess &&
           pt->y_guess >= r.top_guess && pt->y_guess < r.bottom_guess;
}

// True when the point is inside the whole row's rect.
inline bool CListWndRButton037_guess::ItemHasPoint_guess(int row, const PointXY037_guess* pt)
{
    Rect037_guess rc = GetItemRect_guess(row, -1);
    return RectHasPoint037_guess(rc, pt);
}

// FUNCTION: TITANIUM_EQMAIN 0x1005EE50
// @early-stop: budget, structural ndiff=87, first-diff frame
// FUNCTION: TITANIUM 0x00599490
// Handles a right-click on an enabled list row: selects the cell and row, scrolls to it and notifies the owner.
int CListWndRButton037_guess::HandleRButtonDown_guess(const PointXY037_guess* pt, unsigned int flags)
{
    int result = -1;
    GetItemsTop_guess();
    for (int row = 0; row < items_guess.count_guess; row++) {
        items_guess.ItemAt_guess(row);
        if (IsLineEnabled_guess(row)) {
            if (ItemHasPoint_guess(row, pt)) {
                for (int col = 0; col < columns_guess.count_guess; col++) {
                    Rect037_guess cell;
                    cell = GetItemRect_guess(row, col);
                    if (RectHasPoint037_guess(cell, pt)) {
                        sel_0140_guess = col;
                        break;
                    }
                }
                SetCurSel_guess(row);
                ScrollToSel_guess(row);
                if (notifier_028_guess != 0 &&
                    notifier_028_guess->Slot32_guess((CListWndColumns037_guess*)this, 3, row) < 0)
                    return result;
                break;
            }
        }
    }
    result = 0;
    return result;
}

// FUNCTION: TITANIUM_EQMAIN 0x100609E0
// FUNCTION: TITANIUM 0x0059AFB0
// General list layout refresh: recomputes sizing and scroll state and repositions any in-place editor.
int CListWnd037_guess::RefreshLayout_guess(int, int)
{
    CacheItemHeights_guess();
    CalculateVSBRange();
    ((CListWndScroll037_guess*)this)->UpdateScrollExtent_guess();
    ScrollToSel_guess(GetCurSel_guess());
    CListWndEdit037_guess* self = (CListWndEdit037_guess*)this;
    if (self->editWnd_19c_guess != 0) {
        Rect037_guess rect;
        ((CListWndHitView037_guess*)this)->Slot57_guess(&rect);
        rect.left_guess++;
        Rect037_guess clip = rect;
        Rect037_guess out;
        Rect037_guess cell;
        self->editWnd_19c_guess->SetCellRect_guess(
            ((RectClip037_guess*)((VScrollView037_guess*)this)->GetItemRect_guess(
                &cell,
                self->editWnd_19c_guess->CellIndex_guess() / ((CListWnd037_guess*)this)->ColumnCount_guess(),
                self->editWnd_19c_guess->CellIndex_guess() % ((CListWnd037_guess*)this)->ColumnCount_guess()))
                ->ClipTo_guess(&out, &clip));
    }
    return 0;
}

// The same item-rect call returning by value: the result is a caller temporary read through the returned pointer.
struct VScrollViewV037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1005E820 VScrollViewV037_guess::GetItemRect_guess
    // EXTERNAL: TITANIUM 0x00598E60 VScrollViewV037_guess::GetItemRect_guess
    Rect037_guess GetItemRect_guess(int index, int column);
};

// CListWnd's hover colour at +0x170.
struct CListWndHover037_guess {
    unsigned char pad_000_guess[0x170];   // 0x000..0x16F
    int hoverColor_0170_guess;            // 0x170
};

// The item's texture animation: width at +0x24; its draw (0x10074400) takes a rect, a clip, an int and a colour.
struct TexAnim037_guess {
    unsigned char pad_000_guess[0x24];    // 0x000..0x023
    int width_0024_guess;                 // 0x024
    // EXTERNAL: TITANIUM_EQMAIN 0x10074400 TexAnim037_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005B1910 TexAnim037_guess::Draw_guess
    int Draw_guess(int a_guess, int b_guess, int c_guess, unsigned int d_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x10074CA0 Log037_guess
// EXTERNAL: TITANIUM 0x005C0C30 Log037_guess
void __cdecl Log037_guess(const char* msg_guess);

// FUNCTION: TITANIUM_EQMAIN 0x1005F810
// @early-stop: budget, structural ndiff=110, first-diff shape
// FUNCTION: TITANIUM 0x00599DE0
// Draws one list cell's icon and text with column alignment, clipping and hover color.
int CListWnd037_guess::DrawItem(int index, unsigned int flags, int column)
{
    int result = -1;
    int vOff;
    int left;
    items_guess.ItemAt_guess(index);
    const Rect037_guess rowRect = ((VScrollViewV037_guess*)this)->GetItemRect_guess(index, -1);
    Rect037_guess clip = ((CListWndBg037_guess*)this)->GetClientClipRect_guess();
    if ((((CListWndBg037_guess*)this)->style_0064_guess & 0x200000) != 0) {
        if (clip.top_guess < ((CListWndHeaderView037_guess*)this)->GetHeaderRect_guess(-1).bottom_guess)
            clip.top_guess = ((CListWndHeaderView037_guess*)this)->GetHeaderRect_guess(-1).bottom_guess;
    }
    left = rowRect.left_guess;
    Rect037_guess r = rowRect;
    vOff = 0;
    {
        Rect037_guess cell;
        Rect037_guess* pCell = ((VScrollView037_guess*)this)->GetItemRect_guess(&cell, index, column);
        r = *pCell;
        int scroll = -((CListWndHitView037_guess*)this)->scroll_114_guess;
        r.left_guess += scroll;
        r.right_guess += scroll;
    }
    CXStr text = GetItemText_guess(index, column);
    int color = GetItemColor_guess(index, column);
    SuiteMgr037_guess* mgr = g_pSuiteUi037_guess->mgr_guess;
    if (mgr->mouse_0074_guess.x_guess >= left && mgr->mouse_0074_guess.x_guess < rowRect.right_guess &&
        mgr->mouse_0074_guess.y_guess >= rowRect.top_guess && mgr->mouse_0074_guess.y_guess < rowRect.bottom_guess &&
        (((CListWndBg037_guess*)this)->style_0064_guess & 0x10000) != 0) {
        if (IsLineEnabled_guess(index))
            color = ((CListWndHover037_guess*)this)->hoverColor_0170_guess;
        if (column == 0 && ((CListWndHitView037_guess*)this)->notifier_028_guess != 0)
            ((CListWndHitView037_guess*)this)->notifier_028_guess->Slot32_guess((CListWndColumns037_guess*)this, 0x15, index);
    }
    {
        const Rect037_guess& visible = ((RectOps037_guess*)&r)->Intersect_guess(clip);
        if ((visible.right_guess == visible.left_guess && visible.bottom_guess == visible.top_guess) ||
            visible.right_guess < visible.left_guess || visible.bottom_guess < visible.top_guess)
            return 0;
    }
    int icon = GetItemIcon(index, column);
    do {
        if (icon != 0) {
            const Rect037_guess& clipped = ((RectOps037_guess*)&clip)->Intersect_guess(r).Intersect_guess(rowRect);
            if (((TexAnim037_guess*)icon)->Draw_guess((int)&r, (int)&clipped, -1, 0xff000000) < 0) {
                Log037_guess("TextureAnimation::Draw failed\n");
                break;
            }
            r.left_guess += ((TexAnim037_guess*)icon)->width_0024_guess;
        }
        if (flag_0159_guess != 0)
            vOff = (r.bottom_guess - r.top_guess - font_0068_guess->Height_guess()) / 2;
        const Rect037_guess& clipRect = ((RectOps037_guess*)&clip)->Intersect_guess(r).Intersect_guess(rowRect);
        if (font_0068_guess->DrawWrappedRect_guess(text, r.left_guess, r.top_guess + vOff,
                                                   (r.right_guess - r.left_guess) - 1,
                                                   (Rect037_guess*)&clipRect, color,
                                                   flags | 1, 0) < 0) {
            Log037_guess("DrawWrappedText failed\n");
        }
        else {
            result = 0;
        }
    } while (0);
    return result;
}

// The colour-rect draw (0x1004CC70, cdecl): the rect, its colour and the clip rect.
// EXTERNAL: TITANIUM_EQMAIN 0x1004CC70 DrawColoredRect037_guess
// EXTERNAL: TITANIUM 0x0059D2E0 DrawColoredRect037_guess
int __cdecl DrawColoredRect037_guess(Rect037_guess* rect_guess, int color_guess, const Rect037_guess* clip_guess);

struct CListWndDraw037_guess;

// The column flags getter (body above), called out of line by the line draw.
struct CListWndFlagsView037_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1005DB40 CListWndFlagsView037_guess::GetColumnFlags_guess
    // EXTERNAL: TITANIUM 0x00598120 CListWndFlagsView037_guess::GetColumnFlags_guess
    int GetColumnFlags_guess(int index);
};

// The per-line record given to the child notifier: the line, the selected flag, the item rect, the clip rect.
struct DrawLineInfo037_guess {
    int line_guess;             // 0x00
    bool sel_guess;             // 0x04
    Rect037_guess item_guess;   // 0x08
    Rect037_guess clip_guess;   // 0x18
};

// The child notifier at CListWnd +0x28: slot 6 (+0x18) draws a child line.
struct ChildNotify037_guess {
    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess();
    virtual void Slot03_guess(); virtual void Slot04_guess(); virtual void Slot05_guess();
    virtual int DrawChild_guess(CListWndDraw037_guess* list_guess, DrawLineInfo037_guess* info_guess);
};

// The edited cell at CListWnd +0x19C: its index at +0x38, an active flag at +0x5C.
struct LineHover037_guess {
    unsigned char pad_000_guess[0x38];          // 0x000..0x037
    int index_0038_guess;                       // 0x038
    unsigned char pad_03c_guess[0x5C - 0x3C];   // 0x03C..0x05B
    unsigned char flag_005c_guess;              // 0x05C
};

// CListWnd's vtable view for the line draw: slot 57 (+0xE4) fills a rect, slot 75 (+0x12C) draws one cell.
struct CListWndDraw037_guess {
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
    virtual Rect037_guess* Slot57_guess(Rect037_guess* out_guess);   // +0xE4
    virtual void Slot58_guess(); virtual void Slot59_guess(); virtual void Slot60_guess(); virtual void Slot61_guess();
    virtual void Slot62_guess(); virtual void Slot63_guess(); virtual void Slot64_guess(); virtual void Slot65_guess();
    virtual void Slot66_guess(); virtual void Slot67_guess(); virtual void Slot68_guess(); virtual void Slot69_guess();
    virtual void Slot70_guess(); virtual void Slot71_guess(); virtual void Slot72_guess(); virtual void Slot73_guess();
    virtual void Slot74_guess();
    virtual int DrawItem(int line_guess, unsigned int flags_guess, int column_guess);   // +0x12C

    unsigned char pad_004_guess[0x28 - 0x04];       // 0x004..0x027
    ChildNotify037_guess* notifier_028_guess;       // 0x028
    unsigned char pad_02c_guess[0x64 - 0x2C];       // 0x02C..0x063
    unsigned int style_0064_guess;                  // 0x064: bit 0x200000 = header, 0x10000 = selection
    unsigned char pad_068_guess[0x11C - 0x68];      // 0x068..0x11B
    Array28_guess items_guess;                      // 0x11C (16 bytes)
    Array36_guess columns_guess;                    // 0x12C
    unsigned char pad_134_guess[0x13C - 0x134];     // 0x134..0x13B
    int sel_013c_guess;                             // 0x13C
    unsigned char pad_140_guess[0x15A - 0x140];     // 0x140..0x159
    unsigned char flag_015a_guess;                  // 0x15A: nonzero = child path
    unsigned char pad_15b_guess[0x174 - 0x15B];     // 0x15B..0x173
    int color_0174_guess;                           // 0x174
    unsigned char pad_178_guess[0x19C - 0x178];     // 0x178..0x19B
    LineHover037_guess* hover_019c_guess;           // 0x19C

    int DrawLine(int line_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005FB80
// @early-stop: budget, structural ndiff=101, first-diff frame
// FUNCTION: TITANIUM 0x0059A150
// Draws one complete list row, applying selection highlight and drawing all of its cells.
#define max(a, b) (((a) > (b)) ? (a) : (b))
int CListWndDraw037_guess::DrawLine(int line_guess)
{
    int result_guess = -1;
    Rect037_guess item_guess;
    Slot57_guess(&item_guess);
    Rect037_guess clip_guess = ((CListWndBg037_guess*)this)->GetClientClipRect_guess();
    if ((style_0064_guess & 0x200000) != 0) {
        if (clip_guess.top_guess < ((CListWndHeaderView037_guess*)this)->GetHeaderRect_guess(-1).bottom_guess)
            clip_guess.top_guess = ((CListWndHeaderView037_guess*)this)->GetHeaderRect_guess(-1).bottom_guess;
    }
    Array28Row_guess* row_guess = items_guess.ItemAt_guess(line_guess);
    ((VScrollView037_guess*)this)->GetItemRect_guess(&item_guess, line_guess, -1);
    do {
    if (flag_015a_guess != 0) {
        DrawLineInfo037_guess info_guess;
        if ((style_0064_guess & 0x10000) != 0 &&
            (row_guess->flag_0018_guess || line_guess == sel_013c_guess))
            info_guess.sel_guess = true;
        else
            info_guess.sel_guess = false;
        info_guess.clip_guess = clip_guess;
        info_guess.item_guess = item_guess;
        info_guess.line_guess = line_guess;
        ChildNotify037_guess* child_guess = notifier_028_guess;
        if (child_guess != 0) {
            if (child_guess->DrawChild_guess(this, &info_guess) < 0) {
                Log037_guess("DrawChildItem failed\n");
                break;
            }
        }
    }
    else {
        if ((style_0064_guess & 0x10000) != 0 &&
            (row_guess->flag_0018_guess || line_guess == sel_013c_guess)) {
            Rect037_guess r_guess;
            ((RectClip037_guess*)&item_guess)->ClipTo_guess(&r_guess, &clip_guess);
            r_guess.left_guess -= 2;
            r_guess.right_guess += 2;
            if (r_guess.bottom_guess - r_guess.top_guess > 0) {
                Rect037_guess* p_guess = ((RectClip037_guess*)&clip_guess)->ClipTo_guess(&item_guess, &r_guess);
                if (DrawColoredRect037_guess(p_guess, color_0174_guess, &clip_guess) < 0) {
                    Log037_guess("DrawColoredRect failed!\n");
                    break;
                }
            }
        }
        for (int col_guess = 0; col_guess < max(1, columns_guess.count_guess); col_guess++) {
            if (col_guess != 0 && (((CListWndFlagsView037_guess*)this)->GetColumnFlags_guess(col_guess) & 1) != 0) {
                LineHover037_guess* hover_guess = hover_019c_guess;
                if (hover_guess != 0 && hover_guess->flag_005c_guess != 0 &&
                    hover_guess->index_0038_guess == columns_guess.count_guess * line_guess + col_guess)
                    continue;
            }
            unsigned int flags_guess = 0;
            if (((CListWndColumnsView037_guess*)this)->GetColumnJustification_guess(col_guess) == 1)
                flags_guess = 0x10;
            else if (((CListWndColumnsView037_guess*)this)->GetColumnJustification_guess(col_guess) == 2)
                flags_guess = 8;
            if (DrawItem(line_guess, flags_guess, col_guess) < 0) {
                Log037_guess("DrawItem failed\n");
                return result_guess;
            }
        }
    }
    result_guess = 0;
    } while (0);
    return result_guess;
}
#undef max

// The list fields the separator draw reads: style at +0x64, scroll offset at +0x114, item array at +0x11C,
// sub-object pointer at +0x194.
struct CListWndLine037_guess {
    unsigned char pad_000_guess[0x64];          // 0x000..0x063
    unsigned int style_0064_guess;              // 0x064: bit 0x200000 = a header row
    unsigned char pad_068_guess[0x114 - 0x068]; // 0x068..0x113
    int scroll_0114_guess;                      // 0x114
    unsigned char pad_118_guess[0x11C - 0x118]; // 0x118..0x11B
    Array28_guess items_guess;                  // 0x11C (16 bytes)
    unsigned char pad_12c_guess[0x194 - 0x12C]; // 0x12C..0x193
    SepDraw037_guess* sub_0194_guess;           // 0x194

    int DrawSeparator(int index);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005FEE0
// FUNCTION: TITANIUM 0x0059A4B0
// Draws the horizontal separator bar that divides item rows at the given row index.
int CListWndLine037_guess::DrawSeparator(int index)
{
    {
        Rect037_guess client;
        ((CListWndHitView037_guess*)this)->Slot57_guess(&client);
    }
    Rect037_guess clip = ((CListWndBg037_guess*)this)->GetClientClipRect_guess();
    if ((style_0064_guess & 0x200000) != 0)
        clip.top_guess = ((CListWndHeaderView037_guess*)this)->GetHeaderRect_guess(-1).bottom_guess;
    items_guess.ItemAt_guess(index);
    Rect037_guess rect;
    ((VScrollView037_guess*)this)->GetItemRect_guess(&rect, index, -1);
    int off = -scroll_0114_guess;
    rect.left_guess += off;
    rect.right_guess += off;
    int mid = rect.top_guess + (rect.bottom_guess - rect.top_guess) / 2;
    rect.top_guess = mid - 2;
    rect.bottom_guess = rect.top_guess + 4;
    rect.left_guess += 2;
    rect.right_guess -= 3;
    sub_0194_guess->Draw_guess(rect, clip, -1, 0xff000000);
    return 0;
}

// The window manager's click-state fields: the cursor mode at +0x84 and a flag at +0xD8.
struct SuiteMgrClick037_guess {
    unsigned char pad_000_guess[0x84];        // 0x000..0x083
    int state_0084_guess;                     // 0x084
    unsigned char pad_088_guess[0xD8 - 0x88]; // 0x088..0x0D7
    int field_00d8_guess;                     // 0x0D8
};

// CListWnd's vtable slots the button-down handler calls: slot 48 (+0xC0) shows the window,
// slot 70 (+0x118) is the header click (a point passed by value).
struct CListWndDownSlots037_guess {
    virtual void DSlot00_guess(); virtual void DSlot01_guess(); virtual void DSlot02_guess(); virtual void DSlot03_guess();
    virtual void DSlot04_guess(); virtual void DSlot05_guess(); virtual void DSlot06_guess(); virtual void DSlot07_guess();
    virtual void DSlot08_guess(); virtual void DSlot09_guess(); virtual void DSlot10_guess(); virtual void DSlot11_guess();
    virtual void DSlot12_guess(); virtual void DSlot13_guess(); virtual void DSlot14_guess(); virtual void DSlot15_guess();
    virtual void DSlot16_guess(); virtual void DSlot17_guess(); virtual void DSlot18_guess(); virtual void DSlot19_guess();
    virtual void DSlot20_guess(); virtual void DSlot21_guess(); virtual void DSlot22_guess(); virtual void DSlot23_guess();
    virtual void DSlot24_guess(); virtual void DSlot25_guess(); virtual void DSlot26_guess(); virtual void DSlot27_guess();
    virtual void DSlot28_guess(); virtual void DSlot29_guess(); virtual void DSlot30_guess(); virtual void DSlot31_guess();
    virtual void DSlot32_guess(); virtual void DSlot33_guess(); virtual void DSlot34_guess(); virtual void DSlot35_guess();
    virtual void DSlot36_guess(); virtual void DSlot37_guess(); virtual void DSlot38_guess(); virtual void DSlot39_guess();
    virtual void DSlot40_guess(); virtual void DSlot41_guess(); virtual void DSlot42_guess(); virtual void DSlot43_guess();
    virtual void DSlot44_guess(); virtual void DSlot45_guess(); virtual void DSlot46_guess(); virtual void DSlot47_guess();
    virtual void Show_guess(int show_guess, int front_guess);          // slot 48 (+0xC0)
    virtual void DSlot49_guess(); virtual void DSlot50_guess(); virtual void DSlot51_guess(); virtual void DSlot52_guess();
    virtual void DSlot53_guess(); virtual void DSlot54_guess(); virtual void DSlot55_guess(); virtual void DSlot56_guess();
    virtual void DSlot57_guess(); virtual void DSlot58_guess(); virtual void DSlot59_guess(); virtual void DSlot60_guess();
    virtual void DSlot61_guess(); virtual void DSlot62_guess(); virtual void DSlot63_guess(); virtual void DSlot64_guess();
    virtual void DSlot65_guess(); virtual void DSlot66_guess(); virtual void DSlot67_guess(); virtual void DSlot68_guess();
    virtual void DSlot69_guess();
    virtual int Slot70_guess(Point037_guess point_guess);              // slot 70 (+0x118)
};

// FUNCTION: TITANIUM_EQMAIN 0x100604B0
// @early-stop: budget, structural ndiff=169, first-diff frame
// FUNCTION: TITANIUM 0x0059AA80
// Handles a left click: closes editing outside, header clicks, row/cell selection and in-place cell edit.
int CListWnd037_guess::HandleLButtonDown_guess(const Point037_guess* pt_guess, unsigned int flags_guess)
{
    int result_guess = -1;
    Rect037_guess rect_guess;
    ((CListWndHitView037_guess*)this)->Slot57_guess(&rect_guess);
    if (pt_guess->x_guess < rect_guess.left_guess + 1 || pt_guess->x_guess >= rect_guess.right_guess ||
        pt_guess->y_guess < rect_guess.top_guess || pt_guess->y_guess >= rect_guess.bottom_guess) {
        CloseAndUpdateEditWindow();
        if ((style_0064_guess & 0x100000) != 0) {
            SuiteMgrFocus037_guess* mgr_guess = (SuiteMgrFocus037_guess*)g_pSuiteUi037_guess->mgr_guess;
            if (mgr_guess->list_048_guess == this) {
                if (--mgr_guess->count_06c_guess <= 0)
                    mgr_guess->list_048_guess = 0;
                ((CListWndDownSlots037_guess*)this)->Show_guess(0, 1);
                if (((CListWndHitView037_guess*)this)->notifier_028_guess != 0 &&
                    ((CListWndHitView037_guess*)this)->notifier_028_guess->Slot32_guess(
                        (CListWndColumns037_guess*)this, 0xB, 0) < 0)
                    return result_guess;
            }
        }
        result_guess = 0;
        return result_guess;
    }
    if (field_0168_guess != -1 && field_0164_guess == -1) {
        field_0164_guess = field_0168_guess;
        SuiteMgrFocus037_guess* mgr_guess = (SuiteMgrFocus037_guess*)g_pSuiteUi037_guess->mgr_guess;
        if (mgr_guess->list_048_guess != this)
            mgr_guess->count_06c_guess = 1;
        else
            mgr_guess->count_06c_guess++;
        mgr_guess->list_048_guess = this;
        result_guess = 0;
        return result_guess;
    }
    if ((style_0064_guess & 0x200000) != 0) {
        int bottom_guess = rect_guess.top_guess + font_0068_guess->Height_guess() + 4;
        if (pt_guess->x_guess >= rect_guess.left_guess + 1 && pt_guess->x_guess < rect_guess.right_guess &&
            pt_guess->y_guess >= rect_guess.top_guess && pt_guess->y_guess < bottom_guess)
            return ((CListWndDownSlots037_guess*)this)->Slot70_guess(*pt_guess);
        font_0068_guess->Height_guess();
    }
    for (int row_guess = 0; row_guess < items_guess.count_guess; row_guess++) {
        items_guess.ItemAt_guess(row_guess);
        if (!IsLineEnabled_guess(row_guess))
            continue;
        Rect037_guess rowRect_guess = ((VScrollViewV037_guess*)this)->GetItemRect_guess(row_guess, -1);
        if (pt_guess->x_guess < rowRect_guess.left_guess || pt_guess->x_guess >= rowRect_guess.right_guess ||
            pt_guess->y_guess < rowRect_guess.top_guess || pt_guess->y_guess >= rowRect_guess.bottom_guess)
            continue;
        Rect037_guess cell_guess;
        int col_guess;
        for (col_guess = 0; col_guess < columns_guess.count_guess; col_guess++) {
            cell_guess = ((VScrollViewV037_guess*)this)->GetItemRect_guess(row_guess, col_guess);
            if (pt_guess->x_guess >= cell_guess.left_guess && pt_guess->x_guess < cell_guess.right_guess &&
                pt_guess->y_guess >= cell_guess.top_guess && pt_guess->y_guess < cell_guess.bottom_guess) {
                sel_0140_guess = col_guess;
                break;
            }
        }
        CListWndEdit037_guess* edit_guess = (CListWndEdit037_guess*)this;
        if (edit_guess->editWnd_19c_guess != 0 &&
            edit_guess->editWnd_19c_guess->index_038_guess !=
                columns_guess.count_guess * row_guess + col_guess)
            CloseAndUpdateEditWindow();
        if ((((CListWndColumns037_guess*)this)->GetColumnFlags_guess(col_guess) & 1) != 0) {
            SetCurSel_guess(row_guess);
            if (edit_guess->editWnd_19c_guess == 0) {
                CEditWndView037_guess* wnd_guess = new CEditWndView037_guess(
                    (CListWnd037_guess*)this, columns_guess.count_guess * row_guess + col_guess, cell_guess, 0);
                edit_guess->editWnd_19c_guess = wnd_guess;
                wnd_guess->flags_064_guess |= 0x80000;
            }
            else {
                edit_guess->editWnd_19c_guess->index_038_guess =
                    columns_guess.count_guess * row_guess + col_guess;
                edit_guess->editWnd_19c_guess->SetCellRect_guess(&cell_guess);
            }
            edit_guess->editWnd_19c_guess->SetWindowText_guess(GetItemText_guess(row_guess, col_guess));
            edit_guess->editWnd_19c_guess->Show_guess(1, 1);
            edit_guess->editWnd_19c_guess->SetSel_guess(0, -1);
            edit_guess->editWnd_19c_guess->SetFocus_guess();
            SuiteMgrFocus037_guess* mgr_guess = (SuiteMgrFocus037_guess*)g_pSuiteUi037_guess->mgr_guess;
            if (mgr_guess->list_048_guess != this)
                mgr_guess->count_06c_guess = 1;
            else
                mgr_guess->count_06c_guess++;
            mgr_guess->list_048_guess = this;
        }
        else if ((style_0064_guess & 0x20000) != 0) {
            if ((flags_guess & 1) != 0) {
                if ((flags_guess & 2) != 0)
                    ClearAllSel_guess();
                else
                    ExtendSel(row_guess);
            }
            else if ((flags_guess & 2) != 0) {
                ToggleSel(row_guess);
            }
            else {
                ClearAllSel_guess();
                ToggleSel(row_guess);
            }
        }
        else {
            SetCurSel_guess(row_guess);
        }
        EnsureVisible_guess(row_guess);
        SuiteMgrClick037_guess* mgrClick_guess = (SuiteMgrClick037_guess*)g_pSuiteUi037_guess->mgr_guess;
        if (mgrClick_guess->state_0084_guess != 0x17 || mgrClick_guess->field_00d8_guess == 0)
            hit_0144_guess = row_guess;
        if (((CListWndHitView037_guess*)this)->notifier_028_guess != 0) {
            if (((CListWndHitView037_guess*)this)->notifier_028_guess->Slot32_guess(
                    (CListWndColumns037_guess*)this, 1, row_guess) < 0)
                return result_guess;
            if ((flags_guess & 0x10) != 0 &&
                ((CListWndHitView037_guess*)this)->notifier_028_guess->Slot32_guess(
                    (CListWndColumns037_guess*)this, 4, row_guess) < 0)
                return result_guess;
        }
        break;
    }
    result_guess = 0;
    return result_guess;
}

// CListWnd's vtable view for the whole-list draw: slot 57 (+0xE4) GetRect, slots 71..74 (+0x11C..+0x128).
struct CListWndPaint037_guess {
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
    virtual void GetRect_guess(Rect037_guess* out);       // +0xE4
    virtual void Slot58_guess(); virtual void Slot59_guess(); virtual void Slot60_guess(); virtual void Slot61_guess();
    virtual void Slot62_guess(); virtual void Slot63_guess(); virtual void Slot64_guess(); virtual void Slot65_guess();
    virtual void Slot66_guess(); virtual void Slot67_guess(); virtual void Slot68_guess(); virtual void Slot69_guess();
    virtual void Slot70_guess();
    virtual void DrawColumnSeparators();             // +0x11C
    virtual void DrawSeparator(int index);           // +0x120
    virtual int DrawLine(int index);                 // +0x124: < 0 = failed
    virtual void DrawHeader();                       // +0x128

    unsigned char pad_004_guess[0x64 - 0x04];    // 0x04..0x63
    unsigned int style_0064_guess;               // 0x64: bit 0x200000 = header
    CTextureFont037_guess* font_0068_guess;      // 0x68
    unsigned char pad_06c_guess[0x11C - 0x6C];   // 0x6C..0x11B
    Array28_guess items_guess;                   // 0x11C
    unsigned char pad_12c_guess[0x150 - 0x12C];  // 0x12C..0x14F
    int firstVisible_0150_guess;                 // 0x150
    unsigned char pad_154_guess[0x15C - 0x154];  // 0x154..0x15B
    unsigned char flag_015c_guess;               // 0x15C: column separators on

    int Draw_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005FFC0
// @early-stop: budget, structural ndiff=173, first-diff frame
// FUNCTION: TITANIUM 0x0059A590
// Paints the list: header, column dividers, visible rows, and a tooltip for clipped cell text.
int CListWndPaint037_guess::Draw_guess()
{
    int column = -1;
    Rect037_guess rect;
    GetRect_guess(&rect);
    Rect037_guess client;
    client.left_guess = rect.left_guess + 1;
    client.top_guess = rect.top_guess;
    Rect037_guess clip = ((CListWndBg037_guess*)this)->GetClientClipRect_guess();
    CXStr text;
    if ((style_0064_guess & 0x200000) != 0) {
        DrawHeader();
        client.top_guess = ((CListWndHeaderCall037_guess*)this)->GetHeaderRect_guess(-1).Height_guess() + rect.top_guess;
        if (flag_015c_guess != 0)
            DrawColumnSeparators();
    }
    int used = 0;
    int count = items_guess.count_guess;
    for (int i = firstVisible_0150_guess; i < count; i++) {
        if (items_guess.ItemAt_guess(i)->field_0010_guess == 0x40000000)
            DrawSeparator(i);
        else if (DrawLine(i) < 0) {
            Log037_guess("DrawLine failed\n");
            return column;
        }
        if (i != firstVisible_0150_guess)
            used += ((CListWnd037_guess*)this)->GetItemHeight_guess(i);
        if (used > rect.bottom_guess - client.top_guess)
            break;
    }
    SuiteMgr037_guess* mgr = g_pSuiteUi037_guess->mgr_guess;
    if (mgr->mouse_0074_guess.x_guess >= client.left_guess && mgr->mouse_0074_guess.x_guess < rect.right_guess &&
        mgr->mouse_0074_guess.y_guess >= client.top_guess && mgr->mouse_0074_guess.y_guess < rect.bottom_guess &&
        mgr->mouse_0074_guess.x_guess >= clip.left_guess && mgr->mouse_0074_guess.x_guess < clip.right_guess &&
        mgr->mouse_0074_guess.y_guess >= clip.top_guess && mgr->mouse_0074_guess.y_guess < clip.bottom_guess) {
        PointXY037_guess pt;
        pt.x_guess = mgr->mouse_0074_guess.x_guess;
        pt.y_guess = mgr->mouse_0074_guess.y_guess;
        int row;
        ((VScrollView037_guess*)this)->GetItemAtPointCell_guess(&pt, &row, &column);
        text = ((CListWnd037_guess*)this)->GetItemText_guess(row, column);
        Rect037_guess cell = ((VScrollViewV037_guess*)this)->GetItemRect_guess(row, column);
        int width = font_0068_guess->TextWidth_guess(text);
        if (width > cell.right_guess - cell.left_guess || width + cell.left_guess > clip.right_guess) {
            cell.right_guess = cell.left_guess + font_0068_guess->TextWidth_guess(text);
            cell.bottom_guess = cell.top_guess + font_0068_guess->Height_guess();
            DrawColoredRect037_guess(&cell, 0xc8000080, &cell);
            font_0068_guess->DrawHeaderText_guess(text, cell, cell, -1, 1, 0);
        }
    }
    return 0;
}

// Grows the array to exactly `count` rows: the old rows are copied, then the old array is freed.
// FUNCTION: TITANIUM_EQMAIN 0x1005F260
// @early-stop: budget, diff ndiff=2, first-diff order_only
// FUNCTION: TITANIUM 0x005998A0
// Ensures the row array can hold count rows, copying the existing entries; a plain storage-growth helper.
void Entry12Array_guess::ReserveRows_guess(int count_guess)
{
    if (count_guess != 0 && (count_guess > field_00_guess || entries_04_guess == 0)) {
        Entry12Row_guess* fresh_guess = new Entry12Row_guess[count_guess];
        if (fresh_guess != 0) {
            if (entries_04_guess != 0) {
                int index_guess = 0;
                if (field_00_guess > 0) {
                    do {
                        fresh_guess[index_guess] = entries_04_guess[index_guess];
                        ++index_guess;
                    } while (index_guess < field_00_guess);
                }
            }
            if (entries_04_guess != 0) {
                delete[] entries_04_guess;
            }
            entries_04_guess = fresh_guess;
            count_08_guess = count_guess;
            return;
        }
        if (entries_04_guess != 0) {
            delete[] entries_04_guess;
        }
        entries_04_guess = 0;
        count_08_guess = 0;
        field_0c_guess = 0;
    }
}
