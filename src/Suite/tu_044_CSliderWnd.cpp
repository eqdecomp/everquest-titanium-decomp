// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Suite B object (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
#include "titanium/wnd_views.h"

/* Four ints: the rectangle filled by virtual slot 57 (0xE4) and returned by value (hidden pointer, ret 4). */
struct SuiteSliderRect_guess {
    int left;
    int top;
    int right;
    int bottom;
};

/* The 16-byte rect CXWnd's constructor takes by value; the user copy ctor and empty dtor make the argument a
   named temporary (as tu_036). */
struct SuiteSliderRectArg_guess : SuiteSliderRect_guess {
    SuiteSliderRectArg_guess(const SuiteSliderRectArg_guess& other_guess) : SuiteSliderRect_guess(other_guess) {}
    ~SuiteSliderRectArg_guess() {}
};

/* CXWnd: the base of CSliderWnd. Its 0x11C bytes are the window's. CXWnd's constructor is (parent, id, rect by
   value); the callee cleans 24 bytes. Virtual destructor and the Push helper of its 0xCC int list (0x10053D80). */
struct CXWndBaseSlider_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10050740 CXWndBaseSlider_guess::CXWndBaseSlider_guess
    // EXTERNAL: TITANIUM 0x005A1290 CXWndBaseSlider_guess::CXWndBaseSlider_guess
    CXWndBaseSlider_guess(CXWnd* parent_guess, int id_guess, SuiteSliderRectArg_guess rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1CXWndBaseSlider_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A0940 ??1CXWndBaseSlider_guess@@UAE@XZ
    virtual ~CXWndBaseSlider_guess();
    char pad_004_guess[0x64 - 0x004];
    unsigned int windowStyle_guess;     // 0x64: CXWnd's WindowStyle
    char pad_068_guess[0x11C - 0x068];
    // EXTERNAL: TITANIUM_EQMAIN 0x10053D80 CXWndBaseSlider_guess::Push_guess
    // EXTERNAL: TITANIUM 0x0059B7B0 CXWndBaseSlider_guess::Push_guess
    void Push_guess(int value_guess);
};

/* A mouse point (the first stack argument of HandleLButtonUp). */
struct SuiteSliderPoint_guess {
    int x;
    int y;
};

/* The block at 0x11C: a string handle and ten ints, 0x2C bytes (as tu_003's CopyBlock). The default ctor zeroes it. */
struct SuiteBlockSlider_guess {
    CXStr name_0000_guess;              // 0x00
    int values_0004_guess[10];          // 0x04

    SuiteBlockSlider_guess() {
        for (int i = 0; i < 10; i++) {
            values_0004_guess[i] = 0;
        }
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x100036F0 SuiteBlockSlider_guess::CopyFrom_guess
    // EXTERNAL: TITANIUM 0x00435AC2 SuiteBlockSlider_guess::CopyFrom_guess
    SuiteBlockSlider_guess* CopyFrom_guess(const SuiteBlockSlider_guess* source_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C740 SuiteBlockSlider_guess::GetPair_guess
    // EXTERNAL: TITANIUM 0x0059CDB0 SuiteBlockSlider_guess::GetPair_guess
    SuiteSliderPoint_guess* GetPair_guess(SuiteSliderPoint_guess* out_guess);
};

struct SuiteSliderChild_guess;

/* The sub-object at init+0x6C: the block at +4, three child pointers at +0x30, +0x34, +0x38. */
struct SuiteSliderSub_guess {
    char pad_000_guess[0x04];
    SuiteBlockSlider_guess block_004_guess;     // 0x04
    SuiteSliderChild_guess* child_030_guess;    // 0x30
    SuiteSliderChild_guess* child_034_guess;    // 0x34
    SuiteSliderChild_guess* child_038_guess;    // 0x38
};

/* The constructor's init data: the sub-object pointer at +0x6C. */
struct SuiteSliderInit_guess {
    char pad_000_guess[0x6C];
    SuiteSliderSub_guess* sub_06C_guess;        // 0x6C
};

/* CSliderWnd's vtable 0x100C16D0 (70 slots; only its constructor and virtual destructor are written here). */
// EXTERNAL: TITANIUM_EQMAIN 0x100C16D0 ??_7SuiteSliderDtor_guess@@6B@
// EXTERNAL: TITANIUM 0x006656A0 ??_7SuiteSliderDtor_guess@@6B@
struct SuiteSliderDtor_guess : CXWndBaseSlider_guess {
    SuiteBlockSlider_guess block_11C_guess;     // 0x11C
    SuiteSliderChild_guess* child_148_guess;    // 0x148
    SuiteSliderChild_guess* child_14C_guess;    // 0x14C
    SuiteSliderChild_guess* child_150_guess;    // 0x150
    int value_154_guess;                        // 0x154
    int field_158_guess;                        // 0x158
    int field_15C_guess;                        // 0x15C
    int thumb_160_guess;                        // 0x160
    int field_164_guess;                        // 0x164
    int offset_168_guess;                       // 0x168
    unsigned char flag_16c_guess;               // 0x16C
    unsigned char flag_16d_guess;               // 0x16D

    SuiteSliderDtor_guess(CXWnd* parent_guess, int id_guess,
        const SuiteSliderRectArg_guess& rect_guess, const SuiteSliderInit_guess* init_guess);
    virtual ~SuiteSliderDtor_guess();
    void* ScalarDelete_guess(unsigned char flags);
    // EXTERNAL: TITANIUM_EQMAIN 0x1006BA30 SuiteSliderDtor_guess::SetStepCountExternal_guess
    // EXTERNAL: TITANIUM 0x005BD180 SuiteSliderDtor_guess::SetStepCountExternal_guess
    void SetStepCountExternal_guess(int count);
    // EXTERNAL: TITANIUM_EQMAIN 0x1006B5C0 SuiteSliderDtor_guess::SetValueExternal_guess
    // EXTERNAL: TITANIUM 0x005BCD10 SuiteSliderDtor_guess::SetValueExternal_guess
    bool SetValueExternal_guess(int value);
};

// FUNCTION: TITANIUM_EQMAIN 0x1006B3A0
// FUNCTION: TITANIUM 0x005BCAD0
// Destroys the slider window; base-class destructors perform the actual cleanup.
SuiteSliderDtor_guess::~SuiteSliderDtor_guess() {
}

/* The 8-byte member at 0x11C. Its getter (0x1004C740) writes a point to the caller's buffer and returns it. */
struct SuitePairHolder_guess {
    char pad_000_guess[4];
    void* record_004_guess;                 // 0x04
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C740 SuitePairHolder_guess::GetPair_guess
    // EXTERNAL: TITANIUM 0x0059CDB0 SuitePairHolder_guess::GetPair_guess
    SuiteSliderPoint_guess* GetPair_guess(SuiteSliderPoint_guess* out);
};

/* A child window; only its size fields at 0x24 and 0x28 are read. */
struct SuiteSliderChild_guess {
    char pad_000_guess[0x24];
    int field_24_guess;                 // 0x24
    int field_28_guess;                 // 0x28

    // EXTERNAL: TITANIUM_EQMAIN 0x10074400 SuiteSliderChild_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005B1910 SuiteSliderChild_guess::Draw_guess
    int Draw_guess(const SuiteSliderRect_guess& rect, const SuiteSliderRect_guess& clip, int color, unsigned int alpha);
};

/* CSliderWnd (vtable 100C16D0). Slots 0..57 are declared so slot 57 sits at 0xE4. Fields at 0x14C..0x168. */
class SuiteSlider_guess {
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
    virtual int HandleLButtonDown_guess(const SuiteSliderPoint_guess* pt, unsigned int flags);
    virtual int HandleLButtonUp_guess(const SuiteSliderPoint_guess* pt, unsigned int flags);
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
    virtual void Slot57_guess(SuiteSliderRect_guess* out);

    char pad_004_guess[0x28 - 4];
    CSidlScreenWndVirtuals_guess* parent_028_guess; // 0x28
    char pad_02C_guess[0x40 - 0x2C];
    int field_040_guess;                        // 0x40
    char pad_044_guess[0x48 - 0x44];
    int field_048_guess;                        // 0x48
    char pad_04C_guess[0x5D - 0x4C];
    unsigned char flag_5D_guess;                // 0x5D
    char pad_05E_guess[0x11C - 0x5E];
    union {
        SuitePairHolder_guess holder_11C_guess; // 0x11C
        struct {
            char pad_11C_guess[4];
            SuiteSliderChild_guess* child_120_guess; // 0x120
        };
    };
    SuiteSliderChild_guess* child_124_guess;    // 0x124
    SuiteSliderChild_guess* child_128_guess;    // 0x128
    SuiteSliderChild_guess* child_12C_guess;    // 0x12C
    SuiteSliderChild_guess* child_130_guess;    // 0x130
    char pad_134_guess[0x148 - 0x134];
    SuiteSliderChild_guess* child_148_guess;    // 0x148
    SuiteSliderChild_guess* child_14C_guess;    // 0x14C
    SuiteSliderChild_guess* child_150_guess;    // 0x150
    int value_154_guess;                        // 0x154
    int field_158_guess;                        // 0x158
    int field_15C_guess;                        // 0x15C
    int thumb_160_guess;                        // 0x160
    char pad_164_guess[0x168 - 0x164];
    int offset_168_guess;                       // 0x168
    bool flag_16C_guess;                        // 0x16C
    bool flag_16D_guess;                        // 0x16D

    int GetValue_guess() const;
    bool SetValue_guess(int value);
    // EXTERNAL: TITANIUM_EQMAIN 0x1006B5C0 SuiteSlider_guess::SetValueExternal_guess
    // EXTERNAL: TITANIUM 0x005BCD10 SuiteSlider_guess::SetValueExternal_guess
    bool SetValueExternal_guess(int value);
    bool SetValueFromPos_guess(int pos);
    SuiteSliderRect_guess GetRect_guess();
    SuiteSliderRect_guess GetRect2_guess();
    void UpdateThumb_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1006B410 SuiteSlider_guess::UpdateThumbExternal_guess
    // EXTERNAL: TITANIUM 0x005BCB50 SuiteSlider_guess::UpdateThumbExternal_guess
    void UpdateThumbExternal_guess();
    void NotifyParent_guess();

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D050 SuiteSlider_guess::GetClientClipRect_guess
    // EXTERNAL: TITANIUM 0x0059D6C0 SuiteSlider_guess::GetClientClipRect_guess
    SuiteSliderRect_guess GetClientClipRect_guess() const;
    void Draw_guess();
    SuiteSliderRect_guess* GetRectOut_guess(SuiteSliderRect_guess* out);
    SuiteSliderRect_guess* GetRectPtr_guess(SuiteSliderRect_guess* out);
    void Draw2_guess();
    void Draw3_guess();
    void RecalcLayout_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1006B710 SuiteSlider_guess::Draw3Status_guess
    // EXTERNAL: TITANIUM 0x005BCE60 SuiteSlider_guess::Draw3Status_guess
    int Draw3Status_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1006B520 SuiteSlider_guess::Draw1Status_guess
    // EXTERNAL: TITANIUM 0x005BCC60 SuiteSlider_guess::Draw1Status_guess
    int Draw1Status_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1006B560 SuiteSlider_guess::Draw2Status_guess
    // EXTERNAL: TITANIUM 0x005BCCA0 SuiteSlider_guess::Draw2Status_guess
    int Draw2Status_guess();
    int DrawTail_guess();
    int DrawAll_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1006B9B0 SuiteSlider_guess::RefreshSteps_guess
    // EXTERNAL: TITANIUM 0x005BD100 SuiteSlider_guess::RefreshSteps_guess
    void RefreshSteps_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1006B450 SuiteSlider_guess::GetValueExternal_guess
    // EXTERNAL: TITANIUM 0x005BCB90 SuiteSlider_guess::GetValueExternal_guess
    int GetValueExternal_guess() const;
    void SetStepCount_guess(int count);
};

// FUNCTION: TITANIUM_EQMAIN 0x1006B410
// FUNCTION: TITANIUM 0x005BCB50
// Positions the slider thumb along the track to match the current step value.
void SuiteSlider_guess::UpdateThumb_guess() {
    thumb_160_guess = field_158_guess * value_154_guess / (field_15C_guess - 1);
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B430
// FUNCTION: TITANIUM 0x005BCB70
// Sends the slider's new value to its parent as a window notification.
void SuiteSlider_guess::NotifyParent_guess() {
    if (parent_028_guess != 0) {
        parent_028_guess->WndNotification((CXWnd*)this, 0xe, (void*)value_154_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B450
// FUNCTION: TITANIUM 0x005BCB90
// Returns the slider's current step value.
int SuiteSlider_guess::GetValue_guess() const {
    return value_154_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B460
// @early-stop: budget, structural ndiff=18, first-diff shape
// FUNCTION: TITANIUM 0x005BCBA0
// Returns the layout rectangle of the slider's left-hand track end piece.
SuiteSliderRect_guess SuiteSlider_guess::GetRect_guess() {
    SuiteSliderRect_guess local;
    Slot57_guess(&local);
    local.bottom = child_14C_guess->field_28_guess + local.top;
    SuiteSliderRect_guess out;
    out.top = local.top + offset_168_guess;
    out.left = local.left;
    out.right = child_14C_guess->field_24_guess + local.left;
    out.bottom = local.bottom + offset_168_guess;
    return out;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B4C0
// @early-stop: budget, structural ndiff=18, first-diff shape
// FUNCTION: TITANIUM 0x005BCC00
// Returns the layout rectangle of the slider's right-hand track end piece.
SuiteSliderRect_guess SuiteSlider_guess::GetRect2_guess() {
    SuiteSliderRect_guess local;
    Slot57_guess(&local);
    local.bottom = child_150_guess->field_28_guess + local.top;
    SuiteSliderRect_guess out;
    out.top = local.top + offset_168_guess;
    out.right = local.right;
    out.left = local.right - child_150_guess->field_24_guess;
    out.bottom = local.bottom + offset_168_guess;
    return out;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B520
// FUNCTION: TITANIUM 0x005BCC60
void SuiteSlider_guess::Draw_guess() {
    SuiteSliderRect_guess rect = GetRect_guess();
    SuiteSliderChild_guess* child = child_14C_guess;
    child->Draw_guess(rect, GetClientClipRect_guess(), -1, 0xff000000);
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B560
// FUNCTION: TITANIUM 0x005BCCA0
void SuiteSlider_guess::Draw2_guess() {
    SuiteSliderRect_guess rect = GetRect2_guess();
    SuiteSliderChild_guess* child = child_150_guess;
    child->Draw_guess(rect, GetClientClipRect_guess(), -1, 0xff000000);
}

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

// FUNCTION: TITANIUM_EQMAIN 0x1006B5A0
// FUNCTION: TITANIUM 0x005BCCF0
// Frees the slider window after destruction when the delete flag is set.
void* SuiteSliderDtor_guess::ScalarDelete_guess(unsigned char flags) {
    this->SuiteSliderDtor_guess::~SuiteSliderDtor_guess();
    if (flags & 1) operator delete(this);
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B5C0
// FUNCTION: TITANIUM 0x005BCD10
// Clamps a requested slider step into range, moves the thumb, and reports any change.
bool SuiteSlider_guess::SetValue_guess(int value) {
    bool changed = false;
    if (value < 0) {
        value = 0;
    } else if (value >= field_15C_guess) {
        value = field_15C_guess - 1;
    }
    if (value_154_guess != value) {
        value_154_guess = value;
        UpdateThumbExternal_guess();
        changed = true;
    }
    return changed;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B600
// FUNCTION: TITANIUM 0x005BCD50
// Returns the middle stretchable segment of the slider track between the end pieces.
SuiteSliderRect_guess* SuiteSlider_guess::GetRectOut_guess(SuiteSliderRect_guess* out) {
    SuiteSliderRect_guess r;
    Slot57_guess(&r);
    r.bottom = child_148_guess->field_28_guess + r.top;
    r.left = GetRect_guess().right;
    r.right = GetRect2_guess().left;
    r.top += offset_168_guess;
    r.bottom += offset_168_guess;
    out->left = r.left;
    out->top = r.top;
    out->right = r.right;
    out->bottom = r.bottom;
    return out;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B680
// FUNCTION: TITANIUM 0x005BCDD0
// Returns the thumb rectangle, displaced along the track by the current slider value.
SuiteSliderRect_guess* SuiteSlider_guess::GetRectPtr_guess(SuiteSliderRect_guess* out) {
    SuiteSliderRect_guess r;
    GetRectOut_guess(&r);
    SuiteSliderPoint_guess pt;
    r.bottom = holder_11C_guess.GetPair_guess(&pt)->y + r.top;
    r.left += thumb_160_guess;
    r.right = holder_11C_guess.GetPair_guess(&pt)->x + r.left;
    out->left = r.left;
    out->top = r.top;
    out->right = r.right;
    out->bottom = r.bottom;
    return out;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B6F0
// FUNCTION: TITANIUM 0x005BCE40
// Converts a pixel offset along the track into a slider step and applies it.
bool SuiteSlider_guess::SetValueFromPos_guess(int pos) {
    return SetValueExternal_guess(field_15C_guess * pos / field_158_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B710
// FUNCTION: TITANIUM 0x005BCE60
// Draws the slider track's middle, stretchable segment within the client clip area.
void SuiteSlider_guess::Draw3_guess() {
    SuiteSliderRect_guess rect;
    GetRectOut_guess(&rect);
    SuiteSliderChild_guess* child = child_148_guess;
    child->Draw_guess(rect, GetClientClipRect_guess(), -1, 0xff000000);
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B750
// FUNCTION: TITANIUM 0x005BCEA0
// Draws the slider thumb using the texture for its current hover and pressed state.
int SuiteSlider_guess::DrawTail_guess() {
    SuiteSliderRect_guess rect;
    GetRectPtr_guess(&rect);
    bool pressed = flag_16D_guess;
    SuiteSliderChild_guess* child;
    if (!flag_5D_guess) {
        child = child_12C_guess;
    } else {
        if (flag_16C_guess) {
            child = 0;
            if (pressed) child = child_130_guess;
            if (child == 0) child = child_124_guess;
        } else {
            child = 0;
            if (pressed) child = child_128_guess;
        }
    }
    if (child == 0) child = child_120_guess;
    return child->Draw_guess(rect, GetClientClipRect_guess(), -1, 0xff000000);
}

/* The window manager: the window that holds the capture at 0x48, its count at 0x6C. */
struct SuiteSliderWndMgr_guess {
    char pad_000_guess[0x48];
    void* captured_048_guess;           // 0x48
    char pad_04C_guess[0x6C - 0x4C];
    int count_06c_guess;                // 0x6C
};

/* The UI singleton at 0x102E27EC: its first field points at the manager. */
struct SuiteSliderUi_guess {
    SuiteSliderWndMgr_guess* wndMgr_guess; // 0x00
};

#define g_pSuiteSliderUi_guess SUITE_GLOBAL(SuiteSliderUi_guess*, 0x0099D334, 0x102E27EC)

// FUNCTION: TITANIUM_EQMAIN 0x1006B7D0
// @early-stop: budget, structural ndiff=7, first-diff shape
// FUNCTION: TITANIUM 0x005BCF20
// Starts a drag on the thumb, or jumps the slider to a clicked point on the track.
int SuiteSlider_guess::HandleLButtonDown_guess(const SuiteSliderPoint_guess* pt, unsigned int flags) {
    SuiteSliderRect_guess rect;
    SuiteSliderRect_guess* r = GetRectPtr_guess(&rect);
    if (pt->x >= r->left && pt->x < r->right && pt->y >= r->top && pt->y < r->bottom) {
        flag_16C_guess = true;
        SuiteSliderWndMgr_guess* mgr = g_pSuiteSliderUi_guess->wndMgr_guess;
        if (mgr->captured_048_guess != this) {
            mgr->count_06c_guess = 1;
        } else {
            mgr->count_06c_guess++;
        }
        mgr->captured_048_guess = this;
        return 0;
    }
    r = GetRectOut_guess(&rect);
    if (pt->x >= r->left && pt->x < r->right && pt->y >= r->top && pt->y < r->bottom && !flag_16C_guess) {
        SuiteSliderWndMgr_guess* mgr = g_pSuiteSliderUi_guess->wndMgr_guess;
        if (mgr->captured_048_guess != this) {
            mgr->count_06c_guess = 1;
        } else {
            mgr->count_06c_guess++;
        }
        mgr->captured_048_guess = this;
        r = GetRectOut_guess(&rect);
        int pos_guess = pt->x;
        pos_guess -= r->left;
        if (SetValueFromPos_guess(pos_guess)) {
            NotifyParent_guess();
        }
        flag_16C_guess = true;
        flag_16D_guess = true;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B8C0
// FUNCTION: TITANIUM 0x005BD010
// Finishes a slider drag and releases the captured mouse; the pressed look clears only when outside the thumb.
int SuiteSlider_guess::HandleLButtonUp_guess(const SuiteSliderPoint_guess* pt, unsigned int flags) {
    SuiteSliderRect_guess rect;
    SuiteSliderRect_guess* r = GetRectPtr_guess(&rect);
    if (pt->x < r->left || pt->x >= r->right || pt->y < r->top || pt->y >= r->bottom) {
        flag_16D_guess = false;
    }
    flag_16C_guess = false;
    SuiteSliderWndMgr_guess* mgr = g_pSuiteSliderUi_guess->wndMgr_guess;
    if (mgr->captured_048_guess == this) {
        if (--mgr->count_06c_guess <= 0) {
            mgr->captured_048_guess = 0;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006B9B0
// FUNCTION: TITANIUM 0x005BD100
// Recomputes the slider's track length and vertical centering after layout, then moves the thumb.
void SuiteSlider_guess::RecalcLayout_guess() {
    SuiteSliderRect_guess rect;
    GetRectOut_guess(&rect);
    field_158_guess = rect.right - rect.left;
    offset_168_guess = (field_048_guess - child_148_guess->field_28_guess - field_040_guess) / 2;
    UpdateThumbExternal_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1006BA00
// FUNCTION: TITANIUM 0x005BD150
// Draw in order; the first negative status is returned as is, else the tail draw's status.
int SuiteSlider_guess::DrawAll_guess() {
    int status_guess = Draw3Status_guess();
    if (status_guess < 0) return status_guess;
    status_guess = Draw1Status_guess();
    if (status_guess < 0) return status_guess;
    status_guess = Draw2Status_guess();
    if (status_guess < 0) return status_guess;
    return DrawTail_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1006BA60
// @early-stop: tiebreak, diff ndiff=10, first-diff order_only
// FUNCTION: TITANIUM 0x005BD1B0
// Builds a slider window from its init data, giving it ten steps and an initial value of zero.
SuiteSliderDtor_guess::SuiteSliderDtor_guess(CXWnd* parent_guess, int id_guess,
    const SuiteSliderRectArg_guess& rect_guess, const SuiteSliderInit_guess* init_guess)
    : CXWndBaseSlider_guess(parent_guess, id_guess, rect_guess)
{
    SuiteSliderPoint_guess p1_guess;
    SuiteSliderPoint_guess p2_guess;
    if (init_guess != 0 && init_guess->sub_06C_guess != 0) {
        Push_guess(0xf);
        windowStyle_guess |= 0x400;
        block_11C_guess.CopyFrom_guess(&init_guess->sub_06C_guess->block_004_guess);
        child_148_guess = init_guess->sub_06C_guess->child_030_guess;
        child_150_guess = init_guess->sub_06C_guess->child_034_guess;
        child_14C_guess = init_guess->sub_06C_guess->child_038_guess;
        SuiteSliderChild_guess* c150_guess = child_150_guess;
        int* width150_guess = &c150_guess->field_24_guess;
        SuiteSliderPoint_guess* r1_guess = block_11C_guess.GetPair_guess(&p1_guess);
        if (r1_guess->x > *width150_guess) {
            int* widthThis_guess = &child_150_guess->field_24_guess;
            SuiteSliderPoint_guess* r2_guess = block_11C_guess.GetPair_guess(&p2_guess);
            field_164_guess = r2_guess->x - *widthThis_guess;
        } else {
            field_164_guess = 0;
        }
        offset_168_guess = 0;
        flag_16c_guess = 0;
        flag_16d_guess = 0;
        SetStepCountExternal_guess(10);
        SetValueExternal_guess(0);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1006BA30
// @early-stop: budget, structural ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005BD180
// Sets the number of slider steps, refreshes the scale, and reapplies the current value.
void SuiteSlider_guess::SetStepCount_guess(int count) {
    if (count < 2) {
        count = 2;
    }
    field_15C_guess = count;
    RefreshSteps_guess();
    SetValueExternal_guess(GetValueExternal_guess());
}

/* A window-sized object with a CXStr at 0x15C (the class is not known yet). */
struct TextAt15C_guess {
    char pad_000_guess[0x15C];
    CXStr text_guess;                   // 0x15C

    CXStr GetText_guess() const;
};

// FUNCTION: TITANIUM_EQMAIN 0x1006BBC0
// FUNCTION: TITANIUM 0x005BBB70
// Text getter returning this object's stored CXStr; no further game meaning is evident.
CXStr TextAt15C_guess::GetText_guess() const {
    return text_guess;
}

/* CTabWnd: only the counts at 0x124 and 0x134 are read. */
struct SuiteTabWnd_guess {
    char pad_000_guess[0x124];
    int numTabs_guess;                  // 0x124
    char pad_128_guess[0x134 - 0x128];
    int currentTabIndex_guess;          // 0x134

    int GetNumTabs_guess() const;
    int GetCurrentTabIndex_guess() const;
};

// FUNCTION: TITANIUM_EQMAIN 0x1006BC00
// FUNCTION: TITANIUM 0x005BBBB0
// Returns the number of tabs in the tab window.
int SuiteTabWnd_guess::GetNumTabs_guess() const {
    return numTabs_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006BC10
// FUNCTION: TITANIUM 0x005BBBC0
// Returns the index of the currently selected tab.
int SuiteTabWnd_guess::GetCurrentTabIndex_guess() const {
    return currentTabIndex_guess;
}
