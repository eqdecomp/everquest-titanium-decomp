// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 87 (TU map).
#include "suite/suite.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

struct SuiteWnd87_guess;

/* The manager behind 0x102E27EC: its first field is the tracked window at 0x48 and the count at 0x6C. */
struct SuiteWndMgr87_guess {
    char pad_000_guess[0x48];
    SuiteWnd87_guess* wnd_guess;        // 0x48
    char pad_04c_guess[0x6c - 0x4c];
    int count_guess;                    // 0x6C
    char pad_070_guess[0x148 - 0x70];
    int field_148_guess;                // 0x148
    int field_14c_guess;                // 0x14C
};

struct SuiteUi87_guess {
    SuiteWndMgr87_guess* wndMgr_guess;  // 0x00
};

#define g_pSuiteUi87_guess SUITE_GLOBAL(SuiteUi87_guess*, 0x0099D334, 0x102E27EC)

// Chunked int array (the Suite ArrayClass2): count +0x00, chunk size +0x04, mask +0x08, shift +0x0C, chunk table
// +0x10, chunk count +0x14, enabled flag +0x18.
struct ChunkArray87_guess {
    int count_guess;                // 0x00
    int chunkSize_guess;            // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    int** buckets_guess;            // 0x10
    int chunkCount_guess;           // 0x14
    char enabled_guess;             // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ChunkArray87_guess::ChunkArray87_guess
    // EXTERNAL: TITANIUM 0x00574E20 ChunkArray87_guess::ChunkArray87_guess
    ChunkArray87_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 ChunkArray87_guess::Clear_guess
    // EXTERNAL: TITANIUM 0x00574B20 ChunkArray87_guess::Clear_guess
    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 ChunkArray87_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 ChunkArray87_guess::Fail_guess
    void Fail_guess();
    void Assure_guess(int wanted_guess);
    void Assure16_guess(int wanted_guess);
};

// Base of SuiteWnd87: its four-argument ctor (eqmain 0x10089610) runs first. Its vptr at +0 is shared with the
// derived class, and the base is 0x160 bytes.
struct SuiteWndBase87_guess {
    virtual void Slot0_guess();
    char pad_004_guess[0x15c];          // 0x004
    // EXTERNAL: TITANIUM_EQMAIN 0x10089610 SuiteWndBase87_guess::SuiteWndBase87_guess
    // EXTERNAL: TITANIUM 0x005D7260 SuiteWndBase87_guess::SuiteWndBase87_guess
    SuiteWndBase87_guess(int a_guess, int b_guess, int c_guess, int d_guess);
};

// Empty class with a user dtor: a member of this kind keeps SuiteWnd87's dtor a call (NOTES, Destructors).
struct SlotTrack87_guess {
    ~SlotTrack87_guess() {}
};

// The vtable of SuiteWnd87 (eqmain 0x100C2D98).
// EXTERNAL: TITANIUM_EQMAIN 0x100C2D98 ??_7SuiteWnd87_guess@@6B@
// EXTERNAL: TITANIUM 0x00666A40 ??_7SuiteWnd87_guess@@6B@
struct SuiteWnd87_guess : SuiteWndBase87_guess {
    ChunkArray87_guess arr160_guess;    // 0x160
    ChunkArray87_guess arr17c_guess;    // 0x17C
    int handle198_guess;                // 0x198
    char flag_19c_guess;                // 0x19C
    char flag_19d_guess;                // 0x19D
    SlotTrack87_guess track_19e_guess;  // 0x19E
    SuiteWnd87_guess(int a_guess, int b_guess, int c_guess, int d_guess);
    virtual ~SuiteWnd87_guess();
    int Release_guess(int a_guess, int b_guess);
    int GetTrackedField_guess();
    void* ScalarDelete_guess(unsigned char flags);
};

// EXTERNAL: TITANIUM_EQMAIN 0x1004CAE0 FUN_1004CAE0_guess
// EXTERNAL: TITANIUM 0x0059D150 FUN_1004CAE0_guess
int __cdecl FUN_1004CAE0_guess();

// The inventory slot window: a SuiteWnd87 with one more int at 0x1A0.
struct SuiteInvSlotWnd87_guess : SuiteWnd87_guess {
    int field_1A0_guess;                // 0x1A0

    int SetValue0_guess(int* value_guess, int extra_guess);
    int GetValue_guess();
    int SetValue1_guess(int* value_guess, int extra_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10089690
// FUNCTION: TITANIUM 0x005D72E0
int SuiteWnd87_guess::GetTrackedField_guess() {
    if (flag_19c_guess)
        return g_pSuiteUi87_guess->wndMgr_guess->field_14c_guess;
    return FUN_1004CAE0_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x100896B0
// FUNCTION: TITANIUM 0x005D7300
int SuiteInvSlotWnd87_guess::SetValue0_guess(int* value_guess, int extra_guess) {
    if (flag_19c_guess) {
        int count_guess = 1;
        flag_19d_guess = 1;
        field_1A0_guess = *value_guess;
        SuiteWndMgr87_guess* mgr_guess = g_pSuiteUi87_guess->wndMgr_guess;
        if (mgr_guess->wnd_guess == this)
            count_guess = mgr_guess->count_guess + 1;
        mgr_guess->count_guess = count_guess;
        mgr_guess->wnd_guess = this;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100896F0
// FUNCTION: TITANIUM 0x005D7340
int SuiteInvSlotWnd87_guess::GetValue_guess() {
    if (flag_19c_guess)
        return g_pSuiteUi87_guess->wndMgr_guess->field_148_guess;
    return FUN_1004CAE0_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10089710
// FUNCTION: TITANIUM 0x005D7360
int SuiteInvSlotWnd87_guess::SetValue1_guess(int* value_guess, int extra_guess) {
    if (flag_19c_guess) {
        int count_guess = 1;
        flag_19d_guess = 1;
        field_1A0_guess = value_guess[1];
        SuiteWndMgr87_guess* mgr_guess = g_pSuiteUi87_guess->wndMgr_guess;
        if (mgr_guess->wnd_guess == this)
            count_guess = mgr_guess->count_guess + 1;
        mgr_guess->count_guess = count_guess;
        mgr_guess->wnd_guess = this;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10089750
// FUNCTION: TITANIUM 0x005D73A0
// Clears this window from the UI manager's tracked-window state and resets its registration flag.
int SuiteWnd87_guess::Release_guess(int a_guess, int b_guess)
{
    if (flag_19d_guess) {
        SuiteWndMgr87_guess* mgr_guess = g_pSuiteUi87_guess->wndMgr_guess;
        if (mgr_guess->wnd_guess) {
            mgr_guess->count_guess = 1;
        } else {
            mgr_guess->count_guess++;
        }
        mgr_guess->wnd_guess = 0;
        flag_19d_guess = 0;
    }
    return 0;
}

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* memory);

// Grows the chunk table to hold `wanted_guess` entries; on allocation failure clears the array and fails.
// FUNCTION: TITANIUM_EQMAIN 0x10089790
// FUNCTION: TITANIUM 0x005D73E0
// Ensures the chunked integer array has room for the requested count, clearing it if allocation fails.
void ChunkArray87_guess::Assure_guess(int wanted_guess)
{
    if (enabled_guess != 0 && wanted_guess > 0) {
        int newCount = ((wanted_guess - 1) >> shift_guess) + 1;
        if (newCount > chunkCount_guess) {
            int** newChunks = (int**)operator new(newCount << 2);
            if (newChunks == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < chunkCount_guess; ++i) {
                    newChunks[i] = buckets_guess[i];
                }
                for (int j = chunkCount_guess; j < newCount; ++j) {
                    int* block = (int*)operator new(chunkSize_guess << 2);
                    newChunks[j] = block;
                    if (block == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    operator delete(buckets_guess);
                    buckets_guess = newChunks;
                    chunkCount_guess = newCount;
                }
            }
        }
        if (enabled_guess == 0) {
            Clear_guess();
            Fail_guess();
        }
    }
}

// Element of the chunk table that Assure16_guess grows: 16 bytes.
struct Slot16_87_guess {
    int a_guess;
    int b_guess;
    int c_guess;
    int d_guess;
};

// FUNCTION: TITANIUM_EQMAIN 0x10089860
// FUNCTION: TITANIUM 0x005D74B0
// Ensures the chunked 16-byte record array has room for the requested count, clearing it if allocation fails.
void ChunkArray87_guess::Assure16_guess(int wanted_guess)
{
    if (enabled_guess != 0 && wanted_guess > 0) {
        int newCount = ((wanted_guess - 1) >> shift_guess) + 1;
        if (newCount > chunkCount_guess) {
            Slot16_87_guess** newChunks = (Slot16_87_guess**)operator new(newCount << 2);
            if (newChunks == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < chunkCount_guess; ++i) {
                    newChunks[i] = (Slot16_87_guess*)buckets_guess[i];
                }
                for (int j = chunkCount_guess; j < newCount; ++j) {
                    int size = chunkSize_guess;
                    Slot16_87_guess* block = (Slot16_87_guess*)operator new(size << 4);
                    if (block != 0) {
                        for (int k = 0; k <= size - 1; ++k) {
                            block[k].d_guess = 0;
                            block[k].c_guess = 0;
                            block[k].b_guess = 0;
                            block[k].a_guess = 0;
                        }
                    } else {
                        block = 0;
                    }
                    newChunks[j] = block;
                    if (block == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    operator delete(buckets_guess);
                    buckets_guess = (int**)newChunks;
                    chunkCount_guess = newCount;
                }
            }
        }
        if (enabled_guess == 0) {
            Clear_guess();
            Fail_guess();
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10089970
// FUNCTION: TITANIUM 0x005D75C0
// Initializes a Suite window with its tracking flags cleared and no handle assigned.
SuiteWnd87_guess::SuiteWnd87_guess(int a_guess, int b_guess, int c_guess, int d_guess)
    : SuiteWndBase87_guess(a_guess, b_guess, c_guess, d_guess)
{
    flag_19c_guess = 0;
    flag_19d_guess = 0;
    handle198_guess = -1;
}

// FUNCTION: TITANIUM_EQMAIN 0x100899D0
// FUNCTION: TITANIUM 0x005D7620
// Deleting destructor for the Suite window: destroys the object and frees it when the flag is set.
void* SuiteWnd87_guess::ScalarDelete_guess(unsigned char flags)
{
    this->SuiteWnd87_guess::~SuiteWnd87_guess();
    if (flags & 1)
        ::operator delete(this);
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x100899F0
// @early-stop: budget, structural ndiff=24, first-diff eh_state
// FUNCTION: TITANIUM 0x005D7640
// Empty destructor for the Suite window; only its base and member cleanup take place.
SuiteWnd87_guess::~SuiteWnd87_guess()
{
}
