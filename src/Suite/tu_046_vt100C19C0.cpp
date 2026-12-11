// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 46 (TU map).
#include "suite/suite.h"
#include "eqmain/types.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

struct BtnPoint046_guess;

/* Base of the class below: its constructor is FUN_1006A630 and its virtual destructor FUN_1006A7D0 (vtable eqmain 0x100C1570). */
class CButtonWnd_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1006A630 CButtonWnd_guess::CButtonWnd_guess
    // EXTERNAL: TITANIUM 0x005BAE00 CButtonWnd_guess::CButtonWnd_guess
    CButtonWnd_guess(CXWnd* parent_guess, int id_guess, const CXRect* rect_guess,
        const BtnPoint046_guess* point1_guess, const BtnPoint046_guess* point2_guess,
        unsigned long color0_guess, unsigned long color1_guess, unsigned long color2_guess,
        unsigned long color3_guess, unsigned long color4_guess, unsigned long color5_guess,
        unsigned long color6_guess, unsigned long color7_guess, unsigned long color8_guess,
        unsigned long color9_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1006A7D0 ??1CButtonWnd_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005BAFA0 ??1CButtonWnd_guess@@UAE@XZ
    virtual ~CButtonWnd_guess();
};

/* The block at +0x154: a string handle and ten ints, copied by the helper at 0x100036F0. */
struct SuiteBlock_guess
{
    int name_0000_guess;            // 0x00
    int values_0004_guess[10];      // 0x04

    // EXTERNAL: TITANIUM_EQMAIN 0x100036F0 SuiteBlock_guess::CopyFrom_guess
    // EXTERNAL: TITANIUM 0x00435AC2 SuiteBlock_guess::CopyFrom_guess
    SuiteBlock_guess* CopyFrom_guess(const SuiteBlock_guess* source_guess);
};

/* The default block this object resets to (a private .data object of the original object). */
SuiteBlock_guess g_defaultBlock_guess;

/* The window manager's mouse-capture slot at +0x48 and its capture count at +0x6C. */
struct WndCounter_guess
{
    char pad_0000_guess[0x48];
    void* captured_0048_guess;          // 0x48
    char pad_004C_guess[0x20];
    int count_006c_guess;               // 0x6C
};

#define g_wndCounterRoot_guess SUITE_GLOBAL(WndCounter_guess**, 0x0099D334, 0x102E27EC)

/* A string handle at +0x74: its rep is released by CXStr::FreeRep (0x100432C0), the field itself is `this`. */
struct StrHandle046_guess
{
    void* rep_0000_guess;                   // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x100432C0 StrHandle046_guess::FreeRep_guess
    // EXTERNAL: TITANIUM 0x00571D00 StrHandle046_guess::FreeRep_guess
    void FreeRep_guess(void* rep_guess);
};

/* The chunked int array at +0xCC: count +0, chunk size +4, mask +8, shift +0xC, chunk pointers +0x10,
   chunk count +0x14, enabled +0x18 (the same layout as StringChunkArray010_guess). */
struct ChunkArray046_guess
{
    int count_0000_guess;                   // 0x00
    int chunkSize_0004_guess;               // 0x04
    unsigned int mask_0008_guess;           // 0x08
    int shift_000c_guess;                   // 0x0C
    int** chunks_0010_guess;                // 0x10
    int chunkCount_0014_guess;              // 0x14
    char enabled_0018_guess;                // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 ChunkArray046_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x00407279 ChunkArray046_guess::Assure_guess
    void Assure_guess(int wanted_guess);

    // Records one more entry (value 0xd) at the current count; the store happens only while enabled.
    void AppendThirteen_guess()
    {
        int index_guess = count_0000_guess;
        if (index_guess >= 0) {
            Assure_guess(index_guess + 1);
            if (enabled_0018_guess != 0)
                count_0000_guess = index_guess + 1;
            if (enabled_0018_guess != 0)
                chunks_0010_guess[index_guess >> shift_000c_guess][index_guess & mask_0008_guess] = 0xd;
        }
    }
};

/* The object at +0x124: its notify method, given the window (callee pops 4). */
struct Owner124_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10052A10 Owner124_guess::Notify_guess
    // EXTERNAL: TITANIUM 0x005A20B0 Owner124_guess::Notify_guess
    void Notify_guess(CXWnd* wnd_guess);
};

/* The parent window's vtable: slots 0..31 are placeholders, slot 32 (0x80) is WndNotification. */
struct ParentView_guess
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
    virtual int WndNotification(CXWnd* sender, unsigned int message, void* data);   /* 0x80 */
};

/* Vtable eqmain 0x100C19C0. Fields: handle at 0x74, chunk array at 0xCC, flag at 0x120, default block at 0x154. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C19C0 ??_7Vtbl_100C19C0_guess@@6B@
// EXTERNAL: TITANIUM 0x00666DE8 ??_7Vtbl_100C19C0_guess@@6B@
class Vtbl_100C19C0_guess : public CButtonWnd_guess
{
public:
    Vtbl_100C19C0_guess(CXWnd* parent_guess, int id_guess, const CXRect* rect_guess,
        const BtnPoint046_guess* point1_guess, const BtnPoint046_guess* point2_guess,
        unsigned long color0_guess, unsigned long color1_guess, unsigned long color2_guess,
        unsigned long color3_guess, unsigned long color4_guess, unsigned long color5_guess,
        unsigned long color6_guess, unsigned long color7_guess, unsigned long color8_guess,
        unsigned long color9_guess);
    virtual ~Vtbl_100C19C0_guess();
    void Reset_guess();
    void ResetDefault_guess();
    int HandleLButtonDown_guess(void* event_guess, unsigned int flags_guess);
    int HandleMouseMove_guess(const int* pt_guess, unsigned int flags_guess);
    int HandleLButtonUp_guess(const int* pt_guess, unsigned int flags_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D020 Vtbl_100C19C0_guess::CopyChildState_guess
    // EXTERNAL: TITANIUM 0x0059D690 Vtbl_100C19C0_guess::CopyChildState_guess
    void CopyChildState_guess();

private:
    char pad_004_guess[0x028 - 0x004];      // 0x004..0x027
    ParentView_guess* parent_028_guess;     // 0x028
    char pad_02C_guess[0x074 - 0x02C];      // 0x02C..0x073
    StrHandle046_guess handle_074_guess;    // 0x074
    char pad_078_guess[0x0CC - 0x078];      // 0x078..0x0CB
    ChunkArray046_guess chunks_0CC_guess;   // 0x0CC..0x0E7
    char pad_0E8_guess[0x11C - 0x0E8];      // 0x0E8..0x11B
    unsigned int flags_11C_guess;           // 0x11C
    unsigned char flag_120_guess;           // 0x120
    char pad_121_guess[0x03];               // 0x121..0x123
    Owner124_guess* owner_124_guess;        // 0x124
    bool checked_128_guess;                 // 0x128
    char pad_129_guess[0x2B];               // 0x129..0x153
    SuiteBlock_guess block_154_guess;       // 0x154
    bool field_180_guess;                   // 0x180
};

// FUNCTION: TITANIUM_EQMAIN 0x1006CD10
// FUNCTION: TITANIUM 0x005D95C0
// Empty destructor stub; no per-instance cleanup is performed in this function.
Vtbl_100C19C0_guess::~Vtbl_100C19C0_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1006CD20
// UI reset: brings the button's settings back to the shared default unless its default flag is set.
void Vtbl_100C19C0_guess::Reset_guess()
{
    if (flag_120_guess == 0)
        block_154_guess.CopyFrom_guess(&g_defaultBlock_guess);
}

// Drag over the button while pressed: inside its screen rect show the toggled state, outside the saved one.
// FUNCTION: TITANIUM_EQMAIN 0x1006CD40
// FUNCTION: TITANIUM 0x005D95F0
// During a held press, shows the button as toggled while the pointer is inside and restores it outside.
int Vtbl_100C19C0_guess::HandleMouseMove_guess(const int* pt_guess, unsigned int flags_guess)
{
    if (flags_11C_guess & 3) {
        CXRect rc_guess = reinterpret_cast<CXWnd*>(this)->GetScreenRect();
        if (pt_guess[0] >= rc_guess.left && pt_guess[0] < rc_guess.right
            && pt_guess[1] >= rc_guess.top && pt_guess[1] < rc_guess.bottom) {
            reinterpret_cast<CButtonWnd*>(this)->SetCheck(!field_180_guess);
            return 0;
        }
        reinterpret_cast<CButtonWnd*>(this)->SetCheck(field_180_guess);
    }
    return 0;
}

// Press: save the checked state, set the mouse flag, toggle the check and record the capture.
// FUNCTION: TITANIUM_EQMAIN 0x1006CDB0
// FUNCTION: TITANIUM 0x005D9660
// Starts a button press: saves the checked state, flips the button's look and captures the mouse.
int Vtbl_100C19C0_guess::HandleLButtonDown_guess(void* event_guess, unsigned int flags_guess)
{
    field_180_guess = checked_128_guess;
    flags_11C_guess |= 1;
    reinterpret_cast<CButtonWnd*>(this)->SetCheck(checked_128_guess == 0);
    WndCounter_guess* counter_guess = *g_wndCounterRoot_guess;
    if (counter_guess->captured_0048_guess != this)
        counter_guess->count_006c_guess = 1;
    else
        ++counter_guess->count_006c_guess;
    counter_guess->captured_0048_guess = this;
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006CE20
// FUNCTION: TITANIUM 0x005D96D0
// GENERATED: Vtbl_100C19C0_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x1006CE40
// FUNCTION: TITANIUM 0x005D95D0
// Explicit default restore: copies the shared default block into the button's settings when its flag is clear.
void Vtbl_100C19C0_guess::ResetDefault_guess()
{
    if (flag_120_guess == 0)
        block_154_guess.CopyFrom_guess(&g_defaultBlock_guess);
}

// True when the point lies inside the rect (right and bottom excluded).
inline bool PointInRect046_guess(const CXRect& rc_guess, const int* pt_guess)
{
    return pt_guess[0] >= rc_guess.left && pt_guess[0] < rc_guess.right
        && pt_guess[1] >= rc_guess.top && pt_guess[1] < rc_guess.bottom;
}

// Release: notify the parent with the button's new state, then drop the capture.
// FUNCTION: TITANIUM_EQMAIN 0x1006CE60
// @early-stop: tiebreak, diff ndiff=5, first-diff shape
// FUNCTION: TITANIUM 0x005D96F0
// Ends a button press: an inside release toggles the check, notifies owner and parent and frees capture.
int Vtbl_100C19C0_guess::HandleLButtonUp_guess(const int* pt_guess, unsigned int flags_guess)
{
    int result_guess = 0;
    if (flags_11C_guess & 1) {
        CXRect rc_guess = reinterpret_cast<CXWnd*>(this)->GetScreenRect();
        if (pt_guess[0] < rc_guess.left || pt_guess[0] >= rc_guess.right
            || pt_guess[1] < rc_guess.top || pt_guess[1] >= rc_guess.bottom) {
            reinterpret_cast<CButtonWnd*>(this)->SetCheck(field_180_guess);
        } else {
            reinterpret_cast<CButtonWnd*>(this)->SetCheck(!field_180_guess);
            if (owner_124_guess != 0)
                owner_124_guess->Notify_guess(reinterpret_cast<CXWnd*>(this));
            if (parent_028_guess != 0) {
                if (parent_028_guess->WndNotification(reinterpret_cast<CXWnd*>(this), 1, 0) < 0)
                    result_guess = -1;
            }
        }
        if (result_guess == 0) {
            WndCounter_guess* counter_guess = *g_wndCounterRoot_guess;
            if (counter_guess->captured_0048_guess == this && --counter_guess->count_006c_guess <= 0)
                counter_guess->captured_0048_guess = 0;
            flags_11C_guess &= ~1u;
        }
    }
    return result_guess;
}

// Forwards its 15 arguments to the base constructor, then clears the chunked array's entry and the handle.
// FUNCTION: TITANIUM_EQMAIN 0x1006D010
// FUNCTION: TITANIUM 0x005D97C0
// Constructs the button window: clears its text, adds thirteen chunks and copies its child window's state.
Vtbl_100C19C0_guess::Vtbl_100C19C0_guess(CXWnd* parent_guess, int id_guess,
    const CXRect* rect_guess, const BtnPoint046_guess* point1_guess,
    const BtnPoint046_guess* point2_guess, unsigned long color0_guess,
    unsigned long color1_guess, unsigned long color2_guess, unsigned long color3_guess,
    unsigned long color4_guess, unsigned long color5_guess, unsigned long color6_guess,
    unsigned long color7_guess, unsigned long color8_guess, unsigned long color9_guess)
    : CButtonWnd_guess(parent_guess, id_guess, rect_guess, point1_guess, point2_guess,
        color0_guess, color1_guess, color2_guess, color3_guess, color4_guess, color5_guess,
        color6_guess, color7_guess, color8_guess, color9_guess)
{
    chunks_0CC_guess.AppendThirteen_guess();
    if (handle_074_guess.rep_0000_guess != 0)
        handle_074_guess.FreeRep_guess(handle_074_guess.rep_0000_guess);
    handle_074_guess.rep_0000_guess = 0;
    CopyChildState_guess();
}
