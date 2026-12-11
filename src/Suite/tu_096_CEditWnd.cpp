// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Suite B object (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// eqgame pilot (was src/Suite/pilot_005DACE0.cpp), moved into its object (TU map, step 7).
struct SuiteEntry {
    char reserved[8];
    int value;
};

struct PreviousValueHolder_guess {
    char padding_000_guess[0x120];
    int previousValue_guess;   // 0x120
    int currentValue_guess;    // 0x124

    int updatePreviousValue(int value);
};

// A segmented array: count at +0, mask at +8, shift at +0xC, block table at +0x10.
struct SegArray096_guess {
    int count_guess;                // 0x00
    int alloc_guess;                // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    int** blocks_guess;             // 0x10

    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 SegArray096_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x00548095 SegArray096_guess::Assure_guess
    void Assure_guess(int wanted_guess);
};

// A buffer whose current write position is a pointer at +4.
struct IntWriter096_guess {
    int field00_guess;              // 0x00
    int* pos_guess;                 // 0x04

    void WriteArray_guess(const SegArray096_guess* src);
    void WriteStrings_guess(const SegArray096_guess* src);
};

// A buffer whose current read position is a pointer at +4 (same layout as IntWriter096_guess).
struct IntReader096_guess {
    int field00_guess;              // 0x00
    int* pos_guess;                 // 0x04

    void ReadArray_guess(SegArray096_guess* dst);
};

// A key-file owner: its method loads the key tables and returns itself.
struct KeyboardOwner096_guess {
    KeyboardOwner096_guess* loadKeyboard_guess();
};

// A byte writer: its write position is a char pointer at +4.
struct CharWriter096_guess {
    int field00_guess;              // 0x00
    char* pos_guess;                // 0x04

    void WriteString_guess(CXStr* text_guess);
};

// CXStr's length cap, a method with no header declaration yet (the object is a CXStr, Ptr at +0).
struct CXStrCap096_guess {
    CStrRep* ptr_guess;             // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10044A80 CXStrCap096_guess::Truncate_guess
    // EXTERNAL: TITANIUM 0x00573370 CXStrCap096_guess::Truncate_guess
    void Truncate_guess(int start_guess, int count_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1008D4F0
// FUNCTION: TITANIUM 0x005BA200
// Generic state helper that records the current value as the previous value.
int PreviousValueHolder_guess::updatePreviousValue(int value) {
    previousValue_guess = currentValue_guess;
    return 0;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
void operator delete[](void* p);

// The callee's result: a counted array of CXStr (count at +0, data at +4), then two words the constructor sets.
// The destructor frees the array (its scope is the function's cleanup state).
struct LookupResult096_guess {
    int count_guess;                    // 0x00
    CXStr* data_guess;                  // 0x04
    int field08_guess;                  // 0x08
    bool flag_guess;                    // 0x0C

    LookupResult096_guess() {
        data_guess = 0;
        count_guess = 0;
        field08_guess = 0;
        flag_guess = true;
    }
    ~LookupResult096_guess() {
        delete[] data_guess;
    }

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 LookupResult096_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 LookupResult096_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10058DF0 LookupResult096_guess::ReserveStr_guess
    // EXTERNAL: TITANIUM 0x004CB35E LookupResult096_guess::ReserveStr_guess
    void ReserveStr_guess(int n_guess);
};

// A CXStr with the split members (their classes are not in a header); the by-value text is viewed through it.
struct TextSplit096_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043990 TextSplit096_guess::FindFrom_guess
    // EXTERNAL: TITANIUM 0x00572380 TextSplit096_guess::FindFrom_guess
    bool FindFrom_guess(int c_guess, int* pos_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10001040 TextSplit096_guess::Left_guess
    // EXTERNAL: TITANIUM 0x0050176F TextSplit096_guess::Left_guess
    CXStr Left_guess(int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10057770 TextSplit096_guess::Mid_guess
    // EXTERNAL: TITANIUM 0x004647E6 TextSplit096_guess::Mid_guess
    CXStr Mid_guess(int start_guess, int count_guess);
};

// A CXStr with a method at 0x10044D20 (this in ECX, no arguments).
struct CXStrWork096_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044D20 CXStrWork096_guess::Trim_guess
    // EXTERNAL: TITANIUM 0x00573610 CXStrWork096_guess::Trim_guess
    void Trim_guess();
};

// Splits `text` at each `sep` into `out`; the rest after the last separator is appended when not empty.
// The text goes in by value (the callee destroys it), then the result list and the separator (0x2c is ',').
// FUNCTION: TITANIUM_EQMAIN 0x1008D510
// @early-stop: budget, diff ndiff=6, first-diff shape
// FUNCTION: TITANIUM 0x005C4DA0
// Splits the input text at the given separator, replacing the output string list with the fields found.
void Lookup096_guess(CXStr text_guess, LookupResult096_guess* out_guess, int sep_guess) {
    int pos_guess = -1;
    CXStr piece_guess;
    if (out_guess->data_guess != 0) {
        delete[] out_guess->data_guess;
    }
    out_guess->data_guess = 0;
    out_guess->field08_guess = 0;
    out_guess->count_guess = 0;
    while (((TextSplit096_guess*)&text_guess)->FindFrom_guess(sep_guess, &pos_guess)) {
        piece_guess = ((TextSplit096_guess*)&text_guess)->Left_guess(pos_guess);
        int old_guess = out_guess->count_guess;
        if (old_guess >= 0) {
            int new_guess = old_guess + 1;
            out_guess->ReserveStr_guess(new_guess);
            if (out_guess->data_guess != 0) {
                out_guess->count_guess = new_guess;
                out_guess->data_guess[old_guess] = piece_guess;
            }
        }
        text_guess.CXStr::operator=(((TextSplit096_guess*)&text_guess)->Mid_guess(pos_guess + 1, -1));
    }
    if (text_guess.Ptr != 0 && text_guess.Ptr->length > 0) {
        int old_guess = out_guess->count_guess;
        if (old_guess >= 0) {
            int new_guess = old_guess + 1;
            out_guess->ReserveStr_guess(new_guess);
            if (out_guess->data_guess != 0) {
                out_guess->count_guess = new_guess;
                out_guess->data_guess[old_guess] = text_guess;
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1008D6D0
// FUNCTION: TITANIUM 0x005C4F60
// Purpose unclear: parses and trims the first comma-separated field, then discards it.
int ProcessLookup096_guess(const CXStr& text_guess) {
    LookupResult096_guess result_guess;
    Lookup096_guess(text_guess, &result_guess, 0x2c);
    if (result_guess.count_guess == 0) {
        return 0;
    }
    if (result_guess.count_guess <= 0 || result_guess.data_guess == 0) {
        result_guess.Fail_guess();
    }
    CXStr first_guess = result_guess.data_guess[0];
    ((CXStrWork096_guess*)&first_guess)->Trim_guess();
    return 0;
}

// Key tables: 0x100 bytes each. The eqgame twin reads them through the same three globals (0x00790128, 0x00790228,
// 0x00988CC0); the third is read only before end of file.
#define g_keyTable0_guess SUITE_ARRAY(char, 0x00799578, 0x100D5768)
#define g_keyTable1_guess SUITE_ARRAY(char, 0x00799678, 0x100D5868)
#define g_keyTable2_guess SUITE_ARRAY(char, 0x0099D9A8, 0x102E2E98)
// The open modes are client strings: read, then write when the file is missing.
#define g_keyModeRead_guess SUITE_ARRAY(char, 0x0063FA00, 0x100C3294)
#define g_keyModeWrite_guess SUITE_ARRAY(char, 0x00641B08, 0x100BB230)

// Reads the key tables from `path`; a missing file is created from the first two tables.
// FUNCTION: TITANIUM_EQMAIN 0x1008D800
// FUNCTION: TITANIUM 0x005DAC00
// Loads keyboard mapping tables from a file, or creates it with the first two tables if missing.
void __stdcall LoadKeyboardFile_guess(const char* path_guess) {
    FILE* file_guess = fopen(path_guess, g_keyModeRead_guess);
    if (file_guess == 0) {
        file_guess = fopen(path_guess, g_keyModeWrite_guess);
        if (file_guess != 0) {
            fwrite(g_keyTable0_guess, 0x100, 1, file_guess);
            fwrite(g_keyTable1_guess, 0x100, 1, file_guess);
            fclose(file_guess);
        }
        return;
    }
    fread(g_keyTable0_guess, 0x100, 1, file_guess);
    fread(g_keyTable1_guess, 0x100, 1, file_guess);
    if ((file_guess->_flag & 0x10) == 0) {
        fread(g_keyTable2_guess, 0x100, 1, file_guess);
    }
    fclose(file_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1008D8C0
// FUNCTION: TITANIUM 0x005DACC0
// Wrapper that loads keyboard.txt for its owning object.
KeyboardOwner096_guess* KeyboardOwner096_guess::loadKeyboard_guess() {
    LoadKeyboardFile_guess("keyboard.txt");
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008D8E0
// FUNCTION: TITANIUM 0x005DACE0
extern "C" int __cdecl EntryValue(SuiteEntry** entry) {
    SuiteEntry* value = *entry;
    int result;
    if (value != 0) {
        result = value->value;
    } else {
        result = 0;
    }
    return result + 2;
}

// Writes a CXStr as a length byte, then its text and NUL; the length is capped at 255. An empty string writes 0, 0.
// FUNCTION: TITANIUM_EQMAIN 0x1008D900
// FUNCTION: TITANIUM 0x005DAD00
// Serializes one text value as a length-prefixed string, truncating it to 255 characters.
void CharWriter096_guess::WriteString_guess(CXStr* text_guess) {
    int len_guess = text_guess->Ptr != 0 ? text_guess->Ptr->length : 0;
    if (len_guess > 0xff) {
        ((CXStrCap096_guess*)text_guess)->Truncate_guess(0, 0xff);
    }
    len_guess = text_guess->Ptr != 0 ? text_guess->Ptr->length : 0;
    *pos_guess++ = (char)len_guess;
    if (len_guess == 0) {
        *pos_guess++ = 0;
        return;
    }
    int n_guess = len_guess + 1;
    memcpy(pos_guess, (char*)*text_guess, n_guess);
    pos_guess += n_guess;
}

// A segmented array of CXStr: count at +0, chunk size at +4, mask at +8, shift at +0xC,
// chunk pointers at +0x10, chunk count at +0x14, enabled at +0x18.
struct StringList096_guess {
    int count_guess;                // 0x00
    int chunkSize_guess;            // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    CXStr** chunks_guess;           // 0x10
    int chunkCount_guess;           // 0x14
    char enabled_guess;             // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x100455F0 StringList096_guess::FreeItems_guess
    // EXTERNAL: TITANIUM 0x00405BFF StringList096_guess::FreeItems_guess
    void FreeItems_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045660 StringList096_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00405C81 StringList096_guess::Grow_guess
    void Grow_guess(int wanted_guess);
};

// A reader whose current position is a char pointer at +4 (the layout of CharWriter096_guess).
struct CharReader096_guess {
    int field00_guess;              // 0x00
    char* pos_guess;                // 0x04

    CXStr ReadText_guess();
    void ReadStrings_guess(StringList096_guess* dst_guess);
};

// A CXStr built by its constructor at 0x10043430 (not in the header): a type byte and a text pointer.
struct CXStrText096_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043430 CXStrText096_guess::CXStrText096_guess
    // EXTERNAL: TITANIUM 0x00571E70 CXStrText096_guess::CXStrText096_guess
    CXStrText096_guess(int code_guess, char* text_guess);
};

// Reads a type byte and the text after it; the position moves past the text and its terminator.
// Returns the CXStr by value (hidden return pointer, ret 4).
// FUNCTION: TITANIUM_EQMAIN 0x1008D990
// FUNCTION: TITANIUM 0x005DAD90
// Reads one length-prefixed text value from the character stream and advances past it.
CXStr CharReader096_guess::ReadText_guess() {
    char byte_guess = *pos_guess;
    char* next_guess = pos_guess + 1;
    int code_guess = byte_guess;
    pos_guess = next_guess;
    CXStrText096_guess text_guess(code_guess, next_guess);
    pos_guess += (text_guess.Ptr != 0 ? text_guess.Ptr->length : 0) + 1;
    return text_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008DA30
// FUNCTION: TITANIUM 0x005DAE30
extern "C" int __cdecl GetRecordSize_guess(int* count) {
    int value = *count;
    return value * 4 + 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008DA40
// FUNCTION: TITANIUM 0x005DAE40
extern "C" int __cdecl LoadRecordsIntoList_guess(SegArray096_guess* src) {
    int (__cdecl *sizeOf_guess)(SuiteEntry**) = EntryValue;
    int total = 4;
    for (int i = 0; i < src->count_guess; i++) {
        total += sizeOf_guess((SuiteEntry**)&src->blocks_guess[i >> src->shift_guess][i & src->mask_guess]);
    }
    return total;
}

// Writes the count as an int, then each entry of the segmented array through the string writer (this object).
// FUNCTION: TITANIUM_EQMAIN 0x1008DA90
// FUNCTION: TITANIUM 0x005DAE90
// Serializes a string collection as a count followed by each length-prefixed text value.
void IntWriter096_guess::WriteStrings_guess(const SegArray096_guess* src) {
    *pos_guess++ = src->count_guess;
    for (int i = 0; i < src->count_guess; i++) {
        ((CharWriter096_guess*)this)->WriteString_guess((CXStr*)&src->blocks_guess[i >> src->shift_guess][i & src->mask_guess]);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1008DAE0
// FUNCTION: TITANIUM 0x005DAEE0
// Serializes an integer collection as a count followed by each 32-bit value.
void IntWriter096_guess::WriteArray_guess(const SegArray096_guess* src) {
    *pos_guess++ = src->count_guess;
    for (int i = 0; i < src->count_guess; i++) {
        *pos_guess++ = src->blocks_guess[i >> src->shift_guess][i & src->mask_guess];
    }
}

// Clears the list, then reads a count as an int and appends that many strings (this object).
// FUNCTION: TITANIUM_EQMAIN 0x1008DB40
// FUNCTION: TITANIUM 0x005DAF40
// Reads a count and that many text values from the stream, replacing the destination string list.
void CharReader096_guess::ReadStrings_guess(StringList096_guess* dst_guess) {
    dst_guess->FreeItems_guess();
    int count_guess = *(int*)pos_guess;
    pos_guess += 4;
    while (count_guess > 0) {
        CXStr text_guess = ReadText_guess();
        int n_guess = dst_guess->count_guess;
        if (n_guess >= 0) {
            dst_guess->Grow_guess(n_guess + 1);
            if (dst_guess->enabled_guess != 0) {
                dst_guess->count_guess = n_guess + 1;
                dst_guess->chunks_guess[n_guess >> dst_guess->shift_guess][n_guess & dst_guess->mask_guess] = text_guess;
            }
        }
        --count_guess;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1008DC10
// FUNCTION: TITANIUM 0x005DB010
// Reads a count and that many integers from the stream into the destination integer array.
void IntReader096_guess::ReadArray_guess(SegArray096_guess* dst) {
    int count = *pos_guess++;
    dst->Assure_guess(count);
    if (dst->blocks_guess != 0) {
        dst->count_guess = count;
    }
    for (int i = 0; i < count; i++) {
        dst->blocks_guess[i >> dst->shift_guess][i & dst->mask_guess] = *pos_guess;
        pos_guess++;
    }
}

// A string target at +0x40 (name unknown): its bind takes the string pointer.
struct TextTarget096_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10046F90 TextTarget096_guess::BindText_guess
    // EXTERNAL: TITANIUM 0x00592790 TextTarget096_guess::BindText_guess
    int BindText_guess(CXStr* text_guess);
};

// The lookups at +0x74 of a string writer: each returns the string by value (hidden return pointer).
struct TextLookup096_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1008C860 TextLookup096_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005DA060 TextLookup096_guess::Find_guess
    CXStr Find_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008CBD0 TextLookup096_guess::FindAlt_guess
    // EXTERNAL: TITANIUM 0x005DA3D0 TextLookup096_guess::FindAlt_guess
    CXStr FindAlt_guess(unsigned int id_guess);
};

// A by-value CXStr argument copied by the out-of-line copy constructor (eqgame calls its own copy).
struct CXStrArg096_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10001010 CXStrArg096_guess::CXStrArg096_guess
    // EXTERNAL: TITANIUM 0x00407D68 CXStrArg096_guess::CXStrArg096_guess
    CXStrArg096_guess(const CXStr& other_guess);
};

// A string writer at +0x90 (name unknown): its write takes the string by value.
struct TextWriter096_guess {
    char pad_000_guess[0x74];
    TextLookup096_guess lookup_074_guess;   // 0x74 (empty type)

    // EXTERNAL: TITANIUM_EQMAIN 0x100723A0 TextWriter096_guess::WriteText_guess
    // EXTERNAL: TITANIUM 0x005C3100 TextWriter096_guess::WriteText_guess
    int WriteText_guess(CXStr text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100723A0 TextWriter096_guess::WriteTextArg_guess
    // EXTERNAL: TITANIUM 0x005C3100 TextWriter096_guess::WriteTextArg_guess
    int WriteTextArg_guess(CXStrArg096_guess text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10072640 TextWriter096_guess::Check_guess
    // EXTERNAL: TITANIUM 0x005C33A0 TextWriter096_guess::Check_guess
    bool Check_guess(int value_guess, unsigned int high_guess);
};

// The owner (class unknown): a target at 0x40, a writer pointer at 0x90.
struct TextBinder096_guess {
    char pad_000_guess[0x40];
    TextTarget096_guess target_040_guess;   // 0x40 (empty type)
    char pad_041_guess[0x4F];
    TextWriter096_guess* writer_090_guess;  // 0x90

    int BindText_guess(CXStr* text_guess);
    bool CheckKey_guess(const CXStr& key_guess, unsigned int id_guess, CXStr& out_guess);
};

// CXStr members used by CheckKey_guess (each declared with its marker).
struct CXStrOps096_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 CXStrOps096_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 CXStrOps096_guess::Match_guess
    int Match_guess(const CXStr& other_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043670 CXStrOps096_guess::CharOp_guess
    // EXTERNAL: TITANIUM 0x00572060 CXStrOps096_guess::CharOp_guess
    void CharOp_guess(char c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 CXStrOps096_guess::Append096_guess
    // EXTERNAL: TITANIUM 0x00572C10 CXStrOps096_guess::Append096_guess
    void Append096_guess(const CXStr& x_guess);
};

// A CXStr released by the out-of-line destructor 0x10019380.
struct CXStrDtor096_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 ??1CXStrDtor096_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x004482FB ??1CXStrDtor096_guess@@QAE@XZ
    ~CXStrDtor096_guess();
};

// Formats text into a CXStr: out, format, then the values.
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format096_guess
// EXTERNAL: TITANIUM 0x005738B0 Format096_guess
void Format096_guess(CXStr* out_guess, const char* format_guess, ...);

// Looks up the key string for `id`; when the first text matches the key, out takes the second text,
// otherwise the writer must accept the key and out takes "first:second". Returns whether out is non-empty.
// FUNCTION: TITANIUM_EQMAIN 0x1008DC80
// FUNCTION: TITANIUM 0x005DB080
// Checks a lookup entry's class name against the key and stores the resulting text in out.
bool TextBinder096_guess::CheckKey_guess(const CXStr& key_guess, unsigned int id_guess, CXStr& out_guess)
{
    out_guess.~CXStr();
    if (writer_090_guess == 0 || id_guess == 0) {
        return false;
    }
    {
        CXStr first_guess;
        CXStr second_guess;
        first_guess = writer_090_guess->lookup_074_guess.Find_guess(id_guess);
        second_guess = writer_090_guess->lookup_074_guess.FindAlt_guess(id_guess);
        if (first_guess.Ptr != 0 && first_guess.Ptr->length > 0 && second_guess.Ptr != 0 && second_guess.Ptr->length > 0) {
            if (((CXStrOps096_guess*)&first_guess)->Match_guess(key_guess) != 0) {
                out_guess = second_guess;
            } else {
                int written_guess = writer_090_guess->WriteTextArg_guess(key_guess);
                if (writer_090_guess->Check_guess(written_guess, id_guess >> 16)) {
                    out_guess = first_guess;
                    ((CXStrOps096_guess*)&out_guess)->CharOp_guess(':');
                    ((CXStrOps096_guess*)&out_guess)->Append096_guess(second_guess);
                } else {
                    CXStrDtor096_guess msg_guess;
                    Format096_guess(&msg_guess, "Class name mismatch: %s != %s", (char*)first_guess, (char*)key_guess);
                }
            }
        }
    }
    if (out_guess.Ptr != 0 && out_guess.Ptr->length > 0) {
        return true;
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008DEA0
// FUNCTION: TITANIUM 0x005DB2A0
// Delegates text binding to the writer if set, otherwise to the default target.
int TextBinder096_guess::BindText_guess(CXStr* text_guess) {
    if (writer_090_guess == 0) {
        return target_040_guess.BindText_guess(text_guess);
    }
    return writer_090_guess->WriteText_guess(*text_guess);
}
