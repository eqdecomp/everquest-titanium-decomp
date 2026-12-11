// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 59 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// A 0x1C-byte chunked int list (the ChunkArray046_guess layout): count +0x00, chunk size +0x04, mask +0x08,
// shift +0x0C, chunk table +0x10, chunk count +0x14, enabled flag +0x18. Its dtor 0x10045BC0 (tu_010) frees the items.
struct PtrList59_guess {
    int count_00_guess;                 // 0x00
    int chunkSize_04_guess;             // 0x04
    unsigned int mask_08_guess;         // 0x08
    int shift_0c_guess;                 // 0x0C
    int** chunks_10_guess;              // 0x10
    int chunkCount_14_guess;            // 0x14
    bool enabled_18_guess;              // 0x18
    unsigned char pad_19_guess[3];      // 0x19..0x1B

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 PtrList59_guess::PtrList59_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 PtrList59_guess::PtrList59_guess
    PtrList59_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 PtrList59_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x00548095 PtrList59_guess::Assure_guess
    void Assure_guess(int wanted_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 PtrList59_guess::~PtrList59_guess
    // EXTERNAL: TITANIUM 0x004B73EE PtrList59_guess::~PtrList59_guess
    ~PtrList59_guess();
};

// A 16-byte rectangle; the default ctor zeroes it from the last field back.
struct Rect59_guess {
    int left_guess;                     // 0x00
    int top_guess;                      // 0x04
    int right_guess;                    // 0x08
    int bottom_guess;                   // 0x0C

    Rect59_guess() { left_guess = top_guess = right_guess = bottom_guess = 0; }
};

struct TabInfo59_guess;

// The class of vtable 0x100C1FEC: the list at +0x04, string members at +0x20, +0x28 and +0x58.
// EXTERNAL: TITANIUM_EQMAIN 0x100C1FEC ??_7TabWnd59_guess@@6B@
// EXTERNAL: TITANIUM 0x006658D4 ??_7TabWnd59_guess@@6B@
struct TabWnd59_guess {
    PtrList59_guess list_04_guess;      // 0x04..0x1F
    CXStr str_20_guess;                 // 0x20
    int field_24_guess;                 // 0x24
    CXStr str_28_guess;                 // 0x28
    int field_2c_guess;                 // 0x2C
    unsigned char flag_30_guess;        // 0x30
    unsigned char flag_31_guess;        // 0x31
    unsigned char flag_32_guess;        // 0x32
    unsigned char flag_33_guess;        // 0x33
    unsigned char flag_34_guess;        // 0x34
    unsigned char flag_35_guess;        // 0x35
    unsigned char pad_36_guess[2];      // 0x36..0x37
    int f38_guess;                      // 0x38
    int f3c_guess;                      // 0x3C
    int f40_guess;                      // 0x40
    int f44_guess;                      // 0x44
    Rect59_guess rect_48_guess;         // 0x48..0x57
    CXStr str_58_guess;                 // 0x58
    int field_5c_guess;                 // 0x5C

    TabWnd59_guess(TabInfo59_guess* info);
    virtual ~TabWnd59_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100752F0
// FUNCTION: TITANIUM 0x005BDAD0
// Destructor for a tab window; resets its stored tab-descriptor value.
TabWnd59_guess::~TabWnd59_guess()
{
    field_24_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10075440
// FUNCTION: TITANIUM 0x005BDC20
// GENERATED: TabWnd59_guess::`scalar deleting destructor'

// 20-byte element destroyed by the array cleanup (real name unknown).
struct TabElem59_guess {
    unsigned char pad_000_guess[0x14];

    // EXTERNAL: TITANIUM_EQMAIN 0x100750F0 ??1TabElem59_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005BD8D0 ??1TabElem59_guess@@QAE@XZ
    ~TabElem59_guess();
};

// A counted TabElem59 array: word at +0, data at +4, word at +8.
struct TabArray59_guess {
    int field_00_guess;                 // 0x00
    TabElem59_guess* entries_04_guess;  // 0x04
    int count_08_guess;                 // 0x08

    ~TabArray59_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10075400
// FUNCTION: TITANIUM 0x005BDBE0
// Destructor for a tab-entry array; frees the entry list and resets its count state.
TabArray59_guess::~TabArray59_guess()
{
    if (entries_04_guess != 0) {
        delete[] entries_04_guess;
    }
    entries_04_guess = 0;
    count_08_guess = 0;
    field_00_guess = 0;
}

// A segmented int array: count at +4, mask at +0xC, shift at +0x10, segment table at +0x14.
struct IntSegArray59_guess {
    int field_00_guess;                 // 0x00
    int count_04_guess;                 // 0x04
    int field_08_guess;                 // 0x08
    int mask_0c_guess;                  // 0x0C
    int shift_10_guess;                 // 0x10
    int** segments_14_guess;            // 0x14

    bool Contains_guess(int value_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10075460
// FUNCTION: TITANIUM 0x005BDC40
// Membership test for a segmented integer set; no game-specific role is evident.
bool IntSegArray59_guess::Contains_guess(int value_guess)
{
    int count = count_04_guess;
    for (int i = 0; i < count; ++i) {
        if (segments_14_guess[i >> shift_10_guess][i & mask_0c_guess] == value_guess)
            return true;
    }
    return false;
}

// Non-virtual base whose dtor is 0x100752F0 (the TabWnd59 dtor above); its fields fill 0x00..0x5B.
struct TabBase59_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100752F0 ??1TabBase59_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005BDAD0 ??1TabBase59_guess@@QAE@XZ
    ~TabBase59_guess();
    unsigned char pad_guess[0x5C];
};

// Derived class (vtable 0x100C1FF8): the CXStr at +0x64 is destroyed, then the base dtor 0x100752F0 runs.
struct Vt100C1FF8_guess : TabBase59_guess {
    unsigned char pad_5c_guess[8];      // 0x5C..0x63
    CXStr str_64_guess;                 // 0x64
    int field_68_guess;                 // 0x68

    ~Vt100C1FF8_guess();
};



// FUNCTION: TITANIUM_EQMAIN 0x100753A0
// FUNCTION: TITANIUM 0x005BDB80
// Empty destructor for a tab-derived window class; performs no teardown.
Vt100C1FF8_guess::~Vt100C1FF8_guess()
{
}

// The argument block behind the CXStr argument: its rep header at 0x00..0x0F, then the fields the constructor reads.
struct TabInfo59_guess {
    int refCount_00_guess;              // 0x00
    int alloc_04_guess;                 // 0x04
    int length_08_guess;                // 0x08
    unsigned int encoding_0c_guess;     // 0x0C
    unsigned char pad_10_guess[8];      // 0x10..0x17
    CXStr name_18_guess;                // 0x18
    unsigned char pad_1c_guess[4];      // 0x1C..0x1F
    CXStr name_20_guess;                // 0x20
    int field_24_guess;                 // 0x24
    unsigned char flag_28_guess;        // 0x28
    unsigned char pad_29_guess[3];      // 0x29..0x2B
    unsigned char pair_a_guess[0x24];   // 0x2C..0x4F
    unsigned char pair_b_guess[0x24];   // 0x50..0x73
    unsigned char flag_74_guess;        // 0x74
    unsigned char flag_75_guess;        // 0x75
    unsigned char flag_76_guess;        // 0x76
    unsigned char flag_77_guess;        // 0x77
    unsigned char flag_78_guess;        // 0x78
    unsigned char pad_79_guess[3];      // 0x79..0x7B
    int f7c_guess;                      // 0x7C
    int f80_guess;                      // 0x80
    int f84_guess;                      // 0x84
    int f88_guess;                      // 0x88
    unsigned char key_8c_guess[4];      // 0x8C
    unsigned char color_90_guess[0x30]; // 0x90..0xBF
};

// EXTERNAL: TITANIUM_EQMAIN 0x10057A50 SumRect59_guess
// EXTERNAL: TITANIUM 0x005B2470 SumRect59_guess
const Rect59_guess* SumRect59_guess(int* out_guess, const void* a_guess, const void* b_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10058A70 LookupName59_guess
// EXTERNAL: TITANIUM 0x005B3490 LookupName59_guess
CXStr LookupName59_guess(const unsigned char* k_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10057AA0 PackColor59_guess
// EXTERNAL: TITANIUM 0x005B24C0 PackColor59_guess
unsigned int PackColor59_guess(const void* p_guess);

// FUNCTION: TITANIUM_EQMAIN 0x100754B0
// FUNCTION: TITANIUM 0x005BDC90
TabWnd59_guess::TabWnd59_guess(TabInfo59_guess* info)
{
    PtrList59_guess* list = &list_04_guess;
    int index = list->count_00_guess;
    if (index >= 0) {
        list->Assure_guess(index + 1);
        if (list->enabled_18_guess)
            list->count_00_guess = index + 1;
        if (list->enabled_18_guess)
            list->chunks_10_guess[index >> list->shift_0c_guess][index & list->mask_08_guess] = 0xe;
    }
    if (info == 0) {
        flag_30_guess = 1;
        flag_31_guess = 0;
        field_24_guess = 0;
    }
    else {
        field_24_guess = (info->length_08_guess << 16) | info->encoding_0c_guess;
        str_20_guess = info->name_18_guess;
        int sum[4];
        rect_48_guess = *SumRect59_guess(sum, info->pair_a_guess, info->pair_b_guess);
        field_2c_guess = info->field_24_guess;
        flag_30_guess = info->flag_28_guess;
        flag_31_guess = info->flag_74_guess;
        flag_32_guess = info->flag_75_guess;
        flag_33_guess = info->flag_77_guess;
        flag_34_guess = info->flag_76_guess;
        flag_35_guess = info->flag_78_guess;
        if (flag_31_guess != 0) {
            f40_guess = info->f84_guess;
            f38_guess = info->f7c_guess;
            f44_guess = info->f88_guess;
            f3c_guess = info->f80_guess;
        }
        else {
            f40_guess = 0;
            f44_guess = 0;
            f38_guess = 0;
            f3c_guess = 0;
        }
        str_28_guess = info->name_20_guess;
        str_58_guess = LookupName59_guess(info->key_8c_guess);
        field_5c_guess = PackColor59_guess(info->color_90_guess);
    }
}
