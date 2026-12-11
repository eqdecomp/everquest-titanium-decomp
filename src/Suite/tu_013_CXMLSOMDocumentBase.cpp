// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 13 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

/* Layout guess from the asm displacements: the outer object's +0x08 is a sub-object whose +0 is a count and whose
 * +0x10 is a flag (outer +0x18). */
struct SubObj_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10047FB0 SubObj_guess::Set_guess
    // EXTERNAL: TITANIUM 0x005937B0 SubObj_guess::Set_guess
    void Set_guess(int value);  // 0x10047FB0, thiscall, callee pops its one argument
    // EXTERNAL: TITANIUM_EQMAIN 0x10047DA0 SubObj_guess::Cleanup_guess
    // EXTERNAL: TITANIUM 0x005935A0 SubObj_guess::Cleanup_guess
    void Cleanup_guess();       // 0x10047DA0
    int count_guess;            // 0x00 (outer 0x08)
    int pad_guess[3];           // 0x04..0x0F
    int flag_guess;             // 0x10 (outer 0x18)
};

struct SomNode013_guess;
struct NodeHandle013_guess;
struct StrList013_guess;
struct ElementType013_guess;

// The slot at +0 holds the node, made on first use: 0x10048300 is its Ensure.
struct NodeSlot013_guess {
    SomNode013_guess* node_guess;   // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10048300 NodeSlot013_guess::Ensure_guess
    // EXTERNAL: TITANIUM 0x00593B00 NodeSlot013_guess::Ensure_guess
    void Ensure_guess();
};

// The 0x70-byte element types: Parse (0x10046F40) reads an item's index.
struct Entry70_guess {
    char pad_guess[0x70];
    // EXTERNAL: TITANIUM_EQMAIN 0x10046F40 Entry70_guess::Parse_guess
    // EXTERNAL: TITANIUM 0x00592740 Entry70_guess::Parse_guess
    int Parse_guess(const CXStr& value_guess);
};

// A chunked list of ints (0x1C bytes): mask +8, shift +0xC, chunks +0x10.
struct IntList013_guess {
    int count_guess;                // 0x00
    int pad_04_guess;               // 0x04
    unsigned int mask_guess;        // 0x08
    unsigned int shift_guess;       // 0x0C
    int** chunks_guess;             // 0x10
    int pad_14_guess;               // 0x14
    bool flag_guess;                // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 IntList013_guess::IntList013_guess
    // EXTERNAL: TITANIUM 0x00574E20 IntList013_guess::IntList013_guess
    IntList013_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 IntList013_guess::~IntList013_guess
    // EXTERNAL: TITANIUM 0x00406E7E IntList013_guess::~IntList013_guess
    ~IntList013_guess();
    int& At_guess(int index) { return chunks_guess[index >> shift_guess][index & mask_guess]; }
};

// The 0x1C-byte entry list: its Clear is 0x10047AD0.
struct EntryList013_guess {
    int pad_guess[2];               // 0x00..0x07
    unsigned int mask_guess;        // 0x08
    unsigned int shift_guess;       // 0x0C
    Entry70_guess** chunks_guess;   // 0x10
    int pad14_guess[2];             // 0x14..0x1B
    Entry70_guess* At_guess(int index) { return &chunks_guess[index >> shift_guess][mask_guess & index]; }
    // EXTERNAL: TITANIUM_EQMAIN 0x10047AD0 EntryList013_guess::Clear_guess
    // EXTERNAL: TITANIUM 0x005932D0 EntryList013_guess::Clear_guess
    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10047D50 EntryList013_guess::Add_guess
    // EXTERNAL: TITANIUM 0x00593550 EntryList013_guess::Add_guess
    void Add_guess(const ElementType013_guess& entry_guess);
};

struct RunElem013_guess;

// The 0x38-byte run table at +0x40: a chunked list of 0x2C-byte runs. FreeChunks is 0x10047250, Reallocate
// 0x100474C0; the entry list sits at +0x1C.
struct RunTable013_guess {
    int count_guess;                    // 0x00
    int pad04_guess;                    // 0x04
    unsigned int mask_guess;            // 0x08
    unsigned int shift_guess;           // 0x0C
    RunElem013_guess** chunks_guess;    // 0x10
    int pad14_guess;                    // 0x14
    bool enabled_guess;                 // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x100474C0 RunTable013_guess::Reallocate_guess
    // EXTERNAL: TITANIUM 0x00592CC0 RunTable013_guess::Reallocate_guess
    void Reallocate_guess(int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10047250 RunTable013_guess::FreeChunks_guess
    // EXTERNAL: TITANIUM 0x00592A50 RunTable013_guess::FreeChunks_guess
    void FreeChunks_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10047100 RunTable013_guess::HasCategory_guess
    // EXTERNAL: TITANIUM 0x00592900 RunTable013_guess::HasCategory_guess
    bool HasCategory_guess(const CXStr& name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100471A0 RunTable013_guess::HasItem_guess
    // EXTERNAL: TITANIUM 0x005929A0 RunTable013_guess::HasItem_guess
    bool HasItem_guess(const CXStr& name_guess, const CXStr& item_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10047A10 RunTable013_guess::AddItem_guess
    // EXTERNAL: TITANIUM 0x00593210 RunTable013_guess::AddItem_guess
    bool AddItem_guess(const CXStr& name_guess, const CXStr& item_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10047910 RunTable013_guess::Lookup_guess
    // EXTERNAL: TITANIUM 0x00593110 RunTable013_guess::Lookup_guess
    bool Lookup_guess(const CXStr& name_guess, IntList013_guess& list_guess);
    EntryList013_guess entries_guess;   // 0x1C..0x37
};

struct XMLSOMDocumentBase_guess {
    int pad00_guess;                    // 0x00
    NodeSlot013_guess slot04_guess;     // 0x04
    SubObj_guess sub_guess;             // 0x08..0x1B
    char pad1C_guess[0x24];             // 0x1C..0x3F
    RunTable013_guess runs40_guess;     // 0x40..0x77
    bool flag78_guess;                  // 0x78
    char pad79_guess[3];                // 0x79..0x7B
    CXStr err7c_guess;                  // 0x7C: the merge error text
    char pad80_guess[8];                // 0x80..0x87
    CXStr str88_guess;                  // 0x88
    CXStr str8c_guess;                  // 0x8C
    bool Step_guess();                  // 0x10048C00
    void Init_guess();                  // 0x10048340
    bool ValidateSchemaDefinition_guess();              // 0x1004B440, defined below
    bool ValidateSchemaCategories_guess();             // 0x1004A1E0, ValidateSchemaCategories, defined below
    // EXTERNAL: TITANIUM_EQMAIN 0x10047600 XMLSOMDocumentBase_guess::Probe47600_guess
    // EXTERNAL: TITANIUM 0x00592E00 XMLSOMDocumentBase_guess::Probe47600_guess
    bool Probe47600_guess();
    bool ValidateData_guess();          // 0x1004B910, defined below
    bool ValidateSchemaSimpleType_guess();  // 0x1004A100, defined below
    // EXTERNAL: TITANIUM_EQMAIN 0x1004A920 XMLSOMDocumentBase_guess::ValidateSchemaElementType_guess
    // EXTERNAL: TITANIUM 0x00596120 XMLSOMDocumentBase_guess::ValidateSchemaElementType_guess
    bool ValidateSchemaElementType_guess();
    // Same VAs as the bodies below; the original calls them, not inlined.
    // EXTERNAL: TITANIUM_EQMAIN 0x100489D0 XMLSOMDocumentBase_guess::ErrorAt_guess
    // EXTERNAL: TITANIUM 0x005941D0 XMLSOMDocumentBase_guess::ErrorAt_guess
    void ErrorAt_guess(const CXStr& message);
    // EXTERNAL: TITANIUM_EQMAIN 0x10048C00 XMLSOMDocumentBase_guess::StepAt_guess
    // EXTERNAL: TITANIUM 0x00594400 XMLSOMDocumentBase_guess::StepAt_guess
    bool StepAt_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10049270 XMLSOMDocumentBase_guess::SetErrorAt_guess
    // EXTERNAL: TITANIUM 0x00594A70 XMLSOMDocumentBase_guess::SetErrorAt_guess
    bool SetErrorAt_guess();
    bool Advance_guess();               // 0x10049380
    bool ValidateDataElements_guess(int unused_guess);  // 0x1004B760, one stack argument, callee pops 4
    bool Validate_guess();              // 0x1004C150
    void Prep013_guess();               // 0x10048F30, no arguments, ECX = this
    SomNode013_guess* LastNode013_guess();  // the last ref's node, made on first use (defined below)
    bool ReadStr_guess(const CXStr& key_guess, CXStr& out_guess);  // 0x10049890
    bool WriteInt_guess(const CXStr& key_guess, int value_guess);  // 0x10049970
    bool WriteBool_guess(const CXStr& key_guess, bool value_guess);  // 0x100499F0
    bool WriteList_guess(const CXStr& key_guess, StrList013_guess& values_guess);  // 0x10049A80
    // EXTERNAL: TITANIUM_EQMAIN 0x1004BCC0 XMLSOMDocumentBase_guess::Load013_guess
    // EXTERNAL: TITANIUM 0x005974C0 XMLSOMDocumentBase_guess::Load013_guess
    bool Load013_guess(const CXStr& dir_guess, const CXStr& defdir_guess);  // 0x1004BCC0
    int XMLReadNoValidate_guess(const CXStr& dir_guess, const CXStr& defdir_guess, const CXStr& file_guess);
    bool XMLMerge_guess(XMLSOMDocumentBase_guess* other_guess);  // 0x1004A5D0
    bool ValidateSchemaSimpleTypeNode_guess(struct SimpleType013_guess& type_guess);  // 0x10049C10
};

// An 8-byte element of the document's node list: the node record at +0, a word at +4.
struct SomRef8_guess {
    SomNode013_guess* node_guess;   // 0x00
    int field04_guess;              // 0x04
    SomRef8_guess() : node_guess(0) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10048300 SomRef8_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x00593B00 SomRef8_guess::Assure_guess
    void Assure_guess();
    // The tools' annotation parser cannot name `operator=`, so the body at 0x10048A20 is spelled Assign_guess.
    SomRef8_guess& Assign_guess(SomRef8_guess& other);
    ~SomRef8_guess();                   // releases the node (defined after NodeHandle013_guess)
};

// The segmented node list (the last-element helper of object 11): count at +0x08, mask at +0x10,
// shift at +0x14, chunks at +0x18.
struct SomRefList_guess {
    int pad_00_guess[2];            // 0x00..0x07
    int count_guess;                // 0x08
    int alloc_guess;                // 0x0C
    unsigned int mask_guess;        // 0x10
    unsigned int shift_guess;       // 0x14
    SomRef8_guess** chunks_guess;   // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DF0 SomRefList_guess::Last_guess
    // EXTERNAL: TITANIUM 0x005925F0 SomRefList_guess::Last_guess
    SomRef8_guess* Last_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046E10 SomRefList_guess::Prev_guess
    // EXTERNAL: TITANIUM 0x00592610 SomRefList_guess::Prev_guess
    SomRef8_guess* Prev_guess();
    bool Next_guess();              // 0x10048C30
    // Same VA as Next_guess; the original calls it, not inlined.
    // EXTERNAL: TITANIUM_EQMAIN 0x10048C30 SomRefList_guess::NextAt_guess
    // EXTERNAL: TITANIUM 0x00594430 SomRefList_guess::NextAt_guess
    bool NextAt_guess();
    void PutNode013_guess(NodeHandle013_guess handle_guess);  // 0x10048A80
    void Push_guess();              // 0x10049110
};

// A chunked list of 8-byte refs: count at +0, mask at +8, shift at +0xC, chunks at +0x10, flag at +0x18.
struct SomChunkList_guess {
    int count_guess;                // 0x00
    int pad_04_guess;               // 0x04
    unsigned int mask_guess;        // 0x08
    unsigned int shift_guess;       // 0x0C
    SomRef8_guess** chunks_guess;   // 0x10
    int pad_14_guess;               // 0x14
    bool flag_guess;                // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10047FB0 SomChunkList_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x005937B0 SomChunkList_guess::Grow_guess
    void Grow_guess(int new_count);
    void SetAt_guess(int index, SomRef8_guess& value);  // 0x10048CA0
    SomChunkList_guess& Assign_guess(const SomChunkList_guess& other);  // 0x10048D10
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 SomChunkList_guess::SomChunkList_guess
    // EXTERNAL: TITANIUM 0x00574E20 SomChunkList_guess::SomChunkList_guess
    SomChunkList_guess();               // 0x100467B0, no arguments
    // EXTERNAL: TITANIUM_EQMAIN 0x10047DA0 SomChunkList_guess::~SomChunkList_guess
    // EXTERNAL: TITANIUM 0x005935A0 SomChunkList_guess::~SomChunkList_guess
    ~SomChunkList_guess();              // 0x10047DA0, destroys the elements
};

// The same list with 4-byte elements: the node's sub-list at +0x28 (0x1C bytes).
struct SomNodeList_guess {
    int count_guess;                // 0x00
    int pad_04_guess;               // 0x04
    unsigned int mask_guess;        // 0x08
    unsigned int shift_guess;       // 0x0C
    int** chunks_guess;             // 0x10
    int pad_14_guess;               // 0x14
    bool flag_guess;                // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10047E60 SomNodeList_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00593660 SomNodeList_guess::Grow_guess
    void Grow_guess(int new_count);
    // EXTERNAL: TITANIUM_EQMAIN 0x100025A0 SomNodeList_guess::Clear_guess
    // EXTERNAL: TITANIUM 0x00401777 SomNodeList_guess::Clear_guess
    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 SomNodeList_guess::Ctor_guess
    // EXTERNAL: TITANIUM 0x00574E20 SomNodeList_guess::Ctor_guess
    void Ctor_guess();
};

// An 8-byte name/value pair of CXStrs: Match tests the name (+0, the call's `this`), the value (+4) is copied out.
struct NamePair013_guess {
    CXStr name_guess;               // 0x00
    CXStr value_guess;              // 0x04
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 NamePair013_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 NamePair013_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

// A 0x1C-byte table of pairs at a node's +0x0C, laid out as a chunked list: count, mask, shift, chunks.
// Its Cleanup is 0x10002960.
struct Pair8Table013_guess {
    int count_guess;                    // 0x00
    int pad04_guess;                    // 0x04
    unsigned int mask_guess;            // 0x08
    unsigned int shift_guess;           // 0x0C
    NamePair013_guess** chunks_guess;   // 0x10
    int pad14_guess[2];                 // 0x14..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x10002960 Pair8Table013_guess::Cleanup_guess
    // EXTERNAL: TITANIUM 0x004018CD Pair8Table013_guess::Cleanup_guess
    void Cleanup_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 Pair8Table013_guess::Ctor_guess
    // EXTERNAL: TITANIUM 0x00574E20 Pair8Table013_guess::Ctor_guess
    void Ctor_guess();
    NamePair013_guess* At_guess(int index) { return &chunks_guess[index >> shift_guess][mask_guess & index]; }
};

// A CXStr read as an int: ToInt is the SoeLib reader's body (0x10042AD0).
struct CXStrNum013_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10042AD0 CXStrNum013_guess::ToInt_guess
    // EXTERNAL: TITANIUM 0x00571630 CXStrNum013_guess::ToInt_guess
    int ToInt_guess() const;
};

// A CXStr compared with a literal: Compare is the SoeLib body at 0x10043F70.
struct CXStrCmp013_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 CXStrCmp013_guess::Compare_guess
    // EXTERNAL: TITANIUM 0x00572860 CXStrCmp013_guess::Compare_guess
    int Compare_guess(const char* text);
};

// The attribute text Lookup returns: a CXStr that Compare reads (the SoeLib body at 0x10043F70).
struct AttrText013_guess : CXStr {
    AttrText013_guess(const CXStr& text_guess) : CXStr(text_guess) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 AttrText013_guess::Compare_guess
    // EXTERNAL: TITANIUM 0x00572860 AttrText013_guess::Compare_guess
    int Compare_guess(const char* text);
};

// CXStr built from an int: its constructor formats the value (0x10043AD0).
struct CXStrInt013_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043AD0 CXStrInt013_guess::CXStrInt013_guess
    // EXTERNAL: TITANIUM 0x005724C0 CXStrInt013_guess::CXStrInt013_guess
    CXStrInt013_guess(int value_guess, int width_guess, int radix_guess);
};

// The node allocator (cdecl, 0x50 bytes; null on failure).
// EXTERNAL: TITANIUM_EQMAIN 0x10046550 Alloc013_guess
// EXTERNAL: TITANIUM 0x00591DA0 Alloc013_guess
void* Alloc013_guess(unsigned int size);

// The node record fields an error report needs: the source string at +0x44, the line at +0x48.
struct SomNode013_guess {
    int field00_guess;                  // 0x00
    CXStr name04_guess;                 // 0x04
    CXStr value08_guess;                // 0x08
    Pair8Table013_guess pairs0c_guess;  // 0x0C..0x27
    SomNodeList_guess list_guess;   // 0x28..0x43
    CXStr source_guess;             // 0x44
    int line_guess;                 // 0x48
    int refs_guess;                 // 0x4C
    // EXTERNAL: TITANIUM_EQMAIN 0x100480F0 SomNode013_guess::Init_guess
    // EXTERNAL: TITANIUM 0x005938F0 SomNode013_guess::Init_guess
    SomNode013_guess* Init_guess();     // 0x100480F0, returns this
    // EXTERNAL: TITANIUM_EQMAIN 0x10002A20 SomNode013_guess::~SomNode013_guess
    // EXTERNAL: TITANIUM 0x0040190B SomNode013_guess::~SomNode013_guess
    ~SomNode013_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046650 ??3SomNode013_guess@@SAXPAX@Z
    // EXTERNAL: TITANIUM 0x00591EA0 ??3SomNode013_guess@@SAXPAX@Z
    static void operator delete(void* memory_guess);
    // The inline node init of the list-append path: name and value zeroed, the two lists built, source zeroed,
    // refs 1, field00 0, line -1; returns this.
    SomNode013_guess* Fill_guess() {
        name04_guess.Ptr = 0;
        value08_guess.Ptr = 0;
        pairs0c_guess.Ctor_guess();
        list_guess.Ctor_guess();
        source_guess.Ptr = 0;
        refs_guess = 1;
        field00_guess = 0;
        line_guess = -1;
        return this;
    }
};

// A 4-byte node handle: an element of a node's sub-list, and the by-value argument of PutNode013_guess, which
// destroys it (one reference less, deleted at zero).
struct NodeHandle013_guess {
    SomNode013_guess* node_guess;   // 0x00
    NodeHandle013_guess() : node_guess(0) {}
    // A copy is one reference more (the copy is made straight into the argument).
    NodeHandle013_guess(const NodeHandle013_guess& other_guess) : node_guess(other_guess.node_guess) {
        node_guess->refs_guess++;
    }
    ~NodeHandle013_guess() {
        if (node_guess != 0) {
            node_guess->refs_guess--;
            if (node_guess->refs_guess <= 0) {
                delete node_guess;
            }
        }
    }
};

// The release of a ref: one count less, the node deleted at zero.
inline SomRef8_guess::~SomRef8_guess()
{
    SomNode013_guess* held_guess = node_guess;
    if (held_guess != 0) {
        int count_guess = held_guess->refs_guess - 1;
        held_guess->refs_guess = count_guess;
        if (count_guess <= 0) {
            delete held_guess;
        }
    }
}

// A 0x1C-byte list of CXStr values (4-byte elements): the same chunked layout, with CXStr chunks.
struct StrList013_guess {
    int count_guess;                // 0x00
    int pad_04_guess;               // 0x04
    unsigned int mask_guess;        // 0x08
    unsigned int shift_guess;       // 0x0C
    CXStr** chunks_guess;           // 0x10
    int pad_14_guess;               // 0x14
    bool flag_guess;                // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 StrList013_guess::StrList013_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 StrList013_guess::StrList013_guess
    StrList013_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045660 StrList013_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00405C81 StrList013_guess::Grow_guess
    void Grow_guess(int new_count);
    // EXTERNAL: TITANIUM_EQMAIN 0x100457B0 StrList013_guess::Append_guess
    // EXTERNAL: TITANIUM 0x00406263 StrList013_guess::Append_guess
    void Append_guess(const CXStr& value_guess);
};

// The document base: its node list at +0 and the report sink at +0x7C (0x100462D0).
struct SomDoc013_guess : SomRefList_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100462D0 SomDoc013_guess::Report_guess
    // EXTERNAL: TITANIUM 0x00591B20 SomDoc013_guess::Report_guess
    void Report_guess(const CXStr& message, int line, const CXStr& source);
    void Begin_guess();                 // 0x10048E60
    // EXTERNAL: TITANIUM_EQMAIN 0x10049380 SomDoc013_guess::Advance_guess
    // EXTERNAL: TITANIUM 0x00594B80 SomDoc013_guess::Advance_guess
    bool Advance_guess();

    void Error_guess(const CXStr& message);
    // The last ref, made ready: its node holds the name/value table.
    SomRef8_guess* LastReady_guess() {
        SomRef8_guess* ref_guess = Last_guess();
        ref_guess->Assure_guess();
        return ref_guess;
    }
    bool Find_guess(const CXStr& key_guess, CXStr& value_guess);
    bool FindInt_guess(const CXStr& key_guess, int* value_guess);
    AttrText013_guess Lookup_guess(const CXStr& key_guess);     // 0x100483E0
    bool FindName_guess(const CXStr& key_guess);
    bool FindValue_guess(const CXStr& key_guess, CXStr& value_guess);
    bool FindIntValue_guess(const CXStr& key_guess, int* value_guess);
    bool FindBoolValue_guess(const CXStr& key_guess, bool* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049270 SomDoc013_guess::SetErrorMsgAtCursor_guess
    // EXTERNAL: TITANIUM 0x00594A70 SomDoc013_guess::SetErrorMsgAtCursor_guess
    bool SetErrorMsgAtCursor_guess();   // 0x10049270, no arguments
    bool SeekMatch_guess(const CXStr& key_guess);   // 0x10049440
    bool CollectValues_guess(const CXStr& key_guess, StrList013_guess* out_guess);  // 0x100496B0
};

// Resets the document: the flag, the sub-object, the node's fields and tables, then the two names.
// FUNCTION: TITANIUM_EQMAIN 0x10048340
// FUNCTION: TITANIUM 0x00593B40
// Resets the UI XML document before a load, clearing parsed nodes and lookup tables.
void XMLSOMDocumentBase_guess::Init_guess()
{
    flag78_guess = 0;
    sub_guess.Cleanup_guess();
    slot04_guess.Ensure_guess();
    slot04_guess.node_guess->field00_guess = 0;
    slot04_guess.Ensure_guess();
    slot04_guess.node_guess->name04_guess.~CXStr();
    slot04_guess.Ensure_guess();
    slot04_guess.node_guess->pairs0c_guess.Cleanup_guess();
    slot04_guess.Ensure_guess();
    slot04_guess.node_guess->list_guess.Clear_guess();
    RunTable013_guess* runs_guess = &runs40_guess;
    runs_guess->FreeChunks_guess();
    runs_guess->entries_guess.Clear_guess();
    str8c_guess = "CParam";
    str88_guess = "Param";
}

// The ref's node, made on first use (the inline form of Assure).
inline SomRef8_guess* Made013_guess(SomRef8_guess* ref_guess)
{
    if (ref_guess->node_guess == 0) {
        SomNode013_guess* made_guess;
        void* mem_guess = Alloc013_guess(0x50);
        if (mem_guess != 0) {
            made_guess = ((SomNode013_guess*)mem_guess)->Fill_guess();
        } else {
            made_guess = 0;
        }
        ref_guess->node_guess = made_guess;
        ref_guess->node_guess->refs_guess = 1;
    }
    return ref_guess;
}

// Looks `key_guess` up in the last node's pairs; returns a copy of the matching value, or an empty string.
// FUNCTION: TITANIUM_EQMAIN 0x100483E0
// @early-stop: budget, structural ndiff=38, first-diff eh_state
// FUNCTION: TITANIUM 0x00593BE0
// Returns the text of a named attribute on the current UI XML node, or a blank value.
AttrText013_guess SomDoc013_guess::Lookup_guess(const CXStr& key_guess)
{
    for (int i = 0; i < Made013_guess(Last_guess())->node_guess->pairs0c_guess.count_guess; i++) {
        if (Made013_guess(Last_guess())->node_guess->pairs0c_guess.At_guess(i)->Match_guess(key_guess)) {
            return Made013_guess(Last_guess())->node_guess->pairs0c_guess.At_guess(i)->value_guess;
        }
    }
    return CXStr();
}

// Scans the last node's name/value pairs for `key_guess`; on a match copies the value out and returns true.
// FUNCTION: TITANIUM_EQMAIN 0x10048590
// FUNCTION: TITANIUM 0x00593D90
// Finds a named attribute on the current UI XML node and copies its text value out.
bool SomDoc013_guess::Find_guess(const CXStr& key_guess, CXStr& value_guess)
{
    for (int i = 0; i < LastReady_guess()->node_guess->pairs0c_guess.count_guess; i++) {
        if (LastReady_guess()->node_guess->pairs0c_guess.At_guess(i)->Match_guess(key_guess)) {
            value_guess = LastReady_guess()->node_guess->pairs0c_guess.At_guess(i)->value_guess;
            return true;
        }
    }
    return false;
}

// Like Find, but the matched value's text is read as an int (atoi).
// FUNCTION: TITANIUM_EQMAIN 0x10048650
// FUNCTION: TITANIUM 0x00593E50
// Finds a named integer attribute on the current UI XML node and converts its text.
bool SomDoc013_guess::FindInt_guess(const CXStr& key_guess, int* value_guess)
{
    for (int i = 0; i < LastReady_guess()->node_guess->pairs0c_guess.count_guess; i++) {
        if (LastReady_guess()->node_guess->pairs0c_guess.At_guess(i)->Match_guess(key_guess)) {
            *value_guess = atoi(LastReady_guess()->node_guess->pairs0c_guess.At_guess(i)->value_guess);
            return true;
        }
    }
    return false;
}

// Formats into `out_guess` (cdecl, printf-style).
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Sprintf013_guess
// EXTERNAL: TITANIUM 0x005738B0 Sprintf013_guess
void Sprintf013_guess(CXStr* out_guess, const char* format_guess, ...);

// An attribute of an ElementType (0x14 bytes): name and type, then three more strings.
struct AttrRow013_guess {
    CXStr name_guess;       // 0x00
    CXStr type_guess;       // 0x04
    CXStr str08_guess;      // 0x08
    CXStr str0c_guess;      // 0x0C
    CXStr str10_guess;      // 0x10
    // EXTERNAL: TITANIUM_EQMAIN 0x10046450 AttrRow013_guess::~AttrRow013_guess
    // EXTERNAL: TITANIUM 0x00591CA0 AttrRow013_guess::~AttrRow013_guess
    ~AttrRow013_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100466D0 AttrRow013_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00591F20 AttrRow013_guess::Assign_guess
    AttrRow013_guess& Assign_guess(const AttrRow013_guess& other_guess);
};

// An element of an ElementType (0x2C bytes).
struct ElemRow013_guess {
    CXStr name_guess;       // 0x00
    CXStr type_guess;       // 0x04
    CXStr str08_guess;      // 0x08
    CXStr str0c_guess;      // 0x0C
    int minOccurs_guess;    // 0x10
    int maxOccurs_guess;    // 0x14
    CXStr default_guess;    // 0x18
    bool internal_guess;    // 0x1C
    bool flag1d_guess;      // 0x1D
    bool flag1e_guess;      // 0x1E
    CXStr str20_guess;      // 0x20
    CXStr str24_guess;      // 0x24
    CXStr str28_guess;      // 0x28
    ElemRow013_guess()
        : minOccurs_guess(-1), maxOccurs_guess(-1), internal_guess(false), flag1d_guess(false), flag1e_guess(false) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10046310 ElemRow013_guess::~ElemRow013_guess
    // EXTERNAL: TITANIUM 0x00591B60 ElemRow013_guess::~ElemRow013_guess
    ~ElemRow013_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046720 ElemRow013_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00591F70 ElemRow013_guess::Assign_guess
    ElemRow013_guess& Assign_guess(const ElemRow013_guess& other_guess);
};

// The chunked row lists of an ElementType: count, chunk size, mask, shift, chunks, chunk count, enabled.
// The shared constructor at 0x100467B0 is an inline COMDAT.
struct RowsBase013_guess {
    int count_guess;                // 0x00
    int chunkSize_guess;            // 0x04
    unsigned int mask_guess;        // 0x08
    unsigned int shift_guess;       // 0x0C
    void* rows_base_guess;          // 0x10
    int rowCount_guess;             // 0x14
    bool enabled_guess;             // 0x18
    RowsBase013_guess() {
        chunkSize_guess = 1;
        shift_guess = 0;
        while (chunkSize_guess < 0x20) {
            chunkSize_guess <<= 1;
            shift_guess++;
        }
        mask_guess = chunkSize_guess - 1;
        rows_base_guess = 0;
        count_guess = 0;
        rowCount_guess = 0;
        enabled_guess = true;
    }
};

struct AttrRows013_guess : RowsBase013_guess {
    AttrRow013_guess** Rows_guess() { return (AttrRow013_guess**)rows_base_guess; }
    // EXTERNAL: TITANIUM_EQMAIN 0x10046A20 AttrRows013_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00592220 AttrRows013_guess::Grow_guess
    void Grow_guess(int count_guess);
    void Append_guess(const AttrRow013_guess& row_guess) {
        int index_guess = count_guess;
        if (index_guess >= 0) {
            Grow_guess(index_guess + 1);
            if (enabled_guess) {
                count_guess = index_guess + 1;
                Rows_guess()[index_guess >> shift_guess][mask_guess & index_guess].Assign_guess(row_guess);
            }
        }
    }
};

struct ElemRows013_guess : RowsBase013_guess {
    ElemRow013_guess** Rows_guess() { return (ElemRow013_guess**)rows_base_guess; }
    // EXTERNAL: TITANIUM_EQMAIN 0x10046B60 ElemRows013_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00592360 ElemRows013_guess::Grow_guess
    void Grow_guess(int count_guess);
    void Append_guess(const ElemRow013_guess& row_guess) {
        int index_guess = count_guess;
        if (index_guess >= 0) {
            Grow_guess(index_guess + 1);
            if (enabled_guess) {
                count_guess = index_guess + 1;
                Rows_guess()[index_guess >> shift_guess][mask_guess & index_guess].Assign_guess(row_guess);
            }
        }
    }
};

// A schema ElementType (0x70 bytes): its name, super type, attributes, elements, source and line.
struct ElementType013_guess {
    CXStr name_guess;                       // 0x00
    CXStr superType_guess;                  // 0x04
    AttrRows013_guess attributes_guess;     // 0x08
    ElemRows013_guess elements_guess;       // 0x24
    RowsBase013_guess list40_guess;         // 0x40
    CXStr str5c_guess;                      // 0x5C
    CXStr str60_guess;                      // 0x60
    CXStr str64_guess;                      // 0x64
    CXStr source_guess;                     // 0x68
    int line_guess;                         // 0x6C
    // EXTERNAL: TITANIUM_EQMAIN 0x10046E30 ElementType013_guess::~ElementType013_guess
    // EXTERNAL: TITANIUM 0x00592630 ElementType013_guess::~ElementType013_guess
    ~ElementType013_guess();
};

// Walks the current node's children: the first child is pushed on entry, popped (Step) on exit.
struct ChildWalk013_guess {
    bool more_guess;                        // 0x00
    bool first_guess;                       // 0x01
    XMLSOMDocumentBase_guess* owner_guess;  // 0x04
    ChildWalk013_guess(XMLSOMDocumentBase_guess* doc) : owner_guess(doc) {
        more_guess = doc->SetErrorAt_guess();
        first_guess = true;
    }
    ~ChildWalk013_guess() {
        if (more_guess) {
            owner_guess->StepAt_guess();
        }
    }
};

// Reads an ElementType: its name, then each child (element, superType or attribute), then adds it to the table.
// FUNCTION: TITANIUM_EQMAIN 0x1004A920
// @early-stop: budget, structural ndiff=391, first-diff eh_state
// FUNCTION: TITANIUM 0x00596120
// Validates one UI schema element type and records its child elements, attributes and supertype.
bool XMLSOMDocumentBase_guess::ValidateSchemaElementType_guess()
{
    ElementType013_guess type_guess;
    type_guess.line_guess = -1;
    if (!((SomDoc013_guess*)this)->Find_guess("name", type_guess.name_guess)) {
        ErrorAt_guess("Schema error - Expecting name = \"value\"");
        return false;
    }
    if (runs40_guess.HasCategory_guess(type_guess.name_guess)) {
        CXStr msg_guess;
        Sprintf013_guess(&msg_guess, "Schema error - Duplicate name %s", (char*)type_guess.name_guess);
        ErrorAt_guess(msg_guess);
        return false;
    }
    ChildWalk013_guess walk_guess(this);
    while (walk_guess.more_guess) {
        if (walk_guess.first_guess) {
            walk_guess.first_guess = false;
        } else if (!((SomRefList_guess*)this)->NextAt_guess()) {
            break;
        }
        if (Made013_guess(((SomRefList_guess*)this)->Last_guess())->node_guess->field00_guess != 0) {
            continue;
        }
        SomNode013_guess* node_guess = LastNode013_guess();
        if (((CXStrCmp013_guess*)&node_guess->name04_guess)->Compare_guess("element")) {
            ElemRow013_guess elem_guess;
            if (!((SomDoc013_guess*)this)->Find_guess("name", elem_guess.name_guess)
                || !((SomDoc013_guess*)this)->Find_guess("type", elem_guess.type_guess)) {
                CXStr msg_guess("Schema error - Expecting name = \"value\" type = \"value\"");
                ErrorAt_guess(msg_guess);
                return false;
            }
            if (!((SomDoc013_guess*)this)->FindInt_guess("minOccurs", &elem_guess.minOccurs_guess)) {
                elem_guess.minOccurs_guess = 1;
            }
            if (!((SomDoc013_guess*)this)->FindInt_guess("maxOccurs", &elem_guess.maxOccurs_guess)) {
                elem_guess.maxOccurs_guess = 1;
            }
            {
                CXStr scope_guess;
                if (((SomDoc013_guess*)this)->Find_guess("scope", scope_guess)) {
                    if (!((CXStrCmp013_guess*)&scope_guess)->Compare_guess("internal")) {
                        CXStr msg_guess;
                        Sprintf013_guess(&msg_guess, "Schema error - illegal scope value, expected 'internal' %s",
                                         (char*)scope_guess);
                        ErrorAt_guess(msg_guess);
                        return false;
                    }
                    elem_guess.internal_guess = true;
                }
            }
            if (SetErrorAt_guess()) {
                if (((CXStrCmp013_guess*)&LastNode013_guess()->name04_guess)->Compare_guess("default")) {
                    elem_guess.default_guess = LastNode013_guess()->value08_guess;
                }
                StepAt_guess();
            }
            type_guess.elements_guess.Append_guess(elem_guess);
        } else if (((CXStrCmp013_guess*)&node_guess->name04_guess)->Compare_guess("superType")) {
            if (!((SomDoc013_guess*)this)->Find_guess("type", type_guess.superType_guess)) {
                CXStr msg_guess("Schema error - Expecting type = \"value\"");
                ErrorAt_guess(msg_guess);
                return false;
            }
            if (SetErrorAt_guess()) {
                CXStr msg_guess("Schema error - no sub elements allowed on superType");
                ErrorAt_guess(msg_guess);
                return false;
            }
        } else if (((CXStrCmp013_guess*)&node_guess->name04_guess)->Compare_guess("attribute")) {
            AttrRow013_guess attr_guess;
            if (!((SomDoc013_guess*)this)->Find_guess("name", attr_guess.name_guess)
                || !((SomDoc013_guess*)this)->Find_guess("type", attr_guess.type_guess)) {
                CXStr msg_guess("Schema error - Expecting name = \"value\" type = \"value\"");
                ErrorAt_guess(msg_guess);
                return false;
            }
            if (SetErrorAt_guess()) {
                CXStr msg_guess("Schema error - no sub elements allowed on attribute");
                ErrorAt_guess(msg_guess);
                return false;
            }
            type_guess.attributes_guess.Append_guess(attr_guess);
        } else {
            CXStr msg_guess("Schema error - Expecting element|attribute|superType");
            ErrorAt_guess(msg_guess);
            return false;
        }
    }
    type_guess.line_guess = LastNode013_guess()->line_guess;
    type_guess.source_guess = LastNode013_guess()->source_guess;
    runs40_guess.entries_guess.Add_guess(type_guess);
    return true;
}

// The CXStr operations this file needs that suite/CXStr.h does not declare: a read at an index, and an append.
struct CXStrChar013_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A30 CXStrChar013_guess::GetAt_guess
    // EXTERNAL: TITANIUM 0x00571590 CXStrChar013_guess::GetAt_guess
    char GetAt_guess(int index_guess);
};

struct CXStrCat013_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 CXStrCat013_guess::Append_guess
    // EXTERNAL: TITANIUM 0x00572C10 CXStrCat013_guess::Append_guess
    void Append_guess(const CXStr& text_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x10006B20 PathJoin013_guess
// EXTERNAL: TITANIUM 0x004D9090 PathJoin013_guess
CXStr PathJoin013_guess(const CXStr& dir_guess, const CXStr& file_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10070EE0 ParseXML013_guess
// EXTERNAL: TITANIUM 0x005C26A0 ParseXML013_guess
bool ParseXML013_guess(const CXStr& path_guess, XMLSOMDocumentBase_guess* doc_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10070F90 FileExists013_guess
// EXTERNAL: TITANIUM 0x00576670 FileExists013_guess
bool FileExists013_guess(const char* path_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x100961A0 LogWarning013_guess
// EXTERNAL: TITANIUM 0x0060B580 LogWarning013_guess
void LogWarning013_guess(const char* text_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x1005C130 AvatarClient013_guess
// EXTERNAL: TITANIUM 0x004B11E7 AvatarClient013_guess
bool AvatarClient013_guess();

// The first character of a CXStr: read inline for ASCII, through GetAt for Unicode.
inline char First013_guess(const CXStr& s_guess)
{
    if (s_guess.Ptr->encoding == 0) {
        return s_guess.Ptr->text[0];
    }
    return ((CXStrChar013_guess&)s_guess).GetAt_guess(0);
}

// Reads the skin's file (the default skin's on a miss), parses it, then runs the load step (0x1004BCC0).
// FUNCTION: TITANIUM_EQMAIN 0x10048710
// FUNCTION: TITANIUM 0x00593F10
// Loads and parses a UI XML file without schema checks, retrying from the default skin if missing.
int XMLSOMDocumentBase_guess::XMLReadNoValidate_guess(const CXStr& dir_guess, const CXStr& defdir_guess, const CXStr& file_guess)
{
    Init_guess();
    CXStr path_guess = PathJoin013_guess(dir_guess, file_guess);
    if ((file_guess.Ptr != 0 && file_guess.Ptr->length > 0 && First013_guess(file_guess) == '\\')
        || (file_guess.Ptr != 0 && file_guess.Ptr->length > 0 && First013_guess(file_guess) == '/')) {
        path_guess = file_guess;
    }
    if (!FileExists013_guess(path_guess)) {
        CXStr msg_guess;
        msg_guess = "Warning: file ";
        ((CXStrCat013_guess&)msg_guess).Append_guess(file_guess);
        msg_guess += " not found in directory ";
        ((CXStrCat013_guess&)msg_guess).Append_guess(dir_guess);
        msg_guess += ".  Attempting to use file from Default skin.";
        LogWarning013_guess(msg_guess);
        path_guess = PathJoin013_guess(defdir_guess, file_guess);
        if (AvatarClient013_guess()) {
            if (!FileExists013_guess(path_guess)) {
                CXStr msg2_guess;
                msg2_guess = "Warning: file ";
                ((CXStrCat013_guess&)msg2_guess).Append_guess(file_guess);
                msg2_guess += " not found in directory ";
                ((CXStrCat013_guess&)msg2_guess).Append_guess(defdir_guess);
                msg2_guess += ".  Ignoring error in AVATAR client.";
                LogWarning013_guess(msg2_guess);
                return -1;
            }
        }
    }
    if (!ParseXML013_guess(path_guess, this)) {
        return 0;
    }
    if (!Load013_guess(dir_guess, defdir_guess)) {
        return 0;
    }
    return 1;
}

// Reports the last node's source and line against `message`.
// FUNCTION: TITANIUM_EQMAIN 0x100489D0
// FUNCTION: TITANIUM 0x005941D0
// Reports a UI XML error at the current node's line number and source file.
void SomDoc013_guess::Error_guess(const CXStr& message)
{
    SomRef8_guess* source_ref_guess = Last_guess();
    source_ref_guess->Assure_guess();
    SomNode013_guess* source_guess = (SomNode013_guess*)source_ref_guess->node_guess;
    SomRef8_guess* line_ref_guess = Last_guess();
    line_ref_guess->Assure_guess();
    SomNode013_guess* line_guess = (SomNode013_guess*)line_ref_guess->node_guess;
    Report_guess(message, line_guess->line_guess, source_guess->source_guess);
}

// Counted assignment: the source is made first; the old node is released (deleted at count 0).
// FUNCTION: TITANIUM_EQMAIN 0x10048A20
// FUNCTION: TITANIUM 0x00594220
// Shares a parsed UI XML node between references, releasing the old node when unused.
SomRef8_guess& SomRef8_guess::Assign_guess(SomRef8_guess& other)
{
    if (this != &other) {
        other.Assure_guess();
        if (node_guess != other.node_guess) {
            if (node_guess != 0) {
                node_guess->refs_guess--;
                if (node_guess->refs_guess <= 0) {
                    delete node_guess;
                }
            }
            node_guess = other.node_guess;
            if (node_guess != 0) {
                node_guess->refs_guess++;
            }
        }
    }
    return *this;
}

// Puts the handle's node into the last ref's slot of the prev node's sub-list, then points the last ref at it.
// FUNCTION: TITANIUM_EQMAIN 0x10048A80
// FUNCTION: TITANIUM 0x00594280
// Stores a parsed UI XML node at the current list cursor, updating reference ownership.
void SomRefList_guess::PutNode013_guess(NodeHandle013_guess handle_guess)
{
    SomRef8_guess* prev_guess = Prev_guess();
    SomRef8_guess* last_guess = Last_guess();
    if (prev_guess->node_guess == 0) {
        SomNode013_guess* made_guess;
        void* mem_guess = Alloc013_guess(0x50);
        if (mem_guess != 0) {
            made_guess = ((SomNode013_guess*)mem_guess)->Init_guess();
        } else {
            made_guess = 0;
        }
        prev_guess->node_guess = made_guess;
        prev_guess->node_guess->refs_guess = 1;
    }
    NodeHandle013_guess* slot_guess = (NodeHandle013_guess*)&prev_guess->node_guess->list_guess.chunks_guess[last_guess->field04_guess >> prev_guess->node_guess->list_guess.shift_guess][prev_guess->node_guess->list_guess.mask_guess & last_guess->field04_guess];
    if (slot_guess != &handle_guess) {
        if (handle_guess.node_guess == 0) {
            SomNode013_guess* made_guess;
            void* mem_guess = Alloc013_guess(0x50);
            if (mem_guess != 0) {
                made_guess = ((SomNode013_guess*)mem_guess)->Init_guess();
            } else {
                made_guess = 0;
            }
            handle_guess.node_guess = made_guess;
            handle_guess.node_guess->refs_guess = 1;
        }
        if (slot_guess->node_guess != handle_guess.node_guess) {
            if (slot_guess->node_guess != 0) {
                slot_guess->node_guess->refs_guess--;
                if (slot_guess->node_guess->refs_guess <= 0 && slot_guess->node_guess != 0) {
                    delete slot_guess->node_guess;
                }
            }
            slot_guess->node_guess = handle_guess.node_guess;
            if (slot_guess->node_guess != 0) {
                slot_guess->node_guess->refs_guess++;
            }
        }
    }
    if (prev_guess->node_guess == 0) {
        SomNode013_guess* made_guess;
        void* mem_guess = Alloc013_guess(0x50);
        if (mem_guess != 0) {
            made_guess = ((SomNode013_guess*)mem_guess)->Init_guess();
        } else {
            made_guess = 0;
        }
        prev_guess->node_guess = made_guess;
        prev_guess->node_guess->refs_guess = 1;
    }
    last_guess->Assign_guess(*(SomRef8_guess*)&prev_guess->node_guess->list_guess.chunks_guess[last_guess->field04_guess >> prev_guess->node_guess->list_guess.shift_guess][prev_guess->node_guess->list_guess.mask_guess & last_guess->field04_guess]);
}

// FUNCTION: TITANIUM_EQMAIN 0x10048C00
// FUNCTION: TITANIUM 0x00594400
// Steps the UI XML document's nested-node stack back one level, stopping at the root.
bool XMLSOMDocumentBase_guess::Step_guess()
{
    SubObj_guess* sub = &sub_guess;
    int count = sub->count_guess;
    if (count <= 1) {
        return false;
    }
    sub->Set_guess(count - 1);
    if (sub->flag_guess != 0) {
        sub->count_guess = count - 1;
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10048C30
// FUNCTION: TITANIUM 0x00594430
// Advances the current UI XML node reference to the next sibling in the list.
bool SomRefList_guess::Next_guess()
{
    SomRef8_guess* last_guess = Last_guess();
    if (count_guess <= 1) {
        return false;
    }
    SomRef8_guess* prev_guess = Prev_guess();
    prev_guess->Assure_guess();
    if (last_guess->field04_guess >= prev_guess->node_guess->list_guess.count_guess - 1) {
        return false;
    }
    last_guess->field04_guess++;
    prev_guess->Assure_guess();
    SomNodeList_guess* list_guess = &prev_guess->node_guess->list_guess;
    int* chunk_guess = list_guess->chunks_guess[last_guess->field04_guess >> list_guess->shift_guess];
    last_guess->Assign_guess(*(SomRef8_guess*)(chunk_guess + (list_guess->mask_guess & last_guess->field04_guess)));
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10048CA0
// FUNCTION: TITANIUM 0x005944A0
// Puts a UI XML node reference at a list position, growing the list when needed.
void SomChunkList_guess::SetAt_guess(int index, SomRef8_guess& value)
{
    if (index >= 0) {
        if (index >= count_guess) {
            int next_guess = index + 1;
            Grow_guess(next_guess);
            if (flag_guess) {
                count_guess = next_guess;
            }
        }
        if (flag_guess) {
            SomRef8_guess* elem_guess = &chunks_guess[index >> shift_guess][mask_guess & index];
            elem_guess->Assign_guess(value);
            elem_guess->field04_guess = value.field04_guess;
        }
    }
}

// A scoped step: if active on exit, steps the document back once.
struct StepGuard_guess {
    bool active_guess;                      // 0x00
    XMLSOMDocumentBase_guess* doc_guess;    // 0x04
    ~StepGuard_guess();                     // 0x10048D00
};

// FUNCTION: TITANIUM_EQMAIN 0x10048D00
// FUNCTION: TITANIUM 0x00594500
// Advances the UI XML document cursor when a scoped read ends and the guard is active.
StepGuard_guess::~StepGuard_guess()
{
    if (active_guess) {
        doc_guess->StepAt_guess();
    }
}

// Copy-assign: grows to the source's count, copies each 8-byte element, then takes the count.
// FUNCTION: TITANIUM_EQMAIN 0x10048D10
// FUNCTION: TITANIUM 0x00594510
// Copies a UI XML node-reference list into another, preserving order and node sharing.
SomChunkList_guess& SomChunkList_guess::Assign_guess(const SomChunkList_guess& other)
{
    if (this != &other) {
        Grow_guess(0);
        if (chunks_guess != 0) {
            count_guess = 0;
        }
        if (other.count_guess != 0) {
            Grow_guess(other.count_guess);
            if (flag_guess) {
                for (int i = 0; i < other.count_guess; i++) {
                    SomRef8_guess* src_guess = &other.chunks_guess[i >> other.shift_guess][other.mask_guess & i];
                    SomRef8_guess* dst_guess = &chunks_guess[i >> shift_guess][mask_guess & i];
                    dst_guess->Assign_guess(*src_guess);
                    dst_guess->field04_guess = src_guess->field04_guess;
                }
            }
            count_guess = other.count_guess;
        }
    }
    return *this;
}

// The scope's target: a chunk list at +0x08.
struct SomListHost013_guess {
    int pad00_guess[2];                 // 0x00..0x07
    SomChunkList_guess list_guess;      // 0x08
};

// A scoped copy: the target at +0, a local list at +4. Copies in on entry, back out on exit.
struct SomListScope013_guess {
    SomListHost013_guess* target_guess; // 0x00
    SomChunkList_guess local_guess;     // 0x04
    SomListScope013_guess(SomListHost013_guess* target);  // 0x10048DB0
    ~SomListScope013_guess();           // 0x10048E10
};

// FUNCTION: TITANIUM_EQMAIN 0x10048DB0
// FUNCTION: TITANIUM 0x005945B0
// Saves the current UI XML node list at the start of a scoped traversal.
SomListScope013_guess::SomListScope013_guess(SomListHost013_guess* target)
    : target_guess(target)
{
    local_guess.Assign_guess(target_guess->list_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10048E10
// FUNCTION: TITANIUM 0x00594610
// Restores the saved UI XML node list when a scoped traversal ends.
SomListScope013_guess::~SomListScope013_guess()
{
    SomListHost013_guess* host_guess = target_guess;
    host_guess->list_guess.Assign_guess(local_guess);
}

// Restarts the walk: clears the list, then appends a ref to the root node (made on first use).
// FUNCTION: TITANIUM_EQMAIN 0x10048E60
// @early-stop: budget, diff ndiff=8, first-diff shape
// FUNCTION: TITANIUM 0x00594660
// Starts a new pass over the document tree with the cursor at the root node.
void SomDoc013_guess::Begin_guess()
{
    XMLSOMDocumentBase_guess* doc_guess = (XMLSOMDocumentBase_guess*)this;
    doc_guess->sub_guess.Cleanup_guess();
    SomRef8_guess ref_guess;
    ref_guess.field04_guess = -1;
    if ((void*)&ref_guess != (void*)&doc_guess->slot04_guess) {
        if (doc_guess->slot04_guess.node_guess == 0) {
            SomNode013_guess* n_guess = (SomNode013_guess*)Alloc013_guess(0x50);
            doc_guess->slot04_guess.node_guess = (n_guess != 0) ? n_guess->Init_guess() : 0;
            doc_guess->slot04_guess.node_guess->refs_guess = 1;
        }
        SomNode013_guess* node_guess = doc_guess->slot04_guess.node_guess;
        if (node_guess != 0) {
            int count_guess = node_guess->refs_guess + 1;
            ref_guess.node_guess = node_guess;
            node_guess->refs_guess = count_guess;
        }
    }
    ((SomChunkList_guess*)&doc_guess->sub_guess)->SetAt_guess(doc_guess->sub_guess.count_guess, ref_guess);
}

// Points the last ref at a child: the held node (made if null) goes into the node's list slot at count-1, and the
// child cursor (node, index) is appended to the document's list.
// FUNCTION: TITANIUM_EQMAIN 0x10048F30
// @early-stop: budget, structural ndiff=89, first-diff shape
// FUNCTION: TITANIUM 0x00594730
// Adds a new child element under the current node and moves the cursor down to it.
void XMLSOMDocumentBase_guess::Prep013_guess()
{
    SomRef8_guess* last_guess = ((SomRefList_guess*)this)->Last_guess();
    NodeHandle013_guess held_guess;
    held_guess.node_guess = 0;
    if (last_guess->node_guess == 0) {
        void* raw_guess = Alloc013_guess(0x50);
        last_guess->node_guess = (raw_guess != 0) ? ((SomNode013_guess*)raw_guess)->Init_guess() : 0;
        last_guess->node_guess->refs_guess = 1;
    }
    SomNode013_guess* node_guess = last_guess->node_guess;
    int count_guess = node_guess->list_guess.count_guess;
    if (count_guess >= 0) {
        node_guess->list_guess.Grow_guess(count_guess + 1);
        if (node_guess->list_guess.flag_guess) {
            node_guess->list_guess.count_guess = count_guess + 1;
            SomNodeList_guess* list_guess = &node_guess->list_guess;
            ((SomRef8_guess*)(list_guess->chunks_guess[count_guess >> list_guess->shift_guess]
                + (list_guess->mask_guess & count_guess)))->Assign_guess((SomRef8_guess&)held_guess);
        }
    }
    SomRef8_guess child_guess;
    child_guess.node_guess = 0;
    if (last_guess->node_guess == 0) {
        void* raw2_guess = Alloc013_guess(0x50);
        last_guess->node_guess = (raw2_guess != 0) ? ((SomNode013_guess*)raw2_guess)->Init_guess() : 0;
        last_guess->node_guess->refs_guess = 1;
    }
    int index_guess = last_guess->node_guess->list_guess.count_guess - 1;
    child_guess.field04_guess = index_guess;
    if (last_guess->node_guess == 0) {
        void* raw3_guess = Alloc013_guess(0x50);
        last_guess->node_guess = (raw3_guess != 0) ? ((SomNode013_guess*)raw3_guess)->Init_guess() : 0;
        last_guess->node_guess->refs_guess = 1;
    }
    SomNodeList_guess* list2_guess = &last_guess->node_guess->list_guess;
    NodeHandle013_guess* elem_guess = (NodeHandle013_guess*)(list2_guess->chunks_guess[index_guess >> list2_guess->shift_guess]
        + (list2_guess->mask_guess & index_guess));
    if ((void*)&child_guess != (void*)elem_guess) {
        if (elem_guess->node_guess == 0) {
            void* raw4_guess = Alloc013_guess(0x50);
            elem_guess->node_guess = (raw4_guess != 0) ? ((SomNode013_guess*)raw4_guess)->Init_guess() : 0;
            elem_guess->node_guess->refs_guess = 1;
        }
        SomNode013_guess* child_node_guess = elem_guess->node_guess;
        if (child_node_guess != 0) {
            child_node_guess->refs_guess++;
            child_guess.node_guess = child_node_guess;
        }
    }
    SomListHost013_guess* doc_guess = (SomListHost013_guess*)this;
    doc_guess->list_guess.SetAt_guess(doc_guess->list_guess.count_guess, child_guess);
}

// The slot Push assigns from; its destructor releases the node (deleted at zero).
struct HeldSlot013_guess {
    SomNode013_guess* node_guess;   // 0x00
    HeldSlot013_guess() : node_guess(0) {}
    ~HeldSlot013_guess() {
        if (node_guess != 0) {
            int refs_guess = node_guess->refs_guess - 1;
            node_guess->refs_guess = refs_guess;
            if (refs_guess <= 0) {
                delete node_guess;
            }
        }
    }
};

// Makes the prev ref's node grow a slot, then points the last ref at that node's last slot.
// FUNCTION: TITANIUM_EQMAIN 0x10049110
// @early-stop: budget, diff ndiff=104, first-diff shape
// FUNCTION: TITANIUM 0x00594910
// Adds another sibling element under the current parent and moves the cursor to it.
void SomRefList_guess::Push_guess()
{
    SomRef8_guess* prev_guess = Prev_guess();
    HeldSlot013_guess local_guess;
    if (prev_guess->node_guess == 0) {
        SomNode013_guess* made_guess = (SomNode013_guess*)Alloc013_guess(0x50);
        prev_guess->node_guess = (made_guess != 0) ? made_guess->Init_guess() : 0;
        prev_guess->node_guess->refs_guess = 1;
    }
    SomNodeList_guess* list_guess = &prev_guess->node_guess->list_guess;
    int n_guess = list_guess->count_guess;
    if (n_guess >= 0) {
        list_guess->Grow_guess(n_guess + 1);
        if (list_guess->flag_guess) {
            list_guess->count_guess = n_guess + 1;
            int* slot_guess = list_guess->chunks_guess[n_guess >> list_guess->shift_guess] + (list_guess->mask_guess & n_guess);
            ((SomRef8_guess*)slot_guess)->Assign_guess(*(SomRef8_guess*)&local_guess);
        }
    }
    SomRef8_guess* last_guess = Last_guess();
    if (prev_guess->node_guess == 0) {
        SomNode013_guess* made_guess = (SomNode013_guess*)Alloc013_guess(0x50);
        prev_guess->node_guess = (made_guess != 0) ? made_guess->Init_guess() : 0;
        prev_guess->node_guess->refs_guess = 1;
    }
    last_guess->field04_guess = prev_guess->node_guess->list_guess.count_guess - 1;
    if (prev_guess->node_guess == 0) {
        SomNode013_guess* made_guess = (SomNode013_guess*)Alloc013_guess(0x50);
        prev_guess->node_guess = (made_guess != 0) ? made_guess->Init_guess() : 0;
        prev_guess->node_guess->refs_guess = 1;
    }
    SomNode013_guess* node_guess = prev_guess->node_guess;
    last_guess->Assign_guess(*(SomRef8_guess*)(node_guess->list_guess.chunks_guess[last_guess->field04_guess >> node_guess->list_guess.shift_guess] + (node_guess->list_guess.mask_guess & last_guess->field04_guess)));
}

// Pushes a ref to the last node's first child onto the document's list; false when that node has no children.
// FUNCTION: TITANIUM_EQMAIN 0x10049270
// @early-stop: budget, diff ndiff=11, first-diff shape
// FUNCTION: TITANIUM 0x00594A70
// Moves the cursor to the current node's first child and fails when there is none.
bool SomDoc013_guess::SetErrorMsgAtCursor_guess()
{
    SomRef8_guess* last_guess = Last_guess();
    if (last_guess->node_guess == 0) {
        SomNode013_guess* made_guess = (SomNode013_guess*)Alloc013_guess(0x50);
        last_guess->node_guess = (made_guess != 0) ? made_guess->Init_guess() : 0;
        last_guess->node_guess->refs_guess = 1;
    }
    if (last_guess->node_guess->list_guess.count_guess == 0) {
        return false;
    }
    SomRef8_guess child_guess;
    child_guess.field04_guess = 0;
    if (last_guess->node_guess == 0) {
        SomNode013_guess* made_guess = (SomNode013_guess*)Alloc013_guess(0x50);
        last_guess->node_guess = (made_guess != 0) ? made_guess->Init_guess() : 0;
        last_guess->node_guess->refs_guess = 1;
    }
    SomNode013_guess* node_guess = last_guess->node_guess;
    child_guess.Assign_guess(*(SomRef8_guess*)node_guess->list_guess.chunks_guess[0 >> node_guess->list_guess.shift_guess]);
    SomListHost013_guess* doc_guess = (SomListHost013_guess*)this;
    doc_guess->list_guess.SetAt_guess(doc_guess->list_guess.count_guess, child_guess);
    return true;
}

// Steps forward: true at a child or a next sibling, popping levels until one is found; false at the end.
// FUNCTION: TITANIUM_EQMAIN 0x10049380
// FUNCTION: TITANIUM 0x00594B80
// Moves the document walk to its next node and reports whether the walk continues.
bool XMLSOMDocumentBase_guess::Advance_guess()
{
    if (SetErrorAt_guess() || ((SomRefList_guess*)this)->NextAt_guess()) {
        return true;
    }
    while (StepAt_guess()) {
        if (((SomRefList_guess*)this)->NextAt_guess()) {
            return true;
        }
    }
    return false;
}

// Begins the scan; true when a node with zero field00 has the name `key_guess`.
// FUNCTION: TITANIUM_EQMAIN 0x100493C0
// FUNCTION: TITANIUM 0x00594BC0
// Searches the entire document from the root for the first element with that name.
bool SomDoc013_guess::FindName_guess(const CXStr& key_guess)
{
    Begin_guess();
    bool more_guess = Advance_guess();
    while (more_guess) {
        if (LastReady_guess()->node_guess->field00_guess == 0) {
            SomNode013_guess* node_guess = LastReady_guess()->node_guess;
            if (((NamePair013_guess*)&node_guess->name04_guess)->Match_guess(key_guess)) {
                return true;
            }
        }
        more_guess = Advance_guess();
    }
    return false;
}

// Walks the list from the last ref back: a node with a zero field00 tests its name pair against `key`.
// FUNCTION: TITANIUM_EQMAIN 0x10049440
// FUNCTION: TITANIUM 0x00594C40
// Looks for a matching name among the current node's immediate children.
bool SomDoc013_guess::SeekMatch_guess(const CXStr& key_guess)
{
    bool found_guess = false;
    if (SetErrorMsgAtCursor_guess()) {
        do {
            SomRef8_guess* ref_guess = Last_guess();
            ref_guess->Assure_guess();
            if (ref_guess->node_guess->field00_guess == 0) {
                ref_guess = Last_guess();
                ref_guess->Assure_guess();
                SomNode013_guess* node_guess = ref_guess->node_guess;
                if (((NamePair013_guess*)&node_guess->name04_guess)->Match_guess(key_guess)) {
                    found_guess = true;
                    break;
                }
            }
        } while (Next_guess());
    }
    return found_guess;
}

// Scans for `key` with the list kept (the scope restores it); the matched node's value, made on first use, is copied out.
// FUNCTION: TITANIUM_EQMAIN 0x100494B0
// FUNCTION: TITANIUM 0x00594CB0
// Returns the text value of the first child element with the given name.
bool SomDoc013_guess::FindValue_guess(const CXStr& key_guess, CXStr& value_guess)
{
    bool found_guess = false;
    SomListScope013_guess scope_guess((SomListHost013_guess*)this);
    if (SeekMatch_guess(key_guess)) {
        SomRef8_guess* ref_guess = Last_guess();
        if (ref_guess->node_guess == 0) {
            SomNode013_guess* made_guess = (SomNode013_guess*)Alloc013_guess(0x50);
            ref_guess->node_guess = (made_guess != 0) ? made_guess->Init_guess() : 0;
            ref_guess->node_guess->refs_guess = 1;
        }
        SomNode013_guess* node_guess = ref_guess->node_guess;
        value_guess = node_guess->value08_guess;
        found_guess = true;
    }
    return found_guess;
}

// The last ref's node, made on first use.
inline SomNode013_guess* XMLSOMDocumentBase_guess::LastNode013_guess()
{
    SomRef8_guess* ref_guess = ((SomRefList_guess*)this)->Last_guess();
    if (ref_guess->node_guess == 0) {
        SomNode013_guess* made_guess = (SomNode013_guess*)Alloc013_guess(0x50);
        ref_guess->node_guess = (made_guess != 0) ? made_guess->Init_guess() : 0;
        ref_guess->node_guess->refs_guess = 1;
    }
    return ref_guess->node_guess;
}

// Writes `key_guess` as the last node's name and `out_guess` as its value (WriteInt passes the int's text).
// FUNCTION: TITANIUM_EQMAIN 0x10049890
// FUNCTION: TITANIUM 0x00595090
// Adds a string property with the given name and value to the current element.
bool XMLSOMDocumentBase_guess::ReadStr_guess(const CXStr& key_guess, CXStr& out_guess)
{
    SomListScope013_guess scope_guess((SomListHost013_guess*)this);
    Prep013_guess();
    LastNode013_guess()->name04_guess = key_guess;
    SomRef8_guess* ref_guess = ((SomRefList_guess*)this)->Last_guess();
    if (ref_guess->node_guess == 0) {
        SomNode013_guess* made_guess = (SomNode013_guess*)Alloc013_guess(0x50);
        ref_guess->node_guess = (made_guess != 0) ? made_guess->Init_guess() : 0;
        ref_guess->node_guess->refs_guess = 1;
    }
    SomNode013_guess* node_guess = ref_guess->node_guess;
    node_guess->value08_guess = out_guess;
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10049560
// FUNCTION: TITANIUM 0x00594D60
// Finds a named child element and returns its text value parsed as an integer.
bool SomDoc013_guess::FindIntValue_guess(const CXStr& key_guess, int* value_guess)
{
    CXStrNum013_guess text_guess;
    if (FindValue_guess(key_guess, text_guess)) {
        *value_guess = text_guess.ToInt_guess();
        return true;
    }
    return false;
}

// The value of `key_guess` read as a flag: true when its text compares equal to "true".
// FUNCTION: TITANIUM_EQMAIN 0x10049600
// FUNCTION: TITANIUM 0x00594E00
// Looks up a named child and compares its text with true to produce a boolean.
bool SomDoc013_guess::FindBoolValue_guess(const CXStr& key_guess, bool* value_guess)
{
    CXStrCmp013_guess text_guess;
    if (FindValue_guess(key_guess, text_guess)) {
        *value_guess = text_guess.Compare_guess("true") != 0;
        return true;
    }
    return false;
}

// Appends the value of every node whose name matches `key_guess` to `out_guess` (the scope restores the list).
// FUNCTION: TITANIUM_EQMAIN 0x100496B0
// @early-stop: budget, structural ndiff=81, first-diff shape
// FUNCTION: TITANIUM 0x00594EB0
// Collects all matching child values under the given name into the caller's list.
bool SomDoc013_guess::CollectValues_guess(const CXStr& key_guess, StrList013_guess* out_guess)
{
    SomListScope013_guess scope_guess((SomListHost013_guess*)this);
    out_guess->Grow_guess(0);
    if (out_guess->chunks_guess != 0) {
        out_guess->count_guess = 0;
    }
    if (SetErrorMsgAtCursor_guess()) {
        do {
            SomRef8_guess* ref_guess = Last_guess();
            if (ref_guess->node_guess == 0) {
                SomNode013_guess* made_guess = (SomNode013_guess*)Alloc013_guess(0x50);
                if (made_guess != 0) {
                    ref_guess->node_guess = made_guess->Fill_guess();
                } else {
                    ref_guess->node_guess = 0;
                }
                ref_guess->node_guess->refs_guess = 1;
            }
            if (ref_guess->node_guess->field00_guess == 0) {
                SomRef8_guess* name_ref_guess = Last_guess();
                if (name_ref_guess->node_guess == 0) {
                    SomNode013_guess* made2_guess = (SomNode013_guess*)Alloc013_guess(0x50);
                    if (made2_guess != 0) {
                        name_ref_guess->node_guess = made2_guess->Fill_guess();
                    } else {
                        name_ref_guess->node_guess = 0;
                    }
                    name_ref_guess->node_guess->refs_guess = 1;
                }
                SomNode013_guess* name_node_guess = name_ref_guess->node_guess;
                if (((NamePair013_guess*)&name_node_guess->name04_guess)->Match_guess(key_guess)) {
                    SomRef8_guess* value_ref_guess = Last_guess();
                    if (value_ref_guess->node_guess == 0) {
                        SomNode013_guess* made3_guess = (SomNode013_guess*)Alloc013_guess(0x50);
                        value_ref_guess->node_guess = (made3_guess != 0) ? made3_guess->Init_guess() : 0;
                        value_ref_guess->node_guess->refs_guess = 1;
                    }
                    SomNode013_guess* value_node_guess = value_ref_guess->node_guess;
                    int count_guess = out_guess->count_guess;
                    if (count_guess >= 0) {
                        out_guess->Grow_guess(count_guess + 1);
                        if (out_guess->flag_guess) {
                            out_guess->count_guess = count_guess + 1;
                            out_guess->chunks_guess[count_guess >> out_guess->shift_guess][out_guess->mask_guess & count_guess] = value_node_guess->value08_guess;
                        }
                    }
                }
            }
        } while (Next_guess());
    }
    return true;
}

// Builds the text from the int value, then reads the key into it.
// FUNCTION: TITANIUM_EQMAIN 0x10049970
// FUNCTION: TITANIUM 0x00595170
// Adds an integer property with the given name to the current element.
bool XMLSOMDocumentBase_guess::WriteInt_guess(const CXStr& key_guess, int value_guess)
{
    CXStrInt013_guess text_guess(value_guess, 0, 0x20);
    return ReadStr_guess(key_guess, text_guess);
}

// Builds the text "true" or "false" from the flag, then reads the key into it.
// FUNCTION: TITANIUM_EQMAIN 0x100499F0
// FUNCTION: TITANIUM 0x005951F0
// Adds a boolean property with the given name, stored as true or false text.
bool XMLSOMDocumentBase_guess::WriteBool_guess(const CXStr& key_guess, bool value_guess)
{
    CXStr text_guess;
    if (value_guess) {
        text_guess = "true";
    } else {
        text_guess = "false";
    }
    return ReadStr_guess(key_guess, text_guess);
}

// Per list element: advance, then the last ref's node gets `key_guess` as its name and the element as its value.
// FUNCTION: TITANIUM_EQMAIN 0x10049A80
// @early-stop: budget, diff ndiff=4, first-diff this_adjust
// FUNCTION: TITANIUM 0x00595280
// Adds each string in the supplied list as a separate property under the same name.
bool XMLSOMDocumentBase_guess::WriteList_guess(const CXStr& key_guess, StrList013_guess& values_guess)
{
    SomListScope013_guess scope_guess((SomListHost013_guess*)this);
    bool first_guess = true;
    for (int i = 0; i < values_guess.count_guess; i++) {
        if (first_guess) {
            Prep013_guess();
            first_guess = false;
        } else {
            ((SomRefList_guess*)this)->Push_guess();
        }
        SomRef8_guess* ref_guess = ((SomRefList_guess*)this)->Last_guess();
        if (ref_guess->node_guess == 0) {
            SomNode013_guess* made_guess;
            void* mem_guess = Alloc013_guess(0x50);
            if (mem_guess != 0) {
                made_guess = ((SomNode013_guess*)mem_guess)->Fill_guess();
            } else {
                made_guess = 0;
            }
            ref_guess->node_guess = made_guess;
            ref_guess->node_guess->refs_guess = 1;
        }
        SomNode013_guess* name_node_guess = ref_guess->node_guess;
        name_node_guess->name04_guess = key_guess;
        ref_guess = ((SomRefList_guess*)this)->Last_guess();
        if (ref_guess->node_guess == 0) {
            SomNode013_guess* made2_guess;
            void* mem2_guess = Alloc013_guess(0x50);
            if (mem2_guess != 0) {
                made2_guess = ((SomNode013_guess*)mem2_guess)->Fill_guess();
            } else {
                made2_guess = 0;
            }
            ref_guess->node_guess = made2_guess;
            ref_guess->node_guess->refs_guess = 1;
        }
        SomNode013_guess* value_node_guess = ref_guess->node_guess;
        value_node_guess->value08_guess = values_guess.chunks_guess[i >> values_guess.shift_guess][values_guess.mask_guess & i];
    }
    return true;
}

// A CXStr with the SoeLib member at 0x10044C60 (takes the char ' ').
struct CXStrTrim013_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044C60 CXStrTrim013_guess::Trim_guess
    // EXTERNAL: TITANIUM 0x00573550 CXStrTrim013_guess::Trim_guess
    void Trim_guess(int ch_guess);
};

// An xsd:simpleType being read: its name, its restriction base, and its enumeration values.
struct SimpleType013_guess {
    CXStrChar013_guess name_guess;      // 0x00
    CXStrCmp013_guess base_guess;       // 0x04
    StrList013_guess values_guess;      // 0x08
};

// Reads an xsd:simpleType node: an E-name, a restriction on xsd:string, then up to 256 enumeration values.
// FUNCTION: TITANIUM_EQMAIN 0x10049C10
// FUNCTION: TITANIUM 0x00595410
// Validates an xsd:simpleType definition and builds its enumeration list with None and End sentinels.
bool XMLSOMDocumentBase_guess::ValidateSchemaSimpleTypeNode_guess(SimpleType013_guess& type_guess)
{
    SomDoc013_guess* doc_guess = (SomDoc013_guess*)this;
    if (!doc_guess->Find_guess("name", type_guess.name_guess)) {
        ErrorAt_guess("Schema error - Expecting xsd:simpleType to have name attribute");
        return false;
    }
    if (type_guess.name_guess.GetAt_guess(0) != 'E') {
        ErrorAt_guess("Schema error - Due to GenStream.exe limitations, xsd:simpleType name attribute must start with E");
        return false;
    }
    if (!doc_guess->SetErrorMsgAtCursor_guess()) {
        ErrorAt_guess("Schema error - Expecting <xsd:restriction>");
        return false;
    }
    if (!doc_guess->Find_guess("base", type_guess.base_guess)) {
        ErrorAt_guess("Schema error - Expecting <xsd:restriction> to have base=");
        return false;
    }
    if (!type_guess.base_guess.Compare_guess("xsd:string")) {
        ErrorAt_guess("Schema error - <xsd:restriction base=\"xsd:string\"> is the only accepted type");
        return false;
    }
    if (!doc_guess->SetErrorMsgAtCursor_guess()) {
        ErrorAt_guess("Schema error - Expecting <xsd:enumeration>");
        return false;
    }
    CXStr none_guess;
    none_guess = type_guess.name_guess;
    none_guess += "None";
    type_guess.values_guess.Append_guess(none_guess);
    do {
        SomRef8_guess* ref_guess = doc_guess->Last_guess();
        if (ref_guess->node_guess == 0) {
            SomNode013_guess* made_guess = (SomNode013_guess*)Alloc013_guess(0x50);
            ref_guess->node_guess = (made_guess != 0) ? made_guess->Init_guess() : 0;
            ref_guess->node_guess->refs_guess = 1;
        }
        SomNode013_guess* node_guess = ref_guess->node_guess;
        CXStrCmp013_guess* tag_guess = (CXStrCmp013_guess*)&node_guess->name04_guess;
        if (!tag_guess->Compare_guess("xsd:enumeration")) {
            ErrorAt_guess("Schema error - Expecting <xsd:enumeration value=\"val\">");
            return false;
        }
        CXStr value_guess;
        if (!doc_guess->Find_guess("value", value_guess)) {
            ErrorAt_guess("Schema error - Expecting <xsd:enumeration value=\"val\">");
            return false;
        }
        ((CXStrTrim013_guess&)value_guess).Trim_guess(' ');
        type_guess.values_guess.Append_guess(value_guess);
        if (type_guess.values_guess.count_guess > 256) {
            ErrorAt_guess("Schema error - <xsd:enumeration value=\"val\"> limited to 256 values");
            return false;
        }
    } while (((SomRefList_guess*)this)->Next_guess());
    CXStr end_guess;
    end_guess = type_guess.name_guess;
    end_guess += "End";
    type_guess.values_guess.Append_guess(end_guess);
    Step_guess();
    Step_guess();
    return true;
}

// The 0x2C-byte run element: 4-byte handles at 0x00, 0x04, 0x24, 0x28 (int: CXStr adds unwind states the
// original lacks), the 0x1C-byte value list at 0x08 (ctor 0x100467B0); dtor 0x10046CD0.
struct RunElem013_guess {
    int str00_guess;                    // 0x00
    int str04_guess;                    // 0x04
    StrList013_guess table08_guess;     // 0x08..0x23
    int str24_guess;                    // 0x24
    int str28_guess;                    // 0x28
    RunElem013_guess() : str00_guess(0), str04_guess(0), table08_guess(), str24_guess(0), str28_guess(0) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10046CD0 RunElem013_guess::~RunElem013_guess
    // EXTERNAL: TITANIUM 0x005924D0 RunElem013_guess::~RunElem013_guess
    ~RunElem013_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10047B40 RunElem013_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00593340 RunElem013_guess::Assign_guess
    RunElem013_guess& Assign_guess(const RunElem013_guess& other_guess);
};

// Reads a simpleType into a new run, then appends it; the count moves only when the run table is enabled.
// FUNCTION: TITANIUM_EQMAIN 0x1004A100
// FUNCTION: TITANIUM 0x00595900
// Validates a single xsd:simpleType and records it in the document's schema run table.
bool XMLSOMDocumentBase_guess::ValidateSchemaSimpleType_guess()
{
    RunElem013_guess elem_guess;
    if (!ValidateSchemaSimpleTypeNode_guess((SimpleType013_guess&)elem_guess)) {
        return false;
    }
    RunTable013_guess* runs_guess = &runs40_guess;
    int count_guess = runs_guess->count_guess;
    if (count_guess >= 0) {
        runs_guess->Reallocate_guess(count_guess + 1);
        if (runs_guess->enabled_guess) {
            runs_guess->count_guess = count_guess + 1;
        }
        if (runs_guess->enabled_guess) {
            runs_guess->chunks_guess[count_guess >> runs_guess->shift_guess][runs_guess->mask_guess & count_guess].Assign_guess(elem_guess);
        }
    }
    return true;
}

// The merge's scope: `this` for the walk and the other document's walk state (its Step runs at each exit).
struct MergeScope013_guess {
    XMLSOMDocumentBase_guess* self_guess;   // 0x00
    bool more_guess;                        // 0x04
    bool first_guess;                       // 0x05
    SomDoc013_guess* other_guess;           // 0x08
    MergeScope013_guess(XMLSOMDocumentBase_guess* self, SomDoc013_guess* other)
        : self_guess(self), other_guess(other)
    {
        more_guess = other->SetErrorMsgAtCursor_guess();
        first_guess = true;
    }
};

// Merges the other document's Schema section into this one; false when either document has no Schema.
// FUNCTION: TITANIUM_EQMAIN 0x1004A5D0
// @early-stop: budget, structural ndiff=159, first-diff frame
// FUNCTION: TITANIUM 0x00595DD0
// Merges another SOM document's schema nodes into this document, requiring both to have a Schema section.
bool XMLSOMDocumentBase_guess::XMLMerge_guess(XMLSOMDocumentBase_guess* other_guess)
{
    if (!((SomDoc013_guess*)this)->FindName_guess("Schema")) {
        err7c_guess = "XMLMerge() Expected a Schema section in original document";
        return false;
    }
    if (!((SomDoc013_guess*)other_guess)->FindName_guess("Schema")) {
        err7c_guess = "XMLMerge() Expected a Schema section in other document";
        return false;
    }
    MergeScope013_guess scope_guess(this, (SomDoc013_guess*)other_guess);
    bool fresh_guess = true;
    while (scope_guess.more_guess) {
        if (scope_guess.first_guess) {
            scope_guess.first_guess = false;
        } else if (!scope_guess.other_guess->Next_guess()) {
            break;
        }
        if (fresh_guess) {
            Prep013_guess();
        } else {
            ((SomRefList_guess*)this)->Push_guess();
        }
        fresh_guess = false;
        SomRef8_guess* ref_guess = scope_guess.other_guess->Last_guess();
        if (ref_guess->node_guess == 0) {
            void* mem_guess = Alloc013_guess(0x50);
            SomNode013_guess* made_guess;
            if (mem_guess != 0) {
                made_guess = ((SomNode013_guess*)mem_guess)->Fill_guess();
            } else {
                made_guess = 0;
            }
            ref_guess->node_guess = made_guess;
            ref_guess->node_guess->refs_guess = 1;
        }
        ((SomRefList_guess*)this)->PutNode013_guess(*(NodeHandle013_guess*)ref_guess);
    }
    if (!((SomDoc013_guess*)this)->FindName_guess("Schema")) {
        err7c_guess = "XMLMerge() Expected a Schema section in original document";
        if (scope_guess.more_guess) {
            ((XMLSOMDocumentBase_guess*)scope_guess.other_guess)->Step_guess();
        }
        return false;
    }
    if (!scope_guess.other_guess->FindName_guess("Schema")) {
        err7c_guess = "XMLMerge() Expected a Schema section in other document";
        if (scope_guess.more_guess) {
            ((XMLSOMDocumentBase_guess*)scope_guess.other_guess)->Step_guess();
        }
        return false;
    }
    while (scope_guess.other_guess->Next_guess()) {
        ((SomRefList_guess*)this)->Push_guess();
        SomRef8_guess* ref_guess = scope_guess.other_guess->Last_guess();
        if (ref_guess->node_guess == 0) {
            SomNode013_guess* made_guess = (SomNode013_guess*)Alloc013_guess(0x50);
            ref_guess->node_guess = (made_guess != 0) ? made_guess->Init_guess() : 0;
            ref_guess->node_guess->refs_guess = 1;
        }
        ((SomRefList_guess*)this)->PutNode013_guess(*(NodeHandle013_guess*)ref_guess);
    }
    if (scope_guess.more_guess) {
        ((XMLSOMDocumentBase_guess*)scope_guess.other_guess)->Step_guess();
    }
    return true;
}

// Each schema node (field00 zero) names a category; its "item" attribute is added to that category once.
// FUNCTION: TITANIUM_EQMAIN 0x1004A1E0
// @early-stop: budget, diff ndiff=4, first-diff shape
// FUNCTION: TITANIUM 0x005959E0
// Validates schema category items: element type must be known, item required and unique, then adds it.
bool XMLSOMDocumentBase_guess::ValidateSchemaCategories_guess()
{
    if (!((SomDoc013_guess*)this)->FindName_guess("Schema")) {
        err7c_guess = "Expected a Schema section";
        return false;
    }
    while (((SomRefList_guess*)this)->Next_guess()) {
        SomNode013_guess* node_guess = Made013_guess(((SomRefList_guess*)this)->Last_guess())->node_guess;
        if (node_guess->field00_guess == 0) {
            CXStr* name_guess = &Made013_guess(((SomRefList_guess*)this)->Last_guess())->node_guess->name04_guess;
            if (!runs40_guess.HasCategory_guess(*name_guess)) {
                CXStr msg_guess;
                Sprintf013_guess(&msg_guess, "Schema error - Expecting valid ElementType %s", (char*)*name_guess);
                ((SomDoc013_guess*)this)->Error_guess(msg_guess);
                return false;
            }
            CXStr item_guess;
            if (!((SomDoc013_guess*)this)->Find_guess("item", item_guess)) {
                ((SomDoc013_guess*)this)->Error_guess("Schema error - Expecting a item");
                return false;
            }
            if (runs40_guess.HasItem_guess(*name_guess, item_guess)) {
                CXStr msg_guess;
                Sprintf013_guess(&msg_guess, "Schema error - Duplicate item %s", (char*)item_guess);
                ((SomDoc013_guess*)this)->Error_guess(msg_guess);
                return false;
            }
            if (!runs40_guess.AddItem_guess(*name_guess, item_guess)) {
                CXStr msg_guess;
                Sprintf013_guess(&msg_guess, "Schema error - Couldn't add item %s", (char*)item_guess);
                ((SomDoc013_guess*)this)->Error_guess(msg_guess);
                return false;
            }
        }
    }
    return true;
}

// The schema error text: a CXStr whose destructor is the out-of-line one (0x10019380).
struct ErrMsg013_guess : CXStr {
    ErrMsg013_guess(const char* text) : CXStr(text) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 ErrMsg013_guess::~ErrMsg013_guess
    // EXTERNAL: TITANIUM 0x004482FB ErrMsg013_guess::~ErrMsg013_guess
    ~ErrMsg013_guess();
};

// Checks the Schema, xmlns and xmlns:dt names, then walks the nodes: each needs ElementType or xsd:simpleType.
// FUNCTION: TITANIUM_EQMAIN 0x1004B440
// FUNCTION: TITANIUM 0x00596C40
// Verifies Schema namespaces, then validates each top-level ElementType or simple-type definition.
bool XMLSOMDocumentBase_guess::ValidateSchemaDefinition_guess()
{
    if (!((SomDoc013_guess*)this)->FindName_guess("Schema")) {
        err7c_guess = "Expected a Schema section";
        return false;
    }
    int xmlns_bad = ((SomDoc013_guess*)this)->Lookup_guess("xmlns").Compare_guess("EverQuestData") == 0;
    if (xmlns_bad) {
        err7c_guess = "Expected xmlns=EverQuestData";
        return false;
    }
    int types_bad = ((SomDoc013_guess*)this)->Lookup_guess("xmlns:dt").Compare_guess("EverQuestDataTypes") == 0;
    if (types_bad) {
        err7c_guess = "Expected xmlns:dt=EverQuestDataTypes";
        return false;
    }
    if (!((SomDoc013_guess*)this)->SetErrorMsgAtCursor_guess()) {
        return true;
    }
    do {
        if (LastNode013_guess()->field00_guess == 0) {
            bool type_guess;
            SomRef8_guess* ref_guess = ((SomRefList_guess*)this)->Last_guess();
            if (ref_guess->node_guess == 0) {
                SomNode013_guess* made_guess = (SomNode013_guess*)Alloc013_guess(0x50);
                ref_guess->node_guess = (made_guess != 0) ? made_guess->Init_guess() : 0;
                ref_guess->node_guess->refs_guess = 1;
            }
            SomNode013_guess* node_guess = ref_guess->node_guess;
            if (((CXStrCmp013_guess*)&node_guess->name04_guess)->Compare_guess("ElementType") != 0) {
                type_guess = ValidateSchemaElementType_guess();
            } else {
                ref_guess = ((SomRefList_guess*)this)->Last_guess();
                if (ref_guess->node_guess == 0) {
                    SomNode013_guess* made2_guess = (SomNode013_guess*)Alloc013_guess(0x50);
                    ref_guess->node_guess = (made2_guess != 0) ? made2_guess->Init_guess() : 0;
                    ref_guess->node_guess->refs_guess = 1;
                }
                SomNode013_guess* node2_guess = ref_guess->node_guess;
                if (((CXStrCmp013_guess*)&node2_guess->name04_guess)->Compare_guess("xsd:simpleType") == 0) {
                    ErrMsg013_guess msg_guess("Schema error - Expecting ElementType|xsd:simpleType");
                    ((SomDoc013_guess*)this)->Error_guess(msg_guess);
                    return false;
                }
                type_guess = ValidateSchemaSimpleType_guess();
            }
            if (!type_guess) {
                return false;
            }
        }
    } while (((SomRefList_guess*)this)->Next_guess());
    return true;
}

// The data walk's cursor: the document, the SetErrorMsgAtCursor result, the first-pass flag and the owner.
// Its destructor steps back when the walk started.
struct DataWalk013_guess {
    SomDoc013_guess* doc_guess;             // 0x00
    bool more_guess;                        // 0x04
    bool first_guess;                       // 0x05
    XMLSOMDocumentBase_guess* owner_guess;  // 0x08
    DataWalk013_guess(XMLSOMDocumentBase_guess* owner) : doc_guess((SomDoc013_guess*)owner), owner_guess(owner) {
        more_guess = doc_guess->SetErrorMsgAtCursor_guess();
        first_guess = true;
    }
    ~DataWalk013_guess() {
        if (more_guess) {
            owner_guess->StepAt_guess();
        }
    }
    bool Next_guess() {
        if (!more_guess) {
            return false;
        }
        if (first_guess) {
            first_guess = false;
            return true;
        }
        return doc_guess->Next_guess();
    }
};

// Walks the elements: an element with attributes is a data error.
// FUNCTION: TITANIUM_EQMAIN 0x1004B760
// @early-stop: budget, diff ndiff=110, first-diff shape
// FUNCTION: TITANIUM 0x00596F60
// Checks each data element has no attributes, reporting a data error when one does.
bool XMLSOMDocumentBase_guess::ValidateDataElements_guess(int unused_guess)
{
    DataWalk013_guess walk_guess(this);
    while (walk_guess.Next_guess()) {
        Made013_guess(walk_guess.doc_guess->Last_guess());
        if (Made013_guess(walk_guess.doc_guess->Last_guess())->node_guess->pairs0c_guess.count_guess > 0) {
            CXStr msg_guess("Data error - No attributes expected on an element");
            walk_guess.owner_guess->ErrorAt_guess(msg_guess);
            return false;
        }
    }
    return true;
}

// The ref's node, made on first use.
inline SomNode013_guess* MadeNode013_guess(SomRef8_guess* ref_guess)
{
    if (ref_guess->node_guess == 0) {
        SomNode013_guess* made_guess = (SomNode013_guess*)Alloc013_guess(0x50);
        ref_guess->node_guess = (made_guess != 0) ? made_guess->Fill_guess() : 0;
        ref_guess->node_guess->refs_guess = 1;
    }
    return ref_guess->node_guess;
}

// Walks the Schema nodes: each (field00 zero) names an element type; its "item" is parsed, then its elements checked.
// FUNCTION: TITANIUM_EQMAIN 0x1004B910
// @early-stop: budget, diff ndiff=15, first-diff shape
// FUNCTION: TITANIUM 0x00597110
// Validates data section entries: each top-level element needs a known type and a parseable item.
bool XMLSOMDocumentBase_guess::ValidateData_guess()
{
    if (!((SomDoc013_guess*)this)->FindName_guess("Schema")) {
        err7c_guess = "Expected a Schema section";
        return false;
    }
    while (((SomRefList_guess*)this)->Next_guess()) {
        SomNode013_guess* node_guess = MadeNode013_guess(((SomRefList_guess*)this)->Last_guess());
        if (node_guess->field00_guess == 0) {
            node_guess = MadeNode013_guess(((SomRefList_guess*)this)->Last_guess());
            CXStr* name_guess = &node_guess->name04_guess;
            IntList013_guess types_guess;
            if (!runs40_guess.Lookup_guess(*name_guess, types_guess)) {
                CXStr msg_guess;
                Sprintf013_guess(&msg_guess, "Data error - Expecting an element type %s", (char*)*name_guess);
                ((SomDoc013_guess*)this)->Error_guess(msg_guess);
                return false;
            }
            Entry70_guess* entry_guess = runs40_guess.entries_guess.At_guess(types_guess.At_guess(0));
            CXStr item_guess;
            if (!((SomDoc013_guess*)this)->Find_guess("item", item_guess)) {
                CXStr msg_guess;
                Sprintf013_guess(&msg_guess, "Data error - Expecting a item %s", (char*)item_guess);
                ((SomDoc013_guess*)this)->Error_guess(msg_guess);
                return false;
            }
            if (entry_guess->Parse_guess(item_guess) >= 0) {
                if (!ValidateDataElements_guess((int)entry_guess)) {
                    return false;
                }
            } else {
                CXStr msg_guess;
                Sprintf013_guess(&msg_guess, "Data error - Expecting a item %s", (char*)item_guess);
                ((SomDoc013_guess*)this)->Error_guess(msg_guess);
                return false;
            }
        }
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004C150
// FUNCTION: TITANIUM 0x00597950
// Validates the whole SOM document through schema definition, categories, probe and data checks.
bool XMLSOMDocumentBase_guess::Validate_guess()
{
    if (ValidateSchemaDefinition_guess()) {
        if (ValidateSchemaCategories_guess()) {
            if (Probe47600_guess()) {
                if (ValidateData_guess()) {
                    return true;
                }
            }
        }
    }
    return false;
}
