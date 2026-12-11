// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 127 (TU map).
#include "suite/suite.h"

// Circular list node: next at +0x28, prev at +0x2c. A list head is a node too.
struct ListNode_guess {
    int pad_guess[10];           // +0x00..+0x27, not touched here
    ListNode_guess* next_guess;  // +0x28
    ListNode_guess* prev_guess;  // +0x2c
    void Insert_guess(ListNode_guess* n);
    void Remove_guess(ListNode_guess* n);
};

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* memory);

// Data block: pointer at +0x0, size at +0x4, a zeroed word at +0x8.
struct Buffer_guess {
    char* data_guess;     // +0x00
    unsigned size_guess;  // +0x04
    int unk08_guess;      // +0x08
    Buffer_guess() { size_guess = 0; data_guess = 0; unk08_guess = 0; }
    void Assign_guess(unsigned n);
    Buffer_guess& CopyFrom_guess(const Buffer_guess& src);
    void SetStr_guess(char* s);
    void SetFrom_guess(const Buffer_guess& src);
    void Append_guess(char* s);
    void AppendN_guess(const char* str, int len);
    Buffer_guess& AppendChar_guess(char c);
    Buffer_guess& AppendBuf_guess(const Buffer_guess& src);
    // EXTERNAL: TITANIUM 0x005DF6D0 Buffer_guess::Find_guess
    int Find_guess(int c, int start);
    // EXTERNAL: TITANIUM 0x005DF720 Buffer_guess::Equals_guess
    bool Equals_guess(const Buffer_guess& other) const;
    bool Equal_guess(const Buffer_guess& o) const;
    int FindChar_guess(int c, int start);
    Buffer_guess(const char* s);
    Buffer_guess(const Buffer_guess& src) { CopyFrom_guess(src); }
    ~Buffer_guess() {
        if (data_guess) operator delete(data_guess);
        data_guess = 0;
        size_guess = 0;
        unk08_guess = 0;
    }
};

// Same 12-byte block, but its string constructor is declared outside this unit so the
// call stays a call (the original target calls 0x005DF2D0).
struct KeyBuffer_guess : Buffer_guess {
    // EXTERNAL: TITANIUM 0x005DF2D0 KeyBuffer_guess::KeyBuffer_guess
    KeyBuffer_guess(const char* s);
};

// FUNCTION: TITANIUM 0x005DC670
// Links a new node into the packed XML node list directly after the current node.
void ListNode_guess::Insert_guess(ListNode_guess* n) {
    n->prev_guess = this;
    n->next_guess = next_guess;
    next_guess->prev_guess = n;
    next_guess = n;
}

// FUNCTION: TITANIUM 0x005DC690
// Walks backward from the current node to locate a node and unlink it from the list.
void ListNode_guess::Remove_guess(ListNode_guess* n) {
    ListNode_guess* cur = prev_guess;
    if (cur == this) return;
    while (cur != n) {
        cur = cur->prev_guess;
        if (cur != this) continue;
        return;
    }
    cur->next_guess->prev_guess = cur->prev_guess;
    cur->prev_guess->next_guess = cur->next_guess;
    cur->prev_guess = 0;
    cur->next_guess = 0;
}

// FUNCTION: TITANIUM 0x005DC6D0
// Resizes the text buffer to n bytes, discarding whatever it held before.
void Buffer_guess::Assign_guess(unsigned n) {
    if (data_guess) {
        operator delete(data_guess);
    }
    data_guess = 0;
    size_guess = 0;
    unk08_guess = 0;
    if (n) {
        size_guess = n;
        data_guess = (char*)operator new(n);
        *data_guess = 0;
        unk08_guess = 0;
    }
}

// The shared empty string "" at eqgame 0x0063F53F (eqmain address filled in by the runner).
#define g_emptyStr_guess SUITE_ARRAY(char, 0x0063F53F, 0)

struct TextCursor_guess;

// Loader: vptr +0x00, -1 words +0x04/+0x08, chain +0x14/+0x18, path buffer +0x1C, error flag +0x34.
class PackFsFileLoader_guess {
public:
    virtual ~PackFsFileLoader_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess(char* text, int arg);  // +0x0C

    // EXTERNAL: TITANIUM 0x005DC370 PackFsFileLoader_guess::ClearChain_guess
    void ClearChain_guess();
    // EXTERNAL: TITANIUM 0x005DE080 PackFsFileLoader_guess::SetError_guess
    void SetError_guess(int code, char* text, TextCursor_guess* cursor);
    bool Load_guess(char* path);

    int lo_guess;                   // +0x04
    int hi_guess;                   // +0x08
    char pad0c_guess[8];            // +0x0C..+0x13
    void* head_guess;               // +0x14
    void* tail_guess;               // +0x18
    Buffer_guess name_guess;        // +0x1C
    char pad28_guess[12];           // +0x28..+0x33
    char flag_guess;                // +0x34
};

// FUNCTION: TITANIUM 0x005DCF40
// Reads an entire file into memory and passes its text to the loader's virtual parse hook.
// @early-stop: budget, diff ndiff=17, first-diff shape
bool PackFsFileLoader_guess::Load_guess(char* path_guess) {
    ClearChain_guess();
    hi_guess = -1;
    lo_guess = -1;
    name_guess.SetStr_guess(path_guess);
    FILE* file_guess = fopen(name_guess.size_guess != 0 ? name_guess.data_guess : g_emptyStr_guess, "r");
    if (file_guess != 0) {
        fseek(file_guess, 0, SEEK_END);
        long fileSize_guess = ftell(file_guess);
        fseek(file_guess, 0, SEEK_SET);
        if (fileSize_guess == 0) {
            fclose(file_guess);
            return false;
        }
        Buffer_guess text_guess;
        text_guess.Assign_guess(fileSize_guess);
        int line_guess[512];
        while (fgets((char*)line_guess, 0x800, file_guess)) {
            text_guess.Append_guess((char*)line_guess);
        }
        fclose(file_guess);
        Slot03_guess(text_guess.size_guess != 0 ? text_guess.data_guess : g_emptyStr_guess, 0);
        if (flag_guess != 0) return false;
        return true;
    }
    SetError_guess(2, 0, 0);
    return false;
}

// Buffer at +0x1C (the same bytes as f1c/f20/f24 of PackFsShared_guess).
struct BufAt1c_guess {
    int pad00_guess[4];          // +0x00..+0x0F
    int f10_guess;               // +0x10
    int pad14_guess[2];          // +0x14..+0x1B
    Buffer_guess buf_guess;      // +0x1C
    Buffer_guess Copy_guess() const;
};

// FUNCTION: TITANIUM 0x005DC720
// Returns a copy of the text buffer stored at offset 0x1C of the object.
Buffer_guess BufAt1c_guess::Copy_guess() const {
    return buf_guess;
}

// XML element: the name buffer at +0x1C (from the base), sibling links at +0x28/+0x2C.
struct XmlNode_guess : BufAt1c_guess {
    XmlNode_guess* prev_guess;   // +0x28
    XmlNode_guess* next_guess;   // +0x2C
    XmlNode_guess* GetNext_guess(const char* name_guess);
    XmlNode_guess* FindNextType_guess(const char* name_guess);
};

// Walks the sibling chain from this->next and returns the first node whose name matches.
// FUNCTION: TITANIUM 0x005DCA80
// Finds the next sibling XML node whose stored name equals the given name.
XmlNode_guess* XmlNode_guess::GetNext_guess(const char* name_guess) {
    XmlNode_guess* cur_guess = next_guess;
    while (cur_guess != 0) {
        bool match_guess;
        {
            match_guess = cur_guess->Copy_guess().Equals_guess(KeyBuffer_guess(name_guess));
        }
        if (match_guess) {
            return cur_guess;
        }
        cur_guess = cur_guess->next_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005DF330
// Deep-copies another buffer, allocating room for its text and terminator.
Buffer_guess& Buffer_guess::CopyFrom_guess(const Buffer_guess& src) {
    if (&src != this) {
        if (src.size_guess == 0) {
            size_guess = 0;
            unk08_guess = 0;
            data_guess = 0;
        } else {
            unsigned n = src.unk08_guess + 1;
            char* p = (char*)operator new(n);
            memcpy(p, src.data_guess, n);
            size_guess = n;
            unk08_guess = n - 1;
            data_guess = p;
        }
    }
    return *this;
}

// FUNCTION: TITANIUM 0x005DF390
// Replaces the buffer's text with a copy of the given C string; null clears it.
void Buffer_guess::SetStr_guess(char* s) {
    if (s == 0) {
        if (data_guess != 0) {
            operator delete(data_guess);
        }
        data_guess = 0;
        size_guess = 0;
        unk08_guess = 0;
        return;
    }
    unsigned n = strlen(s) + 1;
    char* p = (char*)operator new(n);
    memcpy(p, s, n);
    if (data_guess != 0) {
        operator delete(data_guess);
    }
    size_guess = n;
    unk08_guess = n - 1;
    data_guess = p;
}

// Error-code strings indexed by a status code at 0x007997B8 (runner fills the eqmain twin).
#define g_packFsErrorStrings_guess SUITE_ARRAY(char*, 0x007997B8, 0)
// The shared empty string "" at eqgame 0x0063F53F (eqmain address filled in by the runner).
#define g_emptyStr_guess SUITE_ARRAY(char, 0x0063F53F, 0)

// FUNCTION: TITANIUM 0x005DF410
// Copies the used text length of another buffer, clearing this buffer when empty.
void Buffer_guess::SetFrom_guess(const Buffer_guess& src) {
    unsigned len = 0;
    if (src.size_guess != 0) {
        len = src.unk08_guess;
    }
    if (len == 0) {
        if (data_guess != 0) {
            operator delete(data_guess);
        }
        data_guess = 0;
        size_guess = 0;
        unk08_guess = 0;
        return;
    }
    unsigned n = len + 1;
    char* p = (char*)operator new(n);
    const char* s = src.size_guess != 0 ? src.data_guess : g_emptyStr_guess;
    memcpy(p, s, n);
    if (data_guess != 0) {
        operator delete(data_guess);
    }
    size_guess = n;
    unk08_guess = n - 1;
    data_guess = p;
}

// Two words set to -1 (+0x04 low, +0x08 high), high one first (NOTES: store order is kept).
struct NegPair_guess {
    int lo_guess;
    int hi_guess;
    NegPair_guess() {
        hi_guess = -1;
        lo_guess = -1;
    }
};

// The same two -1 words in a polymorphic base: its virtual dtor is an unwind entry before the members.
struct NegPairV_guess {
    int lo_guess;
    int hi_guess;
    NegPairV_guess() {
        hi_guess = -1;
        lo_guess = -1;
    }
    virtual ~NegPairV_guess() {}
};

// Node with a vptr: NegPair at +0x04, f0c, Buffers at +0x10 and +0x1C, null links +0x28/+0x2C.
// Slot 0 is the dtor and slot 3 the text parser (the reader calls both through the vtable).
// EXTERNAL: TITANIUM 0x00667018 ??_7PackFsNode_guess@@6B@
class PackFsNode_guess : public NegPairV_guess {
public:
    PackFsNode_guess(char* a, char* b);
    virtual ~PackFsNode_guess();
    void Emit_guess(Buffer_guess& out);
    void WriteTo_guess(FILE* file_guess, int arg_guess);
    PackFsNode_guess* FindShared_guess(const char* name_guess);
    // EXTERNAL: TITANIUM 0x005DC670 PackFsNode_guess::Insert_guess
    void Insert_guess(PackFsNode_guess* n);
    // EXTERNAL: TITANIUM 0x005DC4A0 PackFsNode_guess::Parse_guess
    int Parse_guess(int* value_guess) const;
    // EXTERNAL: TITANIUM 0x005DC470 PackFsNode_guess::Next_guess
    PackFsNode_guess* Next_guess();

    int f0c_guess;                  // +0x0C
    Buffer_guess buf10_guess;       // +0x10
    Buffer_guess buf1c_guess;       // +0x1C
    void* p28_guess;                // +0x28
    void* p2c_guess;                // +0x2C
};

// FUNCTION: TITANIUM 0x005DC740
// Builds a packed XML node from a name and value string, with links and type cleared.
PackFsNode_guess::PackFsNode_guess(char* a, char* b) {
    buf10_guess.SetStr_guess(a);
    buf1c_guess.SetStr_guess(b);
    f0c_guess = 0;
    p2c_guess = 0;
    p28_guess = 0;
}

// Vptr at +0x00 (one virtual slot). Its inline dtor stores this vtable; as a member it runs last.
// EXTERNAL: TITANIUM 0x00666FB4 ??_7PackFsBase_guess@@6B@
class PackFsBase_guess {
public:
    virtual void Slot00_guess();
    ~PackFsBase_guess() {}

    int pad04_guess[3];             // +0x04..+0x0F
};

// Base as the first member, then two Buffers at +0x10 and +0x1C. No vtable of its own.
class PackFsPair_guess {
public:
    ~PackFsPair_guess();

    PackFsBase_guess base_guess;    // +0x00
    Buffer_guess buf10_guess;       // +0x10
    Buffer_guess buf1c_guess;       // +0x1C
};

// FUNCTION: TITANIUM 0x005DC7D0
// Destructor stub; the pair's string buffers are freed by their own destructors.
PackFsPair_guess::~PackFsPair_guess() {
}

// EXTERNAL: TITANIUM 0x005DC180 ParseInto_guess
void ParseInto_guess(int src, Buffer_guess* out);

// FUNCTION: TITANIUM 0x005DC850
// Parses the source buffer into plain text and appends the result to the output.
void AppendParsed_guess(int src, Buffer_guess& out) {
    Buffer_guess tmp;
    ParseInto_guess(src, &tmp);
    out.Append_guess(tmp.size_guess != 0 ? tmp.data_guess : g_emptyStr_guess);
}

// Vptr +0x00, -1 words +0x04/+0x08 (NegPair), argument +0x10, zeroed words, null links +0x28/+0x2C.
// EXTERNAL: TITANIUM 0x00667028 ??_7PackFsShared_guess@@6B@
class PackFsShared_guess : public NegPair_guess {
public:
    PackFsShared_guess(int arg_guess);
    // EXTERNAL: TITANIUM 0x005DC920 PackFsShared_guess::~PackFsShared_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10023950 PackFsShared_guess::~PackFsShared_guess
    virtual ~PackFsShared_guess();
    void* Delete_guess(unsigned char flags_guess);

    int f0c_guess;                  // +0x0C
    int arg10_guess;                // +0x10
    int f14_guess;                  // +0x14
    int f18_guess;                  // +0x18
    int f1c_guess;                  // +0x1C
    int f20_guess;                  // +0x20
    int f24_guess;                  // +0x24
    void* p28_guess;                // +0x28
    void* p2c_guess;                // +0x2C
    int f30_guess;                  // +0x30
};

// FUNCTION: TITANIUM 0x005DC8E0
// Initializes a shared parser object, zeroing its fields and storing the kind argument.
PackFsShared_guess::PackFsShared_guess(int arg_guess) {
    f20_guess = 0;
    f1c_guess = 0;
    f24_guess = 0;
    f0c_guess = 0;
    arg10_guess = arg_guess;
    f14_guess = 0;
    f18_guess = 0;
    p28_guess = 0;
    p2c_guess = 0;
    f30_guess = 0;
}

// Base of the shared object as its dtor sees it: vptr 0x666FB4, -1 words, f0c, arg, child list +0x14, f18.
// EXTERNAL: TITANIUM 0x00666FB4 ??_7PackFsSharedBase_guess@@6B@
class PackFsSharedBase_guess : public NegPair_guess {
public:
    virtual ~PackFsSharedBase_guess() {}

    int f0c_guess;                  // +0x0C
    int arg10_guess;                // +0x10
    PackFsNode_guess* child_guess;  // +0x14
    int f18_guess;                  // +0x18
};

// The shared object with its text Buffer at +0x1C as a member; deletes its children on destruction.
// EXTERNAL: TITANIUM 0x00667028 ??_7PackFsSharedObj_guess@@6B@
class PackFsSharedObj_guess : public PackFsSharedBase_guess {
public:
    virtual ~PackFsSharedObj_guess();

    Buffer_guess text_guess;        // +0x1C
    void* p28_guess;                // +0x28
    void* p2c_guess;                // +0x2C
    int f30_guess;                  // +0x30
};

// FUNCTION: TITANIUM 0x005DC920
// Deletes the chain of child nodes owned by the shared object.
PackFsSharedObj_guess::~PackFsSharedObj_guess() {
    PackFsNode_guess* n = child_guess;
    while (n) {
        PackFsNode_guess* dead = n;
        n = (PackFsNode_guess*)n->p2c_guess;
        delete dead;
    }
}

// List node: the BufAt1c view (Buffer at +0x1C, Copy_guess at offset 0), p28 and the prev link at +0x2C.
struct PackFsListNode_guess : BufAt1c_guess {
    void* p28_guess;                          // +0x28
    PackFsListNode_guess* prev_guess;         // +0x2C
};

// A list head at +0x14, walked through the prev links until null.
struct PackFsNodeList_guess {
    int pad_guess[5];                         // +0x00..+0x13
    PackFsListNode_guess* head_guess;         // +0x14
    PackFsListNode_guess* FindByName_guess(const char* name_guess);
    PackFsListNode_guess* FindType_guess(const char* name_guess);
};

// FUNCTION: TITANIUM 0x005DC9A0
// Searches the node list backward for an entry whose stored name matches.
PackFsListNode_guess* PackFsNodeList_guess::FindByName_guess(const char* name_guess) {
    PackFsListNode_guess* cur_guess = head_guess;
    while (cur_guess != 0) {
        bool match_guess = cur_guess->Copy_guess().Equals_guess(KeyBuffer_guess(name_guess));
        if (match_guess) {
            return cur_guess;
        }
        cur_guess = cur_guess->prev_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005DCB60
// Finds the named list entry only when its type field is 1, skipping other matches.
PackFsListNode_guess* PackFsNodeList_guess::FindType_guess(const char* name_guess) {
    PackFsListNode_guess* node_guess = FindByName_guess(name_guess);
    while (true) {
        if (node_guess == 0) return 0;
        if (node_guess->f10_guess == 1) break;
        node_guess = (PackFsListNode_guess*)((XmlNode_guess*)node_guess)->GetNext_guess(name_guess);
    }
    return node_guess->f10_guess == 1 ? node_guess : 0;
}

// FUNCTION: TITANIUM 0x005DCBA0
// Finds the next matching sibling XML node whose type field is 1.
XmlNode_guess* XmlNode_guess::FindNextType_guess(const char* name_guess) {
    XmlNode_guess* node_guess = GetNext_guess(name_guess);
    while (true) {
        if (node_guess == 0) return 0;
        if (node_guess->f10_guess == 1) break;
        node_guess = node_guess->GetNext_guess(name_guess);
    }
    return node_guess->f10_guess == 1 ? node_guess : 0;
}

// One item of a block's list: slot 5 (+0x14) gives the value a copy adds. Prev link at +0x2c.
class PackFsCopyItem_guess {
public:
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual int Slot05_guess();
    int pad04_guess[10];             // +0x04..+0x2B
    PackFsCopyItem_guess* prev_guess;  // +0x2C
};

// 0x54-byte block: list head +0x14, Buffer +0x1C, int +0x30, char +0x34, Buffer +0x3C.
struct PackFsCopyBlock_guess {
    int pad00_guess[5];              // +0x00..+0x13
    PackFsCopyItem_guess* head_guess;  // +0x14
    int pad18_guess;                 // +0x18
    Buffer_guess buf1c_guess;        // +0x1C (data +0x1C, size +0x20, unk08 +0x24)
    int pad28_guess[2];              // +0x28..+0x2F
    int f30_guess;                   // +0x30
    char c34_guess;                  // +0x34
    char pad35_guess[7];             // +0x35..+0x3B
    Buffer_guess buf3c_guess;        // +0x3C (data +0x3C, size +0x40, unk08 +0x44)
    int pad48_guess[3];              // +0x48..+0x53
    // EXTERNAL: TITANIUM 0x005DCE30 PackFsCopyBlock_guess::PackFsCopyBlock_guess
    PackFsCopyBlock_guess();
    // EXTERNAL: TITANIUM 0x005DC3A0 PackFsCopyBlock_guess::Add_guess
    void Add_guess(int value_guess);
    PackFsCopyBlock_guess* Copy_guess();
};

// FUNCTION: TITANIUM 0x005DD0C0
// Deep-copies the block into a new object, duplicating its strings and item list.
PackFsCopyBlock_guess* PackFsCopyBlock_guess::Copy_guess() {
    PackFsCopyBlock_guess* out = new PackFsCopyBlock_guess();
    if (out == 0) {
        return 0;
    }
    out->buf1c_guess.SetStr_guess(buf1c_guess.size_guess != 0 ? buf1c_guess.data_guess : g_emptyStr_guess);
    out->f30_guess = f30_guess;
    out->c34_guess = c34_guess;
    out->buf3c_guess.SetStr_guess(buf3c_guess.size_guess != 0 ? buf3c_guess.data_guess : g_emptyStr_guess);
    for (PackFsCopyItem_guess* it = head_guess; it != 0; it = it->prev_guess) {
        out->Add_guess(it->Slot05_guess());
    }
    return out;
}

// Three string literals of the image, by address (eqmain address filled in by the runner).
#define g_nodeOpenA_guess SUITE_ARRAY(char, 0x00667060, 0)
#define g_nodeMarkB_guess SUITE_ARRAY(char, 0x0064504C, 0)
#define g_nodeMarkC_guess SUITE_ARRAY(char, 0x006417DC, 0)

// Writes name="value", or name='value' when the value holds a double quote.
// FUNCTION: TITANIUM 0x005DD190
// Writes the node to a file as name=value, using single quotes if the value has a double quote.
void PackFsNode_guess::WriteTo_guess(FILE* file_guess, int arg_guess) {
    Buffer_guess name_guess;
    Buffer_guess value_guess;
    {
        KeyBuffer_guess key_guess(buf10_guess.size_guess != 0 ? buf10_guess.data_guess : g_emptyStr_guess);
        ParseInto_guess((int)&key_guess, &name_guess);
    }
    Buffer_guess* value_src_guess = &buf1c_guess;
    {
        KeyBuffer_guess key2_guess(value_src_guess->size_guess != 0 ? value_src_guess->data_guess : g_emptyStr_guess);
        ParseInto_guess((int)&key2_guess, &value_guess);
    }
    if (value_src_guess->Find_guess('"', 0) == -1) {
        fprintf(file_guess, "%s=\"%s\"",
                name_guess.size_guess != 0 ? name_guess.data_guess : g_emptyStr_guess,
                value_guess.size_guess != 0 ? value_guess.data_guess : g_emptyStr_guess);
    } else {
        fprintf(file_guess, "%s='%s'",
                name_guess.size_guess != 0 ? name_guess.data_guess : g_emptyStr_guess,
                value_guess.size_guess != 0 ? value_guess.data_guess : g_emptyStr_guess);
    }
}

// Writes the node: name, open string, a marker pair picked by whether the value holds a double quote.
// FUNCTION: TITANIUM 0x005DD330
// Appends the node's name=value form to a text buffer, with the same quote choice as the file writer.
void PackFsNode_guess::Emit_guess(Buffer_guess& out) {
    if (buf1c_guess.Find_guess('"', 0) != -1) {
        AppendParsed_guess((int)&buf10_guess, out);
        out.Append_guess(g_nodeOpenA_guess);
        out.Append_guess(g_nodeMarkB_guess);
        AppendParsed_guess((int)&buf1c_guess, out);
        out.Append_guess(g_nodeMarkB_guess);
    } else {
        AppendParsed_guess((int)&buf10_guess, out);
        out.Append_guess(g_nodeOpenA_guess);
        out.Append_guess(g_nodeMarkC_guess);
        AppendParsed_guess((int)&buf1c_guess, out);
        out.Append_guess(g_nodeMarkC_guess);
    }
}

// Object with a Buffer at +0x1C (same layout as BufAt1c_guess).
struct AppendFrom1c_guess {
    int pad_guess[7];            // +0x00..+0x1B
    Buffer_guess buf_guess;      // +0x1C
    void Wrap_guess(Buffer_guess& out);
    void AppendTo_guess(Buffer_guess& out);
    void WriteTo_guess(FILE* file_guess, int arg_guess);
};

// Two string literals of the image, by address (eqmain address filled in by the runner).
#define g_wrapOpen_guess SUITE_ARRAY(char, 0x00665D70, 0)
#define g_wrapClose_guess SUITE_ARRAY(char, 0x00665D7C, 0)

// FUNCTION: TITANIUM 0x005DD3D0
// Appends the parsed buffer surrounded by the wrapper's opening and closing markup.
void AppendFrom1c_guess::Wrap_guess(Buffer_guess& out) {
    out.Append_guess(g_wrapOpen_guess);
    AppendParsed_guess((int)&buf_guess, out);
    out.Append_guess(g_wrapClose_guess);
}

// FUNCTION: TITANIUM 0x005DD410
// Writes the parsed text of its buffer to the open file.
void AppendFrom1c_guess::WriteTo_guess(FILE* file_guess, int arg_guess) {
    Buffer_guess tmp;
    ParseInto_guess((int)&buf_guess, &tmp);
    fprintf(file_guess, "%s", tmp.size_guess != 0 ? tmp.data_guess : g_emptyStr_guess);
}

// FUNCTION: TITANIUM 0x005DD4A0
// Appends this object's buffer, after unescaping, to the output buffer.
void AppendFrom1c_guess::AppendTo_guess(Buffer_guess& out) {
    AppendParsed_guess((int)&buf_guess, out);
}

// One XML declaration attribute: text at +0x00, has-text flag at +0x04, enabled flag at +0x08.
struct PackFsXmlAttr_guess {
    const char* text_guess;      // +0x00
    int hasText_guess;           // +0x04
    int on_guess;                // +0x08
};

// The XML declaration of a pack file: three attributes at +0x34, +0x40 and +0x4C.
struct PackFsXmlDecl_guess {
    void EmitDecl_guess(Buffer_guess* out);

    char pad_000_guess[0x34];              // +0x00..+0x33
    PackFsXmlAttr_guess version_guess;     // +0x34
    PackFsXmlAttr_guess encoding_guess;    // +0x40
    PackFsXmlAttr_guess standalone_guess;  // +0x4C
};

// Writes one attribute as name="value" when it has text and is switched on.
static void EmitAttr_guess(Buffer_guess* out, PackFsXmlAttr_guess* attr, char* name) {
    if (attr->hasText_guess != 0 && attr->on_guess != 0) {
        out->Append_guess(name);
        AppendParsed_guess((int)attr, *out);
        out->Append_guess("\" ");
    }
}

// FUNCTION: TITANIUM 0x005DD4C0
// Writes the XML declaration with version, encoding and standalone attributes.
void PackFsXmlDecl_guess::EmitDecl_guess(Buffer_guess* out) {
    out->Append_guess("<?xml ");
    EmitAttr_guess(out, &version_guess, "version=\"");
    EmitAttr_guess(out, &encoding_guess, "encoding=\"");
    EmitAttr_guess(out, &standalone_guess, "standalone=\"");
    out->Append_guess("?>");
}

// Sentinel list head with a vtable: vptr +0x00, -1 words +0x04/+0x08, zeroed words +0x0C..+0x24, self links +0x28/+0x2C.
// EXTERNAL: TITANIUM 0x00667018 ??_7ListHeadVt_guess@@6B@
class ListHeadVt_guess : public NegPair_guess {
public:
    ListHeadVt_guess();
    virtual ~ListHeadVt_guess();
    // First node after the head, or null when the list is empty.
    ListHeadVt_guess* First_guess() {
        if (prev_guess == this) return 0;
        return prev_guess;
    }

    int f0c_guess;                  // +0x0C
    int f10_guess;                  // +0x10
    int f14_guess;                  // +0x14
    int f18_guess;                  // +0x18
    int f1c_guess;                  // +0x1C
    int f20_guess;                  // +0x20
    int f24_guess;                  // +0x24
    ListHeadVt_guess* next_guess;   // +0x28
    ListHeadVt_guess* prev_guess;   // +0x2C
};

// FUNCTION: TITANIUM 0x005DD580
// Initializes an empty list head whose forward and backward links point at itself.
ListHeadVt_guess::ListHeadVt_guess() {
    f14_guess = 0;
    f10_guess = 0;
    f18_guess = 0;
    f20_guess = 0;
    f1c_guess = 0;
    f24_guess = 0;
    f0c_guess = 0;
    prev_guess = this;
    next_guess = this;
}

// Derived from PackFsPair with no members and no vptr of its own: its destructor only runs ~PackFsPair.
struct PackFsDerived_guess : PackFsPair_guess {
    ~PackFsDerived_guess();
    PackFsDerived_guess* Delete_guess(unsigned char flags_guess);
};

// FUNCTION: TITANIUM 0x005DD5B0
// Destructor stub; the derived pair wrapper adds no members needing cleanup.
PackFsDerived_guess::~PackFsDerived_guess() {
}

// Walks the circular list backwards from this->prev, returning the first node whose
// name buffer matches the given string, or null when the walk reaches this.
// FUNCTION: TITANIUM 0x005DD5C0
// Searches the circular shared-node ring for a node whose name matches.
PackFsNode_guess* PackFsNode_guess::FindShared_guess(const char* name_guess) {
    PackFsNode_guess* cur_guess = (PackFsNode_guess*)p2c_guess;
    while (cur_guess != this) {
        bool match_guess;
        {
            KeyBuffer_guess key_guess(name_guess);
            match_guess = cur_guess->buf10_guess.Equals_guess(key_guess);
        }
        if (match_guess) {
            return cur_guess;
        }
        cur_guess = (PackFsNode_guess*)cur_guess->p2c_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005DF2D0
// Constructs a buffer holding a copy of the given C string; null yields an empty buffer.
Buffer_guess::Buffer_guess(const char* s) {
    if (s == 0) {
        size_guess = 0;
        data_guess = 0;
        unk08_guess = 0;
        return;
    }
    unsigned n = strlen(s) + 1;
    char* p = (char*)operator new(n);
    memcpy(p, s, n);
    size_guess = n;
    data_guess = p;
    unk08_guess = n - 1;
}

// Scalar deleting body: the dtor (empty, so only the base dtor runs), then operator delete when flag 1 is set.
// FUNCTION: TITANIUM 0x005DD670
// Compiler-generated deleting destructor for the derived pair wrapper object.
PackFsDerived_guess* PackFsDerived_guess::Delete_guess(unsigned char flags_guess) {
    this->PackFsPair_guess::~PackFsPair_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Base ctor 0x005DC8E0 (landed above) is reached as a call, not inlined: the same second-marker form as SetError.
class PackFsSharedArg_guess : public PackFsShared_guess {
public:
    // EXTERNAL: TITANIUM 0x005DC8E0 PackFsSharedArg_guess::PackFsSharedArg_guess
    PackFsSharedArg_guess(int arg_guess);
};

// XML document: a PackFsShared with kind 0, its text at +0x1C, error flag +0x34, code +0x38, message +0x3C,
// tab width +0x48, error line/column +0x4C/+0x50 (-1 during the ctor, then 0).
// EXTERNAL: TITANIUM 0x0064C480 ??_7XMLDoc_guess@@6B@
class XMLDoc_guess : public PackFsSharedArg_guess {
public:
    XMLDoc_guess();
    XMLDoc_guess(char* text);
    virtual ~XMLDoc_guess();

    char flag34_guess;              // +0x34
    int f38_guess;                  // +0x38
    Buffer_guess buf3c_guess;       // +0x3C
    int tab48_guess;                // +0x48
    NegPair_guess where4c_guess;    // +0x4C line, +0x50 column
};

// FUNCTION: TITANIUM 0x005DCE30
// Initializes an empty XML document with indent width 4 and no recorded error position.
XMLDoc_guess::XMLDoc_guess() : PackFsSharedArg_guess(0) {
    tab48_guess = 4;
    flag34_guess = 0;
    f38_guess = 0;
    buf3c_guess.SetStr_guess(g_emptyStr_guess);
    where4c_guess.hi_guess = 0;
    where4c_guess.lo_guess = 0;
}

// FUNCTION: TITANIUM 0x005DCEB0
// Initializes an XML document from the given source text, with indent width 4 and no error position.
XMLDoc_guess::XMLDoc_guess(char* text) : PackFsSharedArg_guess(0) {
    tab48_guess = 4;
    ((BufAt1c_guess*)this)->buf_guess.SetStr_guess(text);
    flag34_guess = 0;
    f38_guess = 0;
    buf3c_guess.SetStr_guess(g_emptyStr_guess);
    where4c_guess.hi_guess = 0;
    where4c_guess.lo_guess = 0;
}

// Base of the 0x6670A4 class (PackFsDtorA_guess): its framed dtor (0x005DC920) is not defined in this file.
class PackFsDtorBase_guess {
public:
    // EXTERNAL: TITANIUM 0x005DC8E0 PackFsDtorBase_guess::PackFsDtorBase_guess
    PackFsDtorBase_guess(int arg_guess);
    // EXTERNAL: TITANIUM 0x005DC920 PackFsDtorBase_guess::~PackFsDtorBase_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10023950 PackFsDtorBase_guess::~PackFsDtorBase_guess
    virtual ~PackFsDtorBase_guess();

    int pad04_guess[6];             // +0x04..+0x1B
    Buffer_guess buf1c_guess;       // +0x1C (data, size +0x20, unk08 +0x24)
    void* p28_guess;                // +0x28
    void* p2c_guess;                // +0x2C
    int f30_guess;                  // +0x30
};

struct TextCursor_guess;
struct PackFsErrorView_guess;

// Object with vtable 0x6670BC: a PackFsShared (0x34 bytes). The ctor calls the base with 4, then empties the
// buffer at +0x1C. Slot 3 is Parse_guess; slots 1 and 2 are placeholders.
// EXTERNAL: TITANIUM 0x006670BC ??_7PackFsDtor_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BB08C ??_7PackFsDtor_guess@@6B@
class PackFsDtor_guess : public PackFsSharedArg_guess {
public:
    PackFsDtor_guess() : PackFsSharedArg_guess(4) {
        ((BufAt1c_guess*)this)->buf_guess.SetStr_guess(g_emptyStr_guess);
    }
    PackFsDtor_guess(char* s);
    void* Delete_guess(unsigned char flags_guess);
    virtual ~PackFsDtor_guess();
    virtual void Slot1_guess() {}
    virtual void Slot2_guess() {}
    virtual char* Parse_guess(char* text, TextCursor_guess* cursor);
    // EXTERNAL: TITANIUM 0x005DE0E0 PackFsDtor_guess::IsBlank_guess
    bool IsBlank_guess();
};

// Scalar deleting dtor: the dtor call, then operator delete when flag 1 is set.
// FUNCTION: TITANIUM 0x005DD740
// Compiler-generated deleting destructor for the shared parser object.
void* PackFsDtor_guess::Delete_guess(unsigned char flags_guess) {
    this->PackFsDtor_guess::~PackFsDtor_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM 0x005DD760
// Destructor stub; the shared parser object frees nothing of its own here.
PackFsDtor_guess::~PackFsDtor_guess() {
}

// Same shape as PackFsDtor_guess with its own vtable: one slot, an empty dtor, the base dtor runs last.
// EXTERNAL: TITANIUM 0x006670A4 ??_7PackFsDtorA_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BB078 ??_7PackFsDtorA_guess@@6B@
class PackFsDtorA_guess : public PackFsDtorBase_guess {
public:
    PackFsDtorA_guess();
    void* Delete_guess(unsigned char flags_guess);
    PackFsDtorA_guess* Clone_guess();
    virtual ~PackFsDtorA_guess();
};

// FUNCTION: TITANIUM 0x005DD690
// Constructs the tag-A parser object, passing kind 2 to its base constructor.
PackFsDtorA_guess::PackFsDtorA_guess() : PackFsDtorBase_guess(2) {
}

// FUNCTION: TITANIUM 0x005DD6B0
// Compiler-generated deleting destructor for the tag-A parser object.
void* PackFsDtorA_guess::Delete_guess(unsigned char flags_guess) {
    this->PackFsDtorA_guess::~PackFsDtorA_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM 0x005DD6D0
// Destructor stub; the tag-A parser object has no members to release.
PackFsDtorA_guess::~PackFsDtorA_guess() {
}

// FUNCTION: TITANIUM 0x005DD6E0
// Constructor: stores the supplied string in the handler's +0x1C text buffer.
PackFsDtor_guess::PackFsDtor_guess(char* s) : PackFsSharedArg_guess(4) {
    ((BufAt1c_guess*)this)->buf_guess.SetStr_guess(s);
}

// Derived from PackFsSharedArg_guess: base ctor with 5 as a call, then its own vptr and nine zeroed words.
// EXTERNAL: TITANIUM 0x00667064 ??_7PackFsSharedPointerData_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BB0A0 ??_7PackFsSharedPointerData_guess@@6B@
class PackFsSharedPointerData_guess : public PackFsSharedArg_guess {
public:
    PackFsSharedPointerData_guess();
    virtual ~PackFsSharedPointerData_guess();
    void* Delete_guess(unsigned char flags_guess);
    // EXTERNAL: TITANIUM 0x005DC3D0 PackFsSharedPointerData_guess::FindError_guess
    PackFsErrorView_guess* FindError_guess();
    char* ReadDecl_guess(char* text, TextCursor_guess* cursor);
    PackFsSharedPointerData_guess* Clone_guess();

    Buffer_guess buf34_guess;      // +0x34 (data, size +0x38, unk08 +0x3C)
    Buffer_guess buf40_guess;       // +0x40 (size +0x44, unk08 +0x48)
    Buffer_guess buf4c_guess;       // +0x4C (size +0x50, unk08 +0x54)
};

// FUNCTION: TITANIUM 0x005DD770
PackFsSharedPointerData_guess::PackFsSharedPointerData_guess() : PackFsSharedArg_guess(5) {
}

// FUNCTION: TITANIUM 0x005DD7B0
// Deleting destructor: destroys the shared-pointer data handler and frees it when flagged.
void* PackFsSharedPointerData_guess::Delete_guess(unsigned char flags_guess) {
    this->PackFsSharedPointerData_guess::~PackFsSharedPointerData_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM 0x005DD7D0
PackFsSharedPointerData_guess::~PackFsSharedPointerData_guess() {
}

// Derived from PackFsShared_guess; base ctor with 3, then the derived vptr.
// EXTERNAL: TITANIUM 0x006670D4 ??_7PackFsSharedPointerData3_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BB0B4 ??_7PackFsSharedPointerData3_guess@@6B@
class PackFsSharedPointerData3_guess : public PackFsSharedArg_guess {
public:
    PackFsSharedPointerData3_guess();
    virtual ~PackFsSharedPointerData3_guess();
    void* Delete_guess(unsigned char flags_guess);
    PackFsSharedPointerData3_guess* Clone_guess();
};

// FUNCTION: TITANIUM 0x005DD880
PackFsSharedPointerData3_guess::PackFsSharedPointerData3_guess() : PackFsSharedArg_guess(3) {
}

// FUNCTION: TITANIUM 0x005DD8A0
// Deleting destructor: destroys the kind-3 shared-pointer handler and frees it when flagged.
void* PackFsSharedPointerData3_guess::Delete_guess(unsigned char flags_guess) {
    this->PackFsSharedPointerData3_guess::~PackFsSharedPointerData3_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM 0x005DD8C0
PackFsSharedPointerData3_guess::~PackFsSharedPointerData3_guess() {
}

// FUNCTION: TITANIUM 0x005DD8D0
// Deleting destructor: destroys the shared base node and frees it when flagged.
void* PackFsShared_guess::Delete_guess(unsigned char flags_guess) {
    this->PackFsShared_guess::~PackFsShared_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// XML element: the attribute list head sits at +0x34 (same shape as the node's links).
struct XMLElement_guess {
    int pad_guess[13];              // +0x00..+0x33
    PackFsNode_guess attrs_guess;   // +0x34
    const char* GetAttribute_guess(const char* name_guess);
    int GetIntAttribute_guess(const char* name_guess, int* value_guess);
};

// FUNCTION: TITANIUM 0x005DD9F0
// Looks up an XML attribute by name and yields its text value, empty when blank.
const char* XMLElement_guess::GetAttribute_guess(const char* name_guess) {
    PackFsNode_guess* attr_guess = attrs_guess.FindShared_guess(name_guess);
    if (attr_guess != 0) {
        if (attr_guess->buf1c_guess.size_guess != 0) {
            return attr_guess->buf1c_guess.data_guess;
        }
        return g_emptyStr_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005DDA20
// Parses the named XML attribute's text as an integer into the caller's value.
int XMLElement_guess::GetIntAttribute_guess(const char* name_guess, int* value_guess) {
    PackFsNode_guess* attr_guess = attrs_guess.FindShared_guess(name_guess);
    if (attr_guess == 0) {
        return 1;
    }
    return attr_guess->Parse_guess(value_guess);
}

// FUNCTION: TITANIUM 0x005DDCD0
// Clones a text handler, copying its string and +0x30 field into a fresh object.
// @early-stop: budget, structural ndiff=33, first-diff eh_state
PackFsDtorA_guess* PackFsDtorA_guess::Clone_guess() {
    PackFsDtorA_guess* p = new PackFsDtorA_guess;
    if (p == 0) {
        return 0;
    }
    p->buf1c_guess.SetStr_guess(buf1c_guess.size_guess != 0 ? buf1c_guess.data_guess : g_emptyStr_guess);
    p->f30_guess = f30_guess;
    return p;
}

// Object of 0x34 bytes: a Buffer at +0x1C (data +0x1C, size +0x20), list links at +0x28/+0x2C, int at +0x30.
struct PackFsCopy_guess {
    int pad_guess[7];            // +0x00..+0x1B
    Buffer_guess buf_guess;      // +0x1C
    void* p28_guess;             // +0x28
    void* p2c_guess;             // +0x2C
    int f30_guess;               // +0x30
    // EXTERNAL: TITANIUM 0x005DD6E0 PackFsCopy_guess::PackFsCopy_guess
    PackFsCopy_guess(const char* s);
    PackFsCopy_guess* Clone_guess();
};

// FUNCTION: TITANIUM 0x005DDD30
// Clones a copy node, duplicating its text and +0x30 field into a new object.
PackFsCopy_guess* PackFsCopy_guess::Clone_guess() {
    PackFsCopy_guess* p = new PackFsCopy_guess(g_emptyStr_guess);
    if (p == 0) {
        return 0;
    }
    char* s = buf_guess.size_guess != 0 ? buf_guess.data_guess : g_emptyStr_guess;
    p->buf_guess.SetStr_guess(s);
    p->f30_guess = f30_guess;
    return p;
}

// FUNCTION: TITANIUM 0x005DDDD0
// Clones shared-pointer data: text, +0x30 value and the three buffers at +0x34, +0x40, +0x4C.
// @early-stop: budget, structural ndiff=43, first-diff eh_state
PackFsSharedPointerData_guess* PackFsSharedPointerData_guess::Clone_guess() {
    PackFsSharedPointerData_guess* p = new PackFsSharedPointerData_guess();
    if (p == 0) {
        return 0;
    }
    Buffer_guess& src = ((BufAt1c_guess*)this)->buf_guess;
    ((BufAt1c_guess*)p)->buf_guess.SetStr_guess(src.size_guess != 0 ? src.data_guess : g_emptyStr_guess);
    p->f30_guess = f30_guess;
    p->buf34_guess.SetFrom_guess(buf34_guess);
    p->buf40_guess.SetFrom_guess(buf40_guess);
    p->buf4c_guess.SetFrom_guess(buf4c_guess);
    return p;
}

// FUNCTION: TITANIUM 0x005DDE70
// Clones kind-3 shared-pointer data; only the text and +0x30 value are copied.
// @early-stop: budget, structural ndiff=33, first-diff eh_state
PackFsSharedPointerData3_guess* PackFsSharedPointerData3_guess::Clone_guess() {
    PackFsSharedPointerData3_guess* p = new PackFsSharedPointerData3_guess();
    if (p == 0) {
        return 0;
    }
    Buffer_guess& src = ((BufAt1c_guess*)this)->buf_guess;
    ((BufAt1c_guess*)p)->buf_guess.SetStr_guess(src.size_guess != 0 ? src.data_guess : g_emptyStr_guess);
    p->f30_guess = f30_guess;
    return p;
}

// List head member: the PackFsPair layout, then the links at +0x28/+0x2C. Its dtor (0x005DD5B0) and
// Remove (0x005DC690) are landed above; named by second markers so they stay calls.
struct PackFsChildList_guess : PackFsPair_guess {
    // EXTERNAL: TITANIUM 0x005DD5B0 PackFsChildList_guess::~PackFsChildList_guess
    ~PackFsChildList_guess();
    // EXTERNAL: TITANIUM 0x005DC690 PackFsChildList_guess::Remove_guess
    void Remove_guess(ListNode_guess* n);
    ListNode_guess* next_guess;     // +0x28
    ListNode_guess* prev_guess;     // +0x2C
    ListNode_guess* First_guess() { return prev_guess == (ListNode_guess*)this ? 0 : prev_guess; }
};

// Shared object with a child list at +0x34; vtable 0x6670EC.
// EXTERNAL: TITANIUM 0x006670EC ??_7PackFsDtorB_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BB808 ??_7PackFsDtorB_guess@@6B@
class PackFsDtorB_guess : public PackFsSharedObj_guess {
public:
    virtual ~PackFsDtorB_guess();
    void* Delete_guess(unsigned char flags_guess);

    PackFsChildList_guess children_guess;  // +0x34
};

// Scalar deleting body: the dtor call, then operator delete when flag 1 is set.
// FUNCTION: TITANIUM 0x005DDED0
// Deleting destructor: destroys the child-list handler and frees it when flagged.
void* PackFsDtorB_guess::Delete_guess(unsigned char flags_guess) {
    this->PackFsDtorB_guess::~PackFsDtorB_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Unlinks and deletes every child, then the list member and the base.
// FUNCTION: TITANIUM 0x005DD960
// Destructor: removes and deletes every child in the handler's child list.
PackFsDtorB_guess::~PackFsDtorB_guess() {
    while (children_guess.First_guess() != 0) {
        ListNode_guess* n = children_guess.First_guess();
        children_guess.Remove_guess(n);
        delete (PackFsShared_guess*)n;
    }
}

// Text value at +0x1C, the 12-byte source of AssignTextCopy: text +0x00, hasText +0x04, length +0x08.
struct TextSrc1c_guess {
    const char* text_guess;         // +0x00
    int hasText_guess;              // +0x04
    int length_guess;               // +0x08
};

// Owns a heap string at +0x00, copied from a text value; the ctor and the destructor are in tu_g126.
struct OwnedTextBuf_guess {
    // EXTERNAL: TITANIUM 0x005DC310 OwnedTextBuf_guess::OwnedTextBuf_guess
    OwnedTextBuf_guess(const TextSrc1c_guess* src);
    // EXTERNAL: TITANIUM 0x005DC360 OwnedTextBuf_guess::~OwnedTextBuf_guess
    ~OwnedTextBuf_guess();

    char* ptr_guess;                // +0x00
};

// Holds the text value at +0x1C; its parser 0x005DCF40 is not defined in this file.
struct PackFsTextHolder_guess {
    int pad_guess[7];               // +0x00..+0x1B
    TextSrc1c_guess text1c_guess;   // +0x1C
    // EXTERNAL: TITANIUM 0x005DCF40 PackFsTextHolder_guess::Parse_guess
    bool Parse_guess(char* text);
    bool Check_guess();
};

// FUNCTION: TITANIUM 0x005DDC40
// Checks that the holder's stored text parses, using an owned temporary copy.
bool PackFsTextHolder_guess::Check_guess() {
    OwnedTextBuf_guess tmp(&text1c_guess);
    if (tmp.ptr_guess != 0 && Parse_guess(tmp.ptr_guess)) {
        return true;
    }
    return false;
}

// A text position: line +0x00, column +0x04.
struct TextPos_guess {
    int line_guess;      // +0x00
    int col_guess;       // +0x04
};

// Text cursor: a position at +0x00, pointer +0x08, tab width +0x0C.
struct TextCursor_guess : TextPos_guess {
    char* pos_guess;     // +0x08
    int tab_guess;       // +0x0C
    void Advance_guess(char* end);
};

// Reader error state: set flag +0x34, code +0x38, message buffer +0x3C, line +0x4C, column +0x50.
// Parse position line +0x04 / col +0x08, tab width +0x48.
struct PackFsError_guess {
    int pad00_guess;            // +0x00
    TextPos_guess where_guess;  // +0x04: line, column
    int pad0c_guess[10];        // +0x0C..+0x33
    char f34_guess;             // +0x34
    int f38_guess;              // +0x38
    Buffer_guess f3c_guess;     // +0x3C
    int tab_guess;              // +0x48
    int f4c_guess;              // +0x4C
    int f50_guess;              // +0x50
    void SetError_guess(int code, char* text, TextCursor_guess* cursor);
    // EXTERNAL: TITANIUM 0x005DE3D0 PackFsError_guess::FindItem_guess
    PackFsDtor_guess* FindItem_guess(char* text);
    // EXTERNAL: TITANIUM 0x005DC3A0 PackFsError_guess::Release_guess
    void Release_guess(PackFsDtor_guess* item);
    char* Parse_guess(char* text, TextCursor_guess* start);
};

// FUNCTION: TITANIUM 0x005DDEF0
// Advances a text cursor to the end, tracking line, column and tab stops.
void TextCursor_guess::Advance_guess(char* end) {
    int tab = tab_guess;
    if (tab < 1) return;
    int col = col_guess;
    char* p = pos_guess;
    int line = line_guess;
    while (p < end) {
        switch (*p) {
        case 0:
            return;
        case '\r':
            line++;
            col = 0;
            p++;
            if (*p == '\n') p++;
            break;
        case '\n':
            line++;
            col = 0;
            p++;
            if (*p == '\r') p++;
            break;
        case '\t':
            p++;
            col = (col / tab + 1) * tab;
            break;
        default:
            p++;
            col++;
            break;
        }
    }
    line_guess = line;
    col_guess = col;
    pos_guess = p;
}

// FUNCTION: TITANIUM 0x005DDF90
// Skips whitespace including CR and LF, stopping at the first non-blank character.
char* SkipBlanks_guess(char* p) {
    if (p == 0 || *p == 0) return 0;
    do {
        if (*p == 0) break;
        if (!isspace(*p) && *p != '\n' && *p != '\r') break;
        p++;
    } while (p != 0);
    return p;
}

// FUNCTION: TITANIUM 0x005DDFD0
// Tests whether text starts with prefix, case-insensitively unless exact is set.
char StartsWith_guess(char* text, char* prefix, char exact) {
    char c;
    if (text == 0 || (c = *text) == 0) return 0;
    int want = tolower(*prefix);
    int got = tolower(c);
    if (got == want) {
        if (exact != 0) {
            c = *text;
            while (c != 0) {
                if (*prefix == 0) return 1;
                if (*text != *prefix) break;
                c = text[1];
                text++;
                prefix++;
            }
            if (*prefix == 0) return 1;
        } else {
            c = *text;
            while (c != 0) {
                if (*prefix == 0) return 1;
                int p1 = tolower(*prefix);
                int p2 = tolower(*text);
                if (p2 != p1) break;
                c = text[1];
                text++;
                prefix++;
            }
            if (*prefix == 0) return 1;
        }
    }
    return 0;
}

// Error object as the reader calls it: SetError at 0x005DE080 is called through this marker (not inlined).
struct PackFsErrorView_guess {
    // EXTERNAL: TITANIUM 0x005DE080 PackFsErrorView_guess::SetError_guess
    void SetError_guess(int code, char* text, TextCursor_guess* cursor);
};

// Reader view of the shared object: vptr +0x00, line +0x04, column +0x08, error +0x0C,
// name buffer +0x10, value buffer +0x1C.
struct PackFsReader_guess {
    int vptr_guess;          // +0x00
    int line_guess;          // +0x04
    int col_guess;           // +0x08
    PackFsErrorView_guess* error_guess;  // +0x0C
    Buffer_guess name_guess; // +0x10
    Buffer_guess buf_guess;  // +0x1C
    int pad28_guess[3];      // +0x28..+0x33
    PackFsNode_guess head34_guess;  // +0x34, circular list head (a node)
    // EXTERNAL: TITANIUM 0x005DC3D0 PackFsReader_guess::FindError_guess
    PackFsErrorView_guess* FindError_guess();
    char* ReadTag_guess(char* text, TextCursor_guess* cursor);
    void AddShared_guess(char* name, char* value);
    char* ReadNameValue_guess(char* text, TextCursor_guess* cursor);
    int ScanValue_guess(char* text, TextCursor_guess* cursor);
    int ScanComment_guess(char* text, TextCursor_guess* cursor);
    char* ReadNodes_guess(char* text, TextCursor_guess* cursor);
    char* ReadElement_guess(char* text, TextCursor_guess* cursor);
    PackFsDtor_guess* MakeHandler_guess(char* text);
    // EXTERNAL: TITANIUM 0x005DC3A0 PackFsReader_guess::Adopt_guess
    void Adopt_guess(PackFsDtor_guess* obj);
};

// Adds a shared name/value: updates the node when the name exists, else inserts a new node at the head.
// FUNCTION: TITANIUM 0x005DDA50
// Adds a shared name/value pair, replacing the value when the name already exists.
void PackFsReader_guess::AddShared_guess(char* name, char* value) {
    PackFsNode_guess* found = head34_guess.FindShared_guess(name);
    if (found != 0) {
        found->buf1c_guess.SetStr_guess(value);
        return;
    }
    PackFsNode_guess* n = new PackFsNode_guess(name, value);
    if (n != 0) {
        head34_guess.Insert_guess(n);
        return;
    }
    PackFsErrorView_guess* err = FindError_guess();
    if (err != 0) {
        err->SetError_guess(3, 0, 0);
    }
}

// FUNCTION: TITANIUM 0x005DE6E0
// Reads an XML-style tag, advancing the cursor and buffering the tag's text.
char* PackFsReader_guess::ReadTag_guess(char* text, TextCursor_guess* cursor) {
    PackFsErrorView_guess* err = FindError_guess();
    char* p = SkipBlanks_guess(text);
    if (cursor != 0) {
        cursor->Advance_guess(p);
        line_guess = cursor->line_guess;
        col_guess = cursor->col_guess;
    }
    if (p == 0 || *p == 0 || *p != '<') {
        if (err != 0) err->SetError_guess(10, p, cursor);
        return 0;
    }
    char* q = p + 1;
    buf_guess.SetStr_guess(g_emptyStr_guess);
    for (; q != 0; ++q) {
        char c = *q;
        if (c == 0) break;
        if (c == '>') return q + 1;
        char tmp[2];
        tmp[0] = c;
        tmp[1] = 0;
        buf_guess.Append_guess(tmp);
    }
    if (q == 0 && err != 0) err->SetError_guess(10, 0, 0);
    if (*q == '>') return q + 1;
    return q;
}

// FUNCTION: TITANIUM 0x005DE080
// Records the first parse error: code, message text and line/column position.
void PackFsError_guess::SetError_guess(int code, char* text, TextCursor_guess* cursor) {
    if (f34_guess != 0) return;
    f34_guess = 1;
    f38_guess = code;
    f3c_guess.SetStr_guess(g_packFsErrorStrings_guess[code]);
    f50_guess = -1;
    f4c_guess = -1;
    if (text != 0 && cursor != 0) {
        cursor->Advance_guess(text);
        f4c_guess = cursor->line_guess;
        f50_guess = cursor->col_guess;
    }
}

// FUNCTION: TITANIUM 0x005DE120
// Appends one character to this text buffer.
Buffer_guess& Buffer_guess::AppendChar_guess(char c) {
    char s[2];
    s[0] = c;
    s[1] = 0;
    Append_guess(s);
    return *this;
}

// The shared empty string "" at eqgame 0x0063F53F (eqmain address filled in by the runner).
#define g_emptyStr_guess SUITE_ARRAY(char, 0x0063F53F, 0)

// FUNCTION: TITANIUM 0x005DE150
// Appends another text buffer's contents to this buffer.
Buffer_guess& Buffer_guess::AppendBuf_guess(const Buffer_guess& src) {
    Append_guess(src.size_guess != 0 ? src.data_guess : g_emptyStr_guess);
    return *this;
}

// Reads an identifier at `text` into `out`: a letter or '_' first, then letters, digits, '_', '-', '.'
// or ':'. Returns the address of the first character not taken, or 0 when the text starts invalid.
// FUNCTION: TITANIUM 0x005DE190
// Scans an XML-style name (letters, digits, '_', '-', '.', ':') into the output buffer.
unsigned char* ScanName_guess(unsigned char* text, Buffer_guess* out) {
    out->SetStr_guess(g_emptyStr_guess);
    if (text == 0 || *text == 0) {
        return 0;
    }
    if (!isalpha(*text) && *text != '_') {
        return 0;
    }
    while (text != 0 && *text != 0) {
        if (!isalnum(*text) && *text != '_' && *text != '-' && *text != '.' && *text != ':') {
            break;
        }
        char c[2];
        c[0] = *text;
        c[1] = 0;
        out->Append_guess(c);
        ++text;
    }
    return text;
}

// Second marker for SkipBlanks_guess: the original calls it, so the compiler must not inline its body here.
// EXTERNAL: TITANIUM 0x005DDF90 SkipBlanksCall_guess
char* SkipBlanksCall_guess(char* p);

// Parses the text from `text` on: each handler reads one item into the cursor and returns the text after it.
// FUNCTION: TITANIUM 0x005DE910
// Parses a run of directives: finds each handler, parses it, then releases it.
char* PackFsError_guess::Parse_guess(char* text, TextCursor_guess* start) {
    TextCursor_guess cur;
    f34_guess = 0;
    f38_guess = 0;
    f3c_guess.SetStr_guess(g_emptyStr_guess);
    f50_guess = 0;
    f4c_guess = 0;
    if (text == 0 || *text == 0) {
        ((PackFsErrorView_guess*)this)->SetError_guess(13, 0, 0);
        return 0;
    }
    where_guess.col_guess = -1;
    where_guess.line_guess = -1;
    if (start != 0) {
        where_guess.line_guess = start->line_guess;
        where_guess.col_guess = start->col_guess;
    } else {
        where_guess.line_guess = 0;
        where_guess.col_guess = 0;
    }
    cur.tab_guess = tab_guess;
    cur.pos_guess = text;
    cur.line_guess = where_guess.line_guess;
    cur.col_guess = where_guess.col_guess;
    where_guess = cur;
    char* p = SkipBlanksCall_guess(text);
    if (p == 0) {
        ((PackFsErrorView_guess*)this)->SetError_guess(13, 0, 0);
        return 0;
    }
    while (p != 0 && *p != 0) {
        PackFsDtor_guess* item = FindItem_guess(p);
        if (item == 0) break;
        char* next = item->Parse_guess(p, &cur);
        Release_guess(item);
        p = SkipBlanksCall_guess(next);
    }
    return p;
}

// Node of 0x34 bytes: a PackFsSharedArg_guess with its own vptr. Its ctor (0x005DD690) is outside this unit.
// EXTERNAL: TITANIUM 0x005DD690 PackFsSharedPointerDataB_guess::PackFsSharedPointerDataB_guess
class PackFsSharedPointerDataB_guess : public PackFsSharedArg_guess {
public:
    PackFsSharedPointerDataB_guess();
};

// Node of 0x64 bytes. Its ctor (0x005DD8F0) takes the text and is outside this unit.
class PackFsSharedPointerDataC_guess : public PackFsShared_guess {
public:
    // EXTERNAL: TITANIUM 0x005DD8F0 PackFsSharedPointerDataC_guess::PackFsSharedPointerDataC_guess
    PackFsSharedPointerDataC_guess(const char* text_guess);
    int tail34_guess[12];           // +0x34..+0x63, layout unknown
};

// The list head at +0x34 is built by a call to 0x005DD580 (landed above): the second-marker form.
class ListHeadVtCall_guess : public ListHeadVt_guess {
public:
    // EXTERNAL: TITANIUM 0x005DD580 ListHeadVtCall_guess::ListHeadVtCall_guess
    ListHeadVtCall_guess();
};

// Element node (0x64 bytes): a PackFsShared with kind 1, its name at +0x1C, attribute list head at +0x34.
// EXTERNAL: TITANIUM 0x006670EC ??_7PackFsElementNode_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BB808 ??_7PackFsElementNode_guess@@6B@
class PackFsElementNode_guess : public PackFsSharedArg_guess {
public:
    PackFsElementNode_guess(char* name_guess);
    virtual ~PackFsElementNode_guess();
    PackFsElementNode_guess* Clone_guess();

    ListHeadVtCall_guess list_guess;    // +0x34
};

// FUNCTION: TITANIUM 0x005DD8F0
// Constructor: stores the element name and clears its attribute and item pointers.
// @early-stop: budget, structural ndiff=4, first-diff eh_state
PackFsElementNode_guess::PackFsElementNode_guess(char* name_guess) : PackFsSharedArg_guess(1) {
    f18_guess = 0;
    f14_guess = 0;
    ((BufAt1c_guess*)this)->buf_guess.SetStr_guess(name_guess);
}

// Copies the element: name, f30, the attributes (AddShared) and the children (Add).
// FUNCTION: TITANIUM 0x005DDB20
// Deep-clones an element node: name, +0x30 value, attributes and copy items.
PackFsElementNode_guess* PackFsElementNode_guess::Clone_guess() {
    Buffer_guess& name = ((BufAt1c_guess*)this)->buf_guess;
    PackFsElementNode_guess* out = new PackFsElementNode_guess(name.size_guess != 0 ? name.data_guess : g_emptyStr_guess);
    if (out == 0) {
        return 0;
    }
    ((BufAt1c_guess*)out)->buf_guess.SetStr_guess(name.size_guess != 0 ? name.data_guess : g_emptyStr_guess);
    out->f30_guess = f30_guess;
    for (PackFsNode_guess* node = (PackFsNode_guess*)list_guess.First_guess(); node != 0; node = node->Next_guess()) {
        ((PackFsReader_guess*)out)->AddShared_guess(
            node->buf10_guess.size_guess != 0 ? node->buf10_guess.data_guess : g_emptyStr_guess,
            node->buf1c_guess.size_guess != 0 ? node->buf1c_guess.data_guess : g_emptyStr_guess);
    }
    for (PackFsCopyItem_guess* it = (PackFsCopyItem_guess*)f14_guess; it != 0; it = it->prev_guess) {
        ((PackFsCopyBlock_guess*)out)->Add_guess(it->Slot05_guess());
    }
    return out;
}

// Node for the tag at `text`, returned as a handler. Null when the text is not a tag.
// FUNCTION: TITANIUM 0x005DE3D0
// Creates the handler type matching the upcoming markup: XML declaration, named element, wrapper or fallback.
PackFsDtor_guess* PackFsReader_guess::MakeHandler_guess(char* text) {
    char* p = SkipBlanksCall_guess(text);
    if (p == 0 || *p == 0 || *p != '<') {
        return 0;
    }
    PackFsErrorView_guess* err = FindError_guess();
    p = SkipBlanksCall_guess(p);
    if (p == 0 || *p == 0) {
        return 0;
    }
    PackFsShared_guess* node = 0;
    if (StartsWith_guess(p, "<?xml", 1)) {
        node = new PackFsSharedPointerData_guess();
    } else if (isalpha(p[1]) || p[1] == '_') {
        node = new PackFsSharedPointerDataC_guess(g_emptyStr_guess);
    } else if (StartsWith_guess(p, g_wrapOpen_guess, 0)) {
        node = new PackFsSharedPointerDataB_guess();
    } else {
        node = new PackFsSharedPointerData3_guess();
    }
    if (node != 0) {
        node->f0c_guess = (int)this;
    } else if (err != 0) {
        err->SetError_guess(3, 0, 0);
    }
    return (PackFsDtor_guess*)node;
}

// Text under the scan: the string literal at 0x006549A0.
#define g_scanText_guess SUITE_ARRAY(char, 0x006549A0, 0)

// Reads text into out up to the stop string (defined below ScanValue_guess).
int __cdecl ScanInto_guess(char* text, Buffer_guess* out, bool collapse, char* stop, bool exact);

// Reads "<!--" then the text up to "-->" into the buffer; without "<!--" it sets error 11.
// FUNCTION: TITANIUM 0x005DED40
// Scans a wrapped comment, storing the text between the wrapper markers.
int PackFsReader_guess::ScanComment_guess(char* text, TextCursor_guess* cursor) {
    PackFsErrorView_guess* err = FindError_guess();
    buf_guess.SetStr_guess(g_emptyStr_guess);
    char* p = SkipBlanks_guess(text);
    if (cursor != 0) {
        cursor->Advance_guess(p);
        line_guess = cursor->line_guess;
        col_guess = cursor->col_guess;
    }
    if (!StartsWith_guess(p, g_wrapOpen_guess, 0)) {
        err->SetError_guess(11, p, cursor);
        return 0;
    }
    return ScanInto_guess(p + strlen(g_wrapOpen_guess), &buf_guess, 0, g_wrapClose_guess, 0);
}

// Reads "name = value": the name into the buffer at +0x10, the value into the one at +0x1C.
// A quoted value is scanned up to its closing quote; a bare value ends at a blank, a line end,
// '/' or '>'. Returns the first character after the value, or null after reporting error 7.
// FUNCTION: TITANIUM 0x005DEDF0
// Reads one XML name=value attribute, handling quoted or bare values and flagging malformed syntax.
char* PackFsReader_guess::ReadNameValue_guess(char* text, TextCursor_guess* cursor) {
    char* p = SkipBlanks_guess(text);
    if (p == 0 || *p == 0) {
        return 0;
    }
    if (cursor != 0) {
        cursor->Advance_guess(p);
        line_guess = cursor->line_guess;
        col_guess = cursor->col_guess;
    }
    char* nameEnd = (char*)ScanName_guess((unsigned char*)p, &name_guess);
    if (nameEnd == 0 || *nameEnd == 0) {
        if (error_guess != 0) {
            error_guess->SetError_guess(7, p, cursor);
        }
        return 0;
    }
    char* eq = SkipBlanks_guess(nameEnd);
    if (eq == 0 || *eq == 0 || *eq != '=') {
        if (error_guess != 0) {
            error_guess->SetError_guess(7, eq, cursor);
        }
        return 0;
    }
    char* value = SkipBlanks_guess(eq + 1);
    if (value == 0 || *value == 0) {
        if (error_guess != 0) {
            error_guess->SetError_guess(7, value, cursor);
        }
        return 0;
    }
    Buffer_guess* out = &buf_guess;
    if (*value == '\'') {
        value = (char*)ScanInto_guess(value + 1, out, 0, g_nodeMarkB_guess, 0);
    } else if (*value == '"') {
        value = (char*)ScanInto_guess(value + 1, out, 0, g_nodeMarkC_guess, 0);
    } else {
        out->SetStr_guess(g_emptyStr_guess);
        while (value != 0) {
            if (*value == 0) break;
            if (isspace(*value)) break;
            if (*value == '\n' || *value == '\r' || *value == '/' || *value == '>') break;
            out->AppendChar_guess(*value);
            value++;
        }
    }
    return value;
}

// Clears the value, moves the cursor to `text` and copies its line and column, then scans.
// FUNCTION: TITANIUM 0x005DEF60
// Scans an XML text value into the reader's buffer, optionally collapsing whitespace.
int PackFsReader_guess::ScanValue_guess(char* text, TextCursor_guess* cursor) {
    buf_guess.SetStr_guess(g_emptyStr_guess);
    if (cursor != 0) {
        cursor->Advance_guess(text);
        line_guess = cursor->line_guess;
        col_guess = cursor->col_guess;
    }
    int r = ScanInto_guess(text, &buf_guess, 1, g_scanText_guess, 0);
    if (r != 0) {
        return r - 1;
    }
    return 0;
}

// Whitespace-collapse switch of the token reader (only the eqgame address is known).
#define g_packFsCollapse_guess SUITE_GLOBAL(char, 0x00799778, 0)

// Scratch object the entity decoder builds: ctor stores +4, +0, +8 (the Buffer order); cleared out of line
// only on the hex path (the original runs 0x004C9C00 there and nowhere else).
struct EntityScratch_guess {
    char* data_guess;     // +0x00
    unsigned size_guess;  // +0x04
    int unk08_guess;      // +0x08
    EntityScratch_guess() { size_guess = 0; data_guess = 0; unk08_guess = 0; }
    // EXTERNAL: TITANIUM 0x004C9C00 EntityScratch_guess::Clear_guess
    void Clear_guess();
};

// Named entities: 5 entries of 12 bytes (text, length = advance, char).
struct EntityEntry_guess {
    const char* text_guess;  // +0x00
    int len_guess;           // +0x04
    char ch_guess;           // +0x08
};
#define g_entityTable_guess SUITE_ARRAY(EntityEntry_guess, 0x0079977C, 0)
#define g_entityTableEnd_guess SUITE_ARRAY(EntityEntry_guess, 0x007997B8, 0)

// Decodes one character reference or named entity at `text` into *out; returns the text after it.
// FUNCTION: TITANIUM 0x005DE220
// Decodes one XML entity, numeric &#x..; or named like &amp;, into a character.
// @early-stop: budget, structural ndiff=80, first-diff eh_state
char* ParseEntity_guess(char* text, char* out) {
    {
        EntityScratch_guess tmp;
        if (strncmp("&#x", text, 3) == 0 && text[3] != 0 && text[4] != 0 && (text[4] == ';' || text[5] == ';')) {
            *out = 0;
            if (text[4] == ';') {
                if (isalpha(text[3])) {
                    *out += (char)tolower(text[3]) - 0x57;
                } else {
                    *out += text[3] - 0x30;
                }
                text += 5;
            } else {
                if (isalpha(text[3])) {
                    *out += ((char)tolower(text[3]) - 7) * 16;
                } else {
                    *out += text[3] * 16;
                }
                if (isalpha(text[4])) {
                    *out += (char)tolower(text[4]) - 0x57;
                } else {
                    *out += text[4] - 0x30;
                }
                text += 6;
            }
            tmp.Clear_guess();
            return text;
        }
    }
    int i = 0;
    EntityEntry_guess* e = g_entityTable_guess;
    do {
        if (strncmp(e->text_guess, text, e->len_guess) == 0) {
            *out = g_entityTable_guess[i].ch_guess;
            return text + g_entityTable_guess[i].len_guess;
        }
        e++;
        i++;
    } while (e < g_entityTableEnd_guess);
    *out = *text;
    return text + 1;
}

// One character of text: an entity through ParseEntity_guess, else the character itself.
static inline char* GetChar_guess(char* p, char* value) {
    if (*p == '&') {
        return ParseEntity_guess(p, value);
    }
    *value = *p;
    return p + 1;
}

// Reads one token into out, up to the stop string, which is consumed. With collapse on (and the global
// switch set) runs of whitespace become one space. Returns the text after the stop string.
// FUNCTION: TITANIUM 0x005DE7A0
// Copies text into the buffer until a stop marker, optionally collapsing whitespace and decoding entities.
int ScanInto_guess(char* p, Buffer_guess* out, bool collapse, char* stop, bool exact) {
    out->SetStr_guess(g_emptyStr_guess);
    if (!collapse || !g_packFsCollapse_guess) {
        while (p && *p && !StartsWith_guess(p, stop, exact)) {
            char c;
            p = GetChar_guess(p, &c);
            char s[2];
            s[0] = c;
            s[1] = 0;
            out->Append_guess(s);
        }
    } else {
        bool whitespace = false;
        p = SkipBlanksCall_guess(p);
        while (p && *p && !StartsWith_guess(p, stop, exact)) {
            if (*p == '\r' || *p == '\n') {
                whitespace = true;
                ++p;
            } else if (isspace(*p)) {
                whitespace = true;
                ++p;
            } else {
                if (whitespace) {
                    char s[2];
                    s[0] = ' ';
                    s[1] = 0;
                    out->Append_guess(s);
                    whitespace = false;
                }
                char c;
                p = GetChar_guess(p, &c);
                char s[2];
                s[0] = c;
                s[1] = 0;
                out->Append_guess(s);
            }
        }
    }
    return (int)(p + strlen(stop));
}

// Attribute node of the XML declaration: vptr +0x00, NegPair (line +0x04, col +0x08), f0c, name +0x10,
// value +0x1C, null links +0x28/+0x2C. Its ctor is inline; the dtor is 0x005DC7D0 (landed in this file).
// EXTERNAL: TITANIUM 0x00667018 ??_7PackFsAttrNode_guess@@6B@
class PackFsAttrNode_guess : public NegPair_guess {
public:
    PackFsAttrNode_guess() {
        f0c_guess = 0;
        p2c_guess = 0;
        p28_guess = 0;
    }
    // EXTERNAL: TITANIUM 0x005DC7D0 PackFsAttrNode_guess::~PackFsAttrNode_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100200C0 PackFsAttrNode_guess::~PackFsAttrNode_guess
    virtual ~PackFsAttrNode_guess();
    // EXTERNAL: TITANIUM 0x005DEDF0 PackFsAttrNode_guess::ReadNameValue_guess
    char* ReadNameValue_guess(char* text, TextCursor_guess* cursor);

    int f0c_guess;                  // +0x0C
    Buffer_guess name_guess;        // +0x10
    Buffer_guess value_guess;       // +0x1C
    void* p28_guess;                // +0x28
    void* p2c_guess;                // +0x2C
};

// Reads the XML declaration "<?xml ... ?>": the line and column go to the NegPair, and the version,
// encoding and standalone values go to the three buffers. Returns the text after '>', or 0.
// FUNCTION: TITANIUM 0x005DEFC0
// Reads the <?xml ...?> declaration and stores its version, encoding and standalone attributes.
char* PackFsSharedPointerData_guess::ReadDecl_guess(char* text, TextCursor_guess* cursor) {
    char* p = SkipBlanksCall_guess(text);
    PackFsErrorView_guess* err = FindError_guess();
    if (p == 0 || *p == 0 || !StartsWith_guess(p, "<?xml", 1)) {
        if (err != 0) {
            err->SetError_guess(12, 0, 0);
        }
        return 0;
    }
    if (cursor != 0) {
        cursor->Advance_guess(p);
        lo_guess = cursor->line_guess;
        hi_guess = cursor->col_guess;
    }
    p += 5;
    buf34_guess.SetStr_guess(g_emptyStr_guess);
    buf40_guess.SetStr_guess(g_emptyStr_guess);
    buf4c_guess.SetStr_guess(g_emptyStr_guess);
    while (p != 0 && *p != 0) {
        if (*p == '>') {
            return p + 1;
        }
        p = SkipBlanksCall_guess(p);
        if (StartsWith_guess(p, "version", 1)) {
            PackFsAttrNode_guess node;
            p = node.ReadNameValue_guess(p, cursor);
            buf34_guess.SetStr_guess(node.value_guess.size_guess != 0 ? node.value_guess.data_guess : g_emptyStr_guess);
        } else if (StartsWith_guess(p, "encoding", 1)) {
            PackFsAttrNode_guess node;
            p = node.ReadNameValue_guess(p, cursor);
            buf40_guess.SetStr_guess(node.value_guess.size_guess != 0 ? node.value_guess.data_guess : g_emptyStr_guess);
        } else if (StartsWith_guess(p, "standalone", 1)) {
            PackFsAttrNode_guess node;
            p = node.ReadNameValue_guess(p, cursor);
            buf4c_guess.SetStr_guess(node.value_guess.size_guess != 0 ? node.value_guess.data_guess : g_emptyStr_guess);
        } else {
            while (p != 0) {
                char c = *p;
                if (c == 0 || c == '>' || isspace(c)) {
                    break;
                }
                p++;
            }
        }
    }
    return 0;
}

// Reads nodes from `text` until the end of the text, an end tag or an error. A `<` node goes through
// MakeHandler_guess; other text is read by a new object, which is dropped when blank.
#define g_closeTag_guess SUITE_ARRAY(char, 0x00665D78, 0)
// FUNCTION: TITANIUM 0x005DE580
// Parses child text and element nodes until the current element's closing tag, adopting non-blank nodes.
char* PackFsReader_guess::ReadNodes_guess(char* text, TextCursor_guess* cursor) {
    PackFsErrorView_guess* err = FindError_guess();
    char* p = SkipBlanksCall_guess(text);
    while (p != 0) {
        if (*p == 0) {
            return p;
        }
        if (*p != '<') {
            PackFsDtor_guess* h = new PackFsDtor_guess();
            if (h == 0) {
                if (err != 0) {
                    err->SetError_guess(3, 0, 0);
                }
                return 0;
            }
            p = h->Parse_guess(p, cursor);
            if (h->IsBlank_guess()) {
                delete h;
            } else {
                Adopt_guess(h);
            }
        } else {
            if (StartsWith_guess(p, g_closeTag_guess, 0)) {
                return p;
            }
            PackFsDtor_guess* h = MakeHandler_guess(p);
            if (h == 0) {
                return 0;
            }
            p = h->Parse_guess(p, cursor);
            Adopt_guess(h);
        }
        p = SkipBlanksCall_guess(p);
    }
    if (err != 0) {
        err->SetError_guess(6, 0, 0);
    }
    return p;
}

// Buffer built from the close-tag start: its ctor is 0x005DF2D0 and its dtor is 0x004C9C00 (both outside this unit).
struct CloseTag_guess : Buffer_guess {
    // EXTERNAL: TITANIUM 0x005DF2D0 CloseTag_guess::CloseTag_guess
    CloseTag_guess(const char* s);
    // EXTERNAL: TITANIUM 0x004C9C00 CloseTag_guess::~CloseTag_guess
    ~CloseTag_guess();
};

// The literal ">" that ends a close tag (0x00641684).
#define g_tagEnd_guess SUITE_ARRAY(char, 0x00641684, 0)

// Node created by the element reader: NegPair as a plain base (the vptr goes after the -1 pair, as in ListHeadVt),
// Buffers at +0x10 and +0x1C, null links. Same layout as PackFsNode_guess; slot 3 is the text parser.
struct TextCursor_guess;
// EXTERNAL: TITANIUM 0x00667018 ??_7PackFsNodeV_guess@@6B@
class PackFsNodeV_guess : public NegPair_guess {
public:
    PackFsNodeV_guess() : buf10_guess(), buf1c_guess() {
        f0c_guess = 0;
        p2c_guess = 0;
        p28_guess = 0;
    }
    virtual ~PackFsNodeV_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual char* ParseText_guess(char* text, TextCursor_guess* cursor);
    // EXTERNAL: TITANIUM 0x005DC160 PackFsNodeV_guess::Value_guess
    char* Value_guess() const;

    int f0c_guess;                  // +0x0C
    Buffer_guess buf10_guess;       // +0x10
    Buffer_guess buf1c_guess;       // +0x1C
    void* p28_guess;                // +0x28
    void* p2c_guess;                // +0x2C
};

// Reads one element: the start tag `<name ...>` into the name buffer, its children, then `</name>`.
// Returns the text after the end tag, or null after reporting an error.
// FUNCTION: TITANIUM 0x005DEA10
// Reads one XML element's start tag, attributes and children through its matching end tag.
// @early-stop: budget, structural ndiff=131, first-diff shape
char* PackFsReader_guess::ReadElement_guess(char* text, TextCursor_guess* cursor) {
    char* p = SkipBlanksCall_guess(text);
    PackFsErrorView_guess* err = FindError_guess();
    if (p == 0 || *p == 0) {
        if (err != 0) {
            err->SetError_guess(4, 0, 0);
        }
        return 0;
    }
    if (cursor != 0) {
        cursor->Advance_guess(p);
        line_guess = cursor->line_guess;
        col_guess = cursor->col_guess;
    }
    if (*p != '<') {
        if (err != 0) {
            err->SetError_guess(4, p, cursor);
        }
        return 0;
    }
    text = SkipBlanksCall_guess(p + 1);
    char* pc = (char*)ScanName_guess((unsigned char*)text, &buf_guess);
    if (pc == 0 || *pc == 0) {
        if (err != 0) {
            err->SetError_guess(5, text, cursor);
        }
        return 0;
    }
    CloseTag_guess closeTag(g_closeTag_guess);
    closeTag.AppendBuf_guess(buf_guess);
    closeTag.Append_guess(g_tagEnd_guess);
    while (true) {
        if (*pc == 0) {
            return pc;
        }
        text = pc;
        char* p2 = SkipBlanksCall_guess(text);
        if (p2 == 0 || *p2 == 0) {
            if (err != 0) {
                err->SetError_guess(7, text, cursor);
            }
            return 0;
        }
        if (*p2 == '/') {
            pc = p2 + 1;
            if (p2[1] == '>') {
                return p2 + 2;
            }
            if (err != 0) {
                err->SetError_guess(8, pc, cursor);
            }
            return 0;
        }
        if (*p2 == '>') {
            pc = ReadNodes_guess(p2 + 1, cursor);
            if (pc == 0 || *pc == 0) {
                return 0;
            }
            char* tagText = closeTag.size_guess != 0 ? closeTag.data_guess : g_emptyStr_guess;
            if (StartsWith_guess(pc, tagText, 0)) {
                return pc + (closeTag.size_guess != 0 ? closeTag.unk08_guess : 0);
            }
            if (err != 0) {
                err->SetError_guess(9, pc, cursor);
            }
            return 0;
        }
        PackFsNodeV_guess* node = new PackFsNodeV_guess();
        if (node == 0) {
            if (err != 0) {
                err->SetError_guess(3, text, cursor);
            }
            return 0;
        }
        node->f0c_guess = (int)err;
        text = p2;
        pc = node->ParseText_guess(text, cursor);
        if (pc == 0 || *pc == 0) {
            if (err != 0) {
                err->SetError_guess(4, text, cursor);
            }
            delete node;
            return 0;
        }
        const char* name = node->buf10_guess.size_guess != 0 ? node->buf10_guess.data_guess : g_emptyStr_guess;
        PackFsNode_guess* found = head34_guess.FindShared_guess(name);
        if (found != 0) {
            found->buf1c_guess.SetStr_guess(node->Value_guess());
            delete node;
            return 0;
        }
        head34_guess.Insert_guess((PackFsNode_guess*)node);
    }
}

// FUNCTION: TITANIUM 0x005DF4A0
// Appends at most len characters of a string to the buffer, growing its storage as needed.
void Buffer_guess::AppendN_guess(const char* str, int len) {
    char* new_string;
    unsigned new_alloc, new_size, size_suffix;

    size_suffix = strlen(str);
    if (len < (int)size_suffix)
        size_suffix = len;
    if (!size_suffix)
        return;

    new_size = (size_guess ? unk08_guess : 0) + size_suffix + 1;
    if (new_size > size_guess) {
        new_alloc = new_size * 2;
        new_string = (char*)operator new(new_alloc);
        new_string[0] = 0;
        if (size_guess && data_guess)
            memcpy(new_string, data_guess, (size_guess ? unk08_guess : 0));
        memcpy(new_string + (size_guess ? unk08_guess : 0), str, size_suffix);
        if (size_guess && data_guess)
            operator delete(data_guess);
        data_guess = new_string;
        size_guess = new_alloc;
    } else {
        memcpy(data_guess + (size_guess ? unk08_guess : 0), str, size_suffix);
    }
    unk08_guess = new_size - 1;
    data_guess[unk08_guess] = 0;
}

// FUNCTION: TITANIUM 0x005DF5C0
// Appends a null-terminated string to the buffer, growing its storage as needed.
void Buffer_guess::Append_guess(char* s) {
    unsigned len = strlen(s);
    unsigned need = (size_guess ? unk08_guess : 0) + len + 1;
    if (need > size_guess) {
        char* p = (char*)operator new(need * 2);
        *p = 0;
        if (size_guess != 0 && data_guess != 0) {
            memcpy(p, data_guess, unk08_guess + 1);
        }
        memcpy(p + (size_guess ? unk08_guess : 0), s, strlen(s) + 1);
        if (size_guess != 0 && data_guess != 0) {
            operator delete(data_guess);
        }
        data_guess = p;
        size_guess = need * 2;
        unk08_guess = need - 1;
        return;
    }
    memcpy(data_guess + (size_guess ? unk08_guess : 0), s, strlen(s) + 1);
    unk08_guess = need - 1;
}

// Same VA as the Equals_guess marker the callers use; defined here under its own name so they keep the call.
// FUNCTION: TITANIUM 0x005DF720
// Tests whether two buffers hold the same non-empty string.
bool Buffer_guess::Equal_guess(const Buffer_guess& o) const {
    if (size_guess != 0 && o.size_guess != 0) {
        return strcmp(data_guess, o.data_guess) == 0;
    }
    return false;
}

// Same VA as the Find_guess marker the callers use; defined here under its own name so they keep the call.
// FUNCTION: TITANIUM 0x005DF6D0
// Searches the buffer for a character, beginning at a given offset.
int Buffer_guess::FindChar_guess(int c, int start) {
    unsigned len = 0;
    if (size_guess != 0) {
        len = unk08_guess;
    }
    if ((unsigned)start >= len) return -1;
    char* p = data_guess + start;
    char cur = *p;
    while (cur != 0) {
        if (cur == (char)c) return p - data_guess;
        ++p;
        cur = *p;
    }
    return -1;
}

// Record line "%d<sep>text": id at +0, text pointer at +4.
struct IdText_guess {
    int id_guess;        // +0x00
    char* text_guess;    // +0x04
    bool Read_guess(FILE* fp, int unk_guess);
};

// FUNCTION: TITANIUM 0x005DF790
// Reads one numeric id and its text from a single line of a data file.
bool IdText_guess::Read_guess(FILE* fp, int unk_guess) {
    char line[4196];
    char name[4196];
    fgets(line, 0x1063, fp);
    int n = sscanf(line, "%d%*c%[^\n", &id_guess, name);
    operator delete(text_guess);
    text_guess = (char*)operator new(strlen(name) + 1);
    strcpy(text_guess, name);
    return n != 2;
}

// Text markers of the element output (eqmain addresses filled in by the runner).
#define g_elemOpen_guess SUITE_ARRAY(char, 0x006549A0, 0)
#define g_elemSpace_guess SUITE_ARRAY(char, 0x0063FE10, 0)
#define g_elemSep_guess SUITE_ARRAY(char, 0x00641684, 0)
#define g_elemEnd_guess SUITE_ARRAY(char, 0x00665D78, 0)
#define g_elemEmpty_guess SUITE_ARRAY(char, 0x00667048, 0)

// An attribute that writes itself through vtable slot 2; links at +0x28 (prev) and +0x2C (next).
class PackFsEmitAttr_guess {
public:
    virtual void Slot0_guess();                    // +0x00
    virtual void Slot1_guess();                    // +0x04
    virtual void Emit_guess(Buffer_guess* out);    // +0x08
    char pad_guess[0x24];                          // +0x04..+0x27
    PackFsEmitAttr_guess* prev_guess;              // +0x28
    PackFsEmitAttr_guess* next_guess;              // +0x2C

    // EXTERNAL: TITANIUM 0x005DC470 PackFsEmitAttr_guess::Next_guess
    PackFsEmitAttr_guess* Next_guess();
};

// Tree node: first child +0x14, name +0x1C/+0x20, sibling links +0x28/+0x2C; slot 2 writes it.
class PackFsTreeNode_guess {
public:
    virtual void Slot0_guess();                    // +0x00
    virtual void Slot1_guess();                    // +0x04
    virtual void Emit_guess(Buffer_guess* out);    // +0x08
    char pad04_guess[0x10];                        // +0x04..+0x13
    PackFsTreeNode_guess* chain_guess;             // +0x14
    char pad18_guess[0x04];                        // +0x18..+0x1B
    char* text_guess;                              // +0x1C
    int hasText_guess;                             // +0x20
    char pad24_guess[0x04];                        // +0x24..+0x27
    PackFsTreeNode_guess* prev_guess;              // +0x28
    PackFsTreeNode_guess* next_guess;              // +0x2C
    int f30_guess;                                 // +0x30
};

// Element: a tree node with its attribute list sentinel at +0x34 (its next link at +0x60).
class PackFsElement_guess : public PackFsTreeNode_guess {
public:
    virtual void Emit_guess(Buffer_guess* out);

    PackFsEmitAttr_guess head_guess;    // +0x34
};

// FUNCTION: TITANIUM 0x005DCD40
// Writes one XML element, its attributes and children into the output buffer as markup.
// @early-stop: budget, diff ndiff=4, first-diff order_only
void PackFsElement_guess::Emit_guess(Buffer_guess* out) {
    out->Append_guess(g_elemOpen_guess);
    out->Append_guess(hasText_guess != 0 ? text_guess : g_emptyStr_guess);
    PackFsEmitAttr_guess* n = head_guess.next_guess;
    if (n != &head_guess) {
        while (n != 0) {
            out->Append_guess(g_elemSpace_guess);
            n->Emit_guess(out);
            n = n->Next_guess();
        }
    }
    if (chain_guess != 0) {
        out->Append_guess(g_elemSep_guess);
        for (PackFsTreeNode_guess* m = chain_guess; m != 0; m = m->next_guess) {
            m->Emit_guess(out);
        }
        out->Append_guess(g_elemEnd_guess);
        out->Append_guess(hasText_guess != 0 ? text_guess : g_emptyStr_guess);
        out->Append_guess(g_elemSep_guess);
        return;
    }
    out->Append_guess(g_elemEmpty_guess);
}

// The element name format "<%s" (0x0066704C).
#define g_tagFormat_guess SUITE_ARRAY(char, 0x0066704C, 0)

// Dump view of a node: slot 1 writes it to a file at a depth; kind +0x10, sibling +0x2C.
class PackFsDumpNode_guess {
public:
    virtual void Slot0_guess();                         // +0x00
    virtual void Dump_guess(FILE* file, int depth);     // +0x04
    char pad04_guess[0x0C];                             // +0x04..+0x0F
    int kind_guess;                                     // +0x10
    PackFsDumpNode_guess* first_guess;                  // +0x14
    PackFsDumpNode_guess* last_guess;                   // +0x18
    char* text_guess;                                   // +0x1C
    int hasText_guess;                                  // +0x20
    char pad24_guess[0x08];                             // +0x24..+0x2B
    PackFsDumpNode_guess* next_guess;                   // +0x2C
    int f30_guess;                                      // +0x30

    // EXTERNAL: TITANIUM 0x005DC470 PackFsDumpNode_guess::Next_guess
    PackFsDumpNode_guess* Next_guess();
};

// Element: attribute list sentinel node at +0x34 (its next link at +0x60).
class PackFsDumpElement_guess : public PackFsDumpNode_guess {
public:
    virtual void Dump_guess(FILE* file, int depth);

    PackFsDumpNode_guess head_guess;    // +0x34
};

// FUNCTION: TITANIUM 0x005DCBE0
// Writes an indented, human-readable XML form of one element and its children to a file.
// @early-stop: budget, diff ndiff=6, first-diff shape
void PackFsDumpElement_guess::Dump_guess(FILE* file, int depth) {
    int i;
    for (i = depth; i > 0; --i) {
        fprintf(file, "    ");
    }
    fprintf(file, g_tagFormat_guess, hasText_guess != 0 ? text_guess : g_emptyStr_guess);
    PackFsDumpNode_guess* n = head_guess.next_guess;
    if (n != &head_guess) {
        while (n != 0) {
            fprintf(file, " ");
            n->Dump_guess(file, depth);
            n = n->Next_guess();
        }
    }
    if (first_guess == 0) {
        fprintf(file, " />");
        return;
    }
    if (first_guess != last_guess || first_guess->kind_guess != 4) {
        fprintf(file, ">");
        for (PackFsDumpNode_guess* m = first_guess; m != 0; m = m->next_guess) {
            if (m == 0 || m->kind_guess != 4) {
                fprintf(file, "\n");
            }
            m->Dump_guess(file, depth + 1);
        }
        fprintf(file, "\n");
        for (i = depth; i > 0; --i) {
            fprintf(file, "    ");
        }
        fprintf(file, "</%s>", hasText_guess != 0 ? text_guess : g_emptyStr_guess);
    } else {
        fprintf(file, ">");
        first_guess->Dump_guess(file, depth + 1);
        fprintf(file, "</%s>", hasText_guess != 0 ? text_guess : g_emptyStr_guess);
    }
}
