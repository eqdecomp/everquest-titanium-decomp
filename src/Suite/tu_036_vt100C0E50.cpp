// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 36 (TU map).
#include "suite/suite.h"
#include "eqmain/types.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// The object at 0x68; its method takes the sub-object at 0x74.
struct Peer036_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10051360 Peer036_guess::Callee10051360_guess
    // EXTERNAL: TITANIUM 0x005A3A00 Peer036_guess::Callee10051360_guess
    int Callee10051360_guess(void* p);
};

// The 16-byte rect passed by value to CXWnd's constructor. The user copy ctor and empty dtor make the argument
// a named temporary (as tu_047). The fields are CXRect's, inherited.
struct CXRectCtor036_guess : CXRect {
    CXRectCtor036_guess(const CXRectCtor036_guess& other_guess) : CXRect(other_guess) {}
    ~CXRectCtor036_guess() {}
};

// The segmented int list at +0xCC: count +0, mask +8, shift +0xC, blocks +0x10, growable flag +0x18.
struct IntSegList036_guess {
    int count_guess;                    // 0x00
    int pad04_guess;                    // 0x04
    unsigned int mask_guess;            // 0x08
    int shift_guess;                    // 0x0C
    int** blocks_guess;                 // 0x10
    int pad14_guess;                    // 0x14
    char growable_guess;                // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 IntSegList036_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00407279 IntSegList036_guess::Grow_guess
    void Grow_guess(int newCount_guess);

    // Appends one int: the list grows first, then count and the item are stored if the flag is set.
    void Add_guess(int value_guess) {
        int n_guess = count_guess;
        if (n_guess >= 0) {
            Grow_guess(n_guess + 1);
            if (growable_guess != 0) {
                count_guess = n_guess + 1;
                blocks_guess[n_guess >> shift_guess][n_guess & mask_guess] = value_guess;
            }
        }
    }
};

// Base of the class below: CXWnd's constructor (eqmain 0x10050740: parent, id, rect by value; the callee cleans
// 24 bytes) and its virtual destructor (eqmain 0x1004FDF0). Only the vptr slot is needed here.
struct CXWndBase036_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10050740 CXWndBase036_guess::CXWndBase036_guess
    // EXTERNAL: TITANIUM 0x005A1290 CXWndBase036_guess::CXWndBase036_guess
    CXWndBase036_guess(CXWnd* parent_guess, int id_guess, CXRectCtor036_guess rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1CXWndBase036_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A0940 ??1CXWndBase036_guess@@UAE@XZ
    virtual ~CXWndBase036_guess();
};

// Class of vtable 0x100C0E50 (71 slots; only its constructor and virtual destructor are written here).
// EXTERNAL: TITANIUM_EQMAIN 0x100C0E50 ??_7Vt100C0E50_036_guess@@6B@
// EXTERNAL: TITANIUM 0x006657B8 ??_7Vt100C0E50_036_guess@@6B@
struct Vt100C0E50_036_guess : CXWndBase036_guess {
    Vt100C0E50_036_guess(CXWnd* parent_guess, int id_guess, const CXRectCtor036_guess& rect_guess);
    virtual ~Vt100C0E50_036_guess();

    char pad_004_guess[0x64 - 0x04];    // 0x04
    unsigned int windowStyle_guess;     // 0x64: CXWnd's WindowStyle
    char pad_068_guess[0xCC - 0x68];    // 0x68
    IntSegList036_guess list_cc_guess;  // 0xCC
    char pad_0E8_guess[0x11C - 0xE8];   // 0xE8
    unsigned char field_11c_guess;      // 0x11C
    unsigned char field_11d_guess;      // 0x11D
    unsigned char field_11e_guess;      // 0x11E
    char pad_11f_guess;                 // 0x11F
    int field_120_guess;                // 0x120
};

// FUNCTION: TITANIUM_EQMAIN 0x1005D1D0
// FUNCTION: TITANIUM 0x005BD640
// Destroys the drawable Suite control; no work beyond base and member cleanup.
Vt100C0E50_036_guess::~Vt100C0E50_036_guess() {
}

// Fields at their offsets: 0x68 flag, 0x74 sub-object, 0x11C/0x11D/0x11E bytes, 0x120 value.
struct Obj036_guess {
    char _pad00[0x68];
    Peer036_guess* m_68;
    char _pad6C[0x08];
    int m_74[42];
    char m_11C;
    char m_11D;
    char m_11E;
    char _pad11F;
    int m_120;
    void Set11C_guess(char v);
    void Set11D_guess(char v);
    void Set11E_guess(char v);
    void Set120_guess(int v);
    int Get120_guess();
    int Probe_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005D1E0
// FUNCTION: TITANIUM 0x005BD650
// Sets the +0x11C visual-state byte; the draw code maps it to texture draw-state bit 0.
void Obj036_guess::Set11C_guess(char v) {
    m_11C = v;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005D1F0
// FUNCTION: TITANIUM 0x005BD660
// Sets the +0x11D visual-state byte; draw maps it to bit 3 while the +0x11E byte is clear.
void Obj036_guess::Set11D_guess(char v) {
    m_11D = v;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005D200
// FUNCTION: TITANIUM 0x005BD670
// Sets the +0x11E visual-state byte; draw forces bit 4 and suppresses the bit-3 state.
void Obj036_guess::Set11E_guess(char v) {
    m_11E = v;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005D210
// Sets the control's integer draw parameter at +0x120, passed through when it renders.
void Obj036_guess::Set120_guess(int v) {
    m_120 = v;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005D220
// Returns the control's integer draw parameter stored at +0x120.
int Obj036_guess::Get120_guess() {
    return m_120;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005D230
// Calls the attached object's routine with this object's +0x74 data; returns -1 if none.
int Obj036_guess::Probe_guess() {
    if (m_68 != 0) {
        return m_68->Callee10051360_guess(m_74);
    }
    return -1;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005D300
// FUNCTION: TITANIUM 0x005BD730
// Initializes the control with a 16-entry list, default style bits and cleared visual-state fields.
Vt100C0E50_036_guess::Vt100C0E50_036_guess(CXWnd* parent_guess, int id_guess,
    const CXRectCtor036_guess& rect_guess)
    : CXWndBase036_guess(parent_guess, id_guess, rect_guess)
{
    list_cc_guess.Add_guess(0x10);
    windowStyle_guess |= 0x8400;
    field_11c_guess = 0;
    field_11d_guess = 0;
    field_11e_guess = 0;
    field_120_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005D2E0
// FUNCTION: TITANIUM 0x005BD710
// GENERATED: Vt100C0E50_036_guess::`scalar deleting destructor'

// Window slots 0..57; slot 57 (0xE4) fills a rect.
struct Wnd036_guess {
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
    virtual void Slot57_guess(CXRect* rect_guess);
    void GetRect_guess(CXRect* out_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005D470
// FUNCTION: TITANIUM 0x00597BA0
// Returns the control's layout rectangle, one pixel narrower on the left.
void Wnd036_guess::GetRect_guess(CXRect* out_guess) {
    CXRect rect_guess;
    Slot57_guess(&rect_guess);
    out_guess->left = rect_guess.left + 1;
    out_guess->top = rect_guess.top;
    out_guess->right = rect_guess.right;
    out_guess->bottom = rect_guess.bottom;
}

// The drawing peer at +0x68: its member at 0x100514C0 takes seven stack arguments.
struct DrawPeer036_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100514C0 DrawPeer036_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005A3B60 DrawPeer036_guess::Draw_guess
    void Draw_guess(int a, int* b, const CXRect* client, const CXRect* clip, int color, int style, int extra);
};

// The window of vtable 0x100C0E50 as slot 3 sees it: slots 58..70 written, fields at their offsets.
struct DrawWnd036_guess {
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
    virtual CXRect GetClientRect_guess() const;
    char _pad04[0x64];
    DrawPeer036_guess* m_68;
    int m_6C;
    char _pad70[0x04];
    int m_74[2];
    int m_7C;
    char _pad80[0x9C];
    unsigned char m_11C;
    unsigned char m_11D;
    unsigned char m_11E;
    char _pad11F;
    int m_120;
    virtual void Slot58_guess();
    virtual void Slot59_guess();
    virtual void Slot60_guess();
    virtual void Slot61_guess();
    virtual void Slot62_guess();
    virtual void Slot63_guess();
    virtual void Slot64_guess();
    virtual void Slot65_guess();
    virtual void Slot66_guess();
    virtual void Slot67_guess();
    virtual void Slot68_guess();
    virtual void Slot69_guess();
    virtual void Slot70_guess();
    void Draw_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005D250
// @early-stop: tiebreak, diff ndiff=18, first-diff shape
// FUNCTION: TITANIUM 0x005BD680
// Renders the textured control using its visual-state bytes and stored draw parameter.
void DrawWnd036_guess::Draw_guess() {
    Slot70_guess();
    CXRect client_guess = GetClientRect_guess();
    CXRect clip_guess = ((CXWnd*)this)->GetClientClipRect();
    int style_guess = (m_11C != 0);
    if (m_11E == 0) {
        style_guess |= (m_11D != 0) ? 8 : 0;
    }
    style_guess = ((m_11E != 0) ? 0x10 : 0) | style_guess;
    m_68->Draw_guess(m_6C, m_74, &client_guess, &clip_guess, m_7C, style_guess, m_120);
}

// FUNCTION: TITANIUM_EQMAIN 0x1005D4B0
// FUNCTION: TITANIUM 0x00597BE0
// Returns the stored selected row when it is below the item count, otherwise -1.
int CListWnd::GetCurSel() const {
    if (CurSel < ItemsCount) {
        return CurSel;
    }
    return -1;
}

// The list's count and selection: 0x12C and 0x140. Rule: a member of a local struct, `this` in ECX.
struct ListSel036_guess {
    char _pad00[0x12C];
    int m_12C;
    char _pad130[0x140 - 0x130];
    int m_140;
    int GetSel_guess() const;
};

// FUNCTION: TITANIUM 0x00597C00
// Returns this view's selected row under a limit floored at one, otherwise -1.
int ListSel036_guess::GetSel_guess() const {
    int lim = (1 > m_12C) ? 1 : m_12C;
    if (m_140 < lim) {
        return m_140;
    }
    return -1;
}

// A CXStr at +0x4; this target is the member's inline destructor.
struct Obj036Str_guess {
    int m_0;
    CXStr m_4;
    ~Obj036Str_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005D4D0
// FUNCTION: TITANIUM 0x005C1040
// Destroys a string-bearing record, releasing its SOE string member.
Obj036Str_guess::~Obj036Str_guess() {
}

// FUNCTION: TITANIUM_EQMAIN 0x1005D4F0
// FUNCTION: TITANIUM 0x00597C20
// Sets the list's current row, replacing an out-of-range index with no selection.
void CListWnd::SetCurSel(int index) {
    if (index < 0 || index >= ItemsCount) {
        index = -1;
    }
    CurSel = index;
}

// A two-word object with a CXStr at +8; its user dtor has no body, so the member's inline dtor is the code.
struct CXStrHolder036_guess {
    int m_00_guess;
    int m_04_guess;
    CXStr m_08_guess;
    ~CXStrHolder036_guess();
};

// FUNCTION: TITANIUM 0x00597C40
// Destroys a holder object with one SOE string and two integer fields.
CXStrHolder036_guess::~CXStrHolder036_guess() {
}

// The list window's colors: 0x7C, 0x170 and 0x174.
struct ListColors036_guess {
    char _pad00[0x7C];
    int m_7C;
    char _pad80[0x170 - 0x80];
    int m_170;
    int m_174;
};

// FUNCTION: TITANIUM_EQMAIN 0x1005D510
// FUNCTION: TITANIUM 0x00597C60
// Sets the list's normal text, highlighted text and highlight background colors.
void CListWnd::SetColors(unsigned long a, unsigned long b, unsigned long c) {
    ListColors036_guess* colors_guess = (ListColors036_guess*)this;
    colors_guess->m_7C = a;
    colors_guess->m_170 = b;
    colors_guess->m_174 = c;
}

// A record of six dwords and a string handle at +0x08 (copied from the first argument; +0x0C unset here).
struct StrRec036_guess {
    int m_0;
    int m_4;
    CXStr m_8;
    int m_0C;
    int m_10;
    int m_14;
    int m_18;
    int m_1C;
    int m_20;
    StrRec036_guess(CXStr s, int a, int b, int c, int d, int e, int f);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005D3E0
// FUNCTION: TITANIUM 0x00597B30
// Constructs a record from a string and six integer arguments, setting a fixed field to 10.
StrRec036_guess::StrRec036_guess(CXStr s, int a, int b, int c, int d, int e, int f)
    : m_0(a), m_4(10), m_8(s), m_10(c), m_14(d), m_18(b), m_1C(e), m_20(f) {
}

// Two CXStr members at 0x04 and 0x0C; the implicit member dtors run in reverse order (+0x0C first).
struct Pair036_guess {
    int m_00;                       // 0x00
    CXStr m_04;                     // 0x04
    int m_08;                       // 0x08
    CXStr m_0C;                     // 0x0C

    ~Pair036_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005D530
// FUNCTION: TITANIUM 0x00597C80
// Destroys a pair record, releasing both SOE strings it holds.
Pair036_guess::~Pair036_guess() {
}
