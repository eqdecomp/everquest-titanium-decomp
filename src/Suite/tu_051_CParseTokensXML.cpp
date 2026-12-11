// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 51 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z

class TokenSource_guess;

// Token name for the error text. The token comes in ECX (defined in tu_049 as XmlTokenName_guess).
// EXTERNAL: TITANIUM_EQMAIN 0x1006F7F0 XmlTokenName_guess
// EXTERNAL: TITANIUM 0x005C0F90 XmlTokenName_guess
char* __fastcall XmlTokenName_guess(unsigned int token);

// Formats into a CXStr: out, format, then the values.
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format_guess
// EXTERNAL: TITANIUM 0x005738B0 Format_guess
void Format_guess(CXStr* out_guess, const char* format_guess, ...);

// Token source, 0x28 bytes. The out-of-line ctor (tu_050's XmlTokSource_guess ctor) builds it.
class TokenSource_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10070120 TokenSource_guess::TokenSource_guess
    // EXTERNAL: TITANIUM 0x005C18E0 TokenSource_guess::TokenSource_guess
    TokenSource_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1006F9E0 TokenSource_guess::Peek_guess
    // EXTERNAL: TITANIUM 0x005C11A0 TokenSource_guess::Peek_guess
    int Peek_guess();
    // Reads the text buffer and length; a buffer at +0x1C is freed here.
    // EXTERNAL: TITANIUM_EQMAIN 0x1006F830 TokenSource_guess::Init_guess
    // EXTERNAL: TITANIUM 0x005C0FD0 TokenSource_guess::Init_guess
    bool Init_guess(char* data, int length);

    unsigned char pad_guess[0x28];   // the whole object
};

// Reader state for the file: FILE* at 0x00, buffer at 0x04, length at 0x08. Its dtor is inline.
class XmlFileBuf_guess
{
public:
    XmlFileBuf_guess() { buf_guess = 0; file_guess = 0; }
    // EXTERNAL: TITANIUM_EQMAIN 0x1006F6F0 XmlFileBuf_guess::Open_guess
    // EXTERNAL: TITANIUM 0x005C0E90 XmlFileBuf_guess::Open_guess
    bool Open_guess(const char* name);
    ~XmlFileBuf_guess()
    {
        delete[] buf_guess;
        if (file_guess != 0) {
            fclose(file_guess);
        }
    }

    FILE* file_guess;    // 0x00
    char* buf_guess;     // 0x04
    int len_guess;       // 0x08
};

// Parser state. Token source at 0x00, error flag at 0x04, error text at 0x08, source name at 0x28.
class CParseTokensXML
{
public:
    // Varargs member: this is the first stack argument.
    // EXTERNAL: TITANIUM_EQMAIN 0x10070000 CParseTokensXML::Error_guess
    // EXTERNAL: TITANIUM 0x005C17C0 CParseTokensXML::Error_guess
    void Error_guess(const char* fmt, ...);
    bool StartFileBased(const CXStr& name);
    bool Accept(int token);

    TokenSource_guess* source;        // 0x00
    bool failed;                      // 0x04
    CXStr error_guess;                // 0x08
    unsigned char pad0c_guess[0x1C];  // 0x0C
    CXStr name_guess;                 // 0x28
};

// FUNCTION: TITANIUM_EQMAIN 0x100701F0
// FUNCTION: TITANIUM 0x005C19B0
// Loads a named UI XML file into a fresh token source, remembering its name and any open/read error.
bool CParseTokensXML::StartFileBased(const CXStr& name)
{
    bool ok = false;
    {
        XmlFileBuf_guess file_guess;
        if (file_guess.Open_guess(name)) {
            name_guess = name;
            source = new TokenSource_guess;
            if (source == 0) {
                ok = false;
            } else {
                ok = source->Init_guess(file_guess.buf_guess, file_guess.len_guess);
            }
        } else {
            Format_guess(&error_guess, "Couldn't open or read %s", (char*)name);
        }
    }
    return ok;
}

// FUNCTION: TITANIUM_EQMAIN 0x100702F0
// FUNCTION: TITANIUM 0x005C1AB0
// Checks the next UI XML token is the expected one, otherwise reports a parse error naming the expected token.
bool CParseTokensXML::Accept(int token)
{
    if (!failed) {
        if (source->Peek_guess() != token) {
            Error_guess("Expecting %s", XmlTokenName_guess(token));
        }
    }
    return !failed;
}
