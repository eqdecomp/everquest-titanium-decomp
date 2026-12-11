// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 76 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// EXTERNAL: TITANIUM_EQMAIN 0x1008D8E0 EntryValue
// EXTERNAL: TITANIUM 0x005DACE0 EntryValue
extern "C" int __cdecl EntryValue(CXStr* entry);
// The array new and delete of this image: operator new[] shares operator new's code (0x10098993); delete[] is _free.
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z

// A serial stream (tu_071's XMLStream071_guess shape): +4 is the cursor, a byte pointer moved on by 1 or 4.
struct XMLStream076_guess
{
    int field00_guess;              // 0x00
    char* pos_guess;                // 0x04

    // EXTERNAL: TITANIUM_EQMAIN 0x1008D900 XMLStream076_guess::WriteString076_guess
    // EXTERNAL: TITANIUM 0x005DAD00 XMLStream076_guess::WriteString076_guess
    void WriteString076_guess(CXStr* text_guess);
};

// Node of a chunked list, 0xE8 bytes, vptr at 0. Slot 1 Sum, slot 3 Save. The children are assumed to be the same node type.
// ValueSum and BaseSave are the base class's members (eqmain 0x10078540, 0x10078580), called non-virtually.
class Vtbl_100C0D50_guess
{
public:
    virtual ~Vtbl_100C0D50_guess();
    virtual int Sum_guess();
    virtual void Load_guess(XMLStream076_guess* s);
    virtual void Save_guess(XMLStream076_guess* s);

    // EXTERNAL: TITANIUM_EQMAIN 0x10078540 Vtbl_100C0D50_guess::ValueSum_guess
    // EXTERNAL: TITANIUM 0x005C62D0 Vtbl_100C0D50_guess::ValueSum_guess
    int ValueSum_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078580 Vtbl_100C0D50_guess::BaseSave_guess
    // EXTERNAL: TITANIUM 0x005C6310 Vtbl_100C0D50_guess::BaseSave_guess
    void BaseSave_guess(XMLStream076_guess* s);

    int gap04_guess[7];                         // 0x04..0x1F, layout unknown
    char flag20_guess;                          // 0x20
    char flag21_guess;                          // 0x21
    char flag22_guess;                          // 0x22
    char pad23_guess;                           // 0x23
    int field24_guess;                          // 0x24
    int field28_guess;                          // 0x28
    int count_guess;                            // 0x2C
    int gap30_guess;                            // 0x30
    int mask_guess;                             // 0x34
    int shift_guess;                            // 0x38
    Vtbl_100C0D50_guess** pages_guess;          // 0x3C
    int gap40_guess[42];                        // 0x40..0xE7
};

// A 0x24-byte polymorphic child: vptr at 0, slot 1 returns its size.
class Sub24_076_guess
{
public:
    virtual ~Sub24_076_guess();
    virtual int ChildSize076_guess();
    virtual void Load_guess(XMLStream076_guess* s);
    virtual void Save_guess(XMLStream076_guess* s);

    int gap04_guess[8];                         // 0x04..0x23
};

// A 0x30-byte element of the chunked lists: vptr at 0, slot 1 returns its size.
class Elem30_076_guess
{
public:
    virtual ~Elem30_076_guess();
    virtual int ElemSize076_guess();
    virtual void Load_guess(XMLStream076_guess* s);
    virtual void Save_guess(XMLStream076_guess* s);

    int gap04_guess[11];                        // 0x04..0x2F
};

// A chunked list: count at +0, mask at +8, shift at +0xC, block table at +0x10.
struct SegArray076_guess
{
    int count_guess;                            // 0x00
    int alloc_guess;                            // 0x04
    unsigned int mask_guess;                    // 0x08
    int shift_guess;                            // 0x0C
    Elem30_076_guess** pages_guess;             // 0x10
};

// Vtable eqmain 0x100C0D38: slot 0 dtor, slot 1 Sum.
class Vtbl_100C0D38_guess
{
public:
    virtual ~Vtbl_100C0D38_guess();
    virtual int Total076_guess();
    virtual void Load_guess(XMLStream076_guess* s);
    virtual void Save_guess(XMLStream076_guess* s);

    // EXTERNAL: TITANIUM_EQMAIN 0x10078540 Vtbl_100C0D38_guess::ValueSum_guess
    // EXTERNAL: TITANIUM 0x005C62D0 Vtbl_100C0D38_guess::ValueSum_guess
    int ValueSum_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078580 Vtbl_100C0D38_guess::BaseSave_guess
    // EXTERNAL: TITANIUM 0x005C6310 Vtbl_100C0D38_guess::BaseSave_guess
    void BaseSave_guess(XMLStream076_guess* s);

    int gap04_guess[7];                         // 0x04..0x1F
    CXStr str20_guess;                          // 0x20
    Sub24_076_guess sub24_guess;                // 0x24
    Sub24_076_guess sub48_guess;                // 0x48
    Sub24_076_guess sub6c_guess;                // 0x6C
    int gap90_guess;                            // 0x90
    SegArray076_guess list94_guess;             // 0x94
    int gapA8_guess[2];                         // 0xA8..0xAF
    SegArray076_guess listB0_guess;             // 0xB0
};

// One 0x34-byte element of a chunk (real fields unknown). Its out-of-line ctor and dtor go to the vector new.
struct CParamListboxColumn_guess {
    /*0x00*/ unsigned char pad_00_guess[0x34];
    // EXTERNAL: TITANIUM_EQMAIN 0x1007C030 CParamListboxColumn_guess::CParamListboxColumn_guess
    // EXTERNAL: TITANIUM 0x005C9DC0 CParamListboxColumn_guess::CParamListboxColumn_guess
    CParamListboxColumn_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078450 CParamListboxColumn_guess::~CParamListboxColumn_guess
    // EXTERNAL: TITANIUM 0x005C61E0 CParamListboxColumn_guess::~CParamListboxColumn_guess
    ~CParamListboxColumn_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078450 CParamListboxColumn_guess::Destroy076_guess
    // EXTERNAL: TITANIUM 0x005C61E0 CParamListboxColumn_guess::Destroy076_guess
    void Destroy076_guess();

    void* VectorDelete076_guess(unsigned char flags_guess);
};

// The allocation header of a new[] array: the element count in the dword before the first element.
struct Chunk34Alloc076_guess {
    /*0x00*/ unsigned int count_guess;
};

// The compiler's array destructor iterator: destroys `count` elements of `size` bytes from `first`.
// EXTERNAL: TITANIUM_EQMAIN 0x10098A04 Chunk34VectorDtor076_guess
// EXTERNAL: TITANIUM 0x0060D6E5 Chunk34VectorDtor076_guess
void __stdcall Chunk34VectorDtor076_guess(CParamListboxColumn_guess* first_guess, unsigned int size_guess,
    int count_guess, void (CParamListboxColumn_guess::*destroy_guess)());

// The array deallocation of this image's CRT.
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 Chunk34FreeArray076_guess
// EXTERNAL: TITANIUM 0x0060D0D5 Chunk34FreeArray076_guess
void __cdecl Chunk34FreeArray076_guess(void* memory_guess);

// Segmented table (same layout as tu_011's run table): chunk size 0x04, mask 0x08, shift 0x0C, chunk table 0x10,
// chunk count 0x14, valid flag 0x18.
struct Chunk34Table076_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ CParamListboxColumn_guess** chunks_guess;
    /*0x14*/ int chunkCount_guess;
    /*0x18*/ unsigned char enabled_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D00 Chunk34Table076_guess::FreeChunks_guess
    // EXTERNAL: TITANIUM 0x005CB7E0 Chunk34Table076_guess::FreeChunks_guess
    void FreeChunks_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 Chunk34Table076_guess::ThrowSelf_guess
    // EXTERNAL: TITANIUM 0x00405492 Chunk34Table076_guess::ThrowSelf_guess
    void ThrowSelf_guess();
    void Reallocate_guess(int count);
};

// Copy-assigned records: ints, then the CXStr members through CXStr::operator=, then the tail. Offset 0x00 is not copied.
// Record A (0x2C bytes): ints 0x04..0x10, CXStr 0x14..0x1C, ints 0x20..0x28.
struct Copy076A_guess {
    int field00_guess;                          // 0x00 (not copied)
    int field04_guess;                          // 0x04
    int field08_guess;                          // 0x08
    int field0C_guess;                          // 0x0C
    int field10_guess;                          // 0x10
    CXStr str14_guess;                          // 0x14
    CXStr str18_guess;                          // 0x18
    CXStr str1C_guess;                          // 0x1C
    int field20_guess;                          // 0x20
    int field24_guess;                          // 0x24
    int field28_guess;                          // 0x28

    // The tools' annotation parser cannot name `operator=`, so the copy assignment is spelled Assign_guess.
    Copy076A_guess& Assign_guess(const Copy076A_guess& src_guess);
};

// Record B (0x34 bytes): as A up to 0x1C, then int 0x20, CXStr 0x24, int 0x28, byte 0x2C, CXStr 0x30.
struct Copy076B_guess {
    int field00_guess;                          // 0x00 (not copied)
    int field04_guess;                          // 0x04
    int field08_guess;                          // 0x08
    int field0C_guess;                          // 0x0C
    int field10_guess;                          // 0x10
    CXStr str14_guess;                          // 0x14
    CXStr str18_guess;                          // 0x18
    CXStr str1C_guess;                          // 0x1C
    int field20_guess;                          // 0x20
    CXStr str24_guess;                          // 0x24
    int field28_guess;                          // 0x28
    char flag2C_guess;                          // 0x2C
    CXStr str30_guess;                          // 0x30

    Copy076B_guess& Assign_guess(const Copy076B_guess& src_guess);
};

// Record C (0x3C bytes): as A up to 0x1C, then seven ints 0x20..0x38.
struct Copy076C_guess {
    int field00_guess;                          // 0x00 (not copied)
    int field04_guess;                          // 0x04
    int field08_guess;                          // 0x08
    int field0C_guess;                          // 0x0C
    int field10_guess;                          // 0x10
    CXStr str14_guess;                          // 0x14
    CXStr str18_guess;                          // 0x18
    CXStr str1C_guess;                          // 0x1C
    int field20_guess;                          // 0x20
    int field24_guess;                          // 0x24
    int field28_guess;                          // 0x28
    int field2C_guess;                          // 0x2C
    int field30_guess;                          // 0x30
    int field34_guess;                          // 0x34
    int field38_guess;                          // 0x38

    Copy076C_guess& Assign_guess(const Copy076C_guess& src_guess);
};

// Record D (0x38 bytes): as C up to 0x1C, then six ints 0x20..0x34.
struct Copy076D_guess {
    int field00_guess;                          // 0x00 (not copied)
    int field04_guess;                          // 0x04
    int field08_guess;                          // 0x08
    int field0C_guess;                          // 0x0C
    int field10_guess;                          // 0x10
    CXStr str14_guess;                          // 0x14
    CXStr str18_guess;                          // 0x18
    CXStr str1C_guess;                          // 0x1C
    int field20_guess;                          // 0x20
    int field24_guess;                          // 0x24
    int field28_guess;                          // 0x28
    int field2C_guess;                          // 0x2C
    int field30_guess;                          // 0x30
    int field34_guess;                          // 0x34

    Copy076D_guess& Assign_guess(const Copy076D_guess& src_guess);
};

// Destroys the array of 0x34-byte elements with flag 2 (count in the dword before it), else one element;
// flag 1 also frees the memory.
// FUNCTION: TITANIUM_EQMAIN 0x1007D9F0
// FUNCTION: TITANIUM 0x005CB780
// Vector deleting destructor for a chunked-table element; destroys it and optionally frees its storage.
void* CParamListboxColumn_guess::VectorDelete076_guess(unsigned char flags_guess) {
    if ((flags_guess & 2) != 0) {
        Chunk34Alloc076_guess* allocation_guess = (Chunk34Alloc076_guess*)this - 1;
        Chunk34VectorDtor076_guess(this, 0x34, allocation_guess->count_guess,
            &CParamListboxColumn_guess::Destroy076_guess);
        if ((flags_guess & 1) != 0) {
            Chunk34FreeArray076_guess(allocation_guess);
        }
        return allocation_guess;
    }
    Destroy076_guess();
    if ((flags_guess & 1) != 0) {
        Chunk34FreeArray076_guess(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007DA50
// FUNCTION: TITANIUM 0x005CB850
// Copy assignment for an unidentified 0x38-byte record: three strings and ten scalar fields.
Copy076D_guess& Copy076D_guess::Assign_guess(const Copy076D_guess& src_guess) {
    field04_guess = src_guess.field04_guess;
    field08_guess = src_guess.field08_guess;
    field0C_guess = src_guess.field0C_guess;
    field10_guess = src_guess.field10_guess;
    str14_guess = src_guess.str14_guess;
    str18_guess = src_guess.str18_guess;
    str1C_guess = src_guess.str1C_guess;
    field20_guess = src_guess.field20_guess;
    field24_guess = src_guess.field24_guess;
    field28_guess = src_guess.field28_guess;
    field2C_guess = src_guess.field2C_guess;
    field30_guess = src_guess.field30_guess;
    field34_guess = src_guess.field34_guess;
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007DAC0
// FUNCTION: TITANIUM 0x005CB8C0
// Copy assignment for an unidentified 0x2C-byte record: three strings and seven scalar fields.
Copy076A_guess& Copy076A_guess::Assign_guess(const Copy076A_guess& src_guess) {
    field04_guess = src_guess.field04_guess;
    field08_guess = src_guess.field08_guess;
    field0C_guess = src_guess.field0C_guess;
    field10_guess = src_guess.field10_guess;
    str14_guess = src_guess.str14_guess;
    str18_guess = src_guess.str18_guess;
    str1C_guess = src_guess.str1C_guess;
    field20_guess = src_guess.field20_guess;
    field24_guess = src_guess.field24_guess;
    field28_guess = src_guess.field28_guess;
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007DB20
// FUNCTION: TITANIUM 0x005CB920
// Copy assignment for an unidentified 0x34-byte record: five strings, six scalars and a flag byte.
Copy076B_guess& Copy076B_guess::Assign_guess(const Copy076B_guess& src_guess) {
    field04_guess = src_guess.field04_guess;
    field08_guess = src_guess.field08_guess;
    field0C_guess = src_guess.field0C_guess;
    field10_guess = src_guess.field10_guess;
    str14_guess = src_guess.str14_guess;
    str18_guess = src_guess.str18_guess;
    str1C_guess = src_guess.str1C_guess;
    field20_guess = src_guess.field20_guess;
    str24_guess = src_guess.str24_guess;
    field28_guess = src_guess.field28_guess;
    flag2C_guess = src_guess.flag2C_guess;
    str30_guess = src_guess.str30_guess;
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007DBA0
// FUNCTION: TITANIUM 0x005CB9A0
// Copy assignment for an unidentified 0x3C-byte record: three strings and eleven scalar fields.
Copy076C_guess& Copy076C_guess::Assign_guess(const Copy076C_guess& src_guess) {
    field04_guess = src_guess.field04_guess;
    field08_guess = src_guess.field08_guess;
    field0C_guess = src_guess.field0C_guess;
    field10_guess = src_guess.field10_guess;
    str14_guess = src_guess.str14_guess;
    str18_guess = src_guess.str18_guess;
    str1C_guess = src_guess.str1C_guess;
    field20_guess = src_guess.field20_guess;
    field24_guess = src_guess.field24_guess;
    field28_guess = src_guess.field28_guess;
    field2C_guess = src_guess.field2C_guess;
    field30_guess = src_guess.field30_guess;
    field34_guess = src_guess.field34_guess;
    field38_guess = src_guess.field38_guess;
    return *this;
}

// Grows the chunk table to hold `count` elements: a new pointer array, then one new[] of chunkSize elements per
// new chunk. Frees and throws when the table is disabled.
// FUNCTION: TITANIUM_EQMAIN 0x1007DC20
// FUNCTION: TITANIUM 0x005CBA20
// Ensures a chunked table can hold the requested elements; if allocation fails, frees the table and throws.
void Chunk34Table076_guess::Reallocate_guess(int count) {
    if (enabled_guess != 0 && 0 < count) {
        int needChunks = ((count - 1) >> shift_guess) + 1;
        if (needChunks > chunkCount_guess) {
            CParamListboxColumn_guess** fresh = new CParamListboxColumn_guess*[needChunks];
            if (fresh == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < chunkCount_guess; ++i) {
                    fresh[i] = chunks_guess[i];
                }
                for (int i = chunkCount_guess; i < needChunks; ++i) {
                    CParamListboxColumn_guess* elems = new CParamListboxColumn_guess[chunkSize_guess];
                    fresh[i] = elems;
                    if (elems == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    delete[] chunks_guess;
                    chunks_guess = fresh;
                    chunkCount_guess = needChunks;
                }
            }
        }
        if (enabled_guess == 0) {
            FreeChunks_guess();
            ThrowSelf_guess();
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1007DD60
// FUNCTION: TITANIUM 0x005CBB60
// Byte count for saving an unidentified record: base state, string, three child blocks, two element lists.
int Vtbl_100C0D38_guess::Total076_guess() {
    int total = ValueSum_guess();
    total += EntryValue(&str20_guess);
    total += sub24_guess.ChildSize076_guess();
    total += sub48_guess.ChildSize076_guess();
    total += sub6c_guess.ChildSize076_guess();
    total += 8;
    for (int i = 0; i < list94_guess.count_guess; i++) {
        total += list94_guess.pages_guess[i >> list94_guess.shift_guess][i & list94_guess.mask_guess].ElemSize076_guess();
    }
    total += 4;
    for (int i = 0; i < listB0_guess.count_guess; i++) {
        total += listB0_guess.pages_guess[i >> listB0_guess.shift_guess][i & listB0_guess.mask_guess].ElemSize076_guess();
    }
    return total;
}

// Saves the base, the string, the three sub-objects, the int at 0x90, then each list (count, then elements).
// FUNCTION: TITANIUM_EQMAIN 0x1007DE40
// FUNCTION: TITANIUM 0x005CBC40
// Serializes one unidentified structured record: base state, a string, three child blocks, two element lists.
void Vtbl_100C0D38_guess::Save_guess(XMLStream076_guess* s) {
    BaseSave_guess(s);
    s->WriteString076_guess(&str20_guess);
    sub24_guess.Save_guess(s);
    sub48_guess.Save_guess(s);
    sub6c_guess.Save_guess(s);
    *(int*)s->pos_guess = gap90_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = list94_guess.count_guess;
    s->pos_guess += 4;
    for (int i = 0; i < list94_guess.count_guess; i++) {
        unsigned int mask_guess = list94_guess.mask_guess;
        list94_guess.pages_guess[i >> list94_guess.shift_guess][mask_guess & i].Save_guess(s);
    }
    *(int*)s->pos_guess = listB0_guess.count_guess;
    s->pos_guess += 4;
    for (int i = 0; i < listB0_guess.count_guess; i++) {
        unsigned int mask_guess = listB0_guess.mask_guess;
        listB0_guess.pages_guess[i >> listB0_guess.shift_guess][mask_guess & i].Save_guess(s);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1007DF40
// FUNCTION: TITANIUM 0x005CBD40
// Byte count for saving a page collection: base value, three flags, three ints, all page entries.
int Vtbl_100C0D50_guess::Sum_guess() {
    int total = ValueSum_guess() + 15;   // 15 = the 3 flag bytes + 3 ints that Save writes
    for (int i = 0; i < count_guess; i++) {
        total += pages_guess[i >> shift_guess][i & mask_guess].Sum_guess();
    }
    return total;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007DF90
// FUNCTION: TITANIUM 0x005CBD90
// Serializes a page collection: base state, three flags, three header ints and all page entries.
void Vtbl_100C0D50_guess::Save_guess(XMLStream076_guess* s) {
    BaseSave_guess(s);
    *(bool*)s->pos_guess = flag20_guess != 0;
    s->pos_guess += 1;
    *(bool*)s->pos_guess = flag21_guess != 0;
    s->pos_guess += 1;
    *(bool*)s->pos_guess = flag22_guess != 0;
    s->pos_guess += 1;
    *(int*)s->pos_guess = field24_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field28_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = count_guess;
    s->pos_guess += 4;
    for (int i = 0; i < count_guess; i++) {
        pages_guess[i >> shift_guess][i & mask_guess].Save_guess(s);
    }
}
