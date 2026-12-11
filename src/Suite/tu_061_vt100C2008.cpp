// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 61 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* Base with a non-virtual dtor (0x100753A0); its own fields fill the first 0x6C bytes. */
class SuiteBase_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100753A0 ??1SuiteBase_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005E43F0 ??1SuiteBase_guess@@QAE@XZ
    ~SuiteBase_guess();
    unsigned char pad_guess[0x6C];
};

/* Chunked int array at +4: count, pad, mask, shift, block table, pad, flag at +0x18. */
struct Seg060_guess
{
    int count_guess;                // 0x00
    int pad04_guess;                // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    int** blocks_guess;             // 0x10
    int pad14_guess;                // 0x14
    unsigned char flag_guess;       // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 Seg060_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00548095 Seg060_guess::Grow_guess
    void Grow_guess(int count_guess);

    // Appends one entry: grow first, then count and store under one enabled test.
    void AppendOnce_guess(int value_guess)
    {
        int index_guess = count_guess;
        if (index_guess >= 0) {
            int next_guess = index_guess + 1;
            Grow_guess(next_guess);
            if (flag_guess != 0) {
                count_guess = next_guess;
                blocks_guess[index_guess >> shift_guess][index_guess & mask_guess] = value_guess;
            }
        }
    }

    // Grows to a new count; true when the storage is enabled.
    bool SetCount_guess(int newCount_guess)
    {
        Grow_guess(newCount_guess);
        if (flag_guess != 0) {
            count_guess = newCount_guess;
            return true;
        }
        return false;
    }

    // Appends one entry through SetCount_guess.
    void Add_guess(int value_guess)
    {
        int index_guess = count_guess;
        if (index_guess >= 0 && SetCount_guess(index_guess + 1)) {
            blocks_guess[index_guess >> shift_guess][index_guess & mask_guess] = value_guess;
        }
    }

    // Appends one entry: grow first, then count and the store each while enabled.
    void Append_guess(int value_guess)
    {
        int index_guess = count_guess;
        if (index_guess >= 0) {
            Grow_guess(index_guess + 1);
            if (flag_guess != 0) {
                count_guess = index_guess + 1;
            }
            if (flag_guess != 0) {
                blocks_guess[index_guess >> shift_guess][index_guess & mask_guess] = value_guess;
            }
        }
    }
};

/* Polymorphic base of vtable 0x100C1FF8: vptr at 0, list at 4, fields through 0x6B. */
class Vt100C1FF8Poly_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10075AD0 Vt100C1FF8Poly_guess::Vt100C1FF8Poly_guess
    // EXTERNAL: TITANIUM 0x005BE2B0 Vt100C1FF8Poly_guess::Vt100C1FF8Poly_guess
    Vt100C1FF8Poly_guess(int src_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100753A0 ??1Vt100C1FF8Poly_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005E43F0 ??1Vt100C1FF8Poly_guess@@UAE@XZ
    virtual ~Vt100C1FF8Poly_guess();
    Seg060_guess list_guess;        // 0x04
    unsigned char pad_guess[0x4C];  // 0x20..0x6B
};

/* Source record read by the first ctor: fields at 0xE8..0xEE. */
struct Cfg060_guess
{
    unsigned char pad_guess[0xE8];
    int e8_guess;                   // 0xE8
    unsigned char ec_guess;         // 0xEC
    unsigned char ed_guess;         // 0xED
    unsigned char ee_guess;         // 0xEE
};

/* Source record of the byte ctor: one byte at 0xE8. */
struct SrcByte061_guess
{
    unsigned char pad_guess[0xE8];
    unsigned char e8_guess;         // 0xE8
};

/* Source record of the id ctor: an id at 0xE8. */
struct SrcId061_guess
{
    unsigned char pad_guess[0xE8];
    int e8_guess;                   // 0xE8
};

/* Ctor view of vtable 0x100C2008: polymorphic, fields at 0x6C..0x73. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2008 ??_7Vtbl_100C2008Ctor_guess@@6B@
// EXTERNAL: TITANIUM 0x00665910 ??_7Vtbl_100C2008Ctor_guess@@6B@
class Vtbl_100C2008Ctor_guess : public Vt100C1FF8Poly_guess
{
public:
    Vtbl_100C2008Ctor_guess(const Cfg060_guess* cfg_guess);
    Vtbl_100C2008Ctor_guess(int tag_guess);
    unsigned char f6c_guess;      // 0x6C
    unsigned char f6d_guess;        // 0x6D
    unsigned char f6e_guess;        // 0x6E
    int f70_guess;                  // 0x70
};

/* Vtable 0x100C2008 class: the dtor body is only the base dtor call. */
class Vtbl_100C2008_guess : public SuiteBase_guess
{
public:
    ~Vtbl_100C2008_guess();
    void* cleanupAnd_destructor_guess(unsigned char flags);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

// FUNCTION: TITANIUM_EQMAIN 0x10076500
// FUNCTION: TITANIUM 0x00600EB0
// Destructor thunk that deletes the base SIDL UI-template object when flag bit 0 is set.
void* Vtbl_100C2008_guess::cleanupAnd_destructor_guess(unsigned char flags)
{
    this->Vtbl_100C2008_guess::~Vtbl_100C2008_guess();
    if (flags & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10076670
// FUNCTION: TITANIUM 0x00600ED0
// Empty destructor for the base SIDL UI-template object; it performs no cleanup.
Vtbl_100C2008_guess::~Vtbl_100C2008_guess()
{
}

/* Class with a byte at 0x6C; eqmain folds its vtable into 0x100C2008, eqgame keeps its own. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2008 ??_7Vtbl_100C2008Byte_guess@@6B@
// EXTERNAL: TITANIUM 0x00665904 ??_7Vtbl_100C2008Byte_guess@@6B@
class Vtbl_100C2008Byte_guess : public Vt100C1FF8Poly_guess
{
public:
    Vtbl_100C2008Byte_guess(const SrcByte061_guess* src_guess);
    unsigned char f6c_guess;        // 0x6C
};

// FUNCTION: TITANIUM_EQMAIN 0x10076520
// FUNCTION: TITANIUM 0x005BED00
// Builds the type-0x1B SIDL UI-template object, copying its one-byte source value.
Vtbl_100C2008Byte_guess::Vtbl_100C2008Byte_guess(const SrcByte061_guess* src_guess)
    : Vt100C1FF8Poly_guess((int)src_guess)
{
    list_guess.Append_guess(0x1b);
    if (src_guess != 0) {
        f6c_guess = src_guess->e8_guess;
    }
}

/* Record read by the cfg ctor: int fields at 0xE8, 0xEC, 0xF0, 0xF4. */
struct CfgRec060_guess
{
    unsigned char pad_guess[0xE8];
    int e8_guess;                   // 0xE8
    unsigned int ec_guess;          // 0xEC
    int f0_guess;                   // 0xF0
    int f4_guess;                   // 0xF4
};

/* Own vtable 0x100C2008 (one slot: the scalar deleting dtor at 0x10076500), over the base 0x100C1FF8. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2008 ??_7Vtbl_100C2008Cfg_guess@@6B@
// EXTERNAL: TITANIUM 0x00665900 ??_7Vtbl_100C2008Cfg_guess@@6B@
class Vtbl_100C2008Cfg_guess : public Vt100C1FF8Poly_guess
{
public:
    Vtbl_100C2008Cfg_guess(const CfgRec060_guess* cfg_guess);
    virtual ~Vtbl_100C2008Cfg_guess() {}
    void* f6c_guess;                // 0x6C
    int f70_guess;                  // 0x70
    int f74_guess;                  // 0x74
    int f78_guess;                  // 0x78
};

// FUNCTION: TITANIUM_EQMAIN 0x10076680
// @early-stop: budget, diff ndiff=11, first-diff shape
// FUNCTION: TITANIUM 0x005BEE50
// Builds the type-0x1D SIDL UI-template object from a config record: one int and three byte flags.
Vtbl_100C2008Ctor_guess::Vtbl_100C2008Ctor_guess(const Cfg060_guess* cfg_guess)
    : Vt100C1FF8Poly_guess((int)cfg_guess)
{
    list_guess.AppendOnce_guess(0x1d);
    if (cfg_guess != 0) {
        f70_guess = cfg_guess->e8_guess;
        f6c_guess = cfg_guess->ec_guess;
        f6d_guess = cfg_guess->ee_guess;
        f6e_guess = cfg_guess->ed_guess;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10076740
// FUNCTION: TITANIUM 0x005BEF10
// Builds the type-0x1E SIDL UI-template object from a tag alone, copying no extra source fields.
Vtbl_100C2008Ctor_guess::Vtbl_100C2008Ctor_guess(int tag_guess)
    : Vt100C1FF8Poly_guess(tag_guess)
{
    Seg060_guess* a_guess = &list_guess;
    int n_guess = a_guess->count_guess;
    if (n_guess >= 0) {
        int m_guess = n_guess + 1;
        a_guess->Grow_guess(m_guess);
        if (a_guess->flag_guess != 0) {
            a_guess->count_guess = m_guess;
        }
        if (a_guess->flag_guess != 0) {
            a_guess->blocks_guess[n_guess >> a_guess->shift_guess][n_guess & a_guess->mask_guess] = 0x1e;
        }
    }
}

/* 28-byte segmented list of CXStr: count +0, chunk size +4, mask +8, shift +0xC, chunks +0x10,
   chunk count +0x14, enabled +0x18. Default ctor 0x100467B0, dtor 0x100455F0. */
struct StrList061_guess
{
    int count_guess;                // 0x00
    int chunkSize_guess;            // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    CXStr** chunks_guess;           // 0x10
    int chunkCount_guess;           // 0x14
    char enabled_guess;             // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 StrList061_guess::StrList061_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 StrList061_guess::StrList061_guess
    StrList061_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100455F0 StrList061_guess::~StrList061_guess
    // EXTERNAL: TITANIUM 0x00405BFF StrList061_guess::~StrList061_guess
    ~StrList061_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045660 StrList061_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00405C81 StrList061_guess::Grow_guess
    void Grow_guess(int wanted_guess);

    // Appends a copy of one CXStr; the store happens only while enabled.
    void Append_guess(const CXStr& value_guess)
    {
        int index_guess = count_guess;
        if (index_guess >= 0) {
            Grow_guess(index_guess + 1);
            if (enabled_guess != 0) {
                count_guess = index_guess + 1;
                chunks_guess[index_guess >> shift_guess][index_guess & mask_guess] = value_guess;
            }
        }
    }
};

/* The block at +0x70: a refcounted string handle and ten ints (44 bytes). Its copy routine is 0x100036F0. */
struct SuiteBlock061_guess
{
    void* name_0000_guess;          // 0x00 (a string handle, no destructor of its own)
    int values_0004_guess[10];      // 0x04

    SuiteBlock061_guess()
    {
        name_0000_guess = 0;
        values_0004_guess[0] = 0;
        values_0004_guess[1] = 0;
        values_0004_guess[2] = 0;
        values_0004_guess[3] = 0;
        values_0004_guess[4] = 0;
        values_0004_guess[5] = 0;
        values_0004_guess[6] = 0;
        values_0004_guess[7] = 0;
        values_0004_guess[8] = 0;
        values_0004_guess[9] = 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x100036F0 SuiteBlock061_guess::CopyFrom_guess
    // EXTERNAL: TITANIUM 0x00435AC2 SuiteBlock061_guess::CopyFrom_guess
    SuiteBlock061_guess* CopyFrom_guess(const SuiteBlock061_guess* source_guess);
};

/* A member with a destructor and no initializer: it owns an unwind entry but the ctor stores nothing. */
struct DtorWord061_guess
{
    int value_guess;
    ~DtorWord061_guess() { value_guess = 0; }
};

/* The source record of this ctor: an id at 0xE8, a field at 0xEC, a CXStr list at 0xF0. */
struct Src061_guess
{
    unsigned char pad_0000_guess[0xE8];
    unsigned int id_00e8_guess;             // 0xE8
    int field_00ec_guess;                   // 0xEC
    StrList061_guess list_00f0_guess;       // 0xF0
};

/* The sidl manager; the global at 0x102E2874 (eqgame 0x0099D3F4) holds its pointer. */
class SidlMgr060_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1005B580 SidlMgr060_guess::FindScreenPiece_guess
    // EXTERNAL: TITANIUM 0x005B5BE0 SidlMgr060_guess::FindScreenPiece_guess
    void* FindScreenPiece_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A070 SidlMgr060_guess::FindTemplateByXmlId3_guess
    // EXTERNAL: TITANIUM 0x005B47C0 SidlMgr060_guess::FindTemplateByXmlId3_guess
    void* FindTemplateByXmlId3_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A050 SidlMgr060_guess::FindTemplateByXmlId2_guess
    // EXTERNAL: TITANIUM 0x005B47A0 SidlMgr060_guess::FindTemplateByXmlId2_guess
    void* FindTemplateByXmlId2_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100590C0 SidlMgr060_guess::FindByXmlId_guess
    // EXTERNAL: TITANIUM 0x005B3890 SidlMgr060_guess::FindByXmlId_guess
    SuiteBlock061_guess* FindByXmlId_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100591C0 SidlMgr060_guess::Lookup_guess
    // EXTERNAL: TITANIUM 0x005B3990 SidlMgr060_guess::Lookup_guess
    int Lookup_guess(int id_guess);
};
#define g_sidlMgr060_guess SUITE_GLOBAL(SidlMgr060_guess*, 0x0099D3F4, 0x102E2874)

/* Class with an id at 0x6C; eqmain folds its vtable into 0x100C2008, eqgame keeps its own. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2008 ??_7Vtbl_100C2008Id_guess@@6B@
// EXTERNAL: TITANIUM 0x00665908 ??_7Vtbl_100C2008Id_guess@@6B@
class Vtbl_100C2008Id_guess : public Vt100C1FF8Poly_guess
{
public:
    Vtbl_100C2008Id_guess(const SrcId061_guess* src_guess);
    int f6c_guess;                  // 0x6C
};

// FUNCTION: TITANIUM_EQMAIN 0x100765C0
// FUNCTION: TITANIUM 0x005BEDA0
// Builds the type-0x1C SIDL UI-template object, mapping its source id through the SIDL manager lookup.
Vtbl_100C2008Id_guess::Vtbl_100C2008Id_guess(const SrcId061_guess* src_guess)
    : Vt100C1FF8Poly_guess((int)src_guess)
{
    list_guess.Append_guess(0x1c);
    if (src_guess != 0) {
        f6c_guess = g_sidlMgr060_guess->Lookup_guess(src_guess->e8_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10076440
// @early-stop: budget, diff ndiff=11, first-diff shape
// FUNCTION: TITANIUM 0x005BEC20
// Builds the type-0x1A SIDL UI-template object, resolving its XML template id and copying three values.
Vtbl_100C2008Cfg_guess::Vtbl_100C2008Cfg_guess(const CfgRec060_guess* cfg_guess)
    : Vt100C1FF8Poly_guess((int)cfg_guess)
{
    list_guess.Add_guess(0x1a);
    if (cfg_guess != 0) {
        f6c_guess = g_sidlMgr060_guess->FindTemplateByXmlId2_guess(cfg_guess->ec_guess);
        f70_guess = cfg_guess->e8_guess;
        f74_guess = cfg_guess->f0_guess;
        f78_guess = cfg_guess->f4_guess;
    }
}

/* Class of vtable 0x100C200C: base fields through 0x6B, an int at 0x6C, the block at 0x70, the list at 0x9C. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C200C ??_7Vtbl_100C200CCtor_guess@@6B@
// EXTERNAL: TITANIUM 0x00665914 ??_7Vtbl_100C200CCtor_guess@@6B@
class Vtbl_100C200CCtor_guess : public Vt100C1FF8Poly_guess
{
public:
    Vtbl_100C200CCtor_guess(const Src061_guess* src_guess);
    int field_006c_guess;                   // 0x6C
    SuiteBlock061_guess block_0070_guess;   // 0x70
    StrList061_guess list_009c_guess;       // 0x9C
    DtorWord061_guess tail_00b8_guess;      // 0xB8
};

// FUNCTION: TITANIUM_EQMAIN 0x100767D0
// @early-stop: budget, diff ndiff=20, first-diff shape
// FUNCTION: TITANIUM 0x005BEFB0
// Builds the type-0x1F SIDL UI-template object by copying the XML-named block and the source's string list.
Vtbl_100C200CCtor_guess::Vtbl_100C200CCtor_guess(const Src061_guess* src_guess)
    : Vt100C1FF8Poly_guess((int)src_guess)
{
    list_guess.Append_guess(0x1f);
    if (src_guess != 0) {
        SuiteBlock061_guess* found_guess = g_sidlMgr060_guess->FindByXmlId_guess(src_guess->id_00e8_guess);
        if (found_guess != 0) {
            block_0070_guess.CopyFrom_guess(found_guess);
        }
        field_006c_guess = src_guess->field_00ec_guess;
        for (int i_guess = 0; i_guess < src_guess->list_00f0_guess.count_guess; ++i_guess) {
            CXStr* item_guess = &src_guess->list_00f0_guess.chunks_guess[i_guess >> src_guess->list_00f0_guess.shift_guess]
                [i_guess & src_guess->list_00f0_guess.mask_guess];
            list_009c_guess.Append_guess(*item_guess);
        }
    }
}

/* Vtable 0x100C200C class: scalar deleting dtor over the dtor at 0x10076970. */
/* The same base as SuiteBase_guess; eqgame calls its own (unfolded) copy of the dtor from here. */
class SuiteBase200C_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100753A0 ??1SuiteBase200C_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005BDB80 ??1SuiteBase200C_guess@@QAE@XZ
    ~SuiteBase200C_guess();
    unsigned char pad_guess[0x6C];
};

class Vtbl_100C200C_guess : public SuiteBase200C_guess
{
public:
    ~Vtbl_100C200C_guess();
    void* cleanupAnd_destructor_guess(unsigned char flags);
    int field_006c_guess;                   // 0x6C
    CXStr str_0070_guess;                   // 0x70
    int values_0074_guess[10];              // 0x74
    StrList061_guess list_009c_guess;       // 0x9C
};

// FUNCTION: TITANIUM_EQMAIN 0x10076950
// FUNCTION: TITANIUM 0x005BF130
// Destructor thunk that deletes the block-and-string-list SIDL UI-template object when flag bit 0 is set.
void* Vtbl_100C200C_guess::cleanupAnd_destructor_guess(unsigned char flags)
{
    this->Vtbl_100C200C_guess::~Vtbl_100C200C_guess();
    if (flags & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10076970
// FUNCTION: TITANIUM 0x005BF150
// Empty destructor for the block-and-string-list SIDL UI-template object; no cleanup.
Vtbl_100C200C_guess::~Vtbl_100C200C_guess()
{
}

/* A pointer array with its count: count 0x00, array 0x04, capacity 0x08, owns flag 0x0C. */
struct ItemList060_guess
{
    int count_guess;                // 0x00
    void** arr_guess;               // 0x04
    int cap_guess;                  // 0x08
    bool owns_guess;                // 0x0C

    ItemList060_guess();
    ~ItemList060_guess()
    {
        if (arr_guess != 0) delete[] arr_guess;
        arr_guess = 0;
        cap_guess = 0;
        count_guess = 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 ItemList060_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x00574C10 ItemList060_guess::Reserve_guess
    void Reserve_guess(int newCount_guess);

    // Appends one pointer: reserve first, then count and element are stored when the block exists.
    void Append_guess(void* value_guess)
    {
        int n_guess = count_guess;
        if (n_guess >= 0) {
            Reserve_guess(n_guess + 1);
            if (arr_guess != 0) {
                count_guess = n_guess + 1;
                arr_guess[n_guess] = value_guess;
            }
        }
    }
};

/* A 0x30-byte pair record, read by PackColor061_guess. */
struct Pair061_guess
{
    unsigned char pad_guess[0x30];
};

// EXTERNAL: TITANIUM_EQMAIN 0x10057AA0 PackColor061_guess
// EXTERNAL: TITANIUM 0x005B24C0 PackColor061_guess
unsigned int PackColor061_guess(const Pair061_guess* pair_guess);

/* The XML node the ctor below reads: text at 0xE8, pairs at 0xEC and 0x11C, ids at 0x14C and 0x150, the
   segmented list at 0x154 (the Seg060 layout). */
struct Node061_guess
{
    unsigned char pad_guess[0xE8];
    CXStr text_e8_guess;            // 0xE8
    Pair061_guess pair_ec_guess;    // 0xEC
    Pair061_guess pair_11c_guess;   // 0x11C
    int id_14c_guess;               // 0x14C
    int id_150_guess;               // 0x150
    Seg060_guess list_154_guess;    // 0x154
};

/* Vtable 0x100C2010 class: the base, a pointer array at 0x6C, the name at 0x7C, two colors, two templates.
   Its dtor (0x10076BD0) is todo in this object, so it is declared external. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2010 ??_7Vtbl_100C2010_guess@@6B@
// EXTERNAL: TITANIUM 0x00665918 ??_7Vtbl_100C2010_guess@@6B@
class Vtbl_100C2010_guess : public Vt100C1FF8Poly_guess
{
public:
    Vtbl_100C2010_guess(const Node061_guess* node_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10076BD0 ??1Vtbl_100C2010_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005BF3B0 ??1Vtbl_100C2010_guess@@UAE@XZ
    ~Vtbl_100C2010_guess();
    void* cleanupAnd_destructor_guess(unsigned char flags);

    ItemList060_guess chunks_6c_guess;  // 0x6C
    CXStr name_7c_guess;                // 0x7C
    unsigned int color_80_guess;        // 0x80
    unsigned int color_84_guess;        // 0x84
    void* templ_88_guess;               // 0x88
    void* templ_8c_guess;               // 0x8C
};

// FUNCTION: TITANIUM_EQMAIN 0x100769E0
// @early-stop: budget, diff ndiff=53, first-diff shape
// FUNCTION: TITANIUM 0x005BF1C0
// Builds the type-0x20 SIDL UI-template object with child screen pieces, text, two colors and two templates.
Vtbl_100C2010_guess::Vtbl_100C2010_guess(const Node061_guess* node_guess)
    : Vt100C1FF8Poly_guess((int)node_guess), chunks_6c_guess(), name_7c_guess()
{
    list_guess.Append_guess(0x20);
    if (node_guess != 0) {
        for (int i_guess = 0; i_guess < node_guess->list_154_guess.count_guess; ++i_guess) {
            int id_guess = node_guess->list_154_guess.blocks_guess[i_guess >> node_guess->list_154_guess.shift_guess]
                [i_guess & node_guess->list_154_guess.mask_guess];
            chunks_6c_guess.Append_guess(g_sidlMgr060_guess->FindScreenPiece_guess(id_guess));
        }
        name_7c_guess = node_guess->text_e8_guess;
        color_80_guess = PackColor061_guess(&node_guess->pair_ec_guess);
        color_84_guess = PackColor061_guess(&node_guess->pair_11c_guess);
        templ_88_guess = g_sidlMgr060_guess->FindTemplateByXmlId2_guess(node_guess->id_14c_guess);
        templ_8c_guess = g_sidlMgr060_guess->FindTemplateByXmlId2_guess(node_guess->id_150_guess);
        if (templ_8c_guess == 0) {
            templ_8c_guess = templ_88_guess;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10076BB0
// FUNCTION: TITANIUM 0x005BF390
// Destructor thunk that deletes the screen-piece/text/color SIDL UI-template object when flag bit 0 is set.
void* Vtbl_100C2010_guess::cleanupAnd_destructor_guess(unsigned char flags)
{
    this->Vtbl_100C2010_guess::~Vtbl_100C2010_guess();
    if (flags & 1) {
        operator delete(this);
    }
    return this;
}

/* Dtor view of the 0x100C2010 class: no vptr store, the base, the pointer array at 0x6C, the name at 0x7C. */
/* eqgame keeps its own copy of the base dtor for this class (0x005BDB80); eqmain folded it into 0x100753A0. */
class SuiteBase2010_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100753A0 ??1SuiteBase2010_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005BDB80 ??1SuiteBase2010_guess@@QAE@XZ
    ~SuiteBase2010_guess();
    unsigned char pad_guess[0x6C];
};

class Vtbl_100C2010Dtor_guess : public SuiteBase2010_guess
{
public:
    ~Vtbl_100C2010Dtor_guess();
    ItemList060_guess chunks_6c_guess;  // 0x6C
    CXStr name_7c_guess;                // 0x7C
};

// FUNCTION: TITANIUM_EQMAIN 0x10076BD0
// FUNCTION: TITANIUM 0x005BF3B0
// Empty destructor for the screen-piece-list and name subobject of the SIDL UI-template object.
Vtbl_100C2010Dtor_guess::~Vtbl_100C2010Dtor_guess()
{
}

/* The ctor's source record: e8 and ec, then the segmented list at 0xF0 (the Seg060 layout). */
struct SegSrc060_guess
{
    unsigned char pad_guess[0xE8];
    unsigned int e8_guess;          // 0xE8
    unsigned int ec_guess;          // 0xEC
    Seg060_guess seg_guess;         // 0xF0
};

/* Class of vtable 0x100C2018: the base Vt100C1FF8Poly, an ItemList at 0x6C, two pointers at 0x7C and 0x80. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2018 ??_7Vt100C2018_guess@@6B@
// EXTERNAL: TITANIUM 0x0066591C ??_7Vt100C2018_guess@@6B@
class Vt100C2018_guess : public Vt100C1FF8Poly_guess
{
public:
    Vt100C2018_guess(const SegSrc060_guess* src_guess);
    virtual ~Vt100C2018_guess();
    ItemList060_guess items_guess;  // 0x6C
    void* f7c_guess;                // 0x7C
    void* f80_guess;                // 0x80
};

// FUNCTION: TITANIUM_EQMAIN 0x10076C50
// @early-stop: budget, diff ndiff=27, first-diff shape
// FUNCTION: TITANIUM 0x005BF430
// Builds the type-0x21 SIDL UI-template object with resolved screen pieces and two source XML templates.
Vt100C2018_guess::Vt100C2018_guess(const SegSrc060_guess* src_guess)
    : Vt100C1FF8Poly_guess((int)src_guess)
{
    Seg060_guess* a_guess = &list_guess;
    int n_guess = a_guess->count_guess;
    if (n_guess >= 0) {
        int m_guess = n_guess + 1;
        a_guess->Grow_guess(m_guess);
        if (a_guess->flag_guess != 0) {
            a_guess->count_guess = m_guess;
        }
        if (a_guess->flag_guess != 0) {
            a_guess->blocks_guess[n_guess >> a_guess->shift_guess][n_guess & a_guess->mask_guess] = 0x21;
        }
    }
    if (src_guess == 0) return;
    ItemList060_guess* p_guess = &items_guess;
    for (int i_guess = 0; i_guess < src_guess->seg_guess.count_guess; i_guess++) {
        void* e_guess = g_sidlMgr060_guess->FindScreenPiece_guess(
            src_guess->seg_guess.blocks_guess[i_guess >> src_guess->seg_guess.shift_guess]
                [i_guess & src_guess->seg_guess.mask_guess]);
        int n2_guess = p_guess->count_guess;
        if (n2_guess >= 0) {
            p_guess->Reserve_guess(n2_guess + 1);
            if (p_guess->arr_guess != 0) {
                p_guess->count_guess = n2_guess + 1;
                p_guess->arr_guess[n2_guess] = e_guess;
            }
        }
    }
    f7c_guess = g_sidlMgr060_guess->FindTemplateByXmlId3_guess(src_guess->e8_guess);
    f80_guess = g_sidlMgr060_guess->FindTemplateByXmlId3_guess(src_guess->ec_guess);
}

inline ItemList060_guess::ItemList060_guess()
{
    arr_guess = 0;
    count_guess = 0;
    cap_guess = 0;
    owns_guess = true;
}
