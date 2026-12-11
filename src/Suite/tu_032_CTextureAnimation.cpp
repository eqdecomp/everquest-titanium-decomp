// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 32 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* A counted array (count +0, elements +4, capacity +8, a flag +0C); its copy is out of line (tu_031). */
struct ArrayOwner34_guess
{
    /*0x00*/ int count_00_guess;
    /*0x04*/ void* elems_04_guess;
    /*0x08*/ int capacity_08_guess;
    /*0x0C*/ char field_0c_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10059E10 ArrayOwner34_guess::Copy_guess
    // EXTERNAL: TITANIUM 0x005B45A0 ArrayOwner34_guess::Copy_guess
    ArrayOwner34_guess* Copy_guess(const ArrayOwner34_guess* source_guess);
};

// CTextureAnimation (0x4C bytes): vptr, a CXStr at +04, the array at +08, then plain fields.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0C44 ??_7CTexAnimCopy_guess@@6B@
// EXTERNAL: TITANIUM 0x00664DF0 ??_7CTexAnimCopy_guess@@6B@
class CTexAnimCopy_guess
{
public:
    CTexAnimCopy_guess(const CTexAnimCopy_guess& other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10074900 CTexAnimCopy_guess::~CTexAnimCopy_guess
    // EXTERNAL: TITANIUM 0x005B1EB0 CTexAnimCopy_guess::~CTexAnimCopy_guess
    virtual ~CTexAnimCopy_guess();
    void* ScalarDelete_guess(unsigned char flags_guess);

    CXStr name_04_guess;                  // 0x04
    ArrayOwner34_guess sheets_08_guess;   // 0x08
    int f18_guess;                        // 0x18
    int frame_1c_guess;                   // 0x1C
    int f20_guess;                        // 0x20
    int f24_guess;                        // 0x24
    int f28_guess;                        // 0x28
    char f2c_guess;                       // 0x2C
    char f2d_guess;                       // 0x2D
    char enabled_2e_guess;                // 0x2E
    char column_major_2f_guess;           // 0x2F
    int stride_x_30_guess;                // 0x30
    int stride_y_34_guess;                // 0x34
    int cur_cell_38_guess;                // 0x38
    int rect_left_3c_guess;               // 0x3C
    int rect_top_40_guess;                // 0x40
    int rect_right_44_guess;              // 0x44
    int rect_bottom_48_guess;             // 0x48
};

// FUNCTION: TITANIUM_EQMAIN 0x1005A9E0
// FUNCTION: TITANIUM 0x005B5060
// Clones a texture-animation copy's state: name, sheet list, frame/timing, strides and source rect.
CTexAnimCopy_guess::CTexAnimCopy_guess(const CTexAnimCopy_guess& other)
    : name_04_guess(other.name_04_guess)
{
    sheets_08_guess.Copy_guess(&other.sheets_08_guess);
    f18_guess = other.f18_guess;
    frame_1c_guess = other.frame_1c_guess;
    f20_guess = other.f20_guess;
    f24_guess = other.f24_guess;
    f28_guess = other.f28_guess;
    f2c_guess = other.f2c_guess;
    f2d_guess = other.f2d_guess;
    enabled_2e_guess = other.enabled_2e_guess;
    column_major_2f_guess = other.column_major_2f_guess;
    stride_x_30_guess = other.stride_x_30_guess;
    stride_y_34_guess = other.stride_y_34_guess;
    cur_cell_38_guess = other.cur_cell_38_guess;
    rect_left_3c_guess = other.rect_left_3c_guess;
    rect_top_40_guess = other.rect_top_40_guess;
    rect_right_44_guess = other.rect_right_44_guess;
    rect_bottom_48_guess = other.rect_bottom_48_guess;
}

// Scalar deleting destructor: destroy, then free when the low flag bit is set.
// FUNCTION: TITANIUM_EQMAIN 0x1005AAC0
// FUNCTION: TITANIUM 0x005B1F40
// Deleting destructor for a texture-animation copy; destroys it and frees the object when flagged.
void* CTexAnimCopy_guess::ScalarDelete_guess(unsigned char flags_guess)
{
    this->CTexAnimCopy_guess::~CTexAnimCopy_guess();
    if (flags_guess & 1) {
        delete (void*)this;
    }
    return this;
}

// A 0x2C-byte record: a CXStr at +0 and ten words at +4 .. +0x28 (what a template lookup returns by value).
struct TemplateRef032_guess
{
    CXStr name_00_guess;      // 0x00
    int f04_guess;            // 0x04
    int f08_guess;            // 0x08
    int f0c_guess;            // 0x0C
    int f10_guess;            // 0x10
    int f14_guess;            // 0x14
    int f18_guess;            // 0x18
    int f1c_guess;            // 0x1C
    int f20_guess;            // 0x20
    int f24_guess;            // 0x24
    int f28_guess;            // 0x28

    TemplateRef032_guess() : name_00_guess(), f04_guess(0), f08_guess(0), f0c_guess(0), f10_guess(0), f14_guess(0),
        f18_guess(0), f1c_guess(0), f20_guess(0), f24_guess(0), f28_guess(0) {}
    // The copy constructor is implicit (the image has it out of line at 0x10057AD0).
};

// A 0x48-byte record: a CXStr at +0, thirteen words at +4 .. +0x34, four words at +0x38 .. +0x44. Assigned through
// its out-of-line operator=.
struct ExtCopy032_guess
{
    CXStr name_00_guess;      // 0x00
    int values_04_guess[13];  // 0x04
    int v38_guess;            // 0x38
    int v3c_guess;            // 0x3C
    int v40_guess;            // 0x40
    int v44_guess;            // 0x44

    // EXTERNAL: TITANIUM_EQMAIN 0x10070FB0 ??0ExtCopy032_guess@@QAE@UCXStr@@@Z
    // EXTERNAL: TITANIUM 0x005C01E0 ??0ExtCopy032_guess@@QAE@UCXStr@@@Z
    ExtCopy032_guess(CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10057BD0 ??0ExtCopy032_guess@@QAE@ABU0@@Z
    // EXTERNAL: TITANIUM 0x005B25F0 ??0ExtCopy032_guess@@QAE@ABU0@@Z
    ExtCopy032_guess(const ExtCopy032_guess& source_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10071050 ExtCopy032_guess::CopyIn_guess
    // EXTERNAL: TITANIUM 0x005C0280 ExtCopy032_guess::CopyIn_guess
    void CopyIn_guess(const int* values_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10003750 ??4ExtCopy032_guess@@QAEAAU0@ABU0@@Z
    // EXTERNAL: TITANIUM 0x00437B89 ??4ExtCopy032_guess@@QAEAAU0@ABU0@@Z
    ExtCopy032_guess& operator=(const ExtCopy032_guess& source_guess);
};

// The source node of a slots record: a name at +0x18, thirteen template ids at +0x20, four ints at +0x54.
struct CopyNode032_guess
{
    char pad_00_guess[0x18];          // 0x00
    CXStr name_18_guess;              // 0x18
    char pad_1c_guess[0x20 - 0x1C];   // 0x1C
    unsigned int id_20_guess[13];     // 0x20
    int raw_54_guess;                 // 0x54
    int raw_58_guess;                 // 0x58
    int raw_5c_guess;                 // 0x5C
    int raw_60_guess;                 // 0x60
};

// The 0x18-byte entry a name lookup returns: a byte at +0, a word at +4, a CXStr at +8, then two words and one more.
struct NameEntry032_guess
{
    unsigned char f00_guess;  // 0x00
    int f04_guess;            // 0x04
    CXStr cx08_guess;         // 0x08
    int f0c_guess;            // 0x0C
    int f10_guess;            // 0x10
    int f14_guess;            // 0x14
};

// The fields BuildXmlBlock032 reads from its source record: a name at +0x18, template nodes at +0x20 and +0x68, a
// node at +0xB0, a lookup key at +0x114 and a colour at +0x118.
struct SrcXml032_guess
{
    char pad_00_guess[0x18];          // 0x00
    CXStr name_18_guess;              // 0x18
    char pad_1c_guess[0x20 - 0x1C];   // 0x1C
    char node_20_guess[0x48];         // 0x20
    char node_68_guess[0x48];         // 0x68
    char node_b0_guess[0x64];         // 0xB0
    int key_114_guess;                // 0x114
    unsigned int color_118_guess;     // 0x118
};

// The 0xC0-byte block the builder returns by value: a name at +0, two template records at +0x04 and +0x30, an
// ExtCopy at +0x5C, then a byte, a word, a name at +0xAC and four words.
struct XmlBlock032_guess
{
    CXStr name_00_guess;              // 0x00
    TemplateRef032_guess a_04_guess;  // 0x04
    TemplateRef032_guess b_30_guess;  // 0x30
    ExtCopy032_guess c_5c_guess;      // 0x5C
    unsigned char f_a4_guess;         // 0xA4
    int f_a8_guess;                   // 0xA8
    CXStr g_ac_guess;                 // 0xAC
    int f_b0_guess;                   // 0xB0
    int f_b4_guess;                   // 0xB4
    int f_b8_guess;                   // 0xB8
    int f_bc_guess;                   // 0xBC

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D590 ??0XmlBlock032_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x0059DD40 ??0XmlBlock032_guess@@QAE@XZ
    XmlBlock032_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10057C30 ??0XmlBlock032_guess@@QAE@ABU0@@Z
    // EXTERNAL: TITANIUM 0x005B2650 ??0XmlBlock032_guess@@QAE@ABU0@@Z
    XmlBlock032_guess(const XmlBlock032_guess& other_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C4D0 ??1XmlBlock032_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x0059CB40 ??1XmlBlock032_guess@@QAE@XZ
    ~XmlBlock032_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003D90 ??4XmlBlock032_guess@@QAEAAU0@ABU0@@Z
    // EXTERNAL: TITANIUM 0x0043AE64 ??4XmlBlock032_guess@@QAEAAU0@ABU0@@Z
    XmlBlock032_guess& operator=(const XmlBlock032_guess& source_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x10057AA0 PackColor032_guess
// EXTERNAL: TITANIUM 0x005B24C0 PackColor032_guess
unsigned int PackColor032_guess(const void* pair_guess);

// A node of the UI's XML data (only its address is used here).
struct XmlNode032_guess;
struct SrcTemplateSet032_guess;
struct TemplateSet032_guess;
struct RefNode032_guess;
struct RefOut032_guess;

// The XML data manager at +0x114 of the SIDL manager: chain test and node lookup.
struct XmlDataMgr032_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10072640 XmlDataMgr032_guess::IsChained_guess
    // EXTERNAL: TITANIUM 0x005C33A0 XmlDataMgr032_guess::IsChained_guess
    bool IsChained_guess(int a_guess, int b_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10072310 XmlDataMgr032_guess::GetXMLData_guess
    // EXTERNAL: TITANIUM 0x005C3070 XmlDataMgr032_guess::GetXMLData_guess
    XmlNode032_guess* GetXMLData_guess(int id_guess, int index_guess);
};

// The SIDL manager (0x268 bytes): the fourth pair of template containers at +0xE8/+0xF8 and the XML
// manager at +0x114 (tu_031 has the first three pairs).
struct SidlManager032_guess
{
    /*0x000*/ char pad_000_guess[0xE8];
    /*0x0E8*/ char templates_e8_guess[0x10];
    /*0x0F8*/ char templates_f8_guess[0x10];
    /*0x108*/ char pad_108_guess[0x0C];
    /*0x114*/ XmlDataMgr032_guess xml_114_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10059DA0 SidlManager032_guess::FindTemplateByXmlId_guess
    // EXTERNAL: TITANIUM 0x005B4550 SidlManager032_guess::FindTemplateByXmlId_guess
    void* FindTemplateByXmlId_guess(void* a_guess, void* b_guess, unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10057E00 SidlManager032_guess::CreateScreenPiece_guess
    // EXTERNAL: TITANIUM 0x005B2820 SidlManager032_guess::CreateScreenPiece_guess
    void* CreateScreenPiece_guess(XmlNode032_guess* node_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A210 SidlManager032_guess::AddScreenPiece_guess
    // EXTERNAL: TITANIUM 0x005B4960 SidlManager032_guess::AddScreenPiece_guess
    void AddScreenPiece_guess(void* piece_guess);

    void* FindScreenPiece_guess(unsigned int id_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x1005A050 SidlManager032_guess::FindTemplateByXmlId2_guess
    // EXTERNAL: TITANIUM 0x005B47A0 SidlManager032_guess::FindTemplateByXmlId2_guess
    void* FindTemplateByXmlId2_guess(unsigned int id_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x1005A660 SidlManager032_guess::FindTemplateRefTen032_guess
    // EXTERNAL: TITANIUM 0x005B4CE0 SidlManager032_guess::FindTemplateRefTen032_guess
    TemplateRef032_guess FindTemplateRefTen032_guess(const void* node_guess);
    ExtCopy032_guess FindCopy032_guess(const void* node_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10059010 SidlManager032_guess::FindNameEntry032_guess
    // EXTERNAL: TITANIUM 0x005B37E0 SidlManager032_guess::FindNameEntry032_guess
    NameEntry032_guess* FindNameEntry032_guess(const void* key_guess);
    XmlBlock032_guess BuildXmlBlock_guess(const SrcXml032_guess& src_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10059080 SidlManager032_guess::FindNameEntryById_guess
    // EXTERNAL: TITANIUM 0x005B3850 SidlManager032_guess::FindNameEntryById_guess
    NameEntry032_guess* FindNameEntryById_guess(unsigned int id_guess);
    TemplateSet032_guess BuildTemplateSet_guess(const SrcTemplateSet032_guess& src_guess);
    RefOut032_guess MakeRef_guess(const RefNode032_guess& node_guess);
};

// Builds the slots record for a node: the name, thirteen template lookups, four ints.
// FUNCTION: TITANIUM_EQMAIN 0x1005AAE0
// @early-stop: budget, structural ndiff=23, first-diff shape
// FUNCTION: TITANIUM 0x005B5140
// Builds a UI copy definition from an XML copy node: resolves 13 template ids and four raw values.
ExtCopy032_guess SidlManager032_guess::FindCopy032_guess(const void* node_guess)
{
    if (node_guess == 0) {
        return ExtCopy032_guess(CXStr(""));
    }
    const CopyNode032_guess* node = (const CopyNode032_guess*)node_guess;
    ExtCopy032_guess rec_guess(node->name_18_guess);
    int values_guess[13];
    values_guess[0] = (int)FindTemplateByXmlId2_guess(node->id_20_guess[0]);
    values_guess[1] = (int)FindTemplateByXmlId2_guess(node->id_20_guess[1]);
    values_guess[2] = (int)FindTemplateByXmlId2_guess(node->id_20_guess[2]);
    values_guess[3] = (int)FindTemplateByXmlId2_guess(node->id_20_guess[3]);
    values_guess[4] = (int)FindTemplateByXmlId2_guess(node->id_20_guess[4]);
    values_guess[5] = (int)FindTemplateByXmlId2_guess(node->id_20_guess[5]);
    values_guess[6] = (int)FindTemplateByXmlId2_guess(node->id_20_guess[6]);
    values_guess[7] = (int)FindTemplateByXmlId2_guess(node->id_20_guess[7]);
    values_guess[8] = (int)FindTemplateByXmlId2_guess(node->id_20_guess[8]);
    values_guess[9] = (int)FindTemplateByXmlId2_guess(node->id_20_guess[9]);
    values_guess[10] = (int)FindTemplateByXmlId2_guess(node->id_20_guess[10]);
    values_guess[11] = (int)FindTemplateByXmlId2_guess(node->id_20_guess[11]);
    values_guess[12] = (int)FindTemplateByXmlId2_guess(node->id_20_guess[12]);
    rec_guess.v3c_guess = node->raw_54_guess;
    rec_guess.v38_guess = node->raw_58_guess;
    rec_guess.v44_guess = node->raw_5c_guess;
    rec_guess.v40_guess = node->raw_60_guess;
    rec_guess.CopyIn_guess(values_guess);
    return rec_guess;
}

// Builds the XML block for a source record: two template refs, a copy, a colour, an entry lookup, then the name.
// FUNCTION: TITANIUM_EQMAIN 0x1005ACE0
// FUNCTION: TITANIUM 0x005B5340
// Builds a UI XML block: two template refs, a copy record, packed color and name-entry data.
XmlBlock032_guess SidlManager032_guess::BuildXmlBlock_guess(const SrcXml032_guess& src_guess)
{
    XmlBlock032_guess block_guess;
    block_guess.b_30_guess = FindTemplateRefTen032_guess(src_guess.node_68_guess);
    block_guess.a_04_guess = FindTemplateRefTen032_guess(src_guess.node_20_guess);
    block_guess.c_5c_guess = FindCopy032_guess(src_guess.node_b0_guess);
    block_guess.f_bc_guess = PackColor032_guess(&src_guess.color_118_guess);
    NameEntry032_guess* entry_guess = FindNameEntry032_guess(&src_guess.key_114_guess);
    if (entry_guess != 0) {
        block_guess.f_a4_guess = entry_guess->f00_guess;
        block_guess.f_a8_guess = entry_guess->f04_guess;
        block_guess.g_ac_guess = entry_guess->cx08_guess;
        block_guess.f_b0_guess = entry_guess->f0c_guess;
        block_guess.f_b4_guess = entry_guess->f10_guess;
        block_guess.f_b8_guess = entry_guess->f14_guess;
    }
    block_guess.name_00_guess = src_guess.name_18_guess;
    return block_guess;
}

// The source record of the template-set builder: a name at +0x18, an id at +0x20, XML sources at +0x24 and +0x188,
// and the node pointers of the template and copy lookups at +0x2EC .. +0x470.
struct SrcTemplateSet032_guess
{
    char pad_00_guess[0x18];                  // 0x00
    CXStr name_18_guess;                      // 0x18
    char pad_1c_guess[0x20 - 0x1C];           // 0x1C
    unsigned int id_20_guess;                 // 0x20
    SrcXml032_guess xml_24_guess;             // 0x24
    char pad_140_guess[0x188 - 0x140];        // 0x140
    SrcXml032_guess xml_188_guess;            // 0x188
    char pad_2a4_guess[0x2EC - 0x2A4];        // 0x2A4
    char node_2ec_guess[0x48];                // 0x2EC
    char node_334_guess[0x48];                // 0x334
    char node_37c_guess[0x48];                // 0x37C
    char node_3c4_guess[0x48];                // 0x3C4
    char node_40c_guess[0x64];                // 0x40C
    char node_470_guess[0x48];                // 0x470
};

// The 0x2DC-byte record the builder returns by value: a name at +0, a NameEntry at +4, two XML blocks at +0x1C
// and +0xDC, four template refs at +0x19C .. +0x220 and two copies at +0x24C and +0x294.
struct TemplateSet032_guess
{
    CXStr name_00_guess;                      // 0x00
    NameEntry032_guess entry_04_guess;        // 0x04
    XmlBlock032_guess x_1c_guess;             // 0x1C
    XmlBlock032_guess y_dc_guess;             // 0xDC
    TemplateRef032_guess r_19c_guess;         // 0x19C
    TemplateRef032_guess r_1c8_guess;         // 0x1C8
    TemplateRef032_guess r_1f4_guess;         // 0x1F4
    TemplateRef032_guess r_220_guess;         // 0x220
    ExtCopy032_guess c_24c_guess;             // 0x24C
    ExtCopy032_guess c_294_guess;             // 0x294

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D650 ??0TemplateSet032_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x0059DE00 ??0TemplateSet032_guess@@QAE@XZ
    TemplateSet032_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10057D00 ??0TemplateSet032_guess@@QAE@ABU0@@Z
    // EXTERNAL: TITANIUM 0x005B2720 ??0TemplateSet032_guess@@QAE@ABU0@@Z
    TemplateSet032_guess(const TemplateSet032_guess& source_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C5E0 ??1TemplateSet032_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x0059CC50 ??1TemplateSet032_guess@@QAE@XZ
    ~TemplateSet032_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005B110
// FUNCTION: TITANIUM 0x005B5770
// Builds a UI template set: name, four template refs, two copies, two XML blocks and a name-table entry.
TemplateSet032_guess SidlManager032_guess::BuildTemplateSet_guess(const SrcTemplateSet032_guess& src_guess)
{
    TemplateSet032_guess out_guess;
    out_guess.name_00_guess = src_guess.name_18_guess;
    out_guess.r_19c_guess = FindTemplateRefTen032_guess(src_guess.node_2ec_guess);
    out_guess.r_1c8_guess = FindTemplateRefTen032_guess(src_guess.node_334_guess);
    out_guess.r_1f4_guess = FindTemplateRefTen032_guess(src_guess.node_37c_guess);
    out_guess.r_220_guess = FindTemplateRefTen032_guess(src_guess.node_3c4_guess);
    out_guess.c_24c_guess = FindCopy032_guess(src_guess.node_40c_guess);
    out_guess.c_294_guess = FindCopy032_guess(src_guess.node_470_guess);
    out_guess.y_dc_guess = BuildXmlBlock_guess(src_guess.xml_188_guess);
    out_guess.x_1c_guess = BuildXmlBlock_guess(src_guess.xml_24_guess);
    NameEntry032_guess* entry_guess = FindNameEntryById_guess(src_guess.id_20_guess);
    if (entry_guess != 0) {
        out_guess.entry_04_guess = *entry_guess;
    }
    return out_guess;
}

/* The node MakeRef reads: a name at +0x18, a ten-id template node at +0x20, three ids at +0x68 .. +0x70. */
struct RefNode032_guess
{
    char pad_00_guess[0x18];          // 0x00
    CXStr name_18_guess;              // 0x18
    char pad_1c_guess[0x20 - 0x1C];   // 0x1C
    char ten_20_guess[0x48];          // 0x20
    unsigned int id_68_guess;         // 0x68
    unsigned int id_6c_guess;         // 0x6C
    unsigned int id_70_guess;         // 0x70
};

/* The 0x3C-byte result: a name, the template reference, three template pointers. Destroyed out of line. */
struct RefOut032_guess
{
    CXStr key_00_guess;                     // 0x00
    TemplateRef032_guess ref_04_guess;      // 0x04
    void* a_30_guess;                       // 0x30
    void* b_34_guess;                       // 0x34
    void* c_38_guess;                       // 0x38

    RefOut032_guess() : key_00_guess(), ref_04_guess(), a_30_guess(0), b_34_guess(0), c_38_guess(0) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10057B60 ??1RefOut032_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005B2580 ??1RefOut032_guess@@QAE@XZ
    ~RefOut032_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005AF50
// @early-stop: compiler-generated, diff ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005B55B0
// Builds a UI reference record from an XML node: one template ref, three id lookups and key name.
RefOut032_guess SidlManager032_guess::MakeRef_guess(const RefNode032_guess& node_guess)
{
    RefOut032_guess result_guess;
    result_guess.ref_04_guess = FindTemplateRefTen032_guess(node_guess.ten_20_guess);
    result_guess.a_30_guess = FindTemplateByXmlId2_guess(node_guess.id_68_guess);
    result_guess.c_38_guess = FindTemplateByXmlId2_guess(node_guess.id_70_guess);
    result_guess.b_34_guess = FindTemplateByXmlId2_guess(node_guess.id_6c_guess);
    result_guess.key_00_guess = node_guess.name_18_guess;
    return result_guess;
}

// Looks up the screen piece for an XML id; when it is missing and the XML node is chained to type 0x0E,
// creates the piece from the XML data and looks it up again.
// FUNCTION: TITANIUM_EQMAIN 0x1005B580
// FUNCTION: TITANIUM 0x005B5BE0
// Finds a UI screen piece by packed id; loads and registers it from XML on demand when missing.
void* SidlManager032_guess::FindScreenPiece_guess(unsigned int id_guess)
{
    void* result_guess = FindTemplateByXmlId_guess(templates_e8_guess, templates_f8_guess, id_guess);
    if (result_guess == 0) {
        if (xml_114_guess.IsChained_guess(0xe, id_guess >> 16)) {
            XmlNode032_guess* node_guess =
                xml_114_guess.GetXMLData_guess(id_guess >> 16, id_guess & 0xffff);
            AddScreenPiece_guess(CreateScreenPiece_guess(node_guess));
            result_guess = FindTemplateByXmlId_guess(templates_e8_guess, templates_f8_guess, id_guess);
        }
    }
    return result_guess;
}
