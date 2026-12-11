// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 63 (TU map).
#include "suite/suite.h"
#include <windows.h>
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* Four ints zeroed by their ctor; the user dtor keeps the class dtor out of line. */
class Zero4_guess
{
public:
    Zero4_guess() { w_guess = 0; z_guess = 0; y_guess = 0; x_guess = 0; }
    ~Zero4_guess() {}
    int x_guess, y_guess, z_guess, w_guess;
};

/* 16-byte rectangle, returned by value through a hidden pointer (same layout as CXRect). */
struct Rect_guess
{
    int left_guess, top_guess, right_guess, bottom_guess;
};

/* The window slots this file calls: slot 48 (+0xC0) is Show(bool show, bool bringToTop). */
class WndSlots_guess
{
public:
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
    virtual int Show(bool show, bool bringToTop);
};

/* The window that the +0x08 field points at: the two members this file calls. */
class Wnd_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 Wnd_guess::GetScreenRect
    // EXTERNAL: TITANIUM 0x0059D960 Wnd_guess::GetScreenRect
    Rect_guess GetScreenRect() const;       /* ret 4: hidden return pointer */
    // EXTERNAL: TITANIUM_EQMAIN 0x1006E000 Wnd_guess::QueryPair_guess
    // EXTERNAL: TITANIUM 0x005B8980 Wnd_guess::QueryPair_guess
    int* QueryPair_guess(int* out);         /* ret 4; returns a pointer to two ints */
    // EXTERNAL: TITANIUM_EQMAIN 0x1006E760 Wnd_guess::ReplaceSelection_guess
    // EXTERNAL: TITANIUM 0x005B90E0 Wnd_guess::ReplaceSelection_guess
    void ReplaceSelection_guess(CXStr name, bool flag); /* ret 8: a CXStr by value, then the flag */
};

/* The edit control the +0x08 pointer refers to: slot 63 (+0xFC) and SetSel at 0x1008D490. */
class EditWnd_guess
{
public:
    virtual void ESlot00_guess(); virtual void ESlot01_guess(); virtual void ESlot02_guess(); virtual void ESlot03_guess();
    virtual void ESlot04_guess(); virtual void ESlot05_guess(); virtual void ESlot06_guess(); virtual void ESlot07_guess();
    virtual void ESlot08_guess(); virtual void ESlot09_guess(); virtual void ESlot10_guess(); virtual void ESlot11_guess();
    virtual void ESlot12_guess(); virtual void ESlot13_guess(); virtual void ESlot14_guess(); virtual void ESlot15_guess();
    virtual void ESlot16_guess(); virtual void ESlot17_guess(); virtual void ESlot18_guess(); virtual void ESlot19_guess();
    virtual void ESlot20_guess(); virtual void ESlot21_guess(); virtual void ESlot22_guess(); virtual void ESlot23_guess();
    virtual void ESlot24_guess(); virtual void ESlot25_guess(); virtual void ESlot26_guess(); virtual void ESlot27_guess();
    virtual void ESlot28_guess(); virtual void ESlot29_guess(); virtual void ESlot30_guess(); virtual void ESlot31_guess();
    virtual void ESlot32_guess(); virtual void ESlot33_guess(); virtual void ESlot34_guess(); virtual void ESlot35_guess();
    virtual void ESlot36_guess(); virtual void ESlot37_guess(); virtual void ESlot38_guess(); virtual void ESlot39_guess();
    virtual void ESlot40_guess(); virtual void ESlot41_guess(); virtual void ESlot42_guess(); virtual void ESlot43_guess();
    virtual void ESlot44_guess(); virtual void ESlot45_guess(); virtual void ESlot46_guess(); virtual void ESlot47_guess();
    virtual void ESlot48_guess(); virtual void ESlot49_guess(); virtual void ESlot50_guess(); virtual void ESlot51_guess();
    virtual void ESlot52_guess(); virtual void ESlot53_guess(); virtual void ESlot54_guess(); virtual void ESlot55_guess();
    virtual void ESlot56_guess(); virtual void ESlot57_guess(); virtual void ESlot58_guess(); virtual void ESlot59_guess();
    virtual void ESlot60_guess(); virtual void ESlot61_guess(); virtual void ESlot62_guess();
    virtual void ESlot63_guess(int* out);
    virtual void ESlot64_guess(); virtual void ESlot65_guess(); virtual void ESlot66_guess(); virtual void ESlot67_guess();
    virtual void ESlot68_guess(); virtual void ESlot69_guess(); virtual void ESlot70_guess(); virtual void ESlot71_guess();
    virtual void ESlot72_guess(); virtual void ESlot73_guess(); virtual void ESlot74_guess(); virtual void ESlot75_guess();
    virtual CXStr GetText063_guess();       // slot 76 (+0x130): the text, returned by value

    char pad_004_guess[0x11C];              // 0x04..0x11F
    int selStart_120_063_guess;             // 0x120

    // EXTERNAL: TITANIUM_EQMAIN 0x1008D490 EditWnd_guess::SetSel_guess
    // EXTERNAL: TITANIUM 0x005BA1A0 EditWnd_guess::SetSel_guess
    void SetSel_guess(int start, int end);  /* ret 8 */
};

/* One virtual slot: the virtual dtor (vtable eqmain 0x100C2038). Fields: 0x04, 0x08 (window pointer),
   Zero4 at 0x0C, 0x1C, 0x20. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2038 ??_7Vtbl_100C2038_guess@@6B@
// EXTERNAL: TITANIUM 0x00665E64 ??_7Vtbl_100C2038_guess@@6B@
class Vtbl_100C2038_guess
{
public:
    Vtbl_100C2038_guess();
    virtual ~Vtbl_100C2038_guess();

    void SetWnd_guess(Wnd_guess* w);
    Rect_guess* GetRect_guess(Rect_guess* out);
    int* GetPair_guess(int* out);
    int PostRef_guess(const CXStr& name, int flag);
    int Clear_guess();
    void SyncSel_guess();
    int PostNamed063_guess(const wchar_t* name_guess, int flag_guess);
    int PutChar063_guess(wchar_t ch_guess);
    void SetFlagChar_guess(unsigned char flags_guess);
    void SetFlagCharThunk_guess(unsigned char flags_guess);
    void ImeText_guess(int flags);
    void ImeChar_guess(unsigned char flags);

    int a_guess;            // 0x04
    Wnd_guess* b_guess;     // 0x08
    Zero4_guess q_guess;    // 0x0C..0x1B
    int e_guess;            // 0x1C
    int d_guess;            // 0x20
};

// FUNCTION: TITANIUM_EQMAIN 0x10077390
// FUNCTION: TITANIUM 0x005C5120
// Replaces the edit control's selected text with the given name when a window is attached.
int Vtbl_100C2038_guess::PostRef_guess(const CXStr& name, int flag)
{
    bool on = flag != 0;
    if (b_guess != 0) {
        b_guess->ReplaceSelection_guess(name, on);
        return 0;
    }
    return 1;
}

// FUNCTION: TITANIUM_EQMAIN 0x100773F0
// FUNCTION: TITANIUM 0x005C5180
// Stores the edit window used by the IME helper; a null pointer is ignored.
void Vtbl_100C2038_guess::SetWnd_guess(Wnd_guess* w)
{
    if (w != 0) b_guess = w;
}

// FUNCTION: TITANIUM_EQMAIN 0x10077400
// FUNCTION: TITANIUM 0x005C5190
// Returns the attached window's stored x/y pair, or -1/-1 when no window is attached.
int* Vtbl_100C2038_guess::GetPair_guess(int* out)
{
    int lo = -1, hi = -1;
    if (b_guess != 0) {
        int buf[2];
        int* p = b_guess->QueryPair_guess(buf);
        lo = p[0];
        hi = p[1];
    }
    out[1] = hi;
    out[0] = lo;
    return out;
}

// FUNCTION: TITANIUM_EQMAIN 0x10077430
// FUNCTION: TITANIUM 0x005C51C0
// Returns the attached window's screen rectangle, or all -1 when no window is attached.
Rect_guess* Vtbl_100C2038_guess::GetRect_guess(Rect_guess* out)
{
    Rect_guess r;
    r.left_guess = -1;
    r.top_guess = -1;
    r.right_guess = -1;
    r.bottom_guess = -1;
    if (b_guess != 0)
        r = b_guess->GetScreenRect();
    out->right_guess = r.right_guess;
    out->top_guess = r.top_guess;
    out->bottom_guess = r.bottom_guess;
    out->left_guess = r.left_guess;
    return out;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100A94CE ImmGetContext_guess
// EXTERNAL: TITANIUM 0x005DC104 ImmGetContext_guess
extern "C" HIMC __stdcall ImmGetContext_guess(HWND hwnd);
// EXTERNAL: TITANIUM_EQMAIN 0x100A94DA ImmSetCompositionWindow_guess
// EXTERNAL: TITANIUM 0x005DC110 ImmSetCompositionWindow_guess
extern "C" BOOL __stdcall ImmSetCompositionWindow_guess(HIMC himc, LPCOMPOSITIONFORM form);
// EXTERNAL: TITANIUM_EQMAIN 0x100A94E0 ImmGetCompositionStringW_guess
// EXTERNAL: TITANIUM 0x005DC116 ImmGetCompositionStringW_guess
extern "C" LONG __stdcall ImmGetCompositionStringW_guess(HIMC himc, DWORD index, LPVOID buf, DWORD bufLen);
// EXTERNAL: TITANIUM_EQMAIN 0x100A94C2 ImmReleaseContext_guess
// EXTERNAL: TITANIUM 0x005DC0F8 ImmReleaseContext_guess
extern "C" BOOL __stdcall ImmReleaseContext_guess(HWND hwnd, HIMC himc);

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);

/* A heap buffer from the IME: the pointer at +0x00 (set by the ctor to 0), the length at +0x04. */
struct ImeBuf_guess
{
    ImeBuf_guess() { buf_guess = 0; }
    void* buf_guess;    // 0x00
    LONG len_guess;     // 0x04
};

/* The IME target: a window handle at +0x04. */
class ImeHost_guess
{
public:
    int SetCompositionWindow_guess(LONG x, LONG y);
    LONG CompositionLength_guess();
    void* CompositionWide_guess(DWORD index);
    ImeBuf_guess* CompositionAttr_guess();

    int a_guess;        // 0x00
    HWND hwnd_guess;    // 0x04
};

// FUNCTION: TITANIUM_EQMAIN 0x10077480
// FUNCTION: TITANIUM 0x005C5210
// Moves the IME composition window to the given edit position.
int ImeHost_guess::SetCompositionWindow_guess(LONG x, LONG y)
{
    COMPOSITIONFORM form_guess;
    form_guess.dwStyle = CFS_POINT;
    form_guess.ptCurrentPos.x = x;
    form_guess.ptCurrentPos.y = y;
    HIMC himc = ImmGetContext_guess(hwnd_guess);
    ImmSetCompositionWindow_guess(himc, &form_guess);
    ImmReleaseContext_guess(hwnd_guess, himc);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100774D0
// FUNCTION: TITANIUM 0x005C5260
// Reads the IME composition string as a null-terminated wide string; null if empty.
void* ImeHost_guess::CompositionWide_guess(DWORD index)
{
    void* buf = 0;
    HIMC himc = ImmGetContext_guess(hwnd_guess);
    LONG len = ImmGetCompositionStringW_guess(himc, index, 0, 0);
    if (len > 0) {
        DWORD half = (DWORD)len >> 1;
        WCHAR* wbuf = (WCHAR*)operator new((half + 1) * 2);
        ImmGetCompositionStringW_guess(himc, index, wbuf, len);
        wbuf[half] = 0;
        buf = wbuf;
    }
    ImmReleaseContext_guess(hwnd_guess, himc);
    return buf;
}

// FUNCTION: TITANIUM_EQMAIN 0x10077540
// FUNCTION: TITANIUM 0x005C52D0
// Copies the IME composition attribute bytes into a new buffer; null when empty.
ImeBuf_guess* ImeHost_guess::CompositionAttr_guess()
{
    ImeBuf_guess* out = 0;
    HIMC himc = ImmGetContext_guess(hwnd_guess);
    LONG len = ImmGetCompositionStringW_guess(himc, 0x10, 0, 0);
    if (len > 0) {
        out = new ImeBuf_guess;
        void* buf = operator new(len + 1);
        out->buf_guess = buf;
        out->len_guess = len;
        ImmGetCompositionStringW_guess(himc, 0x10, buf, len);
    }
    ImmReleaseContext_guess(hwnd_guess, himc);
    return out;
}

// FUNCTION: TITANIUM_EQMAIN 0x100775B0
// FUNCTION: TITANIUM 0x005C5340
// Returns the length in bytes of the current IME composition string.
LONG ImeHost_guess::CompositionLength_guess()
{
    HIMC himc = ImmGetContext_guess(hwnd_guess);
    LONG length = ImmGetCompositionStringW_guess(himc, 0x80, 0, 0);
    ImmReleaseContext_guess(hwnd_guess, himc);
    return length;
}

/* Suite state cell: Set18 writes the word at +0x18. */
class SuiteCell063_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10040810 SuiteCell063_guess::Set18_guess
    // EXTERNAL: TITANIUM 0x00604A10 SuiteCell063_guess::Set18_guess
    void Set18_guess(int value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10039150 SuiteCell063_guess::Flags_guess
    // EXTERNAL: TITANIUM 0x005D99D0 SuiteCell063_guess::Flags_guess
    unsigned int Flags_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100542A0 SuiteCell063_guess::Mode_guess
    // EXTERNAL: TITANIUM 0x005ACF60 SuiteCell063_guess::Mode_guess
    int Mode_guess();
};

/* The object an argument's +0x00 points at; only its +0x08 word is read. */
class SuiteOffset063_guess
{
public:
    int pad_00_guess;   // 0x00
    int pad_04_guess;   // 0x04
    int f08_guess;      // 0x08
};

/* Argument: a pointer whose target supplies the offset. */
class SuiteParam063_guess
{
public:
    SuiteOffset063_guess* f00_guess;    // 0x00
};

/* IME owner: state cell at +0x00, EditWnd at +0x08, base and pair at +0x0C..+0x14. */
class ImeOwner063_guess
{
public:
    int SetSelectionRange_guess(SuiteParam063_guess* p);
    int ApplyEditSelection_guess();
    void StoreText063_guess();
    int ImeSetFromStr_guess(CXStr* p);
    int ImeSetAttrPos_guess(CXStr* p);
    int ImeBegin_guess();
    int HandleImeComposition_guess(unsigned int flags_guess);
    int UpdateImeConversionStatus_guess();
    int EnsureImeWindow_guess(int base);

    SuiteCell063_guess* state_guess;    // 0x00
    int pad_04_guess;                   // 0x04
    EditWnd_guess* edit_guess;          // 0x08
    int base_guess;                     // 0x0C
    int x_guess;                        // 0x10
    int y_guess;
    unsigned char flag_guess;           // 0x18                        // 0x14
    CXStr name_guess;                   // 0x1C
};

/* Caller-visible view of ImeHost::CompositionLength (its body is the 0x100775B0 function above); the call stays
   out-of-line, as RefreshCall063_guess does for its members. */
class ImeLenCall063_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100775B0 ImeLenCall063_guess::CompositionLength_guess
    // EXTERNAL: TITANIUM 0x005C5340 ImeLenCall063_guess::CompositionLength_guess
    LONG CompositionLength_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x10024600 ImeStrA063_guess
// EXTERNAL: TITANIUM 0x0042E3D9 ImeStrA063_guess
CXStr ImeStrA063_guess(const void* table, const CXStr* src);
// EXTERNAL: TITANIUM_EQMAIN 0x100246A0 ImeStrB063_guess
// EXTERNAL: TITANIUM 0x004B1357 ImeStrB063_guess
CXStr ImeStrB063_guess(const CXStr& src, const void* table);
#define g_imeTableA063_guess SUITE_GLOBAL(const int, 0x00665E4C, 0x100C2020)
#define g_imeTableB063_guess SUITE_GLOBAL(const int, 0x00665E48, 0x100C201C)

// FUNCTION: TITANIUM_EQMAIN 0x100775F0
// FUNCTION: TITANIUM 0x005C5380
// Converts the IME composition text and selects its trailing marked attribute run.
int ImeOwner063_guess::ImeSetFromStr_guess(CXStr* p)
{
    if (p == 0)
        return 1;
    *p = ImeStrB063_guess(ImeStrA063_guess(&g_imeTableA063_guess, p), &g_imeTableB063_guess);
    int len = ((ImeLenCall063_guess*)this)->CompositionLength_guess();
    ImeBuf_guess* buf = ((ImeHost_guess*)this)->CompositionAttr_guess();
    int n = 0;
    int i = len;
    if (len < buf->len_guess) {
        char* chars = (char*)buf->buf_guess;
        do {
            if (chars[i] != 1)
                break;
            n++;
            i++;
        } while (i < buf->len_guess);
    }
    int x = base_guess + 1 + len;
    x_guess = x;
    y_guess = x + n;
    operator delete(buf->buf_guess);
    operator delete(buf);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10077710
// FUNCTION: TITANIUM 0x005C54A0
// Selects the whole composition range in the edit and clears the composing state.
int ImeOwner063_guess::SetSelectionRange_guess(SuiteParam063_guess* p)
{
    if (p == 0)
        return 1;
    x_guess = base_guess;
    y_guess = base_guess + (p->f00_guess ? p->f00_guess->f08_guess : 0);
    state_guess->Set18_guess(0);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10077760
// FUNCTION: TITANIUM 0x005C54F0
// Applies the stored selection start/end to the edit control when both are set.
int ImeOwner063_guess::ApplyEditSelection_guess()
{
    if (edit_guess == 0)
        return 1;
    if (x_guess != -1 && y_guess != -1)
        edit_guess->SetSel_guess(x_guess, y_guess);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10077790
// FUNCTION: TITANIUM 0x005C5520
// Caches the edit control's text and caret start before IME processing.
void ImeOwner063_guess::StoreText063_guess()
{
    if (edit_guess != 0) {
        int sel_guess = edit_guess->selStart_120_063_guess;
        base_guess = sel_guess;
        name_guess = edit_guess->GetText063_guess();
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10078270
// @early-stop: budget, diff ndiff=7, first-diff order_only
// FUNCTION: TITANIUM 0x005C6000
// Initializes the IME edit helper with no window, an unset range and zero flags.
Vtbl_100C2038_guess::Vtbl_100C2038_guess()
{
    a_guess = 0;
    b_guess = 0;
    memset(&q_guess, 0xFF, 20);     // q and e: five ints of -1
    d_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100782B0
// FUNCTION: TITANIUM 0x005C6040
// Empty destructor for the IME edit helper; no resources are released.
Vtbl_100C2038_guess::~Vtbl_100C2038_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x100782C0
// FUNCTION: TITANIUM 0x005C6050
// GENERATED: Vtbl_100C2038_guess::`scalar deleting destructor'

/* Pair accessor as the caller sees it; its body is the 0x10077400 function above. */
class VtblCall_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10077400 VtblCall_guess::GetPair_guess
    // EXTERNAL: TITANIUM 0x005C5190 VtblCall_guess::GetPair_guess
    int* GetPair_guess(int* out);
};

/* Caller-visible caret setter; its body is the 0x10077C80 function below. */
class CaretCall_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10077C80 CaretCall_guess::SetPos_guess
    // EXTERNAL: TITANIUM 0x005C5A10 CaretCall_guess::SetPos_guess
    int SetPos_guess(int x, int y);
};

/* Caret helpers; neither one touches the object's fields. */
class Caret_guess : public CaretCall_guess
{
public:
    int SetFromWnd_guess(VtblCall_guess* w);
};

/* The out-of-line body of 0x10077C80; `this` is not read. */
class CaretPos_guess
{
public:
    int SetPos_guess(int x, int y);
};

/* Object whose first int is read by the getter at 0x100542B0. */
class SuiteValue_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100542B0 SuiteValue_guess::GetHwnd_guess
    // EXTERNAL: TITANIUM 0x005ACF70 SuiteValue_guess::GetHwnd_guess
    int GetHwnd_guess();
};

/* Holds a value object and its current number; four ints. */
class SuiteRef_guess
{
public:
    SuiteRef_guess(SuiteValue_guess* value);

    SuiteValue_guess* value_guess;  // 0x00
    int number_guess;               // 0x04
    int a_guess;                    // 0x08
    int b_guess;                    // 0x0C
};

/* Two-field view of a SuiteValue: the pointer, then the number the value reports. */
class SuiteBind_guess
{
public:
    SuiteBind_guess(SuiteValue_guess* value);

    SuiteValue_guess* value_guess;  // 0x00
    int number_guess;               // 0x04
};

// FUNCTION: TITANIUM_EQMAIN 0x10077C60
// FUNCTION: TITANIUM 0x005C59F0
// Stores the suite value and the handle returned by its GetHwnd accessor.
SuiteBind_guess::SuiteBind_guess(SuiteValue_guess* value)
{
    value_guess = value;
    number_guess = value->GetHwnd_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10077C80
// FUNCTION: TITANIUM 0x005C5A10
// Moves the Win32 caret to the given coordinates.
int CaretPos_guess::SetPos_guess(int x, int y)
{
    SetCaretPos(x, y);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10077CA0
// FUNCTION: TITANIUM 0x005C5A30
// Moves the caret to the window's stored x/y, 15 pixels lower; 1 if no window.
int Caret_guess::SetFromWnd_guess(VtblCall_guess* w)
{
    if (w == 0) return 1;
    int pair[2];
    w->GetPair_guess(pair);
    SetPos_guess(pair[0], pair[1] + 0xf);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10077CF0
// FUNCTION: TITANIUM 0x005C5A80
// Stores a suite value, caches its handle, and clears the two extra reference fields.
SuiteRef_guess::SuiteRef_guess(SuiteValue_guess* value)
{
    value_guess = value;
    a_guess = 0;
    b_guess = 0;
    number_guess = value->GetHwnd_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10077D10
// FUNCTION: TITANIUM 0x005C5AA0
// Hides the edit window if present and resets the stored selection start to zero.
int Vtbl_100C2038_guess::Clear_guess()
{
    if (b_guess != 0) ((WndSlots_guess*)b_guess)->Show(0, 1);
    q_guess.x_guess = 0;
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10077810
// FUNCTION: TITANIUM 0x005C55A0
// Reads the edit's IME state and collapses its selection at the stored start.
void Vtbl_100C2038_guess::SyncSel_guess()
{
    if (b_guess != 0) {
        ((EditWnd_guess*)b_guess)->ESlot63_guess(&e_guess);
        ((EditWnd_guess*)b_guess)->SetSel_guess(q_guess.x_guess, q_guess.x_guess);
    }
}

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

/* Source record the ctor reads: bool flags at 0xDF, 0xE8, 0xE9, 0xEB, 0xEC; count at 0xF0; chunked int table
   (mask 0xF8, shift 0xFC, buckets 0x100). */
struct Ctor2018Src_guess
{
    unsigned char pad_00_guess[0xDF];
    unsigned char f_df_guess;
    unsigned char pad_e0_guess[8];
    unsigned char f_e8_guess;
    unsigned char f_e9_guess;
    unsigned char pad_ea_guess;
    unsigned char f_eb_guess;
    unsigned char f_ec_guess;
    unsigned char pad_ed_guess[3];
    int count_guess;                    // 0xF0
    unsigned char pad_f4_guess[4];
    unsigned int mask_guess;            // 0xF8
    int shift_guess;                    // 0xFC
    int** buckets_guess;                // 0x100
};

/* Chunked int array at this+4 (same layout as Vt100C2014Chunks_guess in tu_062). */
struct Ctor2018Chunk_guess
{
    int count_guess;                    // 0x00
    int chunkSize_guess;                // 0x04
    unsigned int mask_guess;            // 0x08
    int shift_guess;                    // 0x0C
    int** buckets_guess;                // 0x10
    int chunkCount_guess;               // 0x14
    unsigned char enabled_guess;        // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 Ctor2018Chunk_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x00548095 Ctor2018Chunk_guess::Assure_guess
    void Assure_guess(int wanted_guess);

    void Add_guess(int value_guess) {
        int n_guess = count_guess;
        if (n_guess >= 0) {
            Assure_guess(n_guess + 1);
            if (enabled_guess != 0)
                count_guess = n_guess + 1;
            if (enabled_guess != 0)
                buckets_guess[n_guess >> shift_guess][n_guess & mask_guess] = value_guess;
        }
    }
};

/* The list at this+0x6C: count, data, capacity, flag. */
struct Ctor2018List_guess
{
    int count_guess;                    // 0x00 (0x6C)
    void** data_guess;                  // 0x04 (0x70)
    int cap_guess;                      // 0x08 (0x74)
    unsigned char flag_guess;           // 0x0C (0x78)

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 Ctor2018List_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x00574C10 Ctor2018List_guess::Reserve_guess
    void Reserve_guess(int newCount_guess);

    Ctor2018List_guess() {
        data_guess = 0;
        count_guess = 0;
        cap_guess = 0;
        flag_guess = 1;
    }
    void Add_guess(void* item_guess) {
        int n_guess = count_guess;
        if (n_guess >= 0) {
            Reserve_guess(n_guess + 1);
            if (data_guess != 0) {
                count_guess = n_guess + 1;
                data_guess[n_guess] = item_guess;
            }
        }
    }
    ~Ctor2018List_guess() {
        if (data_guess != 0)
            delete data_guess;
    }
};

/* Base of vtable 0x100C1FF8: its ctor 0x10075AD0 takes the same argument. */
class Ctor2018Base_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10075AD0 Ctor2018Base_guess::Ctor2018Base_guess
    // EXTERNAL: TITANIUM 0x005BE2B0 Ctor2018Base_guess::Ctor2018Base_guess
    Ctor2018Base_guess(Ctor2018Src_guess* p_guess);
    virtual ~Ctor2018Base_guess() {}

    Ctor2018Chunk_guess chunk_guess;    // 0x04
    unsigned char pad_20_guess[0x40];   // 0x20..0x5F
};

/* Class of vtable 0x100C2018. */
class Ctor2018_guess : public Ctor2018Base_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100C2018 ??_7Ctor2018_guess@@6B@
    // EXTERNAL: TITANIUM 0x00665930 ??_7Ctor2018_guess@@6B@
    Ctor2018_guess(Ctor2018Src_guess* p_guess);
    virtual ~Ctor2018_guess();

    unsigned int flags_guess;           // 0x60
    unsigned char pad_64_guess[8];      // 0x64..0x6B
    Ctor2018List_guess list_guess;      // 0x6C
};

/* The sidl manager global at 0x102E2874. */
class Ctor2018Sidl_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1005B580 Ctor2018Sidl_guess::FindScreenPiece_guess
    // EXTERNAL: TITANIUM 0x005B5BE0 Ctor2018Sidl_guess::FindScreenPiece_guess
    void* FindScreenPiece_guess(unsigned int id_guess);
};
#define g_sidl063_guess SUITE_GLOBAL(Ctor2018Sidl_guess*, 0x0099D3F4, 0x102E2874)

// FUNCTION: TITANIUM_EQMAIN 0x10077100
// @early-stop: budget, structural ndiff=25, first-diff frame
// FUNCTION: TITANIUM 0x005BF8E0
// Builds a UI piece: maps SIDL option bytes to flags and resolves each referenced piece.
Ctor2018_guess::Ctor2018_guess(Ctor2018Src_guess* p_guess) : Ctor2018Base_guess(p_guess)
{
    Ctor2018Chunk_guess* chunk_p = &chunk_guess;
    Ctor2018List_guess* list_guess_p = &list_guess;
    chunk_p->Add_guess(0x26);
    if (p_guess != 0) {
        unsigned int flags = 0;
        if (p_guess->f_e8_guess != 0)
            flags = 4;
        if (p_guess->f_e9_guess != 0)
            flags |= 8;
        if (p_guess->f_eb_guess != 0)
            flags |= 0x20;
        if (p_guess->f_df_guess != 0)
            flags |= 0x40;
        if (p_guess->f_ec_guess != 0)
            flags |= 0x200;
        flags_guess |= flags;
        for (int i = 0; i < p_guess->count_guess; i++) {
            list_guess_p->Add_guess(g_sidl063_guess->FindScreenPiece_guess((unsigned int)p_guess->buckets_guess[i >> p_guess->shift_guess][i & p_guess->mask_guess]));
        }
    }
}

/* Base with a non-virtual dtor (0x100753A0); its own fields fill the first 0x6C bytes. */
class SuiteBase_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100753A0 ??1SuiteBase_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005BDB80 ??1SuiteBase_guess@@QAE@XZ
    ~SuiteBase_guess();
    unsigned char pad_guess[0x6C];
};

/* Owns a heap buffer at +0x70; ints at +0x6C and +0x74. */
class SuiteBuf_guess : public SuiteBase_guess
{
public:
    ~SuiteBuf_guess();
    void* Free_guess(unsigned char flags);  // scalar deleting body: dtor, then delete if flags & 1
    int f6c_guess;          // 0x6C
    void* buf_guess;        // 0x70
    int f74_guess;          // 0x74
};

// FUNCTION: TITANIUM_EQMAIN 0x10077280
// FUNCTION: TITANIUM 0x005BFA60
// Deleting destructor for a suite buffer: destroys it, then frees it when bit 0 is set.
void* SuiteBuf_guess::Free_guess(unsigned char flags)
{
    this->SuiteBuf_guess::~SuiteBuf_guess();
    if (flags & 1) operator delete(this);
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x100772A0
// FUNCTION: TITANIUM 0x005BFA80
// Releases the owned buffer and clears its pointer, length and capacity.
SuiteBuf_guess::~SuiteBuf_guess()
{
    if (buf_guess != 0) delete buf_guess;
    buf_guess = 0;
    f74_guess = 0;
    f6c_guess = 0;
}

/* Value, number, two zeroed ints, two unset ints, a zeroed flag, a CXStr (its inline dtor gives the EH state). */
class SuiteCell_guess
{
public:
    SuiteCell_guess(SuiteValue_guess* value);
    void Reset_guess();

    SuiteValue_guess* value_guess;  // 0x00
    int number_guess;               // 0x04
    int a_guess;                    // 0x08
    int b_guess;                    // 0x0C
    int c_guess;                    // 0x10 (not set by the ctor)
    int d_guess;                    // 0x14 (not set by the ctor)
    bool flag_guess;                // 0x18
    CXStr name_guess;               // 0x1C
};

// FUNCTION: TITANIUM_EQMAIN 0x10077360
// FUNCTION: TITANIUM 0x005C50F0
// Clears the suite cell's state word and releases its stored name string.
void SuiteCell_guess::Reset_guess()
{
    a_guess = 0;
    name_guess.~CXStr();
}

// FUNCTION: TITANIUM_EQMAIN 0x10077300
// FUNCTION: TITANIUM 0x005C5090
// Creates a suite cell for a value, caches its handle, and clears state and name.
SuiteCell_guess::SuiteCell_guess(SuiteValue_guess* value)
    : value_guess(value), a_guess(0), b_guess(0), flag_guess(false), name_guess()
{
    number_guess = value_guess->GetHwnd_guess();
}

/* A CXStr built from a wide-string buffer (its constructor is 0x100434C0). */
struct CXStrWide_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x100434C0 CXStrWide_guess::CXStrWide_guess
    // EXTERNAL: TITANIUM 0x00571F00 CXStrWide_guess::CXStrWide_guess
    CXStrWide_guess(const wchar_t* text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 CXStrWide_guess::Probe_guess
    // EXTERNAL: TITANIUM 0x00572860 CXStrWide_guess::Probe_guess
    int Probe_guess(int which_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10077840
// FUNCTION: TITANIUM 0x005C55D0
// Adapter that converts a wide name to CXStr before the selection replace.
int Vtbl_100C2038_guess::PostNamed063_guess(const wchar_t* name_guess, int flag_guess)
{
    CXStrWide_guess text_guess(name_guess);
    return PostRef_guess(text_guess, flag_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10077A70
// FUNCTION: TITANIUM 0x005C5800
// Inserts a single typed wide character into the edit, then re-caches the edit text.
int Vtbl_100C2038_guess::PutChar063_guess(wchar_t ch_guess)
{
    wchar_t text_guess[2];
    text_guess[0] = ch_guess;
    text_guess[1] = 0;
    int result = PostNamed063_guess(text_guess, 1);
    ((ImeOwner063_guess*)this)->StoreText063_guess();
    return result;
}

// FUNCTION: TITANIUM_EQMAIN 0x10077D40
// FUNCTION: TITANIUM 0x005C5AD0
// Shows the IME input mode in the edit: Chinese or English marker by flag bit 0.
void Vtbl_100C2038_guess::SetFlagChar_guess(unsigned char flags_guess)
{
    if (b_guess != 0) {
        int buf_guess[2];   /* 8 bytes: four WCHARs */
        unsigned short ch_guess = (flags_guess & 1) ? 0x4E2D : 0x82F1;
        wsprintfW((LPWSTR)buf_guess, L"%lc", ch_guess);
        CXStrWide_guess name_guess((const wchar_t*)buf_guess);
        ((EditWnd_guess*)b_guess)->ESlot63_guess((int*)&name_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10077DE0
// FUNCTION: TITANIUM 0x005C5B70
// Linker thunk: a bare jmp to SetFlagChar_guess with the same this and argument (tail call).
void Vtbl_100C2038_guess::SetFlagCharThunk_guess(unsigned char flags_guess)
{
    return SetFlagChar_guess(flags_guess);
}

/* Caller-visible views of the two members the refresh calls (their bodies are the 0x10077810 and
   0x10077390 functions above); the calls stay out-of-line. */
class RefreshCall063_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10077810 RefreshCall063_guess::SyncSel_guess
    // EXTERNAL: TITANIUM 0x005C55A0 RefreshCall063_guess::SyncSel_guess
    void SyncSel_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10077390 RefreshCall063_guess::PostRef_guess
    // EXTERNAL: TITANIUM 0x005C5120 RefreshCall063_guess::PostRef_guess
    int PostRef_guess(const CXStr& name, int flag);
};

/* The owner `this` for the refresh: CompositionWide reads it as the IME host, SyncSel and PostRef
   as the Vtbl object at the same address. */
class ImeRefresh063_guess
{
public:
    int Refresh_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100778B0
// FUNCTION: TITANIUM 0x005C5640
// Converts the composition text and selects from the first converted attribute run.
int ImeOwner063_guess::ImeSetAttrPos_guess(CXStr* p)
{
    if (p == 0)
        return 1;
    *p = ImeStrB063_guess(ImeStrA063_guess(&g_imeTableA063_guess, p), &g_imeTableB063_guess);
    int idx = -1;
    ImeBuf_guess* buf = ((ImeHost_guess*)this)->CompositionAttr_guess();
    int count = 0;
    for (int i = 0; i < buf->len_guess; i++) {
        if (((char*)buf->buf_guess)[i] == 1 || ((char*)buf->buf_guess)[i] == 3) {
            if (idx == -1)
                idx = i;
            count++;
        }
    }
    if (idx == -1)
        idx = ((ImeLenCall063_guess*)this)->CompositionLength_guess();
    int x = base_guess + 1 + idx;
    x_guess = x;
    y_guess = x + count;
    operator delete(buf->buf_guess);
    operator delete(buf);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100779E0
// FUNCTION: TITANIUM 0x005C5770
// Re-reads the IME composition string and posts it to the edit after syncing selection.
int ImeRefresh063_guess::Refresh_guess()
{
    void* buf = ((ImeHost_guess*)this)->CompositionWide_guess(0x800);
    CXStrWide_guess name_guess((const wchar_t*)buf);
    delete buf;
    ((RefreshCall063_guess*)this)->SyncSel_guess();
    ((RefreshCall063_guess*)this)->PostRef_guess(name_guess, 1);
    return 0;
}
/* Caller-visible view of 0x10077760 (the body is ImeOwner063_guess::ApplyEditSelection_guess above); the original
   calls it out of line, so the call goes through this declaration. */
class ImeFinish063_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10077760 ImeFinish063_guess::ApplyEditSelection_guess
    // EXTERNAL: TITANIUM 0x005C54F0 ImeFinish063_guess::ApplyEditSelection_guess
    int ApplyEditSelection_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10077AB0
// FUNCTION: TITANIUM 0x005C5840
// Begins IME composition: reads the composing text and applies the mode-specific range.
int ImeOwner063_guess::ImeBegin_guess()
{
    int result = 0;
    y_guess = -1;
    x_guess = -1;
    ((RefreshCall063_guess*)this)->SyncSel_guess();
    if (state_guess->Flags_guess() & 0x10000) {
        state_guess->Set18_guess(1);
        void* buf = ((ImeHost_guess*)this)->CompositionWide_guess(8);
        CXStrWide_guess name((const wchar_t*)buf);
        delete buf;
        if (name.Probe_guess(0) == 0) {
            int mode = state_guess->Mode_guess();
            if (mode == 3)
                SetSelectionRange_guess((SuiteParam063_guess*)&name);
            else if (mode == 6)
                ImeSetAttrPos_guess(&name);
            else if (mode == 5 || mode == 4)
                ImeSetFromStr_guess(&name);
            ((RefreshCall063_guess*)this)->PostRef_guess(name, 0);
            ((ImeFinish063_guess*)this)->ApplyEditSelection_guess();
        } else {
            result = 1;
        }
        return result;
    }
    return 1;
}

/* Out-of-line views of this owner's members that 0x10077BD0 calls: 0x10077790 (not in this file yet), 0x100779E0
   (Refresh) and 0x10077AB0 (ImeBegin). The calls stay out-of-line. */
class ImeCall063_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10077790 ImeCall063_guess::FUN_10077790_guess
    // EXTERNAL: TITANIUM 0x005C5520 ImeCall063_guess::FUN_10077790_guess
    void FUN_10077790_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100779E0 ImeCall063_guess::Refresh_guess
    // EXTERNAL: TITANIUM 0x005C5770 ImeCall063_guess::Refresh_guess
    int Refresh_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10077AB0 ImeCall063_guess::ImeBegin_guess
    // EXTERNAL: TITANIUM 0x005C5840 ImeCall063_guess::ImeBegin_guess
    int ImeBegin_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10077BD0
// FUNCTION: TITANIUM 0x005C5960
// Handles IME composition for the active edit field: begins composition and commits the result string.
int ImeOwner063_guess::HandleImeComposition_guess(unsigned int flags_guess)
{
    if (flag_guess == 0) {
        ((ImeCall063_guess*)this)->FUN_10077790_guess();
        int pair_guess[2];
        ((VtblCall_guess*)this)->GetPair_guess(pair_guess);
    }
    do {
        if ((flags_guess & 0x800) != 0) {
            flag_guess = 0;
            ((ImeCall063_guess*)this)->Refresh_guess();
            ((ImeCall063_guess*)this)->FUN_10077790_guess();
        } else if ((flags_guess & 8) != 0) {
            flag_guess = 1;
            if (((ImeCall063_guess*)this)->ImeBegin_guess() != 0)
                break;
        }
        if (flags_guess == 0)
            break;
        return 0;
    } while (0);
    flag_guess = 0;
    ((RefreshCall063_guess*)this)->SyncSel_guess();
    if (state_guess->Mode_guess() == 3)
        state_guess->Set18_guess(0);
    return 1;
}
// EXTERNAL: TITANIUM_EQMAIN 0x100A94E6 ImmGetOpenStatus_guess
// EXTERNAL: TITANIUM 0x005DC11C ImmGetOpenStatus_guess
extern "C" BOOL __stdcall ImmGetOpenStatus_guess(HIMC himc);

/* The edit window's slot 63 (+0xFC) as the text setter: takes a CXStr by reference. */
class EditText063_guess
{
public:
    virtual void T00_guess(); virtual void T01_guess(); virtual void T02_guess(); virtual void T03_guess();
    virtual void T04_guess(); virtual void T05_guess(); virtual void T06_guess(); virtual void T07_guess();
    virtual void T08_guess(); virtual void T09_guess(); virtual void T10_guess(); virtual void T11_guess();
    virtual void T12_guess(); virtual void T13_guess(); virtual void T14_guess(); virtual void T15_guess();
    virtual void T16_guess(); virtual void T17_guess(); virtual void T18_guess(); virtual void T19_guess();
    virtual void T20_guess(); virtual void T21_guess(); virtual void T22_guess(); virtual void T23_guess();
    virtual void T24_guess(); virtual void T25_guess(); virtual void T26_guess(); virtual void T27_guess();
    virtual void T28_guess(); virtual void T29_guess(); virtual void T30_guess(); virtual void T31_guess();
    virtual void T32_guess(); virtual void T33_guess(); virtual void T34_guess(); virtual void T35_guess();
    virtual void T36_guess(); virtual void T37_guess(); virtual void T38_guess(); virtual void T39_guess();
    virtual void T40_guess(); virtual void T41_guess(); virtual void T42_guess(); virtual void T43_guess();
    virtual void T44_guess(); virtual void T45_guess(); virtual void T46_guess(); virtual void T47_guess();
    virtual void T48_guess(); virtual void T49_guess(); virtual void T50_guess(); virtual void T51_guess();
    virtual void T52_guess(); virtual void T53_guess(); virtual void T54_guess(); virtual void T55_guess();
    virtual void T56_guess(); virtual void T57_guess(); virtual void T58_guess(); virtual void T59_guess();
    virtual void T60_guess(); virtual void T61_guess(); virtual void T62_guess();
    virtual void SetText_guess(const CXStrWide_guess& text);
};


// FUNCTION: TITANIUM_EQMAIN 0x10077DF0
// FUNCTION: TITANIUM 0x005C5B80
// Shows a hiragana or katakana character in the IME input-mode indicator, or 'A' when the IME is closed.
void Vtbl_100C2038_guess::ImeText_guess(int flags)
{
    if (b_guess != 0) {
        HIMC himc = ImmGetContext_guess((HWND)a_guess);
        BOOL open = ImmGetOpenStatus_guess(himc);
        ImmReleaseContext_guess((HWND)a_guess, himc);
        WCHAR code;
        if (open != 0) {
            if ((flags & 2) == 0 || (flags & 3) == 0)
                code = 0x3042;
            else
                code = 0x30a2;
        } else {
            code = 0x41;
        }
        int buf[2];
        wsprintfW((WCHAR*)buf, L"%lc", code);
        ((EditText063_guess*)b_guess)->SetText_guess((const wchar_t*)buf);
    }
}


// FUNCTION: TITANIUM_EQMAIN 0x10077ED0
// FUNCTION: TITANIUM 0x005C5C60
// Shows a Hangul syllable in the IME input-mode indicator when Korean input is active, otherwise 'A'.
void Vtbl_100C2038_guess::ImeChar_guess(unsigned char flags)
{
    if (b_guess != 0) {
        int buf[1];
        WCHAR code = (flags & 1) ? 0xAC00 : 0x41;
        wsprintfW((WCHAR*)buf, L"%lc", code);
        CXStrWide_guess name((const wchar_t*)buf);
        ((EditWnd_guess*)b_guess)->ESlot63_guess((int*)&name);
    }
}

/* The edit's rect setter (0x0059FB00) takes the four-int rect by pointer; the call stays out-of-line. */
class EditRect063_guess
{
public:
    // EXTERNAL: TITANIUM 0x0059FB00 EditRect063_guess::SetRect_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 EditRect063_guess::SetRect_guess
    void SetRect_guess(Zero4_guess* rect);
};

/* Caller-visible view of 0x005C51C0 (the body is Vtbl_100C2038_guess::GetRect_guess above); the call stays out-of-line. */
class RectCall063_guess
{
public:
    // EXTERNAL: TITANIUM 0x005C51C0 RectCall063_guess::GetRect_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10077430 RectCall063_guess::GetRect_guess
    void GetRect_guess(Rect_guess* out);
};

/* Caret placement owner: state cell at +0x00, EditWnd at +0x08, the rect view at +0x0C. */
class CaretPlace063_guess
{
public:
    int Place_guess();

    SuiteCell063_guess* state_guess;    // 0x00
    int pad_04_guess;                   // 0x04
    EditWnd_guess* edit_guess;          // 0x08
    RectCall063_guess* view_guess;      // 0x0C
};

// FUNCTION: TITANIUM_EQMAIN 0x10077F70
// FUNCTION: TITANIUM 0x005C5D00
// Moves the IME input-mode indicator beside the edit field and sizes it to the field's height.
int CaretPlace063_guess::Place_guess()
{
    if (view_guess != 0 && edit_guess != 0) {
        Zero4_guess pos_guess;
        Rect_guess rect_guess;
        view_guess->GetRect_guess(&rect_guess);
        int height_guess = rect_guess.bottom_guess - rect_guess.top_guess;
        int ext_guess;
        switch (state_guess->Mode_guess()) {
        case 3:
            ext_guess = 0x19;
            break;
        case 4:
            ext_guess = 0x19;
            break;
        case 5:
            ext_guess = 0x19;
            break;
        case 6:
            ext_guess = 0x19;
            break;
        default:
            break;
        }
        pos_guess.y_guess = rect_guess.top_guess;
        pos_guess.w_guess = rect_guess.top_guess + height_guess;
        pos_guess.x_guess = rect_guess.left_guess - ext_guess - 5;
        if (pos_guess.x_guess < 0)
            pos_guess.x_guess = rect_guess.right_guess + 5;
        pos_guess.z_guess = ext_guess + pos_guess.x_guess;
        ((EditRect063_guess*)edit_guess)->SetRect_guess(&pos_guess);
        return 0;
    }
    return 1;
}

/* Out-of-line views of the Vtbl members and FUN_10077F70 that the dispatch calls; the calls stay out-of-line. */
class ImeKey063_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10077D10 ImeKey063_guess::Clear_guess
    // EXTERNAL: TITANIUM 0x005C5AA0 ImeKey063_guess::Clear_guess
    int Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10077D40 ImeKey063_guess::SetFlagChar_guess
    // EXTERNAL: TITANIUM 0x005C5AD0 ImeKey063_guess::SetFlagChar_guess
    void SetFlagChar_guess(unsigned int flags_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10077DE0 ImeKey063_guess::SetFlagCharThunk_guess
    // EXTERNAL: TITANIUM 0x005C5B70 ImeKey063_guess::SetFlagCharThunk_guess
    void SetFlagCharThunk_guess(unsigned int flags_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10077DF0 ImeKey063_guess::ImeText_guess
    // EXTERNAL: TITANIUM 0x005C5B80 ImeKey063_guess::ImeText_guess
    void ImeText_guess(unsigned int flags_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10077ED0 ImeKey063_guess::ImeChar_guess
    // EXTERNAL: TITANIUM 0x005C5C60 ImeKey063_guess::ImeChar_guess
    void ImeChar_guess(unsigned int flags_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10077F70 ImeKey063_guess::FUN_10077F70_guess
    // EXTERNAL: TITANIUM 0x005C5D00 ImeKey063_guess::FUN_10077F70_guess
    int FUN_10077F70_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x100A94EC ImmGetConversionStatus_guess
// EXTERNAL: TITANIUM 0x005DC122 ImmGetConversionStatus_guess
extern "C" BOOL __stdcall ImmGetConversionStatus_guess(HIMC himc, LPDWORD conversion_guess, LPDWORD sentence_guess);

// FUNCTION: TITANIUM_EQMAIN 0x10078030
// FUNCTION: TITANIUM 0x005C5DC0
// Refreshes the IME input-mode indicator from the conversion status, choosing the display for the active mode.
int ImeOwner063_guess::UpdateImeConversionStatus_guess()
{
    HIMC himc = ImmGetContext_guess(((ImeHost_guess*)this)->hwnd_guess);
    if (himc != 0) {
        DWORD conversion_guess;
        DWORD sentence_guess;
        ImmGetConversionStatus_guess(himc, &conversion_guess, &sentence_guess);
        ImmReleaseContext_guess(((ImeHost_guess*)this)->hwnd_guess, himc);
        switch (state_guess->Mode_guess()) {
        case 5:
            ((ImeKey063_guess*)this)->SetFlagChar_guess(conversion_guess);
            ((ImeKey063_guess*)this)->FUN_10077F70_guess();
            return 0;
        case 4:
            ((ImeKey063_guess*)this)->SetFlagCharThunk_guess(conversion_guess);
            ((ImeKey063_guess*)this)->FUN_10077F70_guess();
            return 0;
        case 6:
            ((ImeKey063_guess*)this)->ImeText_guess(conversion_guess);
            ((ImeKey063_guess*)this)->FUN_10077F70_guess();
            return 0;
        case 3:
            ((ImeKey063_guess*)this)->ImeChar_guess(conversion_guess);
            ((ImeKey063_guess*)this)->FUN_10077F70_guess();
            return 0;
        default:
            ((ImeKey063_guess*)this)->Clear_guess();
            ((ImeKey063_guess*)this)->FUN_10077F70_guess();
            return 0;
        }
    }
    return 1;
}

/* Zeroed 16-byte rectangle passed to the window ctor; no destructor, so the temporary needs no EH cleanup. */
struct Zero4Rect063_guess
{
    Zero4Rect063_guess() { l_guess = 0; t_guess = 0; r_guess = 0; b_guess = 0; }
    int l_guess, t_guess, r_guess, b_guess;
};

/* A 0x124-byte window (the Vt100C0E50 class built by 0x1005D300): slots 0..48 from WndSlots_guess (Show at 48),
   slot 61 (+0xF4) takes the template; flags at +0x64, an int at +0x7C, a byte at +0x11E. */
class LabelWnd063_guess : public WndSlots_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D300 LabelWnd063_guess::LabelWnd063_guess
    // EXTERNAL: TITANIUM 0x005BD730 LabelWnd063_guess::LabelWnd063_guess
    LabelWnd063_guess(void* parent_guess, int id_guess, const Zero4Rect063_guess& rect_guess);
    virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess(); virtual void Slot52_guess();
    virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess(); virtual void Slot56_guess();
    virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess(); virtual void Slot60_guess();
    virtual void Slot61_guess(void* template_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D200 LabelWnd063_guess::Set11E_guess
    // EXTERNAL: TITANIUM 0x005BD670 LabelWnd063_guess::Set11E_guess
    void Set11E_guess(char v);

    unsigned char pad04_guess[0x64 - 0x04];     // 0x04
    unsigned int f64_guess;                     // 0x64
    unsigned char pad68_guess[0x7C - 0x68];     // 0x68
    int f7c_guess;                              // 0x7C
    unsigned char pad80_guess[0x11E - 0x80];    // 0x80
    char f11e_guess;                            // 0x11E
    unsigned char pad11f_guess[0x124 - 0x11F];  // 0x11F
};

/* The SIDL template manager: FindTemplate takes the name and returns the template. */
struct SidlManager063_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10059D80 SidlManager063_guess::FindTemplate_guess
    // EXTERNAL: TITANIUM 0x005B4530 SidlManager063_guess::FindTemplate_guess
    void* FindTemplate_guess(const CXStr& name_guess);
};
#define g_sidlMgr063_guess SUITE_GLOBAL(SidlManager063_guess*, 0x0099D3F4, 0x102E2874)

// FUNCTION: TITANIUM_EQMAIN 0x10078120
// @early-stop: tiebreak, diff ndiff=21, first-diff shape
// FUNCTION: TITANIUM 0x005C5EB0
// Creates the IME input-mode indicator on first use and shows it while the IME context is active.
int ImeOwner063_guess::EnsureImeWindow_guess(int base)
{
    if (base == 0)
        return 1;
    if (state_guess->Mode_guess() != 3) {
        ((ImeKey063_guess*)this)->Clear_guess();
        return 1;
    }
    base_guess = base;
    if (edit_guess == 0) {
        edit_guess = (EditWnd_guess*)new LabelWnd063_guess(0, 0, Zero4Rect063_guess());
        {
            CXStr name_guess("WDT_Inner");
            ((LabelWnd063_guess*)edit_guess)->Slot61_guess(g_sidlMgr063_guess->FindTemplate_guess(name_guess));
        }
        ((LabelWnd063_guess*)edit_guess)->f64_guess |= 0x40;
        ((LabelWnd063_guess*)edit_guess)->f64_guess &= 0xFFFFFBFF;
        ((LabelWnd063_guess*)edit_guess)->f7c_guess = -1;
        ((LabelWnd063_guess*)edit_guess)->Set11E_guess(1);
    }
    UpdateImeConversionStatus_guess();
    ((LabelWnd063_guess*)edit_guess)->Show(1, 1);
    return 0;
}
