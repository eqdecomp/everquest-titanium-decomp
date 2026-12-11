// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 49 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* One row of the token-name table: name at +0x00, token value at +0x04. */
struct XmlTokenRow_guess {
    char* name_guess;           // 0x00
    unsigned int token_guess;   // 0x04
};

#define s_xmlTokenNames_guess SUITE_ARRAY(XmlTokenRow_guess, 0x007994A0, 0x100D5630)

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* memory);

/* An XML file loaded whole: FILE* at +0x00, the buffer at +0x04, its size (BOM excluded) at +0x08. */
struct CXFileXML_guess {
    FILE* file_guess;          // 0x00
    char* buffer_guess;        // 0x04
    long size_guess;           // 0x08

    bool LoadXmlFile_guess(const char* name_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1006F6F0
// FUNCTION: TITANIUM 0x005C0E90
// Opens an XML file and loads its entire contents into memory, skipping a UTF-8 BOM.
bool CXFileXML_guess::LoadXmlFile_guess(const char* name_guess)
{
    char bom_guess[3];
    if (file_guess != 0) {
        fclose(file_guess);
        file_guess = 0;
    }
    if (buffer_guess != 0) {
        operator delete(buffer_guess);
        buffer_guess = 0;
    }
    file_guess = fopen(name_guess, SUITE_ARRAY(const char, 0x00642424, 0x100C13B0));
    if (file_guess == 0) {
        return false;
    } else {
        if (fseek(file_guess, 0, SEEK_END) != 0)
            return false;
        size_guess = ftell(file_guess);
        if (fseek(file_guess, 0, SEEK_SET) != 0)
            return false;
        fread(bom_guess, 1, 3, file_guess);
        if (bom_guess[0] == (char)0xEF && bom_guess[1] == (char)0xBB && bom_guess[2] == (char)0xBF)
            size_guess -= 3;
        else
            fseek(file_guess, 0, SEEK_SET);
        buffer_guess = (char*)operator new(size_guess);
        if (buffer_guess == 0)
            return false;
        bool ok_guess = fread(buffer_guess, 1, size_guess, file_guess) == size_guess;
        return ok_guess;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1006F7F0
// FUNCTION: TITANIUM 0x005C0F90
// Returns the printable name of an XML token id, or TKxmlNULL*** when the id is unknown.
char* __fastcall XmlTokenName_guess(unsigned int token_guess)
{
    int i_guess = 0;
    while (s_xmlTokenNames_guess[i_guess].name_guess != 0) {
        if (s_xmlTokenNames_guess[i_guess].token_guess == token_guess)
            return s_xmlTokenNames_guess[i_guess].name_guess;
        ++i_guess;
    }
    return "TKxmlNULL***";
}

/* Token source (0x28 bytes, tu_051): pushed-back char at +0x19 (0 = none), text at +0x1C, length at +0x20,
   read position at +0x24. */
class TokenSource_guess
{
public:
    unsigned char pad_guess[0x19];   // +0x00 .. +0x18
    char unget_guess;                // +0x19
    unsigned char pad1_guess[2];     // +0x1A .. +0x1B
    char* text_guess;                // +0x1C
    int length_guess;                // +0x20
    int pos_guess;                   // +0x24

    bool ReadEntity_guess(char* out);
};

/* The name being built: a CXStr (4 bytes); its append and compare are out-of-line members the original calls. */
struct NameStr_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043670 NameStr_guess::AppendChar_guess
    // EXTERNAL: TITANIUM 0x00572060 NameStr_guess::AppendChar_guess
    void AppendChar_guess(char c);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 NameStr_guess::Compare_guess
    // EXTERNAL: TITANIUM 0x00572860 NameStr_guess::Compare_guess
    int Compare_guess(const char* name);
};

/* One row of the entity table: name at +0x00, the character at +0x04. */
struct XmlEntityRow_guess {
    char* name_guess;                // 0x00
    char value_guess;                // 0x04
    char pad_guess[3];               // 0x05 .. 0x07
};

#define s_xmlEntities_guess SUITE_ARRAY(XmlEntityRow_guess, 0x00799540, 0x100D56D0)

/* An XML document in memory: the current line at +0x14, the owned text at
   +0x1C, its length at +0x20 and the read position at +0x24. */
struct XmlText_guess {
    int pad00_guess[5];             // 0x00..0x13
    int line_guess;                 // 0x14
    int pad18_guess;                // 0x18
    char* buffer_guess;             // 0x1C
    unsigned int length_guess;      // 0x20
    unsigned int position_guess;    // 0x24

    bool SetData_guess(const char* data, unsigned int length);
};

// FUNCTION: TITANIUM_EQMAIN 0x1006F830
// @early-stop: tiebreak, structural ndiff=13, first-diff shape
// FUNCTION: TITANIUM 0x005C0FD0
// Replaces the parser's text buffer with a copy of data, resetting position, line and length.
bool XmlText_guess::SetData_guess(const char* data, unsigned int length)
{
    if (buffer_guess != 0)
        operator delete(buffer_guess);
    char* text_guess = (char*)operator new(length + 1);
    buffer_guess = text_guess;
    if (text_guess != 0) {
        memcpy(text_guess, data, length);
        buffer_guess[length] = 0;
        length_guess = length;
        position_guess = 0;
        line_guess = 0;
        return true;
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006F8A0
// @early-stop: budget, structural ndiff=5, first-diff shape
// FUNCTION: TITANIUM 0x005C1060
// Consumes an XML entity name through its ';' and writes the mapped character to out; false if unknown.
bool TokenSource_guess::ReadEntity_guess(char* out)
{
    NameStr_guess name_guess;
    int state_guess = 0;
    while (state_guess >= 0) {
        char c_guess;
        if (unget_guess != 0) {
            c_guess = unget_guess;
            unget_guess = 0;
        } else if (pos_guess < length_guess) {
            c_guess = text_guess[pos_guess];
            pos_guess++;
        } else {
            c_guess = 0;
        }
        switch (state_guess) {
        case 0:
            if (c_guess == 0 || c_guess == ';')
                return false;
            name_guess.AppendChar_guess(c_guess);
            state_guess = 1;
            break;
        case 1:
            if (c_guess == 0)
                return false;
            if (c_guess == ';') {
                for (int i_guess = 0; s_xmlEntities_guess[i_guess].name_guess != 0; i_guess++) {
                    if (name_guess.Compare_guess(s_xmlEntities_guess[i_guess].name_guess)) {
                        *out = s_xmlEntities_guess[i_guess].value_guess;
                        return true;
                    }
                }
                return false;
            }
            name_guess.AppendChar_guess(c_guess);
            break;
        }
    }
    return false;
}
