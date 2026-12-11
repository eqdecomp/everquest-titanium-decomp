// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 126 (TU map).
#include "suite/suite.h"

// The empty string at eqgame 0x0063F53F (eqmain address filled in by the runner).
#define g_emptyTextRef_guess SUITE_ARRAY(char, 0x0063F53F, 0)

// Text holder: vtable eqgame 0x00666FB4 (the runner adds the eqmain twin).
// EXTERNAL: TITANIUM 0x00666FB4 ??_7TextRef_guess@@6B@
struct SuiteTextSink_guess;

class TextRef_guess
{
public:
    virtual ~TextRef_guess();
    const char* Get_guess() const;
    int Parse_guess(int* out) const;
    void Dump_guess(FILE* file, int indent) const;
    void DumpComment_guess(FILE* file, int indent) const;
    void Emit_guess(SuiteTextSink_guess* out) const;

private:
    char pad_004_guess[0x18];
    const char* text_guess;     // 0x1C
    int hasText_guess;          // 0x20
};

// FUNCTION: TITANIUM 0x005DC130
// Empty destructor: a text reference owns no storage, so nothing is released.
TextRef_guess::~TextRef_guess()
{
}

// FUNCTION: TITANIUM 0x005DC140
// GENERATED: TextRef_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM 0x005DC160
// Returns the reference's stored text, or a shared empty string when it has none.
const char* TextRef_guess::Get_guess() const
{
    if (hasText_guess != 0)
        return text_guess;
    return g_emptyTextRef_guess;
}

// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* p);
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
void* operator new(size_t n);

// A text value (12 bytes): a pointer, a has-text flag, and a length.
struct SuiteTextSrc_guess
{
    const char* text_guess;             // +0
    int hasText_guess;                  // +4
    int length_guess;                   // +8
};

// Owns a heap buffer at +0; its destructor frees it.
class SuiteOwnedPtr_guess
{
public:
    ~SuiteOwnedPtr_guess();
    SuiteOwnedPtr_guess& AssignTextCopy_guess(const SuiteTextSrc_guess* src);

    char* ptr_guess;                    // 0x00
};

// A list node: vtable at 0, owner 0x0C, prev 0x28, next 0x2C.
struct SuiteChainNode_guess
{
    virtual ~SuiteChainNode_guess();    // slot 0: scalar deleting destructor
    virtual void Slot01_guess(FILE* file, int arg);  // slot 1: dump (+0x04)
    virtual void Visit_guess(int arg);  // slot 2 (+0x08)

    char pad_004_guess[0x08];
    void* owner_guess;                  // 0x0C
    int done_guess;                     // 0x10: a walk stops at 1
    char pad_014_guess[0x14];
    SuiteChainNode_guess* prev_guess;   // 0x28
    SuiteChainNode_guess* next_guess;   // 0x2C
};

// The chain: head 0x14, tail 0x18.
struct SuiteChain_guess
{
    void Clear_guess();
    void Append_guess(SuiteChainNode_guess* item);
    void Walk_guess(int arg);
    void Dump_guess(FILE* file, int arg);

    char pad_000_guess[0x14];
    SuiteChainNode_guess* head_guess;   // 0x14
    SuiteChainNode_guess* tail_guess;   // 0x18
};

// Two chains: head/tail at 0x14/0x18, and two more pointers at 0x20/0x24.
struct SuiteChainPair_guess
{
    char pad_000_guess[0x14];
    SuiteChainNode_guess* head_guess;   // 0x14
    SuiteChainNode_guess* tail_guess;   // 0x18
    char pad_01c_guess[0x04];
    void* a20_guess;                    // 0x20
    void* a24_guess;                    // 0x24
};

// Holds a pair pointer at 0x2C.
struct SuiteHolder_guess
{
    SuiteChainPair_guess* Get_guess();

    char pad_000_guess[0x2C];
    SuiteChainPair_guess* pair_guess;   // 0x2C
};

// A link with next at 0x0C and a flag at 0x10 (not a chain node).
struct SuiteLink_guess
{
    SuiteLink_guess* Find_guess();

    char pad_000_guess[0x0C];
    SuiteLink_guess* next_guess;        // 0x0C
    int flag_guess;                     // 0x10
};

// A text value (12 bytes): pointer, hasText flag, and a second flag.
struct XmlAttr_guess
{
    const char* Get_guess() const
    {
        if (hasText_guess != 0)
            return text_guess;
        return g_emptyTextRef_guess;
    }

    const char* text_guess;             // +0
    int hasText_guess;                  // +4
    int on_guess;                       // +8
};

// The XML declaration: three attributes at 0x34, 0x40 and 0x4C.
struct XmlDecl_guess
{
    void Dump_guess(FILE* file, int arg);

    char pad_000_guess[0x34];
    XmlAttr_guess version_guess;        // 0x34
    XmlAttr_guess encoding_guess;       // 0x40
    XmlAttr_guess standalone_guess;     // 0x4C
};

// A string sink: Write (0x005DF5C0) and WriteN (0x005DF4A0), both out of line.
struct SuiteTextSink_guess
{
    // EXTERNAL: TITANIUM 0x005DF5C0 SuiteTextSink_guess::Write_guess
    void Write_guess(const char* text);
    // EXTERNAL: TITANIUM 0x005DF4A0 SuiteTextSink_guess::WriteN_guess
    void WriteN_guess(const char* text, int len);
};

// The entity table: a text pointer and its length, 12-byte records from 0x0079977C.
struct XmlEntity_guess
{
    const char* text_guess;
    int len_guess;
    char chr_guess;
};
#define g_entity_guess SUITE_ARRAY(XmlEntity_guess, 0x0079977C, 0)

// A string view used by the escaper (TinyXML-style length/c_str).
struct XmlStr_guess
{
    int length() const { return hasText_guess ? length_guess : 0; }
    const char* c_str() const { return hasText_guess ? text_guess : g_emptyTextRef_guess; }
    const char& operator[](int i) const { return text_guess[i]; }

    const char* text_guess;             // +0
    int hasText_guess;                  // +4
    int length_guess;                   // +8
};

// FUNCTION: TITANIUM 0x005DC180
// Serializes text to an XML sink, escaping markup characters and control bytes as entities.
void XmlPutString_guess(const XmlStr_guess& str, SuiteTextSink_guess* outString)
{
    int i = 0;
    while (i < str.length())
    {
        int c = str[i];

        if (c == '&'
            && i < str.length() - 2
            && str[i + 1] == '#'
            && str[i + 2] == 'x')
        {
            // hex character reference: pass through unchanged
            while (i < str.length())
            {
                outString->WriteN_guess(str.c_str() + i, 1);
                ++i;
                if (str[i] == ';')
                    break;
            }
        }
        else if (c == '&')
        {
            outString->WriteN_guess(g_entity_guess[0].text_guess, g_entity_guess[0].len_guess);
            ++i;
        }
        else if (c == '<')
        {
            outString->WriteN_guess(g_entity_guess[1].text_guess, g_entity_guess[1].len_guess);
            ++i;
        }
        else if (c == '>')
        {
            outString->WriteN_guess(g_entity_guess[2].text_guess, g_entity_guess[2].len_guess);
            ++i;
        }
        else if (c == '\"')
        {
            outString->WriteN_guess(g_entity_guess[3].text_guess, g_entity_guess[3].len_guess);
            ++i;
        }
        else if (c == '\'')
        {
            outString->WriteN_guess(g_entity_guess[4].text_guess, g_entity_guess[4].len_guess);
            ++i;
        }
        else if (c < 32 || c > 126)
        {
            int buf[8];                 // 32 bytes of text; an int array keeps the /GS cookie out
            sprintf((char*)buf, "&#x%02X;", (unsigned)(c & 0xff));
            outString->WriteN_guess((char*)buf, strlen((char*)buf));
            ++i;
        }
        else
        {
            char realc = (char)c;
            outString->WriteN_guess(&realc, 1);
            ++i;
        }
    }
}

// FUNCTION: TITANIUM 0x005DC310
// Stores a private, owned copy of another object's text.
SuiteOwnedPtr_guess& SuiteOwnedPtr_guess::AssignTextCopy_guess(const SuiteTextSrc_guess* src)
{
    int len = src->hasText_guess != 0 ? src->length_guess : 0;
    ptr_guess = (char*)operator new(len + 1);
    if (ptr_guess != 0)
    {
        const char* s = src->hasText_guess != 0 ? src->text_guess : g_emptyTextRef_guess;
        char* d = ptr_guess;
        char c;
        do
        {
            c = *s;
            s++;
            *d = c;
            d++;
        } while (c != '\0');
    }
    return *this;
}

// FUNCTION: TITANIUM 0x005DC360
// Releases the text buffer owned by this pointer wrapper.
SuiteOwnedPtr_guess::~SuiteOwnedPtr_guess()
{
    delete ptr_guess;
}

// FUNCTION: TITANIUM 0x005DC370
// Destroys every node in the chain and leaves the chain empty.
void SuiteChain_guess::Clear_guess()
{
    SuiteChainNode_guess* node = head_guess;
    while (node != 0)
    {
        SuiteChainNode_guess* cur = node;
        node = cur->next_guess;
        delete cur;
    }
    head_guess = 0;
    tail_guess = 0;
}

// FUNCTION: TITANIUM 0x005DC3A0
// Adds a node at the chain's tail and records the chain as its owner.
void SuiteChain_guess::Append_guess(SuiteChainNode_guess* item)
{
    item->owner_guess = this;
    item->prev_guess = tail_guess;
    item->next_guess = 0;
    if (tail_guess != 0)
    {
        tail_guess->next_guess = item;
        tail_guess = item;
        return;
    }
    head_guess = item;
    tail_guess = item;
}

// FUNCTION: TITANIUM 0x005DC3D0
// Returns the first link whose flag is clear, or null when none is.
SuiteLink_guess* SuiteLink_guess::Find_guess()
{
    SuiteLink_guess* p = this;
    while (p != 0)
    {
        if (p->flag_guess == 0)
            return p->flag_guess != 0 ? 0 : p;
        p = p->next_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005DC400
// Writes a dump of every node in the chain, in order, to the given file.
void SuiteChain_guess::Dump_guess(FILE* file, int arg)
{
    for (SuiteChainNode_guess* node = head_guess; node != 0; node = node->next_guess)
    {
        node->Slot01_guess(file, arg);
        fprintf(file, "\n");
    }
}

// FUNCTION: TITANIUM 0x005DC440
// Visits the chain's nodes in order, stopping early when a node reports completion.
void SuiteChain_guess::Walk_guess(int arg)
{
    SuiteChainNode_guess* node = head_guess;
    while (node != 0)
    {
        node->Visit_guess(arg);
        if (node->done_guess == 1)
            break;
        node = node->next_guess;
    }
}

// FUNCTION: TITANIUM 0x005DC470
// Returns the holder's chain pair when its list endpoints or two auxiliary pointers are set.
SuiteChainPair_guess* SuiteHolder_guess::Get_guess()
{
    SuiteChainPair_guess* p = pair_guess;
    if (p->a20_guess != 0 && p->a24_guess != 0)
        return p;
    if (p->head_guess != 0 && p->tail_guess != 0)
        return p;
    return 0;
}

// FUNCTION: TITANIUM 0x005DC4A0
// Reads the reference's text as a decimal integer.
int TextRef_guess::Parse_guess(int* out) const
{
    return sscanf(Get_guess(), "%d", out) != 1 ? 2 : 0;
}

// FUNCTION: TITANIUM 0x005DC4D0
// Writes the reference's text as an indented XML comment into the dump file.
void TextRef_guess::DumpComment_guess(FILE* file, int indent) const
{
    for (int i = indent; i > 0; i--)
        fputs("    ", file);
    fprintf(file, "<!--%s-->", Get_guess());
}

// FUNCTION: TITANIUM 0x005DC520
// Writes an XML declaration containing whichever of version, encoding and standalone are present.
void XmlDecl_guess::Dump_guess(FILE* file, int arg)
{
    fprintf(file, "<?xml ");
    if (version_guess.hasText_guess != 0 && version_guess.on_guess != 0)
        fprintf(file, "version=\"%s\" ", version_guess.Get_guess());
    if (encoding_guess.hasText_guess != 0 && encoding_guess.on_guess != 0)
        fprintf(file, "encoding=\"%s\" ", encoding_guess.Get_guess());
    if (standalone_guess.hasText_guess != 0 && standalone_guess.on_guess != 0)
        fprintf(file, "standalone=\"%s\" ", standalone_guess.Get_guess());
    fprintf(file, "?>");
}

// FUNCTION: TITANIUM 0x005DC5E0
// Writes the reference's plain text, indented, into the dump file.
void TextRef_guess::Dump_guess(FILE* file, int indent) const
{
    for (int i = indent; i > 0; i--)
        fprintf(file, "    ");
    fprintf(file, "%s", hasText_guess != 0 ? text_guess : g_emptyTextRef_guess);
}

// FUNCTION: TITANIUM 0x005DC630
// Serializes the reference's text to a text sink, wrapped in the suite's fixed delimiters.
void TextRef_guess::Emit_guess(SuiteTextSink_guess* out) const
{
    out->Write_guess(SUITE_ARRAY(char, 0x006549A0, 0));
    out->Write_guess(hasText_guess != 0 ? text_guess : g_emptyTextRef_guess);
    out->Write_guess(SUITE_ARRAY(char, 0x00641684, 0));
}
