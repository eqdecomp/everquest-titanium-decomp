// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 9 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

/* CXStr character accessors: the header has the layout and lifecycle; these three are thin readers. */
struct CXStrReader_guess : CXStr
{
    char GetChar(int index_guess) const;
    unsigned short GetUnicode(int index_guess) const;
    int GetEncoding() const;
    int ToInt_guess() const;
    long long GetInt64_guess() const;
    bool Find_guess(char c_guess, int* pos_guess) const;
    bool FindLast_guess(char c_guess, int* pos_guess) const;
    bool FindFrom_guess(int c_guess, int* out_guess) const;
    bool FindChar_guess(int c_guess, int* pos_guess);
    void Realloc_guess();
    unsigned short SetUnicode_guess(int index_guess, int ch_guess);
    void ToUpper_guess();
    void ToLower_guess();
    void AppendCrlf_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10043670 CXStrReader_guess::AppendChar_guess
    // EXTERNAL: TITANIUM 0x00572060 CXStrReader_guess::AppendChar_guess
    void AppendChar_guess(char c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrReader_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrReader_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    void AppendWide_guess(unsigned short c_guess);
    void InsertChar_guess(int pos_guess, char ch_guess);
    void TrimRight_guess(char c_guess);
    void TrimLeft_guess(char c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044A80 CXStrReader_guess::CopySelf_guess
    // EXTERNAL: TITANIUM 0x00573370 CXStrReader_guess::CopySelf_guess
    void CopySelf_guess(int count_guess, int mask_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10042A30
// FUNCTION: TITANIUM 0x00571590
// Reads the single-byte character at an index from UI text; 0 when outside the string.
// @early-stop: budget, diff ndiff=1, first-diff shape
char CXStrReader_guess::GetChar(int index_guess) const
{
    if (Ptr != 0 && index_guess >= 0 && index_guess < Ptr->length)
    {
        if (Ptr->encoding == 0)
            return Ptr->text[index_guess];
        if (Ptr->encoding == 1)
        {
            short wc_guess = ((const short*)Ptr->text)[index_guess];
            if ((char)wc_guess >= 0)
                return (char)wc_guess;
            return -1;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10042A70
// FUNCTION: TITANIUM 0x005715D0
// Reads the Unicode code unit at an index from UI text, substituting U+FFFD for invalid bytes.
unsigned short CXStrReader_guess::GetUnicode(int index_guess) const
{
    if (Ptr != 0 && index_guess >= 0 && index_guess < Ptr->length)
    {
        if (Ptr->encoding == 1)
            return ((const unsigned short*)Ptr->text)[index_guess];
        if (Ptr->encoding == 0)
        {
            char c_guess = Ptr->text[index_guess];
            if (c_guess & 0x80)
                return 0xFFFD;
            return c_guess;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10042AC0
// FUNCTION: TITANIUM 0x00571620
// Reports whether a UI string uses narrow or wide characters; 0 when empty.
int CXStrReader_guess::GetEncoding() const
{
    if (Ptr == 0)
        return 0;
    return Ptr->encoding;
}

// FUNCTION: TITANIUM_EQMAIN 0x10042AD0
// FUNCTION: TITANIUM 0x00571630
// Reads a leading signed decimal integer from UI text; 0 when no number is present.
int CXStrReader_guess::ToInt_guess() const
{
    int value_guess = 0;
    int sign_guess = 1;
    if (Ptr != 0) {
        if (Ptr->encoding == 0) {
            char ch_guess = Ptr->text[0];
            const char* ptr_guess = Ptr->text;
            bool minus_guess = false;
            while (ch_guess != 0) {
                if (ch_guess != ' ') {
                    ch_guess = *ptr_guess;
                    while (ch_guess != 0) {
                        if (ch_guess >= '0') break;
                        if (ch_guess <= '9') break;
                        if (ch_guess == '-') { minus_guess = true; break; }
                        if (ch_guess == '+') break;
                        ch_guess = ptr_guess[1];
                        ptr_guess++;
                    }
                    break;
                }
                ch_guess = ptr_guess[1];
                ptr_guess++;
            }
            if (minus_guess) {
                sign_guess = -1;
                ptr_guess++;
            }
            else {
                ch_guess = *ptr_guess;
                if (ch_guess == '-') {
                    sign_guess = -1;
                    ptr_guess++;
                }
                else if (ch_guess == '+') {
                    ptr_guess++;
                }
            }
            ch_guess = *ptr_guess;
            while (ch_guess >= '0' && ch_guess <= '9') {
                value_guess = (ch_guess - '0') + value_guess * 10;
                ch_guess = *++ptr_guess;
            }
        }
        else if (Ptr->encoding == 1) {
            wchar_t ch_guess = ((const wchar_t*)Ptr->text)[0];
            const wchar_t* ptr_guess = (const wchar_t*)Ptr->text;
            bool minus_guess = false;
            while (ch_guess != 0) {
                if (ch_guess != ' ') {
                    ch_guess = *ptr_guess;
                    while (ch_guess != 0) {
                        if (ch_guess >= '0') break;
                        if (ch_guess <= '9') break;
                        if (ch_guess == '-') { minus_guess = true; break; }
                        if (ch_guess == '+') break;
                        ch_guess = ptr_guess[1];
                        ptr_guess++;
                    }
                    break;
                }
                ch_guess = ptr_guess[1];
                ptr_guess++;
            }
            if (minus_guess) {
                sign_guess = -1;
                ptr_guess++;
            }
            else {
                ch_guess = *ptr_guess;
                if (ch_guess == '-') {
                    sign_guess = -1;
                    ptr_guess++;
                }
                else if (ch_guess == '+') {
                    ptr_guess++;
                }
            }
            ch_guess = *ptr_guess;
            while (ch_guess >= '0' && ch_guess <= '9') {
                value_guess = (ch_guess - '0') + value_guess * 10;
                ch_guess = *++ptr_guess;
            }
        }
    }
    return sign_guess * value_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10042C00
// Reads a leading signed 64-bit decimal integer from UI text for large numeric settings.
long long CXStrReader_guess::GetInt64_guess() const
{
    long long value_guess = 0;
    long long sign_guess = 1;
    if (Ptr != 0) {
        if (Ptr->encoding == 0) {
            const char* p_guess = Ptr->text;
            while (*p_guess != 0) {
                if (*p_guess != ' ') {
                    while (*p_guess != 0) {
                        if (*p_guess >= '0' || *p_guess <= '9') break;
                        if (*p_guess == '-') break;
                        if (*p_guess == '+') break;
                        p_guess++;
                    }
                    break;
                }
                p_guess++;
            }
            if (*p_guess == '-') {
                sign_guess = -1;
                p_guess++;
            }
            else if (*p_guess == '+') {
                p_guess++;
            }
            char d_guess = *p_guess;
            while (d_guess >= '0' && d_guess <= '9') {
                value_guess = value_guess * 10 + d_guess - '0';
                d_guess = *++p_guess;
            }
        }
        else if (Ptr->encoding == 1) {
            const unsigned short* w_guess = (const unsigned short*)Ptr->text;
            while (*w_guess != 0) {
                if (*w_guess != ' ') {
                    while (*w_guess != 0) {
                        if (*w_guess >= '0' || *w_guess <= '9') break;
                        if (*w_guess == '-') break;
                        if (*w_guess == '+') break;
                        w_guess++;
                    }
                    break;
                }
                w_guess++;
            }
            if (*w_guess == '-') {
                sign_guess = -1;
                w_guess++;
            }
            else if (*w_guess == '+') {
                w_guess++;
            }
            unsigned short y_guess = *w_guess;
            while (y_guess >= '0' && y_guess <= '9') {
                value_guess = value_guess * 10 + y_guess - '0';
                y_guess = *++w_guess;
            }
        }
    }
    return sign_guess * value_guess;
}

// EXTERNAL: TITANIUM 0x006131A0 _wcsrchr
wchar_t* __cdecl _wcsrchr(wchar_t* str_guess, wchar_t ch_guess);

// FUNCTION: TITANIUM 0x00571760
// Finds the last occurrence of an ASCII character and reports its position.
bool CXStrReader_guess::FindLast_guess(char c_guess, int* pos_guess) const
{
    if (Ptr != 0 && (c_guess & 0x80) == 0) {
        if (Ptr->encoding == 0) {
            char* hit_guess = strrchr(Ptr->text, c_guess);
            if (hit_guess != 0) {
                *pos_guess = hit_guess - Ptr->text;
                return true;
            }
        }
        else if (Ptr->encoding == 1) {
            wchar_t* hit_guess = _wcsrchr((wchar_t*)Ptr->text, c_guess);
            if (hit_guess != 0) {
                *pos_guess = hit_guess - (wchar_t*)Ptr->text;
                return true;
            }
        }
    }
    return false;
}

// EXTERNAL: TITANIUM_EQMAIN 0x1009B93D _wcschr
// EXTERNAL: TITANIUM 0x006131D0 _wcschr
wchar_t* __cdecl _wcschr(wchar_t* str_guess, wchar_t ch_guess);

// FUNCTION: TITANIUM_EQMAIN 0x10042DA0
// FUNCTION: TITANIUM 0x005717E0
// Finds an ASCII character at or after the caller's starting position and reports where.
bool CXStrReader_guess::Find_guess(char c_guess, int* pos_guess) const {
    if (Ptr != 0 && (c_guess & 0x80) == 0) {
        if (Ptr->encoding == 0) {
            char* hit_guess = strchr(Ptr->text + *pos_guess, c_guess);
            if (hit_guess != 0) {
                *pos_guess = hit_guess - Ptr->text;
                return true;
            }
        }
        else if (Ptr->encoding == 1) {
            wchar_t* hit_guess = _wcschr((wchar_t*)Ptr->text + *pos_guess, c_guess);
            if (hit_guess != 0) {
                *pos_guess = hit_guess - (wchar_t*)Ptr->text;
                return true;
            }
        }
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x10043990
// FUNCTION: TITANIUM 0x00572380
// Finds the first occurrence of an ASCII character from the start and reports its position.
bool CXStrReader_guess::FindFrom_guess(int c_guess, int* out_guess) const
{
    int pos_guess = 0;
    bool found_guess = Find_guess(c_guess, &pos_guess);
    *out_guess = pos_guess;
    return found_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x100439C0
// FUNCTION: TITANIUM 0x005723B0
// Finds a character, including non-ASCII, in UI text and reports its first position.
bool CXStrReader_guess::FindChar_guess(int c_guess, int* pos_guess)
{
    if (Ptr != 0)
    {
        if (Ptr->encoding == 0)
        {
            if ((c_guess & 0xff80) != 0)
            {
                AllocRep_guess(Ptr->length + 1, 1);
                if (Ptr != 0)
                {
                    wchar_t* hit_guess = _wcschr((wchar_t*)Ptr->text, c_guess);
                    if (hit_guess != 0)
                    {
                        *pos_guess = hit_guess - (wchar_t*)Ptr->text;
                        return true;
                    }
                }
            }
            else
            {
                char* hit_guess = strchr(Ptr->text, (char)c_guess);
                if (hit_guess != 0)
                {
                    *pos_guess = hit_guess - Ptr->text;
                    return true;
                }
            }
        }
        else if (Ptr->encoding == 1)
        {
            wchar_t* hit_guess = _wcschr((wchar_t*)Ptr->text, c_guess);
            if (hit_guess != 0)
            {
                *pos_guess = hit_guess - (wchar_t*)Ptr->text;
                return true;
            }
        }
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x10042E20
// FUNCTION: TITANIUM 0x00571860
// Decodes UTF-8 UI text into a UTF-16 buffer for the wide-string paths.
// @early-stop: budget, structural ndiff=28, first-diff shape
int __cdecl Utf8ToUtf16_guess(const char* src_guess, unsigned short* dst_guess, int len_guess)
{
    if (src_guess == 0)
        return -2;
    if (dst_guess == 0)
        return -2;
    if (len_guess <= 0)
        return -2;
    unsigned short* p_guess = dst_guess;
    unsigned short* end_guess = dst_guess + len_guess - 1;
    for (;;)
    {
        for (;;)
        {
            if (p_guess > end_guess)
                return -1;
            char a_guess = *src_guess;
            if (a_guess == 0)
            {
                *p_guess++ = 0;
                if (p_guess > end_guess)
                    return -1;
                return p_guess - dst_guess - 1;
            }
            if (a_guess < 0)
                break;
            *p_guess++ = a_guess;
            src_guess++;
        }
        char c_guess = *src_guess;
        if ((c_guess & 0x40) == 0)
        {
            src_guess++;
            *p_guess++ = 0xFFFD;
        }
        else if ((c_guess & 0x20) == 0)
        {
            if ((c_guess & 0x1F) == 0)
            {
                src_guess++;
                *p_guess++ = 0xFFFD;
                continue;
            }
            if ((src_guess[1] & 0xC0) != 0x80)
            {
                src_guess++;
                *p_guess++ = 0xFFFD;
                continue;
            }
            *p_guess++ = (short)((c_guess & 0x1F) << 6) | (src_guess[1] & 0x3F);
            src_guess += 2;
            continue;
        }
        else if ((c_guess & 0x10) == 0)
        {
            char c1_guess = src_guess[1];
            if ((((c_guess & 0x1F) | c1_guess) & 0x3F) == 0)
            {
                src_guess++;
                *p_guess++ = 0xFFFD;
                continue;
            }
            if ((c1_guess & 0xC0) != 0x80)
            {
                src_guess++;
                *p_guess++ = 0xFFFD;
                continue;
            }
            char c2_guess = src_guess[2];
            if ((c2_guess & 0xC0) != 0x80)
            {
                src_guess += 2;
                *p_guess++ = 0xFFFD;
                continue;
            }
            *p_guess++ = ((c1_guess & 0x3F) | ((short)*src_guess << 6)) << 6 | (c2_guess & 0x3F);
            src_guess += 3;
            continue;
        }
        else
        {
            src_guess++;
            *p_guess++ = 0xFFFD;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10042F70
// FUNCTION: TITANIUM 0x005719B0
// Computes the UTF-8 byte length of a UTF-16 UI text string.
int __cdecl Utf8OutLength_guess(const unsigned short* text_guess)
{
    int count_guess = 0;
    for (const unsigned short* p_guess = text_guess; *p_guess != 0; ++p_guess)
    {
        if (*p_guess < 0x80)
            count_guess += 1;
        else if (*p_guess < 0x800)
            count_guess += 2;
        else
            count_guess += 3;
    }
    return count_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10042FB0
// FUNCTION: TITANIUM 0x005719F0
// Encodes UTF-16 UI text as UTF-8 for the narrow-string paths.
// @early-stop: budget, structural ndiff=33, first-diff shape
int __cdecl Utf16ToUtf8_guess(const unsigned short* src_guess, char* dst_guess, int len_guess)
{
    if (src_guess == 0)
        return -2;
    if (dst_guess == 0)
        return -2;
    if (len_guess <= 0)
        return -2;
    char* p_guess = dst_guess;
    char* end_guess = dst_guess + len_guess - 1;
    for (;;)
    {
        if (p_guess > end_guess)
            return -1;
        if (*src_guess == 0)
            break;
        if (*src_guess < 0x80)
        {
            *p_guess++ = (char)*src_guess;
        }
        else if (*src_guess < 0x800)
        {
            *p_guess++ = (char)(0xC0 | ((*src_guess >> 6) & 0x1F));
            *p_guess++ = (char)(0x80 | (*src_guess & 0x3F));
        }
        else
        {
            *p_guess++ = (char)(0xE0 | ((*src_guess >> 12) & 0x0F));
            *p_guess++ = (char)(0x80 | ((*src_guess >> 6) & 0x3F));
            *p_guess++ = (char)(0x80 | (*src_guess & 0x3F));
        }
        src_guess++;
    }
    *p_guess++ = 0;
    if (p_guess > end_guess)
        return -1;
    return p_guess - dst_guess - 1;
}

// One-character string: a char ctor. Layout only (no CXStr base, which would add an EH frame).
struct CXStrChar_guess
{
    /*0x00*/ CStrRep* Ptr;
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrChar_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrChar_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    CXStrChar_guess(char c_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10043380
// FUNCTION: TITANIUM 0x00571DC0
// Builds a one-character UI string from a single supplied character.
CXStrChar_guess::CXStrChar_guess(char c_guess)
{
    Ptr = 0;
    AllocRep_guess(2, 0);
    if (Ptr != 0) {
        Ptr->length = 1;
        Ptr->text[0] = c_guess;
        Ptr->text[1] = 0;
    }
}

// Limited text: the text cut at `limit` characters. Layout only (no CXStr base, which would add an EH frame).
struct CXStrLimit_guess
{
    /*0x00*/ CStrRep* Ptr;
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrLimit_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrLimit_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    CXStrLimit_guess(int limit_guess, const char* text_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10043430
// FUNCTION: TITANIUM 0x00571E70
// Builds a UI string from C text, truncated to a maximum character count.
// @early-stop: budget, structural ndiff=10, first-diff shape
CXStrLimit_guess::CXStrLimit_guess(int limit_guess, const char* text_guess)
{
    Ptr = 0;
    int len_guess;
    if (text_guess != 0) {
        const char* p_guess = text_guess;
        char c_guess;
        do {
            c_guess = *p_guess;
            p_guess++;
        } while (c_guess != 0);
        len_guess = p_guess - text_guess - 1;
    }
    else {
        len_guess = 0;
    }
    if (len_guess > limit_guess)
        len_guess = limit_guess;
    AllocRep_guess(len_guess + 1, 0);
    if (Ptr != 0) {
        Ptr->length = len_guess;
        if (len_guess > 0) {
            memcpy(Ptr->text, text_guess, len_guess + 1);
            Ptr->text[len_guess] = 0;
        }
        else {
            Ptr->text[0] = 0;
        }
    }
}

// CXStr copy assignment (0x10043580): the tools' annotation parser cannot name `operator=`,
// so the body is spelled Assign_guess on a helper with CXStr's layout.
struct CXStrCopyAssign_guess : CXStr
{
    CXStrCopyAssign_guess& Assign_guess(const CXStr& other_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10043580
// FUNCTION: TITANIUM 0x00571F70
// Copies another UI string, sharing its text until either copy is modified.
CXStrCopyAssign_guess& CXStrCopyAssign_guess::Assign_guess(const CXStr& other_guess)
{
    if (this != &other_guess) {
        if (other_guess.Ptr != 0)
            SuiteCXStrAddRef_guess(&other_guess.Ptr->refCount);
        if (Ptr != 0)
            FreeRep(Ptr);
        Ptr = other_guess.Ptr;
    }
    return *this;
}

// Token text buffer (XmlTokText, tu_050): a CXStr with the reserve member the token ctors call.
struct XmlTokText_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 XmlTokText_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 XmlTokText_guess::AllocRep_guess
    void AllocRep_guess(int chars_guess, int keep_guess);
    void Reserve_guess(int size_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10043650
// FUNCTION: TITANIUM 0x00572040
// Preallocates room for a requested number of characters in a UI string without adding text.
void XmlTokText_guess::Reserve_guess(int size_guess)
{
    if (size_guess >= 0)
        AllocRep_guess(size_guess + 1, 0);
}

// FUNCTION: TITANIUM_EQMAIN 0x100436F0
// FUNCTION: TITANIUM 0x005720E0
// Appends one Unicode character to a UI string.
void CXStrReader_guess::AppendWide_guess(unsigned short c_guess)
{
    if (c_guess != 0) {
        int length_guess = Ptr != 0 ? Ptr->length : 0;
        AllocRep_guess(length_guess + 2, 1);
        if (Ptr != 0) {
            ((unsigned short*)Ptr->text)[Ptr->length] = c_guess;
            Ptr->length++;
            ((unsigned short*)Ptr->text)[Ptr->length] = 0;
        }
    }
}

// CXStr::Delete (eqmain 0x10043740): a derived helper for the member (same layout as CXStr).
struct CXStrDelete_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrDelete_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrDelete_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    void Delete_guess(int index_guess, int count_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10043740
// FUNCTION: TITANIUM 0x00572130
// Removes a range of characters from the middle of a UI string.
// @early-stop: budget, structural ndiff=33, first-diff shape
void CXStrDelete_guess::Delete_guess(int index_guess, int count_guess)
{
    int length_guess = Ptr != 0 ? Ptr->length : 0;
    if (index_guess < length_guess && Ptr != 0) {
        AllocRep_guess(Ptr->length, Ptr->encoding);
        if (Ptr != 0) {
            int len_guess = Ptr->length;
            if (count_guess > len_guess - index_guess)
                count_guess = len_guess - index_guess;
            int end_guess = index_guess + count_guess;
            switch (Ptr->encoding) {
            case 0:
                if (end_guess < len_guess) {
                    do {
                        Ptr->text[index_guess] = Ptr->text[end_guess];
                        index_guess++;
                        end_guess++;
                    } while (end_guess < Ptr->length);
                }
                Ptr->length -= count_guess;
                Ptr->text[Ptr->length] = 0;
                break;
            case 1:
                if (end_guess < len_guess) {
                    do {
                        ((unsigned short*)Ptr->text)[index_guess] = ((unsigned short*)Ptr->text)[end_guess];
                        index_guess++;
                        end_guess++;
                    } while (end_guess < Ptr->length);
                }
                Ptr->length -= count_guess;
                ((unsigned short*)Ptr->text)[Ptr->length] = 0;
                return;
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10043810
// FUNCTION: TITANIUM 0x00572200
// Inserts one ASCII character at a chosen position in a UI string.
void CXStrReader_guess::InsertChar_guess(int pos_guess, char ch_guess)
{
    int length_guess = Ptr != 0 ? Ptr->length : 0;
    // Out-of-line call, as in SetUnicode_guess: a direct call to the same-file getter is inlined.
    int (CXStrReader_guess::*get_encoding_guess)() const = &CXStrReader_guess::GetEncoding;
    AllocRep_guess(length_guess + 1, (this->*get_encoding_guess)());
    if (Ptr != 0 && ch_guess != 0 && (ch_guess & 0x80) == 0) {
        if (pos_guess < 0)
            pos_guess = 0;
        int len_guess = Ptr->length;
        if (pos_guess > len_guess)
            pos_guess = len_guess;
        if (Ptr->encoding == 0) {
            if (pos_guess < len_guess)
                memmove(Ptr->text + pos_guess + 1, Ptr->text + pos_guess, len_guess - pos_guess);
            Ptr->text[pos_guess] = ch_guess;
            Ptr->length++;
            Ptr->text[Ptr->length] = 0;
        }
        else if (Ptr->encoding == 1) {
            if (pos_guess < len_guess)
                memmove((unsigned short*)Ptr->text + pos_guess + 1, (unsigned short*)Ptr->text + pos_guess,
                        (len_guess - pos_guess) * 2);
            ((unsigned short*)Ptr->text)[pos_guess] = ch_guess;
            Ptr->length++;
            ((unsigned short*)Ptr->text)[Ptr->length] = 0;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10043A80
// FUNCTION: TITANIUM 0x00572470
// Appends a carriage-return and line-feed pair to a UI string.
void CXStrReader_guess::AppendCrlf_guess()
{
    AllocRep_guess(Ptr->length + 1, 0);
    AppendChar_guess(0x0D);
    AppendChar_guess(0x0A);
}

// Append one 7-bit char (CXStr::operator+=(char)). Own helper struct so AppendCrlf_guess keeps its out-of-line calls.
struct CXStrAppendChar_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrAppendChar_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrAppendChar_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    void AppendChar_guess(char c_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10043670
// FUNCTION: TITANIUM 0x00572060
// Appends one ASCII character to a UI string while preserving its current encoding.
void CXStrAppendChar_guess::AppendChar_guess(char c_guess)
{
    if (c_guess != 0 && (c_guess & 0x80) == 0) {
        int length_guess = Ptr != 0 ? Ptr->length : 0;
        int (CXStrReader_guess::*get_encoding_guess)() const = &CXStrReader_guess::GetEncoding;
        AllocRep_guess(length_guess + 2, (((const CXStrReader_guess*)this)->*get_encoding_guess)());
        if (Ptr != 0) {
            if (Ptr->encoding == 0) {
                Ptr->text[Ptr->length] = c_guess;
                Ptr->length++;
                Ptr->text[Ptr->length] = 0;
            }
            else if (Ptr->encoding == 1) {
                ((unsigned short*)Ptr->text)[Ptr->length] = c_guess;
                Ptr->length++;
                ((unsigned short*)Ptr->text)[Ptr->length] = 0;
            }
        }
    }
}

// Substring by value (CXStr::Mid): start clamped to 0, count clamped to the text left after start, the piece
// copied into a fresh rep of the same encoding, then returned by copy. Derived helper, CXStr's layout.
struct CXStrSubstr_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrSubstr_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrSubstr_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    CXStr Mid_guess(int start_guess, int count_guess) const;
};

// FUNCTION: TITANIUM_EQMAIN 0x10044960
// FUNCTION: TITANIUM 0x00573250
// Returns a new UI string copied from a range of characters in this one.
// @early-stop: budget, structural ndiff=69, first-diff shape
CXStr CXStrSubstr_guess::Mid_guess(int start_guess, int count_guess) const
{
    if (start_guess < 0)
        start_guess = 0;
    if (count_guess < 0 || count_guess > (Ptr != 0 ? Ptr->length : 0) - start_guess)
        count_guess = (Ptr != 0 ? Ptr->length : 0) - start_guess;
    CXStrSubstr_guess result_guess;
    if (Ptr != 0 && start_guess < Ptr->length && count_guess > 0) {
        result_guess.AllocRep_guess(count_guess + 1, Ptr->encoding);
        if (Ptr != 0) {
            if (Ptr->encoding == 0) {
                memmove(result_guess.Ptr->text, Ptr->text + start_guess, count_guess);
                result_guess.Ptr->text[count_guess] = 0;
                result_guess.Ptr->length = count_guess;
            }
            else if (Ptr->encoding == 1) {
                memmove(result_guess.Ptr->text, (const unsigned short*)Ptr->text + start_guess, count_guess * 2);
                ((unsigned short*)result_guess.Ptr->text)[count_guess] = 0;
                result_guess.Ptr->length = count_guess;
            }
        }
    }
    return result_guess;
}

// Substring kept in place: start and count clamp to the text; a count below 1 frees the rep.
// Derives from the reader so Realloc_guess (0x10043AB0, this file) is a plain member call.
struct CXStrMid_guess : CXStrReader_guess
{
    void Mid_guess(int start_guess, int count_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10044A80
// FUNCTION: TITANIUM 0x00573370
// Trims this UI string in place to a chosen start position and character count.
void CXStrMid_guess::Mid_guess(int start_guess, int count_guess)
{
    if (Ptr != 0 && Ptr->length != 0) {
        int length_guess = Ptr->length;
        if (start_guess < 0)
            start_guess = 0;
        if (start_guess > length_guess)
            start_guess = length_guess;
        if (count_guess < 0 || count_guess > length_guess - start_guess)
            count_guess = length_guess - start_guess;
        if (count_guess > 0) {
            // Out-of-line call: a direct call to the same-file Realloc_guess is inlined.
            void (CXStrReader_guess::*realloc_guess)() = &CXStrReader_guess::Realloc_guess;
            (this->*realloc_guess)();
            if (Ptr != 0) {
                if (Ptr->encoding == 0) {
                    if (start_guess != 0)
                        memmove(Ptr->text, Ptr->text + start_guess, count_guess);
                    Ptr->length = count_guess;
                    Ptr->text[count_guess] = 0;
                    return;
                }
                if (Ptr->encoding == 1) {
                    if (start_guess != 0)
                        memmove(Ptr->text, Ptr->text + start_guess * 2, count_guess * 2);
                    Ptr->length = count_guess;
                    ((unsigned short*)Ptr->text)[count_guess] = 0;
                    return;
                }
            }
        }
        else {
            FreeRep(Ptr);
            Ptr = 0;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10043AB0
// FUNCTION: TITANIUM 0x005724A0
// Prepares a UI string's storage for an in-place edit without changing its text.
void CXStrReader_guess::Realloc_guess()
{
    if (Ptr != 0)
        AllocRep_guess(Ptr->length + 1, Ptr->encoding);
}

// Int text into this CXStr, padded on the left to width (the callee inserts fill at position 0).
struct CXStrInt_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrInt_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrInt_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043810 CXStrInt_guess::Insert_guess
    // EXTERNAL: TITANIUM 0x00572200 CXStrInt_guess::Insert_guess
    void Insert_guess(int pos_guess, int fill_guess);
    CXStr& SetInt_guess(int value_guess, int width_guess, int fill_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10043AD0
// FUNCTION: TITANIUM 0x005724C0
// Writes an integer as decimal text, left-padded to a minimum width with a fill character.
// @early-stop: budget, diff ndiff=2, first-diff shape
CXStr& CXStrInt_guess::SetInt_guess(int value_guess, int width_guess, int fill_guess)
{
    int text_guess[8];
    sprintf((char*)text_guess, "%d", value_guess);
    int len_guess = strlen((char*)text_guess);
    Ptr = 0;
    AllocRep_guess(len_guess + 1, 0);
    if (Ptr != 0) {
        Ptr->length = len_guess;
        if (len_guess > 0)
            memcpy(Ptr->text, text_guess, len_guess + 1);
        else
            Ptr->text[0] = 0;
    }
    while ((Ptr != 0 ? Ptr->length : 0) < width_guess)
        Insert_guess(0, fill_guess);
    return *this;
}

// Set one character: an empty string gets a one-character rep first, otherwise the rep is made writable.
// FUNCTION: TITANIUM_EQMAIN 0x10043CF0
// FUNCTION: TITANIUM 0x005725E0
// Stores a Unicode character at a chosen index in a UI string.
unsigned short CXStrReader_guess::SetUnicode_guess(int index_guess, int ch_guess)
{
    if (Ptr == 0) {
        AllocRep_guess(1, 1);
        if (Ptr == 0)
            return 0;
        ((unsigned short*)Ptr->text)[0] = 0;
    }
    else {
        // Out-of-line call: a direct call to the same-file Realloc_guess is inlined.
        void (CXStrReader_guess::*realloc_guess)() = &CXStrReader_guess::Realloc_guess;
        (this->*realloc_guess)();
    }
    if (Ptr != 0 && index_guess >= 0 && index_guess < Ptr->length) {
        if (Ptr->encoding == 1) {
            ((unsigned short*)Ptr->text)[index_guess] = (unsigned short)ch_guess;
            return ch_guess;
        }
        if (Ptr->encoding == 0) {
            if ((ch_guess & 0xff80) == 0) {
                Ptr->text[index_guess] = (char)ch_guess;
                return ch_guess;
            }
        }
    }
    return 0;
}

// Set one character: an empty string gets a one-character rep first, otherwise the rep is made writable.
struct CXStrSetChar_guess : CXStrReader_guess
{
    char SetChar_guess(int index_guess, char c_guess);
};

// FUNCTION: TITANIUM 0x00572570
// Stores a single-byte character at a chosen index in a UI string.
char CXStrSetChar_guess::SetChar_guess(int index_guess, char c_guess)
{
    if (Ptr == 0) {
        AllocRep_guess(1, 0);
        if (Ptr == 0)
            return 0;
        Ptr->text[0] = 0;
    }
    else {
        void (CXStrReader_guess::*realloc_guess)() = &CXStrReader_guess::Realloc_guess;
        (this->*realloc_guess)();
    }
    if (Ptr != 0 && index_guess >= 0 && index_guess < Ptr->length) {
        if (Ptr->encoding == 0) {
            Ptr->text[index_guess] = c_guess;
            return c_guess;
        }
        if (Ptr->encoding == 1) {
            if (c_guess & 0x80)
                return 0;
            ((short*)Ptr->text)[index_guess] = (short)c_guess;
            return c_guess;
        }
    }
    return 0;
}
#include <stdarg.h>

/* CXStr::PrintString is a member not declared in suite/CXStr.h: thiscall, callee pops its two arguments. */
struct CXStrWriter_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10044E20 CXStrWriter_guess::PrintString_guess
    // EXTERNAL: TITANIUM 0x00573800 CXStrWriter_guess::PrintString_guess
    void PrintString_guess(const char* format_guess, va_list* args_guess);
};



// FUNCTION: TITANIUM_EQMAIN 0x10044ED0
// FUNCTION: TITANIUM 0x005738B0
// Builds a UI string from a printf-style format and its arguments.
void Format_guess(CXStr* out_guess, const char* format_guess, ...)
{
    va_list args_guess;
    va_start(args_guess, format_guess);
    static_cast<CXStrWriter_guess*>(out_guess)->PrintString_guess(format_guess, &args_guess);
}

// A CXStr built from a printf format: a variadic ctor (cdecl, this on the stack), the CXStr base built first.
struct CXStrFormatted_guess : CXStrWriter_guess
{
    CXStrFormatted_guess(const char* format_guess, ...);
};

// FUNCTION: TITANIUM 0x00573AB0
// Builds a string from a printf-style format and its arguments (formatted-string constructor).
CXStrFormatted_guess::CXStrFormatted_guess(const char* format_guess, ...)
{
    va_list args_guess;
    va_start(args_guess, format_guess);
    PrintString_guess(format_guess, &args_guess);
}

// Trim both ends: the right end (0x10044B50) first, then the left (0x10044BE0), same character.
struct SuiteTrimPair_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10044B50 SuiteTrimPair_guess::TrimRight_guess
    // EXTERNAL: TITANIUM 0x00573440 SuiteTrimPair_guess::TrimRight_guess
    void TrimRight_guess(int ch_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044BE0 SuiteTrimPair_guess::TrimLeft_guess
    // EXTERNAL: TITANIUM 0x005734D0 SuiteTrimPair_guess::TrimLeft_guess
    void TrimLeft_guess(int ch_guess);
    void Trim_guess(int ch_guess);
};



// Removes every occurrence of one non-negative character; the rep is made unique first (Realloc).
struct CXStrCharRemove_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043AB0 CXStrCharRemove_guess::Realloc_guess
    // EXTERNAL: TITANIUM 0x005724A0 CXStrCharRemove_guess::Realloc_guess
    void Realloc_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10043740 CXStrCharRemove_guess::Delete_guess
    // EXTERNAL: TITANIUM 0x00572130 CXStrCharRemove_guess::Delete_guess
    void Delete_guess(int start_guess, int count_guess);
    void RemoveChar_guess(char c_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10044C60
// FUNCTION: TITANIUM 0x00573550
// Removes every occurrence of one character from the string.
void CXStrCharRemove_guess::RemoveChar_guess(char c_guess)
{
    if (Ptr != 0 && (c_guess & 0x80) == 0) {
        Realloc_guess();
        if (Ptr != 0) {
            if (Ptr->encoding == 0) {
                for (int i_guess = 0; i_guess < Ptr->length; ) {
                    if (Ptr->text[i_guess] == c_guess)
                        Delete_guess(i_guess, 1);
                    else
                        i_guess++;
                }
            }
            else if (Ptr->encoding == 1) {
                for (int i_guess = 0; i_guess < Ptr->length; ) {
                    if (((const short*)Ptr->text)[i_guess] == (short)c_guess)
                        Delete_guess(i_guess, 1);
                    else
                        i_guess++;
                }
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10044D00
// FUNCTION: TITANIUM 0x005735F0
// Trims the given character from both the start and end of the string.
void SuiteTrimPair_guess::Trim_guess(int ch_guess)
{
    TrimRight_guess(ch_guess);
    TrimLeft_guess(ch_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10044B50
// FUNCTION: TITANIUM 0x00573440
// Removes all trailing copies of the character from the string.
void CXStrReader_guess::TrimRight_guess(char c_guess)
{
    if (Ptr != 0 && (c_guess & 0x80) == 0) {
        // Out-of-line call, as in ToUpper_guess.
        void (CXStrReader_guess::*realloc_guess)() = &CXStrReader_guess::Realloc_guess;
        (this->*realloc_guess)();
        if (Ptr != 0) {
            if (Ptr->encoding == 0) {
                while (Ptr->length > 0 && Ptr->text[Ptr->length - 1] == c_guess)
                    Ptr->length--;
                Ptr->text[Ptr->length] = 0;
            }
            else if (Ptr->encoding == 1) {
                while (Ptr->length > 0 && ((short*)Ptr->text)[Ptr->length - 1] == (short)c_guess)
                    Ptr->length--;
                ((short*)Ptr->text)[Ptr->length] = 0;
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10044BE0
// FUNCTION: TITANIUM 0x005734D0
// Removes all leading copies of the character from the string.
void CXStrReader_guess::TrimLeft_guess(char c_guess)
{
    if (Ptr != 0 && (c_guess & 0x80) == 0)
    {
        // Out-of-line call, as in TrimRight_guess: a direct call to the same-file Realloc_guess is inlined.
        void (CXStrReader_guess::*realloc_guess)() = &CXStrReader_guess::Realloc_guess;
        (this->*realloc_guess)();
        if (Ptr != 0)
        {
            if (Ptr->encoding == 0)
            {
                int count_guess = 0;
                if (Ptr->length > 0)
                {
                    do {
                        if (Ptr->text[count_guess] != c_guess) break;
                        count_guess++;
                    } while (count_guess < Ptr->length);
                }
                if (count_guess != 0)
                    CopySelf_guess(count_guess, 0xffff);
            }
            else if (Ptr->encoding == 1)
            {
                int count_guess = 0;
                if (Ptr->length > 0)
                {
                    short wc_guess = (short)c_guess;
                    const short* w_guess = (const short*)Ptr->text;
                    do {
                        if (*w_guess != wc_guess) break;
                        count_guess++;
                        w_guess++;
                    } while (count_guess < Ptr->length);
                }
                if (count_guess != 0)
                    CopySelf_guess(count_guess, 0xffff);
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10044D20
// FUNCTION: TITANIUM 0x00573610
// Converts every ASCII letter of the string to upper case in place.
void CXStrReader_guess::ToUpper_guess()
{
    if (Ptr != 0) {
        // Out-of-line call: a direct call to the same-file Realloc_guess is inlined, so call through a member pointer.
        void (CXStrReader_guess::*realloc_guess)() = &CXStrReader_guess::Realloc_guess;
        (this->*realloc_guess)();
        if (Ptr != 0) {
            if (Ptr->encoding == 0) {
                char* p_guess = Ptr->text;
                while (*p_guess != 0) {
                    char c_guess = *p_guess;
                    if (c_guess >= 'a' && c_guess <= 'z')
                        *p_guess = c_guess - 0x20;
                    p_guess++;
                }
            }
            else if (Ptr->encoding == 1) {
                unsigned short* w_guess = (unsigned short*)Ptr->text;
                while (*w_guess != 0) {
                    unsigned short c_guess = *w_guess;
                    if (c_guess >= 'a' && c_guess <= 'z')
                        *w_guess = c_guess - 0x20;
                    w_guess++;
                }
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10044DA0
// FUNCTION: TITANIUM 0x00573690
// Converts every ASCII letter of the string to lower case in place.
void CXStrReader_guess::ToLower_guess()
{
    if (Ptr != 0) {
        // Out-of-line call, as in ToUpper_guess.
        void (CXStrReader_guess::*realloc_guess)() = &CXStrReader_guess::Realloc_guess;
        (this->*realloc_guess)();
        if (Ptr != 0) {
            if (Ptr->encoding == 0) {
                char* p_guess = Ptr->text;
                while (*p_guess != 0) {
                    char c_guess = *p_guess;
                    if (c_guess >= 'A' && c_guess <= 'Z')
                        *p_guess = c_guess + 0x20;
                    p_guess++;
                }
            }
            else if (Ptr->encoding == 1) {
                unsigned short* w_guess = (unsigned short*)Ptr->text;
                while (*w_guess != 0) {
                    unsigned short c_guess = *w_guess;
                    if (c_guess >= 'A' && c_guess <= 'Z')
                        *w_guess = c_guess + 0x20;
                    w_guess++;
                }
            }
        }
    }
}


// Empty text of the eqmain image: a char* at 0x100D5600 (ASCII) and the empty wide text at 0x102E248C.
#define g_emptyAsciiPtr_guess SUITE_GLOBAL(char*, 0x0079626C, 0x100D5600)
#define g_emptyWide_guess SUITE_GLOBAL(wchar_t, 0x0099CA10, 0x102E248C)

// CXStr with the rep allocator and the encoding setter (file-local; the layout is CXStr's).
struct CXStrEncoder_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrEncoder_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrEncoder_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    void SetEncoding_guess(int encoding_guess);
    wchar_t* WideText_guess();
    char* AsciiText_guess(); // CXStr::operator char*
    // Copy of a CXStr: the out-of-line CXStr copy constructor (0x00407D68), not the header's inline one.
    // EXTERNAL: TITANIUM 0x00407D68 ??0CXStrEncoder_guess@@QAE@ABUCXStr@@@Z
    // EXTERNAL: TITANIUM_EQMAIN 0x10001010 ??0CXStrEncoder_guess@@QAE@ABUCXStr@@@Z
    CXStrEncoder_guess(const CXStr& source_guess);
};



// FUNCTION: TITANIUM_EQMAIN 0x100438E0
// FUNCTION: TITANIUM 0x005722D0
// Reallocates the string in the requested encoding: 0 ASCII, 1 Unicode.
void CXStrEncoder_guess::SetEncoding_guess(int encoding_guess)
{
    if (Ptr == 0)
        AllocRep_guess(2, encoding_guess);
    else
        AllocRep_guess(Ptr->length + 1, encoding_guess);
}

// CXStr equality: encoding-aware text compare, same layout as CXStr.
struct CXStrEq_guess : CXStr
{
    int Match_guess(const CXStr& other_guess) const;
};

// FUNCTION: TITANIUM_EQMAIN 0x10043D60
// FUNCTION: TITANIUM 0x00572650
// Tests two strings for equality, converting encodings when they differ.
// @early-stop: budget, structural ndiff=108, first-diff call_form
int CXStrEq_guess::Match_guess(const CXStr& other_guess) const
{
    CStrRep* rep_guess;
    if (Ptr == 0)
    {
        rep_guess = other_guess.Ptr;
        if (rep_guess == 0)
            return true;
    }
    else
    {
        if (other_guess.Ptr == 0)
        {
            rep_guess = Ptr;
        }
        else
        {
            if (Ptr->encoding == 0)
            {
                if (other_guess.Ptr->encoding == 0)
                    return strcmp(Ptr->text, other_guess.Ptr->text) == 0;
                if (other_guess.Ptr->encoding != 1)
                    return false;
                CXStr temp_guess(*this);
                static_cast<CXStrEncoder_guess*>(&temp_guess)->SetEncoding_guess(1);
                return wcscmp((const wchar_t*)temp_guess.Ptr->text,
                    (const wchar_t*)other_guess.Ptr->text) == 0;
            }
            if (Ptr->encoding != 1)
                return false;
            if (other_guess.Ptr->encoding == 1)
                return wcscmp((const wchar_t*)Ptr->text,
                    (const wchar_t*)other_guess.Ptr->text) == 0;
            if (other_guess.Ptr->encoding != 0)
                return false;
            CXStr temp_guess(other_guess);
            static_cast<CXStrEncoder_guess*>(&temp_guess)->SetEncoding_guess(1);
            return wcscmp((const wchar_t*)Ptr->text,
                (const wchar_t*)temp_guess.Ptr->text) == 0;
        }
    }
    if (rep_guess->encoding == 0)
        return rep_guess->text[0] == 0;
    if (rep_guess->encoding != 1)
        return false;
    return *(const wchar_t*)rep_guess->text == 0;
}


// FUNCTION: TITANIUM_EQMAIN 0x10043910
// FUNCTION: TITANIUM 0x00572300
// Returns the string as an ASCII C string, converting it from Unicode if needed.
char* CXStrEncoder_guess::AsciiText_guess()
{
    if (Ptr == 0)
        return g_emptyAsciiPtr_guess;
    if (Ptr->encoding == 0)
        return Ptr->text;
    // Out-of-line call, as in ToUpper_guess: a direct call to the same-file setter is inlined.
    void (CXStrEncoder_guess::*set_guess)(int) = &CXStrEncoder_guess::SetEncoding_guess;
    (this->*set_guess)(0);
    char* r_guess = g_emptyAsciiPtr_guess;
    if (Ptr != 0)
        r_guess = Ptr->text;
    return r_guess;
}


// FUNCTION: TITANIUM_EQMAIN 0x10043950
// FUNCTION: TITANIUM 0x00572340
// Returns the string as a wide-character C string, converting it from ASCII if needed.
wchar_t* CXStrEncoder_guess::WideText_guess()
{
    if (Ptr == 0)
        return &g_emptyWide_guess;
    if (Ptr->encoding == 1)
        return (wchar_t*)Ptr->text;
    void (CXStrEncoder_guess::*set_guess)(int) = &CXStrEncoder_guess::SetEncoding_guess;
    (this->*set_guess)(1);
    wchar_t* r_guess = &g_emptyWide_guess;
    if (Ptr != 0)
        r_guess = (wchar_t*)Ptr->text;
    return r_guess;
}

// The 0.0 constant at 0x00640FC0 (the shared zero double; eqmain's address is the runner's).
#define g_zeroDouble_guess SUITE_GLOBAL(const double, 0x00640FC0, 0)
// The "%lg" format string at 0x0065FC0C (the shared literal; eqmain's address is the runner's).
#define g_formatLg_guess SUITE_ARRAY(char, 0x0065FC0C, 0)

// Text as a double: an ASCII rep is read in place; a wide rep is copied and made ASCII first.
struct CXStrNumber_guess : CXStr
{
    // Copy of a CXStr: the out-of-line CXStr copy constructor (0x00407D68), not the header's inline one.
    // EXTERNAL: TITANIUM_EQMAIN 0x10001010 CXStrNumber_guess::CXStrNumber_guess
    // EXTERNAL: TITANIUM 0x00407D68 CXStrNumber_guess::CXStrNumber_guess
    CXStrNumber_guess(const CXStr& source_guess);
    double GetDouble_guess() const;
};

// FUNCTION: TITANIUM 0x00573710
// Parses the string as a double, returning zero when empty or not numeric.
// @early-stop: tiebreak, structural ndiff=18, first-diff shape
double CXStrNumber_guess::GetDouble_guess() const
{
    double value_guess = g_zeroDouble_guess;
    if (Ptr == 0 || Ptr->length == 0)
        return g_zeroDouble_guess;
    if (Ptr->encoding == 0) {
        int n_guess = sscanf(Ptr->text, g_formatLg_guess, &value_guess);
        if (n_guess == 0 || n_guess == -1)
            return g_zeroDouble_guess;
    }
    else if (Ptr->encoding == 1) {
        CXStrEncoder_guess copy_guess(*this);
        copy_guess.SetEncoding_guess(0);
        int n_guess = sscanf(copy_guess.Ptr->text, g_formatLg_guess, &value_guess);
        if (n_guess == 0 || n_guess == -1)
            value_guess = g_zeroDouble_guess;
    }
    return value_guess;
}

// One wide character in a fresh rep: a 2-WCHAR buffer (the character and its terminator).
struct CXStrWideSet_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrWideSet_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrWideSet_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    CXStrWideSet_guess& SetWide_guess(unsigned short ch_guess);
};



// FUNCTION: TITANIUM_EQMAIN 0x10043530
// Replaces the string with a single wide character.
CXStrWideSet_guess& CXStrWideSet_guess::SetWide_guess(unsigned short ch_guess)
{
    Ptr = 0;
    AllocRep_guess(2, 1);
    if (Ptr != 0) {
        Ptr->encoding = 1;
        Ptr->length = 1;
        ((unsigned short*)Ptr->text)[0] = ch_guess;
        ((unsigned short*)Ptr->text)[1] = 0;
    }
    return *this;
}

// wcslen of the eqmain image (FUN_1009b95f, 0x1009B95F); the twin marker is added by the runner.
// EXTERNAL: TITANIUM_EQMAIN 0x1009B95F wcslen
// EXTERNAL: TITANIUM 0x006131F2 wcslen
size_t __cdecl wcslen(const wchar_t* str_guess);

// Wide text into this CXStr: a rep of len+1 wide characters (the terminator copied with the text).
struct CXStrWideCopy_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrWideCopy_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrWideCopy_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    CXStrWideCopy_guess& AssignWide_guess(const wchar_t* text_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100434C0
// FUNCTION: TITANIUM 0x00571F00
// Replaces the string with a copy of a wide-character text string.
CXStrWideCopy_guess& CXStrWideCopy_guess::AssignWide_guess(const wchar_t* text_guess)
{
    int len_guess = text_guess != 0 ? wcslen(text_guess) : 0;
    Ptr = 0;
    AllocRep_guess(len_guess + 1, 1);
    if (Ptr != 0) {
        Ptr->length = len_guess;
        if (len_guess > 0) {
            memcpy(Ptr->text, text_guess, (len_guess + 1) * sizeof(wchar_t));
        }
        else {
            ((unsigned short*)Ptr->text)[0] = 0;
        }
    }
    return *this;
}

// CXStr::operator=(const char*) (eqmain 0x100435D0): the annotation scanner reads no name from an operator
// line, so the body sits on a derived helper with no members of its own (same layout as CXStr).
struct CXStrAssign_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrAssign_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrAssign_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    CXStr& Assign_guess(const char* text_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100435D0
// FUNCTION: TITANIUM 0x00571FC0
// Replaces the string with a copy of an ASCII text string (operator=).
CXStr& CXStrAssign_guess::Assign_guess(const char* text_guess)
{
    int len_guess;
    if (text_guess != 0) {
        len_guess = strlen(text_guess);
    }
    else {
        len_guess = 0;
    }
    AllocRep_guess(len_guess + 1, 0);
    if (Ptr != 0) {
        if (len_guess > 0) {
            memcpy(Ptr->text, text_guess, len_guess + 1);
            Ptr->length = len_guess;
        }
        else {
            Ptr->text[0] = 0;
            Ptr->length = 0;
        }
    }
    return *this;
}

// Temporary copy of a CXStr: its copy ctor and dtor are out of line (0x10001010, 0x10019380), as in the original.
struct SuiteCXStrTemp_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10001010 SuiteCXStrTemp_guess::SuiteCXStrTemp_guess
    // EXTERNAL: TITANIUM 0x00407D68 SuiteCXStrTemp_guess::SuiteCXStrTemp_guess
    SuiteCXStrTemp_guess(const CXStr& other_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 SuiteCXStrTemp_guess::~SuiteCXStrTemp_guess
    // EXTERNAL: TITANIUM 0x004482FB SuiteCXStrTemp_guess::~SuiteCXStrTemp_guess
    ~SuiteCXStrTemp_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x1009B975 wcscmp
// EXTERNAL: TITANIUM 0x00613208 wcscmp
int __cdecl wcscmp(const wchar_t* s1_guess, const wchar_t* s2_guess);

// this > other as int 0/1 (GreaterThan, as the list compare calls it). Mixed encodings compare wide.
struct SuiteCXStrGreater_guess : CXStr
{
    int GreaterThan_guess(const CXStr& other_guess) const;
};

// FUNCTION: TITANIUM_EQMAIN 0x10044120
// FUNCTION: TITANIUM 0x00572A10
// Tests whether this string sorts after another, converting encodings as needed.
// @early-stop: budget, structural ndiff=185, first-diff eh_state
int SuiteCXStrGreater_guess::GreaterThan_guess(const CXStr& other_guess) const
{
    if (Ptr == 0)
        return 0;
    if (other_guess.Ptr == 0) {
        if (Ptr->encoding == 0)
            return Ptr->text[0] != 0;
        if (Ptr->encoding == 1)
            return ((const unsigned short*)Ptr->text)[0] != 0;
        return 0;
    }
    if (Ptr->encoding == 0) {
        if (other_guess.Ptr->encoding == 0) {
            const unsigned char* a_guess = (const unsigned char*)Ptr->text;
            const unsigned char* b_guess = (const unsigned char*)other_guess.Ptr->text;
            for (;;) {
                unsigned char c_guess = a_guess[0];
                unsigned char d_guess = b_guess[0];
                if (c_guess != d_guess)
                    return (c_guess < d_guess ? -1 : 1) > 0;
                if (c_guess == 0)
                    return 0;
                c_guess = a_guess[1];
                d_guess = b_guess[1];
                if (c_guess != d_guess)
                    return (c_guess < d_guess ? -1 : 1) > 0;
                a_guess += 2;
                b_guess += 2;
                if (c_guess == 0)
                    return 0;
            }
        }
        if (other_guess.Ptr->encoding == 1) {
            SuiteCXStrTemp_guess tmp_guess(*this);
            void (CXStrEncoder_guess::*set_guess)(int) = &CXStrEncoder_guess::SetEncoding_guess;
            (static_cast<CXStrEncoder_guess*>(static_cast<CXStr*>(&tmp_guess))->*set_guess)(1);
            return wcscmp((const wchar_t*)tmp_guess.Ptr->text, (const wchar_t*)other_guess.Ptr->text) > 0;
        }
        return 0;
    }
    if (Ptr->encoding == 1) {
        if (other_guess.Ptr->encoding == 1)
            return wcscmp((const wchar_t*)Ptr->text, (const wchar_t*)other_guess.Ptr->text) > 0;
        if (other_guess.Ptr->encoding == 0) {
            SuiteCXStrTemp_guess tmp_guess(other_guess);
            void (CXStrEncoder_guess::*set_guess)(int) = &CXStrEncoder_guess::SetEncoding_guess;
            (static_cast<CXStrEncoder_guess*>(static_cast<CXStr*>(&tmp_guess))->*set_guess)(1);
            return wcscmp((const wchar_t*)Ptr->text, (const wchar_t*)tmp_guess.Ptr->text) > 0;
        }
    }
    return 0;
}

// CXStr from a NUL-terminated text: the length, one rep of length+1 chars, the text copied with its NUL.
// FUNCTION: TITANIUM_EQMAIN 0x100433C0
// FUNCTION: TITANIUM 0x00571E00
// Builds a string holding a copy of the given ASCII text (constructor).
CXStr::CXStr(const char* text_guess)
{
    int len_guess = text_guess != 0 ? strlen(text_guess) : 0;
    Ptr = 0;
    static_cast<CXStrEncoder_guess*>(this)->AllocRep_guess(len_guess + 1, 0);
    if (Ptr != 0) {
        Ptr->length = len_guess;
        if (len_guess > 0)
            memcpy(Ptr->text, text_guess, len_guess + 1);
        else
            Ptr->text[0] = 0;
    }
}

// CXStr equality with a narrow text: a narrow compare, or a wide compare against a temporary CXStr built from it.
struct CXStrMatch_guess : CXStr
{
    int Matches_guess(const char* text_guess) const;
};

// FUNCTION: TITANIUM_EQMAIN 0x10043F70
// FUNCTION: TITANIUM 0x00572860
// Tests whether the string equals a plain ASCII C string.
// @early-stop: budget, structural ndiff=15, first-diff shape
int CXStrMatch_guess::Matches_guess(const char* text_guess) const
{
    if (Ptr == 0) {
        if (text_guess == 0)
            return 1;
        return *text_guess == 0;
    }
    if (text_guess == 0) {
        if (Ptr->encoding == 0)
            return Ptr->text[0] == 0;
        if (Ptr->encoding == 1)
            return *(const unsigned short*)Ptr->text == 0;
        return false;
    }
    if (Ptr->encoding == 0)
        return strcmp(Ptr->text, text_guess) == 0;
    if (Ptr->encoding == 1) {
        CXStr tmp_guess(text_guess);
        static_cast<CXStrEncoder_guess*>(&tmp_guess)->SetEncoding_guess(1);
        return wcscmp((wchar_t*)Ptr->text, (wchar_t*)tmp_guess.Ptr->text) == 0;
    }
    return false;
}

// 64-bit value as decimal text in this CXStr, then padded at the end to a minimum length with a fill character.
struct CXStrDecimal_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrDecimal_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrDecimal_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043810 CXStrDecimal_guess::PadChar_guess
    // EXTERNAL: TITANIUM 0x00572200 CXStrDecimal_guess::PadChar_guess
    void PadChar_guess(int pos_guess, int ch_guess);
    CXStr& SetInt64_guess(long long value_guess, int width_guess, int fill_guess);
};

// "%I64d" in the eqmain image (0x100BFC54); the eqgame address is not known here (0 until the runner fills it).
#define g_fmtInt64_guess SUITE_ARRAY(char, 0, 0x100BFC54)

// Set one character: an empty string gets a one-character rep first, otherwise the rep is made writable.



// Temporary CXStr for the wide branch: its destructor is out of line (eqmain 0x10019380), not the header's inline one.
struct CXStrTempOut_guess : CXStr
{
    CXStrTempOut_guess(const char* text_guess) : CXStr(text_guess) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 CXStrTempOut_guess::~CXStrTempOut_guess
    // EXTERNAL: TITANIUM 0x004482FB CXStrTempOut_guess::~CXStrTempOut_guess
    ~CXStrTempOut_guess();
};

// CXStr::operator+=(const char*) (eqmain 0x10044510): the annotation scanner reads no name from an operator
// line, so the body sits on a derived helper with no members of its own (same layout as CXStr).
struct CXStrAppend_guess : CXStr
{
    void Append_guess(const char* text_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10044510
// FUNCTION: TITANIUM 0x00572E00
// Appends an ASCII text string to this one (operator+=).
// @early-stop: budget, structural ndiff=15, first-diff shape
void CXStrAppend_guess::Append_guess(const char* text_guess)
{
    if (text_guess != 0) {
        int len_guess = strlen(text_guess);
        if (len_guess != 0) {
            int oldLen_guess = Ptr != 0 ? Ptr->length : 0;
            // Out-of-line call: a direct call to the same-file getter is inlined.
            int (CXStrReader_guess::*get_encoding_guess)() const = &CXStrReader_guess::GetEncoding;
            CXStrReader_guess* self_guess = static_cast<CXStrReader_guess*>(static_cast<CXStr*>(this));
            self_guess->AllocRep_guess(oldLen_guess + len_guess + 1, (self_guess->*get_encoding_guess)());
            if (Ptr != 0) {
                if (Ptr->encoding == 0) {
                    memmove(Ptr->text + Ptr->length, text_guess, len_guess + 1);
                    Ptr->length += len_guess;
                }
                else if (Ptr->encoding == 1) {
                    CXStrTempOut_guess tmp_guess(text_guess);
                    static_cast<CXStrEncoder_guess*>(static_cast<CXStr*>(&tmp_guess))->SetEncoding_guess(1);
                    memmove(Ptr->text + Ptr->length * 2, tmp_guess.Ptr->text, tmp_guess.Ptr->length * 2 + 2);
                    Ptr->length += tmp_guess.Ptr->length;
                }
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10043B80
// Formats a 64-bit integer into the string, padded to a minimum width.
CXStr& CXStrDecimal_guess::SetInt64_guess(long long value_guess, int width_guess, int fill_guess)
{
    int buf_guess[16];
    sprintf((char*)buf_guess, g_fmtInt64_guess, value_guess);
    int len_guess = strlen((char*)buf_guess);
    int size_guess = len_guess + 1;
    Ptr = 0;
    AllocRep_guess(size_guess, 0);
    if (Ptr != 0) {
        Ptr->length = len_guess;
        if (len_guess > 0) {
            memcpy(Ptr->text, buf_guess, size_guess);
        }
        else {
            Ptr->text[0] = 0;
        }
    }
    while (true) {
        int cur_guess = Ptr != 0 ? Ptr->length : 0;
        if (cur_guess >= width_guess)
            break;
        PadChar_guess(0, fill_guess);
    }
    return *this;
}

// Appends another CXStr's text, converting a copy to wide text when this rep is wide and the other is not.
struct CXStrConcat_guess : CXStrReader_guess
{
    void Append_guess(const CXStr& x_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10044320
// FUNCTION: TITANIUM 0x00572C10
// Appends another string to this one, converting it when the encodings differ.
// @early-stop: budget, diff ndiff=55, first-diff shape
void CXStrConcat_guess::Append_guess(const CXStr& x_guess)
{
    if (x_guess.Ptr == 0)
        return;
    int xlen_guess = x_guess.Ptr->length;
    if (xlen_guess == 0)
        return;
    // Out-of-line calls: a direct call to the same-file getter is inlined.
    int (CXStrReader_guess::*get_encoding_guess)() const = &CXStrReader_guess::GetEncoding;
    CXStrReader_guess* other_guess = static_cast<CXStrReader_guess*>(const_cast<CXStr*>(&x_guess));
    if ((this->*get_encoding_guess)() == (other_guess->*get_encoding_guess)())
    {
        int len_guess = Ptr != 0 ? Ptr->length : 0;
        AllocRep_guess(xlen_guess + len_guess + 1, (other_guess->*get_encoding_guess)());
        if (Ptr == 0)
            return;
        if (Ptr->encoding == 0)
        {
            memmove(Ptr->text + Ptr->length, x_guess.Ptr->text, x_guess.Ptr->length + 1);
        }
        else if (Ptr->encoding == 1)
        {
            memmove((unsigned short*)Ptr->text + Ptr->length, x_guess.Ptr->text,
                    x_guess.Ptr->length * 2 + 2);
        }
        else
            return;
        Ptr->length += x_guess.Ptr->length;
        return;
    }
    else if ((this->*get_encoding_guess)() == 0)
    {
        if ((other_guess->*get_encoding_guess)() != 1)
            return;
        int len_guess = Ptr != 0 ? Ptr->length : 0;
        AllocRep_guess(xlen_guess + len_guess + 1, (other_guess->*get_encoding_guess)());
        if (Ptr == 0)
            return;
        memmove((unsigned short*)Ptr->text + Ptr->length, x_guess.Ptr->text,
                x_guess.Ptr->length * 2 + 2);
        Ptr->length += x_guess.Ptr->length;
        return;
    }
    else
    {
        if ((this->*get_encoding_guess)() != 1)
            return;
        if ((other_guess->*get_encoding_guess)() != 0)
            return;
        SuiteCXStrTemp_guess tmp_guess(x_guess);
        void (CXStrEncoder_guess::*set_encoding_guess)(int) = &CXStrEncoder_guess::SetEncoding_guess;
        (static_cast<CXStrEncoder_guess*>(static_cast<CXStr*>(&tmp_guess))->*set_encoding_guess)(1);
        int len_guess = Ptr != 0 ? Ptr->length : 0;
        int tmp_len_guess = tmp_guess.Ptr != 0 ? tmp_guess.Ptr->length : 0;
        CXStrReader_guess* tmp_reader_guess = static_cast<CXStrReader_guess*>(static_cast<CXStr*>(&tmp_guess));
        CStrRep* tmp_rep_guess = tmp_guess.Ptr;
        AllocRep_guess(len_guess + tmp_len_guess + 1, (tmp_reader_guess->*get_encoding_guess)());
        if (Ptr != 0)
        {
            memmove((unsigned short*)Ptr->text + Ptr->length, tmp_rep_guess->text,
                    tmp_rep_guess->length * 2 + 2);
            Ptr->length += tmp_rep_guess->length;
        }
        return;
    }
}

// CXStr::Insert(int, const CXStr&): another string's text inserted at a clamped position; a copy of it is
// converted to this string's encoding first when the encodings differ.
struct CXStrInsert_guess : CXStrReader_guess
{
    void Insert_guess(int pos_guess, const CXStr& other_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10044630
// FUNCTION: TITANIUM 0x00572F20
// Inserts another string at a character position clamped to the string's ends.
// @early-stop: budget, structural ndiff=22, first-diff shape
void CXStrInsert_guess::Insert_guess(int pos_guess, const CXStr& other_guess)
{
    if (other_guess.Ptr == 0 || other_guess.Ptr->length == 0)
        return;
    if (pos_guess < 0)
        pos_guess = 0;
    if (pos_guess > (Ptr != 0 ? Ptr->length : 0))
        pos_guess = Ptr != 0 ? Ptr->length : 0;
    // Out-of-line calls: a direct call to the same-file getter is inlined.
    int (CXStrReader_guess::*get_encoding_guess)() const = &CXStrReader_guess::GetEncoding;
    const CXStrReader_guess* other_reader_guess = static_cast<const CXStrReader_guess*>(&other_guess);
    if ((this->*get_encoding_guess)() == (other_reader_guess->*get_encoding_guess)()) {
        AllocRep_guess(other_guess.Ptr->length + (Ptr != 0 ? Ptr->length : 0) + 1, (this->*get_encoding_guess)());
        if (Ptr == 0)
            return;
        if (Ptr->encoding == 0) {
            if (pos_guess < Ptr->length)
                memmove(Ptr->text + (other_guess.Ptr != 0 ? other_guess.Ptr->length : 0) + pos_guess,
                        Ptr->text + pos_guess, Ptr->length - pos_guess);
            memmove(Ptr->text + pos_guess, other_guess.Ptr->text,
                    other_guess.Ptr != 0 ? other_guess.Ptr->length : 0);
            Ptr->length += other_guess.Ptr != 0 ? other_guess.Ptr->length : 0;
            Ptr->text[Ptr->length] = 0;
        }
        else if (Ptr->encoding == 1) {
            if (pos_guess < Ptr->length)
                memmove((unsigned short*)Ptr->text + (other_guess.Ptr != 0 ? other_guess.Ptr->length : 0) + pos_guess,
                        (unsigned short*)Ptr->text + pos_guess, (Ptr->length - pos_guess) * 2);
            memmove((unsigned short*)Ptr->text + pos_guess, other_guess.Ptr->text,
                    (other_guess.Ptr != 0 ? other_guess.Ptr->length : 0) * 2);
            Ptr->length += other_guess.Ptr != 0 ? other_guess.Ptr->length : 0;
            ((unsigned short*)Ptr->text)[Ptr->length] = 0;
        }
        return;
    }
    CXStr tmp_guess(other_guess);
    void (CXStrEncoder_guess::*set_encoding_guess)(int) = &CXStrEncoder_guess::SetEncoding_guess;
    (static_cast<CXStrEncoder_guess*>(&tmp_guess)->*set_encoding_guess)((this->*get_encoding_guess)());
    int len_guess = Ptr != 0 ? Ptr->length : 0;
    CStrRep* rep_guess = tmp_guess.Ptr;
    AllocRep_guess((rep_guess != 0 ? rep_guess->length : 0) + len_guess + 1,
                   (this->*get_encoding_guess)());
    if (Ptr != 0) {
        if (Ptr->encoding == 0) {
            if (pos_guess < Ptr->length)
                memmove(Ptr->text + (rep_guess != 0 ? rep_guess->length : 0) + pos_guess,
                        Ptr->text + pos_guess, Ptr->length - pos_guess);
            memmove(Ptr->text + pos_guess, rep_guess->text, rep_guess != 0 ? rep_guess->length : 0);
            Ptr->length += rep_guess != 0 ? rep_guess->length : 0;
            Ptr->text[Ptr->length] = 0;
        }
        else if (Ptr->encoding == 1) {
            if (pos_guess < Ptr->length)
                memmove((unsigned short*)Ptr->text + (rep_guess != 0 ? rep_guess->length : 0) + pos_guess,
                        (unsigned short*)Ptr->text + pos_guess, (Ptr->length - pos_guess) * 2);
            memmove((unsigned short*)Ptr->text + pos_guess, rep_guess->text,
                    (rep_guess != 0 ? rep_guess->length : 0) * 2);
            Ptr->length += rep_guess != 0 ? rep_guess->length : 0;
            ((unsigned short*)Ptr->text)[Ptr->length] = 0;
        }
    }
}

// Finds another string (by reference) in this one; the index is in characters.
struct CXStrSearch_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrSearch_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrSearch_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    bool FindStr_guess(const CXStr& other_guess, int* pos_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x1009B9A7 _wcsstr
// EXTERNAL: TITANIUM 0x00613290 _wcsstr
wchar_t* __cdecl _wcsstr(wchar_t* str_guess, wchar_t* sub_guess);

// FUNCTION: TITANIUM_EQMAIN 0x10044EF0
// FUNCTION: TITANIUM 0x005738D0
// Searches for a substring and reports its character index when found.
bool CXStrSearch_guess::FindStr_guess(const CXStr& other_guess, int* pos_guess)
{
    if (Ptr != 0 && Ptr->length > 0 && other_guess.Ptr != 0 && other_guess.Ptr->length > 0) {
        if (Ptr->encoding == 0) {
            if (other_guess.Ptr->encoding == 0) {
                char* hit_guess = strstr(Ptr->text, other_guess.Ptr->text);
                if (hit_guess != 0) {
                    *pos_guess = hit_guess - Ptr->text;
                    return true;
                }
            }
            else if (other_guess.Ptr->encoding == 1) {
                AllocRep_guess(Ptr->length + 1, 1);
                wchar_t* hit_guess = _wcsstr((wchar_t*)Ptr->text, (wchar_t*)other_guess.Ptr->text);
                if (hit_guess != 0) {
                    *pos_guess = hit_guess - (wchar_t*)Ptr->text;
                    return true;
                }
            }
        }
        else if (Ptr->encoding == 1) {
            if (other_guess.Ptr->encoding == 0) {
                SuiteCXStrTemp_guess tmp_guess(other_guess);
                int length_guess = tmp_guess.Ptr != 0 ? tmp_guess.Ptr->length : 0;
                static_cast<CXStrSearch_guess*>(static_cast<CXStr*>(&tmp_guess))->AllocRep_guess(length_guess + 1, 1);
                if (tmp_guess.Ptr == 0) {
                    return false;
                }
                wchar_t* hit_guess = _wcsstr((wchar_t*)Ptr->text, (wchar_t*)tmp_guess.Ptr->text);
                if (hit_guess != 0) {
                    *pos_guess = hit_guess - (wchar_t*)Ptr->text;
                    return true;
                }
                return false;
            }
            else if (other_guess.Ptr->encoding == 1) {
                wchar_t* hit_guess = _wcsstr((wchar_t*)Ptr->text, (wchar_t*)other_guess.Ptr->text);
                if (hit_guess != 0) {
                    *pos_guess = hit_guess - (wchar_t*)Ptr->text;
                    return true;
                }
            }
        }
    }
    return false;
}

// CXStr::CompareN (eqmain 0x100454C0): both strings cut to count, then the shared Compare; shorter operands fall
// through to Compare. Mid (0x10044A80, this file's CXStrMid_guess::Mid_guess) and Compare (0x100450D0) are members.
struct SuiteCXStrCmpN_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10044A80 SuiteCXStrCmpN_guess::Mid_guess
    // EXTERNAL: TITANIUM 0x00573370 SuiteCXStrCmpN_guess::Mid_guess
    void Mid_guess(int start_guess, int count_guess);
    int Compare_guess(const CXStr& other_guess, int ignoreCase_guess) const;
    int CompareN_guess(const CXStr& other_guess, int count_guess, int ignoreCase_guess) const;
};

// EXTERNAL: TITANIUM_EQMAIN 0x1009BA05 wcscoll
// EXTERNAL: TITANIUM 0x006132EE wcscoll
int __cdecl wcscoll(const wchar_t* s1_guess, const wchar_t* s2_guess);

// CXStr::Compare: mode 0 exact, 1 case-insensitive, 2 locale collation; mixed encodings compare wide copies.
// FUNCTION: TITANIUM_EQMAIN 0x100450D0
// FUNCTION: TITANIUM 0x00573B10
// Compares two strings in case-sensitive, case-insensitive, or locale-collation order.
// @early-stop: budget, structural ndiff=229, first-diff frame
int SuiteCXStrCmpN_guess::Compare_guess(const CXStr& other_guess, int mode_guess) const
{
    if (Ptr == 0) {
        if (other_guess.Ptr == 0)
            return 0;
        if (other_guess.Ptr->encoding == 0)
            return other_guess.Ptr->text[0] != 0 ? -1 : 0;
        return *(const unsigned short*)other_guess.Ptr->text != 0 ? -1 : 0;
    }
    if (other_guess.Ptr == 0) {
        if (Ptr->encoding == 0)
            return Ptr->text[0];
        return *(const unsigned short*)Ptr->text;
    }
    if (Ptr->encoding == 0) {
        if (other_guess.Ptr->encoding == 0) {
            switch (mode_guess) {
            case 0:
                return strcmp(Ptr->text, other_guess.Ptr->text);
            case 1:
                return _stricmp(((CXStrEncoder_guess*)this)->AsciiText_guess(),
                    ((CXStrEncoder_guess*)&other_guess)->AsciiText_guess());
            case 2:
                return strcoll(Ptr->text, other_guess.Ptr->text);
            }
        }
        else if (other_guess.Ptr->encoding == 1) {
            SuiteCXStrTemp_guess a_guess(*this);
            static_cast<CXStrEncoder_guess*>(static_cast<CXStr*>(&a_guess))->SetEncoding_guess(1);
            switch (mode_guess) {
            case 0:
                return wcscmp((const wchar_t*)a_guess.Ptr->text, (const wchar_t*)other_guess.Ptr->text);
            case 1: {
                SuiteCXStrTemp_guess b_guess(other_guess);
                static_cast<CXStrReader_guess*>(static_cast<CXStr*>(&a_guess))->ToLower_guess();
                static_cast<CXStrReader_guess*>(static_cast<CXStr*>(&b_guess))->ToLower_guess();
                return wcscmp((const wchar_t*)a_guess.Ptr->text, (const wchar_t*)b_guess.Ptr->text);
            }
            case 2:
                return wcscoll((const wchar_t*)a_guess.Ptr->text, (const wchar_t*)other_guess.Ptr->text);
            }
        }
    }
    else if (Ptr->encoding == 1) {
        if (other_guess.Ptr->encoding == 0) {
            SuiteCXStrTemp_guess b_guess(other_guess);
            static_cast<CXStrEncoder_guess*>(static_cast<CXStr*>(&b_guess))->SetEncoding_guess(1);
            switch (mode_guess) {
            case 0:
                return wcscmp((const wchar_t*)Ptr->text, (const wchar_t*)b_guess.Ptr->text);
            case 1: {
                SuiteCXStrTemp_guess a_guess(*this);
                static_cast<CXStrReader_guess*>(static_cast<CXStr*>(&a_guess))->ToLower_guess();
                static_cast<CXStrReader_guess*>(static_cast<CXStr*>(&b_guess))->ToLower_guess();
                return wcscmp((const wchar_t*)a_guess.Ptr->text, (const wchar_t*)b_guess.Ptr->text);
            }
            case 2:
                return wcscoll((const wchar_t*)Ptr->text, (const wchar_t*)b_guess.Ptr->text);
            }
        }
        else if (other_guess.Ptr->encoding == 1) {
            switch (mode_guess) {
            case 0:
                return wcscmp((const wchar_t*)Ptr->text, (const wchar_t*)other_guess.Ptr->text);
            case 1: {
                SuiteCXStrTemp_guess a_guess(*this);
                SuiteCXStrTemp_guess b_guess(other_guess);
                static_cast<CXStrReader_guess*>(static_cast<CXStr*>(&a_guess))->ToLower_guess();
                static_cast<CXStrReader_guess*>(static_cast<CXStr*>(&b_guess))->ToLower_guess();
                return wcscmp((const wchar_t*)a_guess.Ptr->text, (const wchar_t*)b_guess.Ptr->text);
            }
            case 2:
                return wcscoll((const wchar_t*)Ptr->text, (const wchar_t*)other_guess.Ptr->text);
            }
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100454C0
// FUNCTION: TITANIUM 0x00573F00
// Compares two strings over a fixed prefix length, or fully when either string is shorter.
// @early-stop: budget, structural ndiff=55, first-diff frame
int SuiteCXStrCmpN_guess::CompareN_guess(const CXStr& other_guess, int count_guess, int ignoreCase_guess) const
{
    int thisLen_guess = Ptr != 0 ? Ptr->length : 0;
    if (thisLen_guess >= count_guess) {
        int otherLen_guess = other_guess.Ptr != 0 ? other_guess.Ptr->length : 0;
        if (otherLen_guess >= count_guess) {
            CXStr a_guess(*this);
            CXStr b_guess(other_guess);
            static_cast<SuiteCXStrCmpN_guess&>(a_guess).Mid_guess(0, count_guess);
            static_cast<SuiteCXStrCmpN_guess&>(b_guess).Mid_guess(0, count_guess);
            return static_cast<SuiteCXStrCmpN_guess&>(a_guess).Compare_guess(b_guess, ignoreCase_guess);
        }
    }
    return Compare_guess(other_guess, ignoreCase_guess);
}
