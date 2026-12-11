// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 132 (TU map).
#include "suite/suite.h"

// Table at +0x1BC of a record; GetId is defined in object 136 (tu_g136.cpp), not here.
struct Table132_guess
{
    char entries_guess[0x50];        // +0x00, five 16-byte entries
    // EXTERNAL: TITANIUM 0x00600EE0 Table132_guess::GetId_guess
    int GetId_guess(int index_guess);
};

struct Record132_guess
{
    char pad_guess[0xD5];
    unsigned char byte_d5_guess;     // +0xD5
    char pad_d6_guess[0x134 - 0xD6];
    unsigned char b134_guess;        // +0x134
    char pad_b_guess[0x1BC - 0x135];
    Table132_guess table_guess;      // +0x1BC
    char pad2_guess[0x248 - 0x1BC - 0x50];
    int int248_guess;                // +0x248
    char pad2b_guess[0x26C - 0x248 - 4];
    bool flag_guess;                 // +0x26C
    unsigned char b26D_guess;        // +0x26D
    unsigned char b26E_guess;        // +0x26E
    char pad3_guess[0x2BC - 0x26F];
    int value_guess;                 // +0x2BC
};

struct Owner132_guess
{
    char pad_guess[0x1C];
    Record132_guess* record_guess;   // +0x1C
    char pad48_guess[0x48 - 0x20];   // +0x20..+0x47
    int field48_guess;               // +0x48

    void Set48_guess(int n_guess);
    int GetFlag132_guess();
    int Forward132_guess(int index_guess);
    int GetValue132_guess();
    int GetB134_guess();
    int GetB26D_guess();
    int GetB26E_guess();
    int GetInt248_guess();
    int GetByteD5_guess();
    int Check132_guess(Owner132_guess* other_guess);
};

// Record at +0x1C of an owner, read by the three accessors below.
struct ItemRec132_guess
{
    char pad_guess[0xD5];
    unsigned char byte_d5_guess;     // +0xD5
    char pad2_guess[0x2AC - 0xD6];
    int count_guess;                 // +0x2AC

    // EXTERNAL: TITANIUM 0x00601F50 ItemRec132_guess::Flag_guess
    char Flag_guess();
    // EXTERNAL: TITANIUM 0x00601F00 ItemRec132_guess::GetD8_guess
    int GetD8_guess();
    // EXTERNAL: TITANIUM 0x00601EE0 ItemRec132_guess::Get2C1_guess
    unsigned char Get2C1_guess();
    // EXTERNAL: TITANIUM 0x00601EF0 ItemRec132_guess::NonZeroD8_guess
    bool NonZeroD8_guess();
};

struct ItemOwner132_guess
{
    char pad_guess[0x1C];
    ItemRec132_guess* record_guess;  // +0x1C

    char CheckD_guess();
    int GetLoreId_guess();
    int GetCount_guess();
    unsigned char IsStackable();
    char HasLore_guess();
};

// FUNCTION: TITANIUM 0x005EC760
// Reports whether the item stacks: false if the +0xD5 flag is set, else the +0x2C1 byte.
unsigned char ItemOwner132_guess::IsStackable()
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    if (((ItemRec132_guess*)p_guess)->byte_d5_guess != 0) return 0;
    return ((ItemRec132_guess*)p_guess)->Get2C1_guess();
}

// FUNCTION: TITANIUM 0x005EC790
// True when the item record's +0xD8 value is non-zero; the field's game meaning is unidentified.
char ItemOwner132_guess::HasLore_guess()
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    return ((ItemRec132_guess*)p_guess)->NonZeroD8_guess();
}

// FUNCTION: TITANIUM 0x005EC7C0
// Returns the item record's virtual flag predicate; the meaning of that flag is unidentified.
char ItemOwner132_guess::CheckD_guess()
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    return ((ItemRec132_guess*)p_guess)->Flag_guess();
}

// FUNCTION: TITANIUM 0x005EC7F0
// Returns the item record's +0xD8 value; the field's game meaning is unidentified.
int ItemOwner132_guess::GetLoreId_guess()
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    return ((ItemRec132_guess*)p_guess)->GetD8_guess();
}

// FUNCTION: TITANIUM 0x005EC820
// Returns the item record's stack count at +0x2AC.
int ItemOwner132_guess::GetCount_guess()
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    return ((ItemRec132_guess*)p_guess)->count_guess;
}

// Tree node: record at +0x1C, ten child pointers at +0x20 (children are the same type).
struct TreeRec132_guess
{
    char pad_guess[0xB4];
    unsigned int b4_guess;           // +0xB4
    char pad_b8_guess[0xC8 - 0xB8];
    int c8_guess;                    // +0xC8
    char pad_cc_guess[0xD4 - 0xCC];
    unsigned char byted4_guess;      // +0xD4
    unsigned char byte_d5_guess;     // +0xD5
    char pad2_guess[0x114 - 0xD6];
    unsigned int int114_guess;       // +0x114
    unsigned int int118_guess;       // +0x118
    unsigned int int11C_guess;       // +0x11C
    char pad3_guess[0x132 - 0x120];
    unsigned char b132_guess;        // +0x132
};

struct Tree132_guess
{
    char pad_guess[0x1C];
    TreeRec132_guess* record_guess;  // +0x1C
    Tree132_guess* children_guess[10]; // +0x20

    unsigned int SumB132_guess(bool flag_guess);
    unsigned int AndInt114_guess(int flag_guess, int flag2_guess);
    unsigned int AndInt118_guess(int flag_guess, int flag2_guess);
    unsigned int AndInt11C_guess(int flag_guess, int flag2_guess);
    int MaxC8_guess(bool recurse_guess);
    unsigned int AndB4_guess(bool recurse_guess);
    int MaxD4_guess(bool flag_guess);
};

// FUNCTION: TITANIUM 0x005EC850
// Sums the +0x132 byte across a record tree, optionally recursing into ten children.
unsigned int Tree132_guess::SumB132_guess(bool flag_guess)
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    unsigned int total_guess = record_guess->b132_guess;
    if (record_guess->byte_d5_guess != 0) return total_guess;
    if (flag_guess)
    {
        for (int i_guess = 0; i_guess < 10; ++i_guess)
        {
            if (children_guess[i_guess] != 0)
                total_guess += children_guess[i_guess]->SumB132_guess(flag_guess);
        }
    }
    return total_guess;
}

// FUNCTION: TITANIUM 0x005EC8B0
// ANDs the +0x114 mask across a record tree; terminal records can force the result to zero.
unsigned int Tree132_guess::AndInt114_guess(int flag_guess, int flag2_guess)
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    if (((TreeRec132_guess*)p_guess)->byte_d5_guess != 0 && (char)flag2_guess == 0) return 0;
    unsigned int value_guess = ((TreeRec132_guess*)p_guess)->int114_guess;
    if ((char)flag_guess != 0)
    {
        for (int i_guess = 0; i_guess < 10; ++i_guess)
        {
            if (children_guess[i_guess] != 0)
                value_guess &= children_guess[i_guess]->AndInt114_guess(flag_guess, 0);
        }
    }
    return value_guess;
}

// FUNCTION: TITANIUM 0x005EC920
// ANDs the +0x118 mask over a record tree; a terminal record returns zero under the filter rule.
unsigned int Tree132_guess::AndInt118_guess(int flag_guess, int flag2_guess)
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    if (((TreeRec132_guess*)p_guess)->byte_d5_guess != 0 && (char)flag2_guess == 0) return 0;
    unsigned int value_guess = ((TreeRec132_guess*)p_guess)->int118_guess;
    if ((char)flag_guess != 0)
    {
        for (int i_guess = 0; i_guess < 10; ++i_guess)
        {
            if (children_guess[i_guess] != 0)
                value_guess &= children_guess[i_guess]->AndInt118_guess(flag_guess, 0);
        }
    }
    return value_guess;
}

// FUNCTION: TITANIUM 0x005EC990
// Merges +0x11C masks from child records, ignoring zero children and keeping the parent when none supply one.
unsigned int Tree132_guess::AndInt11C_guess(int flag_guess, int flag2_guess)
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    if (((TreeRec132_guess*)p_guess)->byte_d5_guess != 0 && (char)flag2_guess == 0) return 0;
    flag2_guess = ((TreeRec132_guess*)p_guess)->int11C_guess;
    if ((char)flag_guess != 0)
    {
        bool found_guess = false;
        unsigned int mask_guess = 0xFFFFFFFF;
        for (int i_guess = 0; i_guess < 10; ++i_guess)
        {
            if (children_guess[i_guess] != 0)
            {
                unsigned int v_guess = children_guess[i_guess]->AndInt11C_guess(flag_guess, 0);
                if (v_guess != 0)
                {
                    found_guess = true;
                    mask_guess &= v_guess;
                }
            }
        }
        if (found_guess)
        {
            if (flag2_guess == 0)
                flag2_guess = mask_guess;
            else
                flag2_guess &= mask_guess;
        }
    }
    return flag2_guess;
}

// FUNCTION: TITANIUM 0x005ECA30
// Returns the largest +0xD4 byte in a record tree, optionally recursing into ten children.
int Tree132_guess::MaxD4_guess(bool flag_guess)
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    int value_guess = record_guess->byted4_guess;
    if (record_guess->byte_d5_guess != 0) return value_guess;
    if (flag_guess)
    {
        for (int i_guess = 0; i_guess < 10; ++i_guess)
        {
            if (children_guess[i_guess] != 0)
            {
                int r_guess = children_guess[i_guess]->MaxD4_guess(flag_guess);
                if (value_guess < r_guess) value_guess = r_guess;
            }
        }
    }
    return value_guess;
}

// Tree node with five children (the first five of Tree132_guess's pointers): record +0x1C, children +0x20.
struct Tree5Rec132_guess
{
    char pad_guess[0xD5];
    unsigned char byte_d5_guess;     // +0xD5
    char pad2_guess[0x108 - 0xD6];
    int int108_guess;                // +0x108
};

struct Tree5_132_guess
{
    char pad_guess[0x1C];
    Tree5Rec132_guess* record_guess; // +0x1C
    Tree5_132_guess* children_guess[5]; // +0x20

    int MaxInt108_guess(int flag_guess);
};

// FUNCTION: TITANIUM 0x005ECAA0
// Returns the largest +0x108 int in a five-child record tree, skipping terminal records.
int Tree5_132_guess::MaxInt108_guess(int flag_guess)
{
    int value_guess = 0;
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    if (((Tree5Rec132_guess*)p_guess)->byte_d5_guess != 0) return 0;
    int v_guess = ((Tree5Rec132_guess*)p_guess)->int108_guess;
    if (v_guess > value_guess) value_guess = v_guess;
    if ((char)flag_guess != 0)
    {
        for (int i_guess = 0; i_guess < 5; ++i_guess)
        {
            if (children_guess[i_guess] != 0)
            {
                int r_guess = children_guess[i_guess]->MaxInt108_guess(flag_guess);
                if (r_guess > value_guess) value_guess = r_guess;
            }
        }
    }
    return value_guess;
}

// FUNCTION: TITANIUM 0x005ECB20
// Returns the largest +0xC8 int in a record tree, optionally scanning five children.
int Tree132_guess::MaxC8_guess(bool recurse_guess)
{
    int best_guess = 0;
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    if (((TreeRec132_guess*)p_guess)->byte_d5_guess != 0) return 0;
    if (((TreeRec132_guess*)p_guess)->c8_guess > best_guess)
        best_guess = ((TreeRec132_guess*)p_guess)->c8_guess;
    if (recurse_guess)
    {
        for (int i_guess = 0; i_guess < 5; ++i_guess)
        {
            if (children_guess[i_guess] != 0)
            {
                int v_guess = children_guess[i_guess]->MaxC8_guess(recurse_guess);
                if (v_guess > best_guess) best_guess = v_guess;
            }
        }
    }
    return best_guess;
}

// FUNCTION: TITANIUM 0x005ECBA0
// ANDs the +0xB4 bitmask over a record and its ten children when recursion is enabled.
unsigned int Tree132_guess::AndB4_guess(bool recurse_guess)
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    if (((TreeRec132_guess*)p_guess)->byte_d5_guess != 0) return 0;
    unsigned int mask_guess = ((TreeRec132_guess*)p_guess)->b4_guess;
    if (recurse_guess)
    {
        for (int i_guess = 0; i_guess < 10; ++i_guess)
        {
            if (children_guess[i_guess] != 0)
                mask_guess &= children_guess[i_guess]->AndB4_guess(recurse_guess);
        }
    }
    return mask_guess;
}

// FUNCTION: TITANIUM 0x005ECCF0
// Returns the record flag at +0x26C; callers compare its value with 8.
int Owner132_guess::GetFlag132_guess()
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    return ((Record132_guess*)p_guess)->flag_guess;
}

// FUNCTION: TITANIUM 0x005ECD20
// Forwards to the record's +0x1BC table and returns the id at the given index.
int Owner132_guess::Forward132_guess(int index_guess)
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    return ((Record132_guess*)p_guess)->table_guess.GetId_guess(index_guess);
}

// FUNCTION: TITANIUM 0x005ECD50
// Returns the record's +0x2BC value; its game meaning is unidentified.
int Owner132_guess::GetValue132_guess()
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    return ((Record132_guess*)p_guess)->value_guess;
}

// FUNCTION: TITANIUM 0x005ECD80
// Sets the +0x48 amount from a request, capped by the record value and forced to 1 for non-stackables.
// @early-stop: budget, structural ndiff=40, first-diff shape
void Owner132_guess::Set48_guess(int n_guess)
{
    unsigned char stackable_guess = 0;
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    if (n_guess > record_guess->value_guess)
    {
        p_guess = (int)record_guess;
        if (p_guess == 0) throw p_guess;
        field48_guess = record_guess->value_guess;
        return;
    }
    p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    if (record_guess->byte_d5_guess == 0)
        stackable_guess = ((ItemRec132_guess*)record_guess)->Get2C1_guess();
    if (stackable_guess != 0 && n_guess >= 1)
        field48_guess = n_guess;
    else
        field48_guess = 1;
}

// FUNCTION: TITANIUM 0x005ECC00
// Returns the record's +0x134 byte; callers test it against 0x1b, 0x2b and 0x13.
int Owner132_guess::GetB134_guess()
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    return ((Record132_guess*)p_guess)->b134_guess;
}

// FUNCTION: TITANIUM 0x005ECC30
// Returns the +0x26D byte, which callers use as a loop count.
int Owner132_guess::GetB26D_guess()
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    return ((Record132_guess*)p_guess)->b26D_guess;
}

// FUNCTION: TITANIUM 0x005ECC60
// Returns the +0x26E byte, which callers use as an upper limit.
int Owner132_guess::GetB26E_guess()
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    return ((Record132_guess*)p_guess)->b26E_guess;
}

// FUNCTION: TITANIUM 0x005ECC90
// Returns the record's +0x248 int, treated by callers as a positive count.
int Owner132_guess::GetInt248_guess()
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    return ((Record132_guess*)p_guess)->int248_guess;
}

// FUNCTION: TITANIUM 0x005ECCC0
// Returns the record's +0xD5 byte; callers branch on values 0, 1 and 2.
int Owner132_guess::GetByteD5_guess()
{
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    return ((Record132_guess*)p_guess)->byte_d5_guess;
}

// Digits at +8: sixteen '0' characters, then two flags.
struct Digits132_guess
{
    char digits_guess[16];           // +0x00
    char flag10_guess;               // +0x10
    char flag11_guess;               // +0x11
    // EXTERNAL: TITANIUM 0x00602E80 Digits132_guess::Clear_guess
    Digits132_guess* Clear_guess();
};

// Vtable at +0, Digits at +8. The ctor clears the digits, then calls Reset (object 131).
// EXTERNAL: TITANIUM 0x0066794C ??_7ItemList132_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BD7A0 ??_7ItemList132_guess@@6B@
struct ItemList132_guess
{
    // EXTERNAL: TITANIUM 0x005EC720 ??1ItemList132_guess@@UAE@XZ
    // EXTERNAL: TITANIUM_EQMAIN 0x10032BB0 ??1ItemList132_guess@@UAE@XZ
    virtual ~ItemList132_guess();
    int pad_04_guess;                // +0x04
    Digits132_guess digits_guess;    // +0x08
    // EXTERNAL: TITANIUM 0x005EC6A0 ItemList132_guess::Reset_guess
    void Reset_guess();

    ItemList132_guess();
    void* ScalarDelete132_guess(unsigned char flags_guess);
};

// Global operator delete (0x0060D0D5), declared without <new>.
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* p_guess);

// FUNCTION: TITANIUM 0x005ECE20
// Initializes the item list by clearing its digit list and resetting the list state.
ItemList132_guess::ItemList132_guess()
{
    digits_guess.Clear_guess();
    Reset_guess();
}

// FUNCTION: TITANIUM 0x005ECE40
// Scalar deleting destructor: destroys the item list and frees it when the low flag bit is set.
void* ItemList132_guess::ScalarDelete132_guess(unsigned char flags_guess)
{
    this->ItemList132_guess::~ItemList132_guess();
    if (flags_guess & 1) operator delete(this);
    return this;
}

// FUNCTION: TITANIUM 0x005ECE60
// Compares two item records and returns 1 on success, 2-5 for a failed rule, or 0 for a null peer.
int Owner132_guess::Check132_guess(Owner132_guess* other_guess)
{
    if (other_guess == 0) return 0;
    int p_guess = (int)record_guess;
    if (p_guess == 0) throw p_guess;
    if (((Record132_guess*)p_guess)->byte_d5_guess == 1) return 2;
    int q_guess = (int)other_guess->record_guess;
    if (q_guess == 0) throw q_guess;
    int limit_guess = ((Record132_guess*)q_guess)->b26E_guess;
    if (((Tree132_guess*)this)->MaxD4_guess(1) > limit_guess) return 3;
    int r_guess = (int)other_guess->record_guess;
    if (r_guess == 0) throw r_guess;
    if (((Record132_guess*)r_guess)->flag_guess == 2)
    {
        if (GetByteD5_guess() != 0) return 4;
        if (GetB134_guess() != 0x1b && GetB134_guess() != 0x2b) return 4;
    }
    if (other_guess->GetFlag132_guess() == 8)
    {
        if (GetByteD5_guess() != 0) return 5;
        if (GetB134_guess() != 0x13) return 5;
    }
    return 1;
}

// Array element at +0x48: 4 bytes, empty destructor 0x005D7230 (defined in another object, not here).
struct EQItemSlot_guess {
    int value_guess;
    // EXTERNAL: TITANIUM 0x005D7230 EQItemSlot_guess::~EQItemSlot_guess
    ~EQItemSlot_guess();
};

// Item: 0x48 bytes, then 18 slots at +0x48 whose destructor runs as an array.
struct EQItem_guess {
    char pad00_guess[0x48];
    EQItemSlot_guess slots_guess[18];
    ~EQItem_guess();
};

// FUNCTION: TITANIUM 0x005ECF70
// Empty EQ item container destructor; no cleanup is performed here.
EQItem_guess::~EQItem_guess() {}

// Zeroed block: 5 ints at +0x00, 5 ints at +0x14, 44 ints from +0x28 to +0xD8.
struct Block132_guess
{
    int a_guess[5];                  // +0x00
    int b_guess[5];                  // +0x14
    int c_guess[44];                 // +0x28
    void Reset_guess();
};

// FUNCTION: TITANIUM 0x005ECF90
// Zeroes all 54 ints in the block's three arrays.
void Block132_guess::Reset_guess()
{
    for (int i_guess = 0; i_guess < 5; ++i_guess)
    {
        a_guess[i_guess] = 0;
        b_guess[i_guess] = 0;
    }
    c_guess[0] = 0;
    c_guess[1] = 0;
    c_guess[2] = 0;
    c_guess[3] = 0;
    c_guess[4] = 0;
    c_guess[5] = 0;
    c_guess[6] = 0;
    c_guess[7] = 0;
    c_guess[8] = 0;
    c_guess[9] = 0;
    c_guess[10] = 0;
    c_guess[11] = 0;
    c_guess[12] = 0;
    c_guess[13] = 0;
    c_guess[14] = 0;
    c_guess[15] = 0;
    c_guess[16] = 0;
    c_guess[17] = 0;
    c_guess[18] = 0;
    c_guess[19] = 0;
    c_guess[20] = 0;
    c_guess[21] = 0;
    c_guess[22] = 0;
    c_guess[23] = 0;
    c_guess[24] = 0;
    c_guess[25] = 0;
    c_guess[26] = 0;
    c_guess[27] = 0;
    c_guess[28] = 0;
    c_guess[29] = 0;
    c_guess[30] = 0;
    c_guess[31] = 0;
    c_guess[32] = 0;
    c_guess[33] = 0;
    c_guess[34] = 0;
    c_guess[35] = 0;
    c_guess[36] = 0;
    c_guess[37] = 0;
    c_guess[38] = 0;
    c_guess[39] = 0;
    c_guess[40] = 0;
    c_guess[41] = 0;
    c_guess[42] = 0;
    c_guess[43] = 0;
}

// FUNCTION: TITANIUM 0x005ED080
// Writes a comma-separated list of byte values, ending with a newline.
void FormatList132_guess(char* buf_guess, int* pos_guess, const unsigned char* src_guess, int count_guess)
{
    for (int i_guess = 0; i_guess < count_guess; ++i_guess)
    {
        if (i_guess == count_guess - 1)
            *pos_guess += sprintf(buf_guess + *pos_guess, "%d\n", src_guess[i_guess]);
        else
            *pos_guess += sprintf(buf_guess + *pos_guess, "%d,", src_guess[i_guess]);
    }
}

// Settings holder: Find returns the text for a key, or null (thiscall, callee cleans).
struct Store132_guess
{
    // EXTERNAL: TITANIUM 0x00609630 Store132_guess::Find_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1002E640 Store132_guess::Find_guess
    char* Find_guess(const char* key_guess);
};

// Reads one token up to delim into dst; returns the characters consumed.
// EXTERNAL: TITANIUM 0x005769A0 ParseToken132_guess
int ParseToken132_guess(const char* src_guess, char* dst_guess, int delim_guess);

// FUNCTION: TITANIUM 0x005ED170
// Parses a comma-separated store value into a byte array, padding missing entries with a fill byte.
void ParseBytes132_guess(Store132_guess* store_guess, const char* key_guess, unsigned char* out_guess, int count_guess, char fill_guess)
{
    int pos_guess = 0;
    char* text_guess = store_guess->Find_guess(key_guess);
    if (text_guess != 0)
    {
        int len_guess = strlen(text_guess);
        char buf_guess[128];
        for (int i_guess = 0; i_guess < count_guess; ++i_guess)
        {
            if (pos_guess < len_guess)
            {
                pos_guess += ParseToken132_guess(text_guess + pos_guess, buf_guess, ',');
                out_guess[i_guess] = (unsigned char)atoi(buf_guess);
            }
            else
            {
                out_guess[i_guess] = fill_guess;
            }
        }
    }
    else
    {
        for (int i_guess = 0; i_guess < count_guess; ++i_guess)
            out_guess[i_guess] = fill_guess;
    }
}

// EXTERNAL: TITANIUM 0x00577000 FormatTerm_guess
int __cdecl FormatTerm_guess(char* buffer_guess, size_t count_guess, const char* format_guess, ...);

// Reads a string setting into buf, or clears buf when missing or too long.
// FUNCTION: TITANIUM 0x005ED0F0
// Copies a store value into a fixed buffer, or clears the buffer when it is absent or too long.
void ParseString132_guess(Store132_guess* store_guess, const char* key_guess, char* buf_guess, int count_guess)
{
    char* text_guess = store_guess->Find_guess(key_guess);
    if (text_guess != 0)
    {
        int len_guess = strlen(text_guess);
        if (len_guess + 1 < count_guess)
        {
            strcpy(buf_guess, text_guess);
            buf_guess[len_guess + 1] = 0;
            return;
        }
        memset(buf_guess, 0, count_guess);
        return;
    }
    memset(buf_guess, 0, count_guess);
}

// The shared vault coins (tu_g134): a virtual base.
struct VaultBase132_guess
{
    // EXTERNAL: TITANIUM 0x005FA2D0 VaultBase132_guess::Format_guess
    int Format_guess(char* buffer_guess, int count_guess);
    // EXTERNAL: TITANIUM 0x005FA350 VaultBase132_guess::Load_guess
    bool Load_guess(Store132_guess* store_guess);
};

// vfptr at +0, vbptr at +4, the 3000-byte instance data at +0x1A60; 0xC280 bytes.
struct VaultHead132_guess : virtual VaultBase132_guess
{
    virtual void Head_guess();
    char pad_guess[0x1A58];          // +0x08
    char instance_guess[3000];       // +0x1A60
    char pad2_guess[0xC280 - 0x2618];
};

// The save/load interface, a second polymorphic base at +0xC280.
struct VaultIface132_guess
{
    virtual int Format_guess(char* buffer_guess, int count_guess);
    virtual bool Load_guess(Store132_guess* store_guess);
};

struct Vault132_guess : VaultHead132_guess, VaultIface132_guess
{
    int Format_guess(char* buffer_guess, int count_guess);
    bool Load_guess(Store132_guess* store_guess);
};

// FUNCTION: TITANIUM 0x005ED270
// Appends the SharedVaultInstanceData line to the formatted vault text.
int Vault132_guess::Format_guess(char* buffer_guess, int count_guess)
{
    int n_guess = VaultBase132_guess::Format_guess(buffer_guess, count_guess);
    return FormatTerm_guess(buffer_guess + n_guess, count_guess - n_guess,
                            "SharedVaultInstanceData=%s\n", instance_guess) + n_guess;
}

// FUNCTION: TITANIUM 0x005ED2C0
// Loads the base vault, then reads the SharedVaultInstanceData string from the store.
bool Vault132_guess::Load_guess(Store132_guess* store_guess)
{
    if (VaultBase132_guess::Load_guess(store_guess))
    {
        ParseString132_guess(store_guess, "SharedVaultInstanceData", instance_guess, 3000);
        return true;
    }
    return false;
}

// operator new (0x0060D071) without <new>, as the other Suite sources declare it.
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size_guess);

// Node of a list keyed by two fields: 0x14 bytes. The ctor stores next, then key2 and field3 at -1.
struct NodeA132_guess
{
    int key0_guess;                  // +0x00
    int value_guess;                 // +0x04
    int key2_guess;                  // +0x08
    int field3_guess;                // +0x0C
    NodeA132_guess* next_guess;      // +0x10

    NodeA132_guess()
    {
        next_guess = 0;
        key2_guess = -1;
        field3_guess = -1;
    }
};

// List head at +0xE6C of its owner.
struct ListA132_guess
{
    char pad_guess[0xE6C];           // +0x000..+0xE6B
    NodeA132_guess* head_guess;      // +0xE6C

    void Put_guess(NodeA132_guess* arg_guess);
};

// FUNCTION: TITANIUM 0x005ED310
// Updates the list-A node matching both keys, or pushes a new node at the head.
void ListA132_guess::Put_guess(NodeA132_guess* arg_guess)
{
    for (NodeA132_guess* p_guess = head_guess; p_guess != 0; p_guess = p_guess->next_guess)
    {
        if (p_guess->key0_guess == arg_guess->key0_guess && p_guess->key2_guess == arg_guess->key2_guess)
        {
            p_guess->value_guess = arg_guess->value_guess;
            return;
        }
    }
    NodeA132_guess* n_guess = new NodeA132_guess;
    n_guess->key0_guess = arg_guess->key0_guess;
    n_guess->key2_guess = arg_guess->key2_guess;
    n_guess->value_guess = arg_guess->value_guess;
    n_guess->field3_guess = arg_guess->field3_guess;
    n_guess->next_guess = arg_guess->next_guess;
    n_guess->next_guess = head_guess;
    head_guess = n_guess;
}

// Node of a list keyed by one field: 0x10 bytes, next at +0x0C. The ctor clears all four words.
struct NodeB132_guess
{
    int key_guess;                   // +0x00
    int b_guess;                     // +0x04
    int value_guess;                 // +0x08
    NodeB132_guess* next_guess;      // +0x0C

    NodeB132_guess()
    {
        key_guess = 0;
        b_guess = 0;
        value_guess = 0;
        next_guess = 0;
    }
};

// List head at +0x1144 of its owner.
struct ListB132_guess
{
    char pad_guess[0x1144];          // +0x000..+0x1143
    NodeB132_guess* head_guess;      // +0x1144

    void Put_guess(NodeB132_guess* arg_guess);
};

// FUNCTION: TITANIUM 0x005ED3A0
// Updates the list-B node matching its single key, or pushes a new node at the head.
void ListB132_guess::Put_guess(NodeB132_guess* arg_guess)
{
    for (NodeB132_guess* p_guess = head_guess; p_guess != 0; p_guess = p_guess->next_guess)
    {
        if (p_guess->key_guess == arg_guess->key_guess)
        {
            p_guess->value_guess = arg_guess->value_guess;
            return;
        }
    }
    NodeB132_guess* n_guess = new NodeB132_guess();
    n_guess->key_guess = arg_guess->key_guess;
    n_guess->b_guess = arg_guess->b_guess;
    n_guess->value_guess = arg_guess->value_guess;
    n_guess->next_guess = arg_guess->next_guess;
    n_guess->next_guess = head_guess;
    head_guess = n_guess;
}

// Object of 0xB65C bytes. Its constructor (0x00605D20, EH frame) is in another object and returns this.
struct Big132_guess
{
    char pad_guess[0xB65C];
    // EXTERNAL: TITANIUM 0x00605D20 Big132_guess::Big132_guess
    Big132_guess();
};

// A member that ignores its this pointer: the callers set ECX anyway.
struct Maker132_guess
{
    Big132_guess* Make_guess();
};

// FUNCTION: TITANIUM 0x005ED430
// Allocates and returns a new Big132 object.
Big132_guess* Maker132_guess::Make_guess()
{
    return new Big132_guess;
}

// 8 bytes of non-virtual base first: the vbptr lands at +8.
struct Pad8Item132_guess
{
    int pad_guess[2];
};

// Record that GetCharInfo2 returns (its list node value): bytes at +0x5868 to +0x586D.
struct CharInfoItem132_guess
{
    unsigned char pad_guess[0x5868];
    unsigned char b5868_guess;       // +0x5868
    unsigned char b5869_guess;       // +0x5869
    unsigned char b586A_guess;       // +0x586A
    unsigned char b586B_guess;       // +0x586B
    unsigned char b586C_guess;       // +0x586C
    unsigned char b586D_guess;       // +0x586D
    unsigned char b586E_guess;       // +0x586E
};

// Virtual base: a vftable word, then the GetCharInfo2 list sub-object at +4.
struct CharHead132_guess
{
    void* vftable_guess;             // +0x00
};

struct CharProfile132_guess
{
    void* list_guess;                // +0x04 of the base
    int key_guess;                   // +0x08
    // EXTERNAL: TITANIUM 0x005EC220 CharProfile132_guess::GetCharInfo2
    CharInfoItem132_guess* GetCharInfo2();
};

struct CharVbase132_guess : CharHead132_guess, CharProfile132_guess
{
    CharInfoItem132_guess* Info132_guess() { return GetCharInfo2(); }
};

struct VbItem132_guess : Pad8Item132_guess, virtual CharVbase132_guess
{
    unsigned char Get5868_guess();
    void Set5868_guess(unsigned char value_guess);
    unsigned char Get5869_guess();
    void Set5869_guess(unsigned char value_guess);
    unsigned char Get586A_guess();
    void Set586A_guess(unsigned char value_guess);
    unsigned char Get586B_guess();
    void Set586B_guess(unsigned char value_guess);
    unsigned char Get586C_guess();
    void Set586C_guess(unsigned char value_guess);
    unsigned char Get586D_guess();
    void Set586D_guess(unsigned char value_guess);
    void Set586E_guess(unsigned char value_guess);
};

// FUNCTION: TITANIUM 0x005ED590
// Returns the VbItem info-block byte at +0x5868.
unsigned char VbItem132_guess::Get5868_guess()
{
    return Info132_guess()->b5868_guess;
}

// FUNCTION: TITANIUM 0x005ED5B0
// Writes the VbItem info-block byte at +0x5868.
void VbItem132_guess::Set5868_guess(unsigned char value_guess)
{
    Info132_guess()->b5868_guess = value_guess;
}

// FUNCTION: TITANIUM 0x005ED5D0
// Returns the VbItem info-block byte at +0x5869.
unsigned char VbItem132_guess::Get5869_guess()
{
    return Info132_guess()->b5869_guess;
}

// FUNCTION: TITANIUM 0x005ED5F0
// Writes the VbItem info-block byte at +0x5869.
void VbItem132_guess::Set5869_guess(unsigned char value_guess)
{
    Info132_guess()->b5869_guess = value_guess;
}

// FUNCTION: TITANIUM 0x005ED610
// Returns the VbItem info-block byte at +0x586A.
unsigned char VbItem132_guess::Get586A_guess()
{
    return Info132_guess()->b586A_guess;
}

// FUNCTION: TITANIUM 0x005ED630
// Writes the VbItem info-block byte at +0x586A.
void VbItem132_guess::Set586A_guess(unsigned char value_guess)
{
    Info132_guess()->b586A_guess = value_guess;
}

// FUNCTION: TITANIUM 0x005ED650
// Returns the VbItem info-block byte at +0x586B.
unsigned char VbItem132_guess::Get586B_guess()
{
    return Info132_guess()->b586B_guess;
}

// FUNCTION: TITANIUM 0x005ED670
// Writes the VbItem info-block byte at +0x586B.
void VbItem132_guess::Set586B_guess(unsigned char value_guess)
{
    Info132_guess()->b586B_guess = value_guess;
}

// FUNCTION: TITANIUM 0x005ED690
// Returns the VbItem info-block byte at +0x586C.
unsigned char VbItem132_guess::Get586C_guess()
{
    return Info132_guess()->b586C_guess;
}

// FUNCTION: TITANIUM 0x005ED6B0
// Writes the VbItem info-block byte at +0x586C.
void VbItem132_guess::Set586C_guess(unsigned char value_guess)
{
    Info132_guess()->b586C_guess = value_guess;
}

// FUNCTION: TITANIUM 0x005ED6D0
// Returns the VbItem info-block byte at +0x586D.
unsigned char VbItem132_guess::Get586D_guess()
{
    return Info132_guess()->b586D_guess;
}

// FUNCTION: TITANIUM 0x005ED6F0
// Writes the VbItem info-block byte at +0x586D.
void VbItem132_guess::Set586D_guess(unsigned char value_guess)
{
    Info132_guess()->b586D_guess = value_guess;
}

// FUNCTION: TITANIUM 0x005ED710
// Writes the VbItem info-block byte at +0x586E.
void VbItem132_guess::Set586E_guess(unsigned char value_guess)
{
    Info132_guess()->b586E_guess = value_guess;
}

// The character info record, with the two fields these accessors read at their real offsets.
struct CharInfo132_guess {
    char pad_guess[0x1224];          // +0x000..+0x1223
    int int1224_guess;               // +0x1224
    char pad1_guess[0x1234 - 0x1228];
    int int1234_guess;               // +0x1234
    char pad1b_guess[0x585C - 0x1238];
    int int585C_guess;               // +0x585C
    unsigned char byte5860_guess;    // +0x5860
    unsigned char byte5861_guess;    // +0x5861
    char pad2_guess[0x5864 - 0x5862];
    int int5864_guess;               // +0x5864
    char pad3_guess[0x5870 - 0x5868];
    int int5870_guess;               // +0x5870
    char pad4_guess[0xB638 - 0x5874];
    unsigned char byteB638_guess;    // +0xB638
    unsigned char byteB639_guess;    // +0xB639
    char pad4b_guess[0xB63C - 0xB63A];
    int intB63C_guess;               // +0xB63C
    char pad5_guess[0xB644 - 0xB640];
    int intB644_guess;               // +0xB644
    int intB648_guess;               // +0xB648
    char pad6_guess[0xB658 - 0xB64C];
    unsigned char byteB658_guess;    // +0xB658
};

// The GetCharInfo2 list: a sub-object at +4 of the virtual base (same layout as EQ_Character).
struct CharVbHead132_guess {
    void* vftable_guess;             // +0x00
};

struct CharVbProfile132_guess {
    void* list_guess;                // +0x00
    int key_guess;                   // +0x04
    // EXTERNAL: TITANIUM 0x005EC220 CharVbProfile132_guess::GetCharInfo2_guess
    CharInfo132_guess* GetCharInfo2_guess();
};

struct CharVbBase132_guess : CharVbHead132_guess, CharVbProfile132_guess {
    CharInfo132_guess* Profile_guess() { return GetCharInfo2_guess(); }
    int GetField585C_guess() { return GetCharInfo2_guess()->int585C_guess; }
    void SetField585C_guess(int value_guess) { GetCharInfo2_guess()->int585C_guess = value_guess; }
    void Set5860_guess(unsigned char value_guess) { GetCharInfo2_guess()->byte5860_guess = value_guess; }
    unsigned char Get5861_guess() { return GetCharInfo2_guess()->byte5861_guess; }
    void Set5861_guess(unsigned char value_guess) { GetCharInfo2_guess()->byte5861_guess = value_guess; }
    int Get5864_guess() { return GetCharInfo2_guess()->int5864_guess; }
    void Set5864_guess(int value_guess) { GetCharInfo2_guess()->int5864_guess = value_guess; }
    int Get5870_guess() { return GetCharInfo2_guess()->int5870_guess; }
    void Set5870_guess(int value_guess) { GetCharInfo2_guess()->int5870_guess = value_guess; }
    unsigned char GetB658_guess() { return GetCharInfo2_guess()->byteB658_guess; }
    unsigned char GetB638_guess() { return GetCharInfo2_guess()->byteB638_guess; }
    void SetB638_guess(unsigned char value_guess) { GetCharInfo2_guess()->byteB638_guess = value_guess; }
    unsigned char GetB639_guess() { return GetCharInfo2_guess()->byteB639_guess; }
    void SetB639_guess(unsigned char value_guess) { GetCharInfo2_guess()->byteB639_guess = value_guess; }
    int GetB63C_guess() { return GetCharInfo2_guess()->intB63C_guess; }
    void SetB63C_guess(int value_guess) { GetCharInfo2_guess()->intB63C_guess = value_guess; }
    void AddB63C_guess(int value_guess) {
        CharInfo132_guess* info_guess = GetCharInfo2_guess();
        info_guess->intB63C_guess = info_guess->intB63C_guess + value_guess;
    }
    int GetB644_guess() { return GetCharInfo2_guess()->intB644_guess; }
    void SetB644_guess(int value_guess) { GetCharInfo2_guess()->intB644_guess = value_guess; }
    int GetB648_guess() { return GetCharInfo2_guess()->intB648_guess; }
    void SetB648_guess(int value_guess) { GetCharInfo2_guess()->intB648_guess = value_guess; }
    void Set1224_guess(int value_guess) { GetCharInfo2_guess()->int1224_guess = value_guess; }
    void Set1234_guess(int value_guess) { GetCharInfo2_guess()->int1234_guess = value_guess; }
};

// Object with a virtual base: 8 bytes of non-virtual base, then the vbptr at +8 that finds the base.
struct CharVbPrefix132_guess {
    void* vftable_guess;             // +0x00
    unsigned int field4_guess;       // +0x04
};

struct CharVbOwner132_guess : CharVbPrefix132_guess, virtual CharVbBase132_guess {
    CharInfo132_guess* GetCharInfo_guess();
    int GetField585C_guess();
    void SetField585C_guess(int value_guess);
    void Set5860_guess(unsigned char value_guess);
    unsigned char Get5861_guess();
    void Set5861_guess(unsigned char value_guess);
    int Get5864_guess();
    void Set5864_guess(int value_guess);
    int Get5870_guess();
    void Set5870_guess(int value_guess);
    unsigned char GetB658_guess();
    int GetB63C_guess();
    void SetB63C_guess(int value_guess);
    void AddB63C_guess(int value_guess);
    unsigned char GetB638_guess();
    void SetB638_guess(unsigned char value_guess);
    unsigned char GetB639_guess();
    void SetB639_guess(unsigned char value_guess);
    int GetB644_guess();
    void SetB644_guess(int value_guess);
    int GetB648_guess();
    void SetB648_guess(int value_guess);
    void Set1224_guess(int value_guess);
    void Set1234_guess(int value_guess);
};



// FUNCTION: TITANIUM 0x005ED490
// Returns the character profile pointer through the CharVb base view.
CharInfo132_guess* CharVbOwner132_guess::GetCharInfo_guess()
{
    return CharVbBase132_guess::Profile_guess();
}

// FUNCTION: TITANIUM 0x005ED4B0
// Returns the character-info int at +0x585C.
int CharVbOwner132_guess::GetField585C_guess()
{
    return CharVbBase132_guess::GetField585C_guess();
}

// FUNCTION: TITANIUM 0x005ED4D0
// Pass-through setter for the unnamed field at 0x585C; purpose unknown.
void CharVbOwner132_guess::SetField585C_guess(int value_guess)
{
    CharVbBase132_guess::SetField585C_guess(value_guess);
}

// FUNCTION: TITANIUM 0x005ED4F0
// Pass-through setter for the unnamed field at 0x5860; purpose unknown.
void CharVbOwner132_guess::Set5860_guess(unsigned char value_guess)
{
    CharVbBase132_guess::Set5860_guess(value_guess);
}

// FUNCTION: TITANIUM 0x005ED510
// Pass-through getter for the unnamed field at 0x5861; purpose unknown.
unsigned char CharVbOwner132_guess::Get5861_guess()
{
    return CharVbBase132_guess::Get5861_guess();
}


// FUNCTION: TITANIUM 0x005ED530
// Pass-through setter for the unnamed field at 0x5861; purpose unknown.
void CharVbOwner132_guess::Set5861_guess(unsigned char value_guess)
{
    CharVbBase132_guess::Set5861_guess(value_guess);
}


// FUNCTION: TITANIUM 0x005ED550
// Pass-through getter for the unnamed field at 0x5864; purpose unknown.
int CharVbOwner132_guess::Get5864_guess()
{
    return CharVbBase132_guess::Get5864_guess();
}

// FUNCTION: TITANIUM 0x005ED570
// Pass-through setter for the unnamed field at 0x5864; purpose unknown.
void CharVbOwner132_guess::Set5864_guess(int value_guess)
{
    CharVbBase132_guess::Set5864_guess(value_guess);
}

// FUNCTION: TITANIUM 0x005ED730
// Pass-through getter for the unnamed field at 0x5870; purpose unknown.
int CharVbOwner132_guess::Get5870_guess()
{
    return CharVbBase132_guess::Get5870_guess();
}

// FUNCTION: TITANIUM 0x005ED750
// Pass-through setter for the unnamed field at 0x5870; purpose unknown.
void CharVbOwner132_guess::Set5870_guess(int value_guess)
{
    CharVbBase132_guess::Set5870_guess(value_guess);
}

// FUNCTION: TITANIUM 0x005ED770
// Pass-through getter for the unnamed field at 0xB658; purpose unknown.
unsigned char CharVbOwner132_guess::GetB658_guess()
{
    return CharVbBase132_guess::GetB658_guess();
}

// FUNCTION: TITANIUM 0x005ED790
// Pass-through getter for the unnamed field at 0xB63C; purpose unknown.
int CharVbOwner132_guess::GetB63C_guess()
{
    return CharVbBase132_guess::GetB63C_guess();
}

// FUNCTION: TITANIUM 0x005ED7B0
// Pass-through setter for the unnamed field at 0xB63C; purpose unknown.
void CharVbOwner132_guess::SetB63C_guess(int value_guess)
{
    CharVbBase132_guess::SetB63C_guess(value_guess);
}

// FUNCTION: TITANIUM 0x005ED7D0
// Pass-through accessor for an additive update of the unnamed field at 0xB63C.
void CharVbOwner132_guess::AddB63C_guess(int value_guess)
{
    CharVbBase132_guess::AddB63C_guess(value_guess);
}

// FUNCTION: TITANIUM 0x005ED800
// Pass-through getter for the unnamed field at 0xB638; purpose unknown.
unsigned char CharVbOwner132_guess::GetB638_guess()
{
    return CharVbBase132_guess::GetB638_guess();
}

// FUNCTION: TITANIUM 0x005ED820
// Pass-through setter for the unnamed field at 0xB638; purpose unknown.
void CharVbOwner132_guess::SetB638_guess(unsigned char value_guess)
{
    CharVbBase132_guess::SetB638_guess(value_guess);
}

// FUNCTION: TITANIUM 0x005ED840
// Pass-through getter for the unnamed field at 0xB639; purpose unknown.
unsigned char CharVbOwner132_guess::GetB639_guess()
{
    return CharVbBase132_guess::GetB639_guess();
}

// FUNCTION: TITANIUM 0x005ED860
// Pass-through setter for the unnamed field at 0xB639; purpose unknown.
void CharVbOwner132_guess::SetB639_guess(unsigned char value_guess)
{
    CharVbBase132_guess::SetB639_guess(value_guess);
}

// FUNCTION: TITANIUM 0x005ED880
// Pass-through getter for the unnamed field at 0xB644; purpose unknown.
int CharVbOwner132_guess::GetB644_guess()
{
    return CharVbBase132_guess::GetB644_guess();
}

// FUNCTION: TITANIUM 0x005ED8A0
// Pass-through setter for the unnamed field at 0xB644; purpose unknown.
void CharVbOwner132_guess::SetB644_guess(int value_guess)
{
    CharVbBase132_guess::SetB644_guess(value_guess);
}

// FUNCTION: TITANIUM 0x005ED8C0
// Pass-through getter for the unnamed field at 0xB648; purpose unknown.
int CharVbOwner132_guess::GetB648_guess()
{
    return CharVbBase132_guess::GetB648_guess();
}

// FUNCTION: TITANIUM 0x005ED8E0
// Pass-through setter for the unnamed field at 0xB648; purpose unknown.
void CharVbOwner132_guess::SetB648_guess(int value_guess)
{
    CharVbBase132_guess::SetB648_guess(value_guess);
}

// FUNCTION: TITANIUM 0x005ED900
// Pass-through setter for the unnamed field at 0x1234; purpose unknown.
void CharVbOwner132_guess::Set1234_guess(int value_guess)
{
    CharVbBase132_guess::Set1234_guess(value_guess);
}

// FUNCTION: TITANIUM 0x005ED920
// Pass-through setter for the unnamed field at 0x1224; purpose unknown.
void CharVbOwner132_guess::Set1224_guess(int value_guess)
{
    CharVbBase132_guess::Set1224_guess(value_guess);
}

// List node: the hash key at +0x08, the next pointer at +0x0C.
struct Node132_guess
{
    char pad_guess[0x08];
    unsigned int key_guess;          // +0x08
    Node132_guess* next_guess;       // +0x0C
};

// Slot table: slot array at +0x00, slot count at +0x04, node count at +0x08, list count at +0x0C.
struct Lists132_guess
{
    Node132_guess** slots_guess;     // +0x00
    int count_guess;                 // +0x04
    int nodes_guess;                 // +0x08
    int lists_guess;                 // +0x0C

    void Clear_guess();
    void Rehash_guess(int n_guess);
};

// FUNCTION: TITANIUM 0x005ED940
// Empties the list table, deleting every chained node and clearing each bucket slot.
void Lists132_guess::Clear_guess()
{
    for (int i_guess = 0; i_guess < count_guess; ++i_guess)
    {
        Node132_guess* node_guess = slots_guess[i_guess];
        if (node_guess != 0)
        {
            lists_guess--;
            do
            {
                Node132_guess* next_guess = node_guess->next_guess;
                delete node_guess;
                nodes_guess--;
                node_guess = next_guess;
            } while (node_guess != 0);
            slots_guess[i_guess] = 0;
        }
    }
}

// Prime test by trial division (0x0042426A, defined in tu_016).
// EXTERNAL: TITANIUM 0x0042426A PassesPrimeScreen_guess
char __cdecl PassesPrimeScreen_guess(int value_guess);

// Rehash: n becomes the next odd prime >= n; every node moves to key % count in a new slot array.
// FUNCTION: TITANIUM 0x005ED990
// Rebuilds the key-indexed bucket table at a screened prime size and relinks all entries.
void Lists132_guess::Rehash_guess(int n_guess)
{
    Node132_guess** old_guess = slots_guess;
    int oldCount_guess = count_guess;
    if (n_guess % 2 == 0)
    {
        n_guess++;
    }
    while (PassesPrimeScreen_guess(n_guess) == 0)
    {
        n_guess += 2;
    }
    count_guess = n_guess;
    slots_guess = (Node132_guess**)operator new(n_guess * 4);
    memset(slots_guess, 0, count_guess * 4);
    lists_guess = 0;
    if (nodes_guess > 0 && oldCount_guess > 0)
    {
        int i_guess = 0;
        do
        {
            Node132_guess* node_guess = old_guess[i_guess];
            while (node_guess != 0)
            {
                Node132_guess* cur_guess = node_guess;
                Node132_guess** link_guess = &cur_guess->next_guess;
                node_guess = *link_guess;
                unsigned int index_guess = cur_guess->key_guess % count_guess;
                Node132_guess* head_guess = slots_guess[index_guess];
                if (head_guess == 0)
                {
                    *link_guess = 0;
                    slots_guess[index_guess] = cur_guess;
                    lists_guess++;
                }
                else
                {
                    *link_guess = head_guess;
                    slots_guess[index_guess] = cur_guess;
                }
            }
        } while (++i_guess < oldCount_guess);
    }
    operator delete(old_guess);
}

// Chained-hash node: hash at +0x58, next at +0x5C (the rest is not read here).
struct HashNode132_guess
{
    char pad_guess[0x58];
    unsigned int hash_guess;         // +0x58
    HashNode132_guess* next_guess;   // +0x5C
};

// Table header: slots +0x00, bucket count +0x04, node count +0x08, used buckets +0x0C.
struct HashTable132_guess
{
    HashNode132_guess** slots_guess; // +0x00
    int count_guess;                 // +0x04
    int nodes_guess;                 // +0x08
    int lists_guess;                 // +0x0C

    void Rehash_guess(int n_guess);
};

// FUNCTION: TITANIUM 0x005EDA80
// Rebuilds the hash-indexed bucket table at a screened prime size and relinks all nodes.
void HashTable132_guess::Rehash_guess(int n_guess)
{
    HashNode132_guess** old_guess = slots_guess;
    int oldCount_guess = count_guess;
    if (n_guess % 2 == 0)
    {
        n_guess++;
    }
    while (PassesPrimeScreen_guess(n_guess) == 0)
    {
        n_guess += 2;
    }
    count_guess = n_guess;
    slots_guess = (HashNode132_guess**)operator new(n_guess * 4);
    memset(slots_guess, 0, count_guess * 4);
    lists_guess = 0;
    if (nodes_guess > 0 && oldCount_guess > 0)
    {
        int i_guess = 0;
        do
        {
            HashNode132_guess* node_guess = old_guess[i_guess];
            while (node_guess != 0)
            {
                HashNode132_guess* cur_guess = node_guess;
                HashNode132_guess** link_guess = &cur_guess->next_guess;
                node_guess = *link_guess;
                unsigned int index_guess = cur_guess->hash_guess % count_guess;
                HashNode132_guess* head_guess = slots_guess[index_guess];
                if (head_guess == 0)
                {
                    *link_guess = 0;
                    slots_guess[index_guess] = cur_guess;
                    lists_guess++;
                }
                else
                {
                    *link_guess = head_guess;
                    slots_guess[index_guess] = cur_guess;
                }
            }
        } while (++i_guess < oldCount_guess);
    }
    operator delete(old_guess);
}

// Bucket table: slot array at +0x00, slot count at +0x04, node count at +0x08, used slots at +0x0C.
// A bucket node's next pointer is at +0x14.
struct BucketNode132_guess
{
    char pad_guess[0x14];            // +0x00
    BucketNode132_guess* next_guess; // +0x14
};

struct Buckets132_guess
{
    BucketNode132_guess** slots_guess; // +0x00
    int slotCount_guess;               // +0x04
    int nodeCount_guess;               // +0x08
    int usedCount_guess;               // +0x0C

    void FreeNodes_guess();
};

// FUNCTION: TITANIUM 0x005EDB70
// Frees every node in the bucket array, zeroing the slots and lowering the node and used counts.
void Buckets132_guess::FreeNodes_guess()
{
    for (int i_guess = 0; i_guess < slotCount_guess; ++i_guess)
    {
        BucketNode132_guess* p_guess = slots_guess[i_guess];
        if (p_guess != 0)
        {
            usedCount_guess--;
            do
            {
                BucketNode132_guess* next_guess = p_guess->next_guess;
                delete p_guess;
                nodeCount_guess--;
                p_guess = next_guess;
            } while (p_guess != 0);
            slots_guess[i_guess] = 0;
        }
    }
}

// Reader over a byte buffer: data, size, pos (same layout as the TextIO reader).
struct Reader132_guess
{
    char* data_guess;                // +0x00
    unsigned int size_guess;         // +0x04
    unsigned int pos_guess;          // +0x08

    void Read_guess(void* dst_guess, unsigned int n_guess)
    {
        if (pos_guess + n_guess <= size_guess)
        {
            memcpy(dst_guess, data_guess + pos_guess, n_guess);
            pos_guess += n_guess;
        }
    }

    // EXTERNAL: TITANIUM 0x00454F79 Reader132_guess::ReadString_guess
    bool ReadString_guess(char* dst_guess, unsigned int n_guess);
};

// Record read from a reader: two ints, 20 bytes at +0x08, 20 ints at +0x1C.
struct Wire132_guess
{
    int a_guess;                     // +0x00
    int b_guess;                     // +0x04
    unsigned char bytes_guess[20];   // +0x08
    int ints_guess[20];              // +0x1C

    void Read_guess(Reader132_guess* src_guess);
};

// FUNCTION: TITANIUM 0x005EDBC0
// Reads a fixed binary record (two ints, 20 bytes, 20 ints) from the supplied reader.
void Wire132_guess::Read_guess(Reader132_guess* src_guess)
{
    src_guess->Read_guess(&a_guess, 4);
    src_guess->Read_guess(&b_guess, 4);
    int i_guess;
    for (i_guess = 0; i_guess < 20; ++i_guess)
        src_guess->Read_guess(&bytes_guess[i_guess], 1);
    for (i_guess = 0; i_guess < 20; ++i_guess)
        src_guess->Read_guess(&ints_guess[i_guess], 4);
}

// Three dwords per entry; the table is 50 entries at +0x00.
struct Triple132_guess {
    int a_guess;                     // +0x00
    int b_guess;                     // +0x04
    int c_guess;                     // +0x08
};

struct TripleTable132_guess {
    Triple132_guess entries_guess[50];   // +0x00, 50 x 12 bytes
    void ReadEntries_guess(Reader132_guess* reader_guess);
};

// FUNCTION: TITANIUM 0x005EDC60
// Reads the 50-entry table of three-integer records from the supplied reader.
void TripleTable132_guess::ReadEntries_guess(Reader132_guess* reader_guess)
{
    Triple132_guess* e_guess = entries_guess;
    int n_guess = 50;
    do
    {
        reader_guess->Read_guess(&e_guess->a_guess, 4);
        reader_guess->Read_guess(&e_guess->b_guess, 4);
        reader_guess->Read_guess(&e_guess->c_guess, 4);
        ++e_guess;
    } while (--n_guess != 0);
}

// Record: four dwords, a byte, then a 64-byte name read as a string.
struct Named132_guess {
    int a_guess;                     // +0x00
    int b_guess;                     // +0x04
    int c_guess;                     // +0x08
    int d_guess;                     // +0x0C
    unsigned char e_guess;           // +0x10
    char name_guess[0x40];           // +0x11
    void ReadFields_guess(Reader132_guess* reader_guess);
};

// FUNCTION: TITANIUM 0x005EDCD0
// Reads a named record: four ints, one byte and a 64-character name from the reader.
void Named132_guess::ReadFields_guess(Reader132_guess* reader_guess)
{
    reader_guess->Read_guess(&a_guess, 4);
    reader_guess->Read_guess(&b_guess, 4);
    reader_guess->Read_guess(&c_guess, 4);
    reader_guess->Read_guess(&d_guess, 4);
    reader_guess->Read_guess(&e_guess, 1);
    reader_guess->ReadString_guess(name_guess, 0x40);
}

// Block reset: flag at +4, 20 bytes at +0x10, 20 ints at +0x24, buffer at +0x78.
struct Slots132_guess
{
    int a_guess;                     // +0x00
    unsigned char flag_guess;        // +0x04
    int b_guess;                     // +0x08
    int c_guess;                     // +0x0C
    unsigned char bytes_guess[20];   // +0x10
    int ints_guess[20];              // +0x24
    int d_guess;                     // +0x74
    unsigned char* buf_guess;        // +0x78
    int e_guess;                     // +0x7C

    void Reset_guess();
};

// FUNCTION: TITANIUM 0x005EDD70
// Clears all slot values and arrays to zero and releases the owned buffer.
void Slots132_guess::Reset_guess()
{
    a_guess = 0;
    flag_guess = 0;
    b_guess = 0;
    c_guess = 0;
    for (int i_guess = 0; i_guess < 20; ++i_guess)
    {
        bytes_guess[i_guess] = 0;
        ints_guess[i_guess] = 0;
    }
    if (buf_guess != 0) delete buf_guess;
    buf_guess = 0;
    e_guess = 0;
    d_guess = 0;
}
