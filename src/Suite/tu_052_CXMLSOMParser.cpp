// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 52 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

struct Stat_guess {
    int pad_guess[9];
};

// EXTERNAL: TITANIUM_EQMAIN 0x1009C060 _stat
// EXTERNAL: TITANIUM 0x006104F0 _stat
extern "C" int __cdecl _stat(const char* path, Stat_guess* info);

// EXTERNAL: TITANIUM_EQMAIN 0x1009A6FA printf
// EXTERNAL: TITANIUM 0x004999D8 printf
int __cdecl printf(const char* format_guess, ...);

// Token source: type word, text, a used flag at +0x18. Peek_guess reads the next token.
struct XmlSomSource_guess {
    int type_guess;             // +0x00
    CXStr text_guess;           // +0x04
    int pad_guess[4];           // +0x08 .. +0x17
    char used_guess;            // +0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10070180 XmlSomSource_guess::~XmlSomSource_guess
    // EXTERNAL: TITANIUM 0x005C1940 XmlSomSource_guess::~XmlSomSource_guess
    ~XmlSomSource_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1006F9E0 XmlSomSource_guess::Peek_guess
    // EXTERNAL: TITANIUM 0x005C11A0 XmlSomSource_guess::Peek_guess
    int Peek_guess();
};

// CXStr with the two appends the parser makes on the name it is given.
struct XmlSomName_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043670 XmlSomName_guess::AppendChar_guess
    // EXTERNAL: TITANIUM 0x00572060 XmlSomName_guess::AppendChar_guess
    void AppendChar_guess(char c);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 XmlSomName_guess::AppendText_guess
    // EXTERNAL: TITANIUM 0x00572C10 XmlSomName_guess::AppendText_guess
    void AppendText_guess(const CXStr& text);
};

// 28-byte string list: its out-of-line dtor frees the items (0x100455F0).
struct XmlSomList_guess {
    int pad_guess[7];           // +0x00 .. +0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 XmlSomList_guess::XmlSomList_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 XmlSomList_guess::XmlSomList_guess
    XmlSomList_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100455F0 XmlSomList_guess::~XmlSomList_guess
    // EXTERNAL: TITANIUM 0x00405BFF XmlSomList_guess::~XmlSomList_guess
    ~XmlSomList_guess();
};

// The parser: token source at +0x00, failure flag at +0x04.
class CXMLSOMParser_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100702F0 CXMLSOMParser_guess::Accept
    // EXTERNAL: TITANIUM 0x005C1AB0 CXMLSOMParser_guess::Accept
    bool Accept(int token);
    bool ParseNameSpaceToken(CXStr& name);
    // EXTERNAL: TITANIUM_EQMAIN 0x10070330 CXMLSOMParser_guess::ReadName_guess
    // EXTERNAL: TITANIUM 0x005C1AF0 CXMLSOMParser_guess::ReadName_guess
    bool ReadName_guess(CXStr& name);
    // EXTERNAL: TITANIUM_EQMAIN 0x10070000 CXMLSOMParser_guess::Error_guess
    // EXTERNAL: TITANIUM 0x005C17C0 CXMLSOMParser_guess::Error_guess
    void Error_guess(const char* fmt, ...);
    bool ParseEndTag(CXStr& startName);
    bool ParseNode();
    bool ParseNodeList();
    // EXTERNAL: TITANIUM_EQMAIN 0x100701F0 CXMLSOMParser_guess::StartFileBased_guess
    // EXTERNAL: TITANIUM 0x005C19B0 CXMLSOMParser_guess::StartFileBased_guess
    bool StartFileBased_guess(const CXStr& name);
    // EXTERNAL: TITANIUM_EQMAIN 0x10070BC0 CXMLSOMParser_guess::ParseDocument_guess
    // EXTERNAL: TITANIUM 0x005C2380 CXMLSOMParser_guess::ParseDocument_guess
    bool ParseDocument_guess();
    bool ParseFile_guess(const CXStr& name);

    XmlSomSource_guess* source;  // 0x00
    bool failed;                 // 0x04
    CXStr field08_guess;         // 0x08
    XmlSomList_guess list_guess; // 0x0C .. 0x27
    CXStr field28_guess;         // 0x28

    CXMLSOMParser_guess() : field08_guess(), list_guess(), field28_guess()
    {
        failed = false;
        source = 0;
    }
    ~CXMLSOMParser_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10070330
// FUNCTION: TITANIUM 0x005C1AF0
// Reads a UI XML tag name, including any namespace prefix, into the supplied string.
bool CXMLSOMParser_guess::ParseNameSpaceToken(CXStr& name)
{
    XmlSomName_guess& out = (XmlSomName_guess&)name;
    name = source->text_guess;
    if (!failed) {
        source->Peek_guess();
    }
    if (source->type_guess == 8) {
        Accept(9);
        out.AppendChar_guess(':');
        out.AppendText_guess(source->text_guess);
        return !failed;
    }
    source->used_guess = 1;
    return !failed;
}

// CXStr member call on the start-tag name (Match is 0x10043D60).
struct XmlSomTagName_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 XmlSomTagName_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 XmlSomTagName_guess::Match_guess
    int Match_guess(const CXStr& other_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100703A0
// FUNCTION: TITANIUM 0x005C1B60
// Reads a UI XML end tag and reports an error if it does not match the start tag.
bool CXMLSOMParser_guess::ParseEndTag(CXStr& startName)
{
    Accept(2);
    Accept(9);
    CXStr name;
    ParseNameSpaceToken(name);
    if (((XmlSomTagName_guess&)startName).Match_guess(name) == 0) {
        XmlSomSource_guess* src = source;
        Error_guess("End tag doesn't equal start tag <%s> </%s>", (char*)startName, (char*)src->text_guess);
    } else {
        Accept(3);
    }
    return !failed;
}

// FUNCTION: TITANIUM_EQMAIN 0x10070460
// FUNCTION: TITANIUM 0x005C1C20
// Frees the parser's XML input source when the parser object is destroyed.
CXMLSOMParser_guess::~CXMLSOMParser_guess()
{
    delete source;
}

// The 8-byte name/value pair: CXStr name at +0, value at +4. Its default ctor is inline; its dtor is 0x10001F30.
struct XmlSomPair_guess {
    CXStr name_guess;                   // 0x00
    CXStr value_guess;                  // 0x04
    XmlSomPair_guess() : name_guess(), value_guess() {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10001F30 XmlSomPair_guess::~XmlSomPair_guess
    // EXTERNAL: TITANIUM 0x00401710 XmlSomPair_guess::~XmlSomPair_guess
    ~XmlSomPair_guess();
};

// Chunked table of pairs at a node's +0x0C (0x1C bytes): count, mask, shift, chunks, enabled at +0x18.
struct XmlSomPairs_guess {
    int count_guess;                    // 0x00
    int pad04_guess;                    // 0x04
    unsigned int mask_guess;            // 0x08
    unsigned int shift_guess;           // 0x0C
    XmlSomPair_guess** chunks_guess;    // 0x10
    int chunkCount_guess;               // 0x14
    unsigned char enabled_guess;        // 0x18
    unsigned char pad19_guess[3];       // 0x19..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 XmlSomPairs_guess::Init_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 XmlSomPairs_guess::Init_guess
    void Init_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100468E0 XmlSomPairs_guess::Reallocate_guess
    // EXTERNAL: TITANIUM 0x005920E0 XmlSomPairs_guess::Reallocate_guess
    void Reallocate_guess(int needed_guess);
    XmlSomPair_guess* At_guess(int index_guess)
    {
        return &chunks_guess[index_guess >> shift_guess][mask_guess & index_guess];
    }
};

// A 28-byte list at a node's +0x28; its default ctor is 0x100467B0.
struct XmlSomAttrs_guess {
    int pad_guess[7];                   // 0x00..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 XmlSomAttrs_guess::Init_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 XmlSomAttrs_guess::Init_guess
    void Init_guess();
};

// Allocates a 0x50-byte node record, null on failure (cdecl).
// EXTERNAL: TITANIUM_EQMAIN 0x10046550 XmlSomAlloc_guess
// EXTERNAL: TITANIUM 0x00591DA0 XmlSomAlloc_guess
void* XmlSomAlloc_guess(unsigned int size_guess);

// A 0x50-byte node: name at +0x04, value at +0x08, pairs at +0x0C, list at +0x28, source at +0x44, line, refs.
struct XmlSomNode_guess {
    int field00_guess;                  // 0x00
    CXStr name04_guess;                 // 0x04
    CXStr value08_guess;                // 0x08
    XmlSomPairs_guess pairs0c_guess;    // 0x0C..0x27
    XmlSomAttrs_guess attrs28_guess;    // 0x28..0x43
    CXStr source44_guess;               // 0x44
    int line48_guess;                   // 0x48
    int refs4c_guess;                   // 0x4C
    // EXTERNAL: TITANIUM_EQMAIN 0x100480F0 XmlSomNode_guess::Init_guess
    // EXTERNAL: TITANIUM 0x005938F0 XmlSomNode_guess::Init_guess
    XmlSomNode_guess* Init_guess();     // out-of-line build; returns this
    // The same build written out inline: members in declaration order, then the two statements.
    XmlSomNode_guess* Build_guess()
    {
        name04_guess.Ptr = 0;
        value08_guess.Ptr = 0;
        pairs0c_guess.Init_guess();
        attrs28_guess.Init_guess();
        source44_guess.Ptr = 0;
        refs4c_guess = 1;
        field00_guess = 0;
        line48_guess = -1;
        return this;
    }
};

// An 8-byte element of the node list: the node pointer at +0.
struct XmlSomRef_guess {
    XmlSomNode_guess* node_guess;       // 0x00
    int pad04_guess;                    // 0x04
    // EXTERNAL: TITANIUM_EQMAIN 0x10048300 XmlSomRef_guess::EnsureNode_guess
    // EXTERNAL: TITANIUM 0x00593B00 XmlSomRef_guess::EnsureNode_guess
    void EnsureNode_guess();
};

// The list of node refs at the owner's +0x30; Last_guess reads its tail element.
struct XmlSomRefList_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DF0 XmlSomRefList_guess::Last_guess
    // EXTERNAL: TITANIUM 0x005925F0 XmlSomRefList_guess::Last_guess
    XmlSomRef_guess* Last_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10048F30 XmlSomRefList_guess::Begin_guess
    // EXTERNAL: TITANIUM 0x00594730 XmlSomRefList_guess::Begin_guess
    void Begin_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10049110 XmlSomRefList_guess::Next_guess
    // EXTERNAL: TITANIUM 0x00594910 XmlSomRefList_guess::Next_guess
    void Next_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10048C00 XmlSomRefList_guess::Finish_guess
    // EXTERNAL: TITANIUM 0x00594400 XmlSomRefList_guess::Finish_guess
    void Finish_guess();
};

// Parser plus a CXStr at +0x2C. Its dtor frees that string (inline CXStr dtor), then runs the base dtor.
struct XmlSomOwner_guess : CXMLSOMParser_guess {
    CXStr field2c_guess;                 // +0x2C
    XmlSomRefList_guess* list30_guess;   // +0x30
    bool ParseProcess();
    bool ParseStartTag(bool* empty);
    ~XmlSomOwner_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10070500
// FUNCTION: TITANIUM 0x005C1CC0
// Destructor for the XML document owner; its body performs no explicit cleanup.
XmlSomOwner_guess::~XmlSomOwner_guess()
{
}

// Reads the node list: a start tag adds a node (depth and source), an end tag finishes the list.
// FUNCTION: TITANIUM_EQMAIN 0x10070560
// @early-stop: budget, structural ndiff=29, first-diff shape
// FUNCTION: TITANIUM 0x005C1D20
// Parses the children of a UI XML element into the document tree until its end tag.
bool CXMLSOMParser_guess::ParseNodeList()
{
    bool first = true;
    while (!failed) {
        source->Peek_guess();
        switch (source->type_guess) {
        case 1:
            if (first) {
                first = false;
                ((XmlSomOwner_guess*)this)->list30_guess->Begin_guess();
                int depth = source ? source->pad_guess[3] + 1 : 0;
                XmlSomRef_guess* slot = ((XmlSomOwner_guess*)this)->list30_guess->Last_guess();
                slot->EnsureNode_guess();
                slot->node_guess->line48_guess = depth;
                slot = ((XmlSomOwner_guess*)this)->list30_guess->Last_guess();
                slot->EnsureNode_guess();
                slot->node_guess->source44_guess = field28_guess;
            } else {
                ((XmlSomOwner_guess*)this)->list30_guess->Next_guess();
                int depth = source ? source->pad_guess[3] + 1 : 0;
                XmlSomRef_guess* slot = ((XmlSomOwner_guess*)this)->list30_guess->Last_guess();
                slot->EnsureNode_guess();
                slot->node_guess->line48_guess = depth;
                slot = ((XmlSomOwner_guess*)this)->list30_guess->Last_guess();
                slot->EnsureNode_guess();
                slot->node_guess->source44_guess = field28_guess;
            }
            source->used_guess = 1;
            ParseNode();
            break;
        case 2:
            if (!first) {
                ((XmlSomOwner_guess*)this)->list30_guess->Finish_guess();
            }
            source->used_guess = 1;
            return !failed;
        case 5:
            break;
        default:
            Error_guess("ParseNodeList() SyntaxError");
            break;
        }
    }
    return !failed;
}

// Parses the processing instructions of a start tag into name/value pairs.
// FUNCTION: TITANIUM_EQMAIN 0x10070670
// @early-stop: budget, structural ndiff=32, first-diff shape
// FUNCTION: TITANIUM 0x005C1E30
// Parses a UI XML processing instruction and stores its name and attributes on the current node.
bool XmlSomOwner_guess::ParseProcess()
{
    Accept(6);
    Accept(9);
    XmlSomSource_guess* src = source;
    XmlSomRef_guess* ref = list30_guess->Last_guess();
    if (ref->node_guess == 0) {
        XmlSomNode_guess* made = (XmlSomNode_guess*)XmlSomAlloc_guess(0x50);
        ref->node_guess = (made != 0) ? made->Init_guess() : 0;
        ref->node_guess->refs4c_guess = 1;
    }
    XmlSomNode_guess* node = ref->node_guess;
    node->name04_guess = src->text_guess;
    while (!failed) {
        source->Peek_guess();
        switch (source->type_guess) {
        case 7:
            return !failed;
        case 9:
        {
            XmlSomPair_guess pair;
            ReadName_guess(pair.name_guess);
            Accept(10);
            Accept(11);
            pair.value_guess = source->text_guess;
            XmlSomRef_guess* last = list30_guess->Last_guess();
            if (last->node_guess == 0) {
                XmlSomNode_guess* made = (XmlSomNode_guess*)XmlSomAlloc_guess(0x50);
                last->node_guess = (made != 0) ? made->Build_guess() : 0;
                last->node_guess->refs4c_guess = 1;
            }
            XmlSomPairs_guess* pairs = &last->node_guess->pairs0c_guess;
            int count = pairs->count_guess;
            if (count >= 0) {
                pairs->Reallocate_guess(count + 1);
                if (pairs->enabled_guess != 0) {
                    pairs->count_guess = count + 1;
                    XmlSomPair_guess* elem = pairs->At_guess(count);
                    elem->name_guess = pair.name_guess;
                    elem->value_guess = pair.value_guess;
                }
            }
        }
            break;
        default:
            Error_guess("Expected processing attributes or ?>");
            break;
        }
    }
    return !failed;
}

// Start tag: the name, then its attributes (each appended to the node's list), then '>' or '/>'.
// FUNCTION: TITANIUM_EQMAIN 0x10070840
// @early-stop: budget, structural ndiff=78, first-diff shape
// FUNCTION: TITANIUM 0x005C2000
// Parses a UI XML start tag, naming the new node and collecting its attributes.
bool XmlSomOwner_guess::ParseStartTag(bool* empty)
{
    Accept(1);
    Accept(9);
    CXStr name;
    ParseNameSpaceToken(name);
    XmlSomRef_guess* ref = list30_guess->Last_guess();
    if (ref->node_guess == 0) {
        XmlSomNode_guess* made = (XmlSomNode_guess*)XmlSomAlloc_guess(0x50);
        ref->node_guess = (made != 0) ? made->Init_guess() : 0;
        ref->node_guess->refs4c_guess = 1;
    }
    XmlSomNode_guess* node = ref->node_guess;
    node->name04_guess = name;
    field2c_guess = name;
    while (!failed) {
        source->Peek_guess();
        switch (source->type_guess) {
        case 3:
            *empty = false;
            return !failed;
        case 4:
            *empty = true;
            return !failed;
        case 9:
        {
            XmlSomPair_guess attr;
            ReadName_guess(attr.name_guess);
            Accept(10);
            Accept(11);
            attr.value_guess = source->text_guess;
            XmlSomRef_guess* last = list30_guess->Last_guess();
            if (last->node_guess == 0) {
                XmlSomNode_guess* made = (XmlSomNode_guess*)XmlSomAlloc_guess(0x50);
                last->node_guess = (made != 0) ? made->Build_guess() : 0;
                last->node_guess->refs4c_guess = 1;
            }
            XmlSomPairs_guess* pairs = &last->node_guess->pairs0c_guess;
            int count = pairs->count_guess;
            if (count >= 0) {
                pairs->Reallocate_guess(count + 1);
                if (pairs->enabled_guess != 0) {
                    pairs->count_guess = count + 1;
                    XmlSomPair_guess* elem = pairs->At_guess(count);
                    elem->name_guess = attr.name_guess;
                    elem->value_guess = attr.value_guess;
                }
            }
        }
            break;
        default:
            Error_guess("ParseTag() Syntax Error");
            break;
        }
    }
    return !failed;
}

// Start tag; then the children (empty text) or the name-table entry (text), then the end tag.
// FUNCTION: TITANIUM_EQMAIN 0x10070A60
// @early-stop: unknown, diff ndiff=38, first-diff shape
// FUNCTION: TITANIUM 0x005C2220
// Parses one UI XML element, storing its text or recursively parsing its child elements.
bool CXMLSOMParser_guess::ParseNode()
{
    bool empty;
    if (((XmlSomOwner_guess*)this)->ParseStartTag(&empty) && !empty) {
        XmlSomSource_guess* src = source;
        if (src->text_guess.Ptr != 0 && src->text_guess.Ptr->length > 0) {
            XmlSomRef_guess* ref = ((XmlSomOwner_guess*)this)->list30_guess->Last_guess();
            if (ref->node_guess == 0) {
                XmlSomNode_guess* made = (XmlSomNode_guess*)XmlSomAlloc_guess(0x50);
                ref->node_guess = (made != 0) ? made->Init_guess() : 0;
                ref->node_guess->refs4c_guess = 1;
            }
            ref->node_guess->value08_guess = src->text_guess;
            CStrRep* refc = ((XmlSomOwner_guess*)this)->field2c_guess.Ptr;
            if (refc != 0) {
                SuiteCXStrAddRef_guess(&refc->refCount);
            }
            CXStr name;
            name.Ptr = ((XmlSomOwner_guess*)this)->field2c_guess.Ptr;
            ParseEndTag(name);
        } else {
            CStrRep* refc = ((XmlSomOwner_guess*)this)->field2c_guess.Ptr;
            if (refc != 0) {
                SuiteCXStrAddRef_guess(&refc->refCount);
            }
            CXStr name;
            name.Ptr = ((XmlSomOwner_guess*)this)->field2c_guess.Ptr;
            if (ParseNodeList()) {
                ParseEndTag(name);
            }
        }
    }
    return !failed;
}

// Opens the named file as the token source and parses the document. On failure prints the error text.
// FUNCTION: TITANIUM_EQMAIN 0x10070EA0
// FUNCTION: TITANIUM 0x005C2660
// Parses a UI XML file; on failure prints the parser's final error message.
bool CXMLSOMParser_guess::ParseFile_guess(const CXStr& name)
{
    if (StartFileBased_guess(name)) {
        if (ParseDocument_guess()) {
            return true;
        }
    }
    printf("FINAL %s\n", (char*)field08_guess);
    return false;
}

// The document the parser fills: node list at +0x00, error text at +0x7C.
struct XmlSomDoc_guess : XmlSomRefList_guess {
    int pad_guess[31];          // +0x00 .. +0x7B
    CXStr error7c_guess;        // +0x7C
};

// Parses the named file into the document. On failure the parser's text goes to the document.
// FUNCTION: TITANIUM_EQMAIN 0x10070EE0
// @early-stop: budget, structural ndiff=8, first-diff eh_state
// FUNCTION: TITANIUM 0x005C26A0
// Reads a UI XML file into the supplied document and saves the parser error on failure.
bool XMLRead_guess(const CXStr& name, XmlSomDoc_guess* doc)
{
    XmlSomOwner_guess parser;
    parser.list30_guess = doc;
    bool (CXMLSOMParser_guess::*parseFile)(const CXStr&) = &CXMLSOMParser_guess::ParseFile_guess;
    if (!(parser.*parseFile)(name)) {
        doc->error7c_guess = parser.field08_guess;
        return false;
    }
    return true;
}

// True when the path names an existing file.
// FUNCTION: TITANIUM_EQMAIN 0x10070F90
// FUNCTION: TITANIUM 0x00576670
// Checks whether a file exists at the given path.
char __cdecl DoesFileExist(const char* path)
{
    Stat_guess info;
    return _stat(path, &info) == 0;
}

// Element a slot points at; only these two words are read.
struct XmlSomItem_guess {
    int pad_guess[9];       // +0x00 .. +0x23
    int value24_guess;      // +0x24
    int value28_guess;      // +0x28
};

struct Rect_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;
    Rect_guess() {}
    Rect_guess(int l, int t, int r, int b)
    {
        left_guess = l;
        top_guess = t;
        right_guess = r;
        bottom_guess = b;
    }
};

// Record with a head word, then 13 slots at +0x04..+0x34.
struct XmlSomSlots_guess {
    XmlSomSlots_guess(CXStr name_guess);
    CXStr head_guess;       // +0x00
    int slot_guess[13];     // +0x04 .. +0x34
    int base38_guess;       // +0x38
    int base3c_guess;       // +0x3C
    int base40_guess;       // +0x40
    int base44_guess;       // +0x44
    void CopyIn(const int* src);
    int IsEmptyA_guess();
    int IsEmptyB_guess();
    int MaxValue24_guess();
    int SumValue28_guess();
    Rect_guess CalcRect_guess(Rect_guess rc);
};

// FUNCTION: TITANIUM_EQMAIN 0x10070FB0
// FUNCTION: TITANIUM 0x005C01E0
// Initializes a named UI slot set, clearing all thirteen slots and baselines.
XmlSomSlots_guess::XmlSomSlots_guess(CXStr name_guess)
{
    head_guess = name_guess;
    for (int i = 0; i < 13; i++) {
        slot_guess[i] = 0;
    }
    base38_guess = 0;
    base3c_guess = 0;
    base40_guess = 0;
    base44_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10071050
// FUNCTION: TITANIUM 0x005C0280
// Copies thirteen UI layout slot values from an external array into this set.
void XmlSomSlots_guess::CopyIn(const int* src)
{
    int i = 0;
    int* dst = slot_guess;
    do {
        *dst = src[i];
        i++;
        dst++;
    } while (i < 13);
}

// FUNCTION: TITANIUM_EQMAIN 0x10071080
// FUNCTION: TITANIUM 0x005C02B0
// Reports whether all top and bottom UI slot values are zero.
int XmlSomSlots_guess::IsEmptyA_guess()
{
    if (slot_guess[0] == 0 && slot_guess[1] == 0 && slot_guess[2] == 0 &&
        slot_guess[8] == 0 && slot_guess[7] == 0 && slot_guess[6] == 0)
        return 1;
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100710C0
// FUNCTION: TITANIUM 0x005C02F0
// Reports whether all left and right UI slot values are zero.
int XmlSomSlots_guess::IsEmptyB_guess()
{
    if (slot_guess[9] == 0 && slot_guess[10] == 0 && slot_guess[11] == 0 &&
        slot_guess[3] == 0 && slot_guess[4] == 0 && slot_guess[5] == 0)
        return 1;
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10071100
// FUNCTION: TITANIUM 0x005C0330
// Returns the largest UI slot dimension on the empty layout axis for window sizing.
int XmlSomSlots_guess::MaxValue24_guess()
{
    int (XmlSomSlots_guess::*isEmptyB)() = &XmlSomSlots_guess::IsEmptyB_guess;
    int (XmlSomSlots_guess::*isEmptyA)() = &XmlSomSlots_guess::IsEmptyA_guess;
    int max = 0;
    if ((char)(this->*isEmptyB)()) {
        for (int i = 0; i < 13; i++) {
            XmlSomItem_guess* item = (XmlSomItem_guess*)slot_guess[i];
            if (item != 0 && item->value24_guess > max)
                max = item->value24_guess;
        }
        return max;
    }
    if ((char)(this->*isEmptyA)()) {
        for (int i = 0; i < 13; i++) {
            XmlSomItem_guess* item = (XmlSomItem_guess*)slot_guess[i];
            if (item != 0 && item->value28_guess > max)
                max = item->value28_guess;
        }
    }
    return max;
}

// FUNCTION: TITANIUM_EQMAIN 0x10071160
// FUNCTION: TITANIUM 0x005C0390
// Totals the vertical UI slot extents for window sizing when an axis is empty.
int XmlSomSlots_guess::SumValue28_guess()
{
    int (XmlSomSlots_guess::*isEmptyB)() = &XmlSomSlots_guess::IsEmptyB_guess;
    int (XmlSomSlots_guess::*isEmptyA)() = &XmlSomSlots_guess::IsEmptyA_guess;
    int sum = 0;
    if ((char)(this->*isEmptyB)()) {
        for (int i = 0; i < 13; i++) {
            XmlSomItem_guess* item = (XmlSomItem_guess*)slot_guess[i];
            if (item != 0)
                sum += item->value28_guess;
        }
        return sum;
    }
    if ((char)(this->*isEmptyA)()) {
        for (int i = 0; i < 13; i++) {
            XmlSomItem_guess* item = (XmlSomItem_guess*)slot_guess[i];
            if (item != 0)
                sum += item->value28_guess;
        }
    }
    return sum;
}

// FUNCTION: TITANIUM_EQMAIN 0x100711B0
// FUNCTION: TITANIUM 0x005C03E0
// Adjusts a window rectangle using the slot layout's edge extents and baseline offsets.
Rect_guess XmlSomSlots_guess::CalcRect_guess(Rect_guess rc)
{
    int maxA = 0;
    int maxC = 0;
    int maxD = 0;
    int maxB = 0;
    XmlSomItem_guess* it;
    it = (XmlSomItem_guess*)slot_guess[0];
    if (it != 0 && it->value28_guess >= 0)
        maxA = it->value28_guess;
    it = (XmlSomItem_guess*)slot_guess[2];
    if (it != 0 && maxA <= it->value28_guess)
        maxA = it->value28_guess;
    it = (XmlSomItem_guess*)slot_guess[1];
    if (it != 0 && maxA <= it->value28_guess)
        maxA = it->value28_guess;
    it = (XmlSomItem_guess*)slot_guess[8];
    if (it != 0 && it->value28_guess >= 0)
        maxB = it->value28_guess;
    it = (XmlSomItem_guess*)slot_guess[6];
    if (it != 0 && maxB <= it->value28_guess)
        maxB = it->value28_guess;
    it = (XmlSomItem_guess*)slot_guess[7];
    if (it != 0 && maxB <= it->value28_guess)
        maxB = it->value28_guess;
    it = (XmlSomItem_guess*)slot_guess[9];
    if (it != 0 && it->value24_guess >= 0)
        maxC = it->value24_guess;
    it = (XmlSomItem_guess*)slot_guess[11];
    if (it != 0 && maxC <= it->value24_guess)
        maxC = it->value24_guess;
    it = (XmlSomItem_guess*)slot_guess[10];
    if (it != 0 && maxC <= it->value24_guess)
        maxC = it->value24_guess;
    it = (XmlSomItem_guess*)slot_guess[3];
    if (it != 0 && it->value24_guess >= 0)
        maxD = it->value24_guess;
    it = (XmlSomItem_guess*)slot_guess[5];
    if (it != 0 && maxD <= it->value24_guess)
        maxD = it->value24_guess;
    it = (XmlSomItem_guess*)slot_guess[4];
    if (it != 0 && maxD <= it->value24_guess)
        maxD = it->value24_guess;
    rc.left_guess += maxC - base3c_guess;
    rc.top_guess += maxA - base38_guess;
    rc.right_guess += base44_guess - maxD;
    rc.bottom_guess += base40_guess - maxB;
    return Rect_guess(rc.left_guess, rc.top_guess, rc.right_guess, rc.bottom_guess);
}
