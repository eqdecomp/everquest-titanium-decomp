// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 129 (TU map).
#include "suite/suite.h"

// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* memory);

// EXTERNAL: TITANIUM 0x00577000 FormatTerm_guess
void __cdecl FormatTerm_guess(char* buffer_guess, size_t count_guess, const char* format_guess, ...);

// Record at +0x1C of an item owner; bytes at +0x12D, +0x134, +0x278 and the int at +0x164 are read here.
struct ItemRec129_guess {
    char pad_guess[0xB0];
    int b0_guess;                    // +0xB0
    char pad0b4_guess[0xD5 - 0xB4];
    unsigned char b0d5_guess;        // +0xD5
    char pad0d6_guess[0x12D - 0xD6];
    unsigned char b12d_guess;        // +0x12D
    char pad134_guess[0x134 - 0x12E];
    unsigned char b134_guess;        // +0x134
    char pad164_guess[0x164 - 0x135];
    int i164_guess;                  // +0x164
    char pad168_guess[0x278 - 0x168];
    unsigned char b278_guess;        // +0x278
    char pad279_guess[0x2C0 - 0x279];
    unsigned char b2c0_guess;        // +0x2C0
};

struct ItemOwner129_guess {
    char pad_guess[0x1C];
    ItemRec129_guess* rec_guess;     // +0x1C
    ItemOwner129_guess* children_guess[10];  // +0x20
    char pad48_guess[0x60 - 0x48];
    unsigned char b60_guess;         // +0x60
    char pad61_guess[0x64 - 0x61];
    int i64_guess;                   // +0x64
    int i68_guess;                   // +0x68

    // EXTERNAL: TITANIUM 0x005E33F0 ItemOwner129_guess::GetSubHash_guess
    int GetSubHash_guess();
    ItemRec129_guess* Rec_guess() { if (rec_guess == 0) throw 0; return rec_guess; }
    // EXTERNAL: TITANIUM 0x005ECC00 ItemOwner129_guess::GetByte134_guess
    int GetByte134_guess();
    // EXTERNAL: TITANIUM 0x005E0540 ItemOwner129_guess::SumByte133Tree_guess
    int SumByte133Tree_guess(bool flag_guess);
    // EXTERNAL: TITANIUM 0x005E06A0 ItemOwner129_guess::TreeOk129_guess
    int TreeOk129_guess(bool flag_guess);
    // EXTERNAL: TITANIUM 0x005ECCC0 ItemOwner129_guess::GetByteD5_guess
    int GetByteD5_guess();
    // EXTERNAL: TITANIUM 0x005ECC30 ItemOwner129_guess::GetB26D_guess
    int GetB26D_guess();
    bool Accepts_guess(int other_guess);
    bool Matches_guess(int other_guess);
    int CheckFlags_guess(bool flag_guess, int extra_guess);

    char* GetItemLinkHash(char* buf_guess, int size_guess);
    char* FormatLink_guess(char* out_guess, int size_guess);

    // EXTERNAL: TITANIUM 0x005EC990 ItemOwner129_guess::Mask990_guess
    unsigned int Mask990_guess(int a_guess, int b_guess);
    // EXTERNAL: TITANIUM 0x005EC920 ItemOwner129_guess::Mask920_guess
    unsigned int Mask920_guess(int a_guess, int b_guess);
    // EXTERNAL: TITANIUM 0x005EC8B0 ItemOwner129_guess::Mask8B0_guess
    unsigned int Mask8B0_guess(int a_guess, int b_guess);
    // EXTERNAL: TITANIUM 0x005ECBA0 ItemOwner129_guess::MaskBA0_guess
    unsigned int MaskBA0_guess(bool recurse_guess);
    // EXTERNAL: TITANIUM 0x005EC760 ItemOwner129_guess::IsStackable
    bool IsStackable();
    // EXTERNAL: TITANIUM 0x005E0AD0 ItemOwner129_guess::Flags0AD0_guess
    unsigned int Flags0AD0_guess();
    // EXTERNAL: TITANIUM 0x005E0D00 ItemOwner129_guess::HasSlot0D00_guess
    bool HasSlot0D00_guess(int index_guess);
    // EXTERNAL: TITANIUM 0x005E0CC0 ItemOwner129_guess::Byte0CC0_guess
    char Byte0CC0_guess(int index_guess);
    // EXTERNAL: TITANIUM 0x005E0C80 ItemOwner129_guess::Int0C80_guess
    int Int0C80_guess(int index_guess);
    // EXTERNAL: TITANIUM 0x005E0F30 ItemOwner129_guess::Id0F30_guess
    int Id0F30_guess();
    int FindSlotFor_guess(int other_guess, char type_guess, int* slot_guess);
};

// EXTERNAL: TITANIUM 0x00576FD0 StrncatTerm_guess
void __cdecl StrncatTerm_guess(char* dest_guess, const char* src_guess, size_t count_guess);

// FUNCTION: TITANIUM 0x005E3850
// Builds the hash that identifies an item, its five contained items, flags, and subhash.
char* ItemOwner129_guess::GetItemLinkHash(char* buf_guess, int size_guess)
{
    char tmp_guess[32];
    ItemOwner129_guess* self_guess = this;
    *buf_guess = 0;
    FormatTerm_guess(buf_guess, size_guess, "%05X", self_guess->Rec_guess()->b0_guess);
    for (int i_guess = 0; i_guess < 5; ++i_guess) {
        int v_guess = 0;
        if (self_guess->GetByteD5_guess() == 0 && self_guess->children_guess[i_guess] != 0)
            v_guess = self_guess->children_guess[i_guess]->Rec_guess()->b0_guess;
        FormatTerm_guess(tmp_guess, 32, "%05X", v_guess);
        StrncatTerm_guess(buf_guess, tmp_guess, size_guess);
    }
    FormatTerm_guess(tmp_guess, 32, "%1d%04X%1X", self_guess->b60_guess != 0, self_guess->i64_guess, self_guess->i68_guess);
    StrncatTerm_guess(buf_guess, tmp_guess, size_guess);
    FormatTerm_guess(tmp_guess, 32, "%08X", self_guess->GetSubHash_guess());
    StrncatTerm_guess(buf_guess, tmp_guess, size_guess);
    return buf_guess;
}

// FUNCTION: TITANIUM 0x005E39A0
// Formats an item link from this item's hash and record pointer.
char* ItemOwner129_guess::FormatLink_guess(char* out_guess, int size_guess)
{
    char buf_guess[512];
    GetItemLinkHash(buf_guess, 0x200);
    int p_guess = (int)rec_guess;
    if (p_guess == 0) throw p_guess;
    FormatTerm_guess(out_guess, size_guess, "%c%d%s%s%c", 0x12, 0, buf_guess, p_guess, 0x12);
    return out_guess;
}

// FUNCTION: TITANIUM 0x005E3A20
// Checks whether this container can hold another item: capacity limit, with exempt types ignored.
bool ItemOwner129_guess::Accepts_guess(int other_guess)
{
    if (GetByte134_guess() != 0x1b && GetByte134_guess() != 0x1c &&
        GetByte134_guess() != 0x2b && GetByte134_guess() != 0x2c &&
        SumByte133Tree_guess(true) != 0) {
        other_guess = (int)((ItemOwner129_guess*)other_guess)->rec_guess;
        if (other_guess == 0) throw other_guess;
        int ob_guess = ((ItemRec129_guess*)other_guess)->b12d_guess;
        if (ob_guess > 0) {
            int p_guess = (int)rec_guess;
            if (p_guess == 0) throw p_guess;
            if (((ItemRec129_guess*)p_guess)->b12d_guess < ob_guess) return false;
        }
    }
    return true;
}

// FUNCTION: TITANIUM 0x005E3AC0
// Tests whether another item is compatible with this container's item type and capacity.
bool ItemOwner129_guess::Matches_guess(int other_guess)
{
    int p_guess = (int)rec_guess;
    if (p_guess == 0) throw p_guess;
    bool ok_guess = false;
    int o_guess = (int)((ItemOwner129_guess*)other_guess)->rec_guess;
    if (o_guess == 0) throw o_guess;
    switch (((ItemRec129_guess*)o_guess)->i164_guess)
    {
    case 0:
        ok_guess = true;
        break;
    default:
        ok_guess = true;
        break;
    case 1:
        if (((ItemRec129_guess*)p_guess)->b134_guess == 10) ok_guess = true;
        else if (((ItemRec129_guess*)p_guess)->b134_guess == 8) ok_guess = true;
        break;
    case 2:
        if (((ItemRec129_guess*)p_guess)->b134_guess == 3 || ((ItemRec129_guess*)p_guess)->b134_guess == 0 ||
            ((ItemRec129_guess*)p_guess)->b134_guess == 4 || ((ItemRec129_guess*)p_guess)->b134_guess == 1 ||
            ((ItemRec129_guess*)p_guess)->b134_guess == 2 || ((ItemRec129_guess*)p_guess)->b134_guess == 0x23 ||
            ((ItemRec129_guess*)p_guess)->b134_guess == 7 || ((ItemRec129_guess*)p_guess)->b134_guess == 5 ||
            ((ItemRec129_guess*)p_guess)->b134_guess == 6) ok_guess = true;
        else if (((ItemRec129_guess*)p_guess)->b134_guess == 0x2d) ok_guess = true;
        break;
    case 3:
        if (((ItemRec129_guess*)p_guess)->b134_guess == 3 || ((ItemRec129_guess*)p_guess)->b134_guess == 0 ||
            ((ItemRec129_guess*)p_guess)->b134_guess == 2) ok_guess = true;
        else if (((ItemRec129_guess*)p_guess)->b134_guess == 0x2d) ok_guess = true;
        break;
    case 4:
        if (((ItemRec129_guess*)p_guess)->b134_guess == 4 || ((ItemRec129_guess*)p_guess)->b134_guess == 1) ok_guess = true;
        else if (((ItemRec129_guess*)p_guess)->b134_guess == 0x23) ok_guess = true;
        break;
    case 5:
        if (((ItemRec129_guess*)p_guess)->b134_guess == 0) ok_guess = true;
        break;
    case 6:
        if (((ItemRec129_guess*)p_guess)->b134_guess == 3) ok_guess = true;
        break;
    case 7:
        if (((ItemRec129_guess*)p_guess)->b134_guess == 2) ok_guess = true;
        break;
    case 8:
        if (((ItemRec129_guess*)p_guess)->b134_guess == 0x2d) ok_guess = true;
        break;
    case 9:
        if (((ItemRec129_guess*)p_guess)->b134_guess == 1) ok_guess = true;
        break;
    case 10:
        if (((ItemRec129_guess*)p_guess)->b134_guess == 4) ok_guess = true;
        break;
    case 11:
        if (((ItemRec129_guess*)p_guess)->b134_guess == 0x23) ok_guess = true;
        break;
    case 12:
        if (((ItemRec129_guess*)p_guess)->b134_guess == 5) ok_guess = true;
        break;
    case 13:
        if (((ItemRec129_guess*)p_guess)->b134_guess == 8) ok_guess = true;
        break;
    }
    if (!Accepts_guess(other_guess)) ok_guess = false;
    return ok_guess;
}

// FUNCTION: TITANIUM 0x005E3C40
// Finds which slot in this container will take another item, or why it cannot be placed.
// @early-stop: budget, structural ndiff=31, first-diff shape
int ItemOwner129_guess::FindSlotFor_guess(int other_guess, char type_guess, int* slot_guess)
{
    if (other_guess == 0) throw other_guess;
    ItemOwner129_guess* other = (ItemOwner129_guess*)other_guess;
    unsigned int m3_guess;
    unsigned int m5_guess;
    unsigned int m2_guess = Mask990_guess(1, 0);
    m3_guess = other->Mask920_guess(1, 0) & Mask920_guess(1, 0);
    m5_guess = other->Mask8B0_guess(1, 0) & Mask8B0_guess(1, 0);
    int l8_guess = other->Mask990_guess(1, 0) & m2_guess;
    int l4_guess = other->MaskBA0_guess(true) & MaskBA0_guess(true);

    int orec_guess = (int)other->rec_guess;
    if (orec_guess == 0) throw orec_guess;
    char q1_guess = other->rec_guess->b2c0_guess;
    char c1_guess;
    if ((other->rec_guess->b0d5_guess == 1 || ((ItemRec129_guess*)orec_guess)->b0d5_guess == 0) && q1_guess == 0)
        c1_guess = 0;
    else
        c1_guess = q1_guess;
    int trec_guess = (int)rec_guess;
    if (trec_guess == 0) throw trec_guess;
    char c2_guess = rec_guess->b2c0_guess;
    if ((rec_guess->b0d5_guess == 1 || ((ItemRec129_guess*)trec_guess)->b0d5_guess == 0) && c2_guess == 0)
        c2_guess = 0;
    if (c1_guess != c2_guess) return 8;
    if (m3_guess == 0) return 1;
    if (m5_guess == 0) return 2;
    if (l8_guess == 0 && m2_guess != 0 && other->Mask990_guess(1, 0) != 0) return 3;
    if (l4_guess == 0) return 4;
    if (!Matches_guess(other_guess)) return 6;
    if (IsStackable()) return 5;

    unsigned int flags_guess = other->Flags0AD0_guess();
    int first_guess = -1;
    for (int i_guess = 0; i_guess < 5; ++i_guess) {
        ItemOwner129_guess* ch_guess = children_guess[i_guess];
        if (ch_guess == 0) {
            if (HasSlot0D00_guess(i_guess)) {
                char t_guess = Byte0CC0_guess(i_guess);
                if (t_guess == type_guess) {
                    int q_guess = Int0C80_guess(i_guess);
                    if (first_guess == -1) first_guess = i_guess;
                    if ((flags_guess & (1 << (q_guess - 1))) != 0) {
                        *slot_guess = i_guess;
                        return 0;
                    }
                }
            }
        }
        else {
            int a_guess = other->Id0F30_guess();
            int b_guess = ch_guess->Id0F30_guess();
            if (b_guess == a_guess) return 7;
        }
    }
    if (first_guess != -1 && flags_guess == 1) {
        *slot_guess = first_guess;
        return 0;
    }
    return 5;
}

// FUNCTION: TITANIUM 0x005E3EF0
// Checks this item and its children for flagged contents under either of two flag rules.
int ItemOwner129_guess::CheckFlags_guess(bool flag_guess, int extra_guess)
{
    if (flag_guess) {
        int p_guess = (int)rec_guess;
        if (p_guess == 0) throw p_guess;
        if (((ItemRec129_guess*)p_guess)->b278_guess != 0) return 1;
        for (int i_guess = 0; i_guess < 10; ++i_guess) {
            if (children_guess[i_guess] != 0) {
                int q_guess = (int)children_guess[i_guess]->rec_guess;
                if (q_guess == 0) throw q_guess;
                if (((ItemRec129_guess*)q_guess)->b278_guess != 0) return 2;
            }
        }
        return 0;
    }
    if (TreeOk129_guess(true) == 0) return 1;
    if (GetByteD5_guess() == 1) {
        for (int i_guess = 0; i_guess < GetB26D_guess(); ++i_guess) {
            if (children_guess[i_guess] != 0 &&
                children_guess[i_guess]->TreeOk129_guess(true) == 0) return 2;
        }
    }
    return 0;
}

// Block: pointer at +0x10 is freed and cleared; words at +0x14 and +0x0C are zeroed.
struct BlockHead_guess {
    char b00_guess;         // +0x00
    int f04_guess;          // +0x04
    int f08_guess;          // +0x08
};

// One entry: three ints, then a 64-byte name (76 bytes).
struct BlockEntry_guess {
    int a_guess;                // +0x00
    int b_guess;                // +0x04
    int c_guess;                // +0x08
    char name_guess[64];        // +0x0C
};

// Owned buffer sub-object at Block +0x0C.
struct BlockBuf_guess {
    int f0c_guess;          // +0x00 (Block +0x0C)
    void* p10_guess;        // +0x04 (Block +0x10)
    int f14_guess;          // +0x08 (Block +0x14)
    bool b18_guess;         // +0x0C (Block +0x18)
    // EXTERNAL: TITANIUM 0x00405492 BlockBuf_guess::Fail_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 BlockBuf_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    BlockEntry_guess& At_guess(int i_guess) {
        if (i_guess < f0c_guess && i_guess >= 0 && p10_guess)
            return ((BlockEntry_guess*)p10_guess)[i_guess];
        Fail_guess();
    }
    BlockBuf_guess() {
        p10_guess = 0;
        f0c_guess = 0;
        f14_guess = 0;
        b18_guess = true;
    }
    ~BlockBuf_guess() {
        if (p10_guess) operator delete(p10_guess);
    }
};

struct Block_guess : BlockHead_guess, BlockBuf_guess {
    Block_guess();
    int f1c_guess;          // +0x1C
    int f20_guess;          // +0x20
    char b24_guess;         // +0x24
    union {
        char b25_guess;          // +0x25
        char name_guess[0x43];   // +0x25..+0x67
    };
    int f68_guess;          // +0x68
    int f6c_guess;          // +0x6C
    void ResetAll_guess();
    void Reset_guess();
    void Load_guess(const char* src_guess, int size_guess);
    int Pack_guess(char* out_guess, unsigned int max_guess);
};

// FUNCTION: TITANIUM 0x005E3FE0
// Resets a save block to empty, freeing its entry buffer and clearing its header fields.
void Block_guess::ResetAll_guess() {
    b00_guess = 0;
    void** pp = &p10_guess;
    void* p = *pp;
    if (p) {
        operator delete(p);
    }
    *pp = 0;
    f14_guess = 0;
    f0c_guess = 0;
    f04_guess = 0;
    f08_guess = 0;
    f1c_guess = 0;
    f20_guess = 0;
    b24_guess = 0;
    b25_guess = 0;
    f6c_guess = -1;
}

// FUNCTION: TITANIUM 0x005E4020
// Packs a named save block and its entries into a byte buffer, failing if it is too large.
int Block_guess::Pack_guess(char* out_guess, unsigned int max_guess)
{
    unsigned int size_guess = strlen(name_guess) + 0x21;
    for (int i_guess = 0; i_guess < f0c_guess; i_guess++)
        size_guess += strlen(At_guess(i_guess).name_guess) + 0xd;
    if (size_guess >= max_guess)
        throw "Pack Failure";
    char* p_guess = out_guess;
    *(int*)p_guess = f20_guess;
    p_guess += 4;
    *p_guess = b00_guess;
    p_guess++;
    if (b00_guess) {
        *(int*)p_guess = f04_guess;
        p_guess += 4;
        strcpy(p_guess, name_guess);
        p_guess += strlen(p_guess) + 1;
        *(int*)p_guess = f68_guess;
        p_guess += 4;
        *(int*)p_guess = f1c_guess;
        p_guess += 4;
        *p_guess = b24_guess;
        p_guess++;
        *(int*)p_guess = f08_guess;
        p_guess += 4;
        *(int*)p_guess = f6c_guess;
        p_guess += 4;
        *(int*)p_guess = f0c_guess;
        p_guess += 4;
        for (int i_guess = 0; i_guess < f0c_guess; i_guess++) {
            *(int*)p_guess = At_guess(i_guess).a_guess;
            p_guess += 4;
            *(int*)p_guess = At_guess(i_guess).b_guess;
            p_guess += 4;
            *(int*)p_guess = At_guess(i_guess).c_guess;
            p_guess += 4;
            strcpy(p_guess, At_guess(i_guess).name_guess);
            p_guess += strlen(p_guess) + 1;
        }
    }
    return p_guess - out_guess;
}

// FUNCTION: TITANIUM 0x005E41E0
// Creates an empty save block and sets its default value to 500.
Block_guess::Block_guess() {
    ResetAll_guess();
    f68_guess = 500;
}

// FUNCTION: TITANIUM 0x005E4260
// Clears the block's entry buffer and count while keeping its other fields.
void Block_guess::Reset_guess() {
    if (p10_guess) {
        operator delete(p10_guess);
    }
    p10_guess = 0;
    f14_guess = 0;
    f0c_guess = 0;
}

// The sub-object at Block_guess +0x0C: count at +0, data at +4, f14 at +8.
struct BlockVec_guess {
    int count_guess;            // +0x00
    void* data_guess;           // +0x04
    int f14_guess;              // +0x08
    // EXTERNAL: TITANIUM 0x00409361 BlockVec_guess::Grow_guess
    void Grow_guess(int n_guess);
};

static inline const char* ReadString_guess(const char* p_guess, char* out_guess)
{
    strcpy(out_guess, p_guess);
    return p_guess + strlen(p_guess) + 1;
}

// FUNCTION: TITANIUM 0x005E4290
// Loads a named save block and its entries from a saved byte buffer.
// @early-stop: budget, diff ndiff=11, first-diff shape
void Block_guess::Load_guess(const char* buf_guess, int size_guess)
{
    const char* src_guess = buf_guess;
    BlockVec_guess* v = (BlockVec_guess*)&f0c_guess;
    ResetAll_guess();

    f20_guess = *(const int*)src_guess;
    src_guess += 4;
    b00_guess = *src_guess;
    src_guess++;
    if (b00_guess) {
        f04_guess = *(const int*)src_guess;
        src_guess += 4;
        strcpy(name_guess, src_guess);
        src_guess += strlen(src_guess) + 1;
        f68_guess = *(const int*)src_guess;
        src_guess += 4;
        f1c_guess = *(const int*)src_guess;
        src_guess += 4;
        b24_guess = *src_guess;
        src_guess++;
        f08_guess = *(const int*)src_guess;
        src_guess += 4;
        f6c_guess = *(const int*)src_guess;
        src_guess += 4;
        int count_guess = *(const int*)src_guess;
        src_guess += 4;
        BlockEntry_guess e;
        for (int i_guess = 0; i_guess < count_guess; i_guess++) {
            e.a_guess = *(const int*)src_guess;
            src_guess += 4;
            e.b_guess = *(const int*)src_guess;
            src_guess += 4;
            e.c_guess = *(const int*)src_guess;
            src_guess += 4;
            src_guess = ReadString_guess(src_guess, e.name_guess);
            int n_guess = v->count_guess;
            if (n_guess >= 0) {
                v->Grow_guess(n_guess + 1);
                if (v->data_guess) {
                    v->count_guess = n_guess + 1;
                    ((BlockEntry_guess*)v->data_guess)[n_guess] = e;
                }
            }
        }
    }
}
