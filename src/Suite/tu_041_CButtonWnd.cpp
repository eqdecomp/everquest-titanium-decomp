// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 41 (TU map).
#include "suite/suite.h"
#include "eqmain/types.h"

// Global operator delete of this image (a jump to free), declared without <new>.
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p_guess);

/* CButtonWnd's layout to +0x129 (Checked at +0x128 is a pad here); a base-size tail would move the field. */
struct CButtonWndView041_guess : CXWnd {
    /*0x11C*/ unsigned char flags_11C_guess;      /* bit 0: left press armed, bit 1: right press armed (guess) */
    /*0x11D*/ unsigned char pad_11D[0x128 - 0x11D];
    /*0x128*/ unsigned char pad_128;
    /*0x129*/ unsigned char mouseOverCopy_guess;

    int OnProcessFrame();
    int HandleLButtonUp_guess(int* point_guess, unsigned int flags_guess);
    int HandleRButtonUp_guess(int* point_guess, unsigned int flags_guess);
};

/* An 8-byte pair the two pointer arguments of the full constructor copy into the object. */
struct BtnPoint_guess {
    int x_guess;
    int y_guess;
};

/* a 2-int member whose default constructor clears it (0x12C). */
struct BtnPairZero_guess {
    int x_guess;
    int y_guess;
    BtnPairZero_guess() { x_guess = 0; y_guess = 0; }
};

/* a 4-int member whose default constructor clears it (0x140, stored high to low). */
struct BtnRectZero_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;
    BtnRectZero_guess() { bottom_guess = 0; right_guess = 0; top_guess = 0; left_guess = 0; }
    void Set_guess(int left, int top, int right, int bottom) {
        left_guess = left;
        top_guess = top;
        right_guess = right;
        bottom_guess = bottom;
    }
};

/* The CXRect the base constructor takes by value; its user copy ctor and empty dtor make the argument a named
 * temporary (as tu_036, tu_047). */
struct BtnRect041_guess : CXRect {
    BtnRect041_guess(const BtnRect041_guess& other_guess) : CXRect(other_guess) {}
    ~BtnRect041_guess() {}
};

/* Ten colours (0x158), zeroed by the default constructor: the member is constructed before the body runs. */
struct BtnColors041_guess {
    unsigned long values_guess[10];
    BtnColors041_guess() {
        for (int i_guess = 0; i_guess < 10; ++i_guess)
            values_guess[i_guess] = 0;
    }
    unsigned long& operator[](int i_guess) { return values_guess[i_guess]; }
};

/* The window manager's vtable (slot 0x104) and the object pointed to by the global at 0x102E27EC. */
struct WndMgrVtbl_guess {
    void* slots_000_guess[0x41];
    void* slot_104_guess;
};
struct WndMgr_guess {
    WndMgrVtbl_guess* vftable;
};
#define g_wndMgrRoot_guess SUITE_GLOBAL(WndMgr_guess*, 0x0099D334, 0x102E27EC)

/* CXWnd's constructor and virtual destructor (vtable 0x100C0510). */
struct CXWndCtor041_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10050740 CXWndCtor041_guess::CXWndCtor041_guess
    // EXTERNAL: TITANIUM 0x005A1290 CXWndCtor041_guess::CXWndCtor041_guess
    CXWndCtor041_guess(CXWnd* parent_guess, int id_guess, BtnRect041_guess rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1CXWndCtor041_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A0940 ??1CXWndCtor041_guess@@UAE@XZ
    virtual ~CXWndCtor041_guess();
};

/* The full button window (vtable 0x100C1570, 0x180 bytes); its ten colours live at 0x158. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C1570 ??_7CButtonWnd_guess@@6B@
// EXTERNAL: TITANIUM 0x00665420 ??_7CButtonWnd_guess@@6B@
class CButtonWnd_guess : public CXWndCtor041_guess {
public:
    CButtonWnd_guess(CXWnd* parent_guess, int id_guess, const BtnRect041_guess& rect_guess);
    CButtonWnd_guess(CXWnd* parent_guess, int id_guess, const BtnRect041_guess* rect_guess,
        const BtnPoint_guess* point1_guess, const BtnPoint_guess* point2_guess,
        unsigned long color0_guess, unsigned long color1_guess, unsigned long color2_guess,
        unsigned long color3_guess, unsigned long color4_guess, unsigned long color5_guess,
        unsigned long color6_guess, unsigned long color7_guess, unsigned long color8_guess,
        unsigned long color9_guess);
    virtual ~CButtonWnd_guess();
    void* ScalarDelete_guess(unsigned char flags_guess);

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
    /*0x12C*/ BtnPairZero_guess pos_12C_guess;
    /*0x134*/ int field_134_guess;
    /*0x138*/ int field_138_guess;
    /*0x13C*/ int field_13C_guess;
    /*0x140*/ BtnRectZero_guess rect_140_guess;
    /*0x150*/ int field_150_guess;
    /*0x154*/ CXStr text_154_guess;
    /*0x158*/ BtnColors041_guess colors_158_guess;
};

// FUNCTION: TITANIUM_EQMAIN 0x1006A500
// Constructs a button window from just a rectangle, with zeroed position points and no color arguments.
CButtonWnd_guess::CButtonWnd_guess(CXWnd* parent_guess, int id_guess,
    const BtnRect041_guess& rect_guess)
    : CXWndCtor041_guess(parent_guess, id_guess, rect_guess)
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
    void* slot_guess = g_wndMgrRoot_guess->vftable->slot_104_guess;
    field_129_guess = 0;
    field_68_guess = slot_guess;
    field_13C_guess = -1;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006A630
// @early-stop: tiebreak, diff ndiff=4, first-diff shape
// FUNCTION: TITANIUM 0x005BAE00
// Constructs a button window from explicit corner points and a ten-entry color set for specialized buttons.
CButtonWnd_guess::CButtonWnd_guess(CXWnd* parent_guess, int id_guess,
    const BtnRect041_guess* rect_guess, const BtnPoint_guess* point1_guess,
    const BtnPoint_guess* point2_guess, unsigned long color0_guess,
    unsigned long color1_guess, unsigned long color2_guess, unsigned long color3_guess,
    unsigned long color4_guess, unsigned long color5_guess, unsigned long color6_guess,
    unsigned long color7_guess, unsigned long color8_guess, unsigned long color9_guess)
    : CXWndCtor041_guess(parent_guess, id_guess, *rect_guess)
{
    pos_12C_guess.x_guess = point1_guess->x_guess;
    pos_12C_guess.y_guess = point1_guess->y_guess;
    field_134_guess = point2_guess->x_guess;
    field_138_guess = point2_guess->y_guess;
    rect_140_guess.Set_guess(0, 0, 0, 0);
    colors_158_guess[0] = color0_guess;
    colors_158_guess[2] = color2_guess;
    colors_158_guess[1] = color1_guess;
    colors_158_guess[4] = color4_guess;
    colors_158_guess[3] = color3_guess;
    colors_158_guess[5] = color5_guess;
    colors_158_guess[7] = color7_guess;
    colors_158_guess[6] = color6_guess;
    field_150_guess = 0x30;
    colors_158_guess[9] = color9_guess;
    colors_158_guess[8] = color8_guess;
    field_11C_guess = 0;
    field_124_guess = 0;
    field_128_guess = 0;
    field_120_guess = 1;
    void* slot_guess = g_wndMgrRoot_guess->vftable->slot_104_guess;
    field_129_guess = 0;
    field_68_guess = slot_guess;
    field_13C_guess = -1;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006A7D0
// FUNCTION: TITANIUM 0x005BAFA0
// Empty button-window destructor: it only runs the base window's teardown.
CButtonWnd_guess::~CButtonWnd_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1006A840
// FUNCTION: TITANIUM 0x005BB010
// Per-frame button update: runs base frame processing, then records whether the mouse is over it.
int CButtonWndView041_guess::OnProcessFrame()
{
    int ret = -1;
    if (CXWnd::OnProcessFrame() >= 0) {
        mouseOverCopy_guess = MouseOver;
        ret = 0;
    }
    return ret;
}

/* Parent window's slots this TU calls, in CSidlScreenWnd vtable order: Slot32_guess is WndNotification (+0x80). */
struct CButtonParentSlots_guess {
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
    virtual int Slot32_guess(void* sender, unsigned int message, void* data);   /* +0x80: WndNotification, callee pops 12 */
};

/* CXRect::PtInRect, inline (the header's CXRect has no methods). */
static inline bool PtInRect_guess(const CXRect& rect_guess, const int* point_guess)
{
    return point_guess[0] >= rect_guess.left && point_guess[0] < rect_guess.right
        && point_guess[1] >= rect_guess.top && point_guess[1] < rect_guess.bottom;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006A870
// FUNCTION: TITANIUM 0x005BB040
// Completes a left-click over the button, notifying its parent with 0x17 when enabled.
int CButtonWndView041_guess::HandleLButtonUp_guess(int* point_guess, unsigned int flags_guess)
{
    if (flags_11C_guess & 1) {
        CXRect rect_guess = GetScreenRect();
        unsigned int hi_guess = flags_guess >> 16;
        if (PtInRect_guess(rect_guess, point_guess) && hi_guess != 1
            && pParentWindow != 0 && Enabled != 0) {
            ((CButtonParentSlots_guess*)pParentWindow)->Slot32_guess((CXWnd*)this, 0x17, 0);
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006A8F0
// FUNCTION: TITANIUM 0x005BB0C0
// Completes a right-click over the button, notifying its parent with 0x18 when enabled.
int CButtonWndView041_guess::HandleRButtonUp_guess(int* point_guess, unsigned int flags_guess)
{
    if (flags_11C_guess & 2) {
        CXRect rect_guess = GetScreenRect();
        unsigned int hi_guess = flags_guess >> 16;
        if (PtInRect_guess(rect_guess, point_guess) && hi_guess != 1
            && pParentWindow != 0 && Enabled != 0) {
            ((CButtonParentSlots_guess*)pParentWindow)->Slot32_guess((CXWnd*)this, 0x18, 0);
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006A970
// FUNCTION: TITANIUM 0x005BB140
// Sets or clears the button's checked flag, leaving it unchanged when it already matches.
void CButtonWnd::SetCheck(bool checked)
{
    if (Checked != checked)
        Checked = checked;
}

// Scalar deleting destructor: run the virtual destructor, then release the object when flag 1 is set.
// FUNCTION: TITANIUM_EQMAIN 0x1006AAC0
// Deleting destructor for the button window: destroys it and frees it when the low flag bit is set.
void* CButtonWnd_guess::ScalarDelete_guess(unsigned char flags_guess)
{
    this->CButtonWnd_guess::~CButtonWnd_guess();
    if (flags_guess & 1)
        operator delete(this);
    return this;
}

/* The request record: type at +8 (0x17 loads), the name at +0xF0, ten template ids at +0x114. */
struct TemplateRequest041_guess {
    /*0x000*/ unsigned char pad_000[0x08];
    /*0x008*/ int type_08_guess;
    /*0x00C*/ unsigned char pad_00C[0xF0 - 0x0C];
    /*0x0F0*/ CXStr name_0F0_guess;
    /*0x0F4*/ unsigned char pad_0F4[0x114 - 0x0F4];
    /*0x114*/ unsigned int ids_114_guess[10];
};

/* The owner: a name at +0x74, ten template pointers at +0x158. */
struct SlotPanel041_guess {
    /*0x000*/ unsigned char pad_000[0x74];
    /*0x074*/ CXStr name_074_guess;
    /*0x078*/ unsigned char pad_078[0x158 - 0x78];
    /*0x158*/ void* templates_158_guess[10];

    // EXTERNAL: TITANIUM_EQMAIN 0x1004FC30 SlotPanel041_guess::Prepare_guess
    // EXTERNAL: TITANIUM 0x005A0780 SlotPanel041_guess::Prepare_guess
    void Prepare_guess(TemplateRequest041_guess* req);
    void Load_guess(TemplateRequest041_guess* req);
};

/* The global's class: its lookup by XML id (one argument). */
struct TemplateFinder041_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A050 TemplateFinder041_guess::FindTemplateByXmlId2_guess
    // EXTERNAL: TITANIUM 0x005B47A0 TemplateFinder041_guess::FindTemplateByXmlId2_guess
    void* FindTemplateByXmlId2_guess(unsigned int id);
};
#define g_templateFinder041_guess SUITE_GLOBAL(TemplateFinder041_guess*, 0x0099D3F4, 0x102E2874)



// FUNCTION: TITANIUM_EQMAIN 0x1006A9A0
// FUNCTION: TITANIUM 0x005BB170
// Loads a button's SIDL template: copies the object name and resolves its ten animation templates.
void SlotPanel041_guess::Load_guess(TemplateRequest041_guess* req)
{
    Prepare_guess(req);
    if (req->type_08_guess == 0x17) {
        name_074_guess = req->name_0F0_guess;
        templates_158_guess[0] = g_templateFinder041_guess->FindTemplateByXmlId2_guess(req->ids_114_guess[0]);
        templates_158_guess[1] = g_templateFinder041_guess->FindTemplateByXmlId2_guess(req->ids_114_guess[1]);
        templates_158_guess[2] = g_templateFinder041_guess->FindTemplateByXmlId2_guess(req->ids_114_guess[2]);
        templates_158_guess[4] = g_templateFinder041_guess->FindTemplateByXmlId2_guess(req->ids_114_guess[4]);
        templates_158_guess[3] = g_templateFinder041_guess->FindTemplateByXmlId2_guess(req->ids_114_guess[3]);
        templates_158_guess[5] = g_templateFinder041_guess->FindTemplateByXmlId2_guess(req->ids_114_guess[5]);
        templates_158_guess[6] = g_templateFinder041_guess->FindTemplateByXmlId2_guess(req->ids_114_guess[6]);
        templates_158_guess[7] = g_templateFinder041_guess->FindTemplateByXmlId2_guess(req->ids_114_guess[7]);
        templates_158_guess[9] = g_templateFinder041_guess->FindTemplateByXmlId2_guess(req->ids_114_guess[9]);
        templates_158_guess[8] = g_templateFinder041_guess->FindTemplateByXmlId2_guess(req->ids_114_guess[8]);
    }
}
