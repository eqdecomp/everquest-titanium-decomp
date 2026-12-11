// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Suite B object (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* The read cursor passed to the loader: a byte pointer at +0x04. */
struct SuiteReader_guess {
    int field00_guess;      // 0x00
    char* cursor_guess;     // 0x04
};

// EXTERNAL: TITANIUM_EQMAIN 0x1007BF00 ReadHeader_guess
// EXTERNAL: TITANIUM 0x005C9C90 ReadHeader_guess
void __stdcall ReadHeader_guess(SuiteReader_guess* reader_guess);

/* One 52-byte element of a segment: polymorphic, its slot 2 reads from the cursor. */
struct SuiteElem_guess {
    virtual void Slot0_guess();
    virtual int Slot1_guess();                      // +0x04, returns a size
    virtual void Load_guess(SuiteReader_guess* reader_guess);
    virtual void Save_guess(SuiteReader_guess* writer_guess);   // +0x0C
    char pad_guess[0x30];   // 0x04..0x33

    // Element copy (0x1007DB20, the 0x34-byte record's Assign). Spelled Assign_guess: the annotation parser cannot name operator=.
    // EXTERNAL: TITANIUM_EQMAIN 0x1007DB20 SuiteElem_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005CB920 SuiteElem_guess::Assign_guess
    SuiteElem_guess& Assign_guess(const SuiteElem_guess& src_guess);
};

/* Segmented table at +0xE8 of the owner: count +0, mask +8, shift +0xC, segments +0x10, chunk count +0x14,
   enabled flag +0x18. The owner's flag at +0x104 follows it, so the table is 0x1C bytes. */
struct SuiteSegTable_guess {
    int count_guess;                        // 0x00
    int pad04_guess;                        // 0x04
    unsigned int mask_guess;                // 0x08
    int shift_guess;                        // 0x0C
    SuiteElem_guess** table_guess;          // 0x10
    int chunkCount_guess;                   // 0x14
    bool enabled_guess;                     // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x1007DC20 SuiteSegTable_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x005CBA20 SuiteSegTable_guess::Reserve_guess
    void Reserve_guess(int n_guess);
    // Copy assignment (0x1007E120): spelled Assign_guess, as operator= cannot be annotated.
    SuiteSegTable_guess& Assign_guess(const SuiteSegTable_guess& src_guess);
    SuiteElem_guess& At_guess(int i)
    {
        unsigned int col = i & mask_guess;
        return table_guess[i >> shift_guess][col];
    }
};

// EXTERNAL: TITANIUM_EQMAIN 0x1007BFA0 WriteHeader_guess
// EXTERNAL: TITANIUM 0x005C9D30 WriteHeader_guess
void __stdcall WriteHeader_guess(SuiteReader_guess* writer_guess);

/* Owner: its flag at +0x104 is set from the last byte read. */
struct SuiteOwner_guess {
    char pad_guess[0xe8];                   // 0x00
    SuiteSegTable_guess seg_guess;          // 0xE8, 0x1C bytes
    bool flag_guess;                        // 0x104

    // EXTERNAL: TITANIUM_EQMAIN 0x1007BED0 SuiteOwner_guess::Total2_guess
    // EXTERNAL: TITANIUM 0x005C9C60 SuiteOwner_guess::Total2_guess
    int Total2_guess();
    int Size_guess();
    void Save_guess(SuiteReader_guess* writer_guess);
    void Load_guess(SuiteReader_guess* reader_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007E040
// FUNCTION: TITANIUM 0x005CBE40
// Serialized byte size of this object: base total, segment count, entries and trailing flag.
int SuiteOwner_guess::Size_guess()
{
    int total = Total2_guess();
    total += 4;
    for (int i = 0; i < seg_guess.count_guess; ++i) {
        total += seg_guess.table_guess[i >> seg_guess.shift_guess][seg_guess.mask_guess & i].Slot1_guess();
    }
    return total + 1;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007E0A0
// FUNCTION: TITANIUM 0x005CBEA0
// Writes this object's header, segment count, table entries and trailing flag to the stream.
void SuiteOwner_guess::Save_guess(SuiteReader_guess* writer_guess)
{
    WriteHeader_guess(writer_guess);
    *(int*)writer_guess->cursor_guess = seg_guess.count_guess;
    writer_guess->cursor_guess += 4;
    for (int i = 0; i < seg_guess.count_guess; ++i) {
        seg_guess.table_guess[i >> seg_guess.shift_guess][seg_guess.mask_guess & i].Save_guess(writer_guess);
    }
    *(bool*)writer_guess->cursor_guess = flag_guess != 0;
    writer_guess->cursor_guess++;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007E120
// FUNCTION: TITANIUM 0x005CBF20
// Deep-copies another segment table into this one, reallocating storage and copying every element.
SuiteSegTable_guess& SuiteSegTable_guess::Assign_guess(const SuiteSegTable_guess& src_guess)
{
    if (this != &src_guess) {
        Reserve_guess(0);
        if (table_guess != 0) {
            count_guess = 0;
        }
        if (src_guess.count_guess != 0) {
            Reserve_guess(src_guess.count_guess);
            if (enabled_guess) {
                for (int i = 0; i < src_guess.count_guess; ++i) {
                    table_guess[i >> shift_guess][mask_guess & i].Assign_guess(
                        src_guess.table_guess[i >> src_guess.shift_guess][src_guess.mask_guess & i]);
                }
            }
            count_guess = src_guess.count_guess;
        }
    }
    return *this;
}

/* The stream passed to the loaders: a byte cursor at +0x04. */
struct XMLStream77_guess {
    int field00_guess;                      // 0x00
    char* pos_guess;                        // 0x04

    // EXTERNAL: TITANIUM_EQMAIN 0x10071A00 XMLStream77_guess::ReadStr_guess
    // EXTERNAL: TITANIUM 0x005C2750 XMLStream77_guess::ReadStr_guess
    void ReadStr_guess(CXStr* value_guess);
};

/* A 0x24-byte sub-object: slot 1 returns a size, slot 2 reads from the stream. */
class XMLSub77_guess {
public:
    virtual ~XMLSub77_guess();
    virtual int Size_guess();
    virtual void Load_guess(XMLStream77_guess* s_guess);
    virtual void Save_guess(XMLStream77_guess* s_guess);

    char pad04_guess[0x20];                 // 0x04..0x23
};

/* A 0x30-byte element of a chunked list: slot 1 returns a size, slot 2 reads. */
class XMLElem77_guess {
public:
    virtual ~XMLElem77_guess();
    virtual int Size_guess();
    virtual void Load_guess(XMLStream77_guess* s_guess);
    virtual void Save_guess(XMLStream77_guess* s_guess);

    char pad04_guess[0x2c];                 // 0x04..0x2F
};

/* Chunked list: count +0, chunk size +4, mask +8, shift +0xC, chunks +0x10, chunk count +0x14, valid +0x18. */
struct XMLList77_guess {
    int count_guess;                        // 0x00
    int chunkSize_guess;                    // 0x04
    unsigned int mask_guess;                // 0x08
    int shift_guess;                        // 0x0C
    XMLElem77_guess** chunks_guess;         // 0x10
    int chunkCount_guess;                   // 0x14
    bool enabled_guess;                     // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10059740 XMLList77_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x005B3EF0 XMLList77_guess::Reserve_guess
    void Reserve_guess(int n_guess);
};

/* XML node: base fields 0x00..0x1F, a string at 0x20, three sub-objects, an int, two chunked lists. */
class XMLNode77_guess {
public:
    virtual ~XMLNode77_guess();
    virtual int Size_guess();
    virtual void Load_guess(XMLStream77_guess* s_guess);
    virtual void Save_guess(XMLStream77_guess* s_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x10078560 XMLNode77_guess::BaseLoad_guess
    // EXTERNAL: TITANIUM 0x005C62F0 XMLNode77_guess::BaseLoad_guess
    void BaseLoad_guess(XMLStream77_guess* s_guess);

    char pad04_guess[0x1c];                 // 0x04..0x1F
    CXStr str20_guess;                      // 0x20
    XMLSub77_guess sub24_guess;             // 0x24
    XMLSub77_guess sub48_guess;             // 0x48
    XMLSub77_guess sub6c_guess;             // 0x6C
    int gap90_guess;                        // 0x90
    XMLList77_guess list94_guess;           // 0x94
    XMLList77_guess listb0_guess;           // 0xB0
};

// FUNCTION: TITANIUM_EQMAIN 0x1007E1B0
// FUNCTION: TITANIUM 0x005CBFB0
// Loads a UI XML node's string, three sub-records and two child lists from the serialized stream.
void XMLNode77_guess::Load_guess(XMLStream77_guess* s_guess)
{
    BaseLoad_guess(s_guess);
    s_guess->ReadStr_guess(&str20_guess);
    sub24_guess.Load_guess(s_guess);
    sub48_guess.Load_guess(s_guess);
    sub6c_guess.Load_guess(s_guess);
    gap90_guess = *(int*)s_guess->pos_guess;
    s_guess->pos_guess += 4;
    int count = *(int*)s_guess->pos_guess;
    s_guess->pos_guess += 4;
    XMLList77_guess* list = &list94_guess;
    list->Reserve_guess(count);
    if (list->chunks_guess != 0)
        list->count_guess = count;
    for (int i = 0; i < list->count_guess; i++)
        list->chunks_guess[i >> list->shift_guess][list->mask_guess & i].Load_guess(s_guess);
    count = *(int*)s_guess->pos_guess;
    s_guess->pos_guess += 4;
    list = &listb0_guess;
    list->Reserve_guess(count);
    if (list->chunks_guess != 0)
        list->count_guess = count;
    for (int i = 0; i < list->count_guess; i++)
        list->chunks_guess[i >> list->shift_guess][list->mask_guess & i].Load_guess(s_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007E2B0
// FUNCTION: TITANIUM 0x005CC0B0
// Reads this object's header, segment count, table entries and trailing flag from the stream.
void SuiteOwner_guess::Load_guess(SuiteReader_guess* reader_guess)
{
    ReadHeader_guess(reader_guess);
    int count = *(int*)reader_guess->cursor_guess;
    reader_guess->cursor_guess += 4;
    SuiteSegTable_guess* table_guess = &seg_guess;
    table_guess->Reserve_guess(count);
    if (table_guess->table_guess != 0)
        table_guess->count_guess = count;
    for (int i = 0; i < table_guess->count_guess; ++i) {
        table_guess->At_guess(i).Load_guess(reader_guess);
    }
    bool b;
    if (*reader_guess->cursor_guess++ != 0)
        b = true;
    else
        b = false;
    flag_guess = b;
}

/* Base: virtual destructor at 0x1005C760 (vtable eqmain 0x100C0DE0); 0xEC bytes with its vptr. */
class Vtbl_100C0DE0_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C760 ??1Vtbl_100C0DE0_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B6DE0 ??1Vtbl_100C0DE0_guess@@UAE@XZ
    virtual ~Vtbl_100C0DE0_guess();
    char pad_guess[0xe8];
};

/* A 28-byte list: its destructor frees the items (0x10045BC0). */
struct ListElem_guess {
    int field00_guess;              // 0x00
    char pad04_guess[0x0c];         // 0x04
    void* items_guess;              // 0x10
    int count_guess;                // 0x14
    int pad18_guess;                // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 ListElem_guess::FreeItems_guess
    // EXTERNAL: TITANIUM 0x004B73EE ListElem_guess::FreeItems_guess
    void FreeItems_guess();
    ~ListElem_guess() { FreeItems_guess(); }
};

/* Vtable eqmain 0x100C2394: the destructor at +0xEC frees the list, then the base runs. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2394 ??_7CParamLayoutBox_guess@@6B@
// EXTERNAL: TITANIUM 0x0066618C ??_7CParamLayoutBox_guess@@6B@
class CParamLayoutBox_guess : public Vtbl_100C0DE0_guess {
public:
    virtual ~CParamLayoutBox_guess();
    ListElem_guess child_guess;     // 0xEC
};

// FUNCTION: TITANIUM_EQMAIN 0x1007E340
// FUNCTION: TITANIUM 0x005CC140
// Empty destructor for the UI list-child element; cleanup is left to its base classes.
CParamLayoutBox_guess::~CParamLayoutBox_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1007E3A0
// FUNCTION: TITANIUM 0x005CC1A0
// GENERATED: CParamLayoutBox_guess::`scalar deleting destructor'

/* Derived class: vtable eqmain 0x100C23AC; its dtor stores that vptr and tail-jumps to the base dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C23AC ??_7CParamVerticalLayoutBox_guess@@6B@
// EXTERNAL: TITANIUM 0x006661A4 ??_7CParamVerticalLayoutBox_guess@@6B@
class CParamVerticalLayoutBox_guess : public CParamLayoutBox_guess {
public:
    virtual ~CParamVerticalLayoutBox_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1007E3C0
// FUNCTION: TITANIUM 0x005CC1C0
// Empty destructor for the list-child subclass; it adds no teardown of its own.
CParamVerticalLayoutBox_guess::~CParamVerticalLayoutBox_guess()
{
}

/* CXMLData (ctor 0x100782E0, dtor 0x10078300): 0x1C bytes, vptr at 0. */
class CXMLData_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100782E0 ??0CXMLData_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C6070 ??0CXMLData_guess@@QAE@XZ
    CXMLData_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078300 ??1CXMLData_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005C6090 ??1CXMLData_guess@@UAE@XZ
    virtual ~CXMLData_guess();

    int id_guess;           // 0x04
    int pos_guess;          // 0x08
    int length_guess;       // 0x0C
    int type_guess;         // 0x10
    CXStr name_guess;       // 0x14
    CXStr value_guess;      // 0x18
};

/* Base (vtable eqmain 0x100C0B84, ctor 0x100784E0): CXMLData plus one CXStr, 0x20 bytes. */
class XMLItem77_guess : public CXMLData_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100784E0 ??0XMLItem77_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C6270 ??0XMLItem77_guess@@QAE@XZ
    XMLItem77_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 ??1XMLItem77_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B2350 ??1XMLItem77_guess@@UAE@XZ
    virtual ~XMLItem77_guess();

    CXStr extra_guess;      // 0x1C
};

/* CXMLData plus two ints (ctor 0x10078BD0): 0x24 bytes. */
class CParamSize_guess : public CXMLData_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10078BD0 ??0CParamSize_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C69A0 ??0CParamSize_guess@@QAE@XZ
    CParamSize_guess();

    int field1c_guess;      // 0x1C
    int field20_guess;      // 0x20
};

/* CXMLData plus two ints (ctor 0x100789D0): 0x24 bytes. */
class CParamPoint_guess : public CXMLData_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100789D0 ??0CParamPoint_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C6760 ??0CParamPoint_guess@@QAE@XZ
    CParamPoint_guess();

    int field1c_guess;      // 0x1C
    int field20_guess;      // 0x20
};

/* The shared 28-byte chunked array: count +0, chunk size +4, mask +8, shift +0xC, chunks +0x10,
   chunk count +0x14, enabled +0x18. Ctor 0x100467B0 (tu_011), dtor frees the chunks (0x10045BC0). */
struct ChunkArray77_guess {
    int count_guess;                // 0x00
    int chunkSize_guess;            // 0x04
    unsigned int mask_guess;        // 0x08
    unsigned int shift_guess;       // 0x0C
    int** chunks_guess;             // 0x10
    int chunkCount_guess;           // 0x14
    unsigned char enabled_guess;    // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ChunkArray77_guess::ChunkArray77_guess
    // EXTERNAL: TITANIUM 0x00574E20 ChunkArray77_guess::ChunkArray77_guess
    ChunkArray77_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 ChunkArray77_guess::FreeItems_guess
    // EXTERNAL: TITANIUM 0x004B73EE ChunkArray77_guess::FreeItems_guess
    void FreeItems_guess();
    ~ChunkArray77_guess() { FreeItems_guess(); }
};

/* Vtable eqmain 0x100C0D20 (ctor 0x1007E3D0): base, a CXMLDataEx at +0x20, a list at +0x44. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0D20 ??_7CParamTextureInfo_guess@@6B@
// EXTERNAL: TITANIUM 0x00664F98 ??_7CParamTextureInfo_guess@@6B@
class CParamTextureInfo_guess : public XMLItem77_guess {
public:
    CParamTextureInfo_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C1E0 ??1CParamTextureInfo_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B6840 ??1CParamTextureInfo_guess@@UAE@XZ
    virtual ~CParamTextureInfo_guess();

    CParamSize_guess sub20_guess;           // 0x20
    ChunkArray77_guess list44_guess;   // 0x44
};

/* Vtable eqmain 0x100C0D38 (ctor 0x1007E440): a string, two Vtbl_100C0C08 subs, a CXMLDataEx, an int, three lists. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0D38 ??_7CParamFrame_guess@@6B@
// EXTERNAL: TITANIUM 0x00664FB0 ??_7CParamFrame_guess@@6B@
class CParamFrame_guess : public XMLItem77_guess {
public:
    CParamFrame_guess();
    virtual ~CParamFrame_guess();

    CXStr str20_guess;                      // 0x20
    CParamPoint_guess sub24_guess;        // 0x24
    CParamSize_guess sub48_guess;           // 0x48
    CParamPoint_guess sub6c_guess;        // 0x6C
    int field90_guess;                      // 0x90
    ChunkArray77_guess list94_guess;   // 0x94
    ChunkArray77_guess listb0_guess;   // 0xB0
    ChunkArray77_guess listcc_guess;   // 0xCC
};

/* Vtable eqmain 0x100C0D50 (ctor 0x1007E4F0): three flag bytes, two ints, two lists. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0D50 ??_7CParamUi2DAnimation_guess@@6B@
// EXTERNAL: TITANIUM 0x00664FC8 ??_7CParamUi2DAnimation_guess@@6B@
class CParamUi2DAnimation_guess : public XMLItem77_guess {
public:
    CParamUi2DAnimation_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C340 ??1CParamUi2DAnimation_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B69A0 ??1CParamUi2DAnimation_guess@@UAE@XZ
    virtual ~CParamUi2DAnimation_guess();

    char flag20_guess;                      // 0x20
    char flag21_guess;                      // 0x21
    char flag22_guess;                      // 0x22
    int field24_guess;                      // 0x24
    int field28_guess;                      // 0x28
    ChunkArray77_guess list2c_guess;   // 0x2C
    ChunkArray77_guess list48_guess;   // 0x48
};

// FUNCTION: TITANIUM_EQMAIN 0x1007E3D0
// @early-stop: budget, structural ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005CC1F0
// Initializes the TextureInfo UI XML element with its type id and element name.
CParamTextureInfo_guess::CParamTextureInfo_guess()
{
    pos_guess = 4;
    name_guess = "TextureInfo";
}

// FUNCTION: TITANIUM_EQMAIN 0x1007E440
// @early-stop: budget, structural ndiff=3, first-diff shape
// FUNCTION: TITANIUM 0x005CC260
// Initializes the Frame UI XML element with its type id, name and default value 1000.
CParamFrame_guess::CParamFrame_guess()
{
    pos_guess = 5;
    name_guess = "Frame";
    field90_guess = 1000;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007E4F0
// @early-stop: budget, structural ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005CC310
// Initializes the Ui2DAnimation XML element; clears its three flags and two counters.
CParamUi2DAnimation_guess::CParamUi2DAnimation_guess()
{
    pos_guess = 6;
    name_guess = "Ui2DAnimation";
    flag20_guess = 0;
    flag21_guess = 0;
    flag22_guess = 0;
    field24_guess = 0;
    field28_guess = 0;
}

/* Member at +0x20 (vtable eqmain 0x100C0BB4, ctor 0x10078EA0): the 0x20-byte base plus ten ints, 0x48 bytes. */
class CParamButtonDrawTemplate_guess : public XMLItem77_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10078EA0 ??0CParamButtonDrawTemplate_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C6C30 ??0CParamButtonDrawTemplate_guess@@QAE@XZ
    CParamButtonDrawTemplate_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100579D0 ??1CParamButtonDrawTemplate_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B23F0 ??1CParamButtonDrawTemplate_guess@@UAE@XZ
    virtual ~CParamButtonDrawTemplate_guess();
    int fields20_guess[10];                 // 0x20..0x47
};

/* Vtable eqmain 0x100C0D98 ("SliderDrawTemplate"): a 0x48-byte member at +0x20, three ints, a list at +0x74. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0D98 ??_7CParamSliderDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00665010 ??_7CParamSliderDrawTemplate_guess@@6B@
class CParamSliderDrawTemplate_guess : public XMLItem77_guess {
public:
    CParamSliderDrawTemplate_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C5D0 ??1CParamSliderDrawTemplate_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B6C30 ??1CParamSliderDrawTemplate_guess@@UAE@XZ
    virtual ~CParamSliderDrawTemplate_guess();

    CParamButtonDrawTemplate_guess sub20_guess;        // 0x20..0x67
    int field68_guess;                      // 0x68
    int field6c_guess;                      // 0x6C
    int field70_guess;                      // 0x70
    ChunkArray77_guess list74_guess;        // 0x74
};

// FUNCTION: TITANIUM_EQMAIN 0x1007E710
// @early-stop: budget, structural ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005CC530
// Initializes the SliderDrawTemplate element; resets its three template values to zero.
CParamSliderDrawTemplate_guess::CParamSliderDrawTemplate_guess()
{
    pos_guess = 13;
    name_guess = "SliderDrawTemplate";
    field68_guess = 0;
    field6c_guess = 0;
    field70_guess = 0;
}

/* The 0x64-byte member at +0xB0 (vtable eqmain 0x100C0BCC, ctor 0x1007A540): the base plus seventeen ints. */
class CParamFrameTemplate_guess : public XMLItem77_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1007A540 ??0CParamFrameTemplate_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C82D0 ??0CParamFrameTemplate_guess@@QAE@XZ
    CParamFrameTemplate_guess();
    virtual ~CParamFrameTemplate_guess();
    int fields20_guess[17];                 // 0x20..0x63
};

/* One 0x30-byte element: out-of-line ctor 0x10078630 and dtor 0x100579C0. */
struct Elem030_77_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10078630 Elem030_77_guess::Elem030_77_guess
    // EXTERNAL: TITANIUM 0x005C63C0 Elem030_77_guess::Elem030_77_guess
    Elem030_77_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100579C0 Elem030_77_guess::~Elem030_77_guess
    // EXTERNAL: TITANIUM 0x005B23E0 Elem030_77_guess::~Elem030_77_guess
    ~Elem030_77_guess();
    char bytes_guess[0x30];
};

/* Vtable eqmain 0x100C0D68 ("ScrollbarDrawTemplate"): two 0x48-byte members, a 0x64-byte member, a CXStr at
   +0x114, a 0x30-byte element at +0x118 and a list at +0x148. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0D68 ??_7CParamScrollbarDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00664FE0 ??_7CParamScrollbarDrawTemplate_guess@@6B@
class CParamScrollbarDrawTemplate_guess : public XMLItem77_guess {
public:
    CParamScrollbarDrawTemplate_guess();
    virtual ~CParamScrollbarDrawTemplate_guess();

    CParamButtonDrawTemplate_guess a20_guess;          // 0x20
    CParamButtonDrawTemplate_guess a68_guess;          // 0x68
    CParamFrameTemplate_guess b0_guess;           // 0xB0
    CXStr s114_guess;                       // 0x114
    Elem030_77_guess c118_guess;            // 0x118
    ChunkArray77_guess list148_guess;       // 0x148
};

// FUNCTION: TITANIUM_EQMAIN 0x1007E570
// @early-stop: budget, structural ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005CC390
// Initializes the ScrollbarDrawTemplate element with its type id and element name.
CParamScrollbarDrawTemplate_guess::CParamScrollbarDrawTemplate_guess()
{
    pos_guess = 11;
    name_guess = "ScrollbarDrawTemplate";
}

/* Vtable eqmain 0x100C0D80 ("WindowDrawTemplate"): an int at +0x20, two scrollbar templates, four 0x48-byte
   members, two 0x64-byte members and a list at +0x4D4 (0x4F0 bytes). */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0D80 ??_7CParamWindowDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00664FF8 ??_7CParamWindowDrawTemplate_guess@@6B@
class CParamWindowDrawTemplate_guess : public XMLItem77_guess {
public:
    CParamWindowDrawTemplate_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C4B0 ??1CParamWindowDrawTemplate_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B6B10 ??1CParamWindowDrawTemplate_guess@@UAE@XZ
    virtual ~CParamWindowDrawTemplate_guess();

    int field20_guess;                      // 0x20
    CParamScrollbarDrawTemplate_guess sub24_guess;        // 0x24
    CParamScrollbarDrawTemplate_guess sub188_guess;       // 0x188
    CParamButtonDrawTemplate_guess sub2ec_guess;       // 0x2EC
    CParamButtonDrawTemplate_guess sub334_guess;       // 0x334
    CParamButtonDrawTemplate_guess sub37c_guess;       // 0x37C
    CParamButtonDrawTemplate_guess sub3c4_guess;       // 0x3C4
    CParamFrameTemplate_guess sub40c_guess;       // 0x40C
    CParamFrameTemplate_guess sub470_guess;       // 0x470
    ChunkArray77_guess list4d4_guess;       // 0x4D4
};

// FUNCTION: TITANIUM_EQMAIN 0x1007E620
// @early-stop: budget, structural ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005CC440
// Initializes the WindowDrawTemplate element with its type id, name and cleared leading value.
CParamWindowDrawTemplate_guess::CParamWindowDrawTemplate_guess()
{
    pos_guess = 0xc;
    name_guess = "WindowDrawTemplate";
    field20_guess = 0;
}

/* The 0x20-byte XML item base seen through its type word (+0x08) and name (+0x14): ctor 0x100784E0. */
class CXMLBase77_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100784E0 CXMLBase77_guess::CXMLBase77_guess
    // EXTERNAL: TITANIUM 0x005C6270 CXMLBase77_guess::CXMLBase77_guess
    CXMLBase77_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 CXMLBase77_guess::~CXMLBase77_guess
    // EXTERNAL: TITANIUM 0x005B2350 CXMLBase77_guess::~CXMLBase77_guess
    virtual ~CXMLBase77_guess();
    char pad04_guess[0x4];          // 0x04..0x07
    int field08_guess;              // 0x08
    char pad0C_guess[0x8];          // 0x0C..0x13
    CXStr name14_guess;             // 0x14
    char pad18_guess[0x8];          // 0x18..0x1F
};

/* The 0x1C-byte chunk list at +0xC0: ctor 0x100467B0 (landed in tu_011), dtor 0x10047DA0. */
class ChunkList77_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ChunkList77_guess::ChunkList77_guess
    // EXTERNAL: TITANIUM 0x00574E20 ChunkList77_guess::ChunkList77_guess
    ChunkList77_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10047DA0 ChunkList77_guess::~ChunkList77_guess
    // EXTERNAL: TITANIUM 0x005935A0 ChunkList77_guess::~ChunkList77_guess
    ~ChunkList77_guess();
    char bytes_guess[0x1C];
};

/* Base of vtable eqmain 0x100C0DC8 (vtable 0x100C0DB0, "ScreenPiece"), complete destructor 0x1005C660.
   0xE0 bytes: two Point/Size entries, flags +0x74..+0x78, ints +0x7C..+0x88, a block at +0x90, a list at +0xC0,
   four flags at +0xDC..+0xDF. Derived classes add their own fields from +0xE0. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0DB0 ??_7CParamScreenPiece_guess@@6B@
// EXTERNAL: TITANIUM 0x00665028 ??_7CParamScreenPiece_guess@@6B@
class CParamScreenPiece_guess : public CXMLBase77_guess {
public:
    CParamScreenPiece_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C660 ??1CParamScreenPiece_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B6CC0 ??1CParamScreenPiece_guess@@UAE@XZ
    virtual ~CParamScreenPiece_guess();
    CXStr str20_guess;                  // 0x20
    int f24_guess;                      // 0x24
    bool b28_guess;                     // 0x28
    CParamPoint_guess point2c_guess;  // 0x2C
    CParamSize_guess size50_guess;      // 0x50
    bool b74_guess;                     // 0x74
    bool b75_guess;                     // 0x75
    bool b76_guess;                     // 0x76
    bool b77_guess;                     // 0x77
    bool b78_guess;                     // 0x78
    int f7c_guess;                      // 0x7C
    int f80_guess;                      // 0x80
    int f84_guess;                      // 0x84
    int f88_guess;                      // 0x88
    CXStr str8c_guess;                  // 0x8C
    Elem030_77_guess block90_guess;     // 0x90
    ChunkList77_guess listc0_guess;     // 0xC0
    bool flag_guess;                    // 0xDC
    bool flag_dd_guess;                 // 0xDD
    bool flag_de_guess;                 // 0xDE
    bool flag_df_guess;                 // 0xDF
};

// FUNCTION: TITANIUM_EQMAIN 0x1007E790
// @early-stop: budget, structural ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005CC5B0
// Initializes the base ScreenPiece element with its type id, name and default drawing flags.
CParamScreenPiece_guess::CParamScreenPiece_guess()
{
    field08_guess = 0xe;
    name14_guess = "ScreenPiece";
    b74_guess = false;
    f7c_guess = 0;
    f80_guess = 0;
    f84_guess = 0;
    f88_guess = 0;
    f24_guess = 3;
    b28_guess = true;
    b75_guess = true;
    b76_guess = true;
    b77_guess = true;
    b78_guess = true;
}

/* Vtable eqmain 0x100C0DC8: its destructor stores that vptr and tail-jumps to the base dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0DC8 ??_7CParamStaticScreenPiece_guess@@6B@
// EXTERNAL: TITANIUM 0x00665040 ??_7CParamStaticScreenPiece_guess@@6B@
class CParamStaticScreenPiece_guess : public CParamScreenPiece_guess {
public:
    CParamStaticScreenPiece_guess();
    virtual ~CParamStaticScreenPiece_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1007E860
// FUNCTION: TITANIUM 0x005CC680
// Initializes the StaticScreenPiece element with its type id and name, and marks it static.
CParamStaticScreenPiece_guess::CParamStaticScreenPiece_guess()
    : CParamScreenPiece_guess()
{
    field08_guess = 0xf;
    name14_guess = "StaticScreenPiece";
    flag_guess = true;
}

/* Vtable eqmain 0x100C0E30 over the 0xE0-byte base: an int at +0xE0 (zeroed by its ctor). */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0E30 ??_7CParamStaticAnimation_guess@@6B@
// EXTERNAL: TITANIUM 0x006650A8 ??_7CParamStaticAnimation_guess@@6B@
class CParamStaticAnimation_guess : public CParamStaticScreenPiece_guess {
public:
    CParamStaticAnimation_guess();
    int field_e0_guess;                     // 0xE0
};

// FUNCTION: TITANIUM_EQMAIN 0x1007E8C0
// FUNCTION: TITANIUM 0x005CC6E0
// Initializes the StaticAnimation element with its type id and name, and clears its index.
CParamStaticAnimation_guess::CParamStaticAnimation_guess()
    : CParamStaticScreenPiece_guess()
{
    field08_guess = 0x10;
    name14_guess = "StaticAnimation";
    field_e0_guess = 0;
}

/* Vtable eqmain 0x100C2434 over the 0xE0-byte base: three flags at +0xE0..+0xE2 (cleared by its ctor). */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2434 ??_7CParamStaticText_guess@@6B@
// EXTERNAL: TITANIUM 0x0066622C ??_7CParamStaticText_guess@@6B@
class CParamStaticText_guess : public CParamStaticScreenPiece_guess {
public:
    CParamStaticText_guess();
    bool flag_e0_guess;                     // 0xE0
    bool flag_e1_guess;                     // 0xE1
    bool flag_e2_guess;                     // 0xE2
};

// FUNCTION: TITANIUM_EQMAIN 0x1007E920
// FUNCTION: TITANIUM 0x005CC740
// Initializes the StaticText element with its type id and name, and clears three option flags.
CParamStaticText_guess::CParamStaticText_guess()
    : CParamStaticScreenPiece_guess()
{
    field08_guess = 0x11;
    name14_guess = "StaticText";
    flag_e0_guess = false;
    flag_e1_guess = false;
    flag_e2_guess = false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007E990
// FUNCTION: TITANIUM 0x005CC7B0
// Empty destructor for the StaticScreenPiece wrapper; no additional resources are released.
CParamStaticScreenPiece_guess::~CParamStaticScreenPiece_guess()
{
}

/* Derived class: vtable eqmain 0x100C2458 over the 0x100C0DC8 base (its type and name are the base's fields). */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2458 ??_7CParamStaticFrame_guess@@6B@
// EXTERNAL: TITANIUM 0x00666250 ??_7CParamStaticFrame_guess@@6B@
class CParamStaticFrame_guess : public CParamStaticScreenPiece_guess {
public:
    CParamStaticFrame_guess();
    int field_e0_guess;                     // 0xE0
};

// FUNCTION: TITANIUM_EQMAIN 0x1007E9A0
// FUNCTION: TITANIUM 0x005CC7C0
// Initializes the StaticFrame element with its type id and name, and clears its frame value.
CParamStaticFrame_guess::CParamStaticFrame_guess()
{
    field08_guess = 0x12;
    name14_guess = "StaticFrame";
    field_e0_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007EA00
// FUNCTION: TITANIUM 0x005B6DC0
// GENERATED: CParamStaticScreenPiece_guess::`scalar deleting destructor'

/* The manager: vtable eqmain 0x100C0DE0 over the 0xE0-byte base. Ctor 0x1007EB70; virtual dtor 0x1005C760.
   0xE8 bytes: a CXStr at +0xE0 and an int at +0xE4, so the first member of a derived class sits at +0xE8. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0DE0 ??_7CParamControl_guess@@6B@
// EXTERNAL: TITANIUM 0x00665058 ??_7CParamControl_guess@@6B@
class CParamControl_guess : public CParamScreenPiece_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C760 ??1CParamControl_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B6DE0 ??1CParamControl_guess@@UAE@XZ
    virtual ~CParamControl_guess();
    CParamControl_guess();
    CXStr field_e0_guess;                   // 0xE0
    int field_e4_guess;                     // 0xE4
};

/* The segmented table at +0xE8: its destructor frees the chunks (0x10058D00, tu_028's ResourceOwner). */
struct SegmentTableE8_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 SegmentTableE8_guess::SegmentTableE8_guess
    // EXTERNAL: TITANIUM 0x00574E20 SegmentTableE8_guess::SegmentTableE8_guess
    SegmentTableE8_guess();
    char pad_guess[0x1C];
    // EXTERNAL: TITANIUM_EQMAIN 0x10058D00 ??1SegmentTableE8_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005CB7E0 ??1SegmentTableE8_guess@@QAE@XZ
    ~SegmentTableE8_guess();
};

/* The table of arrays at +0x108: its destructor deletes each array (0x10047DA0, tu_012's list). */
struct SegmentList108_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 SegmentList108_guess::SegmentList108_guess
    // EXTERNAL: TITANIUM 0x00574E20 SegmentList108_guess::SegmentList108_guess
    SegmentList108_guess();
    char pad_guess[0x1C];
    // EXTERNAL: TITANIUM_EQMAIN 0x10047DA0 ??1SegmentList108_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005935A0 ??1SegmentList108_guess@@QAE@XZ
    ~SegmentList108_guess();
};

/* Base of the two member classes below (vtable eqmain 0x100C0B84): its virtual dtor is 0x10057930. */
class Vtbl_100C0B84_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 ??1Vtbl_100C0B84_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B2350 ??1Vtbl_100C0B84_guess@@UAE@XZ
    virtual ~Vtbl_100C0B84_guess();
};

/* Member at +0xE8 (vtable eqmain 0x100C203C, 4 bytes): its inline dtor stores that vptr, then calls the base dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C203C ??_7CParamGaugeDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00665E68 ??_7CParamGaugeDrawTemplate_guess@@6B@
class CParamGaugeDrawTemplate_guess : public Vtbl_100C0B84_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100799D0 CParamGaugeDrawTemplate_guess::CParamGaugeDrawTemplate_guess
    // EXTERNAL: TITANIUM 0x005C7760 CParamGaugeDrawTemplate_guess::CParamGaugeDrawTemplate_guess
    CParamGaugeDrawTemplate_guess();
    virtual ~CParamGaugeDrawTemplate_guess() {}
};

/* Members at +0x124 and +0x158 (vtable eqmain 0x100C0B9C): same shape. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0B9C ??_7CParamRGB_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E24 ??_7CParamRGB_guess@@6B@
class CParamRGB_guess : public Vtbl_100C0B84_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10078630 CParamRGB_guess::CParamRGB_guess
    // EXTERNAL: TITANIUM 0x005C63C0 CParamRGB_guess::CParamRGB_guess
    CParamRGB_guess();
    virtual ~CParamRGB_guess() {}
};

/* Vtable eqmain 0x100C248C over the 0xE0-byte base at 0x100C0DC8. Members in declaration order: CXStr at +0xE4,
   a vptr-only object at +0xE8, a table at +0x118. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C248C ??_7CParamStaticHeader_guess@@6B@
// EXTERNAL: TITANIUM 0x00666284 ??_7CParamStaticHeader_guess@@6B@
class CParamStaticHeader_guess : public CParamStaticScreenPiece_guess {
public:
    CParamStaticHeader_guess();
    virtual ~CParamStaticHeader_guess();
    int field_e0_guess;                     // 0xE0
    CXStr str_e4_guess;                     // 0xE4
    CParamRGB_guess obj_e8_guess;       // 0xE8
    char pad_ec_guess[0x2C];                // 0xEC..0x117
    SegmentList108_guess list_118_guess;    // 0x118
};

// FUNCTION: TITANIUM_EQMAIN 0x1007EA20
// @early-stop: budget, structural ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005CC820
// Initializes the StaticHeader element with its type id and name, and clears its header value.
CParamStaticHeader_guess::CParamStaticHeader_guess()
{
    field08_guess = 0x13;
    name14_guess = "StaticHeader";
    field_e0_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007EAB0
// FUNCTION: TITANIUM 0x005CC8B0
// GENERATED: CParamStaticHeader_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x1007EAD0
// FUNCTION: TITANIUM 0x005CC8D0
// Empty destructor for the StaticHeader wrapper; base and member cleanup covers it.
CParamStaticHeader_guess::~CParamStaticHeader_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1007EB70
// FUNCTION: TITANIUM 0x005CC970
// Initializes the base Control element with its type id, name and default state flags.
CParamControl_guess::CParamControl_guess()
{
    field08_guess = 0x14;
    name14_guess = "Control";
    flag_guess = 0;
    flag_dd_guess = 0;
    flag_de_guess = 0;
    flag_df_guess = 0;
    field_e4_guess = 0;
}

/* Vtable eqmain 0x100C24B4: the dtor stores that vptr, destroys the +0x108 table, the +0xE8 table, then the base. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C24B4 ??_7CParamListbox_guess@@6B@
// EXTERNAL: TITANIUM 0x006662AC ??_7CParamListbox_guess@@6B@
class CParamListbox_guess : public CParamControl_guess {
public:
    CParamListbox_guess();
    virtual ~CParamListbox_guess();
    SegmentTableE8_guess seg_guess;    // 0xE8
    bool flag104_guess;                // 0x104
    char pad_105_guess[0x03];          // 0x105..0x107
    SegmentList108_guess list_guess;   // 0x108
};

// FUNCTION: TITANIUM_EQMAIN 0x1007EBF0
// @early-stop: name-conflict, structural ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005CC9F0
// Initializes the Listbox element with its type id and name, and clears its list-state flag.
CParamListbox_guess::CParamListbox_guess()
{
    field08_guess = 0x16;
    name14_guess = "Listbox";
    flag104_guess = false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007EC70
// FUNCTION: TITANIUM 0x005CCA70
// GENERATED: CParamListbox_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x1007EC90
// FUNCTION: TITANIUM 0x005CCA90
// Empty destructor for the Listbox element; its members and base handle all cleanup.
CParamListbox_guess::~CParamListbox_guess()
{
}

/* Vtable eqmain 0x100C0DF8 ("Button") over the 0xE8-byte base: a bool at +0xE8, CXStrs at +0xEC/+0xF0, a 0x48-byte
   member at +0xF4, CXStrs at +0x13C..+0x144, 0x24-byte members at +0x148 and +0x16C, a 28-byte list at +0x190. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0DF8 ??_7CParamButton_guess@@6B@
// EXTERNAL: TITANIUM 0x00665070 ??_7CParamButton_guess@@6B@
class CParamButton_guess : public CParamControl_guess {
public:
    CParamButton_guess();
    bool flag_e8_guess;                     // 0xE8
    CXStr str_ec_guess;                     // 0xEC
    CXStr str_f0_guess;                     // 0xF0
    CParamButtonDrawTemplate_guess obj_f4_guess;       // 0xF4
    CXStr str_13c_guess;                    // 0x13C
    CXStr str_140_guess;                    // 0x140
    CXStr str_144_guess;                    // 0x144
    CParamPoint_guess obj_148_guess;      // 0x148
    CParamSize_guess obj_16c_guess;         // 0x16C
    SegmentList108_guess list_190_guess;    // 0x190
};

// FUNCTION: TITANIUM_EQMAIN 0x1007ED00
// @early-stop: budget, structural ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005CCB00
// Initializes the Button element with its type id and name, and clears its button-state flag.
CParamButton_guess::CParamButton_guess()
{
    field08_guess = 0x17;
    name14_guess = "Button";
    flag_e8_guess = false;
}

/* Vtable eqmain 0x100C24DC ("Gauge") over the 0xE8-byte base. Members in declaration order: +0xE8, +0x124, +0x158,
   +0x198. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C24DC ??_7CParamGauge_guess@@6B@
// EXTERNAL: TITANIUM 0x006662CC ??_7CParamGauge_guess@@6B@
class CParamGauge_guess : public CParamControl_guess {
public:
    CParamGauge_guess();
    virtual ~CParamGauge_guess();
    CParamGaugeDrawTemplate_guess obj_e8_guess;       // 0xE8
    char pad_ec_guess[0x34];                // 0xEC..0x11F
    int field_120_guess;                    // 0x120
    CParamRGB_guess obj_124_guess;      // 0x124
    char pad_128_guess[0x2C];               // 0x128..0x153
    bool flag_154_guess;                    // 0x154
    char pad_155_guess[0x3];                // 0x155..0x157
    CParamRGB_guess obj_158_guess;      // 0x158
    char pad_15c_guess[0x2C];               // 0x15C..0x187
    int field_188_guess;                    // 0x188
    int field_18c_guess;                    // 0x18C
    int field_190_guess;                    // 0x190
    int field_194_guess;                    // 0x194
    SegmentList108_guess list_198_guess;    // 0x198
};

// FUNCTION: TITANIUM_EQMAIN 0x1007EDC0
// @early-stop: budget, structural ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005CCBC0
// Initializes the Gauge element with its type id and name and defaults its fill and range.
CParamGauge_guess::CParamGauge_guess()
{
    field08_guess = 0x18;
    name14_guess = "Gauge";
    field_120_guess = 0;
    flag_154_guess = false;
    field_188_guess = 0;
    field_18c_guess = 0;
    field_190_guess = 0;
    field_194_guess = 0x10;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007EE80
// FUNCTION: TITANIUM 0x005CCC80
// GENERATED: CParamGauge_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x1007EEA0
// FUNCTION: TITANIUM 0x005CCCA0
// Empty destructor for the Gauge element; no gauge-specific resources are freed here.
CParamGauge_guess::~CParamGauge_guess()
{
}
