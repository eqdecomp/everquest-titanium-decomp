// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 88 (TU map).
#include "suite/suite.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// 16-byte chunk element (the ChunkArray's element type).
struct Slot16_88_guess {
    int a_guess;
    int b_guess;
    int c_guess;
    int d_guess;
};

// Chunked array: count +0x00, chunk size +0x04, mask +0x08, shift +0x0C, chunk table +0x10,
// chunk count +0x14, enabled flag +0x18. 0x1C bytes.
struct ChunkArray88_guess {
    int count_guess;                    // 0x00
    int chunkSize_guess;                // 0x04
    unsigned int mask_guess;            // 0x08
    int shift_guess;                    // 0x0C
    int** buckets_guess;                // 0x10
    int chunkCount_guess;               // 0x14
    char enabled_guess;                 // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ??0ChunkArray88_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00574E20 ??0ChunkArray88_guess@@QAE@XZ
    ChunkArray88_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 ??1ChunkArray88_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00574B20 ??1ChunkArray88_guess@@QAE@XZ
    ~ChunkArray88_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10089860 ?Assure16_guess@ChunkArray88_guess@@QAEXH@Z
    // EXTERNAL: TITANIUM 0x005D74B0 ?Assure16_guess@ChunkArray88_guess@@QAEXH@Z
    void Assure16_guess(int wanted_guess);
    void Set16_guess(int idx_guess, const Slot16_88_guess* src_guess);
};

struct CXWnd;

// Rectangle with CXRect's layout (16 bytes), returned through a hidden pointer that comes back in EAX.
struct Rect88_guess {
    int left_guess;                     // 0x00
    int top_guess;                      // 0x04
    int right_guess;                    // 0x08
    int bottom_guess;                   // 0x0C
};

// A child window: the chunk160 element is a pointer to one.
struct WndElem88_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D1F0 WndElem88_guess::GetRect_guess
    // EXTERNAL: TITANIUM 0x0059D860 WndElem88_guess::GetRect_guess
    Rect88_guess GetRect_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 WndElem88_guess::SetRect_guess
    // EXTERNAL: TITANIUM 0x0059FB00 WndElem88_guess::SetRect_guess
    void SetRect_guess(Rect88_guess* rc_guess);
};

// Window base: 0x15C bytes, vptr at 0. Its virtual dtor is the CSidlScreenWnd dtor (0x10053940).
// Slots 1..71 are placeholders, so the next declared virtual (Refresh88_guess) is slot 72 (0x120).
struct SidlScreenBase88_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10053940 ??1SidlScreenBase88_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A3100 ??1SidlScreenBase88_guess@@UAE@XZ
    virtual ~SidlScreenBase88_guess();
    virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess(); virtual void Slot04_guess();
    virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess(); virtual void Slot08_guess();
    virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess(); virtual void Slot12_guess();
    virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess(); virtual void Slot16_guess();
    virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess(); virtual void Slot20_guess();
    virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess(); virtual void Slot24_guess();
    virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess(); virtual void Slot28_guess();
    virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess(); virtual void Slot32_guess();
    virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess(); virtual void Slot36_guess();
    virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess(); virtual void Slot40_guess();
    virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess(); virtual void Slot44_guess();
    virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess(); virtual void Slot48_guess();
    virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess(); virtual void Slot52_guess();
    virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
    // GetRect-style getter: the hidden result is the argument, returned in EAX (slot 56, 0xE0).
    virtual Rect88_guess* Slot56_guess(Rect88_guess* out_guess);
    virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess(); virtual void Slot60_guess();
    virtual void Slot61_guess(); virtual void Slot62_guess(); virtual void Slot63_guess(); virtual void Slot64_guess();
    virtual void Slot65_guess(); virtual void Slot66_guess(); virtual void Slot67_guess(); virtual void Slot68_guess();
    virtual void Slot69_guess(); virtual void Slot70_guess(); virtual void Slot71_guess();
    char pad_004_guess[0x15C - 4];      // 0x004
};

// Base with vtable 0x100C2C68: the window base and one int at 0x15C.
// EXTERNAL: TITANIUM_EQMAIN 0x100C2C68 ??_7Vt100C2C68_88_guess@@6B@
// EXTERNAL: TITANIUM 0x00666910 ??_7Vt100C2C68_88_guess@@6B@
struct Vt100C2C68_88_guess : SidlScreenBase88_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10089610 ??0Vt100C2C68_88_guess@@QAE@PAVCXWnd@@PAXHH@Z
    // EXTERNAL: TITANIUM 0x005D7260 ??0Vt100C2C68_88_guess@@QAE@PAVCXWnd@@PAXHH@Z
    Vt100C2C68_88_guess(CXWnd* parent, void* screen, int flags, int iniVersion);
    virtual void Refresh88_guess();     // key function, not defined here: the vtable stays external
    /*0x15C*/ int field_15C_guess;
    virtual ~Vt100C2C68_88_guess() {}
};

// Class with vtable 0x100C2EC8: two chunk arrays at 0x160 and 0x17C.
// EXTERNAL: TITANIUM_EQMAIN 0x100C2EC8 ??_7Vt100C2EC8_88_guess@@6B@
// EXTERNAL: TITANIUM 0x00666B70 ??_7Vt100C2EC8_88_guess@@6B@
struct Vt100C2EC8_88_guess : Vt100C2C68_88_guess {
    Vt100C2EC8_88_guess(CXWnd* parent, void* screen, int flags, int iniVersion);
    virtual void Slot75_88_guess();     // key function, not defined here
    ChunkArray88_guess chunk160_guess;  // 0x160
    ChunkArray88_guess chunk17c_guess;  // 0x17C
    int field_198_guess;                // 0x198
    char flag_19c_guess;                // 0x19C
    char flag_19d_guess;                // 0x19D
    // chunk160 element i, a child window pointer (the chunk holds it as an int)
    WndElem88_guess* ChildAt_guess(int i) {
        return (WndElem88_guess*)chunk160_guess.buckets_guess[i >> chunk160_guess.shift_guess][i & chunk160_guess.mask_guess];
    }
    void Layout88_guess(ChunkArray88_guess* src_guess);
    virtual ~Vt100C2EC8_88_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10089A60
// @early-stop: budget, structural ndiff=22, first-diff eh_state
// FUNCTION: TITANIUM 0x005D76B0
// Prepares the UI layout container with both state flags cleared and its stored index unset.
Vt100C2EC8_88_guess::Vt100C2EC8_88_guess(CXWnd* parent, void* screen, int flags, int iniVersion)
    : Vt100C2C68_88_guess(parent, screen, flags, iniVersion)
{
    flag_19c_guess = 0;
    flag_19d_guess = 0;
    field_198_guess = -1;
}

// FUNCTION: TITANIUM_EQMAIN 0x10089AD0
// FUNCTION: TITANIUM 0x005D7710
// GENERATED: Vt100C2EC8_88_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x10089AF0
// FUNCTION: TITANIUM 0x005D7730
// Performs no cleanup; base-class and member destructors handle teardown for this layout container.
Vt100C2EC8_88_guess::~Vt100C2EC8_88_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x10089B60
// @early-stop: budget, diff ndiff=8, first-diff shape
// FUNCTION: TITANIUM 0x005D77A0
// Adds or replaces a 16-byte record at an index, extending the chunked array when needed.
void ChunkArray88_guess::Set16_guess(int idx_guess, const Slot16_88_guess* src_guess)
{
    if (idx_guess >= 0) {
        if (idx_guess >= count_guess) {
            Assure16_guess(idx_guess + 1);
            if (enabled_guess) {
                count_guess = idx_guess + 1;
            }
        }
        if (enabled_guess) {
            Slot16_88_guess* block_guess = (Slot16_88_guess*)buckets_guess[idx_guess >> shift_guess];
            block_guess[idx_guess & mask_guess] = *src_guess;
        }
    }
}

// The double addend that rounds a share: the original reads it from its constant pool at 0x100C2FF8.
#define g_roundHalf_guess SUITE_GLOBAL(double, 0x006410A0, 0x100C2FF8)

// FUNCTION: TITANIUM_EQMAIN 0x10089BD0
// @early-stop: tiebreak, structural ndiff=8, first-diff shape
// FUNCTION: TITANIUM 0x005D7810
// Lays out child windows in a row with fixed gaps, using supplied widths and evenly dividing leftover space.
void Vt100C2EC8_88_guess::Layout88_guess(ChunkArray88_guess* src_guess)
{
    Refresh88_guess();
    int n_guess;
    int rem_guess;
    {
        Rect88_guess rc_guess;
        Rect88_guess* client_guess = Slot56_guess(&rc_guess);
        n_guess = src_guess->count_guess;
        rem_guess = client_guess->right_guess - chunk17c_guess.count_guess * field_15C_guess - client_guess->left_guess;
    }
    int pos_guess = 0;
    for (int i = 0; i < chunk160_guess.count_guess; i++) {
        Rect88_guess b_guess = ChildAt_guess(i)->GetRect_guess();
        b_guess.left_guess = pos_guess;
        int w_guess = (int)((double)rem_guess / (double)(chunk160_guess.count_guess - i) + g_roundHalf_guess);
        if (i < n_guess) {
            w_guess = src_guess->buckets_guess[i >> src_guess->shift_guess][i & src_guess->mask_guess];
            if (w_guess == -1) {
                Rect88_guess c_guess = ChildAt_guess(i)->GetRect_guess();
                w_guess = c_guess.right_guess - c_guess.left_guess;
            }
        }
        if (w_guess > rem_guess) w_guess = rem_guess;
        rem_guess -= w_guess;
        b_guess.right_guess = w_guess + b_guess.left_guess;
        ChildAt_guess(i)->SetRect_guess(&b_guess);
        pos_guess = field_15C_guess + b_guess.right_guess;
    }
    Refresh88_guess();
}

