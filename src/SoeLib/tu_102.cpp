// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// SOE lib B object (TU map): eqmain 0x10096AB0-0x10098306 (dbg.txt log, paths, time helpers).
#include "suite/suite.h"
#include <windows.h>
#include "suite/CXStr.h"
#include <wchar.h>
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// 16-entry table of the eqgame image, indexed by bits 2..5 of a byte (eqmain has no copy: 0).
#define g_flagTable_guess SUITE_ARRAY(char, 0x00796270, 0)
// The empty string "" of eqgame (0x0063F53F); eqmain's copy is not known here, so 0.
#define g_emptyStr_guess SUITE_ARRAY(char, 0x0063F53F, 0)

// A byte with its sign bit clear is 1; otherwise the table entry for bits 2..5.
// FUNCTION: TITANIUM 0x005741C0
// Returns the byte width of the UTF-8 character sequence at the given text pointer.
int SuiteFlagBits_guess(const unsigned char* byte_guess, ...)
{
    if ((*byte_guess & 0x80) == 0)
        return 1;
    return g_flagTable_guess[(*byte_guess & 0x3c) >> 2];
}

// Width of the UTF-8 sequence at text: 1 for ASCII; else the lead-byte width when the continuation bytes and the
// overlong/surrogate ranges are valid; 0 if broken. Body guessed from the Ghidra hint only (not a target; not matched).
// FUNCTION: TITANIUM 0x005741E0
// Checks whether the next UTF-8 character is well-formed and returns its byte length.
int SuiteSeqLen_guess(const char* text_guess, ...)
{
    const unsigned char* p_guess = (const unsigned char*)text_guess;
    int n_guess = SuiteFlagBits_guess(p_guess);
    if (n_guess == 0)
        return 0;
    if (n_guess != 1) {
        if ((*p_guess & 0xc0) != 0xc0 || (*p_guess & (1 << (7 - n_guess))) != 0)
            return 0;
        for (int i_guess = 1; i_guess < n_guess; i_guess++) {
            if ((p_guess[i_guess] & 0xc0) != 0x80)
                return 0;
        }
    }
    return n_guess;
}

// Walks text one character at a time with SuiteSeqLen; 0 if a sequence is broken, else 1.
// FUNCTION: TITANIUM 0x00574240
// Checks that an entire UI text string is valid UTF-8 character by character.
int SuiteWalkValid_guess(const char* text_guess)
{
    while (*text_guess != 0) {
        int width_guess = SuiteSeqLen_guess(text_guess);
        if (width_guess == 0)
            return 0;
        text_guess += width_guess;
    }
    return 1;
}

// Walks a string one character at a time (width from SuiteFlagBits) to the NUL; returns the count.
// FUNCTION: TITANIUM 0x00574270
// Counts the characters in a UTF-8 UI text string rather than its byte length.
int SuiteCountChars_guess(const char* text_guess)
{
    int count_guess = 0;
    while (*text_guess != 0) {
        text_guess += SuiteFlagBits_guess((const unsigned char*)text_guess);
        ++count_guess;
    }
    return count_guess;
}

// Copies src into dst, at most count bytes. A cut that would split a UTF-8 sequence backs up to its lead byte;
// dst is zero-ended after the cut. Returns dst.
// FUNCTION: TITANIUM 0x00574310
// Copies a UTF-8 UI text string into a bounded buffer without splitting a character.
char* UTF8CopyBounded_guess(char* dst_guess, const char* src_guess, int count_guess)
{
    int len_guess = (int)strlen(src_guess);
    if (len_guess < count_guess) {
        memcpy(dst_guess, src_guess, len_guess + 1);
        return dst_guess;
    }
    const char* p_guess = src_guess + count_guess - 1;
    while (((unsigned char)*p_guess & 0xc0) == 0x80)
        p_guess--;
    int n_guess = (int)(p_guess - src_guess);
    memcpy(dst_guess, src_guess, n_guess);
    dst_guess[n_guess] = 0;
    return dst_guess;
}

// Substring search: a tail call to strstr, so the body is one jump.
// FUNCTION: TITANIUM 0x005742A0
// Thin strstr wrapper: finds the first occurrence of a substring in text.
const char* SuiteFindSubstring_guess(const char* text_guess, const char* pattern_guess)
{
    return strstr(text_guess, pattern_guess);
}

// Copies the sequence at src to dst; the length from SuiteFlagBits_guess is returned.
// FUNCTION: TITANIUM 0x005742B0
// Copies one UTF-8 character sequence to a destination and returns its byte width.
int SuiteCopySeq_guess(unsigned char* dst_guess, const unsigned char* src_guess)
{
    int len_guess = SuiteFlagBits_guess(src_guess);
    if (len_guess != 0) {
        for (int i_guess = len_guess; i_guess != 0; --i_guess) {
            *dst_guess++ = *src_guess++;
        }
    }
    return len_guess;
}

// Steps count sequences past p; returns the new position, or 0 if the string ends first.
// FUNCTION: TITANIUM 0x005742E0
// Advances over a requested number of UTF-8 characters in UI text.
char* SuiteSkipSeqs_guess(char* p_guess, int count_guess)
{
    while (count_guess != 0) {
        if (*p_guess == 0)
            break;
        p_guess += SuiteFlagBits_guess((const unsigned char*)p_guess);
        --count_guess;
    }
    if (count_guess == 0)
        return p_guess;
    return 0;
}

// Byte-string compare: strcmp, expanded inline by the compiler.
// FUNCTION: TITANIUM 0x00574460
// Thin strcmp wrapper: compares two byte strings in lexical order.
int ByteStrCompare_guess(const char* a_guess, const char* b_guess)
{
    return strcmp(a_guess, b_guess);
}

// Compares one character of a and b (defined below).
int __cdecl SuiteCompareSeq_guess(const char* a_guess, const char* b_guess);

// Compares count characters of a and b, stopping at a zero-ended string or a nonzero result; returns the result.
// FUNCTION: TITANIUM 0x005744B0
// Compares up to a given number of UTF-8 characters in two UI text strings.
int SuiteCompareSeqs_guess(const char* a_guess, const char* b_guess, int count_guess)
{
    int result_guess = 0;
    int i_guess = 0;
    if (count_guess > 0) {
        do {
            if (result_guess != 0)
                break;
            result_guess = SuiteCompareSeq_guess(a_guess, b_guess);
            if (*a_guess == 0)
                break;
            if (*b_guess == 0)
                break;
            a_guess += SuiteFlagBits_guess((const unsigned char*)a_guess);
            b_guess += SuiteFlagBits_guess((const unsigned char*)b_guess);
        } while (++i_guess < count_guess);
    }
    return result_guess;
}

// Compares one character of a and b: an ASCII byte alone, else up to six bytes; nonzero if they differ.
// FUNCTION: TITANIUM 0x00574390
// Reports whether two UTF-8 characters in UI text differ.
// @early-stop: budget, diff ndiff=3, first-diff shape
int SuiteCompareSeq_guess(const char* a_guess, const char* b_guess)
{
    if ((*a_guess & 0x80) == 0)
        return *a_guess != *b_guess;
    int na_guess = SuiteFlagBits_guess((const unsigned char*)a_guess);
    int nb_guess = SuiteFlagBits_guess((const unsigned char*)b_guess);
    int diff_guess = na_guess != nb_guess;
    diff_guess |= *a_guess++ != *b_guess++;
    if (na_guess > 1)
        diff_guess |= *a_guess++ != *b_guess++;
    if (na_guess > 2)
        diff_guess |= *a_guess++ != *b_guess++;
    if (na_guess > 3)
        diff_guess |= *a_guess++ != *b_guess++;
    if (na_guess > 4)
        diff_guess |= *a_guess++ != *b_guess++;
    if (na_guess > 5)
        diff_guess |= *a_guess != *b_guess;
    return diff_guess;
}

// Encodes one UTF-16 unit at dst as UTF-8 (1 to 3 bytes); returns the count, or 0 if count is too small.
// FUNCTION: TITANIUM 0x005745F0
// Converts one UTF-16 code unit to UTF-8 in a buffer and returns the bytes written.
int UTF16_convertCharToUTF8_guess(wchar_t c_guess, char* dst_guess, int count_guess)
{
    int n_guess = 0;
    if (c_guess <= 0x80) {
        if (count_guess >= 1) {
            dst_guess[0] = (char)c_guess;
            return 1;
        }
    } else if (c_guess <= 0x7ff) {
        if (count_guess >= 2) {
            dst_guess[0] = (char)(((c_guess >> 6) & 0x1f) - 0x40);
            dst_guess[1] = (char)((c_guess & 0x3f) + 0x80);
            return 2;
        }
    } else if (count_guess >= 3) {
        dst_guess[0] = (char)(((c_guess >> 12) & 0xf) - 0x20);
        dst_guess[1] = (char)(((c_guess >> 6) & 0x3f) + 0x80);
        dst_guess[2] = (char)((c_guess & 0x3f) + 0x80);
        n_guess = 3;
    }
    return n_guess;
}

// Converts a zero-ended UTF-16 string into dst (at most count bytes), zero-ends dst; always returns 0.
// FUNCTION: TITANIUM 0x00574680
// Converts a null-terminated UTF-16 string to UTF-8, stopping at the buffer limit.
int UTF16_convertToUTF8_guess(const wchar_t* src_guess, char* dst_guess, int count_guess)
{
    while (*src_guess != 0) {
        if (count_guess == 0)
            break;
        int n_guess = UTF16_convertCharToUTF8_guess(*src_guess, dst_guess, count_guess);
        if (n_guess == 0)
            break;
        src_guess++;
        dst_guess += n_guess;
        count_guess -= n_guess;
    }
    *dst_guess = 0;
    return 0;
}

// A declaration-only view of the converter at 0x005746D0: its body is defined in this file, but the call must stay
// out of line, so the caller sees only this declaration.
// EXTERNAL: TITANIUM 0x005746D0 WideToMultiCall_guess
int __cdecl WideToMultiCall_guess(UINT codePage_guess, LPCWSTR src_guess, LPSTR dst_guess, int dstSize_guess);

// Decodes UTF-8 source into destination; returns the unit count. Defined after its caller.
int UTF8ToWide_guess(const char* source_guess, wchar_t* destination_guess, int count_guess);

// Steps back from p over UTF-8 continuation bytes to the lead byte; returns that position.
// FUNCTION: TITANIUM 0x00574700
// Backs up from a UTF-8 continuation byte to the start of its character.
unsigned char* UTF8_backToLead_guess(unsigned char* p_guess)
{
    unsigned char c_guess = *p_guess;
    while ((c_guess & 0x80) != 0 && (c_guess & 0x40) == 0) {
        p_guess = p_guess - 1;
        c_guess = *p_guess;
    }
    return p_guess;
}

// The UTF-8 decoder: the code point of the sequence at source; returns its byte count.
// EXTERNAL: TITANIUM 0x00574510 UTF8_decodeChar_guess
// EXTERNAL: TITANIUM_EQMAIN 0x10022990 UTF8_decodeChar_guess
int __cdecl UTF8_decodeChar_guess(const char* source_guess, unsigned int* value_guess);

// EXTERNAL: TITANIUM 0x006124E5 _iswalpha
// EXTERNAL: TITANIUM_EQMAIN 0x1009AA51 _iswalpha
extern "C" int __cdecl _iswalpha(unsigned int c_guess);
// EXTERNAL: TITANIUM 0x00612504 _iswdigit
// EXTERNAL: TITANIUM_EQMAIN 0x1009AA62 _iswdigit
extern "C" int __cdecl _iswdigit(unsigned int c_guess);
// EXTERNAL: TITANIUM 0x00612512 _iswspace
// EXTERNAL: TITANIUM_EQMAIN 0x1009AA70 _iswspace
extern "C" int __cdecl _iswspace(unsigned int c_guess);

// Scans s for a NUL within len bytes; if none, cuts it at the lead byte before the end. Returns s.
// FUNCTION: TITANIUM 0x00574A30
// Truncates a UTF-8 UI text string at a byte limit without cutting a character.
char* UTF8_truncate_guess(char* s_guess, int len_guess)
{
    char* p_guess = s_guess;
    while (p_guess < s_guess + len_guess && *p_guess != '\0')
        ++p_guess;
    if (p_guess == s_guess + len_guess) {
        unsigned char* (*back_guess)(unsigned char*) = UTF8_backToLead_guess;
        *back_guess((unsigned char*)p_guess) = 0;
    }
    return s_guess;
}

// The byte count goes to size_guess when set; returns the CRT alphabetic test of the code point.
// FUNCTION: TITANIUM 0x00574800
int UTF8_isalpha_guess(const char* source_guess, int* size_guess)
{
    unsigned int ch_guess;
    int width_guess = UTF8_decodeChar_guess(source_guess, &ch_guess);
    if (size_guess != 0)
        *size_guess = width_guess;
    return _iswalpha(ch_guess);
}

// The byte count goes to size_guess when set; returns the CRT digit test of the code point.
// FUNCTION: TITANIUM 0x00574830
int UTF8_isdigit_guess(const char* source_guess, int* size_guess)
{
    unsigned int ch_guess;
    int width_guess = UTF8_decodeChar_guess(source_guess, &ch_guess);
    if (size_guess != 0)
        *size_guess = width_guess;
    return _iswdigit(ch_guess);
}

// The byte count goes to size_guess when set; returns the CRT white-space test of the code point.
// FUNCTION: TITANIUM 0x00574860
int UTF8_isspace_guess(const char* source_guess, int* size_guess)
{
    unsigned int ch_guess;
    int width_guess = UTF8_decodeChar_guess(source_guess, &ch_guess);
    if (size_guess != 0)
        *size_guess = width_guess;
    return _iswspace(ch_guess);
}

/* Two strings built from C strings. */
struct CXStrPair_guess
{
    CXStr first_guess;                  // 0x00
    CXStr second_guess;                 // 0x04

    CXStrPair_guess(const char* first, const char* second);
};

// FUNCTION: TITANIUM_EQMAIN 0x10096B60
// FUNCTION: TITANIUM 0x00574A60
// Initializes a pair of SOE strings from the given first and second text values.
CXStrPair_guess::CXStrPair_guess(const char* first, const char* second)
    : first_guess(first), second_guess(second)
{
}

/* A pair of strings; the destructor destroys the second, then the first. */
struct CXStrPair2_guess
{
    CXStr first_guess;                  // 0x00
    CXStr second_guess;                 // 0x04

    ~CXStrPair2_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10096BB0
// FUNCTION: TITANIUM 0x00574AB0
// Destroys a pair of SOE strings, releasing both reference-counted values.
CXStrPair2_guess::~CXStrPair2_guess()
{
}

/* A 12-byte record. */
struct SRec12Row_guess
{
    int field_0000_guess;               // 0x00
    int field_0004_guess;               // 0x04
    int field_0008_guess;               // 0x08
};

/* Growable record array: count at +0, data at +4, capacity at +8, flag at +0xC. */
struct SRec12Array_guess
{
    int count_guess;                    // 0x00
    SRec12Row_guess* data_guess;        // 0x04
    int capacity_guess;                 // 0x08
    char flag_guess;                    // 0x0C

    void GrowForCount_guess(int count);
};

// The array new of this image: operator new[] shares operator new's code (0x10098993).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z
// FUNCTION: TITANIUM_EQMAIN 0x10096C20
// FUNCTION: TITANIUM 0x00574B70
// Grows the record-row array to the requested capacity, preserving existing rows.
void SRec12Array_guess::GrowForCount_guess(int count)
{
    if (count != 0 && (count > count_guess || data_guess == 0))
    {
        SRec12Row_guess* fresh_guess = new SRec12Row_guess[count];
        if (fresh_guess != 0)
        {
            if (data_guess != 0)
            {
                for (int i_guess = 0; i_guess < count_guess; ++i_guess)
                    fresh_guess[i_guess] = data_guess[i_guess];
            }
            delete[] data_guess;
            data_guess = fresh_guess;
            capacity_guess = count;
            return;
        }
        delete[] data_guess;
        data_guess = 0;
        capacity_guess = 0;
        flag_guess = 0;
    }
}

struct HashOwner102_guess;
struct NamedHashOwner102_guess;

/* A node of the section table: the section at +0, name hash +4, next +8. */
struct SectionNode102_guess
{
    NamedHashOwner102_guess* section_guess; // 0x00
    unsigned int id_guess;              // 0x04
    SectionNode102_guess* next_guess;   // 0x08
};

/* The section table of a reader: a hash table with the bucket table at +0x3C. */
struct SectionMap102_guess
{
    int pad_0000_guess[15];             // 0x00
    SectionNode102_guess** buckets_guess; // 0x3C
    unsigned int bucketCount_guess;     // 0x40
    int count_guess;                    // 0x44

    SectionNode102_guess* FindNode_guess(const char* name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100970F0 SectionMap102_guess::NewNode_guess
    // EXTERNAL: TITANIUM 0x00575520 SectionMap102_guess::NewNode_guess
    SectionNode102_guess* NewNode_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100962B0 SectionMap102_guess::LinkNode_guess
    // EXTERNAL: TITANIUM 0x00574DC0 SectionMap102_guess::LinkNode_guess
    void LinkNode_guess(unsigned int index_guess, SectionNode102_guess* node_guess);
    bool Insert_guess(NamedHashOwner102_guess** item_guess);
    void DeleteAll_guess();

    // Node after node in table order: its chain's next, else the head of the next non-empty bucket.
    SectionNode102_guess* NextNode_guess(SectionNode102_guess* node_guess)
    {
        int bucket_guess = node_guess->id_guess % bucketCount_guess;
        if (node_guess->next_guess != 0)
            return node_guess->next_guess;
        for (++bucket_guess; bucket_guess < (int)bucketCount_guess; ++bucket_guess) {
            SectionNode102_guess* head_guess = buckets_guess[bucket_guess];
            if (head_guess != 0)
                return head_guess;
        }
        return 0;
    }

    // First node of the id's bucket chain with that id; null if none.
    SectionNode102_guess* FindFirst_guess(unsigned int id_guess)
    {
        for (SectionNode102_guess* n_guess = buckets_guess[id_guess % bucketCount_guess]; n_guess != 0;
             n_guess = n_guess->next_guess) {
            if (n_guess->id_guess == id_guess)
                return n_guess;
        }
        return 0;
    }

    // Next node after node with the same id; null if none.
    SectionNode102_guess* FindNext_guess(SectionNode102_guess* node_guess)
    {
        unsigned int id_guess = node_guess->id_guess;
        for (SectionNode102_guess* n_guess = node_guess->next_guess; n_guess != 0;
             n_guess = n_guess->next_guess) {
            if (n_guess->id_guess == id_guess)
                return n_guess;
        }
        return 0;
    }
};

/* INI section reader: section table +0, cached section +4, file name +8, current section name +0xC. */
struct IniReader102_guess
{
    SectionMap102_guess* map_guess;     // 0x00
    NamedHashOwner102_guess* cached_guess; // 0x04
    CXStr file_guess;                   // 0x08
    CXStr name_guess;                   // 0x0C

    // EXTERNAL: TITANIUM 0x00575030 IniReader102_guess::ReadIntValue_guess
    int ReadIntValue_guess(const char* section_guess, const char* key_guess, int def_guess);

    int GetIntValue_guess(const char* key_guess, int def_guess, const char* section_guess);
    unsigned char GetBoolValue_guess(const char* key_guess, unsigned char def_guess, const char* section_guess);
    float GetFloatValue_guess(const char* key_guess, float def_guess, const char* section_guess);

    HashOwner102_guess* FindSection_guess(const char* section_guess);

    int ReadString_guess(const char* section_guess, const char* key_guess, const char* def_guess, char* buf_guess, int size_guess);
    bool GetString_guess(const char* key_guess, CXStr& value_guess, const char* section_guess);

    char WriteString_guess(const char* section_guess, const char* key_guess, const char* value_guess);
    bool SetIntValue_guess(const char* key_guess, int value_guess, const char* section_guess);
    bool Write_guess(const char* key_guess, const char* value_guess, const char* section_guess);
    void ListKeys_guess(struct CXStrList102_guess* list_guess, const char* section_guess);
};

// A null section means the reader's current one; returns the value the section helper read.
// FUNCTION: TITANIUM 0x00575070
// Reads an integer setting from the current section, using a default when absent.
int IniReader102_guess::GetIntValue_guess(const char* key_guess, int def_guess, const char* section_guess)
{
    if (section_guess == 0)
        section_guess = name_guess;
    return ReadIntValue_guess(section_guess, key_guess, def_guess);
}

// Reads a flag: the default when the key is missing; else false for "F", "f" or "0", true for anything else.
// FUNCTION: TITANIUM 0x005750A0
// Reads a boolean setting from the current section, treating F, f, or 0 as false.
unsigned char IniReader102_guess::GetBoolValue_guess(const char* key_guess, unsigned char def_guess, const char* section_guess)
{
    if (section_guess == 0)
        section_guess = name_guess;
    int defText_guess[64];
    int buf_guess[64];
    sprintf((char*)defText_guess, "%d", def_guess);
    int found_guess = ReadString_guess(section_guess, key_guess, (const char*)defText_guess, (char*)buf_guess, 0x100);
    if (found_guess == 0)
        return def_guess;
    char first_guess = ((char*)buf_guess)[0];
    if (first_guess == 'F' || first_guess == 'f' || first_guess == '0')
        return 0;
    return 1;
}

// Reads a float value under key in section (the reader's own section when section is null); def when not found.
// FUNCTION: TITANIUM 0x00575140
// Reads a floating-point setting from the current section, using a default when absent.
float IniReader102_guess::GetFloatValue_guess(const char* key_guess, float def_guess, const char* section_guess)
{
    if (section_guess == 0)
        section_guess = name_guess;
    float value_guess;
    int text_guess[64];
    int buf_guess[64];
    sprintf((char*)text_guess, "%f", def_guess);
    if (ReadString_guess(section_guess, key_guess, (const char*)text_guess, (char*)buf_guess, 0x100) == 0)
        return def_guess;
    sscanf((char*)buf_guess, "%f", &value_guess);
    return value_guess;
}

// Reads a string value into value; a null section means the reader's current one. Returns true if the read found it.
// FUNCTION: TITANIUM 0x005751E0
// Reads a string setting from the current section and reports whether it existed.
bool IniReader102_guess::GetString_guess(const char* key_guess, CXStr& value_guess, const char* section_guess)
{
    if (section_guess == 0)
        section_guess = name_guess;
    int buf_guess[0x40];
    int found_guess = ReadString_guess(section_guess, key_guess, g_emptyStr_guess, (char*)buf_guess, 0x100);
    value_guess = (const char*)buf_guess;
    return found_guess != 0;
}

/* Segmented int list: count +0, mask +8, shift +0xC, blocks +0x10, growable flag +0x18. */
struct SegList102_guess
{
    int count_guess;                    // 0x00
    int pad04_guess;                    // 0x04
    unsigned int mask_guess;            // 0x08
    int shift_guess;                    // 0x0C
    int** blocks_guess;                 // 0x10
    int pad14_guess;                    // 0x14
    char growable_guess;                // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 SegList102_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x005D73E0 SegList102_guess::Grow_guess
    void Grow_guess(int newCount_guess);
};

/* Owner of a segmented list: pending counter at +0x10, the list embedded at +0x20. */
struct SegOwner102_guess
{
    int pad00_guess[4];                 // 0x00
    int pending_guess;                  // 0x10
    int pad14_guess[3];                 // 0x14
    SegList102_guess list_guess;        // 0x20

    void Store_guess(int value_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10097260
// FUNCTION: TITANIUM 0x00575690
// Stores a value in the growable segment list and reduces the pending count.
void SegOwner102_guess::Store_guess(int value_guess)
{
    SegList102_guess* seg_guess = &list_guess;
    int n_guess = seg_guess->count_guess;
    if (n_guess >= 0)
    {
        seg_guess->Grow_guess(n_guess + 1);
        if (seg_guess->growable_guess != 0)
            seg_guess->count_guess = n_guess + 1;
        if (seg_guess->growable_guess != 0)
            seg_guess->blocks_guess[n_guess >> seg_guess->shift_guess][n_guess & seg_guess->mask_guess] = value_guess;
    }
    pending_guess = pending_guess - 1;
}

/* A Win32 event wrapper; an invalid handle means the event is closed. */
struct UEvent_guess
{
    int field_0_guess;                  // 0x00
    int field_4_guess;                  // 0x04
    HANDLE handle_guess;                // 0x08

    void Destroy_guess();
    void Write_guess(const char* text);
    void Open_guess(LPCSTR name, char append);
};

// FUNCTION: TITANIUM_EQMAIN 0x10098090
// FUNCTION: TITANIUM 0x005771B0
// Closes the object's Windows handle when it is open.
void UEvent_guess::Destroy_guess()
{
    if (handle_guess != INVALID_HANDLE_VALUE)
    {
        CloseHandle(handle_guess);
        handle_guess = INVALID_HANDLE_VALUE;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100980B0
// FUNCTION: TITANIUM 0x005771D0
// Appends text to the object's open file handle and flushes it to disk.
void UEvent_guess::Write_guess(const char* text)
{
    if (text && *text && handle_guess != INVALID_HANDLE_VALUE)
    {
        SetFilePointer(handle_guess, 0, NULL, FILE_END);
        DWORD written;
        WriteFile(handle_guess, text, strlen(text), &written, NULL);
        FlushFileBuffers(handle_guess);
    }
}

/* The log file of UEvent seen by its opener; Close is UEvent's Destroy. */
struct ULogFile_guess
{
    int field_0_guess;                  // 0x00
    int field_4_guess;                  // 0x04
    HANDLE handle_guess;                // 0x08

    // EXTERNAL: TITANIUM_EQMAIN 0x10098090 ULogFile_guess::Close_guess
    // EXTERNAL: TITANIUM 0x005771B0 ULogFile_guess::Close_guess
    void Close_guess();
    void Open_guess(LPCSTR name, char append);
};

// FUNCTION: TITANIUM_EQMAIN 0x10098110
// FUNCTION: TITANIUM 0x00577230
// Opens the log file for writing, closing any previous handle first.
void ULogFile_guess::Open_guess(LPCSTR name, char append)
{
    if (handle_guess != INVALID_HANDLE_VALUE)
    {
        Close_guess();
    }
    handle_guess = CreateFileA(name, GENERIC_WRITE, FILE_SHARE_READ | FILE_SHARE_WRITE, NULL,
                               append ? TRUNCATE_EXISTING : OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (append && handle_guess == INVALID_HANDLE_VALUE)
    {
        handle_guess = CreateFileA(name, GENERIC_WRITE, FILE_SHARE_READ | FILE_SHARE_WRITE, NULL,
                                   OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    }
}


/* A log pair: two CXStr fields, then the log handle at +0x08 (ULogFile_guess layout). */
struct ULogPair102_guess
{
    CXStr first_guess;                  // 0x00
    CXStr second_guess;                 // 0x04
    HANDLE handle_guess;                // 0x08

    ULogPair102_guess(const char* first, const char* second, char append);
    // Writes one line to the log.
    // EXTERNAL: TITANIUM_EQMAIN 0x10098210 ULogPair102_guess::Print_guess
    // EXTERNAL: TITANIUM 0x00577330 ULogPair102_guess::Print_guess
    void Print_guess(const char* text);
};

// FUNCTION: TITANIUM_EQMAIN 0x100982A0
// FUNCTION: TITANIUM 0x005773C0
// Creates a log object holding two names and opens its output file for writing.
// @early-stop: budget, structural ndiff=1, first-diff shape
ULogPair102_guess::ULogPair102_guess(const char* first, const char* second, char append)
    : first_guess(first), second_guess(second)
{
    handle_guess = INVALID_HANDLE_VALUE;
    ((ULogFile_guess*)this)->Open_guess(first, append);
}

// The debug log, opened on first use.
#define g_dbgLog102_guess SUITE_GLOBAL(ULogPair102_guess*, 0x0099CA34, 0x102E32A4)
// The shared empty string "" of each image.
#define g_emptyStrBoth102_guess SUITE_ARRAY(char, 0x0063F53F, 0x100B82F4)

// Formats a line into a 2 KB buffer and writes it to the debug log (opened on first use). Returns 0.
// FUNCTION: TITANIUM_EQMAIN 0x10096AB0
// FUNCTION: TITANIUM 0x00574110
// Writes a formatted debug message to the eqmain debug log.
int DbgLogFormat_guess(const char* fmt_guess, ...)
{
    int buf_guess[512];                 // 2 KB as ints: no /GS cookie
    if (g_dbgLog102_guess == 0)
    {
        g_dbgLog102_guess = new ULogPair102_guess("Logs\\dbg.txt", g_emptyStrBoth102_guess, 0);
    }
    va_list args_guess;
    va_start(args_guess, fmt_guess);
    vsprintf((char*)buf_guess, fmt_guess, args_guess);
    g_dbgLog102_guess->Print_guess((const char*)buf_guess);
    return 0;
}

// The array new of this image: operator new[] shares operator new's code (0x10098993).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z

/* The noreturn failure member shared by the block table and the blocks (one symbol, 0x10003550). Empty: no bytes. */
struct Fail102_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 Fail102_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 Fail102_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
};

/* Record array base of a pool block: count +0, data +4, capacity +8, flag +0xC (as SRec12Array). Its
 * destructor owns the data, so a constructor of a derived block needs an unwind frame. */
struct SRec12Base_guess : Fail102_guess
{
    int count_guess;                    // 0x00
    SRec12Row_guess* data_guess;        // 0x04
    int capacity_guess;                 // 0x08
    char flag_guess;                    // 0x0C

    SRec12Base_guess()
    {
        flag_guess = 1;
    }
    ~SRec12Base_guess()
    {
        delete[] data_guess;
    }

    void Reset_guess()
    {
        data_guess = 0;
        capacity_guess = 0;
        count_guess = 0;
    }

    // EXTERNAL: TITANIUM_EQMAIN 0x10096C20 SRec12Base_guess::GrowForCount_guess
    // EXTERNAL: TITANIUM 0x00574B70 SRec12Base_guess::GrowForCount_guess
    void GrowForCount_guess(int count);

    void SetLength_guess(int wanted_guess)
    {
        GrowForCount_guess(wanted_guess);
        if (data_guess != 0)
            count_guess = wanted_guess;
    }

    int GetLength_guess() const
    {
        return count_guess;
    }
};

/* A pool block: the record array (base), then the next-free index at +0x10. */
struct SRec12Block_guess : SRec12Base_guess
{
    int next_0010_guess;                // 0x10

    SRec12Block_guess(int count);

    // Takes the next row of the block; a full block or a bad index fails.
    SRec12Row_guess* Take_guess()
    {
        if (next_0010_guess < count_guess && next_0010_guess >= 0 && data_guess != 0) {
            int i_guess = next_0010_guess;
            next_0010_guess = i_guess + 1;
            return &data_guess[i_guess];
        }
        Fail_guess();
    }
};

/* A pool item: four words, then the word Reset clears at +0x10. */
struct PoolItem102_guess
{
    int pad_0000_guess[4];              // 0x00
    int field_10_guess;                 // 0x10

    // EXTERNAL: TITANIUM_EQMAIN 0x100537F0 ??1PoolItem102_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005A2FB0 ??1PoolItem102_guess@@QAE@XZ
    ~PoolItem102_guess();
};

/* Chunked queue (the ArrayClass2 layout of tu_087): count +0, chunk size +4, mask +8, shift +0xC,
 * chunk table +0x10, chunk count +0x14, enabled flag +0x18. */
struct ChunkQueue102_guess
{
    int count_guess;                    // 0x00
    int chunkSize_guess;                // 0x04
    unsigned int mask_guess;            // 0x08
    int shift_guess;                    // 0x0C
    int** buckets_guess;                // 0x10
    int chunkCount_guess;               // 0x14
    char enabled_guess;                 // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 ChunkQueue102_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x005D73E0 ChunkQueue102_guess::Assure_guess
    void Assure_guess(int wanted_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ChunkQueue102_guess::ChunkQueue102_guess
    // EXTERNAL: TITANIUM 0x00574E20 ChunkQueue102_guess::ChunkQueue102_guess
    ChunkQueue102_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 ChunkQueue102_guess::ReleaseOut102_guess
    // EXTERNAL: TITANIUM 0x00574B20 ChunkQueue102_guess::ReleaseOut102_guess
    void ReleaseOut102_guess();

    // The dtor is the out-of-line release (0x10045BC0), called through the marker above.
    ~ChunkQueue102_guess() { ReleaseOut102_guess(); }

    void SetLength_guess(int wanted_guess)
    {
        Assure_guess(wanted_guess);
        if (buckets_guess != 0)
            count_guess = wanted_guess;
    }

    // Frees each chunk, then the chunk table; clears the queue.
    void ReleaseChunks_guess()
    {
        for (int j_guess = 0; j_guess < chunkCount_guess; ++j_guess) {
            delete[] buckets_guess[j_guess];
        }
        delete[] buckets_guess;
        buckets_guess = 0;
        chunkCount_guess = 0;
        count_guess = 0;
    }
};

/* Item array base of the entry pool: count +0, items +4, capacity +8, pad +0xC. Its destructor frees the items
 * after the derived members are destroyed. */
struct PoolArray102_guess
{
    int count_guess;                    // 0x00
    PoolItem102_guess** items_guess;    // 0x04
    int capacity_guess;                 // 0x08
    int pad_000c_guess;                 // 0x0C

    ~PoolArray102_guess()
    {
        if (items_guess != 0) {
            delete[] items_guess;
        }
        items_guess = 0;
        capacity_guess = 0;
        count_guess = 0;
    }
};

/* Entry pool: the item array (base); counters at +0x10/+0x14/+0x1C; queue at +0x20. */
struct EntryPool102_guess : PoolArray102_guess
{
    int field_10_guess;                 // 0x10
    int used_guess;                     // 0x14
    int pad_0018_guess;                 // 0x18
    int high_guess;                     // 0x1C
    ChunkQueue102_guess queue_guess;    // 0x20

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 EntryPool102_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 EntryPool102_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();

    PoolItem102_guess* At_guess(int index_guess)
    {
        if (index_guess < count_guess && index_guess >= 0 && items_guess != 0)
            return items_guess[index_guess];
        Fail_guess();
    }

    PoolItem102_guess*& ItemRef_guess(int index_guess)
    {
        if (index_guess < count_guess && index_guess >= 0 && items_guess != 0)
            return items_guess[index_guess];
        Fail_guess();
    }

    void Reset_guess();
    void DestroyAll102_guess();

    ~EntryPool102_guess();
};



/* Record base of a pool: count +0, data +4, capacity +8, flag +0xC. The constructor sets them in that order;
 * the destructor frees the data. */
struct PoolRecBase102_guess : Fail102_guess
{
    int count_guess;                    // 0x00
    SRec12Block_guess** data_guess;     // 0x04
    int capacity_guess;                 // 0x08
    char flag_guess;                    // 0x0C

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 PoolRecBase102_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x00574C10 PoolRecBase102_guess::Reserve_guess
    void Reserve_guess(int count);

    SRec12Block_guess* BlockAt_guess(int index_guess)
    {
        if (index_guess < count_guess && index_guess >= 0 && data_guess != 0)
            return data_guess[index_guess];
        Fail_guess();
    }

    PoolRecBase102_guess()
    {
        data_guess = 0;
        count_guess = 0;
        capacity_guess = 0;
        flag_guess = 1;
    }
    ~PoolRecBase102_guess()
    {
        delete[] data_guess;
    }
};

/* A pool table: the record base, four counters at +0x10, the chunk queue at +0x20. */
struct PoolTable102_guess : PoolRecBase102_guess
{
    int field_10_guess;                 // 0x10
    int used_guess;                     // 0x14
    int pad_18_guess;                   // 0x18
    int high_guess;                     // 0x1C
    ChunkQueue102_guess queue_guess;    // 0x20

    PoolTable102_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10096FA0
// FUNCTION: TITANIUM 0x00575240
// Initializes an empty record pool and clears its queue state.
PoolTable102_guess::PoolTable102_guess()
{
    if (data_guess != 0) {
        delete[] data_guess;
    }
    data_guess = 0;
    capacity_guess = 0;
    count_guess = 0;
    field_10_guess = 0;
    used_guess = 0;
    pad_18_guess = 0;
    high_guess = 0;
    queue_guess.ReleaseOut102_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10097020
// FUNCTION: TITANIUM 0x005752C0
// Creates a block of record rows with the requested capacity.
SRec12Block_guess::SRec12Block_guess(int count)
{
    Reset_guess();
    next_0010_guess = 0;
    SetLength_guess(count);
}


// FUNCTION: TITANIUM_EQMAIN 0x10097080
// FUNCTION: TITANIUM 0x005754B0
// Prepares the pool for reuse, clearing used entries and updating its high-water mark.
void EntryPool102_guess::Reset_guess()
{
    if (count_guess != 0) {
        for (int i_guess = 0; i_guess <= used_guess; ++i_guess) {
            At_guess(i_guess)->field_10_guess = 0;
        }
    }
    queue_guess.SetLength_guess(0);
    if (field_10_guess > high_guess) {
        high_guess = field_10_guess;
    }
    used_guess = 0;
    field_10_guess = 0;
}

// Deletes each item and the item array, then the queue's chunks; zeroes the counters.
// FUNCTION: TITANIUM_EQMAIN 0x100972B0
// FUNCTION: TITANIUM 0x005756E0
// Deletes all pooled entries and releases the pool's backing storage.
void EntryPool102_guess::DestroyAll102_guess()
{
    Reset_guess();
    for (int i_guess = 0; i_guess < count_guess; ++i_guess) {
        PoolItem102_guess* item_guess = ItemRef_guess(i_guess);
        if (item_guess != 0) {
            delete item_guess;
        }
        ItemRef_guess(i_guess) = 0;
    }
    if (items_guess != 0) {
        delete[] items_guess;
    }
    items_guess = 0;
    capacity_guess = 0;
    count_guess = 0;
    queue_guess.ReleaseChunks_guess();
}

/* A node of the bucket chains: key +0, id +4, next +8. */
struct HashNode102_guess
{
    CXStrPair2_guess* key_0000_guess;   // 0x00
    unsigned int id_0004_guess;         // 0x04
    HashNode102_guess* next_0008_guess; // 0x08
};

/* Hash owner: the pool table base (0x3C bytes, ctor 0x10096FA0), then the bucket table at +0x3C. */
struct HashOwner102_guess : PoolTable102_guess
{
    HashNode102_guess** buckets_guess;  // 0x3C
    int bucketCount_guess;              // 0x40
    int count_guess;                    // 0x44
    int nonEmpty_guess;                 // 0x48
    int tail_guess;                     // 0x4C
    int* links_guess;                   // 0x50

    HashOwner102_guess(int size_guess);
    void Init_guess(int size_guess);
    bool RemoveByKey_guess(const int* key_guess, unsigned int id_guess);
    void RemoveNamed_guess(CXStr** key_guess);
    void Clear_guess();
    HashNode102_guess* FindNode_guess(const char* key_guess);
    bool Insert_guess(CXStrPair2_guess** key_guess);
    HashNode102_guess* NewNode_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100962B0 HashOwner102_guess::LinkHead_guess
    // EXTERNAL: TITANIUM 0x00574DC0 HashOwner102_guess::LinkHead_guess
    void LinkHead_guess(unsigned int index_guess, HashNode102_guess* node_guess);

    // First node of the id's bucket chain with that id; null if none.
    HashNode102_guess* FindFirst_guess(unsigned int id_guess)
    {
        for (HashNode102_guess* n_guess = buckets_guess[id_guess % bucketCount_guess]; n_guess != 0;
             n_guess = n_guess->next_0008_guess) {
            if (n_guess->id_0004_guess == id_guess)
                return n_guess;
        }
        return 0;
    }

    // Next node after node with the same id; null if none.
    HashNode102_guess* FindNext_guess(HashNode102_guess* node_guess)
    {
        unsigned int id_guess = node_guess->id_0004_guess;
        for (HashNode102_guess* n_guess = node_guess->next_0008_guess; n_guess != 0;
             n_guess = n_guess->next_0008_guess) {
            if (n_guess->id_0004_guess == id_guess)
                return n_guess;
        }
        return 0;
    }

    // First node of the first non-empty bucket; null if the table is empty.
    HashNode102_guess* FirstNode_guess()
    {
        for (int i_guess = 0; i_guess < bucketCount_guess; ++i_guess) {
            HashNode102_guess* head_guess = buckets_guess[i_guess];
            if (head_guess != 0)
                return head_guess;
        }
        return 0;
    }

    // Node after node in table order: its chain, else the head of the next non-empty bucket.
    HashNode102_guess* NextNode_guess(HashNode102_guess* node_guess)
    {
        int b_guess = node_guess->id_0004_guess % bucketCount_guess;
        if (node_guess->next_0008_guess != 0)
            return node_guess->next_0008_guess;
        for (++b_guess; b_guess < bucketCount_guess; ++b_guess) {
            HashNode102_guess* head_guess = buckets_guess[b_guess];
            if (head_guess != 0)
                return head_guess;
        }
        return 0;
    }

    // EXTERNAL: TITANIUM_EQMAIN 0x10097810 ??1HashOwner102_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00575CC0 ??1HashOwner102_guess@@QAE@XZ
    ~HashOwner102_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x10095800 SuitePrimeCheck_guess
// EXTERNAL: TITANIUM 0x004054A8 SuitePrimeCheck_guess
bool __cdecl SuitePrimeCheck_guess(int n_guess);

// EXTERNAL: TITANIUM_EQMAIN 0x10095840 HashStringNoCase_guess
// EXTERNAL: TITANIUM 0x00405501 HashStringNoCase_guess
unsigned int __cdecl HashStringNoCase_guess(char* text);

// Finds the node whose key matches the name (case-insensitive); a node with no key also matches. Null if none.
// FUNCTION: TITANIUM_EQMAIN 0x10096D50
// FUNCTION: TITANIUM 0x00574D30
// Finds a named hash entry case-insensitively, returning null when it is absent.
HashNode102_guess* HashOwner102_guess::FindNode_guess(const char* key_guess)
{
    if (key_guess == 0 || *key_guess == 0)
        return 0;
    unsigned int id_guess = HashStringNoCase_guess((char*)key_guess);
    HashNode102_guess* node_guess = FindFirst_guess(id_guess);
    while (node_guess != 0) {
        CXStrPair2_guess* name_guess = node_guess->key_0000_guess;
        if (name_guess == 0)
            break;
        if (_stricmp(key_guess, name_guess->first_guess) == 0)
            break;
        node_guess = FindNext_guess(node_guess);
    }
    return node_guess;
}

// Builds a prime-sized bucket table and rehashes every node of the old table into it.
// FUNCTION: TITANIUM_EQMAIN 0x10096E60
// FUNCTION: TITANIUM 0x0060B680
// Rebuilds the hash table at a prime size, rehashing all existing nodes.
void HashOwner102_guess::Init_guess(int size_guess)
{
    HashNode102_guess** old_guess = buckets_guess;
    int oldCount_guess = bucketCount_guess;
    if (size_guess % 2 == 0)
    {
        size_guess++;
    }
    while (SuitePrimeCheck_guess(size_guess) == 0)
    {
        size_guess += 2;
    }
    bucketCount_guess = size_guess;
    buckets_guess = new HashNode102_guess*[size_guess];
    memset(buckets_guess, 0, bucketCount_guess * 4);
    delete[] links_guess;
    links_guess = new int[bucketCount_guess];
    int i_guess = bucketCount_guess;
    while (i_guess != 0)
    {
        links_guess[--i_guess] = -1;
    }
    tail_guess = -1;
    nonEmpty_guess = 0;
    if (count_guess > 0 && oldCount_guess > 0)
    {
        int j_guess = 0;
        do
        {
            HashNode102_guess* node_guess = old_guess[j_guess];
            while (node_guess != 0)
            {
                HashNode102_guess* cur_guess = node_guess;
                HashNode102_guess** link_guess = &cur_guess->next_0008_guess;
                node_guess = *link_guess;
                int bucket_guess = cur_guess->id_0004_guess % bucketCount_guess;
                HashNode102_guess* head_guess = buckets_guess[bucket_guess];
                if (head_guess == 0)
                {
                    *link_guess = head_guess;
                    buckets_guess[bucket_guess] = cur_guess;
                    if (links_guess[bucket_guess] == -1 && tail_guess != bucket_guess)
                    {
                        links_guess[bucket_guess] = tail_guess;
                        tail_guess = bucket_guess;
                    }
                    ++nonEmpty_guess;
                }
                else
                {
                    *link_guess = head_guess;
                    buckets_guess[bucket_guess] = cur_guess;
                }
            }
        } while (++j_guess < oldCount_guess);
    }
    delete[] old_guess;
}

// Pops a freed node from the queue; else takes the next row of the current block, moving to the next block
// (adding a new block when there is none). Counts the allocation.
// FUNCTION: TITANIUM_EQMAIN 0x100970F0
// FUNCTION: TITANIUM 0x00575520
// Allocates a hash node from a recycled slot or a new pool block.
HashNode102_guess* HashOwner102_guess::NewNode_guess()
{
    SRec12Row_guess* row_guess;
    ChunkQueue102_guess* queue_p = &queue_guess;
    if (queue_p->count_guess != 0) {
        int last_guess = queue_p->count_guess - 1;
        row_guess = (SRec12Row_guess*)queue_p->buckets_guess[last_guess >> queue_p->shift_guess][last_guess & queue_p->mask_guess];
        queue_p->SetLength_guess(last_guess);
    }
    else {
        SRec12Block_guess* block_guess = 0;
        if (PoolRecBase102_guess::count_guess != 0)
            block_guess = BlockAt_guess(used_guess);
        else
            used_guess = -1;
        if (block_guess == 0 || !(block_guess->next_0010_guess < block_guess->GetLength_guess())) {
            used_guess = used_guess + 1;
            if (used_guess >= PoolRecBase102_guess::count_guess) {
                SRec12Block_guess* fresh_guess = new SRec12Block_guess(3000);
                int n_guess = PoolRecBase102_guess::count_guess;
                if (n_guess >= 0) {
                    Reserve_guess(n_guess + 1);
                    if (data_guess != 0) {
                        PoolRecBase102_guess::count_guess = n_guess + 1;
                        data_guess[n_guess] = fresh_guess;
                    }
                }
                pad_18_guess += BlockAt_guess(used_guess)->count_guess;
            }
            block_guess = BlockAt_guess(used_guess);
        }
        row_guess = block_guess->Take_guess();
    }
    field_10_guess++;
    return (HashNode102_guess*)row_guess;
}

// Unlinks the node whose key is *key_guess and id is id_guess, stores it in the list; false if none.
// FUNCTION: TITANIUM_EQMAIN 0x10097370
// FUNCTION: TITANIUM 0x005757A0
// Removes the hash entry matching the key pointer and hashed id; true when a node was found.
// @early-stop: budget, structural ndiff=61, first-diff shape
bool HashOwner102_guess::RemoveByKey_guess(const int* key_guess, unsigned int id_guess)
{
    unsigned int bucket_guess = id_guess % bucketCount_guess;
    HashNode102_guess** link_guess = &buckets_guess[bucket_guess];
    for (HashNode102_guess* node_guess = *link_guess; node_guess != 0; node_guess = *link_guess) {
        if ((int)node_guess->key_0000_guess == *key_guess && node_guess->id_0004_guess == id_guess) {
            *link_guess = node_guess->next_0008_guess;
            ((SegOwner102_guess*)this)->Store_guess((int)node_guess);
            count_guess = count_guess - 1;
            if (buckets_guess[bucket_guess] == 0) {
                nonEmpty_guess--;
            }
            return true;
        }
        link_guess = &node_guess->next_0008_guess;
    }
    return false;
}

// Adds *key_guess unless a node with the same name (case-insensitive) is already in its chain; false if it is.
// FUNCTION: TITANIUM_EQMAIN 0x10097520
// FUNCTION: TITANIUM 0x005759D0
// Adds a key/value pair to a string-keyed hash only when that key name is not already stored.
bool HashOwner102_guess::Insert_guess(CXStrPair2_guess** key_guess)
{
    const char* name_guess = (*key_guess)->first_guess;
    unsigned int id_guess = HashStringNoCase_guess((char*)name_guess);
    HashNode102_guess* node_guess;
    for (node_guess = FindFirst_guess(id_guess); node_guess != 0 && node_guess->key_0000_guess != 0;
         node_guess = FindNext_guess(node_guess)) {
        if (_stricmp(name_guess, node_guess->key_0000_guess->first_guess) == 0)
            break;
    }
    if (node_guess == 0 || node_guess->key_0000_guess == 0) {
        HashNode102_guess* fresh_guess = NewNode_guess();
        fresh_guess->key_0000_guess = *key_guess;
        fresh_guess->id_0004_guess = id_guess;
        LinkHead_guess(id_guess % bucketCount_guess, fresh_guess);
        ++count_guess;
        return true;
    }
    return false;
}

// Looks up the object whose pointer is *key_guess by its name hash, then removes its node.
// FUNCTION: TITANIUM_EQMAIN 0x100975E0
// FUNCTION: TITANIUM 0x00575A90
// Hashes a key string and removes that key's entry from the hash.
void HashOwner102_guess::RemoveNamed_guess(CXStr** key_guess)
{
    CXStr* obj_guess = *key_guess;
    unsigned int id_guess = HashStringNoCase_guess(*obj_guess);
    RemoveByKey_guess((const int*)key_guess, id_guess);
}

// Walks the bucket table, unlinks every node through RemoveByKey and deletes its key.
// FUNCTION: TITANIUM_EQMAIN 0x10097610
// FUNCTION: TITANIUM 0x00575AC0
// Deletes every key/value pair stored in the hash.
// @early-stop: budget, diff ndiff=13, first-diff shape
void HashOwner102_guess::Clear_guess()
{
    HashNode102_guess* node_guess = FirstNode_guess();
    while (node_guess != 0) {
        HashNode102_guess* next_guess = NextNode_guess(node_guess);
        const char* text_guess = node_guess->key_0000_guess->first_guess;
        int hash_guess = 0;
        while (*text_guess != 0) {
            hash_guess = (hash_guess >> 26) ^ (toupper((int)*text_guess) + hash_guess * 31);
            ++text_guess;
        }
        RemoveByKey_guess((const int*)&node_guess->key_0000_guess, (unsigned int)hash_guess);
        CXStrPair2_guess* key_guess = node_guess->key_0000_guess;
        delete key_guess;
        node_guess = next_guess;
    }
}

/* A second owner with the HashOwner layout: pool table base, bucket table at +0x3C. */
struct HashOwnerAlt102_guess : PoolTable102_guess
{
    HashNode102_guess** buckets_guess;  // 0x3C
    int bucketCount_guess;              // 0x40
    int count_guess;                    // 0x44
    int nonEmpty_guess;                 // 0x48
    int tail_guess;                     // 0x4C
    int* links_guess;                   // 0x50

    HashOwnerAlt102_guess(int size_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10097750 ??1HashOwnerAlt102_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00575C00 ??1HashOwnerAlt102_guess@@QAE@XZ
    ~HashOwnerAlt102_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100976F0
// FUNCTION: TITANIUM 0x00575BA0
// Constructs the alternate hash table LogPath uses as its section map, with no entries.
HashOwnerAlt102_guess::HashOwnerAlt102_guess(int size_guess)
    : PoolTable102_guess()
{
    buckets_guess = 0;
    bucketCount_guess = 0;
    count_guess = 0;
    nonEmpty_guess = 0;
    links_guess = 0;
    tail_guess = -1;
    ((HashOwner102_guess*)this)->Init_guess(size_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100977B0
// FUNCTION: TITANIUM 0x00575C60
// Constructs a plain string-keyed hash table with the requested bucket count.
HashOwner102_guess::HashOwner102_guess(int size_guess)
    : PoolTable102_guess()
{
    buckets_guess = 0;
    bucketCount_guess = 0;
    count_guess = 0;
    nonEmpty_guess = 0;
    links_guess = 0;
    tail_guess = -1;
    Init_guess(size_guess);
}

/* A named hash owner: the hash base (0x54 bytes), then a CXStr name at +0x54. */
struct NamedHashOwner102_guess : HashOwner102_guess
{
    CXStr name_guess;                   // 0x54

    NamedHashOwner102_guess(const char* name);
    ~NamedHashOwner102_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10097880
// FUNCTION: TITANIUM 0x00575D30
// Creates a named INI section backed by a 100-bucket hash and keeps its name.
NamedHashOwner102_guess::NamedHashOwner102_guess(const char* name)
    : HashOwner102_guess(100), name_guess(name)
{
}

// Finds the node whose section name matches (case-insensitive); a node with no section also matches. Null if none.
// FUNCTION: TITANIUM_EQMAIN 0x10096CC0
// FUNCTION: TITANIUM 0x00574CA0
// Finds an INI section node by case-insensitive name; returns null when there is none.
SectionNode102_guess* SectionMap102_guess::FindNode_guess(const char* name_guess)
{
    if (name_guess == 0 || *name_guess == 0)
        return 0;
    unsigned int id_guess = HashStringNoCase_guess((char*)name_guess);
    SectionNode102_guess* node_guess = FindFirst_guess(id_guess);
    while (node_guess != 0) {
        NamedHashOwner102_guess* section_guess = node_guess->section_guess;
        if (section_guess == 0)
            break;
        if (_stricmp(name_guess, section_guess->name_guess) == 0)
            break;
        node_guess = FindNext_guess(node_guess);
    }
    return node_guess;
}

// Adds the section unless one with the same name is already in the table (false then).
// FUNCTION: TITANIUM_EQMAIN 0x10097460
// FUNCTION: TITANIUM 0x00575910
// Adds an INI section to the map unless a section of the same case-insensitive name exists.
bool SectionMap102_guess::Insert_guess(NamedHashOwner102_guess** item_guess)
{
    NamedHashOwner102_guess* item_obj_guess = *item_guess;
    char* name_guess = item_obj_guess->name_guess;
    unsigned int id_guess = HashStringNoCase_guess(name_guess);
    SectionNode102_guess* node_guess = FindFirst_guess(id_guess);
    while (node_guess != 0 && node_guess->section_guess != 0
           && _stricmp(name_guess, node_guess->section_guess->name_guess) != 0)
        node_guess = FindNext_guess(node_guess);
    if (node_guess == 0 || node_guess->section_guess == 0) {
        SectionNode102_guess* fresh_guess = NewNode_guess();
        fresh_guess->section_guess = *item_guess;
        fresh_guess->id_guess = id_guess;
        LinkNode_guess(id_guess % bucketCount_guess, fresh_guess);
        ++count_guess;
        return true;
    }
    return false;
}

// The cached section when its name is the one asked for; else the section table's entry, or null.
// FUNCTION: TITANIUM_EQMAIN 0x10096DE0
// FUNCTION: TITANIUM 0x00574ED0
// Returns the INI section for a name from the cache or map; null if the name is unknown.
HashOwner102_guess* IniReader102_guess::FindSection_guess(const char* section_guess)
{
    if (section_guess != 0 && *section_guess != 0 && cached_guess != 0
        && strcmp(section_guess, cached_guess->name_guess) == 0)
        return cached_guess;
    SectionNode102_guess* node_guess = map_guess->FindNode_guess(section_guess);
    if (node_guess != 0 && node_guess->section_guess != 0)
        return node_guess->section_guess;
    return 0;
}

/* A growable CXStr list: count +0, data +4, capacity +8, flag +0xC. */
struct CXStrList102_guess
{
    int count_guess;                    // 0x00
    CXStr* data_guess;                  // 0x04
    int capacity_guess;                 // 0x08
    char flag_guess;                    // 0x0C

    // EXTERNAL: TITANIUM 0x004CB35E CXStrList102_guess::GrowForCount_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10058DF0 CXStrList102_guess::GrowForCount_guess
    void GrowForCount_guess(int count);

    void Reset_guess()
    {
        if (data_guess != 0)
            delete[] data_guess;
        data_guess = 0;
        capacity_guess = 0;
        count_guess = 0;
    }

    void Append_guess(const CXStr& item_guess)
    {
        int n_guess = count_guess;
        if (n_guess >= 0) {
            GrowForCount_guess(n_guess + 1);
            if (data_guess != 0) {
                count_guess = n_guess + 1;
                data_guess[n_guess] = item_guess;
            }
        }
    }
};

// Appends the text of every key of the section to the list; an unknown section empties the list.
// FUNCTION: TITANIUM 0x00575320
// Appends every key name of an INI section to the caller's list; clears it if the section is absent.
// @early-stop: budget, structural ndiff=18, first-diff eh_state
void IniReader102_guess::ListKeys_guess(CXStrList102_guess* list_guess, const char* section_guess)
{
    HashOwner102_guess* sec_guess = FindSection_guess(section_guess);
    if (sec_guess == 0) {
        list_guess->Reset_guess();
        return;
    }
    HashNode102_guess* node_guess = sec_guess->FirstNode_guess();
    while (node_guess != 0) {
        if (node_guess->key_0000_guess != 0) {
            CXStr item_guess((const char*)node_guess->key_0000_guess->first_guess);
            list_guess->Append_guess(item_guess);
        }
        int b_guess = node_guess->id_0004_guess % sec_guess->bucketCount_guess;
        HashNode102_guess* next_guess = node_guess->next_0008_guess;
        if (next_guess != 0) {
            node_guess = next_guess;
        } else {
            node_guess = 0;
            for (++b_guess; b_guess < sec_guess->bucketCount_guess; ++b_guess) {
                node_guess = sec_guess->buckets_guess[b_guess];
                if (node_guess != 0)
                    break;
            }
        }
    }
}

/* A second pool view with the entry-pool layout: item array base, counters at +0x10, queue at +0x20. Its
 * destructor runs the pool's destroy-all, then destroys the queue member and the item-array base. */
struct PoolEntry102_guess : PoolArray102_guess
{
    int field_10_guess;                 // 0x10
    int used_guess;                     // 0x14
    int pad_0018_guess;                 // 0x18
    int high_guess;                     // 0x1C
    ChunkQueue102_guess queue_guess;    // 0x20

    // EXTERNAL: TITANIUM_EQMAIN 0x100972B0 PoolEntry102_guess::DestroyAll_guess
    // EXTERNAL: TITANIUM 0x005756E0 PoolEntry102_guess::DestroyAll_guess
    void DestroyAll_guess();

    ~PoolEntry102_guess();
};

// FUNCTION: TITANIUM 0x00575810
// Destructor: releases every entry the pool still holds, leaving it empty.
PoolEntry102_guess::~PoolEntry102_guess()
{
    DestroyAll_guess();
}

// The body destroys the items through DestroyAll; the queue and the item array are then destroyed as members/base.
// FUNCTION: TITANIUM_EQMAIN 0x100973E0
// FUNCTION: TITANIUM 0x00575890
// Destructor: empties the pool by destroying all pooled items through its destroy-all routine.
EntryPool102_guess::~EntryPool102_guess()
{
    DestroyAll102_guess();
}

/* An entry pool that also owns two arrays: pointers at +0x3C and +0x50, past the base's 0x3C bytes. */
struct EntryPoolOwner102_guess : EntryPool102_guess
{
    int* ownedA_guess;                  // 0x3C
    int pad40_guess[4];                 // 0x40
    int* ownedB_guess;                  // 0x50

    ~EntryPoolOwner102_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10097810
// FUNCTION: TITANIUM 0x00575CC0
// Destructor: frees the two index arrays owned together with the entry pool.
EntryPoolOwner102_guess::~EntryPoolOwner102_guess()
{
    delete[] ownedA_guess;
    delete[] ownedB_guess;
}

/* The entry pool as the base of PoolOwner102: its destructor is eqgame's own copy (folded with 0x100973E0 in eqmain). */
struct PoolEntryBase102_guess : PoolArray102_guess
{
    int field_10_guess;                 // 0x10
    int used_guess;                     // 0x14
    int pad_0018_guess;                 // 0x18
    int high_guess;                     // 0x1C
    ChunkQueue102_guess queue_guess;    // 0x20

    // EXTERNAL: TITANIUM_EQMAIN 0x100973E0 ??1PoolEntryBase102_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00575810 ??1PoolEntryBase102_guess@@QAE@XZ
    ~PoolEntryBase102_guess();
};

/* A second entry pool owner of the same shape: arrays at +0x3C and +0x50, past the base's 0x3C bytes. */
struct PoolOwner102_guess : PoolEntryBase102_guess
{
    int* bufA_guess;                    // 0x3C
    int pad40_guess[4];                 // 0x40
    int* bufB_guess;                    // 0x50

    ~PoolOwner102_guess();
};

// Frees the two arrays; the base destructor (0x100973E0) runs after the body.
// FUNCTION: TITANIUM_EQMAIN 0x10097750
// FUNCTION: TITANIUM 0x00575C00
// Destructor: frees the two buffers allocated together with the pool.
PoolOwner102_guess::~PoolOwner102_guess()
{
    delete[] bufA_guess;
    delete[] bufB_guess;
}

/* A derived owner with no members of its own: its destructor is the base's, reached by a tail jump. */
struct EntryPoolOwnerView102_guess : EntryPoolOwner102_guess
{
    ~EntryPoolOwnerView102_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10097870
// FUNCTION: TITANIUM 0x00575D20
// Empty destructor for the entry-pool owner view; it frees nothing itself.
EntryPoolOwnerView102_guess::~EntryPoolOwnerView102_guess()
{
}

// Clears the table, then the name (inline CXStr dtor), then the base dtor.
// FUNCTION: TITANIUM_EQMAIN 0x100978D0
// FUNCTION: TITANIUM 0x00575D80
// Destructor: clears all key/value entries of this named INI section before release.
NamedHashOwner102_guess::~NamedHashOwner102_guess()
{
    Clear_guess();
}

// Removes every node through RemoveByKey (by its section's name hash) and deletes the section.
// FUNCTION: TITANIUM_EQMAIN 0x10097BE0
// FUNCTION: TITANIUM 0x005760F0
// Deletes every INI section, and the keys it holds, from the section map.
// @early-stop: budget, diff ndiff=11, first-diff shape
void SectionMap102_guess::DeleteAll_guess()
{
    for (int i_guess = 0; i_guess < (int)bucketCount_guess; ++i_guess) {
        SectionNode102_guess* node_guess = buckets_guess[i_guess];
        if (node_guess != 0) {
            do {
                SectionNode102_guess* next_guess = NextNode_guess(node_guess);
                const char* text_guess = node_guess->section_guess->name_guess;
                int hash_guess = 0;
                while (*text_guess != 0) {
                    hash_guess = (hash_guess >> 26) ^ (toupper((int)*text_guess) + hash_guess * 31);
                    ++text_guess;
                }
                ((HashOwner102_guess*)this)->RemoveByKey_guess((const int*)node_guess, (unsigned int)hash_guess);
                delete node_guess->section_guess;
                node_guess = next_guess;
            } while (node_guess != 0);
            return;
        }
    }
}

// Writes value as text under key in section (the reader's own section when section is null); true if the write worked.
// FUNCTION: TITANIUM 0x00575FF0
// Formats an integer and writes it as an INI key value; true on success.
bool IniReader102_guess::SetIntValue_guess(const char* key_guess, int value_guess, const char* section_guess)
{
    int text_guess[64];
    if (section_guess == 0)
        section_guess = name_guess;
    sprintf((char*)text_guess, "%d", value_guess);
    char result_guess = WriteString_guess(section_guess, key_guess, (const char*)text_guess);
    return result_guess == 1;
}

// Updates the cached value of key in section (removing it when value is null), then rewrites the profile file.
// FUNCTION: TITANIUM_EQMAIN 0x10097940
// FUNCTION: TITANIUM 0x00575DF0
// Writes a string value to the INI file and its cache; a null value deletes the key.
// @early-stop: budget, structural ndiff=63, first-diff frame
char IniReader102_guess::WriteString_guess(const char* section_guess, const char* key_guess, const char* value_guess)
{
    HashOwner102_guess* sec_guess = FindSection_guess(section_guess);
    const char* lpString_guess = value_guess;
    if (lpString_guess != 0) {
        if (sec_guess != 0) {
            HashNode102_guess* node_guess = sec_guess->FindNode_guess(key_guess);
            if (node_guess != 0 && node_guess->key_0000_guess != 0) {
                CXStrPair2_guess* pair_guess = node_guess->key_0000_guess;
                if (strcmp((char*)pair_guess->second_guess, lpString_guess) == 0)
                    return true;
                pair_guess->second_guess = lpString_guess;
            }
            else {
                value_guess = (const char*)new CXStrPair_guess(key_guess, lpString_guess);
                sec_guess->Insert_guess((CXStrPair2_guess**)&value_guess);
            }
        }
        else {
            value_guess = (const char*)new NamedHashOwner102_guess(section_guess);
            NamedHashOwner102_guess* newSec_guess = (NamedHashOwner102_guess*)value_guess;
            map_guess->Insert_guess((NamedHashOwner102_guess**)&value_guess);
            value_guess = (const char*)new CXStrPair_guess(key_guess, lpString_guess);
            newSec_guess->Insert_guess((CXStrPair2_guess**)&value_guess);
        }
    }
    else {
        if (sec_guess != 0) {
            HashNode102_guess* node_guess = sec_guess->FindNode_guess(key_guess);
            CXStrPair2_guess* pair_guess = 0;
            if (node_guess != 0 && node_guess->key_0000_guess != 0)
                pair_guess = node_guess->key_0000_guess;
            value_guess = (const char*)pair_guess;
            if (pair_guess != 0) {
                unsigned int hash_guess = HashStringNoCase_guess((char*)pair_guess->first_guess);
                sec_guess->RemoveByKey_guess((const int*)&value_guess, hash_guess);
                delete pair_guess;
            }
        }
    }
    return WritePrivateProfileStringA(section_guess, key_guess, lpString_guess, file_guess) != 0;
}

// A null section means the reader's own name; a null value removes the entry from memory, then writes the file.
// FUNCTION: TITANIUM_EQMAIN 0x10097B40
// FUNCTION: TITANIUM 0x00576050
// Removes an INI key when the value is null, otherwise defers to the string writer.
bool IniReader102_guess::Write_guess(const char* key_guess, const char* value_guess, const char* section_guess)
{
    if (section_guess == 0)
        section_guess = name_guess;
    if (value_guess == 0) {
        SectionNode102_guess* node_guess = map_guess->FindNode_guess(section_guess);
        if (node_guess != 0 && node_guess->section_guess != 0) {
            NamedHashOwner102_guess* sec_guess = node_guess->section_guess;
            HashNode102_guess* found_guess = sec_guess->FindNode_guess(key_guess);
            CXStrPair2_guess* item_guess = (found_guess != 0 && found_guess->key_0000_guess != 0)
                                                ? found_guess->key_0000_guess
                                                : 0;
            void* remove_guess = item_guess;
            if (item_guess != 0) {
                sec_guess->RemoveNamed_guess((CXStr**)&remove_guess);
                delete item_guess;
            }
        }
    }
    return WriteString_guess(section_guess, key_guess, value_guess) == 1;
}

/* A pointer object: Reset is a member call on it, then its dtor and operator delete. */
struct Obj102_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10097BE0 Obj102_guess::Reset_guess
    // EXTERNAL: TITANIUM 0x005760F0 Obj102_guess::Reset_guess
    void Reset_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10097750 ??1Obj102_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00575C00 ??1Obj102_guess@@QAE@XZ
    ~Obj102_guess();
};

/* Owner: the object pointer at +0 (reset, then deleted), an int at +4, two strings at +8 and +0xC (destroyed after
 * the body, the later one first). */
struct ObjPair102_guess
{
    Obj102_guess* obj_guess;            // 0x00
    int pad_0004_guess;                 // 0x04
    CXStr first_guess;                  // 0x08
    CXStr second_guess;                 // 0x0C

    ~ObjPair102_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10097CC0
// FUNCTION: TITANIUM 0x005761D0
// Destructor: resets and frees the object owned by this key/value pair.
ObjPair102_guess::~ObjPair102_guess()
{
    if (obj_guess != 0)
    {
        obj_guess->Reset_guess();
        delete obj_guess;
    }
}

// A byte with its sign bit clear is 1; otherwise the table entry for bits 2..5.

// Width of the UTF-8 sequence at text: 1 for ASCII; else the lead-byte width when the continuation bytes and the
// overlong/surrogate ranges are valid; 0 if broken. Body guessed from the Ghidra hint only (not a target; not matched).

// Walks text one character at a time with SuiteSeqLen; 0 if a sequence is broken, else 1.

// Walks a string one character at a time (width from SuiteFlagBits) to the NUL; returns the count.

// Copies src into dst, at most count bytes. A cut that would split a UTF-8 sequence backs up to its lead byte;
// dst is zero-ended after the cut. Returns dst.

// Substring search: a tail call to strstr, so the body is one jump.

// Copies the sequence at src to dst; the length from SuiteFlagBits_guess is returned.

// Steps count sequences past p; returns the new position, or 0 if the string ends first.

// Encodes one UTF-16 unit at dst as UTF-8 (1 to 3 bytes); returns the count, or 0 if count is too small.

// Converts a zero-ended UTF-16 string into dst (at most count bytes), zero-ends dst; always returns 0.

// Wide to multibyte through the kernel import; the result is returned.

// Steps back from p over UTF-8 continuation bytes to the lead byte; returns that position.

// The array new of this image: operator new[] shares operator new's code (0x10098993).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z

// Deletes each item and the item array, then the queue's chunks; zeroes the counters.

// Builds a prime-sized bucket table and rehashes every node of the old table into it.

// Unlinks the node whose key is *key_guess and id is id_guess, stores it in the list; false if none.

// Looks up the object whose pointer is *key_guess by its name hash, then removes its node.

// Walks the bucket table, unlinks every node through RemoveByKey and deletes its key.

// The body destroys the items through DestroyAll; the queue and the item array are then destroyed as members/base.

// Format into a CXStr (cdecl, varargs; the caller pops four words).
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format_guess
// EXTERNAL: TITANIUM 0x005738B0 Format_guess
void Format_guess(CXStr* out_guess, const char* format_guess, ...);

/* A log path: two words, the path CXStr at +0x08, a second CXStr at +0x0C. Its constructor fills the path, then
 * calls the member at 0x10097D60. */
struct LogPath102_guess
{
    HashOwnerAlt102_guess* field_0000_guess; // 0x00
    int field_0004_guess;               // 0x04
    CXStr path_guess;                   // 0x08
    CXStr second_guess;                 // 0x0C

    LogPath102_guess(const char* name_guess, char asIs_guess);
    LogPath102_guess(const char* file_guess, const char* section_guess);

    void Open102_guess();
    // EXTERNAL: TITANIUM 0x00574E70 LogPath102_guess::SetSection_guess
    void SetSection_guess(const char* section_guess);
};

// Loads the .ini file at path: a [section] line makes a section of the table, a key=value line adds a pair to the
// current section. The table is replaced first.
// FUNCTION: TITANIUM_EQMAIN 0x10097D60
// FUNCTION: TITANIUM 0x00576270
// Reloads the INI file from disk into a fresh section/key cache; an unreadable file leaves it empty.
// @early-stop: budget, structural ndiff=57, first-diff shape
void LogPath102_guess::Open102_guess()
{
    if (field_0000_guess != 0) {
        ((SectionMap102_guess*)field_0000_guess)->DeleteAll_guess();
        if (field_0000_guess != 0) {
            delete field_0000_guess;
        }
    }
    field_0000_guess = new HashOwnerAlt102_guess(100);
    CXStr guard_guess;                  // never assigned; the original's frame and EH state have it
    NamedHashOwner102_guess* sec_guess = 0;
    int line_words_guess[256];          // int array: no /GS cookie
    char* line_guess = (char*)line_words_guess;
    FILE* file_guess = fopen(path_guess, "r");
    if (file_guess != 0) {
        char* got_guess = fgets(line_guess, 0x3ff, file_guess);
        while (got_guess != 0) {
            if (line_guess[0] == '[') {
                char* p_guess = line_guess;
                char* next_guess = line_guess;
                do {
                    if (*p_guess == ']')
                        break;
                    next_guess = p_guess + 1;
                    p_guess = next_guess;
                } while (*next_guess != 0);
                if (*p_guess == ']') {
                    *p_guess = 0;
                    if (((SectionMap102_guess*)field_0000_guess)->FindNode_guess(line_guess + 1) == 0) {
                        NamedHashOwner102_guess* node_guess = new NamedHashOwner102_guess(line_guess + 1);
                        sec_guess = node_guess;
                        ((SectionMap102_guess*)field_0000_guess)->Insert_guess(&node_guess);
                    } else {
                        sec_guess = 0;
                    }
                }
            } else if (sec_guess != 0) {
                char* eq_guess = strchr(line_guess, '=');
                if (eq_guess != 0 && eq_guess != line_guess) {
                    char* value_guess = eq_guess + 1;
                    char* end_guess = eq_guess;
                    do {
                        *end_guess = 0;
                        end_guess--;
                        if (end_guess <= line_guess)
                            break;
                    } while (*end_guess == ' ' || *end_guess == '\t');
                    char* q_guess = value_guess;
                    while (*q_guess != 0) {
                        if (*q_guess == '\n') {
                            *q_guess = 0;
                            break;
                        }
                        q_guess++;
                    }
                    if (sec_guess->FindNode_guess(line_guess) == 0) {
                        CXStrPair2_guess* pair_guess = (CXStrPair2_guess*)new CXStrPair_guess(line_guess, value_guess);
                        sec_guess->Insert_guess(&pair_guess);
                    }
                }
            }
            got_guess = fgets(line_guess, 0x3ff, file_guess);
        }
        fclose(file_guess);
    }
}

// The name as is when asIs is set; else the current directory plus the name (the name alone if no directory).


// FUNCTION: TITANIUM_EQMAIN 0x10097FD0
// FUNCTION: TITANIUM 0x005765B0
// Builds the INI file path from the working directory unless as-is, then loads it.
LogPath102_guess::LogPath102_guess(const char* name_guess, char asIs_guess)
    : field_0000_guess(0), field_0004_guess(0), path_guess(), second_guess()
{
    if (asIs_guess != 0) {
        path_guess = name_guess;
    }
    else {
        int cwd_guess[0x100];
        if (GetCurrentDirectoryA(0x400, (char*)cwd_guess) == 0) {
            path_guess = name_guess;
        }
        else {
            Format_guess(&path_guess, "%s\\%s", (char*)cwd_guess, name_guess);
        }
    }
    Open102_guess();
}

// Opens the INI file (a relative name gets the current directory in front), then selects the section.
// FUNCTION: TITANIUM 0x005764E0
// Resolves the file path (absolute, UNC, or current-directory relative), opens the file and sets its section.
LogPath102_guess::LogPath102_guess(const char* file_guess, const char* section_guess)
    : field_0000_guess(0), field_0004_guess(0), path_guess(), second_guess()
{
    int cwd_guess[0x100];
    if ((file_guess != 0 && *file_guess != 0 && file_guess[1] == ':')
        || (file_guess[0] == '\\' && file_guess[1] == '\\'))
        path_guess = file_guess;
    else if (GetCurrentDirectoryA(0x400, (char*)cwd_guess) == 0)
        path_guess = file_guess;
    else
        Format_guess(&path_guess, "%s\\%s", (char*)cwd_guess, file_guess);
    Open102_guess();
    SetSection_guess(section_guess);
}

// The UTF-8 decoder of this image (callee, not in this file): writes the code point to out, returns the width.
// EXTERNAL: TITANIUM 0x00574510 UTF8Decode_guess
// EXTERNAL: TITANIUM_EQMAIN 0x10022990 UTF8Decode_guess
int __cdecl UTF8Decode_guess(const char* text, void* out);
// EXTERNAL: TITANIUM 0x0061259E towupper
// EXTERNAL: TITANIUM_EQMAIN 0x1009A962 towupper
int __cdecl towupper(int c);

// Case-folded hash of a UTF-8 string: hash = hash * 31 + towupper(code point) for each character.
// FUNCTION: TITANIUM 0x00574890
// Computes a case-insensitive hash value for a UTF-8 string.
int UTF8HashNoCase_guess(const char* text)
{
    int hash = 0;
    const char* p = text;
    while (*p != 0) {
        int width = UTF8Decode_guess(p, &text);
        int c = towupper((int)(unsigned int)text);
        text = (const char*)c;
        p += width;
        hash = hash * 31 + (wint_t)c;
    }
    return hash;
}

// Compares the first characters of a and b, case-folded (0x005748E0; variadic so the call stays out of line).
int UTF8CompareNoCase_guess(const char* a, const char* b, ...);

// Compares up to count characters of a and b, case-folded; stops at a zero-ended string or the first nonzero result.
// FUNCTION: TITANIUM 0x00574990
// Compares two UTF-8 strings ignoring case, stopping after count characters.
int UTF8StrNoCaseCount_guess(const char* a, const char* b, int count)
{
    int r = 0;
    int i = 0;
    if (count > 0) {
        do {
            if (r != 0)
                break;
            r = UTF8CompareNoCase_guess(a, b);
            if (*a == 0)
                break;
            if (*b == 0)
                break;
            a += SuiteFlagBits_guess((const unsigned char*)a);
            b += SuiteFlagBits_guess((const unsigned char*)b);
            ++i;
        } while (i < count);
    }
    return r;
}

// Compares the first characters of a and b, case-folded. ASCII lead: masked byte difference; else towupper difference.
// FUNCTION: TITANIUM 0x005748E0
// Compares the first UTF-8 character of two strings, ignoring case.
int UTF8CompareNoCase_guess(const char* a, const char* b, ...)
{
    int c1;
    if (((unsigned char)*a & 0x80) == 0)
        return ((unsigned char)*a & 0xdf) - ((unsigned char)*b & 0xdf);
    UTF8Decode_guess(a, &c1);
    UTF8Decode_guess(b, &a);
    int r1 = (wint_t)towupper((int)(unsigned int)a);
    return (int)(wint_t)towupper(c1) - r1;
}

// Compares two UTF-8 strings case-folded, one character at a time; returns the first nonzero difference.
// FUNCTION: TITANIUM 0x00574950
// Compares two UTF-8 strings ignoring case until they differ or reach the end.
int UTF8StrNoCase_guess(const char* a, const char* b)
{
    int r = UTF8CompareNoCase_guess(a, b);
    while (r == 0 && *a != 0) {
        int w = SuiteFlagBits_guess((const unsigned char*)a);
        b += w;
        a += w;
        r = UTF8CompareNoCase_guess(a, b);
    }
    return r;
}

// Copies src into buf (at most size bytes, zero-ended), or empties buf when src is null; returns the length.
inline int CopyOrEmpty_guess(char* buf_guess, const char* src_guess, int size_guess)
{
    if (src_guess != 0) {
        strncpy(buf_guess, src_guess, size_guess);
        buf_guess[size_guess - 1] = 0;
    } else {
        buf_guess[0] = 0;
    }
    return (int)strlen(buf_guess);
}

// Reads key from section into buf (at most size bytes, zero-ended); the default when the key is missing or empty.
// Returns the length of buf.
// FUNCTION: TITANIUM 0x00574F50
// Reads a config string for section/key into buf, falling back to the default when absent.
int IniReader102_guess::ReadString_guess(const char* section_guess, const char* key_guess, const char* def_guess, char* buf_guess, int size_guess)
{
    memset(buf_guess, 0, size_guess);
    HashOwner102_guess* sec_guess = FindSection_guess(section_guess);
    if (sec_guess == 0)
        return CopyOrEmpty_guess(buf_guess, def_guess, size_guess);
    HashNode102_guess* node_guess = sec_guess->FindNode_guess(key_guess);
    CXStrPair2_guess* pair_guess = 0;
    if (node_guess != 0)
        pair_guess = node_guess->key_0000_guess;
    if (pair_guess == 0)
        return CopyOrEmpty_guess(buf_guess, def_guess, size_guess);
    strncpy(buf_guess, (char*)pair_guess->second_guess, size_guess);
    buf_guess[size_guess - 1] = 0;
    return (int)strlen(buf_guess);
}

// Converts one UTF-8 sequence (1 to 3 bytes) to a 16-bit unit; returns the sequence length.
// FUNCTION: TITANIUM 0x00574510
// Decodes one UTF-8 character into a UTF-16 code unit; handles 1-3 byte forms.
int UTF8_convertCharToUTF16_guess(const char* src_guess, short* dst_guess)
{
    int n_guess = SuiteFlagBits_guess((const unsigned char*)src_guess);
    if (n_guess == 1) {
        *dst_guess = src_guess[0];
    } else if (n_guess == 2) {
        *dst_guess = ((short)(char)(src_guess[0] & 0x1f) << 6) + (short)(char)(src_guess[1] & 0x3f);
    } else if (n_guess == 3) {
        *dst_guess = ((((short)src_guess[0] << 6) + (short)(char)(src_guess[1] & 0x3f)) << 6)
                     + (short)(char)(src_guess[2] & 0x3f);
    }
    return n_guess;
}

// Converts a zero-ended UTF-8 string to 16-bit units, at most count - 1 of them, and zero-ends it; returns the count.
// FUNCTION: TITANIUM 0x00574590
// Converts a UTF-8 string to a wide (UTF-16) string up to count-1 characters.
int UTF8ToWide_guess(const char* source_guess, wchar_t* destination_guess, int count_guess)
{
    int n_guess = 0;
    while (*source_guess != 0) {
        if (n_guess >= count_guess - 1)
            break;
        source_guess += UTF8_convertCharToUTF16_guess(source_guess, (short*)destination_guess);
        destination_guess++;
        n_guess++;
    }
    *destination_guess = 0;
    return n_guess;
}

// Converts a UTF-8 string to dst in code page codePage: decodes it to UTF-16 in a heap buffer, then converts that.
// FUNCTION: TITANIUM 0x005749F0
// Converts a UTF-8 string to the given Windows code page.
int UTF8_convertToCodePage_guess(UINT codePage_guess, const char* src_guess, char* dst_guess, int count_guess)
{
    wchar_t* wide_guess = new wchar_t[count_guess];
    UTF8ToWide_guess(src_guess, wide_guess, count_guess);
    int result_guess = WideToMultiCall_guess(codePage_guess, wide_guess, dst_guess, count_guess);
    delete[] wide_guess;
    return result_guess;
}

// EXTERNAL: TITANIUM 0x00613405 towlower
// EXTERNAL: TITANIUM_EQMAIN 0x1009AA06 towlower
int __cdecl towlower(int c);

// Uppercases the UTF-8 text into dst (at most count bytes, zero-ended); returns the end of dst.
// FUNCTION: TITANIUM 0x00574720
char* UTF8_strupr_guess(const char* src_guess, char* dst_guess, int count_guess)
{
    int used_guess = 0;
    while (*src_guess != 0) {
        unsigned int ch_guess;
        int len_guess = UTF8_convertCharToUTF16_guess(src_guess, (short*)&ch_guess);
        ch_guess = towupper((int)ch_guess);
        int n_guess = UTF16_convertCharToUTF8_guess((wchar_t)ch_guess, dst_guess, count_guess - used_guess - 1);
        if (n_guess == 0)
            break;
        src_guess += len_guess;
        used_guess += n_guess;
        dst_guess += n_guess;
    }
    *dst_guess = 0;
    return dst_guess;
}

// Lowercases the UTF-8 text into dst (at most count bytes, zero-ended); returns the end of dst.
// FUNCTION: TITANIUM 0x00574790
char* UTF8_strlwr_guess(const char* src_guess, char* dst_guess, int count_guess)
{
    int used_guess = 0;
    while (*src_guess != 0) {
        unsigned int ch_guess;
        int len_guess = UTF8_convertCharToUTF16_guess(src_guess, (short*)&ch_guess);
        ch_guess = towlower((int)ch_guess);
        int n_guess = UTF16_convertCharToUTF8_guess((wchar_t)ch_guess, dst_guess, count_guess - used_guess - 1);
        if (n_guess == 0)
            break;
        src_guess += len_guess;
        used_guess += n_guess;
        dst_guess += n_guess;
    }
    *dst_guess = 0;
    return dst_guess;
}

// Wide to multibyte through the kernel import; the result is returned.
// FUNCTION: TITANIUM 0x005746D0
// Thin wrapper over WideCharToMultiByte: converts a wide string to the given code page.
int WideToMulti_guess(UINT codePage_guess, LPCWSTR src_guess, LPSTR dst_guess, int dstSize_guess)
{
    return WideCharToMultiByte(codePage_guess, 0, src_guess, -1, dst_guess, dstSize_guess, 0, 0);
}
