// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 30 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* A reference-counted object: vtable at 0x00, count at 0x04, virtual dtor in slot 0. */
class RefObj_guess
{
public:
    virtual ~RefObj_guess();

    int refs_guess;   // 0x04
};

/* Owns the ref-counted object at 0x08 (vtable eqmain 0x100C0C00, eqgame 0x00664E88, 2 slots). */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0C00 ??_7Obj_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E88 ??_7Obj_guess@@6B@
class Obj_guess
{
public:
    virtual ~Obj_guess();

    int f04_guess;            // 0x04
    RefObj_guess* ref_guess;  // 0x08
};

// FUNCTION: TITANIUM_EQMAIN 0x10058F80
// FUNCTION: TITANIUM 0x005B3750
// Releases the object's shared reference and deletes it when its last reference goes away.
Obj_guess::~Obj_guess()
{
    if (ref_guess != 0) {
        --ref_guess->refs_guess;
        if (ref_guess->refs_guess == 0) {
            delete ref_guess;
            ref_guess = 0;
        }
    }
}

// CXStr with Match (0x10043D60): int Match(const CXStr&), this = the string at +8 of an entry.
struct CXStrOps030_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 CXStrOps030_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 CXStrOps030_guess::Match_guess
    int Match_guess(const CXStr& other_guess);
};

/* An entry of a name table: Match compares the entry's name with a CXStr (this = entry). The names array at
 * +0x14 matches the name at +0x08 instead. */
struct NameEntry030_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 NameEntry030_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 NameEntry030_guess::Match_guess
    int Match_guess(const CXStr& key_guess);

    char pad_00_guess[0x08];                // 0x00
    CXStrOps030_guess name08_guess;         // 0x08
};

/* A counted array of entry pointers: count +0, items +4. A bad index throws (0x10003550). */
struct NameEntryArray030_guess
{
    int count_guess;                        // 0x00
    NameEntry030_guess** items_guess;       // 0x04

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 NameEntryArray030_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 NameEntryArray030_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();

    NameEntry030_guess*& At_guess(int index_guess)
    {
        if (index_guess >= count_guess || index_guess < 0 || items_guess == 0) {
            Fail_guess();
        }
        return items_guess[index_guess];
    }
};

// Name -> index map; Find (0x10045E20) is a member: key in, index out through *index.
struct LinkNameMap_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10045E20 LinkNameMap_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005916B0 LinkNameMap_guess::Find_guess
    bool Find_guess(const CXStr& key, int* index);
};

// FUNCTION: TITANIUM_EQMAIN 0x10058FB0
// FUNCTION: TITANIUM 0x005B3780
// Finds a name entry by key through the name-to-index map; returns null if the key is empty or unknown.
NameEntry030_guess* __stdcall Lookup030_guess(NameEntryArray030_guess* arr, LinkNameMap_guess* map, const CXStr& key)
{
    if (key.Ptr != 0 && key.Ptr->length != 0) {
        int index_guess = -1;
        if (map->Find_guess(key, &index_guess)) {
            return arr->At_guess(index_guess);
        }
    }
    return 0;
}

/* An XML node: its name (a CXStr) is at +0x18. */
struct XmlNode030_guess
{
    char pad_00_guess[0x18];
    CXStr name_18_guess;
};

/* The XML data manager kept at +0x114; GetXMLData takes (id, index) and returns a node. */
struct XmlMgr030_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10072310 XmlMgr030_guess::GetXMLData_guess
    // EXTERNAL: TITANIUM 0x005C3070 XmlMgr030_guess::GetXMLData_guess
    XmlNode030_guess* GetXMLData_guess(int id_guess, int index_guess);
};

/* The name lookup: entry arrays at +0x24 and +0x44, the XML manager at +0x114. */
struct NameLookup030_guess
{
    char pad_00_guess[0x14];                // 0x00
    NameEntryArray030_guess names14_guess;  // 0x14 (count +0x14, items +0x18)
    char pad_1c_guess[0x24 - 0x1C];         // 0x1C
    NameEntryArray030_guess list24_guess;   // 0x24
    char pad_2c_guess[0x44 - 0x2C];         // 0x2C
    NameEntryArray030_guess list44_guess;   // 0x44
    char pad_4c_guess[0x114 - 0x4C];        // 0x4C
    XmlMgr030_guess xml_114_guess;          // 0x114

    NameEntry030_guess* FindNameEntry_guess(const CXStr* key_guess);
    NameEntry030_guess* FindNameByXmlId_guess(unsigned int id_guess);

    NameEntry030_guess* FindByXmlId_guess(unsigned int id_guess);
    NameEntry030_guess* FindByName_guess(const CXStr* key_guess);
    NameEntry030_guess* ResolveByXmlId_guess(unsigned int id_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10059010
// FUNCTION: TITANIUM 0x005B37E0
NameEntry030_guess* NameLookup030_guess::FindNameEntry_guess(const CXStr* key_guess)
{
    if (key_guess->Ptr == 0) {
        return 0;
    }
    if (key_guess->Ptr->length == 0) {
        return 0;
    }
    for (int i = 0; i < names14_guess.count_guess; ++i) {
        if (names14_guess.At_guess(i)->name08_guess.Match_guess(*key_guess)) {
            return names14_guess.At_guess(i);
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10059080
// FUNCTION: TITANIUM 0x005B3850
// Looks up the XML node for the id, then finds the entry matching that node's name in the names14 list.
NameEntry030_guess* NameLookup030_guess::FindNameByXmlId_guess(unsigned int id_guess)
{
    XmlNode030_guess* node_guess = xml_114_guess.GetXMLData_guess(id_guess >> 16, id_guess & 0xffff);
    if (node_guess == 0) {
        return 0;
    }
    return FindNameEntry_guess(&node_guess->name_18_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100590C0
// FUNCTION: TITANIUM 0x005B3890
// Looks up the XML node for the id, then scans list24 for the entry whose name matches the node's name.
NameEntry030_guess* NameLookup030_guess::FindByXmlId_guess(unsigned int id_guess)
{
    XmlNode030_guess* node_guess = xml_114_guess.GetXMLData_guess(id_guess >> 16, id_guess & 0xffff);
    if (node_guess == 0) {
        return 0;
    }
    for (int i = 0; i < list24_guess.count_guess; ++i) {
        if (list24_guess.At_guess(i)->Match_guess(node_guess->name_18_guess)) {
            return list24_guess.At_guess(i);
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10059150
// FUNCTION: TITANIUM 0x005B3920
NameEntry030_guess* NameLookup030_guess::FindByName_guess(const CXStr* key_guess)
{
    if (key_guess->Ptr == 0) {
        return 0;
    }
    if (key_guess->Ptr->length == 0) {
        return 0;
    }
    for (int i = 0; i < list44_guess.count_guess; ++i) {
        if (list44_guess.At_guess(i)->Match_guess(*key_guess)) {
            return list44_guess.At_guess(i);
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100591C0
// FUNCTION: TITANIUM 0x005B3990
// Looks up the XML node for the id, then resolves that node's name through the list44 lookup.
NameEntry030_guess* NameLookup030_guess::ResolveByXmlId_guess(unsigned int id_guess)
{
    XmlNode030_guess* node_guess = xml_114_guess.GetXMLData_guess(id_guess >> 16, id_guess & 0xffff);
    if (node_guess == 0) {
        return 0;
    }
    return FindByName_guess(&node_guess->name_18_guess);
}

/* The sidl window the finder creates: vtable slots 0x30 (+0xC0), 0x3D (+0xF4), 0x3E (+0xF8) are called here.
 * Fields read and written: visible +0x5C (byte), flag +0x61, flags +0x64, +0x78 and +0x98 (CXStr), +0x7C. */
struct SuiteSidlWnd030_guess {
    virtual void V00_guess(); virtual void V01_guess(); virtual void V02_guess(); virtual void V03_guess();
    virtual void V04_guess(); virtual void V05_guess(); virtual void V06_guess(); virtual void V07_guess();
    virtual void V08_guess(); virtual void V09_guess(); virtual void V0A_guess(); virtual void V0B_guess();
    virtual void V0C_guess(); virtual void V0D_guess(); virtual void V0E_guess(); virtual void V0F_guess();
    virtual void V10_guess(); virtual void V11_guess(); virtual void V12_guess(); virtual void V13_guess();
    virtual void V14_guess(); virtual void V15_guess(); virtual void V16_guess(); virtual void V17_guess();
    virtual void V18_guess(); virtual void V19_guess(); virtual void V1A_guess(); virtual void V1B_guess();
    virtual void V1C_guess(); virtual void V1D_guess(); virtual void V1E_guess(); virtual void V1F_guess();
    virtual void V20_guess(); virtual void V21_guess(); virtual void V22_guess(); virtual void V23_guess();
    virtual void V24_guess(); virtual void V25_guess(); virtual void V26_guess(); virtual void V27_guess();
    virtual void V28_guess(); virtual void V29_guess(); virtual void V2A_guess(); virtual void V2B_guess();
    virtual void V2C_guess(); virtual void V2D_guess(); virtual void V2E_guess(); virtual void V2F_guess();
    virtual void V30_guess(unsigned char visible_guess, int one_guess); virtual void V31_guess(); virtual void V32_guess(); virtual void V33_guess();
    virtual void V34_guess(); virtual void V35_guess(); virtual void V36_guess(); virtual void V37_guess();
    virtual void V38_guess(); virtual void V39_guess(); virtual void V3A_guess(); virtual void V3B_guess();
    virtual void V3C_guess();
    // Slot 0x3D (+0xF4): called with the piece's +0x68 value.
    virtual void V3D_guess(int value_guess);
    // Slot 0x3E (+0xF8): takes the child window the piece's index names.
    virtual void V3E_guess(SuiteSidlWnd030_guess* child_guess);

    /*0x004*/ char pad_004_guess[0x5C - 0x04];
    /*0x05C*/ unsigned char visible_5c_guess;
    /*0x05D*/ char pad_05d_guess[0x61 - 0x5D];
    /*0x061*/ unsigned char flag_61_guess;
    /*0x062*/ char pad_062_guess[0x64 - 0x62];
    /*0x064*/ union { int flags_64_guess; char flags_64_low_guess; };
    /*0x068*/ char pad_068_guess[0x78 - 0x68];
    /*0x078*/ CXStr str78_guess;
    /*0x07C*/ int field_7c_guess;
    /*0x080*/ char pad_080_guess[0x98 - 0x80];
    /*0x098*/ CXStr str98_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10024780 SuiteSidlWnd030_guess::SetFields030_guess
    // EXTERNAL: TITANIUM 0x005A14F0 SuiteSidlWnd030_guess::SetFields030_guess
    void SetFields030_guess(unsigned int a_guess, unsigned char b_guess, unsigned int c_guess,
        unsigned char d_guess, unsigned int e_guess, unsigned char f_guess, unsigned int g_guess,
        unsigned char h_guess);
};

/* The sidl piece (the source record): index +0x2C, flag bytes +0x32..0x35, ints +0x38..0x44, +0x5C, +0x60,
 * +0x68, and a CXStr at +0x64. */
struct SuiteSidlPiece030_guess {
    /*0x00*/ char pad_00_guess[0x2C];
    /*0x2C*/ int index_2c_guess;
    /*0x30*/ char pad_30_guess[0x32 - 0x30];
    /*0x32*/ unsigned char flag_32_guess;
    /*0x33*/ unsigned char flag_33_guess;
    /*0x34*/ unsigned char flag_34_guess;
    /*0x35*/ unsigned char flag_35_guess;
    /*0x36*/ char pad_36_guess[0x38 - 0x36];
    /*0x38*/ int field_38_guess;
    /*0x3C*/ int field_3c_guess;
    /*0x40*/ int field_40_guess;
    /*0x44*/ int field_44_guess;
    /*0x48*/ char pad_48_guess[0x5C - 0x48];
    /*0x5C*/ int field_5c_guess;
    /*0x60*/ int field_60_guess;
    /*0x64*/ CXStr str64_guess;
    /*0x68*/ int field_68_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10075460 SuiteSidlPiece030_guess::ContainsValue030_guess
    // EXTERNAL: TITANIUM 0x005BDC40 SuiteSidlPiece030_guess::ContainsValue030_guess
    bool ContainsValue030_guess(int value_guess);
};

/* The window manager: its window array sits at +0xF4; GetWindow030_guess is the bounds-checked element read. */
struct SuiteMgr030_guess {
    char pad_000_guess[0xF4];
    // EXTERNAL: TITANIUM_EQMAIN 0x10003D10 SuiteMgr030_guess::GetWindow030_guess
    // EXTERNAL: TITANIUM 0x0043A6E4 SuiteMgr030_guess::GetWindow030_guess
    SuiteSidlWnd030_guess* GetWindow030_guess(int index_guess);
};

// The UI singleton at 0x102E27EC: its first field points at the manager.
struct SuiteUi030_guess {
    /*0x00*/ SuiteMgr030_guess* manager_guess;
};
#define g_pSuiteUi030_guess SUITE_GLOBAL(SuiteUi030_guess*, 0x0099D334, 0x102E27EC)

// The window finder behind the global at 0x102E2874: slot 1 (+4) creates the window for a piece.
struct SuiteWndFinder030_guess {
    virtual void V00_guess();
    virtual SuiteSidlWnd030_guess* CreatePiece030_guess(SuiteSidlWnd030_guess* window_guess,
        SuiteSidlPiece030_guess* piece_guess);
    SuiteSidlWnd030_guess* FindChildPiece_guess(SuiteSidlWnd030_guess* window_guess,
        SuiteSidlPiece030_guess* piece_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10059200
// FUNCTION: TITANIUM 0x005B39D0
// Creates a child window from a SIDL piece and applies its flags, fields, strings and manager window.
SuiteSidlWnd030_guess* SuiteWndFinder030_guess::FindChildPiece_guess(SuiteSidlWnd030_guess* window_guess,
    SuiteSidlPiece030_guess* piece_guess)
{
    if (piece_guess == 0) {
        return 0;
    }
    if (!piece_guess->ContainsValue030_guess(0x14)) {
        return 0;
    }
    SuiteSidlWnd030_guess* created_guess = CreatePiece030_guess(window_guess, piece_guess);
    if (created_guess != 0) {
        if (piece_guess->field_68_guess != 0) {
            created_guess->V3D_guess(piece_guess->field_68_guess);
        }
        created_guess->flags_64_guess |= piece_guess->field_60_guess;
        created_guess->SetFields030_guess(piece_guess->field_40_guess, piece_guess->flag_34_guess,
            piece_guess->field_38_guess, piece_guess->flag_32_guess, piece_guess->field_44_guess,
            piece_guess->flag_35_guess, piece_guess->field_3c_guess, piece_guess->flag_33_guess);
        if ((created_guess->flags_64_guess & 0x80) != 0) {
            created_guess->flag_61_guess = 1;
        }
        created_guess->field_7c_guess = piece_guess->field_5c_guess;
        created_guess->str98_guess = piece_guess->str64_guess;
        created_guess->str78_guess = piece_guess->str64_guess;
        SuiteMgr030_guess* manager_guess = g_pSuiteUi030_guess->manager_guess;
        created_guess->V3E_guess(manager_guess->GetWindow030_guess(piece_guess->index_2c_guess));
        created_guess->V30_guess(created_guess->visible_5c_guess, 1);
    }
    return created_guess;
}

// Array new and the release of this image: operator new[] shares operator new's code (0x10098993).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z
void* operator new[](unsigned int size);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* memory);

/* One block element of 0x30 bytes: out-of-line default ctor (0x10078630) and dtor (0x100579C0). */
struct CParamRGB_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10078630 CParamRGB_guess::CParamRGB_guess
    // EXTERNAL: TITANIUM 0x005C63C0 CParamRGB_guess::CParamRGB_guess
    CParamRGB_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100579C0 CParamRGB_guess::~CParamRGB_guess
    // EXTERNAL: TITANIUM 0x005B23E0 CParamRGB_guess::~CParamRGB_guess
    ~CParamRGB_guess();

    char bytes_guess[0x30];
};

/* An owner of a block array: block size +0x04, shift +0x0C, blocks +0x10, count +0x14, valid flag +0x18.
 * Fields zeroed by the release at 0x00, 0x10 (items), 0x14 (count). */
struct ResourceOwner_guess
{
    int field00_guess;              // 0x00
    int blockSize_guess;            // 0x04
    int pad08_guess;                // 0x08
    int shift_guess;                // 0x0C
    CParamRGB_guess** items_guess;    // 0x10
    int count_guess;                // 0x14
    unsigned char valid_guess;      // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 ResourceOwner_guess::FreeItems_guess
    // EXTERNAL: TITANIUM 0x00574B20 ResourceOwner_guess::FreeItems_guess
    void FreeItems_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10058D00 ResourceOwner_guess::ReleaseRefs_guess
    // EXTERNAL: TITANIUM 0x005CB7E0 ResourceOwner_guess::ReleaseRefs_guess
    void ReleaseRefs_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 ResourceOwner_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 ResourceOwner_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();

    void releaseResource_guess();
    void releaseRefs_guess();
    void Reserve030_guess(int n);
};

// FUNCTION: TITANIUM_EQMAIN 0x100595F0
// Thin wrapper that calls FreeItems_guess to release the container's element storage.
void ResourceOwner_guess::releaseResource_guess()
{
    FreeItems_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10059600
// FUNCTION: TITANIUM 0x005CB840
// Thin wrapper that calls ReleaseRefs_guess to drop every reference the container owns.
void ResourceOwner_guess::releaseRefs_guess()
{
    ReleaseRefs_guess();
}

/* A pointer slot (4 bytes): its inline dtor releases the pointer through Release_guess (this = the slot). */
struct PtrSlot030_guess
{
    void* p_guess;                          // 0x00

    // EXTERNAL: TITANIUM_EQMAIN 0x100432C0 PtrSlot030_guess::Release_guess
    // EXTERNAL: TITANIUM 0x00571D00 PtrSlot030_guess::Release_guess
    void Release_guess(void* p);

    ~PtrSlot030_guess()
    {
        if (p_guess != 0) {
            Release_guess(p_guess);
        }
        p_guess = 0;
    }
};

/* A block array with an out-of-line dtor at 0x100455F0 (items at +0x10, count at +0x14). */
struct BlockArr4_030_guess
{
    char bytes_guess[0x18];

    // EXTERNAL: TITANIUM_EQMAIN 0x100455F0 BlockArr4_030_guess::~BlockArr4_030_guess
    // EXTERNAL: TITANIUM 0x00405BFF BlockArr4_030_guess::~BlockArr4_030_guess
    ~BlockArr4_030_guess();
};

/* A block array with an out-of-line dtor at 0x10058D00 (items at +0x10, count at +0x14). */
struct BlockArr10_030_guess
{
    char bytes_guess[0x18];

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D00 BlockArr10_030_guess::~BlockArr10_030_guess
    // EXTERNAL: TITANIUM 0x005CB7E0 BlockArr10_030_guess::~BlockArr10_030_guess
    ~BlockArr10_030_guess();
};

/* Two slots at +0x00 and +0x04, a block array at +0x04 (no other fields). Members die in reverse order. */
struct Holder010_030_guess
{
    PtrSlot030_guess slot00_guess;          // 0x00
    BlockArr4_030_guess arr04_guess;        // 0x04

    ~Holder010_030_guess();
};

/* Two slots at +0x00 and +0x04, a block array at +0x10. Members die in reverse order. */
struct Holder020_030_guess
{
    PtrSlot030_guess slot00_guess;          // 0x00
    PtrSlot030_guess slot04_guess;          // 0x04
    char pad08_guess[8];                    // 0x08
    BlockArr10_030_guess arr10_guess;       // 0x10

    ~Holder020_030_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10059610
// FUNCTION: TITANIUM 0x005B3DC0
Holder010_030_guess::~Holder010_030_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x10059670
// FUNCTION: TITANIUM 0x005B3E20
Holder020_030_guess::~Holder020_030_guess()
{
}

/* A 0x24-byte record: +0x00 is not copied; ints at +0x04..+0x10; CXStr at +0x14 and +0x18; ints at +0x1C, +0x20. */
struct Rec24Str_guess
{
    int field00_guess;              // 0x00
    int field04_guess;              // 0x04
    int field08_guess;              // 0x08
    int field0C_guess;              // 0x0C
    int field10_guess;              // 0x10
    CXStr str14_guess;              // 0x14
    CXStr str18_guess;              // 0x18
    int field1C_guess;              // 0x1C
    int field20_guess;              // 0x20

    Rec24Str_guess* Assign_guess(const Rec24Str_guess& rhs);
};

// FUNCTION: TITANIUM_EQMAIN 0x100596F0
// FUNCTION: TITANIUM 0x005B3EA0
// Assigns one 0x24-byte (36-byte) record to another, copying its payload fields and two embedded strings.
Rec24Str_guess* Rec24Str_guess::Assign_guess(const Rec24Str_guess& rhs)
{
    field04_guess = rhs.field04_guess;
    field08_guess = rhs.field08_guess;
    field0C_guess = rhs.field0C_guess;
    field10_guess = rhs.field10_guess;
    str14_guess = rhs.str14_guess;
    str18_guess = rhs.str18_guess;
    field1C_guess = rhs.field1C_guess;
    field20_guess = rhs.field20_guess;
    return this;
}

// Makes room for n elements: whole blocks of blockSize_guess, located with shift_guess.
// FUNCTION: TITANIUM_EQMAIN 0x10059740
// FUNCTION: TITANIUM 0x005B3EF0
// Grows the block-pointer array to hold n elements, allocating fresh element blocks as needed.
void ResourceOwner_guess::Reserve030_guess(int n)
{
    if (valid_guess && n > 0) {
        int need = ((n - 1) >> shift_guess) + 1;
        if (need > count_guess) {
            CParamRGB_guess** fresh = new CParamRGB_guess*[need];
            if (fresh == 0) {
                valid_guess = 0;
            } else {
                for (int i = 0; i < count_guess; ++i)
                    fresh[i] = items_guess[i];
                for (int i = count_guess; i < need; ++i) {
                    fresh[i] = new CParamRGB_guess[blockSize_guess];
                    if (fresh[i] == 0) {
                        valid_guess = 0;
                        break;
                    }
                }
                if (valid_guess) {
                    operator delete(items_guess);
                    items_guess = fresh;
                    count_guess = need;
                }
            }
        }
        if (!valid_guess) {
            ReleaseRefs_guess();
            Fail_guess();
        }
    }
}

/* A 16-byte record: a CXStr at 0x00, then the ref-owning object at 0x04. Members die in reverse order. */
struct NameRec16_guess
{
    CXStr name_guess;       // 0x00
    Obj_guess rec_guess;    // 0x04

    ~NameRec16_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10059880
// FUNCTION: TITANIUM 0x005B4030
// Empty destructor for the name record; no explicit teardown is done here.
NameRec16_guess::~NameRec16_guess()
{
}

// ---- CSidlManager::DeleteContents: counted pointer arrays, each deleted then emptied ----

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
void operator delete[](void* memory);

/* A counted array: count +0, items +4, capacity +8. A bad index calls Fail (0x10003550, does not return). */
struct PtrArr030_guess
{
    int count_guess;                // 0x00
    void** items_guess;             // 0x04
    int cap_guess;                  // 0x08

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 PtrArr030_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 PtrArr030_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();

    void*& At_guess(int index_guess)
    {
        if (index_guess >= count_guess || index_guess < 0 || items_guess == 0) {
            Fail_guess();
        }
        return items_guess[index_guess];
    }
};

/* Element with a virtual destructor: delete calls slot 0 with flags 1. */
struct VObj030_guess
{
    virtual ~VObj030_guess();
};

/* Element with an out-of-line non-virtual destructor. */
struct Elem14_030_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10003BE0 Elem14_030_guess::~Elem14_030_guess
    // EXTERNAL: TITANIUM 0x004D91ED Elem14_030_guess::~Elem14_030_guess
    ~Elem14_030_guess();
};

/* Element with an out-of-line non-virtual destructor. */
struct Elem34_030_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C4D0 Elem34_030_guess::~Elem34_030_guess
    // EXTERNAL: TITANIUM 0x0059CB40 Elem34_030_guess::~Elem34_030_guess
    ~Elem34_030_guess();
};

/* Element with an out-of-line non-virtual destructor. */
struct Elem64_030_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C5E0 Elem64_030_guess::~Elem64_030_guess
    // EXTERNAL: TITANIUM 0x0059CC50 Elem64_030_guess::~Elem64_030_guess
    ~Elem64_030_guess();
};

/* A 0x1C-byte member whose Reset is called with ECX = the member. */
struct SidlSub030_guess
{
    char bytes_guess[0x1C];

    // EXTERNAL: TITANIUM_EQMAIN 0x10045EA0 SidlSub030_guess::Reset_guess
    // EXTERNAL: TITANIUM 0x00591730 SidlSub030_guess::Reset_guess
    void Reset_guess();
};

/* A 4-byte element: a CXStr. Its destructor is out of line at 0x10019380. */
struct Str4_030_guess
{
    CXStr text_guess;                       // 0x00

    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 Str4_030_guess::~Str4_030_guess
    // EXTERNAL: TITANIUM 0x005A4D60 Str4_030_guess::~Str4_030_guess
    ~Str4_030_guess();
};

/* The manager's fields used by DeleteContents (the class has no header here). */
struct SidlMgr030_guess
{
    char pad_00_guess[0x14];                // 0x00
    PtrArr030_guess arr14_guess;            // 0x14
    char pad_20_guess[0x24 - 0x20];
    PtrArr030_guess arr24_guess;            // 0x24
    char pad_30_guess[0x34 - 0x30];
    PtrArr030_guess arr34_guess;            // 0x34
    char pad_40_guess[0x54 - 0x40];
    int count54_guess;                      // 0x54
    CXStr* data58_guess;                    // 0x58: new CXStr[]
    int cap5c_guess;                        // 0x5C
    char pad_60_guess[0x64 - 0x60];
    PtrArr030_guess arr64_guess;            // 0x64
    char pad_70_guess[0x74 - 0x70];
    SidlSub030_guess sub74_guess;           // 0x74
    PtrArr030_guess arr90_guess;            // 0x90
    char pad_9c_guess[0xA0 - 0x9C];
    SidlSub030_guess subA0_guess;           // 0xA0
    PtrArr030_guess arrBC_guess;            // 0xBC
    char pad_c8_guess[0xCC - 0xC8];
    SidlSub030_guess subCC_guess;           // 0xCC
    PtrArr030_guess arrE8_guess;            // 0xE8
    char pad_f4_guess[0xF8 - 0xF4];
    SidlSub030_guess subF8_guess;           // 0xF8

    void DeleteContents_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10059900
// FUNCTION: TITANIUM 0x005B40B0
// Deletes every object in the manager's arrays, resets its sub-objects and frees the data buffer.
void SidlMgr030_guess::DeleteContents_guess()
{
    PtrArr030_guess* arr_guess = &arr90_guess;
    for (int i = 0; i < arr_guess->count_guess; ++i) {
        delete (VObj030_guess*)arr_guess->At_guess(i);
    }
    if (arr_guess->items_guess != 0) {
        delete arr_guess->items_guess;
    }
    arr_guess->items_guess = 0;
    arr_guess->cap_guess = 0;
    arr_guess->count_guess = 0;
    subA0_guess.Reset_guess();

    arr_guess = &arr14_guess;
    for (int i = 0; i < arr_guess->count_guess; ++i) {
        delete (Elem14_030_guess*)arr_guess->At_guess(i);
    }
    if (arr_guess->items_guess != 0) {
        delete arr_guess->items_guess;
    }
    arr_guess->items_guess = 0;
    arr_guess->cap_guess = 0;
    arr_guess->count_guess = 0;

    arr_guess = &arr24_guess;
    for (int i = 0; i < arr_guess->count_guess; ++i) {
        delete (Str4_030_guess*)arr_guess->At_guess(i);
    }
    if (arr_guess->items_guess != 0) {
        delete arr_guess->items_guess;
    }
    arr_guess->items_guess = 0;
    arr_guess->cap_guess = 0;
    arr_guess->count_guess = 0;

    arr_guess = &arr34_guess;
    for (int i = 0; i < arr_guess->count_guess; ++i) {
        delete (Elem34_030_guess*)arr_guess->At_guess(i);
    }
    if (arr_guess->items_guess != 0) {
        delete arr_guess->items_guess;
    }
    arr_guess->items_guess = 0;
    arr_guess->cap_guess = 0;
    arr_guess->count_guess = 0;

    arr_guess = &arrBC_guess;
    for (int i = 0; i < arr_guess->count_guess; ++i) {
        delete (Str4_030_guess*)arr_guess->At_guess(i);
    }
    if (arr_guess->items_guess != 0) {
        delete arr_guess->items_guess;
    }
    arr_guess->items_guess = 0;
    arr_guess->cap_guess = 0;
    arr_guess->count_guess = 0;
    subCC_guess.Reset_guess();

    arr_guess = &arr64_guess;
    for (int i = 0; i < arr_guess->count_guess; ++i) {
        delete (Elem64_030_guess*)arr_guess->At_guess(i);
    }
    if (arr_guess->items_guess != 0) {
        delete arr_guess->items_guess;
    }
    arr_guess->items_guess = 0;
    arr_guess->cap_guess = 0;
    arr_guess->count_guess = 0;
    sub74_guess.Reset_guess();

    arr_guess = &arrE8_guess;
    for (int i = 0; i < arr_guess->count_guess; ++i) {
        delete (VObj030_guess*)arr_guess->At_guess(i);
    }
    if (arr_guess->items_guess != 0) {
        delete arr_guess->items_guess;
    }
    arr_guess->items_guess = 0;
    arr_guess->cap_guess = 0;
    arr_guess->count_guess = 0;
    subF8_guess.Reset_guess();

    delete[] data58_guess;
    data58_guess = 0;
    cap5c_guess = 0;
    count54_guess = 0;
}

// The destructor of the class with vtable eqmain 0x100C0B6C (0x10057890: store the vtable, jump to the CXMLData
// dtor). Its scalar deleting destructor calls it and frees the block when flags & 1.
class Vtbl0B6C_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10057890 Vtbl0B6C_guess::~Vtbl0B6C_guess
    // EXTERNAL: TITANIUM 0x005B22B0 Vtbl0B6C_guess::~Vtbl0B6C_guess
    virtual ~Vtbl0B6C_guess();
    void* ScalarDelete_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x10059C10
// FUNCTION: TITANIUM 0x005B43C0
// Deleting destructor: destroys the object, then frees it only if the low flag bit is set.
void* Vtbl0B6C_guess::ScalarDelete_guess(unsigned char flags)
{
    this->Vtbl0B6C_guess::~Vtbl0B6C_guess();
    if (flags & 1) {
        operator delete(this);
    }
    return this;
}

/* A 0x20-byte record: +0x00 is not copied; ints at +0x04..+0x10; CXStr at +0x14, +0x18, +0x1C. */
struct Rec20Str_guess
{
    int field00_guess;              // 0x00
    int field04_guess;              // 0x04
    int field08_guess;              // 0x08
    int field0C_guess;              // 0x0C
    int field10_guess;              // 0x10
    CXStr str14_guess;              // 0x14
    CXStr str18_guess;              // 0x18
    CXStr str1C_guess;              // 0x1C

    Rec20Str_guess* Assign_guess(const Rec20Str_guess& rhs);
};

// FUNCTION: TITANIUM_EQMAIN 0x10059C30
// FUNCTION: TITANIUM 0x005B43E0
// Assigns one 0x20-byte (32-byte) record to another, copying its payload fields and three embedded strings.
Rec20Str_guess* Rec20Str_guess::Assign_guess(const Rec20Str_guess& rhs)
{
    field04_guess = rhs.field04_guess;
    field08_guess = rhs.field08_guess;
    field0C_guess = rhs.field0C_guess;
    field10_guess = rhs.field10_guess;
    str14_guess = rhs.str14_guess;
    str18_guess = rhs.str18_guess;
    str1C_guess = rhs.str1C_guess;
    return this;
}

/* A 0x30-byte record: +0x00 is not copied; ints at +0x04..+0x10; CXStr at +0x14, +0x18, +0x1C; ints at +0x20..+0x2C. */
struct Rec30Str_guess
{
    int field00_guess;              // 0x00
    int field04_guess;              // 0x04
    int field08_guess;              // 0x08
    int field0C_guess;              // 0x0C
    int field10_guess;              // 0x10
    CXStr str14_guess;              // 0x14
    CXStr str18_guess;              // 0x18
    CXStr str1C_guess;              // 0x1C
    int field20_guess;              // 0x20
    int field24_guess;              // 0x24
    int field28_guess;              // 0x28
    int field2C_guess;              // 0x2C

    Rec30Str_guess* Assign_guess(const Rec30Str_guess& rhs);
};

// FUNCTION: TITANIUM_EQMAIN 0x10059C80
// FUNCTION: TITANIUM 0x005B4430
// Assigns one 0x30-byte (48-byte) record to another, copying its payload fields, three strings and trailing ints.
Rec30Str_guess* Rec30Str_guess::Assign_guess(const Rec30Str_guess& rhs)
{
    field04_guess = rhs.field04_guess;
    field08_guess = rhs.field08_guess;
    field0C_guess = rhs.field0C_guess;
    field10_guess = rhs.field10_guess;
    str14_guess = rhs.str14_guess;
    str18_guess = rhs.str18_guess;
    str1C_guess = rhs.str1C_guess;
    field20_guess = rhs.field20_guess;
    field24_guess = rhs.field24_guess;
    field28_guess = rhs.field28_guess;
    field2C_guess = rhs.field2C_guess;
    return this;
}

// ---- list window factory: a CListWnd (0x1A4 bytes) built from a template record ----

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);

struct CXWnd030_guess;

/* A 16-byte rectangle, passed to the list ctor by address. */
struct Rect030_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;
};

/* The source of a column's first argument: the int at +0x34 (0 when the pointer is null). */
struct ColSrc030_guess {
    char pad_000_guess[0x34];     // 0x00
    int f34_guess;                // 0x34
};

/* A column record, 0x14 bytes: source pointer +0x00, label CXStr +0x04, width +0x08. */
struct ColItem030_guess {
    ColSrc030_guess* src00_guess; // 0x00
    CXStr label04_guess;          // 0x04
    int width08_guess;            // 0x08
    char pad0C_guess[0x14 - 0x0C];// 0x0C
};

/* A counted array: count +0, items +4. A bad index throws. */
struct ColArr030_guess {
    int count_guess;               // 0x00
    ColItem030_guess* items_guess; // 0x04

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 ColArr030_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 ColArr030_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();

    ColItem030_guess& At_guess(int index_guess)
    {
        if (index_guess >= count_guess || index_guess < 0 || items_guess == 0) {
            Fail_guess();
        }
        return items_guess[index_guess];
    }
};

/* The template the list is built from: id +0x24, rectangle +0x48, style +0x60, columns +0x6C, flag +0x7C. */
struct ListTemplate030_guess {
    char pad_000_guess[0x24];          // 0x00
    unsigned int id24_guess;           // 0x24
    char pad_028_guess[0x48 - 0x28];   // 0x28
    Rect030_guess rect48_guess;        // 0x48
    char pad_058_guess[0x60 - 0x58];   // 0x58
    unsigned int flags60_guess;        // 0x60
    char pad_064_guess[0x6C - 0x64];   // 0x64
    ColArr030_guess cols6c_guess;      // 0x6C
    char pad_074_guess[0x7C - 0x74];   // 0x74
    unsigned char flag7c_guess;        // 0x7C
};

/* The list window, 0x1A4 bytes. Slot 48 (+0xC0) is called with (1, 1). */
struct CListWnd030_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10061570 CListWnd030_guess::CListWnd030_guess
    // EXTERNAL: TITANIUM 0x0059BD90 CListWnd030_guess::CListWnd030_guess
    CListWnd030_guess(CXWnd030_guess* parent_guess, unsigned int id_guess, const Rect030_guess& rect_guess);

    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
    virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
    virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
    virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
    virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
    virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
    virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
    virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
    virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
    virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
    virtual void Slot48_guess(int a_guess, int b_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x10061450 CListWnd030_guess::AddColumn_guess
    // EXTERNAL: TITANIUM 0x0059BC70 CListWnd030_guess::AddColumn_guess
    int AddColumn_guess(const CXStr& label_guess, int f18_guess, int width_guess, int flags_guess, int f14_guess, int f1c_guess, int f20_guess);

    char pad_004_guess[0x64 - 0x04];   // 0x04
    unsigned int windowStyle_guess;    // 0x64
    char pad_068_guess[0x15A - 0x68];  // 0x68
    unsigned char flag15a_guess;       // 0x15A
    char pad_15b_guess[0x1A4 - 0x15B]; // 0x15B
};

struct ListFactory030_guess {
    CListWnd030_guess* CreateList_guess(CXWnd030_guess* parent_guess, ListTemplate030_guess* tmpl_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100594D0
// FUNCTION: TITANIUM 0x005B3CA0
// Creates a list window from a list template, adding its columns and applying its style flags.
CListWnd030_guess* ListFactory030_guess::CreateList_guess(CXWnd030_guess* parent_guess, ListTemplate030_guess* tmpl_guess)
{
    CListWnd030_guess* list_guess = new CListWnd030_guess(parent_guess, tmpl_guess->id24_guess, tmpl_guess->rect48_guess);
    if (tmpl_guess->cols6c_guess.count_guess > 0) {
        list_guess->windowStyle_guess |= 0x200000;
        for (int i_guess = 0; i_guess < tmpl_guess->cols6c_guess.count_guess; ++i_guess) {
            ColItem030_guess& col_guess = tmpl_guess->cols6c_guess.At_guess(i_guess);
            if (col_guess.src00_guess != 0) {
                list_guess->AddColumn_guess(col_guess.label04_guess, col_guess.src00_guess->f34_guess,
                    col_guess.width08_guess, 0, 3, 0, 0);
            } else {
                list_guess->AddColumn_guess(col_guess.label04_guess, 0, col_guess.width08_guess, 0, 3, 0, 0);
            }
        }
    }
    list_guess->Slot48_guess(1, 1);
    if (tmpl_guess->flag7c_guess) {
        list_guess->flag15a_guess = 1;
    }
    list_guess->windowStyle_guess |= tmpl_guess->flags60_guess | 0x10000;
    return list_guess;
}
