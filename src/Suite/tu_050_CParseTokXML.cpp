// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 50 (TU map).
#include "suite/suite.h"
#include <stdarg.h>
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// The CXStr at +0x04 of the token base, with the one member call the ctors make on it.
struct XmlTokText_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043650 XmlTokText_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x00572040 XmlTokText_guess::Reserve_guess
    void Reserve_guess(int size);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 XmlTokText_guess::Matches_guess
    // EXTERNAL: TITANIUM 0x00572860 XmlTokText_guess::Matches_guess
    int Matches_guess(const char* text) const;
    // EXTERNAL: TITANIUM_EQMAIN 0x10044D00 XmlTokText_guess::Trim_guess
    // EXTERNAL: TITANIUM 0x005735F0 XmlTokText_guess::Trim_guess
    void Trim_guess(int ch);
    using CXStr::operator=;
};

// Token base, 0x14 bytes: type at +0x00, text at +0x04.
class XmlTokBase_guess
{
public:
    XmlTokBase_guess();

    int type_guess;                 // 0x00
    XmlTokText_guess text_guess;    // 0x04
    int field08_guess;              // 0x08
    int field0c_guess;              // 0x0C
    union {
        int field10_guess;          // 0x10
        float number_guess;         // 0x10 as the number value
    };
};

// Token source, 0x28 bytes: base plus flags, a buffer at +0x1C and two ints.
class XmlTokSource_guess : public XmlTokBase_guess
{
public:
    XmlTokSource_guess();
    ~XmlTokSource_guess();
    int NextToken();
    char NextChar_guess()
    {
        char ch = flag19_guess;
        if (ch) {
            flag19_guess = 0;
            return ch;
        }
        if (field24_guess < field20_guess) {
            return buffer1c_guess[field24_guess++];
        }
        return 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x1006F8A0 XmlTokSource_guess::ParseEntity_guess
    // EXTERNAL: TITANIUM 0x005C1060 XmlTokSource_guess::ParseEntity_guess
    bool ParseEntity_guess(char& ch);

    int field14_guess;              // 0x14
    char flag18_guess;              // 0x18
    char flag19_guess;              // 0x19
    char* buffer1c_guess;           // 0x1C
    int field20_guess;              // 0x20
    int field24_guess;              // 0x24
};

// Formats into a CXStr: out, format, then the values.
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format_guess
// EXTERNAL: TITANIUM 0x005738B0 Format_guess
void Format_guess(CXStr* out_guess, const char* format_guess, ...);

// CXStr with one member at 0x10044320 (not in the shared header); the callee takes a CXStr by reference.
struct CXStrAppend050_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 CXStrAppend050_guess::Append_guess
    // EXTERNAL: TITANIUM 0x00572C10 CXStrAppend050_guess::Append_guess
    void Append_guess(const CXStr& x_guess);
};

// Parser state. Token source at 0x00, error flag at 0x04, error text at 0x08, source name at 0x28.
class CParseTokensXML
{
public:
    // Varargs member: this is the first stack argument.
    void Error_guess(const char* fmt, ...);

    XmlTokSource_guess* source;         // 0x00
    bool failed;                        // 0x04
    CXStrAppend050_guess errors;        // 0x08
    unsigned char pad0c_guess[0x1C];    // 0x0C
    CXStr name_guess;                   // 0x28
};

// FUNCTION: TITANIUM_EQMAIN 0x1006F9E0
// Reads and classifies the next XML token: tags, text, entities, numbers and booleans.
int XmlTokSource_guess::NextToken()
{
    char entity_guess;
    char ch;
    int dots;
    int words_guess[2048];    // 8 KB of text as ints: no /GS cookie (Error_guess convention)
    char* text = (char*)words_guess;
    int state = 0;
    char* out = text;
    bool trim = false;

    if (flag18_guess) {
        flag18_guess = 0;
        return type_guess;
    }
    dots = 0;
    type_guess = 0;

    while (state != 99) {
        entity_guess = ch = NextChar_guess();
        if (ch == '\n') {
            field14_guess++;
            entity_guess = ch = ' ';
        } else if (ch == '\r' || ch == '\t') {
            entity_guess = ch = ' ';
        }

        switch (state) {
        case 0:
            text_guess.Reserve_guess(0x1f);
            switch (ch) {
            case 0:
                type_guess = 0x11;
                state = 99;
                break;
            case ' ':
                break;
            case '>':
                type_guess = 3;
                state = 0x16;
                break;
            case '"':
                type_guess = 0xb;
                state = 3;
                break;
            case '?':
                *out++ = ch;
                state = 0x18;
                break;
            case '/':
                *out++ = ch;
                state = 0x17;
                break;
            case '<':
                *out++ = ch;
                state = 10;
                break;
            case '=':
                *out++ = ch;
                type_guess = 10;
                state = 99;
                break;
            case ':':
                *out++ = ch;
                type_guess = 8;
                state = 99;
                break;
            case '0': case '1': case '2': case '3': case '4':
            case '5': case '6': case '7': case '8': case '9':
                *out++ = ch;
                dots = 0;
                state = 2;
                break;
            default:
                if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
                    *out++ = ch;
                    state = 1;
                } else {
                    *out++ = ch;
                    type_guess = 0;
                    state = 99;
                }
                break;
            }
            break;
        case 10:
            if (ch == '/') {
                *out++ = '/';
                type_guess = 2;
                state = 99;
            } else if (ch == '?') {
                *out++ = '?';
                type_guess = 6;
                state = 99;
            } else if (ch == '!') {
                *out++ = ch;
                state = 0xb;
            } else {
                flag19_guess = ch;
                type_guess = 1;
                state = 99;
            }
            break;
        case 0xb:
            if (ch == '-') {
                *out++ = ch;
                state = 0xc;
            } else {
                *out++ = ch;
                type_guess = 0;
                state = 99;
            }
            break;
        case 0xc:
            if (ch == '-') {
                text_guess.Reserve_guess(0x1f);
                out = text;
                state = 0xd;
            } else {
                type_guess = 0;
                state = 99;
            }
            break;
        case 0xd:
            if (ch == '-') {
                type_guess = 5;
                state = 0x14;
            } else {
                *out++ = ch;
            }
            break;
        case 0x14:
            if (ch == '-') {
                state = 0x15;
            } else {
                *out++ = '-';
                flag19_guess = ch;
                state = 0xd;
            }
            break;
        case 0x15:
            type_guess = ch == '>' ? 5 : 0;
            state = 99;
            break;
        case 0x17:
            if (ch == '>') {
                *out++ = ch;
                type_guess = 4;
            } else {
                type_guess = 0;
            }
            state = 99;
            break;
        case 0x18:
            if (ch == '>') {
                *out++ = ch;
                type_guess = 7;
            } else {
                *out++ = ch;
                type_guess = 0;
            }
            state = 99;
            break;
        case 0x16:
            if (ch == 0) {
                flag19_guess = 0;
                type_guess = 3;
                trim = true;
                state = 99;
            } else if (ch == '&') {
                if (ParseEntity_guess(entity_guess)) {
                    *out++ = entity_guess;
                } else {
                    type_guess = 0;
                    state = 99;
                }
            } else if (ch == '<') {
                flag19_guess = '<';
                type_guess = 3;
                trim = true;
                state = 99;
            } else {
                *out++ = ch;
            }
            break;
        case 3:
            if (ch == '"') {
                type_guess = 0xb;
                state = 99;
            } else if (ch == 0) {
                type_guess = 0x11;
                state = 99;
            } else if (ch == '&') {
                if (ParseEntity_guess(entity_guess)) {
                    *out++ = entity_guess;
                } else {
                    type_guess = 0;
                    state = 99;
                }
            } else {
                *out++ = ch;
            }
            break;
        case 1:
            switch (ch) {
            case '\t': case '\n': case '(': case ')': case '*': case '+': case ',': case '-':
            case '/': case ':': case ';': case '<': case '=': case '>': case '[': case ']':
            case '{': case '}':
                flag19_guess = ch;
            case 0:
            case ' ':
                type_guess = 9;
                *out = 0;
                text_guess = text;
                if (text_guess.Matches_guess("ON") || text_guess.Matches_guess("TRUE")
                    || text_guess.Matches_guess("true")) {
                    type_guess = 0xc;
                    field0c_guess = 1;
                } else if (text_guess.Matches_guess("OFF") || text_guess.Matches_guess("FALSE")
                    || text_guess.Matches_guess("false")) {
                    type_guess = 0xc;
                    field0c_guess = 0;
                }
                state = 99;
                break;
            default:
                *out++ = ch;
                break;
            }
            break;
        case 2:
            switch (ch) {
            case '.':
                dots++;
            case '0': case '1': case '2': case '3': case '4':
            case '5': case '6': case '7': case '8': case '9':
                *out++ = ch;
                break;
            case '+': case '-': case 'E': case 'e':
                dots++;
                *out++ = ch;
                break;
            default:
                flag19_guess = ch;
                *out = 0;
                type_guess = dots > 0 ? 0xd : 0xe;
                text_guess = text;
                float value;
                if (type_guess == 0xd) {
                    value = (float)atof(text_guess);
                } else {
                    dots = atoi(text_guess);
                    value = (float)dots;
                    field08_guess = dots;
                }
                number_guess = value;
                state = 99;
                break;
            }
            break;
        }
    }
    *out = 0;
    text_guess = text;
    if (trim) {
        text_guess.Trim_guess(' ');
    }
    return type_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10070000
// FUNCTION: TITANIUM 0x005C17C0
// Marks the XML parse failed and appends a formatted error with line number and source name.
void CParseTokensXML::Error_guess(const char* fmt, ...)
{
    if (!failed) {
        failed = true;
    }
    int words_guess[128];    // 512 bytes of text as ints: no /GS cookie (tu_058 convention)
    char* buf_guess = (char*)words_guess;
    va_list args_guess;
    va_start(args_guess, fmt);
    vsprintf(buf_guess, fmt, args_guess);
    CXStr msg_guess;
    int line_guess = source->field14_guess + 1;
    Format_guess(&msg_guess, "[Line:%d Source:%s] %s", line_guess, (char*)name_guess, buf_guess);
    errors.Append_guess(msg_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100700D0
// FUNCTION: TITANIUM 0x005C1890
// Initializes a parsed token's type, text buffer and numeric value fields.
XmlTokBase_guess::XmlTokBase_guess()
{
    type_guess = 0;
    text_guess.Reserve_guess(0x1f);
    field08_guess = 0;
    field0c_guess = 0;
    field10_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10070120
// FUNCTION: TITANIUM 0x005C18E0
// Initializes a tokenizer source's line counter, lookahead flags and buffer position.
XmlTokSource_guess::XmlTokSource_guess()
{
    field14_guess = 0;
    text_guess.Reserve_guess(0x1f);
    flag19_guess = 0;
    flag18_guess = 0;
    buffer1c_guess = 0;
    field24_guess = 0;
    field20_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10070180
// FUNCTION: TITANIUM 0x005C1940
// Releases the character buffer owned by the tokenizer source.
XmlTokSource_guess::~XmlTokSource_guess()
{
    if (buffer1c_guess != 0) {
        delete buffer1c_guess;
    }
}
