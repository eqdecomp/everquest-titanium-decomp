// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 106 (TU map).
#include "suite/suite.h"

// EXTERNAL: TITANIUM 0x00574310 CopyBuffer_guess
void __cdecl CopyBuffer_guess(char* destination_guess, const char* source_guess, unsigned int size_guess);

// EXTERNAL: TITANIUM 0x005FF700 DupString_guess
// EXTERNAL: TITANIUM_EQMAIN 0x10022CA0 DupString_guess
char* DupString_guess(const char* text_guess);

// EXTERNAL: TITANIUM 0x00574680 UTF16_convertToUTF8_guess
int UTF16_convertToUTF8_guess(const wchar_t* src_guess, char* dst_guess, int count_guess);

// EXTERNAL: TITANIUM 0x00613450 fgetws
wchar_t* fgetws(wchar_t* buffer_guess, int count_guess, FILE* stream_guess);

/* A text file reader: the open handle at 0x00, the line buffer at 0x04 (64 KiB), its pointer at 0x10004,
   the unicode flag at 0x10008. */
struct TextFileReader
{
    FILE* handle_guess;             // 0x00
    char line_guess[0x10000];       // 0x04
    char* line_ptr_guess;           // 0x10004
    bool unicode_guess;             // 0x10008
    ~TextFileReader();
    bool IsOpen_guess();
    void ReadLine_guess(char* buffer_guess, unsigned int size_guess);
    int Advance_guess();
};

// FUNCTION: TITANIUM 0x00576C50
// Closes the reader's text file when the reader is destroyed.
TextFileReader::~TextFileReader()
{
    if (handle_guess != 0)
        fclose(handle_guess);
}

// FUNCTION: TITANIUM 0x00576C60
// Reads the next line into line_guess (wide files are converted); returns its length, -1 if not readable.
int TextFileReader::Advance_guess()
{
    int buffer_guess[0x20000 / 4];      // int array: no /GS cookie
    FILE* file_guess = handle_guess;
    wchar_t* wide_guess = (wchar_t*)buffer_guess;
    line_ptr_guess = line_guess;
    line_guess[0] = 0;
    if (file_guess == 0 || (file_guess->_flag & 0x10) != 0)
        return -1;
    if (unicode_guess) {
        wide_guess[0] = 0;
        fgetws(wide_guess, 0x10000, file_guess);
        UTF16_convertToUTF8_guess(wide_guess, line_guess, 0x10000);
    } else {
        fgets(line_guess, 0x10000, file_guess);
    }
    char* end_guess = line_guess;
    char* start_guess = end_guess + 1;
    char c_guess;
    do {
        c_guess = *end_guess;
        end_guess++;
    } while (c_guess != 0);
    return end_guess - start_guess;
}

// FUNCTION: TITANIUM 0x00576CF0
// Copies the reader's current line into a caller-supplied buffer.
void TextFileReader::ReadLine_guess(char* buffer_guess, unsigned int size_guess)
{
    CopyBuffer_guess(buffer_guess, line_guess, size_guess);
}

// FUNCTION: TITANIUM 0x00576D10
// Reports whether the reader currently has a text file open.
bool TextFileReader::IsOpen_guess()
{
    return handle_guess != 0;
}

// FUNCTION: TITANIUM 0x00576D20
// Copies one field from *cursor into buffer, stops at delim or line end.
int ReadField_guess(char* buffer_guess, int size_guess, char** cursor_guess, char delim_guess)
{
    char* end = buffer_guess + size_guess - 1;
    char* src = *cursor_guess;
    char c = *src;
    char* dst = buffer_guess;
    while (c != 0 && c != '\n' && c != '\r' && c != delim_guess)
    {
        if (dst != end)
            *dst++ = c;
        c = *++src;
    }
    *dst = 0;
    if (*src == delim_guess)
        ++src;
    *cursor_guess = src;
    return dst - buffer_guess;
}

// FUNCTION: TITANIUM 0x00576D80
// Parses the next delimited field as an integer value.
int ReadIntField_guess(char** cursor_guess, int delim_guess)
{
    int buffer_guess[0x200 / 4];    // int array: no /GS cookie
    char* text_guess = (char*)buffer_guess;
    text_guess[0] = 0;
    ReadField_guess(text_guess, 0x200, cursor_guess, delim_guess);
    return atoi(text_guess);
}

// FUNCTION: TITANIUM 0x00576DC0
// Parses the next delimited field as a floating-point value.
double ReadDoubleField_guess(char** cursor_guess, int delim_guess)
{
    int buffer_guess[0x200 / 4];
    char* text_guess = (char*)buffer_guess;
    text_guess[0] = 0;
    ReadField_guess(text_guess, 0x200, cursor_guess, delim_guess);
    return atof(text_guess);
}

// FUNCTION: TITANIUM 0x00576E00
// Parses the next delimited field as a string value.
char* ReadStringField_guess(char** cursor_guess, int delim_guess)
{
    int buffer_guess[0x2000 / 4];
    char* text_guess = (char*)buffer_guess;
    ReadField_guess(text_guess, 0x2000, cursor_guess, delim_guess);
    return DupString_guess(text_guess);
}

// FUNCTION: TITANIUM 0x00576E40
// Tests whether a character is an English vowel, in either case.
int IsVowel_guess(char c)
{
    if (c != 'a' && c != 'A' && c != 'e' && c != 'E' && c != 'i' &&
        c != 'I' && c != 'o' && c != 'O' && c != 'u' && c != 'U')
        return false;
    return true;
}
