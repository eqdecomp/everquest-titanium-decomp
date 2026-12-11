// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 123 (TU map).
#include "suite/suite.h"
#include <stdlib.h>
#include "suite/CXStr.h"

// The CXStr at +0x04 of the token base.
struct XmlTokText_guess : CXStr
{
    // EXTERNAL: TITANIUM 0x00572040 XmlTokText_guess::Reserve_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10043650 XmlTokText_guess::Reserve_guess
    void Reserve_guess(int size);
    // EXTERNAL: TITANIUM 0x00572860 XmlTokText_guess::Matches_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 XmlTokText_guess::Matches_guess
    int Matches_guess(const char* text) const;
    // EXTERNAL: TITANIUM 0x005735F0 XmlTokText_guess::Trim_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10044D00 XmlTokText_guess::Trim_guess
    void Trim_guess(int ch);
    using CXStr::operator=;
};

// Token base, 0x14 bytes: type at +0x00, text at +0x04.
class XmlTokBase_guess
{
public:
    int type_guess;                 // 0x00
    XmlTokText_guess text_guess;    // 0x04
    int field08_guess;              // 0x08
    int field0c_guess;              // 0x0C
    union {
        int field10_guess;          // 0x10
        float number_guess;         // 0x10 as the number value
    };
};

// Token source, 0x28 bytes.
class XmlTokSource_guess : public XmlTokBase_guess
{
public:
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
    // EXTERNAL: TITANIUM 0x005C1060 XmlTokSource_guess::ParseEntity_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1006F8A0 XmlTokSource_guess::ParseEntity_guess
    bool ParseEntity_guess(char& ch);

    int field14_guess;              // 0x14
    char flag18_guess;              // 0x18
    char flag19_guess;              // 0x19
    char* buffer1c_guess;           // 0x1C
    int field20_guess;              // 0x20
    int field24_guess;              // 0x24
};

// FUNCTION: TITANIUM 0x005C11A0
// Splits XML UI markup into tokens: tags, text, entities, numbers and ON/OFF booleans, trimming tag text.
int XmlTokSource_guess::NextToken()
{
    char entity_guess;
    char ch;
    int dots;
    int words_guess[2048];    // 8 KB of text as ints: no /GS cookie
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
