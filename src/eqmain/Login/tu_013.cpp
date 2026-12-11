// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 13: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"
#include "eqmain/cxstr_inline.h"
#include <stdarg.h>

// EXTERNAL: TITANIUM_EQMAIN 0x100BACE0 ??_7GrammarRules_guess@@6B@
struct GrammarRules_guess {
    GrammarRules_guess();
    virtual ~GrammarRules_guess() {
        void** entry_guess = entries_guess;
        int count_guess = 10;
        do {
            operator delete(*entry_guess);
            *entry_guess = 0;
            ++entry_guess;
            --count_guess;
        } while (count_guess != 0);
    }
    char* ParseGroup_guess(StringTable* table_guess, char* text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10019FB0 GrammarRules_guess::Rule01_guess
    void Rule01_guess(StringTable* table_guess, char* out_guess, void* a_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001A080 GrammarRules_guess::Rule02_guess
    void Rule02_guess(StringTable* table_guess, char* out_guess, void* a_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001A150 GrammarRules_guess::Rule03_guess
    void Rule03_guess(StringTable* table_guess, char* out_guess, void* a_guess, void* b_guess, void* c_guess);
    void Rule04_guess(StringTable* table_guess, char* out_guess, void* a_guess, void* b_guess, void* c_guess);
    void Rule11_guess(StringTable* table_guess, char* out_guess, void* a_guess, void* b_guess, void* c_guess);
    void Rule51_guess(StringTable* table_guess, char* out_guess, void* a_guess, void* b_guess, void* c_guess);
    void Rule41_guess(StringTable* table_guess, char* out_guess, void* a_guess);
    char* Apply_guess(StringTable* table_guess, int kind_guess, int sub_guess, char* out_guess, char* text_guess);
    GrammarRules_guess* Delete_guess(unsigned char flags_guess);
    void* entries_guess[10];
};

// EXTERNAL: TITANIUM_EQMAIN 0x10020FD0 GrammarError_guess
char* __cdecl GrammarError_guess(StringTable* table_guess, int kind_guess, char* out_guess, int id_guess,
    char* a_guess, int b_guess, int c_guess, int d_guess, int e_guess, int f_guess, int g_guess, int h_guess, int i_guess);

// Splits "(a|b|...)" into the word buffers; returns the text after ')'.
// FUNCTION: TITANIUM_EQMAIN 0x10019F20
// Splits a parenthesized grammar group into up to ten alternative strings for the rule to choose from.
char* GrammarRules_guess::ParseGroup_guess(StringTable* table_guess, char* text_guess)
{
    char* p_guess = text_guess + 1;
    int count_guess = 0;
    int len_guess = 0;
    if (*p_guess != ')') {
        void** entry_guess = entries_guess;
        do {
            if (*p_guess == '\0') {
                break;
            }
            while (*p_guess != '|' && *p_guess != ')' && *p_guess != '\0') {
                ((char*)*entry_guess)[len_guess] = *p_guess;
                len_guess++;
                p_guess++;
                if (len_guess == 0x400) {
                    strcpy((char*)*entry_guess, table_guess->getString(2000, 0));
                    len_guess = 0x3ff;
                }
            }
            ((char*)*entry_guess)[len_guess] = '\0';
            count_guess++;
            entry_guess++;
            len_guess = 0;
            if (*p_guess == '|') {
                p_guess++;
            }
        } while (count_guess < 10 && *p_guess != ')');
    }
    return p_guess + 1;
}

// English "a"/"an": `an` before a vowel letter, else `a`; a non-letter is a grammar error.
// FUNCTION: TITANIUM_EQMAIN 0x10019FB0
// Writes the lowercase indefinite article a/an, treating A E H I O U as vowel sounds.
void GrammarRules_guess::Rule01_guess(StringTable* table_guess, char* out_guess, void* a_guess)
{
    if (isalpha(*(char*)a_guess) != 0) {
        switch (*(char*)a_guess) {
        case 'A': case 'E': case 'H': case 'I': case 'O': case 'U':
        case 'a': case 'e': case 'h': case 'i': case 'o': case 'u':
            strcpy(out_guess, "an");
            break;
        default:
            strcpy(out_guess, "a");
            break;
        }
    } else {
        GrammarError_guess(table_guess, 0, out_guess, 0x7d1, EQ_ARRAY(char, 0x100BACE4), 0, 0, 0, 0, 0, 0, 0, 0);
    }
}

// Capitalised "A"/"An" version of Rule01.
// FUNCTION: TITANIUM_EQMAIN 0x1001A080
// Writes the capitalized indefinite article A/An, using the same A E H I O U vowel-sound test.
void GrammarRules_guess::Rule02_guess(StringTable* table_guess, char* out_guess, void* a_guess)
{
    if (isalpha(*(char*)a_guess) != 0) {
        switch (*(char*)a_guess) {
        case 'A': case 'E': case 'H': case 'I': case 'O': case 'U':
        case 'a': case 'e': case 'h': case 'i': case 'o': case 'u':
            strcpy(out_guess, "An");
            break;
        default:
            strcpy(out_guess, "A");
            break;
        }
    } else {
        GrammarError_guess(table_guess, 0, out_guess, 0x7d1, EQ_ARRAY(char, 0x100BACEC), 0, 0, 0, 0, 0, 0, 0, 0);
    }
}

// Korean: a vowel-ish first letter takes `c`, any other letter `b`; a non-letter is a grammar error.
// FUNCTION: TITANIUM_EQMAIN 0x1001A150
// Writes the first or second supplied word, choosing the vowel-initial form for A E H I O U.
void GrammarRules_guess::Rule03_guess(StringTable* table_guess, char* out_guess, void* a_guess, void* b_guess, void* c_guess)
{
    if (isalpha(*(char*)a_guess) != 0) {
        switch (*(char*)a_guess) {
        case 'A': case 'E': case 'H': case 'I': case 'O': case 'U':
        case 'a': case 'e': case 'h': case 'i': case 'o': case 'u':
            strcpy(out_guess, (char*)c_guess);
            break;
        default:
            strcpy(out_guess, (char*)b_guess);
            break;
        }
    } else {
        GrammarError_guess(table_guess, 0, out_guess, 0x7d1, "3", 0, 0, 0, 0, 0, 0, 0, 0);
    }
}

// Copies `c` to `out` unless `a` matches the rule word and is not 1; then copies `b`.
// FUNCTION: TITANIUM_EQMAIN 0x1001A220
// Chooses between two supplied wordings for the count argument, keyed on the literal word 'one'.
void GrammarRules_guess::Rule04_guess(StringTable* table_guess, char* out_guess, void* a_guess, void* b_guess, void* c_guess)
{
    int count_guess = 1;
    if (_stricmp((char*)a_guess, "one") == 0) {
        count_guess = atoi((char*)a_guess);
    }
    if (count_guess == 1) {
        strcpy(out_guess, (char*)c_guess);
    } else {
        strcpy(out_guess, (char*)b_guess);
    }
}

int __cdecl Utf8ToUtf16_guess(const char* src_guess, unsigned short* dst_guess, int max_guess);

// Korean: copies `b` to `out` when the last syllable of `a` has a final consonant, else `c`.
// FUNCTION: TITANIUM_EQMAIN 0x1001A280
// Korean particle rule: picks the supplied form by whether the last Hangul syllable ends in a final consonant.
void GrammarRules_guess::Rule11_guess(StringTable* table_guess, char* out_guess, void* a_guess, void* b_guess, void* c_guess)
{
    unsigned short wide_guess[256];
    Utf8ToUtf16_guess((char*)a_guess, wide_guess, 256);
    int i_guess;
    for (i_guess = 0; i_guess < 256; i_guess++) {
        if (wide_guess[i_guess] == 0) {
            i_guess--;
            break;
        }
    }
    unsigned int ch_guess = wide_guess[i_guess];
    if (ch_guess >= 0xAC00 && ch_guess <= 0xD7A3) {
        ch_guess -= 0xAC00;
        unsigned int initial_guess = ch_guess / 588;
        int final_guess = (ch_guess - initial_guess * 588) % 28;
        if (final_guess > 0) {
            strcpy(out_guess, (char*)b_guess);
            return;
        }
    }
    strcpy(out_guess, (char*)c_guess);
}

// Parses the group in `text`, then applies the grammar rule for kind/sub to `out`.
// FUNCTION: TITANIUM_EQMAIN 0x1001A7B0
// Runs the grammar rule selected by kind and sub over the parsed group; unknown rules report error 2001.
char* GrammarRules_guess::Apply_guess(StringTable* table_guess, int kind_guess, int sub_guess, char* out_guess, char* text_guess)
{
    char* rest_guess = ParseGroup_guess(table_guess, text_guess);
    switch (kind_guess) {
    case 0:
        switch (sub_guess) {
        case 1:
            Rule01_guess(table_guess, out_guess, entries_guess[0]);
            return rest_guess;
        case 2:
            Rule02_guess(table_guess, out_guess, entries_guess[0]);
            return rest_guess;
        case 3:
            Rule03_guess(table_guess, out_guess, entries_guess[0], entries_guess[1], entries_guess[2]);
            return rest_guess;
        case 4:
            Rule04_guess(table_guess, out_guess, entries_guess[0], entries_guess[1], entries_guess[2]);
            return rest_guess;
        }
        break;
    case 1:
        switch (sub_guess) {
        case 1:
            Rule11_guess(table_guess, out_guess, entries_guess[0], entries_guess[1], entries_guess[2]);
            return rest_guess;
        }
    case 5:
        switch (sub_guess) {
        case 1:
            Rule51_guess(table_guess, out_guess, entries_guess[0], entries_guess[1], entries_guess[2]);
            return rest_guess;
        }
    case 4:
        switch (sub_guess) {
        case 1:
            Rule41_guess(table_guess, out_guess, entries_guess[0]);
            return rest_guess;
        }
    }
    GrammarError_guess(table_guess, kind_guess, out_guess, 2001, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    return rest_guess;
}

// Ten zeroed 1 KB buffers (+4) for the '|'-separated words of a "(a|b|...)" grammar group.
// FUNCTION: TITANIUM_EQMAIN 0x10019EE0
// Initializes the grammar rule set by allocating ten 1 KB buffers, one per alternative entry.
GrammarRules_guess::GrammarRules_guess() {
    int count_guess = 10;
    void** entry_guess = entries_guess;
    do {
        *entry_guess = operator new(0x400);
        memset(*entry_guess, 0, 0x400);
        ++entry_guess;
        --count_guess;
    } while (count_guess != 0);
}

// True for a vowel, including Latin-1 accented ones.
// FUNCTION: TITANIUM_EQMAIN 0x1001A360
// Returns true for unaccented and accented vowel letters, used by the article and prefix grammar rules.
bool __cdecl IsVowel_guess(unsigned short ch_guess)
{
    switch (ch_guess) {
    case 'A': case 'E': case 'I': case 'O': case 'U':
    case 'a': case 'e': case 'i': case 'o': case 'u':
    case 0xC0: case 0xC2: case 0xC8: case 0xC9: case 0xCA: case 0xCE: case 0xDB:
    case 0xE0: case 0xE2: case 0xE8: case 0xE9: case 0xEA: case 0xEE: case 0xFB:
        return true;
    default:
        return false;
    }
}

// Copies `b` (before a vowel sound) or `c` to `out`, then appends `a`.
// FUNCTION: TITANIUM_EQMAIN 0x1001A450
// Prefixes the word with one of two supplied strings; initial Y counts as a vowel only before a consonant.
void GrammarRules_guess::Rule51_guess(StringTable* table_guess, char* out_guess, void* a_guess, void* b_guess, void* c_guess)
{
    unsigned short wide_guess[256];
    memset(wide_guess, 0, sizeof(wide_guess));
    Utf8ToUtf16_guess((char*)a_guess, wide_guess, 256);
    switch (wide_guess[0]) {
    case 'Y': case 'y':
        if (IsVowel_guess(wide_guess[1])) {
            break;
        }
    case 'A': case 'E': case 'H': case 'I': case 'O': case 'U':
    case 'a': case 'e': case 'h': case 'i': case 'o': case 'u':
    case 0xC0: case 0xC2: case 0xC8: case 0xC9: case 0xCA: case 0xCE: case 0xDB:
    case 0xE0: case 0xE2: case 0xE8: case 0xE9: case 0xEA: case 0xEE: case 0xFB:
        strcpy(out_guess, (char*)b_guess);
        strcat(out_guess, (char*)a_guess);
        return;
    }
    strcpy(out_guess, (char*)c_guess);
    strcat(out_guess, (char*)a_guess);
}

// Possessive: copies `a` to `out`, then appends "'" after s/x/z/ce endings, else "s".
// FUNCTION: TITANIUM_EQMAIN 0x1001A610
// Grammar suffix rule: apostrophe after s, x, z or ce endings, otherwise an s.
void GrammarRules_guess::Rule41_guess(StringTable* table_guess, char* out_guess, void* a_guess)
{
    unsigned short wide_guess[256];
    memset(wide_guess, 0, sizeof(wide_guess));
    Utf8ToUtf16_guess((char*)a_guess, wide_guess, 256);
    int i_guess;
    for (i_guess = 0; i_guess < 256; i_guess++) {
        if (wide_guess[i_guess] == 0) {
            i_guess--;
            break;
        }
    }
    switch (wide_guess[i_guess]) {
    case 'E': case 'e':
        if (i_guess < 1 || (wide_guess[i_guess - 1] != 'c' && wide_guess[i_guess - 1] != 'C')) {
            break;
        }
    case 'S': case 'X': case 'Z': case 's': case 'x': case 'z':
        strcpy(out_guess, (char*)a_guess);
        strcat(out_guess, "'");
        return;
    }
    strcpy(out_guess, (char*)a_guess);
    strcat(out_guess, "s");
}

// Scalar deleting destructor (vtable 0x100BACE0 slot 0; the destructor frees the ten slots).
// FUNCTION: TITANIUM_EQMAIN 0x1001A760
// Deleting destructor for the grammar rule set; frees the object only when the low flag bit is set.
GrammarRules_guess* GrammarRules_guess::Delete_guess(unsigned char flags_guess) {
    this->GrammarRules_guess::~GrammarRules_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// One character of a CXStr (its text at +0x14, returned sign-extended).
struct CXStrChar_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A30 CXStrChar_guess::GetChar_guess
    char GetChar_guess(int index_guess) const;
};

// Hash of a CXStr's characters: each step is hash * 31 + the character.
// FUNCTION: TITANIUM_EQMAIN 0x1001A930
// Computes the base-31 hash of a CXStr for the login string maps; a null string hashes to zero.
int __cdecl HashCXStr_guess(CXStr* text_guess)
{
    int hash_guess = 0;
    if (text_guess != 0) {
        int len_guess = text_guess->Ptr ? text_guess->Ptr->length : 0;
        for (int i_guess = 0; i_guess < len_guess; i_guess++) {
            hash_guess = hash_guess * 31 + ((CXStrChar_guess*)text_guess)->GetChar_guess(i_guess);
        }
    }
    return hash_guess;
}

// One key of an INI section: key CXStr at +4, value char* at +0xC, next key at +0x14.
struct IniKey_guess {
    unsigned char pad_00_guess[4];
    CXStr key_04_guess;
    unsigned char pad_08_guess[4];
    char* value_0c_guess;
    unsigned char pad_10_guess[4];
    IniKey_guess* next_14_guess;
};

// INI section: name CXStr at +0xC, first key at +0x14, next section at +0x1C.
struct IniSection_guess {
    unsigned char pad_00_guess[0xC];
    CXStr name_0c_guess;
    unsigned char pad_10_guess[4];
    IniKey_guess* keys_14_guess;
    unsigned char pad_18_guess[4];
    IniSection_guess* next_1c_guess;
    bool Write_guess(FILE* file_guess);
};

// Writes "[name]" and each "key=value" line; false for a null file.
// FUNCTION: TITANIUM_EQMAIN 0x1001AAB0
// Writes the section as INI text: a bracketed name line followed by each key=value pair.
bool IniSection_guess::Write_guess(FILE* file_guess) {
    if (file_guess == 0) {
        return false;
    }
    fprintf(file_guess, "[%s]\n", (char*)name_0c_guess);
    for (IniKey_guess* key_guess = keys_14_guess; key_guess != 0; key_guess = key_guess->next_14_guess) {
        fprintf(file_guess, "%s=%s", (char*)key_guess->key_04_guess, key_guess->value_0c_guess);
        fprintf(file_guess, "\n");
    }
    return true;
}

// Writes a big-endian 32-bit value to `bytes`; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001C520
// Serializes a 32-bit field in big-endian byte order for network packets.
int __cdecl WriteBigEndianUInt32_guess(unsigned char* bytes_guess, unsigned int value_guess)
{
    *bytes_guess++ = (unsigned char)(value_guess >> 24);
    *bytes_guess++ = (unsigned char)(value_guess >> 16);
    *bytes_guess++ = (unsigned char)(value_guess >> 8);
    *bytes_guess = (unsigned char)value_guess;
    return 4;
}

// Reads a big-endian 32-bit value from `bytes`.
// FUNCTION: TITANIUM_EQMAIN 0x1001C550
// Reads a big-endian 32-bit field from a network packet buffer.
unsigned int __cdecl ReadBigEndianUInt32_guess(const unsigned char* bytes_guess)
{
    return ((unsigned int)bytes_guess[0] << 24) |
           ((unsigned int)bytes_guess[1] << 16) |
           ((unsigned int)bytes_guess[2] << 8) |
           (unsigned int)bytes_guess[3];
}

// Anything whose 12th virtual slot returns a 64-bit timestamp.
struct TimeSource_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess();
    virtual __int64 Now_guess();
};

struct TimeQuery_guess {
    unsigned char pad_00_guess[0x210];
    TimeSource_guess* source_210_guess;
    int Elapsed_guess(__int64 stamp_guess);
};

// Time elapsed since `stamp`, capped at INT_MAX; negative values are truncated.
// FUNCTION: TITANIUM_EQMAIN 0x1001C570
// Milliseconds elapsed on this clock since a stamp, capped at INT_MAX.
int TimeQuery_guess::Elapsed_guess(__int64 stamp_guess)
{
    __int64 diff_guess = source_210_guess->Now_guess() - stamp_guess;
    if (diff_guess > 0x7fffffff) {
        return 0x7fffffff;
    }
    return (int)diff_guess;
}

struct TickClock_guess {
    int value_00_guess;
    void* lock_04_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10039B00 TickClock_guess::TickClock_guess
    TickClock_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10039AA0 TickClock_guess::Now_guess
    __int64 Now_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10039BD0 TickClock_guess::~TickClock_guess
    ~TickClock_guess();
};

// The guard at +0x224: Begin_guess enters it, End_guess leaves it.
struct Guard_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10039980 Guard_guess::Begin_guess
    void Begin_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10039990 Guard_guess::End_guess
    void End_guess();
};

// Holds the guard for one scope: Begin on entry, End on exit.
struct GuardScope_guess {
    Guard_guess* guard_guess;
    GuardScope_guess(Guard_guess* lock_guess) : guard_guess(lock_guess) {
        lock_guess->Begin_guess();
    }
    ~GuardScope_guess() {
        guard_guess->End_guess();
    }
};

// A time query at +0x8c, the 64-bit stamp at +0x148 and the guard at +0x224.
struct StampHolder_guess {
    unsigned char pad_00_guess[0x8c];
    TimeQuery_guess* query_8c_guess;
    unsigned char pad_90_guess[0xB8];
    __int64 stamp_148_guess;
    unsigned char pad_150_guess[0xD4];
    Guard_guess guard_224_guess;
    int Elapsed_guess();
};

// Time elapsed since the stamp, read from the query under the guard; 0 without a query.
// FUNCTION: TITANIUM_EQMAIN 0x1001C5A0
// Locked elapsed time since this holder's stamp, or zero when no clock source is attached.
int StampHolder_guess::Elapsed_guess() {
    GuardScope_guess scope_guess(&guard_224_guess);
    if (query_8c_guess == 0) {
        return 0;
    }
    return query_8c_guess->Elapsed_guess(stamp_148_guess);
}

// Current time from one static clock.
// FUNCTION: TITANIUM_EQMAIN 0x1001C7A0
// Returns the current reading of the process-wide tick clock.
__int64 __cdecl GetClockStamp_guess() {
    static TickClock_guess clock_guess;
    return clock_guess.Now_guess();
}

// Scalar deleting destructors of classes known only by their vtable: each class's destructor stores
// the vtable that holds its scalar deleting destructor.

// A list node: the value at +0, the next node at +4, the previous one at +8.
struct List18Node_guess {
    void* value_00_guess;
    List18Node_guess* next_04_guess;
    List18Node_guess* prev_08_guess;
};

// List with a built-in cursor: head at +0, cursor at +8, the node after it at +0xC, the one before at +0x10.
// Destructor 0x1000C820.
struct List18_guess {
    List18Node_guess* head_00_guess;
    int value_04_guess;
    List18Node_guess* cur_08_guess;
    List18Node_guess* next_0c_guess;
    List18Node_guess* prev_10_guess;
    List18Node_guess* tail_14_guess;
    List18_guess() {
        head_00_guess = 0;
        value_04_guess = 0;
        cur_08_guess = 0;
        next_0c_guess = 0;
        prev_10_guess = 0;
        tail_14_guess = 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C820 List18_guess::~List18_guess
    ~List18_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C820 List18_guess::RemoveAll_guess
    void RemoveAll_guess();
    void** First_guess() {
        cur_08_guess = head_00_guess;
        prev_10_guess = 0;
        next_0c_guess = cur_08_guess ? cur_08_guess->next_04_guess : 0;
        return cur_08_guess ? &cur_08_guess->value_00_guess : 0;
    }
    void** Next_guess() {
        void** result_guess = 0;
        if (cur_08_guess) {
            if (cur_08_guess->next_04_guess) {
                result_guess = &cur_08_guess->next_04_guess->value_00_guess;
            }
            prev_10_guess = cur_08_guess;
            cur_08_guess = cur_08_guess->next_04_guess;
            next_0c_guess = cur_08_guess ? cur_08_guess->next_04_guess : 0;
        } else if (next_0c_guess) {
            result_guess = &next_0c_guess->value_00_guess;
            cur_08_guess = next_0c_guess;
            prev_10_guess = cur_08_guess->prev_08_guess;
            next_0c_guess = cur_08_guess->next_04_guess;
        }
        return result_guess;
    }
};

// A chain node of an owned table: the value at +0, its hash at +4, the next node at +8.
struct TableNode_guess {
    void* value_00_guess;
    unsigned int hash_04_guess;
    TableNode_guess* next_08_guess;
};

struct HashValue_guess;

// Bucket table that owns its bucket array: cleared then freed on destruction.
struct OwnedTable_guess {
    void** buckets_00_guess;
    int bucket_count_04_guess;
    int count_08_guess;
    int used_0c_guess;
    OwnedTable_guess(int n_guess) : buckets_00_guess(0), bucket_count_04_guess(0), count_08_guess(0), used_0c_guess(0) {
        Rehash_guess(n_guess);
    }
    ~OwnedTable_guess() {
        Clear_guess();
        delete[] buckets_00_guess;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10004A50 OwnedTable_guess::Rehash_guess
    void Rehash_guess(int n_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10016B40 OwnedTable_guess::Clear_guess
    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1000A150 OwnedTable_guess::Insert_guess
    void Insert_guess(void* const& value_guess, unsigned int hash_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014C10 OwnedTable_guess::Remove_guess
    void Remove_guess(HashValue_guess* const& value_guess, unsigned int hash_guess);
    // The first node in bucket order, or 0.
    TableNode_guess* First_guess() {
        for (int i_guess = 0; i_guess < bucket_count_04_guess; i_guess++) {
            TableNode_guess* node_guess = (TableNode_guess*)buckets_00_guess[i_guess];
            if (node_guess != 0) {
                return node_guess;
            }
        }
        return 0;
    }
    // The node after `node`: its chain link, else the first node of a later bucket, or 0.
    TableNode_guess* Next_guess(TableNode_guess* node_guess) {
        int i_guess = node_guess->hash_04_guess % bucket_count_04_guess;
        node_guess = node_guess->next_08_guess;
        if (node_guess == 0) {
            for (++i_guess; i_guess < bucket_count_04_guess; i_guess++) {
                node_guess = (TableNode_guess*)buckets_00_guess[i_guess];
                if (node_guess != 0) {
                    return node_guess;
                }
            }
            return 0;
        }
        return node_guess;
    }
};

// A cached login text record built by 0x100010B0.
struct StrRange13_guess;

// EXTERNAL: TITANIUM_EQMAIN 0x100BACD4 ??_7Vt100BACD4_guess@@6B@
struct Vt100BACD4_guess {
    Vt100BACD4_guess();
    virtual ~Vt100BACD4_guess();
    Vt100BACD4_guess* Delete_guess(unsigned char flags_guess);
    void Clear_guess();
    bool AddString_guess(StringTable* table_guess, unsigned long id_guess);
    StrRange13_guess* AddText_guess(StringTable* table_guess, unsigned long id_guess, int errorId_guess,
        unsigned long textId_guess, int count_guess);
    List18_guess list_04_guess;
    OwnedTable_guess table_1c_guess;
    OwnedTable_guess table_2c_guess;
};

// FUNCTION: TITANIUM_EQMAIN 0x10019DC0
// Constructs the string table with its two internal maps sized 10 and 100 entries.
Vt100BACD4_guess::Vt100BACD4_guess() : table_1c_guess(10), table_2c_guess(100) {
}

// FUNCTION: TITANIUM_EQMAIN 0x10019E40
// Empty destructor for the string table; its embedded maps clean themselves up.
Vt100BACD4_guess::~Vt100BACD4_guess() {
}

// Scalar deleting destructor (vtable 0x100BACD4 slot 0; the destructor 0x10019E40 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x10019EC0
// Deleting destructor for the string table; frees it only when the low flag bit is set.
Vt100BACD4_guess* Vt100BACD4_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BACD4_guess::~Vt100BACD4_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Two CXStr members, +0 and +8 (an int between). The dtor body is empty: the members are freed after it, +8 first.
struct StrPair_guess {
    CXStr first_00_guess;
    int mid_04_guess;
    CXStr second_08_guess;
    ~StrPair_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1001E6B0
// Empty destructor for the string pair; the two CXStr members release themselves at their own destruction.
StrPair_guess::~StrPair_guess() {
}

// Flag byte at +0x20 of an object whose class is not known yet.
struct Flag20_guess {
    unsigned char pad_guess[0x20];
    unsigned char flag_20_guess;
    unsigned char GetFlag_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1001AC00
// Getter returning the object's byte flag at +0x20; the flag's meaning is set by its owner.
unsigned char Flag20_guess::GetFlag_guess() {
    return flag_20_guess;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAD04 ??_7Vt100BAD04_guess@@6B@
struct Vt100BAD04_guess {
    virtual ~Vt100BAD04_guess();
    Vt100BAD04_guess(const CXStr& key_guess, const CXStr& text_guess, int flag_guess);
    void Reset_guess(const CXStr& text_guess);
    Vt100BAD04_guess* Delete_guess(unsigned char flags_guess);
    CXStr key_04_guess;
    CXStr text_08_guess;
    char* buffer_0c_guess;
    int value_10_guess;
    Vt100BAD04_guess* next_14_guess;
};

// Deletes the owned buffer and the next value, then clears both; the string members are freed after the body.
// FUNCTION: TITANIUM_EQMAIN 0x1001A980
// Destroys a keyed text value, freeing its cached text buffer and the rest of its chain.
Vt100BAD04_guess::~Vt100BAD04_guess() {
    delete next_14_guess;
    if (buffer_0c_guess != 0) {
        delete buffer_0c_guess;
    }
    next_14_guess = 0;
    buffer_0c_guess = 0;
}

// Scalar deleting destructor (vtable 0x100BAD04 slot 0; the destructor 0x1001A980 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001AC10
// Deleting destructor for a keyed text value; frees it only when the low flag bit is set.
Vt100BAD04_guess* Vt100BAD04_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAD04_guess::~Vt100BAD04_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Constructor: the key and text are copied in, the two words after them are set, then the text is reset.
// FUNCTION: TITANIUM_EQMAIN 0x1001AC30
// Builds a keyed text value from its key, text and flag, caching the text bytes for direct access.
Vt100BAD04_guess::Vt100BAD04_guess(const CXStr& key_guess, const CXStr& text_guess, int flag_guess) {
    key_04_guess = key_guess;
    text_08_guess = text_guess;
    value_10_guess = flag_guess;
    next_14_guess = 0;
    buffer_0c_guess = 0;
    Reset_guess(text_guess);
}

// A CXStr method that re-encodes its text.
struct CXStrEncoding_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x100438E0 CXStrEncoding_guess::ConvertEncoding_guess
    void ConvertEncoding_guess(int encoding_guess);
};

// Replaces the owned C copy with the text (ASCII), then stores the CXStr itself.
// FUNCTION: TITANIUM_EQMAIN 0x1001AA30
// Re-caches the value's text in the default encoding so callers can read it as raw bytes.
void Vt100BAD04_guess::Reset_guess(const CXStr& text_guess)
{
    if (buffer_0c_guess != 0) {
        delete buffer_0c_guess;
        buffer_0c_guess = 0;
    }
    ((CXStrEncoding_guess&)text_guess).ConvertEncoding_guess(0);
    int count_guess = text_guess.Ptr ? text_guess.Ptr->length : 0;
    buffer_0c_guess = (char*)operator new(count_guess + 1);
    memset(buffer_0c_guess, 0, count_guess + 1);
    strncpy(buffer_0c_guess, text_guess, count_guess);
    text_08_guess = text_guess;
}

// CXStr member calls on a borrowed key.
struct CXStrOps_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 CXStrOps_guess::Match_guess
    int Match_guess(const CXStr& other_guess);
};

// A stored value: its key CXStr sits at +0x0C, its hash at +0x10, the next value in the list at +0x1C.
struct HashValue_guess {
    virtual ~HashValue_guess();
    unsigned char pad_004_guess[8];
    CXStr key_0c_guess;
    unsigned int hash_10_guess;
    unsigned char pad_14_guess[8];
    HashValue_guess* next_1c_guess;
};

// Chain node: the value at +0, its hash at +4, the next node at +8.
struct HashNode_guess {
    HashValue_guess* value_guess;
    unsigned int hash_guess;
    HashNode_guess* next_guess;

    // The next node after this one with the given hash, or 0.
    HashNode_guess* FindNext_guess(unsigned int key_guess) {
        for (HashNode_guess* node_guess = next_guess; node_guess != 0; node_guess = node_guess->next_guess) {
            if (node_guess->hash_guess == key_guess) {
                return node_guess;
            }
        }
        return 0;
    }
};

// The map's first word, before the bucket table.
struct HashPad_guess {
    int pad_000_guess;
};

// Bucket table at +4: the bucket array at +0, the bucket count at +4. Insert links a new node into its bucket.
struct HashTable_guess {
    HashNode_guess** buckets_guess;
    unsigned int count_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1000A150 HashTable_guess::Insert_guess
    void Insert_guess(HashValue_guess* const& value_guess, unsigned int hash_guess);
};

// Bucket map plus an ordered list of values: list count at +0x14, head at +0x18, tail at +0x1C.
struct HashMap_guess : HashPad_guess, HashTable_guess {
    unsigned char pad_0c_guess[8];
    int count_14_guess;
    HashValue_guess* head_18_guess;
    HashValue_guess* tail_1c_guess;

    HashValue_guess* Lookup_guess(CXStr* key_guess);
    HashValue_guess* Find_guess(const char* text_guess);
    bool Add_guess(CXStr* key_guess, HashValue_guess* value_guess);
    struct Vt100BAD1C_guess* Create_guess(CXStr* key_guess);
    struct Vt100BAD1C_guess* CreateText_guess(const char* text_guess);
};

// Chain node of a value table: the value at +0, its hash at +4, the next node at +8.
struct ValueNode_guess {
    Vt100BAD04_guess* value_guess;
    unsigned int hash_guess;
    ValueNode_guess* next_guess;

    // The next node after this one with the given hash, or 0.
    ValueNode_guess* FindNext_guess(unsigned int key_guess) {
        for (ValueNode_guess* node_guess = next_guess; node_guess != 0; node_guess = node_guess->next_guess) {
            if (node_guess->hash_guess == key_guess) {
                return node_guess;
            }
        }
        return 0;
    }
};

// Bucket table: the bucket array at +0, the bucket count at +4.
struct ValueTable_guess {
    ValueNode_guess** buckets_guess;
    unsigned int count_guess;
};

// Keeps its value table by pointer at +4.
struct ValueMap_guess {
    int pad_00_guess;
    ValueTable_guess* table_04_guess;

    Vt100BAD04_guess* Find_guess(CXStr* key_guess);
};

// The value whose key matches, or 0. Same walk as HashMap_guess::Lookup_guess, over the table at +4.
// FUNCTION: TITANIUM_EQMAIN 0x1001ACC0
// Looks up the text value stored for a CXStr key in the keyed-value map.
Vt100BAD04_guess* ValueMap_guess::Find_guess(CXStr* key_guess)
{
    unsigned int hash_guess = HashCXStr_guess(key_guess);
    for (ValueNode_guess* node_guess = table_04_guess->buckets_guess[hash_guess % table_04_guess->count_guess];
         node_guess != 0; node_guess = node_guess->next_guess) {
        if (node_guess->hash_guess == hash_guess) {
            ValueNode_guess* cur_guess = node_guess;
            do {
                if (((CXStrOps_guess*)key_guess)->Match_guess(cur_guess->value_guess->key_04_guess)) {
                    return cur_guess->value_guess;
                }
                unsigned int key2_guess = cur_guess->hash_guess;
                cur_guess = cur_guess->FindNext_guess(key2_guess);
            } while (cur_guess != 0);
            return 0;
        }
    }
    return 0;
}

// The stored value whose key matches, or 0.
// FUNCTION: TITANIUM_EQMAIN 0x1001ADF0
// Returns the mapped value for a string key after an exact key comparison; null when absent.
HashValue_guess* HashMap_guess::Lookup_guess(CXStr* key_guess)
{
    unsigned int hash_guess = HashCXStr_guess(key_guess);
    for (HashNode_guess* node_guess = buckets_guess[hash_guess % count_guess]; node_guess != 0;
         node_guess = node_guess->next_guess) {
        if (node_guess->hash_guess == hash_guess) {
            HashNode_guess* cur_guess = node_guess;
            do {
                if (((CXStrOps_guess*)key_guess)->Match_guess(cur_guess->value_guess->key_0c_guess)) {
                    return cur_guess->value_guess;
                }
                unsigned int key2_guess = cur_guess->hash_guess;
                cur_guess = cur_guess->FindNext_guess(key2_guess);
            } while (cur_guess != 0);
            return 0;
        }
    }
    return 0;
}

// Looks the text up as a key; a null text has no entry.
// FUNCTION: TITANIUM_EQMAIN 0x1001AE60
// Null-safe text-key lookup wrapper: builds a CXStr from C text and returns its mapped value or null.
HashValue_guess* HashMap_guess::Find_guess(const char* text_guess)
{
    if (text_guess != 0) {
        CXStr key_guess(text_guess);
        return Lookup_guess(&key_guess);
    }
    return 0;
}

// Adds the value under its key when the key is not in the map yet; the value also joins the end of the list.
// FUNCTION: TITANIUM_EQMAIN 0x1001AEF0
// Adds a value under a new string key and appends it to the map's insertion-order list.
bool HashMap_guess::Add_guess(CXStr* key_guess, HashValue_guess* value_guess)
{
    HashValue_guess* node_guess = value_guess;
    if (node_guess != 0) {
        if (Lookup_guess(key_guess) == 0) {
            unsigned int hash_guess = HashCXStr_guess(key_guess);
            node_guess->hash_10_guess = hash_guess;
            node_guess->key_0c_guess = *key_guess;
            HashTable_guess::Insert_guess(value_guess, hash_guess);
            count_14_guess++;
            if (head_18_guess == 0) {
                head_18_guess = node_guess;
                tail_1c_guess = node_guess;
            } else {
                tail_1c_guess->next_1c_guess = node_guess;
                tail_1c_guess = node_guess;
            }
            return true;
        }
    }
    return false;
}

// Bucket table at +0: the bucket array, the bucket count and two counters; the constructor sizes it.
struct BucketTable_guess {
    int buckets_00_guess;
    int bucket_count_04_guess;
    int count_08_guess;
    int used_0c_guess;
    BucketTable_guess(int n_guess) : buckets_00_guess(0), bucket_count_04_guess(0), count_08_guess(0), used_0c_guess(0) {
        Rehash_guess(n_guess);
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10004A50 BucketTable_guess::Rehash_guess
    void Rehash_guess(int n_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BAD20 ??_7Vt100BAD20_guess@@6B@
struct Vt100BAD20_guess {
    virtual ~Vt100BAD20_guess();
    Vt100BAD20_guess* Delete_guess(unsigned char flags_guess);
    void ClearEntries_guess();
    OwnedTable_guess table_04_guess;
    int field_14_guess;
    HashValue_guess* field_18_guess;
    HashValue_guess* field_1c_guess;
    bool flag_20_guess;
    Vt100BAD20_guess();
};

// Removes every chain node from the table, then deletes the value list and clears the fields.
// FUNCTION: TITANIUM_EQMAIN 0x1001AD40
// Empties the map: removes every stored value, deletes the list head, and resets the counts.
// @early-stop: budget, diff ndiff=7, first-diff order_only
void Vt100BAD20_guess::ClearEntries_guess()
{
    TableNode_guess* node_guess = table_04_guess.First_guess();
    while (node_guess != 0) {
        HashValue_guess* value_guess = (HashValue_guess*)node_guess->value_00_guess;
        node_guess = table_04_guess.Next_guess(node_guess);
        if (value_guess != 0) {
            table_04_guess.Remove_guess(value_guess, value_guess->hash_10_guess);
        }
    }
    if (field_18_guess != 0) {
        delete field_18_guess;
    }
    field_18_guess = 0;
    field_1c_guess = 0;
    field_14_guess = 0;
}

// Constructor: the bucket table is zeroed and sized to 200, then the last three words and the flag are cleared.
// FUNCTION: TITANIUM_EQMAIN 0x1001B330
// Constructs an empty map owner with no entries or list head and a fresh 200-bucket table.
Vt100BAD20_guess::Vt100BAD20_guess() : table_04_guess(200) {
    field_14_guess = 0;
    field_18_guess = 0;
    field_1c_guess = 0;
    flag_20_guess = 0;
}

// Destructor body (vtable 0x100BAD20 slot 0). The table member is destroyed after the body.
// FUNCTION: TITANIUM_EQMAIN 0x1001B370
// Tears down the map owner by clearing all entries and deleting its head node.
Vt100BAD20_guess::~Vt100BAD20_guess() {
    ClearEntries_guess();
}

// Scalar deleting destructor (vtable 0x100BAD20 slot 0; the destructor 0x1001B370 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001B5B0
// Deleting destructor: tears down the map owner and frees the object when the low flag bit is set.
Vt100BAD20_guess* Vt100BAD20_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAD20_guess::~Vt100BAD20_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

struct CXStrCompare_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x100450D0 CXStrCompare_guess::Compare_guess
    int Compare_guess(const CXStr& other_guess, int ignoreCase_guess) const;
};

// Settings store at 0x100F96A8 (its methods ignore `this`). The save code reads the section list at +0x18
// and a flag at +0x20.
struct Settings_guess {
    CXStr GetString_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, bool add_guess);
    bool GetBool_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, bool arg_guess);
    int GetInt_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, bool add_guess);
    __int64 GetInt64_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, bool add_guess);
    bool SetString_guess(CXStr section_guess, CXStr key_guess, CXStr value_guess, bool replace_guess);
    bool PutString_guess(CXStr section_guess, CXStr key_guess, CXStr value_guess, bool replace_guess);
    bool PutInt_guess(CXStr section_guess, CXStr key_guess, int value_guess, bool replace_guess);
    bool PutInt64_guess(CXStr section_guess, CXStr key_guess, __int64 value_guess, bool replace_guess);
    bool PutBool_guess(CXStr section_guess, CXStr key_guess, bool value_guess, bool replace_guess);
    unsigned char pad_00_guess[0x18];
    IniSection_guess* sections_18_guess;
    unsigned char pad_1c_guess[4];
    unsigned char dirty_20_guess;
    bool WriteFile_guess(FILE* file_guess);
    bool ReadFile_guess(FILE* file_guess);
    bool Save_guess(CXStr path_guess);
    bool Load_guess(CXStr path_guess);
    const char* GetText_guess(const char* section_guess, const char* key_guess, const char* default_guess,
        bool add_guess);
};

#define g_settings109c_guess EQ_GLOBAL(Settings_guess, 0x100F109C)
#define g_settings967c_guess EQ_GLOBAL(Settings_guess, 0x100F967C)
#define g_uiIniPath_guess EQ_GLOBAL(CXStr, 0x100F10D8)
#define g_uiIniSection_guess EQ_ARRAY(char, 0x100B86E4)
#define g_stringTable13_guess EQ_GLOBAL(StringTable, 0x100F10C0)

// The text of string 0x1772.
// FUNCTION: TITANIUM_EQMAIN 0x10017E00
// Returns string-table entry 0x1772 as a CXStr; id-specific text getter, purpose not evident.
CXStr LoginString_guess()
{
    return CXStr(g_stringTable13_guess.getString(0x1772, 0));
}

// The string table object at 0x100F10C0 (getString takes the id and a found pointer).
#define g_stringTable_guess EQ_GLOBAL(StringTable, 0x100F10C0)

// String 6000 as a CXStr, built in the caller's return slot.
// FUNCTION: TITANIUM_EQMAIN 0x10017DA0
// Returns string-table entry 6000 (0x1770); id-specific text getter, purpose not evident.
CXStr __cdecl DefaultText6000_guess()
{
    return CXStr(g_stringTable_guess.getString(6000, 0));
}

// String 6003 as a CXStr, built in the caller's return slot.
// FUNCTION: TITANIUM_EQMAIN 0x10017E30
// Returns string-table entry 6003 (0x1773); id-specific text getter, purpose not evident.
CXStr __cdecl DefaultText6003_guess()
{
    return CXStr(g_stringTable_guess.getString(0x1773, 0));
}

// The string table object itself at 0x100F10C0 (getString is called with ECX = its address).
#define g_stringTable013_guess EQ_GLOBAL(StringTable, 0x100F10C0)

// String 0x1771 from the table, as a CXStr.
// FUNCTION: TITANIUM_EQMAIN 0x10017DD0
// Returns string-table entry 0x1771 (6001); id-specific text getter, purpose not evident.
CXStr __cdecl TableString1771_guess()
{
    return g_stringTable013_guess.getString(0x1771, 0);
}

// The UI ini file name setting (default: the current path).
// FUNCTION: TITANIUM_EQMAIN 0x10017E60
// Looks up the "Filename" setting, defaulting to the stored path and inserting that default if absent.
const char* __cdecl NewUIINI_guess()
{
    return g_settings967c_guess.GetText_guess(g_uiIniSection_guess, "Filename", (char*)g_uiIniPath_guess, true);
}

// Copies a setting into a caller buffer (cleared first).
// FUNCTION: TITANIUM_EQMAIN 0x10017E90
// Copies a settings string into a fixed-size output buffer, zero-filling and truncating it as needed.
void __cdecl GetSettingString_guess(const char* section_guess, const char* key_guess, const char* default_guess,
    char* out_guess, unsigned int size_guess)
{
    CXStr value_guess = g_settings109c_guess.GetString_guess(section_guess, key_guess, default_guess, true);
    memset(out_guess, 0, size_guess);
    strncpy(out_guess, (char*)value_guess, size_guess);
}

// True when the setting's text is "true" (case-insensitive).
// FUNCTION: TITANIUM_EQMAIN 0x1001B9B0
// Reads a settings value and reports whether its text equals "true", ignoring case.
bool Settings_guess::GetBool_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, bool arg_guess)
{
    CXStr value_guess = GetString_guess(section_guess, key_guess, default_guess, arg_guess);
    return ((CXStrCompare_guess&)value_guess).Compare_guess(CXStr("true"), 1) == 0;
}

// Writes each section and a blank line, then closes the file and clears the dirty flag; false for a null file.
// FUNCTION: TITANIUM_EQMAIN 0x1001AB20
// Writes every settings section to an already-open INI file, closes it, and clears the dirty flag.
bool Settings_guess::WriteFile_guess(FILE* file_guess) {
    if (file_guess == 0) {
        return false;
    }
    for (IniSection_guess* section_guess = sections_18_guess; section_guess != 0;
         section_guess = section_guess->next_1c_guess) {
        section_guess->Write_guess(file_guess);
        fprintf(file_guess, "\n");
    }
    fclose(file_guess);
    dirty_20_guess = 0;
    return true;
}

// Opens the path as text and writes the settings to it.
// FUNCTION: TITANIUM_EQMAIN 0x1001AB80
// Saves the settings to the given path by opening it for writing and writing every section.
bool Settings_guess::Save_guess(CXStr path_guess) {
    bool ok_guess = WriteFile_guess(fopen((char*)path_guess, "w"));
    return ok_guess;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAD1C ??_7Vt100BAD1C_guess@@6B@
struct Vt100BAD1C_guess {
    Vt100BAD1C_guess();
    virtual ~Vt100BAD1C_guess();
    Vt100BAD1C_guess* Delete_guess(unsigned char flags_guess);
    bool Set_guess(CXStr* key_guess, const CXStr& text_guess, bool replace_guess);
    CXStr Get_guess(CXStr* key_guess, const CXStr& default_guess, bool add_guess);
    const char* GetText_guess(const char* key_guess, const char* default_guess, bool add_guess);
    OwnedTable_guess* table_04_guess;
    int field_08_guess;
    CXStr field_0c_guess;
    int field_10_guess;
    Vt100BAD04_guess* field_14_guess;
    Vt100BAD04_guess* field_18_guess;
    Vt100BAD04_guess* field_1c_guess;
};

// Constructor: the five words are cleared (-1 for the one at +0x10), the bucket table is allocated
// with 100 buckets and the last word is cleared.
// FUNCTION: TITANIUM_EQMAIN 0x1001AF70
// Initializes an empty container for keyed text entries: no values, index -1, and a 100-bucket table.
Vt100BAD1C_guess::Vt100BAD1C_guess() {
    field_10_guess = -1;
    field_08_guess = 0;
    field_14_guess = 0;
    field_18_guess = 0;
    table_04_guess = new OwnedTable_guess(100);
    field_1c_guess = 0;
}

// Destructor: frees the bucket table and both owned values, then clears the words.
// FUNCTION: TITANIUM_EQMAIN 0x1001B500
// Frees a keyed-text container: deletes its table and value lists and nulls every field.
Vt100BAD1C_guess::~Vt100BAD1C_guess() {
    delete table_04_guess;
    delete field_14_guess;
    delete field_1c_guess;
    table_04_guess = 0;
    field_14_guess = 0;
    field_18_guess = 0;
    field_1c_guess = 0;
    field_08_guess = 0;
}

// Sets the key's text: an existing value is reset only when `replace` is set; a new value joins the list's end.
// FUNCTION: TITANIUM_EQMAIN 0x1001B000
// Stores a text value under a key, replacing an existing entry only when the replace flag is set.
bool Vt100BAD1C_guess::Set_guess(CXStr* key_guess, const CXStr& text_guess, bool replace_guess)
{
    unsigned int hash_guess = HashCXStr_guess(key_guess);
    Vt100BAD04_guess* found_guess = ((ValueMap_guess*)this)->Find_guess(key_guess);
    if (found_guess != 0) {
        if (replace_guess) {
            found_guess->Reset_guess(text_guess);
            return true;
        }
        return false;
    }
    Vt100BAD04_guess* value_guess = new Vt100BAD04_guess(*key_guess, text_guess, hash_guess);
    table_04_guess->Insert_guess(value_guess, hash_guess);
    field_08_guess++;
    if (field_14_guess == 0) {
        field_14_guess = value_guess;
    } else {
        field_18_guess->next_14_guess = value_guess;
    }
    field_18_guess = value_guess;
    return true;
}

// The key's text; when missing, the default (stored first when `add` is set).
// FUNCTION: TITANIUM_EQMAIN 0x1001B0E0
// Returns the CXStr stored under a key, inserting and returning the default when asked and absent.
CXStr Vt100BAD1C_guess::Get_guess(CXStr* key_guess, const CXStr& default_guess, bool add_guess)
{
    unsigned int hash_guess = HashCXStr_guess(key_guess);
    ValueTable_guess* table_guess = ((ValueMap_guess*)this)->table_04_guess;
    for (ValueNode_guess* node_guess = table_guess->buckets_guess[hash_guess % table_guess->count_guess];
         node_guess != 0; node_guess = node_guess->next_guess) {
        if (node_guess->hash_guess == hash_guess) {
            ValueNode_guess* cur_guess = node_guess;
            do {
                if (((CXStrOps_guess*)key_guess)->Match_guess(cur_guess->value_guess->key_04_guess)) {
                    return cur_guess->value_guess->text_08_guess;
                }
                unsigned int key2_guess = cur_guess->hash_guess;
                cur_guess = cur_guess->FindNext_guess(key2_guess);
            } while (cur_guess != 0);
            break;
        }
    }
    if (add_guess) {
        Set_guess(key_guess, default_guess, true);
    }
    return default_guess;
}

// The key's C text; when missing, the default (stored first when `add` is set). Null inputs give the default.
// FUNCTION: TITANIUM_EQMAIN 0x1001B1D0
// Returns the stored C-string for a key, falling back to and optionally saving the default.
const char* Vt100BAD1C_guess::GetText_guess(const char* key_guess, const char* default_guess, bool add_guess)
{
    if (key_guess == 0 || default_guess == 0) {
        return default_guess;
    }
    CXStr key_text_guess(key_guess);
    unsigned int hash_guess = HashCXStr_guess(&key_text_guess);
    ValueTable_guess* table_guess = ((ValueMap_guess*)this)->table_04_guess;
    for (ValueNode_guess* node_guess = table_guess->buckets_guess[hash_guess % table_guess->count_guess];
         node_guess != 0; node_guess = node_guess->next_guess) {
        if (node_guess->hash_guess == hash_guess) {
            ValueNode_guess* cur_guess = node_guess;
            do {
                if (((CXStrOps_guess&)key_text_guess).Match_guess(cur_guess->value_guess->key_04_guess)) {
                    return cur_guess->value_guess->buffer_0c_guess;
                }
                unsigned int key2_guess = cur_guess->hash_guess;
                cur_guess = cur_guess->FindNext_guess(key2_guess);
            } while (cur_guess != 0);
            break;
        }
    }
    CXStr default_text_guess(default_guess);
    if (add_guess) {
        Set_guess(&key_text_guess, default_text_guess, true);
    }
    return default_guess;
}

// Adds a new value under the key; 0 when the key is already in the map or the add fails.
// FUNCTION: TITANIUM_EQMAIN 0x1001B3D0
// Creates and inserts an empty keyed-text container for a new key; returns null if the key exists.
Vt100BAD1C_guess* HashMap_guess::Create_guess(CXStr* key_guess)
{
    if (Lookup_guess(key_guess) != 0) {
        return 0;
    }
    Vt100BAD1C_guess* value_guess = new Vt100BAD1C_guess;
    if (!Add_guess(key_guess, (HashValue_guess*)value_guess)) {
        delete value_guess;
        value_guess = 0;
    }
    return value_guess;
}

// The text under section/key; when the section is missing, the default (stored first when `add` is set).
// FUNCTION: TITANIUM_EQMAIN 0x1001B5D0
// Reads a key from a settings section, creating the section and key with the default if requested.
CXStr Settings_guess::GetString_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, bool add_guess)
{
    Vt100BAD1C_guess* found_guess = (Vt100BAD1C_guess*)((HashMap_guess*)this)->Lookup_guess(&section_guess);
    if (found_guess == 0) {
        if (add_guess) {
            found_guess = ((HashMap_guess*)this)->Create_guess(&section_guess);
            if (found_guess != 0) {
                found_guess->Set_guess(&key_guess, default_guess, true);
                dirty_20_guess = 1;
            }
        }
        return default_guess;
    }
    return found_guess->Get_guess(&key_guess, default_guess, add_guess);
}

struct CXStrToInt_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10042C00 CXStrToInt_guess::ToInt_guess
    __int64 ToInt_guess();
};

// The setting's text read as an int.
// FUNCTION: TITANIUM_EQMAIN 0x1001B720
// Reads a settings string and converts its leading signed decimal number to an integer.
int Settings_guess::GetInt_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, bool add_guess)
{
    CXStr value_guess = GetString_guess(section_guess, key_guess, default_guess, add_guess);
    return (int)((CXStrToInt_guess&)value_guess).ToInt_guess();
}

// The setting's text read as an __int64.
// FUNCTION: TITANIUM_EQMAIN 0x1001B860
// Reads a 64-bit integer setting from the settings store, returning the default when absent.
__int64 Settings_guess::GetInt64_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, bool add_guess)
{
    CXStr value_guess = GetString_guess(section_guess, key_guess, default_guess, add_guess);
    return ((CXStrToInt_guess&)value_guess).ToInt_guess();
}

// The C text under section/key; when the section is missing, the default (stored first when `add` is set).
// FUNCTION: TITANIUM_EQMAIN 0x1001BB30
// Returns the string setting under a section/key, optionally creating the section and seeding the default.
const char* Settings_guess::GetText_guess(const char* section_guess, const char* key_guess,
    const char* default_guess, bool add_guess)
{
    if (section_guess != 0 && key_guess != 0 && default_guess != 0) {
        Vt100BAD1C_guess* found_guess = (Vt100BAD1C_guess*)((HashMap_guess*)this)->Find_guess(section_guess);
        if (found_guess == 0) {
            if (add_guess) {
                Vt100BAD1C_guess* created_guess = ((HashMap_guess*)this)->CreateText_guess(section_guess);
                if (created_guess != 0) {
                    CXStr key_text_guess(key_guess);
                    CXStr default_text_guess(default_guess);
                    created_guess->Set_guess(&key_text_guess, default_text_guess, true);
                    dirty_20_guess = 1;
                }
            }
        } else {
            return found_guess->GetText_guess(key_guess, default_guess, add_guess);
        }
    }
    return default_guess;
}

// Stores the text under section/key (creating the section); sets the dirty flag when stored.
// FUNCTION: TITANIUM_EQMAIN 0x1001BC30
// Stores a string setting under section/key, creating the section and marking the store dirty on success.
bool Settings_guess::SetString_guess(CXStr section_guess, CXStr key_guess, CXStr value_guess, bool replace_guess)
{
    Vt100BAD1C_guess* found_guess = (Vt100BAD1C_guess*)((HashMap_guess*)this)->Lookup_guess(&section_guess);
    if (found_guess == 0) {
        found_guess = ((HashMap_guess*)this)->Create_guess(&section_guess);
        if (found_guess == 0) {
            return false;
        }
    }
    bool ok_guess = found_guess->Set_guess(&key_guess, value_guess, replace_guess);
    if (ok_guess) {
        dirty_20_guess = 1;
    }
    return ok_guess;
}

// Forwards to SetString_guess with copies of the three strings.
// FUNCTION: TITANIUM_EQMAIN 0x1001C060
// Thunk: saves a string setting by forwarding to Settings_guess::SetString_guess.
bool Settings_guess::PutString_guess(CXStr section_guess, CXStr key_guess, CXStr value_guess, bool replace_guess)
{
    return SetString_guess(section_guess, key_guess, value_guess, replace_guess);
}

// CXStr built from an int: its constructor formats the value (0x10043AD0).
struct CXStrInt_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043AD0 CXStrInt_guess::CXStrInt_guess
    CXStrInt_guess(int value_guess, int width_guess, int radix_guess);
};

// Stores the int, formatted as text, under section/key.
// FUNCTION: TITANIUM_EQMAIN 0x1001C180
// Formats an integer as text and stores it as a setting under section/key.
bool Settings_guess::PutInt_guess(CXStr section_guess, CXStr key_guess, int value_guess, bool replace_guess)
{
    CXStrInt_guess text_guess(value_guess, -1, 0x20);
    return SetString_guess(section_guess, key_guess, text_guess, replace_guess);
}

// Reads a setting as an int, with an int default.
// FUNCTION: TITANIUM_EQMAIN 0x10017F70
// Wrapper: reads an integer setting from the global settings store, adding the default when missing.
int __cdecl GetSettingInt_guess(const char* section_guess, const char* key_guess, int default_guess)
{
    CXStrInt_guess text_guess(default_guess, -1, 0x20);
    return g_settings109c_guess.GetInt_guess(section_guess, key_guess, text_guess, true);
}

// CXStr built from an __int64: its constructor formats the value (0x10043B80).
struct CXStrInt64_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043B80 CXStrInt64_guess::CXStrInt64_guess
    CXStrInt64_guess(__int64 value_guess, int width_guess, int radix_guess);
};

// Stores the __int64, formatted as text, under section/key.
// FUNCTION: TITANIUM_EQMAIN 0x1001C2B0
// Formats a 64-bit integer as text and stores it as a setting under section/key.
bool Settings_guess::PutInt64_guess(CXStr section_guess, CXStr key_guess, __int64 value_guess, bool replace_guess)
{
    CXStrInt64_guess text_guess(value_guess, -1, 0x20);
    return SetString_guess(section_guess, key_guess, text_guess, replace_guess);
}

// Stores the bool as "true" or "false" under section/key.
// FUNCTION: TITANIUM_EQMAIN 0x1001C3E0
// Stores a boolean setting as the literal text true or false under section/key.
bool Settings_guess::PutBool_guess(CXStr section_guess, CXStr key_guess, bool value_guess, bool replace_guess)
{
    CXStr text_guess(value_guess ? "true" : "false");
    return SetString_guess(section_guess, key_guess, text_guess, replace_guess);
}

// Adds a new value under the text as key; a null text adds nothing.
// FUNCTION: TITANIUM_EQMAIN 0x1001B470
// Creates the named section entry in the settings map from a C string; a null name yields null.
Vt100BAD1C_guess* HashMap_guess::CreateText_guess(const char* text_guess)
{
    if (text_guess != 0) {
        CXStr key_guess(text_guess);
        return Create_guess(&key_guess);
    }
    return 0;
}

// Scalar deleting destructor (vtable 0x100BAD1C slot 0; the destructor 0x1001B500 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001BD60
// Deleting destructor for a settings section: destroys it and frees the entry only when flag bit 0 is set.
Vt100BAD1C_guess* Vt100BAD1C_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAD1C_guess::~Vt100BAD1C_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Connection the login messages travel through: state at +0x158, release in slot 1, append in 0x1003BA00.
struct ConnectionState_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess(int value_guess);
    unsigned char pad_004_guess[0x154];
    int value_158_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10011580 ConnectionState_guess::Get158_guess
    int Get158_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003BA00 ConnectionState_guess::Append_guess
    void Append_guess(int kind_guess, char* data_guess, unsigned int length_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003B0F0 ConnectionState_guess::Finish_guess
    void Finish_guess();
};

// A message in the login connection's outgoing queue: slot 0 prepares it, slot 1 releases it.
struct QueueMessage_guess {
    virtual void Prepare_guess();
    virtual void Release_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10040A50 QueueMessage_guess::Append_guess
    void Append_guess(char* data_guess, int length_guess);
};

// Message factory reached through the connection object at +0x08.
struct MessageFactory_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E2D0 MessageFactory_guess::Create_guess
    QueueMessage_guess* Create_guess(char* data_guess, int length_guess, int a_guess, int b_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100391F0 CreateMessage_guess
QueueMessage_guess* __cdecl CreateMessage_guess(char* data_guess, int length_guess, int a_guess, int b_guess);

// One 16-byte slot of the outgoing queue: the message at +0, a 64-bit time stamp at +8.
struct QueueEntry_guess {
    QueueMessage_guess* message_00_guess;
    int value_04_guess;
    __int64 stamp_08_guess;
};

// Connection the queued messages are sent through: state at +8, release in slot 1.
struct ConnectionState13_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10011550 ConnectionState13_guess::Get_guess
    int Get_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100115B0 ConnectionState13_guess::Flush_guess
    void Flush_guess(int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003BAC0 ConnectionState13_guess::Send_guess
    void Send_guess(int kind_guess, void* message_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003A730 ConnectionState13_guess::Query_guess
    void Query_guess(int size_guess, void* result_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10040260 ConnectionState13_guess::Wait_guess
    void Wait_guess(int milliseconds_guess, int flag_guess);
};

// Receiver of the login connection's events (the object at +4).
struct LoginListener_guess {
    virtual void Connected_guess(unsigned char connected_guess);
    virtual void Info_guess(int a_guess, int b_guess, char* s1_guess, char* s2_guess,
        int c_guess, char* s3_guess);
    virtual void Message_guess(char* text_guess);
};

// A received login message: type byte, then a flag (1), text (3), or three big-endian values and strings (2).
struct LoginReply_guess {
    unsigned char type_00_guess;
    union {
        unsigned char flag_01_guess;
        char text_01_guess[1];
        struct {
            unsigned char a_01_guess[4];
            unsigned char b_05_guess[4];
            unsigned char c_09_guess[4];
            char strings_0d_guess[1];
        };
    };
};

// Login connection object: four 0x100-byte blocks and a table of 16-byte entries at +0x424.
// EXTERNAL: TITANIUM_EQMAIN 0x100BAD28 ??_7Vt100BAD28_guess@@6B@
struct Vt100BAD28_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess(int unused_guess);
    virtual void Slot02_guess(ConnectionState_guess* connection_guess);
    Vt100BAD28_guess(int arg_guess, int count_guess);
    ~Vt100BAD28_guess();
    Vt100BAD28_guess* Delete_guess(unsigned char flags_guess);
    void Add_guess(QueueMessage_guess* message_guess);
    void SendAll_guess();
    void Receive_guess(int kind_guess, LoginReply_guess* data_guess, int length_guess);
    void AddText_guess(char* name_guess, unsigned int stamp_guess, char* text_guess);
    void Check_guess();
    int field_04_guess;
    int field_08_guess;
    char field_0c_guess;
    char pad_0d_guess[3];
    int field_10_guess;
    char block_14_guess[0x100];
    char block_114_guess[0x100];
    char block_214_guess[0x100];
    char block_314_guess[0x100];
    int field_414_guess;
    QueueMessage_guess* field_418_guess;
    int field_41c_guess;
    int field_420_guess;
    void* entries_424_guess;
    int field_428_guess;
    int field_42c_guess;
    int field_430_guess;
};

// Stores the two arguments, allocates the entry table, zeroes the state and stamps the clock.
// FUNCTION: TITANIUM_EQMAIN 0x1001C810
// Initializes the login message queue: allocates a ring of count entries and records the creation time.
Vt100BAD28_guess::Vt100BAD28_guess(int arg_guess, int count_guess)
    : field_04_guess(arg_guess), field_428_guess(count_guess) {
    entries_424_guess = operator new(count_guess << 4);
    field_430_guess = 0;
    field_42c_guess = 0;
    field_0c_guess = 0;
    block_14_guess[0] = 0;
    block_114_guess[0] = 0;
    block_214_guess[0] = 0;
    block_314_guess[0] = 0;
    field_414_guess = 0;
    field_10_guess = 0;
    field_08_guess = 0;
    field_418_guess = 0;
    field_41c_guess = time(0);
    field_420_guess = 1;
}

// Passes the connection's session value to the notification slot, then releases the two stored
// connections (slot 1 is the release).
// FUNCTION: TITANIUM_EQMAIN 0x1001C660
// Meaning unclear: forwards the connection's 0x158 value to the owner, then releases two held objects.
void Vt100BAD28_guess::Slot02_guess(ConnectionState_guess* connection_guess) {
    if (field_04_guess != 0) {
        ((ConnectionState_guess*)field_04_guess)->Slot03_guess(connection_guess->Get158_guess());
    }
    if (field_10_guess != 0) {
        ((ConnectionState_guess*)field_10_guess)->Slot01_guess();
        field_10_guess = 0;
    }
    if (field_08_guess != 0) {
        ((ConnectionState_guess*)field_08_guess)->Slot01_guess();
        field_08_guess = 0;
    }
}

// Packs type 1, the three strings and the big-endian stamp into a 1 KB buffer, then queues it on the
// connection as kind 4.
// FUNCTION: TITANIUM_EQMAIN 0x1001C6B0
// Builds a type-1 login message from three text blocks and the stored time, appending it to the connection.
void Vt100BAD28_guess::Slot01_guess(int unused_guess) {
    char buffer_guess[0x400];
    buffer_guess[0] = 1;
    char* cursor_guess = buffer_guess + 1;
    strcpy(cursor_guess, block_14_guess);
    cursor_guess += strlen(block_14_guess) + 1;
    strcpy(cursor_guess, block_114_guess);
    cursor_guess += strlen(block_114_guess) + 1;
    strcpy(cursor_guess, block_214_guess);
    cursor_guess += strlen(block_214_guess) + 1;
    WriteBigEndianUInt32_guess((unsigned char*)cursor_guess, field_41c_guess);
    ((ConnectionState_guess*)field_10_guess)->Append_guess(4, buffer_guess,
        (unsigned int)(cursor_guess + 4 - buffer_guess));
}

// Queues the message, dropping the oldest entry when the queue is full; a connected client sends it at once.
// FUNCTION: TITANIUM_EQMAIN 0x1001CB60
// Queues a login message, releasing the oldest when full; sends it at once when connected.
void Vt100BAD28_guess::Add_guess(QueueMessage_guess* message_guess) {
    if (field_42c_guess == field_428_guess) {
        int old_guess = field_430_guess % field_428_guess;
        ((QueueEntry_guess*)entries_424_guess)[old_guess].message_00_guess->Release_guess();
        ((QueueEntry_guess*)entries_424_guess)[old_guess].message_00_guess = 0;
        field_430_guess++;
        field_42c_guess--;
    }
    int index_guess = (field_430_guess + field_42c_guess) % field_428_guess;
    message_guess->Prepare_guess();
    ((QueueEntry_guess*)entries_424_guess)[index_guess].message_00_guess = message_guess;
    ((QueueEntry_guess*)entries_424_guess)[index_guess].stamp_08_guess = 0;
    field_42c_guess++;
    if (field_10_guess != 0) {
        switch (((ConnectionState13_guess*)field_10_guess)->Get_guess()) {
        case 0:
            return;
        case 1:
            if (field_0c_guess != 0) {
                ((QueueEntry_guess*)entries_424_guess)[index_guess].stamp_08_guess = GetClockStamp_guess();
                ((ConnectionState13_guess*)field_10_guess)->Send_guess(4, message_guess);
            }
            return;
        }
    }
}

// Stamps every queued message with the current time and sends it on the connection.
// FUNCTION: TITANIUM_EQMAIN 0x1001CC40
// Sends every queued login message over the connection, stamping each with the current clock.
void Vt100BAD28_guess::SendAll_guess() {
    if (field_10_guess != 0) {
        switch (((ConnectionState13_guess*)field_10_guess)->Get_guess()) {
        case 0:
            return;
        case 1:
            if (field_0c_guess != 0) {
                for (int i_guess = 0; i_guess < field_42c_guess; i_guess++) {
                    int index_guess = (field_430_guess + i_guess) % field_428_guess;
                    QueueEntry_guess*& entries_guess = (QueueEntry_guess*&)entries_424_guess;
                    entries_guess[index_guess].stamp_08_guess = GetClockStamp_guess();
                    ((ConnectionState13_guess*)field_10_guess)->Send_guess(4,
                        entries_guess[index_guess].message_00_guess);
                }
            }
            return;
        }
    }
}

// Dispatches a received message by its type byte to the listener at +4.
// FUNCTION: TITANIUM_EQMAIN 0x1001CCC0
// Handles an incoming login reply: updates connection status, or passes server info or text to the listener.
// @early-stop: budget, structural ndiff=8, first-diff shape
void Vt100BAD28_guess::Receive_guess(int kind_guess, LoginReply_guess* data_guess, int length_guess) {
    switch (data_guess->type_00_guess) {
    case 1:
        field_0c_guess = data_guess->flag_01_guess != 0;
        if (field_0c_guess) {
            SendAll_guess();
        }
        if (field_04_guess != 0) {
            ((LoginListener_guess*)field_04_guess)->Connected_guess(field_0c_guess);
        }
        break;
    case 2: {
        char* cursor_guess = data_guess->text_01_guess;
        char* a_guess = cursor_guess;
        cursor_guess += 4;
        char* b_guess = cursor_guess;
        cursor_guess += 4;
        char* c_guess = cursor_guess;
        cursor_guess += 4;
        char* s1_guess = cursor_guess;
        cursor_guess += strlen(s1_guess) + 1;
        char* s2_guess = cursor_guess;
        cursor_guess += strlen(s2_guess) + 1;
        char* s3_guess = cursor_guess;
        if (field_04_guess != 0) {
            unsigned int c_value_guess = ReadBigEndianUInt32_guess((unsigned char*)c_guess);
            ((LoginListener_guess*)field_04_guess)->Info_guess(
                ReadBigEndianUInt32_guess((unsigned char*)a_guess),
                ReadBigEndianUInt32_guess((unsigned char*)b_guess), s1_guess, s2_guess,
                c_value_guess, s3_guess);
        }
        break;
    }
    case 3:
        if (field_04_guess != 0) {
            ((LoginListener_guess*)field_04_guess)->Message_guess(data_guess->text_01_guess);
        }
        break;
    }
}

// Packs type 2, the big-endian stamp and the name into a buffer, then queues one message per line of
// `text` with a big-endian counter; a pending message gets the lines appended instead.
// FUNCTION: TITANIUM_EQMAIN 0x1001CDE0
// Encodes each line of text as a stamped type-2 message, batching it or adding it to the queue.
void Vt100BAD28_guess::AddText_guess(char* name_guess, unsigned int stamp_guess, char* text_guess) {
    char* allocated_guess = 0;
    char stack_guess[0x10000];
    char* buffer_guess = stack_guess;
    unsigned int size_guess = strlen(name_guess) + strlen(text_guess) + 11;
    if (size_guess > 0x10000) {
        allocated_guess = (char*)operator new(size_guess);
        buffer_guess = allocated_guess;
    }
    char* pos_guess = buffer_guess;
    *pos_guess++ = 2;
    pos_guess += WriteBigEndianUInt32_guess((unsigned char*)pos_guess, stamp_guess);
    strcpy(pos_guess, name_guess);
    pos_guess += strlen(pos_guess) + 1;
    char* line_guess = pos_guess;
    char* cursor_guess = text_guess;
    for (;;) {
        if (*cursor_guess != '\n' && *cursor_guess != '\0') {
            *pos_guess++ = *cursor_guess;
        } else {
        if (pos_guess != line_guess) {
            *pos_guess++ = '\0';
            int length_guess = pos_guess - buffer_guess +
                WriteBigEndianUInt32_guess((unsigned char*)pos_guess, field_420_guess++);
            if (field_418_guess != 0) {
                field_418_guess->Append_guess(buffer_guess, length_guess);
            } else {
                QueueMessage_guess* message_guess;
                if (field_08_guess != 0) {
                    message_guess = ((MessageFactory_guess*)field_08_guess)->Create_guess(
                        buffer_guess, length_guess, 0, 0);
                } else {
                    message_guess = CreateMessage_guess(buffer_guess, length_guess, 0, 0);
                }
                Add_guess(message_guess);
                message_guess->Release_guess();
            }
            pos_guess = line_guess;
        }
        if (*cursor_guess == '\0') {
            break;
        }
        }
        cursor_guess++;
    }
    if (allocated_guess != 0) {
        operator delete(allocated_guess);
    }
}

// Formats the printf-style text (64 KB at most) and queues it with the name and stamp.
// FUNCTION: TITANIUM_EQMAIN 0x1001CF80
// Formats a printf-style text line and adds it to the login message queue.
void __cdecl AddFormattedText_guess(Vt100BAD28_guess* queue_guess, char* name_guess, unsigned int stamp_guess,
    const char* format_guess, ...) {
    char buffer_guess[0x10000];
    va_list args_guess;
    va_start(args_guess, format_guess);
    _vsnprintf(buffer_guess, 0x10000, format_guess, args_guess);
    queue_guess->AddText_guess(name_guess, stamp_guess, buffer_guess);
    va_end(args_guess);
}

// Releases the pending message and the queued ones, frees the table, clears the state and tells the connection.
// FUNCTION: TITANIUM_EQMAIN 0x1001CFF0
// Destructor: flushes the pending text batch, releases all queued messages and frees the ring.
Vt100BAD28_guess::~Vt100BAD28_guess() {
    if (field_418_guess != 0) {
        Add_guess(field_418_guess);
        field_418_guess->Release_guess();
        field_418_guess = 0;
    }
    for (int i_guess = 0; i_guess < field_42c_guess; i_guess++) {
        int index_guess = (field_430_guess + i_guess) % field_428_guess;
        ((QueueEntry_guess*)entries_424_guess)[index_guess].message_00_guess->Release_guess();
    }
    operator delete(entries_424_guess);
    field_42c_guess = 0;
    field_0c_guess = 0;
    block_14_guess[0] = 0;
    block_114_guess[0] = 0;
    block_214_guess[0] = 0;
    block_314_guess[0] = 0;
    field_414_guess = 0;
    if (field_10_guess != 0) {
        ((ConnectionState13_guess*)field_10_guess)->Flush_guess(0);
    }
}

// Scalar deleting destructor (vtable 0x100BAD28 slot 5; the destructor 0x1001CFF0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001D0A0
// Deleting destructor for the login message queue; frees the queue only when the low flag bit is set.
Vt100BAD28_guess* Vt100BAD28_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAD28_guess::~Vt100BAD28_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Object known only by this setter: a 32-bit value at +0x438.
struct LoginOption_guess {
    unsigned char pad_00_guess[0x438];
    int value_438_guess;
    void Set_guess(int value_guess);
};

// Stores `value` at +0x438 unless it is 7 or more.
// FUNCTION: TITANIUM_EQMAIN 0x1001D450
// Sets how verbose the login log's console output is; values of 7 or higher are ignored.
void LoginOption_guess::Set_guess(int value_guess) {
    if (value_guess < 7) {
        value_438_guess = value_guess;
    }
}

// Seven 0x32-byte log level prefixes (1 = DEBUG .. 5 = FATAL), zeroed on construction.
struct LogPrefixes_guess {
    char text_guess[7][0x32];
    LogPrefixes_guess() {
        for (int i_guess = 0; i_guess < 7; i_guess++) {
            for (int j_guess = 0; j_guess < 0x32; j_guess++) {
                text_guess[i_guess][j_guess] = 0;
            }
        }
    }
};

// Log object: a Vt100BAD28_guess with level words at +0x434/+0x438, the prefixes at +0x43C,
// a 0x4000-byte block at +0x59A, a second one at +0x459A and a flag at +0x859A.
// EXTERNAL: TITANIUM_EQMAIN 0x100BAD90 ??_7Vt100BAD90_guess@@6B@
struct Vt100BAD90_guess : Vt100BAD28_guess {
    Vt100BAD90_guess(int arg_guess, int count_guess);
    ~Vt100BAD90_guess();
    Vt100BAD90_guess* Delete_guess(unsigned char flags_guess);
    int field_434_guess;
    int value_438_guess;
    LogPrefixes_guess prefixes_43c_guess;
    char block_59a_guess[0x4000];
    char prefixed_459a_guess[0x4000];
    bool flag_859a_guess;
};

// Base constructor, the level words, the zeroed prefixes, then the five level prefixes and the flag.
// FUNCTION: TITANIUM_EQMAIN 0x1001D0C0
// Builds the login log object with severity prefixes and its default queue and console levels.
Vt100BAD90_guess::Vt100BAD90_guess(int arg_guess, int count_guess)
    : Vt100BAD28_guess(arg_guess, count_guess), field_434_guess(1), value_438_guess(6) {
    sprintf(prefixes_43c_guess.text_guess[1], "[DEBUG]   - ");
    sprintf(prefixes_43c_guess.text_guess[2], "[INFO]    - ");
    sprintf(prefixes_43c_guess.text_guess[3], "[WARNING] - ");
    sprintf(prefixes_43c_guess.text_guess[4], "[ERROR]   - ");
    sprintf(prefixes_43c_guess.text_guess[5], "[FATAL]   - ");
    flag_859a_guess = true;
    value_438_guess = 6;
    field_434_guess = 1;
}

// Stores its vtable, then the base destructor (a tail jump).
// FUNCTION: TITANIUM_EQMAIN 0x1001D180
// Destructor for the login log object; all of its text storage is inline, so nothing is freed.
Vt100BAD90_guess::~Vt100BAD90_guess() {
}

// Formats a log line into the block at +0x59A, with the level-1 prefix first when the flag at +0x859A is set.
// Queues it under the name when the queue level (+0x434) is below 2 and a name is given; prints it when the
// console level (+0x438) is below 2.
// FUNCTION: TITANIUM_EQMAIN 0x1001D190
void __cdecl WriteLog_guess(Vt100BAD90_guess* log_guess, char* name_guess, const char* format_guess, ...)
{
    bool queue_guess = log_guess->field_434_guess <= 1 && name_guess != 0;
    bool console_guess = log_guess->value_438_guess <= 1;
    if (queue_guess || console_guess) {
        const char* text_guess;
        if (log_guess->flag_859a_guess) {
            char* dest_guess = log_guess->prefixed_459a_guess;
            sprintf(dest_guess, "%s%s", log_guess->prefixes_43c_guess.text_guess[1], format_guess);
            text_guess = dest_guess;
        } else {
            text_guess = format_guess;
        }
        char* buffer_guess = log_guess->block_59a_guess;
        va_list args_guess;
        va_start(args_guess, format_guess);
        vsprintf(buffer_guess, text_guess, args_guess);
        va_end(args_guess);
        if (queue_guess) {
            AddFormattedText_guess(log_guess, name_guess, 1, buffer_guess);
        }
        if (console_guess) {
            printf(buffer_guess);
            printf("\n");
        }
    }
}

// INFO-level WriteLog_guess: prefix text[2]; queued and printed while the levels are 2 or lower.
// FUNCTION: TITANIUM_EQMAIN 0x1001D240
void __cdecl WriteInfoLog_guess(Vt100BAD90_guess* log_guess, char* name_guess, const char* format_guess, ...)
{
    bool queue_guess = log_guess->field_434_guess <= 2 && name_guess != 0;
    bool console_guess = log_guess->value_438_guess <= 2;
    if (queue_guess || console_guess) {
        const char* text_guess;
        if (log_guess->flag_859a_guess) {
            char* dest_guess = log_guess->prefixed_459a_guess;
            sprintf(dest_guess, "%s%s", log_guess->prefixes_43c_guess.text_guess[2], format_guess);
            text_guess = dest_guess;
        } else {
            text_guess = format_guess;
        }
        char* buffer_guess = log_guess->block_59a_guess;
        va_list args_guess;
        va_start(args_guess, format_guess);
        vsprintf(buffer_guess, text_guess, args_guess);
        va_end(args_guess);
        if (queue_guess) {
            AddFormattedText_guess(log_guess, name_guess, 2, buffer_guess);
        }
        if (console_guess) {
            printf(buffer_guess);
            printf("\n");
        }
    }
}

// ERROR-level WriteLog_guess: prefix text[4]; queued and printed while the levels are 4 or lower.
// FUNCTION: TITANIUM_EQMAIN 0x1001D2F0
void __cdecl WriteErrorLog_guess(Vt100BAD90_guess* log_guess, char* name_guess, const char* format_guess, ...)
{
    bool queue_guess = log_guess->field_434_guess <= 4 && name_guess != 0;
    bool console_guess = log_guess->value_438_guess <= 4;
    if (queue_guess || console_guess) {
        const char* text_guess;
        if (log_guess->flag_859a_guess) {
            char* dest_guess = log_guess->prefixed_459a_guess;
            sprintf(dest_guess, "%s%s", log_guess->prefixes_43c_guess.text_guess[4], format_guess);
            text_guess = dest_guess;
        } else {
            text_guess = format_guess;
        }
        char* buffer_guess = log_guess->block_59a_guess;
        va_list args_guess;
        va_start(args_guess, format_guess);
        vsprintf(buffer_guess, text_guess, args_guess);
        va_end(args_guess);
        if (queue_guess) {
            AddFormattedText_guess(log_guess, name_guess, 4, buffer_guess);
        }
        if (console_guess) {
            printf(buffer_guess);
            printf("\n");
        }
    }
}

// FATAL-level WriteLog_guess: prefix text[5]; queued and printed while the levels are 5 or lower.
// FUNCTION: TITANIUM_EQMAIN 0x1001D3A0
void __cdecl WriteFatalLog_guess(Vt100BAD90_guess* log_guess, char* name_guess, const char* format_guess, ...)
{
    bool queue_guess = log_guess->field_434_guess <= 5 && name_guess != 0;
    bool console_guess = log_guess->value_438_guess <= 5;
    if (queue_guess || console_guess) {
        const char* text_guess;
        if (log_guess->flag_859a_guess) {
            char* dest_guess = log_guess->prefixed_459a_guess;
            sprintf(dest_guess, "%s%s", log_guess->prefixes_43c_guess.text_guess[5], format_guess);
            text_guess = dest_guess;
        } else {
            text_guess = format_guess;
        }
        char* buffer_guess = log_guess->block_59a_guess;
        va_list args_guess;
        va_start(args_guess, format_guess);
        vsprintf(buffer_guess, text_guess, args_guess);
        va_end(args_guess);
        if (queue_guess) {
            AddFormattedText_guess(log_guess, name_guess, 5, buffer_guess);
        }
        if (console_guess) {
            printf(buffer_guess);
            printf("\n");
        }
    }
}

// Scalar deleting destructor (vtable 0x100BAD90 slot 5; the destructor 0x1001D180 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001D470
// Deleting destructor for the login log object; frees it only when the low flag bit is set.
Vt100BAD90_guess* Vt100BAD90_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAD90_guess::~Vt100BAD90_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Message with three strings at +0x14/+0x18/+0x1C and a flag at +0x20 (vtable 0x100BADE0 slot).
struct Vt100BADD0Pack_guess {
    virtual int Pack_guess(char* dest_guess, int size_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181E0 Vt100BADD0Pack_guess::PutString_guess
    int PutString_guess(char* dest_guess, const CXStr& text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018230 Vt100BADD0Pack_guess::PutBool_guess
    int PutBool_guess(bool* dest_guess, char value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 Vt100BADD0Pack_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018720 Vt100BADD0Pack_guess::ReadBool_guess
    int ReadBool_guess(const char* buf_guess, bool* value_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
    unsigned char pad_04_guess[0x10];
    CXStr first_14_guess;
    CXStr second_18_guess;
    CXStr third_1c_guess;
    bool flag_20_guess;
};

// Reads the three strings at +0x14/+0x18/+0x1C and the flag at +0x20 from buf; returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x1001D620
// Decodes three strings and a flag from a packed login message, returning the bytes consumed.
int Vt100BADD0Pack_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = AssignString_guess(buf_guess, &first_14_guess);
    offset_guess += AssignString_guess(buf_guess + offset_guess, &second_18_guess);
    offset_guess += AssignString_guess(buf_guess + offset_guess, &third_1c_guess);
    return ReadBool_guess(buf_guess + offset_guess, &flag_20_guess) + offset_guess;
}

// Writes the three strings and the flag at dest; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001D670
// Encodes three strings and a flag into a packed login message, returning the bytes written.
int Vt100BADD0Pack_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutString_guess(dest_guess, first_14_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, second_18_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, third_1c_guess);
    offset_guess += PutBool_guess((bool*)(dest_guess + offset_guess), flag_20_guess);
    return offset_guess;
}

// Base of the small polymorphic types below: vtable at +0, type at +4, size 0x14.
// Its constructor and destructor are kept out of line so derived destructors stay tail jumps.
struct Vt100BADBCBase_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10018160 Vt100BADBCBase_guess::Vt100BADBCBase_guess
    Vt100BADBCBase_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10018190 ??1Vt100BADBCBase_guess@@UAE@XZ
    virtual ~Vt100BADBCBase_guess();
    short type_04_guess;
    int pad_08_guess;
    unsigned char flag_0c_guess;
    unsigned char flag_0d_guess;
    int value_10_guess;
};

// Message with three strings at +0x14/+0x18/+0x1C and a flag at +0x20.
// EXTERNAL: TITANIUM_EQMAIN 0x100BADD0 ??_7Vt100BADD0_guess@@6B@
struct Vt100BADD0_guess : Vt100BADBCBase_guess {
    Vt100BADD0_guess();
    ~Vt100BADD0_guess();
    Vt100BADD0_guess* Delete_guess(unsigned char flags_guess);
    CXStr first_14_guess;
    CXStr second_18_guess;
    CXStr third_1c_guess;
    bool flag_20_guess;
};

// Constructor: the type word at +4 and the flag at +0xD, the three strings set to "", and the flag at +0x20 cleared.
// FUNCTION: TITANIUM_EQMAIN 0x1001D4E0
// Initializes a three-string login message: type 2, empty text fields and a cleared flag.
Vt100BADD0_guess::Vt100BADD0_guess() {
    type_04_guess = 2;
    flag_0d_guess = 2;
    first_14_guess = "";
    second_18_guess = "";
    third_1c_guess = "";
    flag_20_guess = false;
}

// Destructor: stores this vtable, releases the strings at +0x1C, +0x18 and +0x14, then the base destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001D580
// Destructor for the three-string login message; its three string members release themselves.
Vt100BADD0_guess::~Vt100BADD0_guess() {
}

// Scalar deleting destructor (vtable 0x100BADD0 slot 0; the destructor 0x1001D580 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001EC70
// Deleting destructor for the three-string login message; frees it only when the low flag bit is set.
Vt100BADD0_guess* Vt100BADD0_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BADD0_guess::~Vt100BADD0_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BADE4 ??_7Vt100BADE4_guess@@6B@
struct Vt100BADE4_guess : Vt100BADBCBase_guess {
    Vt100BADE4_guess();
    ~Vt100BADE4_guess();
    Vt100BADE4_guess* Delete_guess(unsigned char flags_guess);
};

// Scalar deleting destructor (vtable 0x100BADE4 slot 0; the destructor 0x1001D6E0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001EC90
Vt100BADE4_guess* Vt100BADE4_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BADE4_guess::~Vt100BADE4_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BADF8 ??_7Vt100BADF8_guess@@6B@
struct Vt100BADF8_guess : Vt100BADBCBase_guess {
    Vt100BADF8_guess();
    ~Vt100BADF8_guess();
    Vt100BADF8_guess* Delete_guess(unsigned char flags_guess);
};

// Scalar deleting destructor (vtable 0x100BADF8 slot 0; the destructor 0x1001D710 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001ECB0
Vt100BADF8_guess* Vt100BADF8_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BADF8_guess::~Vt100BADF8_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Constructor: base constructor, then the class vtable and the type word at +4.
// FUNCTION: TITANIUM_EQMAIN 0x1001D6C0
// Initializes a bare login message with message type 3.
Vt100BADE4_guess::Vt100BADE4_guess() {
    type_04_guess = 3;
}

// Destructor: stores this vtable, then the base destructor (a tail jump).
// FUNCTION: TITANIUM_EQMAIN 0x1001D6E0
// Destructor for the type-3 login message; no cleanup is needed.
Vt100BADE4_guess::~Vt100BADE4_guess() {
}

// Constructor: base constructor, then the class vtable and the type word at +4.
// FUNCTION: TITANIUM_EQMAIN 0x1001D6F0
// Initializes a bare login message with message type 4.
Vt100BADF8_guess::Vt100BADF8_guess() {
    type_04_guess = 4;
}

// Destructor: stores this vtable, then the base destructor (a tail jump).
// FUNCTION: TITANIUM_EQMAIN 0x1001D710
// Destructor for the type-4 login message; no cleanup is needed.
Vt100BADF8_guess::~Vt100BADF8_guess() {
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAE0C ??_7Vt100BAE0C_guess@@6B@
struct Vt100BAE0C_guess : Vt100BADBCBase_guess {
    Vt100BAE0C_guess();
    ~Vt100BAE0C_guess();
    Vt100BAE0C_guess* Delete_guess(unsigned char flags_guess);
    CXStr text_14_guess;
};

// Constructor: base constructor, then the class vtable, an empty string at +0x14 and the type word 15.
// FUNCTION: TITANIUM_EQMAIN 0x1001D720
// Initializes a single-text login message with message type 15.
Vt100BAE0C_guess::Vt100BAE0C_guess() {
    type_04_guess = 15;
}

// Destructor: stores this vtable, destroys the string at +0x14, then the base destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001D740
// Destructor for the type-15 text message; its text string releases itself.
Vt100BAE0C_guess::~Vt100BAE0C_guess() {
}

// Scalar deleting destructor (vtable 0x100BAE0C slot 0; the destructor 0x1001D740 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001ECD0
// Deleting destructor for the type-15 text message; frees it only when the low flag bit is set.
Vt100BAE0C_guess* Vt100BAE0C_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAE0C_guess::~Vt100BAE0C_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Base of Vt100BAE20_guess: 0x14 bytes (type at +4, fields at +8, +0xC, +0xD, +0x10).
// EXTERNAL: TITANIUM_EQMAIN 0x100BACAC ??_7Vt100BAE20Base_guess@@6B@
struct Vt100BAE20Base_guess {
    Vt100BAE20Base_guess();
    virtual ~Vt100BAE20Base_guess();
    Vt100BAE20Base_guess* Delete_guess(unsigned char flags_guess);
    short type_04_guess;
    int pad_08_guess;
    unsigned char flag_0c_guess;
    unsigned char flag_0d_guess;
    int value_10_guess;
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BAE20 ??_7Vt100BAE20_guess@@6B@
struct Vt100BAE20_guess : Vt100BADBCBase_guess {
    Vt100BAE20_guess();
    ~Vt100BAE20_guess();
    Vt100BAE20_guess* Delete_guess(unsigned char flags_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1001D7B0
// Initializes a bare login message with message type 13.
Vt100BAE20_guess::Vt100BAE20_guess() {
    type_04_guess = 13;
}

// Destructor: stores this vtable, then the base destructor (a tail jump).
// FUNCTION: TITANIUM_EQMAIN 0x1001D7D0
// Destructor for the type-13 login message; no cleanup is needed.
Vt100BAE20_guess::~Vt100BAE20_guess() {
}

// Scalar deleting destructor (vtable 0x100BAE20 slot 0; the destructor 0x1001D7D0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001ECF0
Vt100BAE20_guess* Vt100BAE20_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAE20_guess::~Vt100BAE20_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x10018690 CopyWord_guess
int __stdcall CopyWord_guess(unsigned short* src_guess, unsigned short* dst_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x100181A0 StoreWord_guess
int __stdcall StoreWord_guess(unsigned short* dst_guess, unsigned short value_guess);

// Vtable 0x100BADBC: the base object plus a 16-bit value at +0x14.
// EXTERNAL: TITANIUM_EQMAIN 0x100BADBC ??_7Vt100BADBC_guess@@6B@
struct Vt100BADBC_guess : Vt100BADBCBase_guess {
    Vt100BADBC_guess();
    ~Vt100BADBC_guess();
    int Read_guess(unsigned short* src_guess, int unused_guess);
    int Write_guess(unsigned short* dst_guess, int unused_guess);
    Vt100BADBC_guess* Delete_guess(unsigned char flags_guess);
    unsigned short value_14_guess;
};

// Constructor: base constructor, then the class vtable, the type word at +4 and the value at +0x14.
// FUNCTION: TITANIUM_EQMAIN 0x1001D490
// Initializes a word-valued login message with message type 1 and an initial value of 8.
Vt100BADBC_guess::Vt100BADBC_guess() {
    type_04_guess = 1;
    value_14_guess = 8;
}

// Destructor: stores this vtable, then the base destructor (a tail jump).
// FUNCTION: TITANIUM_EQMAIN 0x1001D4B0
// Destructor for the type-1 word message; no cleanup is needed.
Vt100BADBC_guess::~Vt100BADBC_guess() {
}

// Copies the 16-bit value at src into +0x14; returns 2, or 0 if src is null.
// FUNCTION: TITANIUM_EQMAIN 0x1001D4C0
// Reads the message's 16-bit value from the incoming packet buffer.
// @early-stop: budget, structural ndiff=13, first-diff call_form
int Vt100BADBC_guess::Read_guess(unsigned short* src_guess, int unused_guess) {
    return CopyWord_guess(src_guess, &value_14_guess);
}

// Stores the 16-bit value at +0x14 into dst; returns 2, or 0 if dst is null.
// FUNCTION: TITANIUM_EQMAIN 0x1001D4D0
// Writes the message's 16-bit value into the outgoing packet buffer.
// @early-stop: budget, structural ndiff=10, first-diff call_form
int Vt100BADBC_guess::Write_guess(unsigned short* dst_guess, int unused_guess) {
    return StoreWord_guess(dst_guess, value_14_guess);
}

// Scalar deleting destructor (vtable 0x100BADBC slot 0; the destructor 0x1001D4B0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001EC50
// Deleting destructor for the type-1 word message; frees it only when the low flag bit is set.
Vt100BADBC_guess* Vt100BADBC_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BADBC_guess::~Vt100BADBC_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAE34 ??_7Vt100BAE34_guess@@6B@
struct Vt100BAE34_guess : Vt100BADBCBase_guess {
    Vt100BAE34_guess();
    ~Vt100BAE34_guess();
    Vt100BAE34_guess* Delete_guess(unsigned char flags_guess);
};

// Constructor: base constructor, then the class vtable and the type word at +4.
// FUNCTION: TITANIUM_EQMAIN 0x1001D800
// Initializes a bare login message with message type 14.
Vt100BAE34_guess::Vt100BAE34_guess() {
    type_04_guess = 14;
}

// Destructor: stores this vtable, then the base destructor (a tail jump).
// FUNCTION: TITANIUM_EQMAIN 0x1001D820
// Destructor for the type-14 login message; no cleanup is needed.
Vt100BAE34_guess::~Vt100BAE34_guess() {
}

// Scalar deleting destructor (vtable 0x100BAE34 slot 0; the destructor 0x1001D820 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001ED10
Vt100BAE34_guess* Vt100BAE34_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAE34_guess::~Vt100BAE34_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAE48 ??_7Vt100BAE48_guess@@6B@
struct Vt100BAE48_guess : Vt100BADBCBase_guess {
    Vt100BAE48_guess();
    ~Vt100BAE48_guess();
    Vt100BAE48_guess* Delete_guess(unsigned char flags_guess);
};

// Constructor: base constructor, then the class vtable and the type word at +4.
// FUNCTION: TITANIUM_EQMAIN 0x1001D830
// Initializes a bare login message with message type 19.
Vt100BAE48_guess::Vt100BAE48_guess() {
    type_04_guess = 0x13;
}

// Destructor: stores this vtable, then the base destructor (a tail jump).
// FUNCTION: TITANIUM_EQMAIN 0x1001D850
// Destructor for the type-19 login message; no cleanup is needed.
Vt100BAE48_guess::~Vt100BAE48_guess() {
}

// Scalar deleting destructor (vtable 0x100BAE48 slot 0; the destructor 0x1001D850 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001ED30
Vt100BAE48_guess* Vt100BAE48_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAE48_guess::~Vt100BAE48_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// A 12-byte subobject at +0x14 of Vt100BAE5C_guess: two ints and a string (constructed first).
struct BAE5CFields_guess {
    int field_00_guess;
    int field_04_guess;
    CXStr text_08_guess;
    BAE5CFields_guess() {
        field_00_guess = 0;
        field_04_guess = 0;
    }
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BAE5C ??_7Vt100BAE5C_guess@@6B@
struct Vt100BAE5C_guess : Vt100BADBCBase_guess {
    Vt100BAE5C_guess();
    ~Vt100BAE5C_guess();
    Vt100BAE5C_guess* Delete_guess(unsigned char flags_guess);
    BAE5CFields_guess fields_14_guess;
};

// Constructor: base constructor, then the class vtable, the zeroed subobject and the type word at +4.
// FUNCTION: TITANIUM_EQMAIN 0x1001D860
// Creates the type-0x11 object; its game purpose is not yet identified.
Vt100BAE5C_guess::Vt100BAE5C_guess() {
    type_04_guess = 0x11;
}

// Destructor: releases the string at +0x1C, then the base destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001D890
Vt100BAE5C_guess::~Vt100BAE5C_guess() {
}

// Scalar deleting destructor (vtable 0x100BAE5C slot 0; the destructor 0x1001D890 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001EE20
Vt100BAE5C_guess* Vt100BAE5C_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAE5C_guess::~Vt100BAE5C_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Two 32-bit values at +0x14/+0x18 and a string at +0x1C, packed in that order.
// EXTERNAL: TITANIUM_EQMAIN 0x100BAE6C ??_7Vt100BAE6C_guess@@6B@
struct Vt100BAE6C_guess {
    virtual int Pack_guess(char* dest_guess, int size_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181C0 Vt100BAE6C_guess::PutInt_guess
    int PutInt_guess(int* dest_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181E0 Vt100BAE6C_guess::PutString_guess
    int PutString_guess(char* dest_guess, const CXStr& text_guess);
    unsigned char pad_04_guess[0x10];
    int value_14_guess;
    int value_18_guess;
    CXStr text_1c_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100186B0 Vt100BAE6C_guess::ReadInt_guess
    int ReadInt_guess(const char* buf_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 Vt100BAE6C_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
};

// Reads value_14, value_18 and text_1c from buf; returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x1001D900
int Vt100BAE6C_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = ReadInt_guess(buf_guess, &value_14_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_18_guess);
    return AssignString_guess(buf_guess + offset_guess, &text_1c_guess) + offset_guess;
}

// Writes value_14, value_18 and text_1c at dest; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001D940
int Vt100BAE6C_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutInt_guess((int*)dest_guess, value_14_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_18_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, text_1c_guess);
    return offset_guess;
}

// Two 32-bit values at +0x20/+0x24 and a string at +0x28, packed in that order.
struct IntIntStringMessage_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100181C0 IntIntStringMessage_guess::PutInt_guess
    int PutInt_guess(int* dest_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181E0 IntIntStringMessage_guess::PutString_guess
    int PutString_guess(char* dest_guess, const CXStr& text_guess);
    unsigned char pad_00_guess[0x20];
    int value_20_guess;
    int value_24_guess;
    CXStr text_28_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100186B0 IntIntStringMessage_guess::ReadInt_guess
    int ReadInt_guess(const char* buf_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 IntIntStringMessage_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
    int Pack_guess(char* dest_guess, int size_guess);
};

// Reads two 32-bit values into +0x20 and +0x24, then the string into +0x28; returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x1001E630
// Decodes the IntIntStringMessage variant's two integers and a string; type unknown.
int IntIntStringMessage_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = ReadInt_guess(buf_guess, &value_20_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_24_guess);
    return AssignString_guess(buf_guess + offset_guess, &text_28_guess) + offset_guess;
}

// Writes value_20, value_24 and text_28 at dest; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001E670
// Encodes the IntIntStringMessage variant's two integers and a string; type unknown.
int IntIntStringMessage_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutInt_guess((int*)dest_guess, value_20_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_24_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, text_28_guess);
    return offset_guess;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAE70 ??_7Vt100BAE70_guess@@6B@
struct Vt100BAE70_guess : Vt100BADBCBase_guess {
    Vt100BAE70_guess();
    ~Vt100BAE70_guess();
    Vt100BAE70_guess* Delete_guess(unsigned char flags_guess);
};

// Constructor: base constructor, then the class vtable and the type word at +4.
// FUNCTION: TITANIUM_EQMAIN 0x1001D980
// Creates the type-0x12 object; its game purpose is not yet identified.
Vt100BAE70_guess::Vt100BAE70_guess() {
    type_04_guess = 0x12;
}

// Destructor: stores this vtable, then the base destructor (a tail jump).
// FUNCTION: TITANIUM_EQMAIN 0x1001D9A0
Vt100BAE70_guess::~Vt100BAE70_guess() {
}

// Scalar deleting destructor (vtable 0x100BAE70 slot 0; the destructor 0x1001D9A0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001EE40
Vt100BAE70_guess* Vt100BAE70_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAE70_guess::~Vt100BAE70_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAE84 ??_7Vt100BAE84_guess@@6B@
struct Vt100BAE84_guess : Vt100BADBCBase_guess {
    Vt100BAE84_guess();
    ~Vt100BAE84_guess();
    Vt100BAE84_guess* Delete_guess(unsigned char flags_guess);
    int value_14_guess;
};

// Constructor: base constructor, then the class vtable, the type word, the value at +0x14 and the flag at +0xD.
// FUNCTION: TITANIUM_EQMAIN 0x1001D9B0
// Creates the type-0x14 object and initializes its default value and flag.
Vt100BAE84_guess::Vt100BAE84_guess() {
    type_04_guess = 0x14;
    value_14_guess = 0;
    flag_0d_guess = 2;
}

// Destructor: stores this vtable, then the base destructor (a tail jump).
// FUNCTION: TITANIUM_EQMAIN 0x1001D9E0
Vt100BAE84_guess::~Vt100BAE84_guess() {
}

// Scalar deleting destructor (vtable 0x100BAE84 slot 0; the destructor 0x1001D9E0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001EE60
Vt100BAE84_guess* Vt100BAE84_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAE84_guess::~Vt100BAE84_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAE98 ??_7Vt100BAE98_guess@@6B@
struct Vt100BAE98_guess : Vt100BADBCBase_guess {
    Vt100BAE98_guess();
    ~Vt100BAE98_guess();
    Vt100BAE98_guess* Delete_guess(unsigned char flags_guess);
    int value_14_guess;
};

// Constructor: base constructor, then the class vtable, the type word and the value at +0x14.
// FUNCTION: TITANIUM_EQMAIN 0x1001D9F0
// Creates the type-0x15 object and clears its integer value.
Vt100BAE98_guess::Vt100BAE98_guess() {
    type_04_guess = 0x15;
    value_14_guess = 0;
}

// Destructor: stores this vtable, then the base destructor (a tail jump).
// FUNCTION: TITANIUM_EQMAIN 0x1001DA10
Vt100BAE98_guess::~Vt100BAE98_guess() {
}

// Scalar deleting destructor (vtable 0x100BAE98 slot 0; the destructor 0x1001DA10 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001EE80
Vt100BAE98_guess* Vt100BAE98_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAE98_guess::~Vt100BAE98_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// The 16-bit base at 0x100D40EC (12 after the constructor) and the 2 MB work buffer at 0x100F98A8.
#define g_base_guess EQ_GLOBAL(short, 0x100D40EC)
#define g_work_guess EQ_ARRAY(unsigned char, 0x100F98A8)

// The lowest mode the encoder will use (0x102E1D28).
#define g_forcedMode_guess EQ_GLOBAL(int, 0x102E1D28)

// The lowest value the packer will write for the byte at +0xC (0x102E1D2C).
#define g_minLevel_guess EQ_GLOBAL(int, 0x102E1D2C)

// EXTERNAL: TITANIUM_EQMAIN 0x10037E90 DesGlobalKey0_guess
void __cdecl DesGlobalKey0_guess(unsigned int data0_guess, unsigned int data1_guess, unsigned int data2_guess);

// EXTERNAL: TITANIUM_EQMAIN 0x10037EF0 DesRange_guess
void __cdecl DesRange_guess(unsigned char* work_guess, unsigned char* data_guess, int len_guess);

// Base of the encoder (its fields sit at +4..+0x14): the constructor zeroes them and sets the global base.
// EXTERNAL: TITANIUM_EQMAIN 0x100BACAC ??_7Vt100BACC0Base_guess@@6B@
struct Vt100BACC0Base_guess {
    short field_00_guess;            // +4
    int field_04_guess;              // +8: the offset, set last by the encoder
    unsigned char field_08_guess;    // +0xC
    unsigned char mode_09_guess;     // +0xD
    int field_0c_guess;              // +0x10
    Vt100BACC0Base_guess() {
        field_00_guess = 0;
        field_04_guess = 0;
        field_08_guess = 0;
        mode_09_guess = 0;
        field_0c_guess = 0;
        g_base_guess = 12;
    }
    virtual ~Vt100BACC0Base_guess() {
    }
};

// Encoder: vtable at +0, the base at +4, flag at +0x14, a CXStr at +0x1C.
// EXTERNAL: TITANIUM_EQMAIN 0x100BACC0 ??_7Vt100BACC0_guess@@6B@
struct Vt100BACC0_guess : Vt100BACC0Base_guess {
    virtual void Slot00_guess();
    virtual ~Vt100BACC0_guess();
    virtual int Slot02_guess(char* dest_guess, int arg_guess);
    virtual int Slot03_guess(char* dest_guess, int size_guess);
    virtual int Slot04_guess(char* dest_guess, int arg_guess);
    unsigned char flag_14_guess;
    int field_18_guess;
    CXStr text_1c_guess;
    Vt100BACC0_guess(int offset_guess);
    Vt100BACC0_guess* Delete_guess(unsigned char flags_guess);
    int Process_guess(int offset_guess, int* end_guess);
    int ProcessRange_guess(int offset_guess, int end_guess);
    int PackHeader_guess(char* dest_guess, int arg_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181E0 Vt100BACC0_guess::PutString_guess
    int PutString_guess(char* dest_guess, const CXStr& text_guess);
    int Finish_guess(char* dest_guess, int size_guess);
    int ParseHeader_guess(const char* buf_guess, int* end_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
};

// A second reader with the encoder's exact layout but its own entry point (0x10018F70).
struct Vt100BACC0Unpack_guess : Vt100BACC0_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 Vt100BACC0Unpack_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
};

// Encoder subclass with its own vtable: flags, ints and the string at +0x28 after the encoder's 0x20 bytes.
// EXTERNAL: TITANIUM_EQMAIN 0x100BAEC0 ??_7Vt100BAEC0_guess@@6B@
struct Vt100BAEC0_guess : Vt100BACC0_guess {
    virtual ~Vt100BAEC0_guess();
    Vt100BAEC0_guess(int offset_guess);
    Vt100BAEC0_guess* Delete_guess(unsigned char flags_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100186B0 Vt100BAEC0_guess::ReadInt_guess
    int ReadInt_guess(const char* buf_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 Vt100BAEC0_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018720 Vt100BAEC0_guess::ReadBool_guess
    int ReadBool_guess(const char* buf_guess, bool* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181C0 Vt100BAEC0_guess::PutInt_guess
    int PutInt_guess(int* dest_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181E0 Vt100BAEC0_guess::PutString_guess
    int PutString_guess(char* dest_guess, const CXStr& text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018230 Vt100BAEC0_guess::PutBool_guess
    int PutBool_guess(bool* dest_guess, char value_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
    int Pack_guess(char* dest_guess, int size_guess);
    bool flag_20_guess;
    bool flag_21_guess;
    unsigned char pad_22_guess[2];
    int value_24_guess;
    CXStr text_28_guess;
    int value_2c_guess;
    bool flag_30_guess;
    unsigned char pad_31_guess[3];
    int value_34_guess;
    int value_38_guess;
    int value_3c_guess;
    int value_40_guess;
    int value_44_guess;
    int value_48_guess;
    int value_4c_guess;
    int value_50_guess;
    int value_54_guess;
    int value_58_guess;
    int value_5c_guess;
};

// Scalar deleting destructor (vtable 0x100BAEC0 slot 0; the destructor 0x1001DB20 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001EEC0
Vt100BAEC0_guess* Vt100BAEC0_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAEC0_guess::~Vt100BAEC0_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Destructor: stores the class vtable, releases the string at +0x28, then the encoder's destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001DB20
Vt100BAEC0_guess::~Vt100BAEC0_guess() {
}

// Reads the two flags, the int and the string at +0x20..+0x2C, then the flag and the ints after them;
// returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x1001DB90
int Vt100BAEC0_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = ReadBool_guess(buf_guess, &flag_20_guess);
    offset_guess += ReadBool_guess(buf_guess + offset_guess, &flag_21_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_24_guess);
    offset_guess += AssignString_guess(buf_guess + offset_guess, &text_28_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_2c_guess);
    offset_guess += ReadBool_guess(buf_guess + offset_guess, &flag_30_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_34_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_38_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_3c_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_40_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_44_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_48_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_4c_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_50_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_54_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_58_guess);
    return ReadInt_guess(buf_guess + offset_guess, &value_5c_guess) + offset_guess;
}

// Writes the two flags, the int and the string at +0x20..+0x2C, then the flag and the ints after them;
// returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001DCC0
int Vt100BAEC0_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutBool_guess((bool*)dest_guess, flag_20_guess);
    offset_guess += PutBool_guess((bool*)(dest_guess + offset_guess), flag_21_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_24_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, text_28_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_2c_guess);
    offset_guess += PutBool_guess((bool*)(dest_guess + offset_guess), flag_30_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_34_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_38_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_3c_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_40_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_44_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_48_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_4c_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_50_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_54_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_58_guess);
    return PutInt_guess((int*)(dest_guess + offset_guess), value_5c_guess) + offset_guess;
}

// Constructor: encoder base with the offset, then the class vtable, the empty string, the zeroed fields,
// the short at +4 set to 0x17, the mode set to 2, and the -1 and 99 words.
// FUNCTION: TITANIUM_EQMAIN 0x1001DAC0
// Initializes the type-0x17 message object with its default flags and counter values.
Vt100BAEC0_guess::Vt100BAEC0_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x17;
    mode_09_guess = 2;
    flag_20_guess = 0;
    flag_21_guess = 0;
    value_24_guess = -1;
    flag_30_guess = 0;
    value_34_guess = 0;
    value_38_guess = 0;
    value_3c_guess = 99;
    value_40_guess = -1;
    value_44_guess = 0;
    value_48_guess = 0;
    value_4c_guess = 0;
    value_50_guess = 0;
    value_54_guess = 99;
    value_58_guess = -1;
    value_5c_guess = 0;
}

// Encoder subclass with its own vtable: an int at +0x20 after the encoder's 0x20 bytes.
// EXTERNAL: TITANIUM_EQMAIN 0x100BAEAC ??_7Vt100BAEAC_guess@@6B@
struct Vt100BAEAC_guess : Vt100BACC0_guess {
    virtual ~Vt100BAEAC_guess();
    Vt100BAEAC_guess(int offset_guess);
    Vt100BAEAC_guess* Delete_guess(unsigned char flags_guess);
    CXStr text_20_guess;
};

// Constructor: encoder base with the offset, then the class vtable, the string at +0x20 empty and the short at +4 set to 0x16.
// FUNCTION: TITANIUM_EQMAIN 0x1001DA20
// Creates the type-0x16 message object; only its type tag is set here.
Vt100BAEAC_guess::Vt100BAEAC_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x16;
}

// Destructor: stores the class vtable, releases the string at +0x20, then the encoder's destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001DA50
Vt100BAEAC_guess::~Vt100BAEAC_guess() {
}

// Scalar deleting destructor (vtable 0x100BAEAC slot 0; the destructor 0x1001DA50 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001EEA0
Vt100BAEAC_guess* Vt100BAEAC_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAEAC_guess::~Vt100BAEAC_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAEE8 ??_7Vt100BAEE8_guess@@6B@
struct Vt100BAEE8_guess : Vt100BACC0_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DE50 Vt100BAEE8_guess::~Vt100BAEE8_guess
    virtual ~Vt100BAEE8_guess();
    Vt100BAEE8_guess(int offset_guess);
    Vt100BAEE8_guess* Delete_guess(unsigned char flags_guess);
};

// Scalar deleting destructor (vtable 0x100BAEE8 slot 0; the destructor 0x1001DE50 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F040
Vt100BAEE8_guess* Vt100BAEE8_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAEE8_guess::~Vt100BAEE8_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAEFC ??_7Vt100BAEFC_guess@@6B@
struct Vt100BAEFC_guess : Vt100BACC0_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DE90 Vt100BAEFC_guess::~Vt100BAEFC_guess
    virtual ~Vt100BAEFC_guess();
    Vt100BAEFC_guess(int offset_guess);
    Vt100BAEFC_guess* Delete_guess(unsigned char flags_guess);
};

// Scalar deleting destructor (vtable 0x100BAEFC slot 0; the destructor 0x1001DE90 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F060
Vt100BAEFC_guess* Vt100BAEFC_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAEFC_guess::~Vt100BAEFC_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Eight zeroed ints (a subobject: the constructor zeroes them all).
struct Zero32_guess {
    int value_00_guess;
    int value_04_guess;
    int value_08_guess;
    int value_0c_guess;
    int value_10_guess;
    int value_14_guess;
    int value_18_guess;
    int value_1c_guess;
    Zero32_guess() {
        value_00_guess = 0;
        value_04_guess = 0;
        value_08_guess = 0;
        value_0c_guess = 0;
        value_10_guess = 0;
        value_14_guess = 0;
        value_18_guess = 0;
        value_1c_guess = 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10006F40 Zero32_guess::~Zero32_guess
    ~Zero32_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BAF10 ??_7Vt100BAF10_guess@@6B@
struct Vt100BAF10_guess : Vt100BACC0_guess {
    virtual ~Vt100BAF10_guess();
    Vt100BAF10_guess(int offset_guess);
    Vt100BAF10_guess* Delete_guess(unsigned char flags_guess);
    Zero32_guess block_20_guess;
};

// Destructor: stores this vtable, destroys the block at +0x20, then the base destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001DEE0
// Non-deleting destructor of the unclassified Vt100BAF10 object; no explicit cleanup is added.
Vt100BAF10_guess::~Vt100BAF10_guess() {
}


// Scalar deleting destructor (vtable 0x100BAF10 slot 0; the destructor 0x1001DEE0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F080
Vt100BAF10_guess* Vt100BAF10_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAF10_guess::~Vt100BAF10_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Constructor: encoder base with the offset, then the class vtable, the zeroed block at +0x20 and the short at +4 set to 0x1D.
// FUNCTION: TITANIUM_EQMAIN 0x1001DEA0
// Constructs the type-0x1d wire message variant, which carries a 32-byte block.
Vt100BAF10_guess::Vt100BAF10_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x1d;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAF24 ??_7Vt100BAF24_guess@@6B@
struct Vt100BAF24_guess : Vt100BACC0_guess {
    virtual ~Vt100BAF24_guess();
    Vt100BAF24_guess(int offset_guess);
    Vt100BAF24_guess* Delete_guess(unsigned char flags_guess);
    CXStr text_20_guess;
};

// Constructor: encoder base with the offset, then the class vtable, the CXStr at +0x20 empty and the short at +4 set to 0x1E.
// FUNCTION: TITANIUM_EQMAIN 0x1001DF60
// Constructs the type-0x1e wire message variant, which adds one string.
Vt100BAF24_guess::Vt100BAF24_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x1e;
}

// Destructor: stores the class vtable, releases the CXStr at +0x20, then the base destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001DF90
Vt100BAF24_guess::~Vt100BAF24_guess() {
}

// Scalar deleting destructor (vtable 0x100BAF24 slot 0; the destructor 0x1001DF90 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F0A0
Vt100BAF24_guess* Vt100BAF24_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAF24_guess::~Vt100BAF24_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAF38 ??_7Vt100BAF38_guess@@6B@
struct Vt100BAF38_guess : Vt100BACC0_guess {
    virtual ~Vt100BAF38_guess();
    Vt100BAF38_guess(int offset_guess);
    Vt100BAF38_guess* Delete_guess(unsigned char flags_guess);
    CXStr text_20_guess;
};

// Constructor: encoder base with the offset, then the class vtable, the CXStr at +0x20 empty and the short at +4 set to 0x1F.
// FUNCTION: TITANIUM_EQMAIN 0x1001E000
// Constructs the type-0x1f wire message variant, which adds one string.
Vt100BAF38_guess::Vt100BAF38_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x1f;
}

// Destructor: stores the class vtable, releases the CXStr at +0x20, then the base destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001E030
Vt100BAF38_guess::~Vt100BAF38_guess() {
}

// Scalar deleting destructor (vtable 0x100BAF38 slot 0; the destructor 0x1001E030 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F0C0
Vt100BAF38_guess* Vt100BAF38_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAF38_guess::~Vt100BAF38_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAF4C ??_7Vt100BAF4C_guess@@6B@
struct Vt100BAF4C_guess : Vt100BACC0_guess {
    virtual ~Vt100BAF4C_guess();
    Vt100BAF4C_guess(int offset_guess);
    Vt100BAF4C_guess* Delete_guess(unsigned char flags_guess);
    CXStr text_20_guess;
};

// Constructor: encoder base with the offset, then the class vtable, the CXStr at +0x20 empty and the short at +4 set to 0x20.
// FUNCTION: TITANIUM_EQMAIN 0x1001E0A0
// Constructs the type-0x20 wire message variant, which adds one string.
Vt100BAF4C_guess::Vt100BAF4C_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x20;
}

// Destructor: stores the class vtable, releases the CXStr at +0x20, then the base destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001E0D0
Vt100BAF4C_guess::~Vt100BAF4C_guess() {
}

// Scalar deleting destructor (vtable 0x100BAF4C slot 0; the destructor 0x1001E0D0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F0E0
Vt100BAF4C_guess* Vt100BAF4C_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAF4C_guess::~Vt100BAF4C_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAFC4 ??_7Vt100BAFC4_guess@@6B@
struct Vt100BAFC4_guess : Vt100BADBCBase_guess {
    Vt100BAFC4_guess();
    ~Vt100BAFC4_guess();
    Vt100BAFC4_guess* Delete_guess(unsigned char flags_guess);
    CXStr text_14_guess;
};

// FUNCTION: TITANIUM_EQMAIN 0x1001E720
// Constructs the type-0x27 wire message variant, which adds one string.
Vt100BAFC4_guess::Vt100BAFC4_guess() {
    type_04_guess = 0x27;
}

// Destructor: stores the class vtable, releases the CXStr at +0x14, then the base destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001E740
Vt100BAFC4_guess::~Vt100BAFC4_guess() {
}

// Scalar deleting destructor (vtable 0x100BAFC4 slot 0; the destructor 0x1001E740 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F2E0
Vt100BAFC4_guess* Vt100BAFC4_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAFC4_guess::~Vt100BAFC4_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAFEC ??_7Vt100BAFEC_guess@@6B@
struct Vt100BAFEC_guess : Vt100BADBCBase_guess {
    Vt100BAFEC_guess();
    ~Vt100BAFEC_guess();
    Vt100BAFEC_guess* Delete_guess(unsigned char flags_guess);
    CXStr text_14_guess;
};

// Constructor: the base constructor, this vtable, an empty string at +0x14, type 0x2c.
// FUNCTION: TITANIUM_EQMAIN 0x1001E9E0
// Constructs the type-0x2c wire message variant, which adds one string.
Vt100BAFEC_guess::Vt100BAFEC_guess() {
    type_04_guess = 0x2c;
}

// Destructor: stores the class vtable, releases the CXStr at +0x14, then the base destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001EA00
Vt100BAFEC_guess::~Vt100BAFEC_guess() {
}

// Scalar deleting destructor (vtable 0x100BAFEC slot 0; the destructor 0x1001EA00 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F640
Vt100BAFEC_guess* Vt100BAFEC_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAFEC_guess::~Vt100BAFEC_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// A string at +0x14, a flag at +0x18, a string at +0x1C, a value at +0x20 and three strings at +0x24..+0x2C.
// EXTERNAL: TITANIUM_EQMAIN 0x100BAFD8 ??_7FiveStringFlagIntMessage_guess@@6B@
struct FiveStringFlagIntMessage_guess : Vt100BADBCBase_guess {
    FiveStringFlagIntMessage_guess();
    ~FiveStringFlagIntMessage_guess();
    FiveStringFlagIntMessage_guess* Delete_guess(unsigned char flags_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 FiveStringFlagIntMessage_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018720 FiveStringFlagIntMessage_guess::ReadBool_guess
    int ReadBool_guess(const char* buf_guess, bool* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100186B0 FiveStringFlagIntMessage_guess::ReadInt_guess
    int ReadInt_guess(const char* buf_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181E0 FiveStringFlagIntMessage_guess::PutString_guess
    int PutString_guess(char* dest_guess, const CXStr& text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018230 FiveStringFlagIntMessage_guess::PutBool_guess
    int PutBool_guess(bool* dest_guess, char value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181C0 FiveStringFlagIntMessage_guess::PutInt_guess
    int PutInt_guess(int* dest_guess, int value_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
    int Pack_guess(char* dest_guess, int size_guess);
    CXStr first_14_guess;
    bool flag_18_guess;
    unsigned char pad_19_guess[3];
    CXStr second_1c_guess;
    int value_20_guess;
    CXStr third_24_guess;
    CXStr fourth_28_guess;
    CXStr fifth_2c_guess;
};

// Constructor: the base constructor, this vtable, five empty strings, then type 0x28.
// FUNCTION: TITANIUM_EQMAIN 0x1001E7B0
// Constructs the type-0x28 message carrying five strings, one flag, and one integer.
FiveStringFlagIntMessage_guess::FiveStringFlagIntMessage_guess() {
    type_04_guess = 0x28;
}

// Destructor: stores the class vtable, releases the strings at +0x2C..+0x14, then the base destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001E7E0
// Empty destructor for the type-0x28 five-string message; its body performs no cleanup.
FiveStringFlagIntMessage_guess::~FiveStringFlagIntMessage_guess() {
}

// Scalar deleting destructor (vtable 0x100BAFD8 slot 0; the destructor 0x1001E7E0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F300
// Deleting destructor for the type-0x28 five-string message; frees it when the low flag bit is set.
FiveStringFlagIntMessage_guess* FiveStringFlagIntMessage_guess::Delete_guess(unsigned char flags_guess) {
    this->FiveStringFlagIntMessage_guess::~FiveStringFlagIntMessage_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Reads the five strings, the flag and the value from buf in field order; returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x1001E8C0
// Unpacks the type-0x28 five-string/flag/int message from the wire buffer.
int FiveStringFlagIntMessage_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = AssignString_guess(buf_guess, &first_14_guess);
    offset_guess += ReadBool_guess(buf_guess + offset_guess, &flag_18_guess);
    offset_guess += AssignString_guess(buf_guess + offset_guess, &second_1c_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_20_guess);
    offset_guess += AssignString_guess(buf_guess + offset_guess, &third_24_guess);
    offset_guess += AssignString_guess(buf_guess + offset_guess, &fourth_28_guess);
    return AssignString_guess(buf_guess + offset_guess, &fifth_2c_guess) + offset_guess;
}

// Writes the five strings, the flag and the value to dest in field order; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001E950
// Packs the type-0x28 five-string/flag/int message into the wire buffer.
int FiveStringFlagIntMessage_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutString_guess(dest_guess, first_14_guess);
    offset_guess += PutBool_guess((bool*)(dest_guess + offset_guess), flag_18_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, second_1c_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_20_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, third_24_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, fourth_28_guess);
    return PutString_guess(dest_guess + offset_guess, fifth_2c_guess) + offset_guess;
}

// The 0x30-byte record destroyed at +0x18; its destructor is out of line in another object.
struct BigRec_guess {
    int value_00_guess;            // +0x18
    int value_04_guess;            // +0x1C
    int value_08_guess;            // +0x20
    int value_0c_guess;            // +0x24
    char value_10_guess;           // +0x28
    char value_11_guess;           // +0x29
    char value_12_guess;           // +0x2A
    bool flag_13_guess;            // +0x2B
    bool flag_14_guess;            // +0x2C
    unsigned short year_16_guess;  // +0x2E
    int value_18_guess;            // +0x30
    int value_1c_guess;            // +0x34
    int value_20_guess;            // +0x38
    int pad_24_guess;              // +0x3C
    int value_28_guess;            // +0x40
    int value_2c_guess;            // +0x44
    // EXTERNAL: TITANIUM_EQMAIN 0x10006E60 BigRec_guess::~BigRec_guess
    ~BigRec_guess();
    BigRec_guess() {
        value_04_guess = 0;
        value_08_guess = 0;
        value_0c_guess = 0;
        value_18_guess = 0;
        value_1c_guess = 0;
        value_20_guess = 0;
        value_10_guess = 0;
        value_11_guess = 0;
        value_12_guess = 0;
        value_28_guess = 0;
        value_2c_guess = 0;
        year_16_guess = 1900;
        flag_13_guess = flag_14_guess = 1;
    }
};

// The zeroed 0x18-byte block at +0x48 (no destructor of its own).
struct TailBlock_guess {
    int value_00_guess;            // +0x48
    int pad_04_guess;              // +0x4C
    int value_08_guess;            // +0x50
    int value_0c_guess;            // +0x54
    int value_10_guess;            // +0x58
    int value_14_guess;            // +0x5C
    TailBlock_guess() {
        value_08_guess = 0;
        value_0c_guess = 0;
        value_00_guess = 0;
        value_10_guess = 0;
        value_14_guess = 0;
    }
};

// vtable 0x100BB014: the small polymorphic base (destructor 0x10018190) plus a record at +0x18.
// EXTERNAL: TITANIUM_EQMAIN 0x100BB014 ??_7Vt100BB014_guess@@6B@
struct Vt100BB014_guess : Vt100BADBCBase_guess {
    unsigned short value_14_guess;
    BigRec_guess record_18_guess;
    TailBlock_guess tail_48_guess;
    Vt100BB014_guess();
    virtual ~Vt100BB014_guess();
    Vt100BB014_guess* Delete_guess(unsigned char flags_guess);
};

// Destructor: stores the vtable, destroys the record at +0x18, then the base.
// FUNCTION: TITANIUM_EQMAIN 0x1001EAF0
// Empty destructor for the type-0x2f record message; its body performs no cleanup.
Vt100BB014_guess::~Vt100BB014_guess() {
}

// Constructor: the base, the record at +0x18 (inlined), the zeroed block at +0x48 (inlined), the id at
// +0x18 set to -1 and the type word at +4 set to 0x2F.
// FUNCTION: TITANIUM_EQMAIN 0x1001F680
// Constructs the type-0x2f record message, defaulting its big-record value to -1.
Vt100BB014_guess::Vt100BB014_guess() {
    record_18_guess.value_00_guess = -1;
    type_04_guess = 0x2f;
}

// Scalar deleting destructor (vtable 0x100BB014 slot 0; the destructor 0x1001EAF0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F6E0
// Deleting destructor for the type-0x2f record message; frees it when the low flag bit is set.
Vt100BB014_guess* Vt100BB014_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BB014_guess::~Vt100BB014_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Four strings at +0x00, +0x04, +0x08 and +0x0C, then a 32-bit value at +0x10.
struct FourStrings_guess {
    CXStr str_00_guess;
    CXStr str_04_guess;
    CXStr str_08_guess;
    CXStr str_0c_guess;
    int value_10_guess;
    FourStrings_guess() : value_10_guess(0) {}
};

// A 12-byte doubly-linked node: entry at +0x0, next at +0x4, prev at +0x8.
struct FourStringsNode_guess {
    FourStringsNode_guess(FourStrings_guess* entry_guess) {
        next_04_guess = 0;
        prev_08_guess = 0;
        value_00_guess = entry_guess;
    }
    FourStrings_guess* value_00_guess;
    FourStringsNode_guess* next_04_guess;
    FourStringsNode_guess* prev_08_guess;
};

// A message with an entry count at +0x20 and a doubly-linked list at +0x24.
struct FourStringsListMessage_guess {
    unsigned char pad_00_guess[0x20];
    int count_20_guess;
    FourStringsNode_guess* head_24_guess;
    FourStringsNode_guess* tail_28_guess;
    FourStringsNode_guess* cur_2c_guess;
    FourStringsNode_guess* next_30_guess;
    FourStringsNode_guess* prev_34_guess;
    int count_38_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100186B0 FourStringsListMessage_guess::ReadInt_guess
    int ReadInt_guess(const char* buf_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018960 FourStringsListMessage_guess::ReadFour_guess
    int ReadFour_guess(const char* buf_guess, FourStrings_guess* dst_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181C0 FourStringsListMessage_guess::PutInt_guess
    int PutInt_guess(int* dest_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018460 FourStringsListMessage_guess::PutFourStrings_guess
    int PutFourStrings_guess(char* dest_guess, const FourStrings_guess* src_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
    int Pack_guess(char* dest_guess, int size_guess);
    int Count_guess() const { return count_38_guess; }
    FourStrings_guess** First_guess() {
        cur_2c_guess = head_24_guess;
        prev_34_guess = 0;
        next_30_guess = cur_2c_guess ? cur_2c_guess->next_04_guess : 0;
        return cur_2c_guess ? &cur_2c_guess->value_00_guess : 0;
    }
    FourStrings_guess** Next_guess() {
        FourStrings_guess** result_guess = 0;
        if (cur_2c_guess) {
            if (cur_2c_guess->next_04_guess) {
                result_guess = &cur_2c_guess->next_04_guess->value_00_guess;
            }
            prev_34_guess = cur_2c_guess;
            cur_2c_guess = cur_2c_guess->next_04_guess;
            next_30_guess = cur_2c_guess ? cur_2c_guess->next_04_guess : 0;
        } else if (next_30_guess) {
            result_guess = &next_30_guess->value_00_guess;
            cur_2c_guess = next_30_guess;
            prev_34_guess = cur_2c_guess->prev_08_guess;
            next_30_guess = cur_2c_guess->next_04_guess;
        }
        return result_guess;
    }
};

// Writes the entry count, then each four-string entry in the list; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001EF80
// Packs the four-string list message: writes its entry count, then each non-null entry.
int FourStringsListMessage_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutInt_guess((int*)dest_guess, Count_guess());
    for (FourStrings_guess** entry_guess = First_guess(); entry_guess != 0; entry_guess = Next_guess()) {
        if (*entry_guess) {
            offset_guess += PutFourStrings_guess(dest_guess + offset_guess, *entry_guess);
        }
    }
    return offset_guess;
}

// Reads the entry count, then each four-string entry into a new list node; returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x1001F9A0
// Unpacks the four-string list message: reads its count and appends each decoded entry.
int FourStringsListMessage_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = ReadInt_guess(buf_guess, &count_20_guess);
    for (int i_guess = 0; i_guess < count_20_guess; i_guess++) {
        FourStrings_guess* entry_guess = new FourStrings_guess;
        offset_guess += ReadFour_guess(buf_guess + offset_guess, entry_guess);
        FourStringsNode_guess* node_guess = new FourStringsNode_guess(entry_guess);
        if (head_24_guess == 0) {
            head_24_guess = node_guess;
        } else {
            tail_28_guess->next_04_guess = node_guess;
            node_guess->prev_08_guess = tail_28_guess;
        }
        tail_28_guess = node_guess;
        count_38_guess++;
    }
    return offset_guess;
}

// A list entry: a string at +0, a 32-bit value at +4, a string at +8 and a value at +0xC.
struct ListEntry_guess {
    CXStr text_00_guess;
    int value_04_guess;
    CXStr text_08_guess;
    int value_0c_guess;
    ListEntry_guess() {
        value_04_guess = 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E6B0 ListEntry_guess::~ListEntry_guess
    ~ListEntry_guess();
};

// A node of a list of entries: the entry at +0, the links at +0x10 and +0x14.
struct EntryNode_guess {
    ListEntry_guess entry_00_guess;
    EntryNode_guess* next_10_guess;
    EntryNode_guess* prev_14_guess;
    EntryNode_guess(const ListEntry_guess& entry_guess);
    ~EntryNode_guess();
};

// Copies the entry in and clears both links.
// FUNCTION: TITANIUM_EQMAIN 0x1001EB70
// Creates a list node holding a copy of a two-string/two-int entry, unlinked.
EntryNode_guess::EntryNode_guess(const ListEntry_guess& entry_guess)
    : next_10_guess(0), prev_14_guess(0) {
    entry_00_guess = entry_guess;
}

// Destroys the entry; the member's destructor is the last step, so it compiles to a tail jump.
// FUNCTION: TITANIUM_EQMAIN 0x1001EC40
// Empty destructor for a list node that holds a two-string/two-int entry.
EntryNode_guess::~EntryNode_guess() {
}

// The list at +0x24 of EntryListMessage_guess: head node at +0, tail at +4, count at +0x14.
struct EntryList_guess {
    EntryNode_guess* head_00_guess;
    EntryNode_guess* tail_04_guess;
    unsigned char pad_08_guess[0xC];
    int count_14_guess;
    void Add_guess(const ListEntry_guess& entry_guess);
    void Clear_guess();
};

// Appends a copy of the entry as a new node at the tail; the count goes up.
// FUNCTION: TITANIUM_EQMAIN 0x1001F700
// Appends a copy of a two-string/two-int entry to the list and increments its count.
void EntryList_guess::Add_guess(const ListEntry_guess& entry_guess) {
    EntryNode_guess* node_guess = new EntryNode_guess(entry_guess);
    if (head_00_guess == 0) {
        head_00_guess = node_guess;
    } else {
        tail_04_guess->next_10_guess = node_guess;
        node_guess->prev_14_guess = tail_04_guess;
    }
    tail_04_guess = node_guess;
    count_14_guess++;
}

struct EntryListMessage_guess {
    unsigned char pad_00_guess[0x20];
    int count_20_guess;
    EntryList_guess list_24_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100186B0 EntryListMessage_guess::ReadInt_guess
    int ReadInt_guess(const char* buf_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018AE0 EntryListMessage_guess::ReadEntry_guess
    int ReadEntry_guess(const char* buf_guess, ListEntry_guess* entry_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
};

// Reads the entry count, then each entry into the list; returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x1001FAF0
// Unpacks the entry-list message: reads its count and appends each decoded two-string/two-int entry.
int EntryListMessage_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = ReadInt_guess(buf_guess, &count_20_guess);
    ListEntry_guess entry_guess;
    for (int i_guess = 0; i_guess < count_20_guess; i_guess++) {
        offset_guess += ReadEntry_guess(buf_guess + offset_guess, &entry_guess);
        list_24_guess.Add_guess(entry_guess);
    }
    return offset_guess;
}

// A 12-byte list value: two strings at +0x00 and +0x04, then a 32-bit value at +0x08.
struct EntryValue_guess {
    CXStr first_00_guess;
    CXStr second_04_guess;
    int value_08_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10001F30 EntryValue_guess::~EntryValue_guess
    ~EntryValue_guess();
};

// The list at +0x24: head at +0x00, tail at +0x04, count at +0x14.
struct EntryValueList_guess {
    void* head_00_guess;
    void* tail_04_guess;
    unsigned char pad_08_guess[0xC];
    int count_14_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10002530 EntryValueList_guess::Append_guess
    void Append_guess(const EntryValue_guess& value_guess);
};

// A message with an entry count at +0x20 and a list of string-pair values at +0x24.
struct EntryValueListMessage_guess {
    unsigned char pad_00_guess[0x20];
    int count_20_guess;
    EntryValueList_guess list_24_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100186B0 EntryValueListMessage_guess::ReadInt_guess
    int ReadInt_guess(const char* buf_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018A80 EntryValueListMessage_guess::ReadPair_guess
    int ReadPair_guess(const char* buf_guess, EntryValue_guess* entry_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
};

// Reads the count, then each string-pair value straight into the list; returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x1001FA50
// Reads the entry count and that many two-string-plus-int records into the message's list.
int EntryValueListMessage_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = ReadInt_guess(buf_guess, &count_20_guess);
    EntryValue_guess value_guess;
    for (int i_guess = 0; i_guess < count_20_guess; i_guess++) {
        offset_guess += ReadPair_guess(buf_guess + offset_guess, &value_guess);
        list_24_guess.Append_guess(value_guess);
    }
    return offset_guess;
}

// Two strings at +0 and +4 of an entry, then a 32-bit value at +8.
struct StringPairEntry_guess {
    CXStr first_00_guess;
    CXStr second_04_guess;
    int value_08_guess;
    ~StringPairEntry_guess();
};

// The class whose member AssignString is the 0x100186D0 call; the read below touches none of its fields.
struct StringPairReader_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 StringPairReader_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    int ReadPair_guess(const char* buf_guess, StringPairEntry_guess* entry_guess);
};

// Reads two strings into the entry and the 32-bit value after them; returns the bytes read, or 0 for a null buffer.
// FUNCTION: TITANIUM_EQMAIN 0x10018A80
// Reads one two-string-plus-integer record from a packet buffer and returns the bytes consumed.
int StringPairReader_guess::ReadPair_guess(const char* buf_guess, StringPairEntry_guess* entry_guess) {
    int size_guess = 0;
    if (buf_guess) {
        size_guess = AssignString_guess(buf_guess, &entry_guess->first_00_guess);
        size_guess += AssignString_guess(buf_guess + size_guess, &entry_guess->second_04_guess);
        const int* value_guess = (const int*)(buf_guess + size_guess);
        int extra_guess;
        if (value_guess) {
            entry_guess->value_08_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
    }
    return size_guess;
}

// The class whose member AssignString is the 0x100186D0 call; the read below touches none of its fields.
struct EntryReader_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 EntryReader_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    int ReadEntry_guess(const char* buf_guess, ListEntry_guess* entry_guess);
};

// Reads a string and a 32-bit value, then a second string and a 32-bit value into the entry; returns the bytes
// read, or 0 for a null buffer. Callers keep the EntryListMessage_guess external-call form.
// FUNCTION: TITANIUM_EQMAIN 0x10018AE0
// Reads a string/int/string/int record from a packet buffer and returns the bytes consumed.
int EntryReader_guess::ReadEntry_guess(const char* buf_guess, ListEntry_guess* entry_guess) {
    int size_guess = 0;
    if (buf_guess) {
        size_guess = AssignString_guess(buf_guess, &entry_guess->text_00_guess);
        const int* value_guess = (const int*)(buf_guess + size_guess);
        int extra_guess;
        if (value_guess) {
            entry_guess->value_04_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
        size_guess += AssignString_guess(buf_guess + size_guess, &entry_guess->text_08_guess);
        value_guess = (const int*)(buf_guess + size_guess);
        if (value_guess) {
            entry_guess->value_0c_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
    }
    return size_guess;
}

// Reads a 32-bit value from `buf`; returns the bytes read. The member of the same name is this-free, so its
// body is kept standalone here; callers in this file keep the original's external-call form.
// FUNCTION: TITANIUM_EQMAIN 0x100186B0
// Reads a 4-byte integer message field into the caller's integer variable.
int __stdcall ReadInt_guess(const char* buf_guess, int* value_guess) {
    if (buf_guess) {
        *value_guess = *(int*)buf_guess;
        return 4;
    }
    return 0;
}

// Reads a byte from `buf` as a bool; returns the byte read, or 0 if `buf` is null.
// FUNCTION: TITANIUM_EQMAIN 0x10018720
// Reads a one-byte boolean message field into the caller's flag variable.
int __stdcall ReadBool_guess(const char* buf_guess, bool* value_guess) {
    if (buf_guess) {
        *value_guess = *buf_guess != '\0';
        return 1;
    }
    return 0;
}

// The connection's callback interface: only slot 1 is used here.
struct ConnectionTarget_guess {
    virtual void Slot00_guess(bool connected_guess);
    virtual void Slot01_guess(int code_guess);
    virtual void Slot02_guess(char* body_guess, char* from_guess, int index_guess, char* to_guess, bool self_guess);
    virtual void Slot03_guess(char* data_guess, int size_guess, char* from_guess, int index_guess, char* to_guess,
                              bool self_guess);
    virtual void Slot04_guess(char* other_guess, int index_guess, char* name_guess, bool flag_guess);
    virtual void Slot05_guess(char* other_guess, int index_guess, char* name_guess, bool flag_guess);
    virtual void Slot06_guess(char* other_guess, int index_guess, char* name_guess);
    virtual void Slot07_guess();
    virtual void Slot08_guess(char* name_guess, int value_guess);
    virtual void Slot09_guess(int value_guess, char* text_guess);
    virtual void Slot0A_guess(int value_guess);
};

// Connection settings block handed to the peer session; its constructor supplies defaults that the
// login client overrides below.
struct Config_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100113B0 Config_guess::Config_guess
    Config_guess();
    int value_00_guess;               // 0x00
    int value_04_guess;               // 0x04
    int value_08_guess;               // 0x08
    int value_0c_guess;               // 0x0c
    int value_10_guess;               // 0x10
    int value_14_guess;               // 0x14
    int value_18_guess;               // 0x18
    int value_1c_guess;               // 0x1c
    int value_20_guess;               // 0x20
    unsigned char pad_024_guess[8];
    int value_2c_guess;               // 0x2c
    int value_30_guess;               // 0x30
    unsigned char pad_034_guess[4];
    int value_38_guess;               // 0x38
    unsigned char pad_03c_guess[4];
    int value_40_guess;               // 0x40
    int value_44_guess;               // 0x44
    unsigned char pad_048_guess[4];
    int value_4c_guess;               // 0x4c
    int value_50_guess;               // 0x50
    int value_54_guess;               // 0x54
    int value_58_guess;               // 0x58
    unsigned char pad_05c_guess[0xc];
    int value_68_guess;               // 0x68
    unsigned char pad_06c_guess[0x24];
    int value_90_guess;               // 0x90
    int value_94_guess;               // 0x94
    int value_98_guess;               // 0x98
    unsigned char pad_09c_guess[0xc8];
    int value_164_guess;              // 0x164
    unsigned char pad_168_guess[8];
};

// The peer session object: 0x3b0 bytes, built from a settings block, then opened with Connect_guess.
struct PeerSession_guess {
    unsigned char pad_000_guess[0x3b0];
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E760 PeerSession_guess::PeerSession_guess
    PeerSession_guess(Config_guess& config_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003EE30 PeerSession_guess::Connect_guess
    ConnectionState13_guess* Connect_guess(const char* host_guess, int port_guess, int timeout_guess);
};

// The opened peer connection: its state at +0x84, the queue that owns it at +0x1fc and the
// guard at +0x224.
struct PeerConnection_guess {
    unsigned char pad_000_guess[0x84];
    int state_084_guess;               // 0x84
    unsigned char pad_088_guess[0x174];
    Vt100BAD28_guess* owner_1fc_guess; // 0x1fc
    unsigned char pad_200_guess[0x24];
    Guard_guess guard_224_guess;       // 0x224
};

#define g_clockGuard_guess EQ_GLOBAL(int, 0x102E1D6C)
#define g_clock_guess EQ_GLOBAL(TickClock_guess, 0x102E1D64)

// Drops queued login messages older than three minutes, then opens the peer session once the queue is
// empty and a server address is set.
// FUNCTION: TITANIUM_EQMAIN 0x1001C890
// Pumps the peer connection: expires queued messages older than 180 seconds and opens a session when idle.
// @early-stop: budget, structural ndiff=105, first-diff shape
void Vt100BAD28_guess::Check_guess() {
    while (field_10_guess != 0) {
        PeerConnection_guess* connection_guess = (PeerConnection_guess*)field_10_guess;
        int state_guess;
        {
            GuardScope_guess scope_guess(&connection_guess->guard_224_guess);
            state_guess = connection_guess->state_084_guess;
        }
        switch (state_guess) {
        case 0:
            break;
        case 1:
            if (field_0c_guess == 0) {
                break;
            }
            if (field_42c_guess <= 0) {
                break;
            }
            {
                int index_guess = field_430_guess % field_428_guess;
                __int64 stamp_guess = ((QueueEntry_guess*)entries_424_guess)[index_guess].stamp_08_guess;
                if (stamp_guess == 0) {
                    break;
                }
                if ((g_clockGuard_guess & 1) == 0) {
                    g_clockGuard_guess |= 1;
                    new (&g_clock_guess) TickClock_guess;
                    atexit((void (__cdecl*)(void))EQ_ARRAY(char, 0x100B6930));
                }
                __int64 elapsed_guess = g_clock_guess.Now_guess() - stamp_guess;
                if (elapsed_guess > 0x7fffffff || (int)elapsed_guess > 0x2bf20) {
                    ((QueueEntry_guess*)entries_424_guess)[index_guess].message_00_guess->Release_guess();
                    ((QueueEntry_guess*)entries_424_guess)[index_guess].message_00_guess = 0;
                    field_430_guess++;
                    field_42c_guess--;
                    continue;
                }
            }
            break;
        }
        break;
    }
    if (field_08_guess != 0) {
        ((ConnectionState13_guess*)field_08_guess)->Wait_guess(500, 1);
    }
    if (field_10_guess == 0 && block_314_guess[0] != 0) {
        Config_guess config_guess;
        config_guess.value_04_guess = 3;
        config_guess.value_18_guess = 3;
        config_guess.value_4c_guess = 0;
        config_guess.value_164_guess = 2;
        config_guess.value_44_guess = 10;
        config_guess.value_14_guess = 0x8000;
        config_guess.value_1c_guess = 30000;
        config_guess.value_20_guess = 0;
        config_guess.value_2c_guess = 91000;
        config_guess.value_30_guess = 180000;
        config_guess.value_40_guess = 1460;
        config_guess.value_38_guess = 0;
        config_guess.value_68_guess = 4000;
        config_guess.value_10_guess = 0x80000;
        config_guess.value_08_guess = 0;
        config_guess.value_54_guess = 5000;
        config_guess.value_58_guess = 1000;
        config_guess.value_98_guess = 0x200;
        config_guess.value_90_guess = 0x40000;
        config_guess.value_94_guess = 0x200;
        PeerSession_guess* peer_guess = new PeerSession_guess(config_guess);
        field_08_guess = (int)peer_guess;
        ConnectionState13_guess* connection_guess =
            peer_guess->Connect_guess(block_314_guess, field_414_guess, 120000);
        field_10_guess = (int)connection_guess;
        if (connection_guess == 0) {
            ((ConnectionState_guess*)field_08_guess)->Slot01_guess();
            field_08_guess = 0;
        } else {
            PeerConnection_guess* peer_connection_guess = (PeerConnection_guess*)connection_guess;
            GuardScope_guess scope_guess(&peer_connection_guess->guard_224_guess);
            peer_connection_guess->owner_1fc_guess = this;
        }
    }
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BB330 ??_7LoginState_guess@@6B@
#pragma pack(push, 4)
struct LoginState_guess {
    virtual ~LoginState_guess();
    LoginState_guess(const char* host_guess, int port_guess, const char* key_guess, const char* name_guess,
        ConnectionTarget_guess* target_guess, char keepalive_guess, char value16_guess, const char* table_guess,
        char value17_guess);
    ConnectionTarget_guess* target_04_guess;
    ConnectionState13_guess* peer_08_guess;
    void** entries_0c_guess;
    int value_10_guess;
    bool flag_14_guess;
    unsigned char flag_15_guess;
    unsigned char value_16_guess;
    unsigned char value_17_guess;
    ConnectionState13_guess* connection_18_guess;
    char string_1c_guess[0x30];
    char string_4c_guess[0x30];
    char prefix_7c_guess[0x30];
    char string_ac_guess[0x10];
    int prefixLen_bc_guess;
    __int64 stamp_c0_guess;
    void** entries_c8_guess;
    int count_cc_guess;
    void SetEntry_guess(const char* name_guess, int value_guess);
    int GetStatus_guess();
    bool IsFlag14_guess();
    int GetValue10_guess();
    void SendString_guess(const char* value_guess);
    int FindString_guess(const char* text_guess);
    void Notify_guess(int code_guess);
    void Sort_guess();
    void* GetEntry_guess(int index_guess);
    void FreeStrings_guess();
    void GiveTime_guess();
    void HandleMessage_guess(int unused_guess, char* msg_guess, int len_guess);
};
#pragma pack(pop)

// Copies a bounded string and always terminates it.
inline char* CopyTerminated_guess(char* destination, const char* source, unsigned int count) {
    strncpy(destination, source, count);
    destination[count - 1] = 0;
    return destination;
}

// The opened login connection: the login state that owns it at +0x1fc and its guard at +0x224.
struct LoginConnection_guess {
    unsigned char pad_000_guess[0x1fc];
    LoginState_guess* owner_1fc_guess; // 0x1fc
    unsigned char pad_200_guess[0x24];
    Guard_guess guard_224_guess;       // 0x224
};

// Copies the address, account and locale strings, derives the server prefix before the first '.',
// builds the connection settings and opens the login connection.
// FUNCTION: TITANIUM_EQMAIN 0x10022E20
// Builds the login session from host, key, name and table settings and opens the login server connection.
LoginState_guess::LoginState_guess(const char* host_guess, int port_guess, const char* key_guess,
    const char* name_guess, ConnectionTarget_guess* target_guess, char keepalive_guess, char value16_guess,
    const char* table_guess, char value17_guess)
{
    value_16_guess = value16_guess;
    value_10_guess = 0;
    entries_0c_guess = 0;
    count_cc_guess = 0;
    entries_c8_guess = 0;
    value_17_guess = value17_guess;
    flag_14_guess = 0;
    target_04_guess = target_guess;
    CopyTerminated_guess(string_1c_guess, key_guess, 0x30);
    CopyTerminated_guess(string_4c_guess, name_guess, 0x30);
    CopyTerminated_guess(string_ac_guess, table_guess, 0x10);
    prefix_7c_guess[0] = 0;
    prefixLen_bc_guess = 0;
    char* dot_guess = strchr(string_1c_guess, '.');
    if (dot_guess != 0) {
        prefixLen_bc_guess = (int)(dot_guess - string_1c_guess) + 1;
        memcpy(prefix_7c_guess, string_1c_guess, prefixLen_bc_guess);
        prefix_7c_guess[prefixLen_bc_guess] = 0;
    }
    Config_guess config_guess;
    config_guess.value_4c_guess = 0;
    config_guess.value_164_guess = 2;
    config_guess.value_44_guess = 10;
    config_guess.value_14_guess = 0x4000;
    config_guess.value_20_guess = 0;
    config_guess.value_1c_guess = 0x39d0;
    if (keepalive_guess == 0) {
        config_guess.value_1c_guess = 44000;
    }
    config_guess.value_10_guess = 0x4000;
    config_guess.value_04_guess = 3;
    config_guess.value_38_guess = 0;
    config_guess.value_18_guess = 5;
    config_guess.value_08_guess = 0;
    config_guess.value_54_guess = 0x14;
    config_guess.value_98_guess = 0x18;
    config_guess.value_90_guess = 10000;
    config_guess.value_94_guess = 0x18;
    config_guess.value_68_guess = 5000;
    PeerSession_guess* peer_guess = new PeerSession_guess(config_guess);
    peer_08_guess = (ConnectionState13_guess*)peer_guess;
    ConnectionState13_guess* connection_guess = peer_guess->Connect_guess(host_guess, port_guess, 30000);
    connection_18_guess = connection_guess;
    if (connection_guess != 0) {
        LoginConnection_guess* login_connection_guess = (LoginConnection_guess*)connection_guess;
        GuardScope_guess scope_guess(&login_connection_guess->guard_224_guess);
        login_connection_guess->owner_1fc_guess = this;
    }
    flag_15_guess = 0;
    stamp_c0_guess = 0;
}

// Sequence length (signed) for each lead byte, indexed by bits 2..5 of the lead byte.
#define g_utf8Length_guess EQ_ARRAY(char, 0x100D414C)

// Byte length of the UTF-8 sequence at `text`, or 0 when it cannot start one.
// FUNCTION: TITANIUM_EQMAIN 0x100228F0
// Returns the byte length of the UTF-8 character at text_guess, or 0 when the sequence is invalid.
// @early-stop: budget, structural ndiff=84, first-diff shape
int __cdecl Utf8SequenceLength_guess(const char* text_guess)
{
    char c_guess = *text_guess;
    if ((c_guess & 0x80) == 0) {
        return 1;
    }
    int n_guess = g_utf8Length_guess[((unsigned char)c_guess >> 2) & 0x0f];
    if (n_guess == 0) {
        return 0;
    }
    if (n_guess != 1) {
        if ((c_guess & 0xc0) != 0xc0) {
            return 0;
        }
        unsigned char mask_guess = 1 << (7 - n_guess);
        if ((c_guess & mask_guess) != 0) {
            return 0;
        }
        for (int i_guess = 1; i_guess < n_guess; i_guess++) {
            if ((text_guess[i_guess] & 0xc0) != 0x80) {
                return 0;
            }
        }
    }
    return n_guess;
}

// True when every character of the UTF-8 string at `text` is well formed.
// FUNCTION: TITANIUM_EQMAIN 0x10022960
// Checks that an entire string is valid UTF-8 by walking it one character at a time.
int __cdecl IsValidUtf8_guess(const char* text_guess)
{
    while (*text_guess != 0) {
        int len_guess = Utf8SequenceLength_guess(text_guess);
        if (len_guess == 0) {
            return 0;
        }
        text_guess += len_guess;
    }
    return 1;
}

// Decodes the UTF-8 sequence at `src` into one 16-bit unit at `dst`; returns the bytes used.
// FUNCTION: TITANIUM_EQMAIN 0x10022990
// Decodes one UTF-8 character into a UTF-16 code unit and reports the bytes consumed.
// @early-stop: budget, structural ndiff=28, first-diff shape
int __cdecl Utf8Decode_guess(const char* src_guess, unsigned short* dst_guess)
{
    char lead_guess = *src_guess;
    if ((lead_guess & 0x80) != 0) {
        int len_guess = g_utf8Length_guess[((unsigned char)lead_guess >> 2) & 0x0f];
        if (len_guess == 1) {
            *dst_guess = lead_guess;
            return len_guess;
        }
        if (len_guess == 2) {
            *dst_guess = ((lead_guess & 0x1f) << 6) + (src_guess[1] & 0x3f);
            return len_guess;
        }
        if (len_guess == 3) {
            *dst_guess = (((lead_guess << 6) + (src_guess[1] & 0x3f)) << 6) + (src_guess[2] & 0x3f);
        }
        return len_guess;
    }
    *dst_guess = lead_guess;
    return 1;
}

// Converts the UTF-8 string at `src` into 16-bit units at `dst`, at most `max - 1` of them, then a zero.
// FUNCTION: TITANIUM_EQMAIN 0x10022A30
// Converts a NUL-terminated UTF-8 string to UTF-16, stopping at max-1 code units.
int __cdecl Utf8ToUtf16_guess(const char* src_guess, unsigned short* dst_guess, int max_guess)
{
    int count_guess = 0;
    while (*src_guess != 0 && count_guess < max_guess - 1) {
        src_guess += Utf8Decode_guess(src_guess, dst_guess);
        dst_guess++;
        count_guess++;
    }
    *dst_guess = 0;
    return count_guess;
}

// Finds the terminator within the first `size` bytes; if there is none, backs up over UTF-8 continuation
// bytes and terminates there.
// FUNCTION: TITANIUM_EQMAIN 0x10022A90
// NUL-terminates a string at size_guess without keeping a partial UTF-8 character at the end.
char* TerminateString_guess(char* text_guess, int size_guess) {
    char* p_guess = text_guess;
    while (p_guess < text_guess + size_guess && *p_guess != 0) {
        p_guess++;
    }
    if (p_guess == text_guess + size_guess) {
        while ((*p_guess & 0x80) != 0 && (*p_guess & 0x40) == 0) {
            p_guess--;
        }
        *p_guess = 0;
    }
    return text_guess;
}

// Connection status: 0 none, 2 connecting, 1 or 3 connected (3 when the flag is clear).
// FUNCTION: TITANIUM_EQMAIN 0x10022AD0
// Maps the login connection state to the status the login UI polls (1 means connected).
int LoginState_guess::GetStatus_guess() {
    if (connection_18_guess) {
        switch (connection_18_guess->Get_guess()) {
        case 0:
            return 2;
        case 1:
            return flag_14_guess ? 1 : 3;
        }
    }
    return 0;
}

// Queues a type-2 message holding `value_guess` on the login connection, then finishes the packet.
// FUNCTION: TITANIUM_EQMAIN 0x10022B10
// Sends a text message to the login server over the login connection and flushes it.
void LoginState_guess::SendString_guess(const char* value_guess) {
    if (flag_14_guess != 0 && connection_18_guess != 0) {
        char buffer_guess[0x2000];
        buffer_guess[0] = 2;
        strcpy(buffer_guess + 1, value_guess);
        char* end_guess = buffer_guess + 2 + strlen(buffer_guess + 1);
        ((ConnectionState_guess*)connection_18_guess)->Append_guess(4, buffer_guess,
            (unsigned int)(end_guess - buffer_guess));
        ((ConnectionState_guess*)connection_18_guess)->Finish_guess();
    }
}

struct NumberedLine_guess {
    int number_guess;
    char* text_guess;
    NumberedLine_guess() {
        number_guess = 0;
        text_guess = 0;
    }
    bool Read_guess(FILE* file_guess, int unused_guess);
};

// Reads "<number> <text>" from one line of the file; returns true on a parse failure.
// FUNCTION: TITANIUM_EQMAIN 0x10021FF0
// Reads one numbered text line from a string-table file into this entry.
bool NumberedLine_guess::Read_guess(FILE* file_guess, int unused_guess) {
    char line_guess[0x1064];
    char text_buf_guess[0x1064];
    fgets(line_guess, 0x1063, file_guess);
    int count_guess = sscanf(line_guess, "%d%*c%[^\n", &number_guess, text_buf_guess);
    delete text_guess;
    text_guess = (char*)operator new(strlen(text_buf_guess) + 1);
    strcpy(text_guess, text_buf_guess);
    return count_guess != 2;
}

// Entry of the table: key at +0x0, text pointer at +0x4.
struct TableEntry_guess {
    unsigned int key_guess;
    char* text_guess;
};

// Table of 4-byte pointers: data at +0x0, capacity at +0x4, count at +0x8.
struct PtrTable_guess {
    unsigned int** data_00_guess;
    int capacity_04_guess;
    int count_08_guess;
    int field_0c_guess;
    PtrTable_guess();
    ~PtrTable_guess();
    void Grow_guess();
    unsigned int* Find_guess(unsigned int key_guess, int lo_guess, int count_guess);
    void Insert_guess(unsigned int* item_guess);
    int Load_guess(char* filename_guess, unsigned char flags_guess);
    char* GetString_guess(unsigned long id_guess, bool* found_guess);
};

// Adds 0x400 slots when the table is full: copies the entries into a zeroed block, frees the old one.
// FUNCTION: TITANIUM_EQMAIN 0x100220A0
// Grows the string table's pointer array by 1024 slots when it is full.
void PtrTable_guess::Grow_guess() {
    if (count_08_guess == capacity_04_guess) {
        capacity_04_guess += 0x400;
        unsigned int** fresh_guess = (unsigned int**)operator new(capacity_04_guess * 4);
        memset(fresh_guess, 0, capacity_04_guess * 4);
        for (int i_guess = 0; i_guess < count_08_guess; i_guess++) {
            fresh_guess[i_guess] = data_00_guess[i_guess];
        }
        if (data_00_guess != 0) {
            delete data_00_guess;
        }
        data_00_guess = fresh_guess;
    }
}

// Binary search from `lo` over `count` entries, by the dword each entry points to; returns the entry or 0.
// FUNCTION: TITANIUM_EQMAIN 0x10022110
// Binary-searches the sorted string table for the entry with the given id.
// @early-stop: budget, diff ndiff=24, first-diff shape
unsigned int* PtrTable_guess::Find_guess(unsigned int key_guess, int lo_guess, int count_guess) {
    unsigned int** table_guess = data_00_guess;
    if (count_guess != 0) {
        do {
            int half_guess = count_guess / 2;
            int mid_guess = lo_guess + half_guess;
            unsigned int* item_guess = table_guess[mid_guess];
            unsigned int value_guess = *item_guess;
            if (value_guess == key_guess) {
                return item_guess;
            }
            if (value_guess > key_guess) {
                count_guess = half_guess;
            } else {
                count_guess = count_guess - half_guess - 1;
                lo_guess = mid_guess + 1;
            }
        } while (count_guess != 0);
    }
    return 0;
}

// EXTERNAL: TITANIUM_EQMAIN 0x1009A6FA printf
int __cdecl printf(const char* format_guess, ...);

// Inserts the item in key order. A key already in the table is reported, and the item still goes in.
// FUNCTION: TITANIUM_EQMAIN 0x10022160
// Inserts a string-table entry into its sorted position by id, growing the array when full.
void PtrTable_guess::Insert_guess(unsigned int* item_guess) {
    Grow_guess();
    int i_guess = 0;
    if (count_08_guess > 0) {
        unsigned int key_guess = *item_guess;
        for (; i_guess < count_08_guess; i_guess++) {
            if (*data_00_guess[i_guess] > key_guess) {
                if (*data_00_guess[i_guess] == key_guess) {
                    printf("StringTable ERROR: 2nd add of same ID (%d) ignored.\n", key_guess);
                } else {
                    for (int n_guess = count_08_guess; n_guess > i_guess; n_guess--) {
                        data_00_guess[n_guess] = data_00_guess[n_guess - 1];
                    }
                }
                break;
            }
        }
    }
    data_00_guess[i_guess] = item_guess;
    count_08_guess = count_08_guess + 1;
}

// Zeroes the table fields, grows the table once, then zeroes the field at +0xC.
// FUNCTION: TITANIUM_EQMAIN 0x100221E0
// Initializes an empty string table and allocates its first 1024 entry pointers.
PtrTable_guess::PtrTable_guess() {
    capacity_04_guess = 0;
    count_08_guess = 0;
    data_00_guess = 0;
    Grow_guess();
    field_0c_guess = 0;
}

// Frees each entry's text and the entry, then the pointer array; zeroes the count and capacity.
// FUNCTION: TITANIUM_EQMAIN 0x10022210
// Frees every stored string-table entry and the pointer array.
PtrTable_guess::~PtrTable_guess() {
    for (int i_guess = 0; i_guess < count_08_guess; i_guess++) {
        unsigned int* entry_guess = data_00_guess[i_guess];
        if (entry_guess != 0) {
            delete ((TableEntry_guess*)entry_guess)->text_guess;
            delete entry_guess;
        }
    }
    delete data_00_guess;
    count_08_guess = 0;
    capacity_04_guess = 0;
}

// Reads the EQST file: header line, then the value and item count, then one numbered line per item.
// Flag 1 checks UTF-8, flag 2 inserts by key instead of appending. Returns 0 on success.
// FUNCTION: TITANIUM_EQMAIN 0x100222C0
// Loads an EQST string-table file: validates the header and version, then reads and stores each entry.
// @early-stop: budget, diff ndiff=8, first-diff shape
int PtrTable_guess::Load_guess(char* filename_guess, unsigned char flags_guess) {
    FILE* file_guess = fopen(filename_guess, EQ_ARRAY(char, 0x100B8778));
    if (file_guess == 0) {
        sprintf(EQ_ARRAY(char, 0x102E1E18), "StringTable ERROR: could not open to save file %s\n", filename_guess);
        return 1;
    }
    char* buf_guess = (char*)operator new(0x1064);
    fgets(buf_guess, 0x1000, file_guess);
    if (strncmp("EQST", buf_guess, 4) != 0) {
        sprintf(EQ_ARRAY(char, 0x102E1E18), "StringTable ERROR: file %s not recognized as EQST file\n",
            filename_guess);
        return 5;
    }
    int version_guess;
    sscanf(buf_guess, "%*4s%d", &version_guess);
    fgets(buf_guess, 0x1000, file_guess);
    int value_guess;
    int count_guess;
    if (sscanf(buf_guess, "%d %d", &value_guess, &count_guess) != 2) {
        sprintf(EQ_ARRAY(char, 0x102E1E18), "StringTable ERROR: could not open to save file %s\n", filename_guess);
        return 2;
    }
    delete buf_guess;
    field_0c_guess = value_guess;
    for (int i_guess = 0; i_guess < count_guess; i_guess++) {
        NumberedLine_guess* entry_guess = new NumberedLine_guess;
        if (entry_guess->Read_guess(file_guess, version_guess) != 0) {
            sprintf(EQ_ARRAY(char, 0x102E1E18), "StringTable ERROR: could not parse Item %d\n", i_guess);
            if (entry_guess != 0) {
                delete entry_guess->text_guess;
                delete entry_guess;
            }
            continue;
        }
        if ((flags_guess & 1) != 0 && IsValidUtf8_guess(entry_guess->text_guess) == 0) {
            sprintf(EQ_ARRAY(char, 0x102E1E18), "StringTable ERROR: string not UTF8 valid (%d)\n",
                entry_guess->number_guess);
            delete entry_guess->text_guess;
            delete entry_guess;
            continue;
        }
        if ((flags_guess & 2) != 0) {
            Insert_guess((unsigned int*)entry_guess);
        } else {
            Grow_guess();
            data_00_guess[count_08_guess] = (unsigned int*)entry_guess;
            count_08_guess++;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10022260
// Looks up the text for a numeric id; if absent, returns a formatted placeholder containing the id.
char* PtrTable_guess::GetString_guess(unsigned long id_guess, bool* found_guess) {
    unsigned int* item_guess = Find_guess(id_guess, 0, count_08_guess);
    if (item_guess != 0) {
        if (found_guess != 0) {
            *found_guess = true;
        }
        return ((TableEntry_guess*)item_guess)->text_guess;
    }
    sprintf(EQ_ARRAY(char, 0x102E1E18), "%s (%d)", EQ_GLOBAL(const char*, 0x100D40F0), id_guess);
    if (found_guess != 0) {
        *found_guess = false;
    }
    return EQ_ARRAY(char, 0x102E1E18);
}


// Tail at +0x1C of TimedRecord_guess: a at +0, b at +4, the time stamp at +8 (record +0x24).
// Its constructor zeroes b, then a, then takes the time.
struct TimeTail_guess {
    int a_00_guess;
    int b_04_guess;
    time_t stamp_08_guess;
    TimeTail_guess() {
        b_04_guess = 0;
        a_00_guess = 0;
        time(&stamp_08_guess);
    }
};

// Bucket table at +0x00, three values at +0x10..+0x18, the tail at +0x1C.
struct TimedRecord_guess {
    BucketTable_guess table_00_guess;
    int field_10_guess;
    int field_14_guess;
    int field_18_guess;
    TimeTail_guess tail_1c_guess;
    TimedRecord_guess();
};

// Constructor: the table is sized to 20000, the three values before the tail are cleared, then the
// tail is built (its constructor stamps the time).
// FUNCTION: TITANIUM_EQMAIN 0x10022700
// Constructor: initializes an empty 20000-entry collection and zeroes its bookkeeping fields.
TimedRecord_guess::TimedRecord_guess() : table_00_guess(20000), field_10_guess(0), field_14_guess(0), field_18_guess(0) {
}

// A value owned by the map; its destructor does nothing.
struct MapValue_guess {
    int value_00_guess;
    ~MapValue_guess() {}
};

// A pooled block: the next block at +0x14.
struct MapBlock_guess {
    unsigned char pad_00_guess[0x14];
    MapBlock_guess* next_14_guess;
};

// Block list: head at +0, tail at +4. Its destructor (0x100224A0) frees and clears the list.
struct MapBlockList_guess {
    MapBlock_guess* head_00_guess;
    MapBlock_guess* tail_04_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100224A0 MapBlockList_guess::~MapBlockList_guess
    ~MapBlockList_guess();
};

// Block pool: the list plus its count at +8; frees every block, then the list is destroyed.
struct MapPool_guess : MapBlockList_guess {
    int count_08_guess;
    ~MapPool_guess() {
        MapBlock_guess* block_guess = head_00_guess;
        while (block_guess != 0) {
            head_00_guess = block_guess->next_14_guess;
            delete block_guess;
            block_guess = head_00_guess;
        }
        count_08_guess = 0;
    }
};

// Map that owns its values: bucket table at +0x0, block pool at +0x10.
struct OwnedMap_guess {
    OwnedTable_guess table_00_guess;
    MapPool_guess pool_10_guess;
    ~OwnedMap_guess();
};

// Destructor: frees every value, then every pooled block, then the members are destroyed.
// FUNCTION: TITANIUM_EQMAIN 0x10022740
// Destroys the map and deletes every value stored in it.
// @early-stop: budget, structural ndiff=7, first-diff shape
OwnedMap_guess::~OwnedMap_guess() {
    TableNode_guess* node_guess = table_00_guess.First_guess();
    while (node_guess != 0) {
        MapValue_guess* value_guess = (MapValue_guess*)node_guess->value_00_guess;
        node_guess = table_00_guess.Next_guess(node_guess);
        delete value_guess;
    }
}

// Display object at 0x102E2FB0; null until the display is created.
struct Tu013Display_guess {
    int pad_00_guess;  // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x1008F100 Tu013Display_guess::GetWidth_guess
    int GetWidth_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1008F110 Tu013Display_guess::GetHeight_guess
    int GetHeight_guess();
};
#define g_pDisplay_guess EQ_GLOBAL(Tu013Display_guess*, 0x102E2FB0)

// Reports the screen resolution, 800x600 when there is no display.
// FUNCTION: TITANIUM_EQMAIN 0x10018040
// Reports the current screen size, falling back to 800x600 when no display is available.
void GetEQScreenRes_guess(int* width_guess, int* height_guess) {
    *width_guess = g_pDisplay_guess ? g_pDisplay_guess->GetWidth_guess() : 800;
    *height_guess = g_pDisplay_guess ? g_pDisplay_guess->GetHeight_guess() : 600;
}

// Maps a chat color id to its ARGB color.
// FUNCTION: TITANIUM_EQMAIN 0x10018080
// Converts a numeric color index into a 32-bit ARGB color; unmapped indexes return gray.
unsigned long GetChatColor_guess(int color_guess) {
    switch (color_guess) {
    case 0:
    case 10:
        return 0xfff0f0f0;
    case 20:
        return 0xff000000;
    case 2:
        return 0xff008000;
    case 4:
        return 0xff000080;
    case 5:
        return 0xfff000f0;
    case 6:
        return 0xff808080;
    case 7:
        return 0xffe0e0e0;
    case 12:
        return 0xffa0a0a0;
    case 13:
        return 0xfff00000;
    case 14:
        return 0xff00f000;
    case 16:
        return 0xff0000f0;
    case 18:
        return 0xff00f0f0;
    case 1:
    case 3:
    case 8:
    case 9:
    case 11:
    case 15:
    case 17:
    case 19:
    case 326:
        return 0xfff0f000;
    default:
        return 0xff606060;
    }
}

#define g_word1d34_guess EQ_GLOBAL(int, 0x102E1D34)

// Returns the word at 0x102E1D34.
// FUNCTION: TITANIUM_EQMAIN 0x10018150
// Getter for an unidentified global integer; its game meaning is unknown.
int GetWord1D34_guess() {
    return g_word1d34_guess;
}

// Base constructor: clears the fields and sets the global base to 12.
// FUNCTION: TITANIUM_EQMAIN 0x10018160
// Base-class constructor: zeroes its flags and fields and sets the shared base value to 12.
Vt100BAE20Base_guess::Vt100BAE20Base_guess() {
    type_04_guess = 0;
    pad_08_guess = 0;
    flag_0c_guess = 0;
    flag_0d_guess = 0;
    value_10_guess = 0;
    g_base_guess = 12;
}

// Base destructor: only resets the vtable.
// FUNCTION: TITANIUM_EQMAIN 0x10018190
// Empty base-class destructor; it releases no resources.
Vt100BAE20Base_guess::~Vt100BAE20Base_guess() {
}

// A string followed by a 32-bit value (the CXStr sits at +0x00).
struct StringEntry_guess {
    CXStr text_guess;
    int value_guess;
    StringEntry_guess() {
        value_guess = 0;
    }
};

// A node of a list of string/value entries: the entry at +0, the links at +8 and +0xC.
struct StringEntryNode_guess {
    StringEntry_guess entry_00_guess;
    StringEntryNode_guess* next_08_guess;
    StringEntryNode_guess* prev_0c_guess;
    StringEntryNode_guess(const StringEntry_guess& entry_guess);
};

// Copies the entry in and clears both links.
// FUNCTION: TITANIUM_EQMAIN 0x1001EBE0
// Creates a list node holding a copy of an entry, with no next or previous links yet.
StringEntryNode_guess::StringEntryNode_guess(const StringEntry_guess& entry_guess)
    : next_08_guess(0), prev_0c_guess(0) {
    entry_00_guess = entry_guess;
}

// A list of string/value nodes: head at +0x0, tail at +0x4, count at +0x14.
struct StringEntryList_guess {
    StringEntryNode_guess* head_00_guess;
    StringEntryNode_guess* tail_04_guess;
    unsigned char pad_08_guess[0xC];
    int count_14_guess;
    void Add_guess(const StringEntry_guess& entry_guess);
};

// Appends a copy of the entry as a new node at the tail; the count goes up.
// FUNCTION: TITANIUM_EQMAIN 0x1001F770
// Appends a copy of an entry to the tail of the list and increments the list count.
void StringEntryList_guess::Add_guess(const StringEntry_guess& entry_guess) {
    StringEntryNode_guess* node_guess = new StringEntryNode_guess(entry_guess);
    if (head_00_guess == 0) {
        head_00_guess = node_guess;
    } else {
        tail_04_guess->next_08_guess = node_guess;
        node_guess->prev_0c_guess = tail_04_guess;
    }
    tail_04_guess = node_guess;
    count_14_guess++;
}

// A 32-bit value at +0x00, then three strings at +0x04, +0x08 and +0x0C.
struct ValueAndStrings_guess {
    int value_00_guess;
    CXStr str_04_guess;
    CXStr str_08_guess;
    CXStr str_0c_guess;
};

// Two strings at +0x00 and +0x04, then a 32-bit value at +0x08.
struct TwoStringsValue_guess {
    CXStr str_00_guess;
    CXStr str_04_guess;
    int value_08_guess;
};

// A list node: the two strings and value at +0, the links at +0xC and +0x10.
struct TwoStringsNode_guess : TwoStringsValue_guess {
    TwoStringsNode_guess* next_0c_guess;
    TwoStringsNode_guess* prev_10_guess;
};

// The list with its walk cursor: head +0, tail +4, current +8, next +0xC, previous +0x10, count +0x14.
struct TwoStringsList_guess {
    TwoStringsNode_guess* head_00_guess;
    TwoStringsNode_guess* tail_04_guess;
    TwoStringsNode_guess* cur_08_guess;
    TwoStringsNode_guess* next_0c_guess;
    TwoStringsNode_guess* prev_10_guess;
    int count_14_guess;
    TwoStringsNode_guess* First_guess() {
        cur_08_guess = head_00_guess;
        prev_10_guess = 0;
        next_0c_guess = cur_08_guess != 0 ? cur_08_guess->next_0c_guess : 0;
        return cur_08_guess;
    }
    TwoStringsNode_guess* Next_guess() {
        TwoStringsNode_guess* node_guess = 0;
        if (cur_08_guess != 0) {
            if (cur_08_guess->next_0c_guess != 0) {
                node_guess = cur_08_guess->next_0c_guess;
            }
            prev_10_guess = cur_08_guess;
            cur_08_guess = cur_08_guess->next_0c_guess;
            next_0c_guess = cur_08_guess != 0 ? cur_08_guess->next_0c_guess : 0;
        } else if (next_0c_guess != 0) {
            node_guess = next_0c_guess;
            cur_08_guess = next_0c_guess;
            prev_10_guess = next_0c_guess->prev_10_guess;
            next_0c_guess = cur_08_guess->next_0c_guess;
        }
        return node_guess;
    }
};

// Message with the list at +0x24: head +0x24, tail +0x28, cursor +0x2C, next +0x30, previous +0x34, count +0x38.
struct TwoStringsListMessage_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100181C0 TwoStringsListMessage_guess::PutInt_guess
    int PutInt_guess(int* dest_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018580 TwoStringsListMessage_guess::PutTwoStringsValue_guess
    int PutTwoStringsValue_guess(char* dest_guess, const TwoStringsValue_guess* src_guess);
    unsigned char pad_00_guess[0x24];
    TwoStringsList_guess list_24_guess;
    int Pack_guess(char* dest_guess, int size_guess);
};

// Writes the count, then each node of the list; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001F1A0
// Packs a two-string list message: its entry count, then each entry's two strings and value.
// @early-stop: budget, diff ndiff=2, first-diff this_adjust
int TwoStringsListMessage_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutInt_guess((int*)dest_guess, list_24_guess.count_14_guess);
    TwoStringsNode_guess* node_guess = list_24_guess.First_guess();
    while (node_guess != 0) {
        offset_guess += PutTwoStringsValue_guess(dest_guess + offset_guess, node_guess);
        node_guess = list_24_guess.Next_guess();
    }
    return offset_guess;
}

// String +0x00, value +0x04, string +0x08, value +0x0C.
struct StringValuePairs_guess {
    CXStr str_00_guess;
    int value_04_guess;
    CXStr str_08_guess;
    int value_0c_guess;
};

struct LoginRecord_guess;
struct SelectRecord_guess;

struct StringPacker_guess {
    int PutInt_guess(int* dest_guess, int value_guess);
    int PutBool_guess(bool* dest_guess, char value_guess);
    int PutString_guess(char* dest_guess, const CXStr& text_guess);
    int PutStringValue_guess(char* dest_guess, const StringEntry_guess& entry_guess);
    int PutFourStrings_guess(char* dest_guess, const FourStrings_guess* src_guess);
    int PutValueAndStrings_guess(char* dest_guess, const ValueAndStrings_guess* src_guess);
    int PutTwoStringsValue_guess(char* dest_guess, const TwoStringsValue_guess* src_guess);
    int PutStringValuePairs_guess(char* dest_guess, const StringValuePairs_guess* src_guess);
    int PutLoginRecord_guess(char* dest_guess, const LoginRecord_guess* src_guess);
    int PutSelectRecord_guess(char* dest_guess, const SelectRecord_guess* src_guess);
    int UnpackStringValue_guess(const char* buf_guess, StringEntry_guess* entry_guess);
};

// Stores a 32-bit value at dest; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x100181C0
// Serializes one integer into a packed buffer.
int StringPacker_guess::PutInt_guess(int* dest_guess, int value_guess) {
    if (dest_guess) {
        *dest_guess = value_guess;
        return 4;
    }
    return 0;
}

// Stores `value` as a bool at dest; returns 1, or 0 if dest is null.
// FUNCTION: TITANIUM_EQMAIN 0x10018230
// Serializes one boolean as a single byte in a packed buffer.
int StringPacker_guess::PutBool_guess(bool* dest_guess, char value_guess) {
    if (dest_guess) {
        *dest_guess = value_guess != 0;
        return 1;
    }
    return 0;
}

// Writes an entry's string and its 32-bit value; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x10018650
// Serializes a string and its integer value together into a packed buffer.
int StringPacker_guess::PutStringValue_guess(char* dest_guess, const StringEntry_guess& entry_guess) {
    int size_guess = 0;
    if (dest_guess) {
        size_guess = PutString_guess(dest_guess, entry_guess.text_guess);
        size_guess += PutInt_guess((int*)(dest_guess + size_guess), entry_guess.value_guess);
    }
    return size_guess;
}

// A list of string/value nodes with a built-in cursor: head, tail, current, next, previous, count.
struct StringEntryCursorList_guess {
    StringEntryNode_guess* head_00_guess;
    StringEntryNode_guess* tail_04_guess;
    StringEntryNode_guess* cur_08_guess;
    StringEntryNode_guess* next_0c_guess;
    StringEntryNode_guess* prev_10_guess;
    int count_14_guess;

    int Count_guess() const {
        return count_14_guess;
    }
    StringEntry_guess* First_guess() {
        cur_08_guess = head_00_guess;
        prev_10_guess = 0;
        next_0c_guess = cur_08_guess ? cur_08_guess->next_08_guess : 0;
        return cur_08_guess ? &cur_08_guess->entry_00_guess : 0;
    }
    StringEntry_guess* Next_guess() {
        StringEntry_guess* entry_guess = 0;
        if (cur_08_guess) {
            if (cur_08_guess->next_08_guess) {
                entry_guess = &cur_08_guess->next_08_guess->entry_00_guess;
            }
            prev_10_guess = cur_08_guess;
            cur_08_guess = cur_08_guess->next_08_guess;
            next_0c_guess = cur_08_guess ? cur_08_guess->next_08_guess : 0;
        } else if (next_0c_guess) {
            entry_guess = &next_0c_guess->entry_00_guess;
            cur_08_guess = next_0c_guess;
            prev_10_guess = cur_08_guess->prev_0c_guess;
            next_0c_guess = cur_08_guess->next_08_guess;
        }
        return entry_guess;
    }
};

// A message holding one string/value list at +0x14.
struct OneListMessage_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100181C0 OneListMessage_guess::PutInt_guess
    int PutInt_guess(char* dest_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018650 OneListMessage_guess::PutStringValue_guess
    int PutStringValue_guess(char* dest_guess, const StringEntry_guess& entry_guess);
    unsigned char pad_00_guess[0x14];
    StringEntryCursorList_guess list_14_guess;
    int Pack_guess(char* dest_guess, int size_guess);
};

// Writes the count, then each entry's string and value; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001F470
// Packs a one-list message: the entry count, then every string/value pair.
int OneListMessage_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutInt_guess(dest_guess, list_14_guess.Count_guess());
    StringEntry_guess* entry_guess = list_14_guess.First_guess();
    while (entry_guess) {
        offset_guess += PutStringValue_guess(dest_guess + offset_guess, *entry_guess);
        entry_guess = list_14_guess.Next_guess();
    }
    return offset_guess;
}

// A message holding two string/value lists at +0x14 and +0x2C.
struct TwoListMessage_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100181C0 TwoListMessage_guess::PutInt_guess
    int PutInt_guess(char* dest_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018650 TwoListMessage_guess::PutStringValue_guess
    int PutStringValue_guess(char* dest_guess, const StringEntry_guess& entry_guess);
    unsigned char pad_00_guess[0x14];
    StringEntryCursorList_guess first_14_guess;
    StringEntryCursorList_guess second_2c_guess;
    int Pack_guess(char* dest_guess, int size_guess);
};

// Writes both counts, then every entry of the first list and of the second; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001F510
// Packs a two-list message: both list counts, then every string/value pair from each list.
int TwoListMessage_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutInt_guess(dest_guess, first_14_guess.Count_guess());
    offset_guess += PutInt_guess(dest_guess + offset_guess, second_2c_guess.Count_guess());
    StringEntry_guess* entry_guess = first_14_guess.First_guess();
    while (entry_guess) {
        offset_guess += PutStringValue_guess(dest_guess + offset_guess, *entry_guess);
        entry_guess = first_14_guess.Next_guess();
    }
    entry_guess = second_2c_guess.First_guess();
    while (entry_guess) {
        offset_guess += PutStringValue_guess(dest_guess + offset_guess, *entry_guess);
        entry_guess = second_2c_guess.Next_guess();
    }
    return offset_guess;
}

// A message holding two strings at +0x20 and +0x24; its packer calls stay out of line.
struct TwoStringMessage_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100181E0 TwoStringMessage_guess::PutString_guess
    int PutString_guess(char* dest_guess, const CXStr& text_guess);
    unsigned char pad_00_guess[0x20];
    CXStr first_20_guess;
    CXStr second_24_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 TwoStringMessage_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
    int Pack_guess(char* dest_guess, int size_guess);
};

// Reads both strings from buf, each with its terminator; returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x1001E470
// Unpacks two consecutive strings from a packed buffer into this message.
int TwoStringMessage_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = AssignString_guess(buf_guess, &first_20_guess);
    offset_guess += AssignString_guess(buf_guess + offset_guess, &second_24_guess);
    return offset_guess;
}

// Assigns text to the CXStr at dst, releasing its old string; returns the length + 1, or 0 if text is null.
// The member of the same name is this-free, so its body is kept standalone here; callers keep the external-call form.
// FUNCTION: TITANIUM_EQMAIN 0x100186D0
// Copies a string from a packed buffer into a CXStr, replacing its previous contents.
int __stdcall AssignString_guess(const char* text_guess, CXStr* dst_guess)
{
    if (text_guess) {
        if (dst_guess->Ptr != 0) {
            dst_guess->FreeRep(dst_guess->Ptr);
        }
        dst_guess->Ptr = 0;
        int len_guess = strlen(text_guess);
        *dst_guess = text_guess;
        return len_guess + 1;
    }
    return 0;
}

// A 32-bit value at +0 and three strings at +4, +8 and +0xC.
struct TripleEntry_guess {
    int value_00_guess;
    CXStr first_04_guess;
    CXStr second_08_guess;
    CXStr third_0c_guess;
};

struct TripleReader_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 TripleReader_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    int ReadTriple_guess(const char* buf_guess, TripleEntry_guess* entry_guess);
};

// Reads the second string, the first string, the 32-bit value, then the third string; returns the bytes read,
// or 0 for a null buffer.
// FUNCTION: TITANIUM_EQMAIN 0x10018820
// Reads a triple from a buffer: two strings, an integer value, then a third string.
int TripleReader_guess::ReadTriple_guess(const char* buf_guess, TripleEntry_guess* entry_guess) {
    int size_guess = 0;
    if (buf_guess) {
        size_guess = AssignString_guess(buf_guess, &entry_guess->second_08_guess);
        size_guess += AssignString_guess(buf_guess + size_guess, &entry_guess->first_04_guess);
        const int* value_guess = (const int*)(buf_guess + size_guess);
        int extra_guess;
        if (value_guess) {
            entry_guess->value_00_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
        size_guess += AssignString_guess(buf_guess + size_guess, &entry_guess->third_0c_guess);
    }
    return size_guess;
}

// A login record: five 32-bit values, a string at +0x14 and a flag at +0x1C.
struct LoginRecord_guess {
    int value_00_guess;
    int value_04_guess;
    int value_08_guess;
    int value_0c_guess;
    int value_10_guess;
    CXStr text_14_guess;
    int value_18_guess;
    bool flag_1c_guess;
};

// The class whose member AssignString is the 0x100186D0 call; the read below touches none of its fields.
struct LoginRecordReader_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 LoginRecordReader_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    int ReadRecord_guess(const char* buf_guess, LoginRecord_guess* dst_guess);
};

// Reads the values at +0x04 and +0x0C, the flag, then the values at +0x08, +0x00, +0x10 and +0x18 and the string;
// returns the bytes read, or 0 for a null buffer.
// FUNCTION: TITANIUM_EQMAIN 0x10018890
// Unpacks a record of six integers, one flag and a trailing string; its game meaning is unknown.
int LoginRecordReader_guess::ReadRecord_guess(const char* buf_guess, LoginRecord_guess* dst_guess) {
    int size_guess = 0;
    if (buf_guess) {
        dst_guess->value_04_guess = *(const int*)buf_guess;
        const int* value_guess = (const int*)(buf_guess + 4);
        int extra_guess;
        if (value_guess) {
            dst_guess->value_0c_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess = extra_guess + 4;
        const char* flag_guess = buf_guess + size_guess;
        if (flag_guess) {
            dst_guess->flag_1c_guess = *flag_guess != '\0';
            extra_guess = 1;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
        value_guess = (const int*)(buf_guess + size_guess);
        if (value_guess) {
            dst_guess->value_08_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
        value_guess = (const int*)(buf_guess + size_guess);
        if (value_guess) {
            dst_guess->value_00_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
        value_guess = (const int*)(buf_guess + size_guess);
        if (value_guess) {
            dst_guess->value_10_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
        value_guess = (const int*)(buf_guess + size_guess);
        if (value_guess) {
            dst_guess->value_18_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
        size_guess += AssignString_guess(buf_guess + size_guess, &dst_guess->text_14_guess);
    }
    return size_guess;
}

// Reads a string and the 32-bit value after its terminator; returns the bytes read, or 0 for a null buffer.
// FUNCTION: TITANIUM_EQMAIN 0x10018B50
// Unpacks a string/value pair from a buffer into an entry.
int StringPacker_guess::UnpackStringValue_guess(const char* buf_guess, StringEntry_guess* entry_guess) {
    int size_guess = 0;
    if (buf_guess) {
        size_guess = AssignString_guess(buf_guess, &entry_guess->text_guess);
        int* value_guess = (int*)(buf_guess + size_guess);
        int extra_guess;
        if (value_guess) {
            entry_guess->value_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
    }
    return size_guess;
}

// A message with a list of string/value entries at +0x14 and their count at +0x2C.
struct StringEntryListMessage_guess {
    unsigned char pad_00_guess[0x14];
    StringEntryList_guess list_14_guess;
    int count_2c_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100186B0 StringEntryListMessage_guess::ReadInt_guess
    int ReadInt_guess(const char* buf_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018B50 StringEntryListMessage_guess::UnpackStringValue_guess
    int UnpackStringValue_guess(const char* buf_guess, StringEntry_guess* entry_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
};

// Reads the entry count, then each string/value entry into the list; returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x1001FB90
// Unpacks a one-list message: reads the count, then appends each string/value entry.
int StringEntryListMessage_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = ReadInt_guess(buf_guess, &count_2c_guess);
    StringEntry_guess entry_guess;
    for (int i_guess = 0; i_guess < count_2c_guess; i_guess++) {
        offset_guess += UnpackStringValue_guess(buf_guess + offset_guess, &entry_guess);
        list_14_guess.Add_guess(entry_guess);
    }
    return offset_guess;
}

// A list of string/value nodes whose append is expanded at each call.
struct InlineStringEntryList_guess {
    StringEntryNode_guess* head_00_guess;
    StringEntryNode_guess* tail_04_guess;
    unsigned char pad_08_guess[0xC];
    int count_14_guess;
    void Add_guess(const StringEntry_guess& entry_guess) {
        StringEntryNode_guess* node_guess = new StringEntryNode_guess(entry_guess);
        if (head_00_guess == 0) {
            head_00_guess = node_guess;
        } else {
            tail_04_guess->next_08_guess = node_guess;
            node_guess->prev_0c_guess = tail_04_guess;
        }
        tail_04_guess = node_guess;
        count_14_guess++;
    }
};

// A message with two string/value lists (+0x14, +0x2C) and their counts at +0x44 and +0x48.
struct TwoStringEntryListMessage_guess {
    unsigned char pad_00_guess[0x14];
    StringEntryList_guess list_14_guess;
    InlineStringEntryList_guess list_2c_guess;
    int count_44_guess;
    int count_48_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100186B0 TwoStringEntryListMessage_guess::ReadInt_guess
    int ReadInt_guess(const char* buf_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018B50 TwoStringEntryListMessage_guess::UnpackStringValue_guess
    int UnpackStringValue_guess(const char* buf_guess, StringEntry_guess* entry_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
};

// Reads both counts, then the entries of the first list and those of the second; returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x1001FC50
// Unpacks a two-list message: reads both counts, then appends each list's string/value entries.
int TwoStringEntryListMessage_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = ReadInt_guess(buf_guess, &count_44_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &count_48_guess);
    StringEntry_guess entry_guess;
    int i_guess;
    for (i_guess = 0; i_guess < count_44_guess; i_guess++) {
        offset_guess += UnpackStringValue_guess(buf_guess + offset_guess, &entry_guess);
        list_14_guess.Add_guess(entry_guess);
    }
    for (i_guess = 0; i_guess < count_48_guess; i_guess++) {
        offset_guess += UnpackStringValue_guess(buf_guess + offset_guess, &entry_guess);
        list_2c_guess.Add_guess(entry_guess);
    }
    return offset_guess;
}

// Mode 1 inverts every byte of the run [offset, end); mode 2 DES-encodes the run up to end, padded to 8 bytes.
// FUNCTION: TITANIUM_EQMAIN 0x10018B90
// Transforms a message byte range with the active mode: NOT, DES-style block transform, or none.
int Vt100BACC0_guess::ProcessRange_guess(int offset_guess, int end_guess) {
    int result_guess = end_guess;
    int mode_guess = mode_09_guess > g_forcedMode_guess ? mode_09_guess : g_forcedMode_guess;
    if (offset_guess == 0 || mode_guess == 0) {
        return result_guess;
    }
    unsigned char* data_guess = (unsigned char*)(g_base_guess + offset_guess);
    int len_guess = end_guess - g_base_guess;
    if (mode_guess == 1) {
        for (int i_guess = 0; i_guess < len_guess; i_guess++) {
            data_guess[i_guess] = ~data_guess[i_guess];
        }
        return result_guess;
    }
    if (mode_guess == 2) {
        memset(g_work_guess, 0, 2000000);
        memcpy(g_work_guess, data_guess, len_guess);
        int rem_guess = len_guess % 8;
        if (rem_guess > 0) {
            len_guess += 8 - rem_guess;
        }
        result_guess = g_base_guess + len_guess;
        DesRange_guess(g_work_guess, data_guess, len_guess);
    }
    return result_guess;
}

// Writes both strings to dest; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001E4A0
// Packs a two-string message into the wire buffer, writing both strings in order.
int TwoStringMessage_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutString_guess(dest_guess, first_20_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, second_24_guess);
    return offset_guess;
}

// A message holding five strings and two 32-bit values, interleaved from +0x20 to +0x38.
struct FiveStringMessage_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 FiveStringMessage_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181E0 FiveStringMessage_guess::PutString_guess
    int PutString_guess(char* dest_guess, const CXStr& text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100186B0 FiveStringMessage_guess::ReadInt_guess
    int ReadInt_guess(const char* buf_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181C0 FiveStringMessage_guess::PutInt_guess
    int PutInt_guess(int* dest_guess, int value_guess);
    unsigned char pad_00_guess[0x20];
    CXStr first_20_guess;
    int value_24_guess;
    CXStr second_28_guess;
    CXStr third_2c_guess;
    CXStr fourth_30_guess;
    CXStr fifth_34_guess;
    int value_38_guess;
    int Unpack_guess(const char* buf_guess, int size_guess);
    int Pack_guess(char* dest_guess, int size_guess);
};

// Reads the string at +0x20, the value at +0x24, the strings at +0x28..+0x34, then the value at +0x38.
// FUNCTION: TITANIUM_EQMAIN 0x1001E290
// Reads a five-string message from the wire: five strings and two ints in field order.
int FiveStringMessage_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = AssignString_guess(buf_guess, &first_20_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_24_guess);
    offset_guess += AssignString_guess(buf_guess + offset_guess, &second_28_guess);
    offset_guess += AssignString_guess(buf_guess + offset_guess, &third_2c_guess);
    offset_guess += AssignString_guess(buf_guess + offset_guess, &fourth_30_guess);
    offset_guess += AssignString_guess(buf_guess + offset_guess, &fifth_34_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_38_guess);
    return offset_guess;
}

// Writes the string at +0x20, the value at +0x24, the strings at +0x28..+0x34, then the value at +0x38.
// FUNCTION: TITANIUM_EQMAIN 0x1001E320
// Writes a five-string message to the wire: five strings and two ints in field order.
int FiveStringMessage_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutString_guess(dest_guess, first_20_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_24_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, second_28_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, third_2c_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, fourth_30_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, fifth_34_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_38_guess);
    return offset_guess;
}

// Copies a CXStr into dest with its terminator; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x100181E0
// Encodes one string into the wire buffer as NUL-terminated text.
int StringPacker_guess::PutString_guess(char* dest_guess, const CXStr& text_guess) {
    if (dest_guess) {
        unsigned int length_guess = text_guess.Ptr ? text_guess.Ptr->length : 0;
        memcpy(dest_guess, (char*)text_guess, length_guess);
        dest_guess[length_guess] = 0;
        return length_guess + 1;
    }
    return 0;
}

// Writes the value at +0x10, then the strings at +0x08, +0x0C, +0x04 and +0x00; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x10018460
// Writes the value and four strings of a FourStrings record to the wire buffer.
int StringPacker_guess::PutFourStrings_guess(char* dest_guess, const FourStrings_guess* src_guess) {
    int size_guess = 0;
    if (dest_guess) {
        size_guess = PutInt_guess((int*)dest_guess, src_guess->value_10_guess);
        size_guess += PutString_guess(dest_guess + size_guess, src_guess->str_08_guess);
        size_guess += PutString_guess(dest_guess + size_guess, src_guess->str_0c_guess);
        size_guess += PutString_guess(dest_guess + size_guess, src_guess->str_04_guess);
        size_guess += PutString_guess(dest_guess + size_guess, src_guess->str_00_guess);
    }
    return size_guess;
}

// Writes the strings at +0x08 and +0x04, the value at +0x00 after them, then the string at +0x0C; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x10018320
// Writes the three strings and one value of a ValueAndStrings record to the wire buffer.
int StringPacker_guess::PutValueAndStrings_guess(char* dest_guess, const ValueAndStrings_guess* src_guess) {
    int size_guess = 0;
    if (dest_guess) {
        size_guess = PutString_guess(dest_guess, src_guess->str_08_guess);
        size_guess += PutString_guess(dest_guess + size_guess, src_guess->str_04_guess);
        int* value_guess = (int*)(dest_guess + size_guess);
        int extra_guess;
        if (value_guess) {
            *value_guess = src_guess->value_00_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
        size_guess += PutString_guess(dest_guess + size_guess, src_guess->str_0c_guess);
    }
    return size_guess;
}

// Writes the strings at +0x00 and +0x04, then the value at +0x08; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x10018580
// Writes the two strings and value of a TwoStringsValue record to the wire buffer.
int StringPacker_guess::PutTwoStringsValue_guess(char* dest_guess, const TwoStringsValue_guess* src_guess) {
    int size_guess = 0;
    if (dest_guess) {
        size_guess = PutString_guess(dest_guess, src_guess->str_00_guess);
        size_guess += PutString_guess(dest_guess + size_guess, src_guess->str_04_guess);
        int* value_guess = (int*)(dest_guess + size_guess);
        int extra_guess;
        if (value_guess) {
            *value_guess = src_guess->value_08_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
    }
    return size_guess;
}

// Writes the string at +0x00, the value at +0x04, the string at +0x08, then the value at +0x0C.
// FUNCTION: TITANIUM_EQMAIN 0x100185E0
// Writes the two string/value pairs of a StringValuePairs record to the wire buffer.
int StringPacker_guess::PutStringValuePairs_guess(char* dest_guess, const StringValuePairs_guess* src_guess) {
    int size_guess = 0;
    if (dest_guess) {
        size_guess = PutString_guess(dest_guess, src_guess->str_00_guess);
        int* value_guess = (int*)(dest_guess + size_guess);
        int extra_guess;
        if (value_guess) {
            *value_guess = src_guess->value_04_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
        size_guess += PutString_guess(dest_guess + size_guess, src_guess->str_08_guess);
        value_guess = (int*)(dest_guess + size_guess);
        if (value_guess) {
            *value_guess = src_guess->value_0c_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
    }
    return size_guess;
}

// A list node holding a string/value-pair entry: the entry at +0, next at +0x10, prev at +0x14.
struct StringPairsNode_guess {
    StringValuePairs_guess entry_00_guess;
    StringPairsNode_guess* next_10_guess;
    StringPairsNode_guess* prev_14_guess;
};

// A list of string/value-pair nodes with a walking cursor: head, tail, current, next, previous.
struct StringPairsList_guess {
    StringPairsNode_guess* head_00_guess;
    StringPairsNode_guess* tail_04_guess;
    StringPairsNode_guess* cur_08_guess;
    StringPairsNode_guess* next_0c_guess;
    StringPairsNode_guess* prev_10_guess;
    StringPairsNode_guess* First_guess() {
        cur_08_guess = head_00_guess;
        prev_10_guess = 0;
        next_0c_guess = head_00_guess != 0 ? head_00_guess->next_10_guess : 0;
        return head_00_guess;
    }
    StringPairsNode_guess* Next_guess() {
        StringPairsNode_guess* step_guess = 0;
        if (cur_08_guess != 0) {
            if (cur_08_guess->next_10_guess != 0) {
                step_guess = cur_08_guess->next_10_guess;
            }
            prev_10_guess = cur_08_guess;
            cur_08_guess = cur_08_guess->next_10_guess;
            next_0c_guess = cur_08_guess != 0 ? cur_08_guess->next_10_guess : 0;
        } else if (next_0c_guess != 0) {
            step_guess = next_0c_guess;
            cur_08_guess = next_0c_guess;
            prev_10_guess = cur_08_guess->prev_14_guess;
            next_0c_guess = cur_08_guess->next_10_guess;
        }
        return step_guess;
    }
};

// A message with a list of string/value-pair entries at +0x24 (cursor at +0x2C..+0x34), the count at +0x38.
struct StringPairsListMessage_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100181C0 StringPairsListMessage_guess::PutInt_guess
    int PutInt_guess(int* dest_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100185E0 StringPairsListMessage_guess::PutStringValuePairs_guess
    int PutStringValuePairs_guess(char* dest_guess, const StringValuePairs_guess* src_guess);
    unsigned char pad_00_guess[0x24];
    StringPairsList_guess list_24_guess;
    int count_38_guess;
    int Pack_guess(char* dest_guess, int size_guess);
};

// Writes the entry count, then each entry of the list; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001F240
// Writes a string/value-pair list message: the pair count then each pair.
// @early-stop: unknown, diff ndiff=2, first-diff this_adjust
int StringPairsListMessage_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutInt_guess((int*)dest_guess, count_38_guess);
    StringPairsNode_guess* node_guess = list_24_guess.First_guess();
    while (node_guess) {
        offset_guess += PutStringValuePairs_guess(dest_guess + offset_guess, &node_guess->entry_00_guess);
        node_guess = list_24_guess.Next_guess();
    }
    return offset_guess;
}

// Writes the values at +0x04, +0x0C, +0x08, +0x00, +0x10 and +0x18, the flag at +0x1C and the string at +0x14;
// returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x10018390
// Packs one login record (five ints, a bool and a string) into the wire buffer.
int StringPacker_guess::PutLoginRecord_guess(char* dest_guess, const LoginRecord_guess* src_guess) {
    int size_guess = 0;
    if (dest_guess) {
        size_guess = PutInt_guess((int*)dest_guess, src_guess->value_04_guess);
        size_guess += PutInt_guess((int*)(dest_guess + size_guess), src_guess->value_0c_guess);
        size_guess += PutBool_guess((bool*)(dest_guess + size_guess), src_guess->flag_1c_guess);
        size_guess += PutInt_guess((int*)(dest_guess + size_guess), src_guess->value_08_guess);
        size_guess += PutInt_guess((int*)(dest_guess + size_guess), src_guess->value_00_guess);
        size_guess += PutInt_guess((int*)(dest_guess + size_guess), src_guess->value_10_guess);
        size_guess += PutInt_guess((int*)(dest_guess + size_guess), src_guess->value_18_guess);
        size_guess += PutString_guess(dest_guess + size_guess, src_guess->text_14_guess);
    }
    return size_guess;
}

// The date sub-object at +0x10 of a record: five flag bytes, a year, three strings, a value and two ints.
struct RecordDate_guess {
    unsigned char byte_00_guess;
    unsigned char byte_01_guess;
    unsigned char byte_02_guess;
    bool flag_03_guess;
    bool flag_04_guess;
    unsigned char pad_05_guess;
    short year_06_guess;
    CXStr str_08_guess;
    CXStr str_0c_guess;
    CXStr str_10_guess;
    int value_14_guess;
    int value_18_guess;
    int value_1c_guess;
    RecordDate_guess() {
        flag_04_guess = 1;
        flag_03_guess = 1;
        year_06_guess = 1900;
        byte_00_guess = 0;
        byte_01_guess = 0;
        byte_02_guess = 0;
        value_18_guess = 0;
        value_1c_guess = 0;
    }
};

// A server-select record: a 32-bit value at +0, strings at +4 and +8, the date at +0x10, 32-bit values at +0x30
// and +0x34, strings at +0x38 and +0x3C, then two more 32-bit values at +0x40 and +0x44.
struct SelectRecord_guess {
    int value_00_guess;
    CXStr str_04_guess;
    CXStr str_08_guess;
    CXStr str_0c_guess;
    RecordDate_guess date_10_guess;
    int value_30_guess;
    int value_34_guess;
    CXStr str_38_guess;
    CXStr str_3c_guess;
    int value_40_guess;
    int value_44_guess;
    SelectRecord_guess() {
        value_00_guess = -1;
        value_30_guess = 0;
        value_40_guess = 0;
        value_44_guess = 0;
    }
};

// The class whose member AssignString is the 0x100186D0 call; the read below touches none of its fields.
struct SelectRecordReader_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 SelectRecordReader_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    int ReadSelectRecord_guess(const char* buf_guess, SelectRecord_guess* dst_guess);
};

// Writes the string at +0x08, the value at +0x30, the value at +0, the strings at +0x04, +0x38 and +0x3C, then the
// values at +0x40 and +0x44; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x10018250
// Packs one server-select record (strings and ints in wire order) into the buffer.
int StringPacker_guess::PutSelectRecord_guess(char* dest_guess, const SelectRecord_guess* src_guess) {
    int size_guess = 0;
    if (dest_guess) {
        size_guess = PutString_guess(dest_guess, src_guess->str_08_guess);
        size_guess += PutInt_guess((int*)(dest_guess + size_guess), src_guess->value_30_guess);
        size_guess += PutInt_guess((int*)(dest_guess + size_guess), src_guess->value_00_guess);
        size_guess += PutString_guess(dest_guess + size_guess, src_guess->str_04_guess);
        size_guess += PutString_guess(dest_guess + size_guess, src_guess->str_38_guess);
        size_guess += PutString_guess(dest_guess + size_guess, src_guess->str_3c_guess);
        size_guess += PutInt_guess((int*)(dest_guess + size_guess), src_guess->value_40_guess);
        size_guess += PutInt_guess((int*)(dest_guess + size_guess), src_guess->value_44_guess);
    }
    return size_guess;
}

// Reads the string at +0x08, the value at +0x30, the value at +0x00, the strings at +0x04, +0x38 and +0x3C, then the
// values at +0x40 and +0x44; returns the bytes read, or 0 for a null buffer.
// FUNCTION: TITANIUM_EQMAIN 0x10018750
// Reads one server-select record from the wire buffer into the record struct.
int SelectRecordReader_guess::ReadSelectRecord_guess(const char* buf_guess, SelectRecord_guess* dst_guess) {
    int size_guess = 0;
    if (buf_guess) {
        size_guess = AssignString_guess(buf_guess, &dst_guess->str_08_guess);
        const int* value_guess = (const int*)(buf_guess + size_guess);
        int extra_guess;
        if (value_guess) {
            dst_guess->value_30_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
        value_guess = (const int*)(buf_guess + size_guess);
        if (value_guess) {
            dst_guess->value_00_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
        size_guess += AssignString_guess(buf_guess + size_guess, &dst_guess->str_04_guess);
        size_guess += AssignString_guess(buf_guess + size_guess, &dst_guess->str_38_guess);
        size_guess += AssignString_guess(buf_guess + size_guess, &dst_guess->str_3c_guess);
        value_guess = (const int*)(buf_guess + size_guess);
        if (value_guess) {
            dst_guess->value_40_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
        value_guess = (const int*)(buf_guess + size_guess);
        if (value_guess) {
            dst_guess->value_44_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        size_guess += extra_guess;
    }
    return size_guess;
}

// A 12-byte doubly-linked node for a select record: record at +0x0, next at +0x4, prev at +0x8.
struct SelectRecordNode_guess {
    SelectRecord_guess* value_00_guess;
    SelectRecordNode_guess* next_04_guess;
    SelectRecordNode_guess* prev_08_guess;
    SelectRecordNode_guess(SelectRecord_guess* value_guess) {
        next_04_guess = 0;
        prev_08_guess = 0;
        value_00_guess = value_guess;
    }
};

// A string list node: the text at +0, next at +4, prev at +8.
struct StringNode_guess {
    CXStr text_00_guess;
    StringNode_guess* next_04_guess;
    StringNode_guess* prev_08_guess;
};

// A list of strings: head at +0, tail at +4, walk state (current, next, previous) at +8/+0xC/+0x10, count at +0x14.
struct StringList_guess {
    StringNode_guess* head_00_guess;
    StringNode_guess* tail_04_guess;
    StringNode_guess* cur_08_guess;
    StringNode_guess* next_0c_guess;
    StringNode_guess* prev_10_guess;
    int count_14_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1000BD10 StringList_guess::Append_guess
    void Append_guess(const CXStr& text_guess);
    int Count_guess() const { return count_14_guess; }
    CXStr* First_guess() {
        cur_08_guess = head_00_guess;
        prev_10_guess = 0;
        next_0c_guess = cur_08_guess ? cur_08_guess->next_04_guess : 0;
        return cur_08_guess ? &cur_08_guess->text_00_guess : 0;
    }
    CXStr* Next_guess() {
        CXStr* result_guess = 0;
        if (cur_08_guess) {
            if (cur_08_guess->next_04_guess) {
                result_guess = &cur_08_guess->next_04_guess->text_00_guess;
            }
            prev_10_guess = cur_08_guess;
            cur_08_guess = cur_08_guess->next_04_guess;
            next_0c_guess = cur_08_guess ? cur_08_guess->next_04_guess : 0;
        } else if (next_0c_guess) {
            result_guess = &next_0c_guess->text_00_guess;
            cur_08_guess = next_0c_guess;
            prev_10_guess = cur_08_guess->prev_08_guess;
            next_0c_guess = cur_08_guess->next_04_guess;
        }
        return result_guess;
    }
};

// Two values at +0x20 and +0x24, a string count at +0x28, the strings at +0x2C, a string at +0x44.
struct StringListMessage_guess {
    unsigned char pad_00_guess[0x20];
    int value_20_guess;
    int value_24_guess;
    int count_28_guess;
    StringList_guess list_2c_guess;
    CXStr text_44_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100186B0 StringListMessage_guess::ReadInt_guess
    int ReadInt_guess(const char* buf_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 StringListMessage_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181C0 StringListMessage_guess::PutInt_guess
    int PutInt_guess(int* dest_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181E0 StringListMessage_guess::PutString_guess
    int PutString_guess(char* dest_guess, const CXStr& text_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
    int Pack_guess(char* dest_guess, int size_guess);
};

// Writes both values, the string, the list count, then each list string; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001ED50
// Writes a string-list message: two ints, a string, the count and each list string.
int StringListMessage_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutInt_guess((int*)dest_guess, value_20_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), value_24_guess);
    offset_guess += PutString_guess(dest_guess + offset_guess, text_44_guess);
    offset_guess += PutInt_guess((int*)(dest_guess + offset_guess), list_2c_guess.Count_guess());
    for (CXStr* text_guess = list_2c_guess.First_guess(); text_guess != 0; text_guess = list_2c_guess.Next_guess()) {
        offset_guess += PutString_guess(dest_guess + offset_guess, *text_guess);
    }
    return offset_guess;
}

// Reads both values, the string, the count, then each string into the list; returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x1001F7E0
// Reads a string-list message into two ints, a string and a list of count strings.
int StringListMessage_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int i_guess = 0;
    CXStr text_guess;
    int offset_guess = ReadInt_guess(buf_guess, &value_20_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_24_guess);
    offset_guess += AssignString_guess(buf_guess + offset_guess, &text_44_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &count_28_guess);
    for (; i_guess < count_28_guess; i_guess++) {
        offset_guess += AssignString_guess(buf_guess + offset_guess, &text_guess);
        list_2c_guess.Append_guess(text_guess);
    }
    return offset_guess;
}

// A message holding a list of select records: count at +0x20, head at +0x24, tail at +0x28, count at +0x38.
struct SelectRecordListMessage_guess {
    unsigned char pad_00_guess[0x20];
    int count_20_guess;
    SelectRecordNode_guess* head_24_guess;
    SelectRecordNode_guess* tail_28_guess;
    SelectRecordNode_guess* cur_2c_guess;
    SelectRecordNode_guess* next_30_guess;
    SelectRecordNode_guess* prev_34_guess;
    int count_38_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100186B0 SelectRecordListMessage_guess::ReadInt_guess
    int ReadInt_guess(const char* buf_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018750 SelectRecordListMessage_guess::ReadSelectRecord_guess
    int ReadSelectRecord_guess(const char* buf_guess, SelectRecord_guess* dst_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181C0 SelectRecordListMessage_guess::PutInt_guess
    int PutInt_guess(int* dest_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018250 SelectRecordListMessage_guess::PutSelectRecord_guess
    int PutSelectRecord_guess(char* dest_guess, const SelectRecord_guess* src_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
    int Pack_guess(char* dest_guess, int size_guess);
    int Count_guess() const { return count_38_guess; }
    SelectRecord_guess** First_guess() {
        cur_2c_guess = head_24_guess;
        prev_34_guess = 0;
        next_30_guess = cur_2c_guess ? cur_2c_guess->next_04_guess : 0;
        return cur_2c_guess ? &cur_2c_guess->value_00_guess : 0;
    }
    SelectRecord_guess** Next_guess() {
        SelectRecord_guess** result_guess = 0;
        if (cur_2c_guess) {
            if (cur_2c_guess->next_04_guess) {
                result_guess = &cur_2c_guess->next_04_guess->value_00_guess;
            }
            prev_34_guess = cur_2c_guess;
            cur_2c_guess = cur_2c_guess->next_04_guess;
            next_30_guess = cur_2c_guess ? cur_2c_guess->next_04_guess : 0;
        } else if (next_30_guess) {
            result_guess = &next_30_guess->value_00_guess;
            cur_2c_guess = next_30_guess;
            prev_34_guess = cur_2c_guess->prev_08_guess;
            next_30_guess = cur_2c_guess->next_04_guess;
        }
        return result_guess;
    }
};

// Writes the record count, then each record in the list; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001EEE0
// Writes a server-select list message: the record count then every record.
int SelectRecordListMessage_guess::Pack_guess(char* dest_guess, int size_guess) {
    int offset_guess = PutInt_guess((int*)dest_guess, Count_guess());
    for (SelectRecord_guess** record_guess = First_guess(); record_guess != 0; record_guess = Next_guess()) {
        if (*record_guess) {
            offset_guess += PutSelectRecord_guess(dest_guess + offset_guess, *record_guess);
        }
    }
    return offset_guess;
}

// Reads the entry count, then each select record into a new list node; returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x1001F8B0
// Reads a server-select list message: count then each record appended to the list.
int SelectRecordListMessage_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = ReadInt_guess(buf_guess, &count_20_guess);
    for (int i_guess = 0; i_guess < count_20_guess; i_guess++) {
        SelectRecord_guess* entry_guess = new SelectRecord_guess;
        offset_guess += ReadSelectRecord_guess(buf_guess + offset_guess, entry_guess);
        SelectRecordNode_guess* node_guess = new SelectRecordNode_guess(entry_guess);
        if (head_24_guess == 0) {
            head_24_guess = node_guess;
        } else {
            tail_28_guess->next_04_guess = node_guess;
            node_guess->prev_08_guess = tail_28_guess;
        }
        tail_28_guess = node_guess;
        count_38_guess++;
    }
    return offset_guess;
}

// Reads the 32-bit value at +0x10 and the four strings after it; the member AssignString is the 0x100186D0 call.
struct FourStringsReader_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100186D0 FourStringsReader_guess::AssignString_guess
    int AssignString_guess(const char* text_guess, CXStr* dst_guess);
    int ReadFour_guess(const char* buf_guess, FourStrings_guess* dst_guess);
};

// Reads the value and the four strings (+0x08, +0x0C, +0x04, +0x00) from buf; returns the bytes read, or 0 for a null buffer.
// FUNCTION: TITANIUM_EQMAIN 0x10018960
// Reads one value and four strings (a FourStrings record) from the wire buffer.
int FourStringsReader_guess::ReadFour_guess(const char* buf_guess, FourStrings_guess* dst_guess) {
    int size_guess = 0;
    if (buf_guess) {
        dst_guess->value_10_guess = *(const int*)buf_guess;
        size_guess = AssignString_guess(buf_guess + 4, &dst_guess->str_08_guess) + 4;
        size_guess += AssignString_guess(buf_guess + size_guess, &dst_guess->str_0c_guess);
        size_guess += AssignString_guess(buf_guess + size_guess, &dst_guess->str_04_guess);
        size_guess += AssignString_guess(buf_guess + size_guess, &dst_guess->str_00_guess);
    }
    return size_guess;
}

// Destroys each entry node (the entry's destructor, then the node) and empties the list.
// FUNCTION: TITANIUM_EQMAIN 0x1001FDB0
// Frees every stored entry node and resets the entry list to empty.
void EntryList_guess::Clear_guess() {
    EntryNode_guess* node_guess = head_00_guess;
    while (node_guess != 0) {
        EntryNode_guess* cur_guess = node_guess;
        node_guess = node_guess->next_10_guess;
        delete cur_guess;
    }
    head_00_guess = 0;
    tail_04_guess = 0;
    count_14_guess = 0;
}

// The out-of-line clear of a string handle (its definition follows 0x1001FE00, so calls to it stay out of line).
struct CXStrClear_guess : CXStr {
    void Clear_guess();
};

// A node of the login string list: the string at +0x0, its length at +0x4, the link at +0x8.
struct LoginStrNode_guess {
    CXStr text_00_guess;
    int value_04_guess;
    LoginStrNode_guess* next_08_guess;
    LoginStrNode_guess(CXStr text_guess, LoginStrNode_guess* next_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 ??1LoginStrNode_guess@@QAE@XZ
    ~LoginStrNode_guess();
};

// Login string list: head at +0x0, tail at +0x4, count at +0x14.
struct LoginStrList_guess {
    LoginStrNode_guess* head_00_guess;
    LoginStrNode_guess* tail_04_guess;
    int pad_08_guess;
    int pad_0c_guess;
    int pad_10_guess;
    int count_14_guess;
    LoginStrList_guess() : head_00_guess(0), tail_04_guess(0), pad_08_guess(0), pad_0c_guess(0), pad_10_guess(0), count_14_guess(0) {}
    void Clear_guess();
    ~LoginStrList_guess();
};

// Frees every node and empties the list.
// FUNCTION: TITANIUM_EQMAIN 0x1001FE00
// Frees every login string/value node and resets the string list to empty.
void LoginStrList_guess::Clear_guess() {
    LoginStrNode_guess* node_guess = head_00_guess;
    while (node_guess != 0) {
        LoginStrNode_guess* old_guess = node_guess;
        node_guess = node_guess->next_08_guess;
        delete old_guess;
    }
    head_00_guess = 0;
    tail_04_guess = 0;
    count_14_guess = 0;
}

// The value of the +0x2C table: a CXStr with two more at +0x10 and +0x14 (destructor 0x100012B0).
struct StrOwner_guess {
    CXStr text_00_guess;
    unsigned char pad_04_guess[0xC];
    CXStr text_10_guess;
    CXStr text_14_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100012B0 StrOwner_guess::~StrOwner_guess
    ~StrOwner_guess();
};

// A 12-byte doubly-linked node: value at +0x0, next at +0x4, prev at +0x8.
struct IntNode_guess {
    IntNode_guess(const int& value_guess) {
        next_04_guess = 0;
        prev_08_guess = 0;
        value_00_guess = value_guess;
    }
    int value_00_guess;
    IntNode_guess* next_04_guess;
    IntNode_guess* prev_08_guess;
};

// List of ints: head at +0x0, tail at +0x4, cursors at +0x8/+0xC/+0x10, count at +0x14.
struct IntList_guess {
    IntNode_guess* head_00_guess;
    IntNode_guess* tail_04_guess;
    IntNode_guess* cur_08_guess;
    IntNode_guess* next_0c_guess;
    IntNode_guess* prev_10_guess;
    int count_14_guess;
    IntList_guess()
        : head_00_guess(0), tail_04_guess(0), cur_08_guess(0), next_0c_guess(0), prev_10_guess(0), count_14_guess(0) {
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C820 IntList_guess::~IntList_guess
    ~IntList_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C820 IntList_guess::RemoveAll_guess
    void RemoveAll_guess();
    void Add_guess(const int& value_guess);
    int* First_guess() {
        cur_08_guess = head_00_guess;
        prev_10_guess = 0;
        next_0c_guess = cur_08_guess ? cur_08_guess->next_04_guess : 0;
        return cur_08_guess ? &cur_08_guess->value_00_guess : 0;
    }
    int* Next_guess() {
        int* result_guess = 0;
        if (cur_08_guess) {
            if (cur_08_guess->next_04_guess) {
                result_guess = &cur_08_guess->next_04_guess->value_00_guess;
            }
            prev_10_guess = cur_08_guess;
            cur_08_guess = cur_08_guess->next_04_guess;
            next_0c_guess = cur_08_guess ? cur_08_guess->next_04_guess : 0;
        } else if (next_0c_guess) {
            result_guess = &next_0c_guess->value_00_guess;
            cur_08_guess = next_0c_guess;
            prev_10_guess = cur_08_guess->prev_08_guess;
            next_0c_guess = cur_08_guess->next_04_guess;
        }
        return result_guess;
    }
};

// An 8-byte entry: the text at +0x0 and its length at +0x4 (constructor 0x10006BD0).
struct StrIntPair_guess {
    CXStr text_00_guess;
    int length_04_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10006BD0 StrIntPair_guess::StrIntPair_guess
    StrIntPair_guess(CXStr text_guess, int length_guess);
};

// A list of the string entries at +0x4.
struct IntPairStore_guess {
    int pad_00_guess;
    IntList_guess list_04_guess;
    bool Store_guess(StringTable* table_guess, unsigned long id_guess);
    void SetDefaults_guess(StringTable* table_guess);
};

// Looks the id up in the table and, when found, appends the text and its length to the list.
// FUNCTION: TITANIUM_EQMAIN 0x10019AE0
// Copies an id's text from a string table into the list as a text/length pair.
bool IntPairStore_guess::Store_guess(StringTable* table_guess, unsigned long id_guess) {
    if (table_guess == 0) {
        return false;
    }
    bool found_guess;
    CXStr text_guess(table_guess->getString(id_guess, &found_guess));
    if (found_guess) {
        StrIntPair_guess* pair_guess = new StrIntPair_guess(text_guess, text_guess.Ptr ? text_guess.Ptr->length : 0);
        list_04_guess.Add_guess((const int&)pair_guess);
        return true;
    }
    return false;
}

// Stores the two string entries 1001 and 999 when a table is given.
// FUNCTION: TITANIUM_EQMAIN 0x10019C00
// Seeds the store with its two default string ids, 1001 and 999, when a string table is given.
void IntPairStore_guess::SetDefaults_guess(StringTable* table_guess) {
    if (table_guess != 0) {
        Store_guess(table_guess, 1001);
        Store_guess(table_guess, 999);
    }
}

// Deletes every value held by the +0x2C and +0x1C tables and by the +0x04 list, then empties them.
// FUNCTION: TITANIUM_EQMAIN 0x10019C30
// Deletes every login string held in the object's tables and list, leaving it empty.
void Vt100BACD4_guess::Clear_guess() {
    TableNode_guess* node_guess = table_2c_guess.First_guess();
    while (node_guess != 0) {
        StrOwner_guess* owner_guess = (StrOwner_guess*)node_guess->value_00_guess;
        node_guess = table_2c_guess.Next_guess(node_guess);
        delete owner_guess;
    }
    table_2c_guess.Clear_guess();
    node_guess = table_1c_guess.First_guess();
    while (node_guess != 0) {
        LoginStrNode_guess* str_guess = (LoginStrNode_guess*)node_guess->value_00_guess;
        node_guess = table_1c_guess.Next_guess(node_guess);
        delete str_guess;
    }
    table_1c_guess.Clear_guess();
    void** item_guess = list_04_guess.First_guess();
    while (item_guess != 0) {
        LoginStrNode_guess* str_guess = (LoginStrNode_guess*)*item_guess;
        item_guess = list_04_guess.Next_guess();
        delete str_guess;
    }
    list_04_guess.RemoveAll_guess();
}

// Empties the list on destruction.
// FUNCTION: TITANIUM_EQMAIN 0x1001FE50
// Destructor for the login string list; deletes every node it owns.
LoginStrList_guess::~LoginStrList_guess() {
    Clear_guess();
}

// Adds the text of `id` from the string table when the table knows the id.
// FUNCTION: TITANIUM_EQMAIN 0x10019970
// Records the string table entry with the given id as a login string, returning whether it existed.
bool Vt100BACD4_guess::AddString_guess(StringTable* table_guess, unsigned long id_guess)
{
    bool found_guess;
    if (table_guess == 0) {
        return false;
    }
    CXStr text_guess(table_guess->getString(id_guess, &found_guess));
    if (found_guess) {
        LoginStrNode_guess* node_guess = new LoginStrNode_guess(text_guess, (LoginStrNode_guess*)id_guess);
        table_1c_guess.Insert_guess(node_guess, id_guess);
        return true;
    }
    return false;
}

// CXStr methods used to strip a prefix.
struct PrefixStr_guess : CXStr {
    using CXStr::operator=;
    int Length_guess() { return Ptr ? Ptr->length : 0; }
    // EXTERNAL: TITANIUM_EQMAIN 0x100454C0 PrefixStr_guess::CompareN_guess
    int CompareN_guess(const CXStr& other_guess, int count_guess, bool nocase_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10004920 PrefixStr_guess::Right_guess
    CXStr Right_guess(int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044BE0 PrefixStr_guess::TrimLeft_guess
    void TrimLeft_guess(char ch_guess);
};

// Trim helpers: both ends (0x10044D00) and the right end (0x10044B50).
struct CXStrTrim_guess : PrefixStr_guess {
    using CXStr::operator=;
    // EXTERNAL: TITANIUM_EQMAIN 0x10044D00 CXStrTrim_guess::Trim_guess
    void Trim_guess(char ch_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044B50 CXStrTrim_guess::TrimRight_guess
    void TrimRight_guess(char ch_guess);
};

// Reads "[section]" and "key=value" lines into the settings, then clears the dirty flag.
// FUNCTION: TITANIUM_EQMAIN 0x1001BD80
// Reads an INI-style settings stream, recording each [section] key=value line in the settings store.
bool Settings_guess::ReadFile_guess(FILE* file_guess)
{
    if (file_guess == 0) {
        return false;
    }
    char line_guess[512];
    memset(line_guess, 0, sizeof(line_guess));
    line_guess[511] = 0;
    CXStrTrim_guess section_guess;
    CXStrTrim_guess key_guess;
    CXStrTrim_guess value_guess;
    while (!feof(file_guess)) {
        fgets(line_guess, 511, file_guess);
        if (line_guess[0] == '[') {
            section_guess = line_guess;
            section_guess.Trim_guess(' ');
            section_guess.TrimLeft_guess('[');
            section_guess.TrimRight_guess('\n');
            section_guess.TrimRight_guess(']');
        } else {
            char* eq_guess = strstr(line_guess, "=");
            if (eq_guess != 0) {
                *eq_guess++ = 0;
                key_guess = line_guess;
                key_guess.Trim_guess(' ');
                value_guess = eq_guess;
                value_guess.Trim_guess(' ');
                value_guess.TrimRight_guess('\n');
                SetString_guess(section_guess, key_guess, value_guess, true);
            }
        }
    }
    dirty_20_guess = 0;
    return true;
}

// Opens the path as text, reads the settings from it and closes it.
// FUNCTION: TITANIUM_EQMAIN 0x1001BFD0
// Opens the settings file at the given path and loads it, closing the file afterwards.
bool Settings_guess::Load_guess(CXStr path_guess) {
    FILE* file_guess = fopen((char*)path_guess, "r");
    bool ok_guess = ReadFile_guess(file_guess);
    if (file_guess != 0) {
        fclose(file_guess);
    }
    return ok_guess;
}

// A doubly-linked node holding a login string node pointer.
struct PrefixNode_guess {
    LoginStrNode_guess* value_00_guess;
    PrefixNode_guess* next_04_guess;
    PrefixNode_guess* prev_08_guess;
};

// A prefix list at +0x4 with its own cursor.
struct PrefixList_guess {
    int field_00_guess;
    PrefixNode_guess* head_04_guess;
    PrefixNode_guess* tail_08_guess;
    PrefixNode_guess* cur_0c_guess;
    PrefixNode_guess* next_10_guess;
    PrefixNode_guess* prev_14_guess;
    LoginStrNode_guess** First_guess() {
        cur_0c_guess = head_04_guess;
        prev_14_guess = 0;
        next_10_guess = cur_0c_guess ? cur_0c_guess->next_04_guess : 0;
        return cur_0c_guess ? &cur_0c_guess->value_00_guess : 0;
    }
    LoginStrNode_guess** Next_guess() {
        LoginStrNode_guess** result_guess = 0;
        if (cur_0c_guess) {
            if (cur_0c_guess->next_04_guess) {
                result_guess = &cur_0c_guess->next_04_guess->value_00_guess;
            }
            prev_14_guess = cur_0c_guess;
            cur_0c_guess = cur_0c_guess->next_04_guess;
            next_10_guess = cur_0c_guess ? cur_0c_guess->next_04_guess : 0;
        } else if (next_10_guess) {
            result_guess = &next_10_guess->value_00_guess;
            cur_0c_guess = next_10_guess;
            prev_14_guess = cur_0c_guess->prev_08_guess;
            next_10_guess = cur_0c_guess->next_04_guess;
        }
        return result_guess;
    }
    bool StripPrefix_guess(PrefixStr_guess& text_guess);
};

// Removes the first listed prefix the text starts with (any case), then leading spaces.
// FUNCTION: TITANIUM_EQMAIN 0x100193A0
// Removes a known prefix from the text (case-insensitively) and reports whether one matched.
bool PrefixList_guess::StripPrefix_guess(PrefixStr_guess& text_guess) {
    for (LoginStrNode_guess** p_guess = First_guess(); p_guess != 0; p_guess = Next_guess()) {
        LoginStrNode_guess* item_guess = *p_guess;
        if (item_guess != 0 && text_guess.CompareN_guess(item_guess->text_00_guess, item_guess->value_04_guess, true) == 0) {
            text_guess = text_guess.Right_guess(text_guess.Length_guess() - item_guess->value_04_guess);
            text_guess.TrimLeft_guess(' ');
            return true;
        }
    }
    return false;
}

// A text record of the login pool: its key string at +0, the id at +4, a word at +8, the key
// length at +0xC, and the two display strings at +0x10 and +0x14.
struct PoolEntry_guess {
    CXStr name_guess;   // 0x00
    int id_guess;       // 0x04
    int field08_guess;  // 0x08
    int field0c_guess;  // 0x0C
    CXStr second_guess; // 0x10
    CXStr third_guess;  // 0x14
};

// A chain node of the pool table: the record at +0, its hash at +4, the next node at +8.
struct PoolNode_guess {
    PoolEntry_guess* entry_guess;
    unsigned int hash_guess;
    PoolNode_guess* next_guess;
};

// Bucket table: the bucket array at +0, the bucket count at +4.
struct PoolTable_guess {
    PoolNode_guess** buckets_guess;
    int bucket_count_guess;
    int count_guess;
    int used_guess;
    PoolNode_guess* First_guess() {
        for (int i_guess = 0; i_guess < bucket_count_guess; ++i_guess) {
            PoolNode_guess* node_guess = buckets_guess[i_guess];
            if (node_guess != 0) {
                return node_guess;
            }
        }
        return 0;
    }
    PoolNode_guess* Next_guess(PoolNode_guess* node_guess) {
        int i_guess = node_guess->hash_guess % bucket_count_guess;
        node_guess = node_guess->next_guess;
        if (node_guess == 0) {
            for (++i_guess; i_guess < bucket_count_guess; ++i_guess) {
                node_guess = buckets_guess[i_guess];
                if (node_guess != 0) {
                    return node_guess;
                }
            }
            return 0;
        }
        return node_guess;
    }
};

// The login text pool: its record table sits at +0x2C.
struct LoginPool_guess {
    char pad00_guess[0x2C];
    PoolTable_guess table_2c_guess;
    PoolEntry_guess* Find_guess(CXStr& name_guess);
};

// Builds the news title and path from a language suffix; true when the file was found.
bool __cdecl NewsFile_guess(CXStr* title_guess, CXStr* path_guess, CXStr suffix_guess);

// Finds the record whose key is the news path for the current suffix. On a match the text loses
// that key and its leading spaces; the record's key length is at +0xC.
// FUNCTION: TITANIUM_EQMAIN 0x100194D0
// Finds the news entry matching the name, stripping the matched key from the name before returning it.
PoolEntry_guess* LoginPool_guess::Find_guess(CXStr& name_guess)
{
    CXStr title_guess(name_guess);
    CXStr path_guess;
    if (!NewsFile_guess(&title_guess, &path_guess, EQ_ARRAY(char, 0x100B835C))) {
        path_guess = title_guess;
    }
    PoolNode_guess* node_guess = table_2c_guess.First_guess();
    while (node_guess != 0) {
        PoolEntry_guess* entry_guess = node_guess->entry_guess;
        node_guess = table_2c_guess.Next_guess(node_guess);
        if (entry_guess != 0 &&
            ((CXStrCompare_guess&)path_guess).Compare_guess(*(CXStr*)entry_guess, 1) == 0) {
            name_guess = ((PrefixStr_guess&)name_guess).Right_guess(
                ((PrefixStr_guess&)name_guess).Length_guess() - entry_guess->field0c_guess);
            ((PrefixStr_guess&)name_guess).TrimLeft_guess(' ');
            return entry_guess;
        }
    }
    return 0;
}

// Six zeroed ints at +0x2C..+0x40 (a subobject: the constructor zeroes them all). Its destructor is 0x1000C7D0.
struct Block2C_guess {
    int value_00_guess;    // +0x2C
    int value_04_guess;    // +0x30
    int value_08_guess;    // +0x34
    int value_0c_guess;    // +0x38
    int value_10_guess;    // +0x3C
    int value_14_guess;    // +0x40
    Block2C_guess() {
        value_00_guess = 0;
        value_04_guess = 0;
        value_08_guess = 0;
        value_0c_guess = 0;
        value_10_guess = 0;
        value_14_guess = 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C7D0 Block2C_guess::~Block2C_guess
    ~Block2C_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BB028 ??_7Vt100BB028_guess@@6B@
struct Vt100BB028_guess : Vt100BACC0_guess {
    virtual ~Vt100BB028_guess();
    Vt100BB028_guess(int offset_guess);
    Vt100BB028_guess* Delete_guess(unsigned char flags_guess);
    int pad_20_guess;
    int pad_24_guess;
    int value_28_guess;
    Block2C_guess block_2c_guess;
    CXStr text_44_guess;
};

// Constructor: encoder base with the offset, then the class vtable, the block zeroed (member init), the int at +0x28 zeroed and the short at +4 set to 0x10.
// FUNCTION: TITANIUM_EQMAIN 0x1001FE60
// Constructor for the kind-0x10 string record; zeroes its value and sets the type tag.
Vt100BB028_guess::Vt100BB028_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    value_28_guess = 0;
    field_00_guess = 0x10;
}

// Empty body: the string at +0x44 is released, then the list at +0x2C, then the base destructor runs.
// FUNCTION: TITANIUM_EQMAIN 0x1001FEA0
// Empty destructor for the kind-0x10 string record; no extra cleanup.
Vt100BB028_guess::~Vt100BB028_guess() {
}

// Six zeroed ints at +0x24..+0x38, after the encoder's 0x20 bytes and the int at +0x20; destroying
// the block empties the list it holds (0x10002890).
struct Block24_guess {
    int value_00_guess;    // +0x24
    int value_04_guess;    // +0x28
    int value_08_guess;    // +0x2C
    int value_0c_guess;    // +0x30
    int value_10_guess;    // +0x34
    int value_14_guess;    // +0x38
    Block24_guess() {
        value_00_guess = 0;
        value_04_guess = 0;
        value_08_guess = 0;
        value_0c_guess = 0;
        value_10_guess = 0;
        value_14_guess = 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10002890 Block24_guess::~Block24_guess
    ~Block24_guess();
};

// Six zeroed ints at +0x24..+0x38, the list header as Block24_guess but with the plain list's
// destructor (0x1000C820).
struct List24_guess {
    int value_00_guess;    // +0x24
    int value_04_guess;    // +0x28
    int value_08_guess;    // +0x2C
    int value_0c_guess;    // +0x30
    int value_10_guess;    // +0x34
    int value_14_guess;    // +0x38
    List24_guess() {
        value_00_guess = 0;
        value_04_guess = 0;
        value_08_guess = 0;
        value_0c_guess = 0;
        value_10_guess = 0;
        value_14_guess = 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C820 List24_guess::~List24_guess
    ~List24_guess();
};

// Encoder subclass with its own vtable: an int at +0x20 and the zeroed block at +0x24 follow the encoder's 0x20 bytes.
// EXTERNAL: TITANIUM_EQMAIN 0x100BB03C ??_7Vt100BB03C_guess@@6B@
struct Vt100BB03C_guess : Vt100BACC0_guess {
    virtual ~Vt100BB03C_guess();
    Vt100BB03C_guess(int offset_guess);
    Vt100BB03C_guess* Delete_guess(unsigned char flags_guess);
    int value_20_guess;
    List24_guess block_24_guess;
};

// Constructor: encoder base with the offset, then the block zeroed (member init), the int at +0x20 zeroed and the short at +4 set to 0x18.
// FUNCTION: TITANIUM_EQMAIN 0x1001FF20
Vt100BB03C_guess::Vt100BB03C_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    value_20_guess = 0;
    field_00_guess = 0x18;
}

// Destructor: stores the vtable, clears the list at +0x24 in the body and again as the member is
// destroyed, then chains to the encoder's destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001FF60
// Destructor for the kind-0x18 record; releases the six-field block at +0x24.
Vt100BB03C_guess::~Vt100BB03C_guess() {
    block_24_guess.~List24_guess();
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BB050 ??_7Vt100BB050_guess@@6B@
struct Vt100BB050_guess : Vt100BACC0_guess {
    virtual ~Vt100BB050_guess();
    Vt100BB050_guess(int offset_guess);
    Vt100BB050_guess* Delete_guess(unsigned char flags_guess);
    int value_20_guess;
    List24_guess block_24_guess;
};

// Constructor: encoder base with the offset, then the block zeroed (member init), the int at +0x20 zeroed and the short at +4 set to 0x19.
// FUNCTION: TITANIUM_EQMAIN 0x1001FFD0
Vt100BB050_guess::Vt100BB050_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    value_20_guess = 0;
    field_00_guess = 0x19;
}

// Destructor: stores the vtable, clears the list at +0x24 in the body and again as the member is
// destroyed, then chains to the encoder's destructor.
// FUNCTION: TITANIUM_EQMAIN 0x10020010
// Destructor for the kind-0x19 record; releases the six-field block at +0x24.
Vt100BB050_guess::~Vt100BB050_guess() {
    block_24_guess.~List24_guess();
}

// Tail jump to 0x10017030 (in another object); ECX passes through unchanged.
struct Tail20380_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10017030 Tail20380_guess::Clear_guess
    void Clear_guess();
    void Run_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10020380
// Run hook that merely empties the object by calling its clear method.
void Tail20380_guess::Run_guess() {
    Clear_guess();
}

// Scalar deleting destructor of the class whose vtable is 0x100BB028.
// FUNCTION: TITANIUM_EQMAIN 0x10020390
Vt100BB028_guess* Vt100BB028_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BB028_guess::~Vt100BB028_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Scalar deleting destructor (vtable 0x100BB050 slot 0; the destructor 0x10020010 empties the list at +0x24).
// FUNCTION: TITANIUM_EQMAIN 0x100203D0
Vt100BB050_guess* Vt100BB050_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BB050_guess::~Vt100BB050_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// The out-of-line unshare of a CXStr (0x10044DA0).
struct CXStrUnshare_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044DA0 CXStrUnshare_guess::Unshare_guess
    void Unshare_guess();
};

// Hash of a CXStr's characters, unsharing the string first when the flag is set. The count is the rep's +4.
// FUNCTION: TITANIUM_EQMAIN 0x100207B0
// Computes the string's 31-based hash, optionally unsharing its buffer first.
int __cdecl HashCXStrUnshare_guess(CXStr* text_guess, bool unshare_guess)
{
    int hash_guess = 0;
    if (text_guess != 0) {
        if (unshare_guess) {
            ((CXStrUnshare_guess*)text_guess)->Unshare_guess();
        }
        int len_guess = text_guess->Ptr ? text_guess->Ptr->alloc : 0;
        for (int i_guess = 0; i_guess < len_guess; i_guess++) {
            hash_guess = hash_guess * 31 + ((CXStrChar_guess*)text_guess)->GetChar_guess(i_guess);
        }
    }
    return hash_guess;
}

// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format_guess
void Format_guess(CXStr* out_guess, const char* format_guess, ...);

// "MM/DD/YYYY hh:mm:ss " for a time (-1: now), 12-hour clock unless the flag is set.
// FUNCTION: TITANIUM_EQMAIN 0x10020810
// Formats a timestamp (or the current time) as a date and time string, 12- or 24-hour style.
CXStr __cdecl FormatTime_guess(__int64 when_guess, bool hours24_guess)
{
    time_t t_guess;
    if (when_guess == -1) {
        time(&t_guess);
    } else {
        t_guess = (time_t)when_guess;
    }
    tm* lt_guess = localtime(&t_guess);
    if (!hours24_guess) {
        if (lt_guess->tm_hour == 0) {
            lt_guess->tm_hour = 12;
        } else if (lt_guess->tm_hour > 12) {
            lt_guess->tm_hour -= 12;
        }
    }
    CXStr text_guess;
    // Same call both ways: the optimizer merges them and keeps an orphan flag test, as the original does.
    if (hours24_guess) {
        Format_guess(&text_guess, "%.2d/%.2d/%.4d %.2d:%.2d:%.2d ", lt_guess->tm_mon + 1, lt_guess->tm_mday,
                     lt_guess->tm_year + 1900, lt_guess->tm_hour, lt_guess->tm_min, lt_guess->tm_sec);
    } else {
        Format_guess(&text_guess, "%.2d/%.2d/%.4d %.2d:%.2d:%.2d ", lt_guess->tm_mon + 1, lt_guess->tm_mday,
                     lt_guess->tm_year + 1900, lt_guess->tm_hour, lt_guess->tm_min, lt_guess->tm_sec);
    }
    return text_guess;
}

#define g_expandAbort_guess EQ_GLOBAL(int, 0x102E1D70)
#define g_grammar_guess EQ_GLOBAL(GrammarRules_guess, 0x102E1D38)

// Expands %T<n>, %R<kind>(...), %%, %#<id> and %<n> in `text` into `out`; string ids recurse up to 10 deep.
// FUNCTION: TITANIUM_EQMAIN 0x10020920
// Expands a localized string template, substituting %T/%R/%#/numbered arguments and grammar results.
char* __cdecl ExpandString_guess(StringTable* table_guess, int kind_guess, char* out_guess, char* format_guess,
    char** args_guess, int selfId_guess, int depth_guess)
{
    char expanded_guess[3096];
    char applied_guess[2048];
    char num_guess[8];
    char* text_guess = format_guess;
    char* p_guess = out_guess;
    if (depth_guess == 0) {
        g_expandAbort_guess = 0;
    }
    depth_guess++;
    if (depth_guess > 10) {
        g_expandAbort_guess = 1;
        sprintf(out_guess, "");
        return out_guess;
    }
    while (*text_guess != '\0') {
        if (*text_guess != '%') {
            *p_guess = *text_guess;
            text_guess++;
            p_guess++;
        } else {
        memset(expanded_guess, 0, sizeof(expanded_guess));
        text_guess++;
        if (*text_guess == 'T' && args_guess != 0) {
            text_guess++;
            int n_guess = *text_guess - '0';
            text_guess++;
            if (n_guess > 0 && n_guess < 10 && args_guess[n_guess - 1] != 0) {
                char* arg_guess = args_guess[n_guess - 1];
                char* src_guess;
                if (*arg_guess != '\0') {
                    int id_guess = atoi(arg_guess);
                    if (id_guess == selfId_guess) {
                        g_expandAbort_guess = 1;
                        return out_guess;
                    }
                    char* str_guess = table_guess->getString(id_guess, 0);
                    if (str_guess != 0) {
                        ExpandString_guess(table_guess, kind_guess, expanded_guess, str_guess, args_guess, id_guess, depth_guess);
                        if (g_expandAbort_guess != 0) {
                            sprintf(out_guess, "");
                            return out_guess;
                        }
                        src_guess = expanded_guess;
                    } else {
                        src_guess = "";
                    }
                } else {
                    src_guess = "";
                }
                strcpy(p_guess, src_guess);
                p_guess += strlen(src_guess);
            } else {
                *p_guess++ = '%';
                *p_guess++ = 'T';
                text_guess--;
            }
        } else if (*text_guess == 'R') {
            text_guess++;
            memset(num_guess, 0, sizeof(num_guess));
            unsigned int i_guess = 0;
            if (isdigit(*text_guess)) {
                for (; isdigit(*text_guess) && i_guess < 8; i_guess++, text_guess++) {
                    num_guess[i_guess] = *text_guess;
                }
                int sub_guess = atoi(num_guess);
                ExpandString_guess(table_guess, kind_guess, expanded_guess, text_guess, args_guess, -1, depth_guess);
                if (g_expandAbort_guess != 0) {
                    sprintf(out_guess, "");
                    return out_guess;
                }
                text_guess = g_grammar_guess.Apply_guess(table_guess, kind_guess, sub_guess, applied_guess, expanded_guess);
                strcpy(p_guess, applied_guess);
                p_guess += strlen(applied_guess);
            } else {
                *p_guess++ = '%';
                *p_guess++ = 'R';
            }
        } else if (*text_guess == '%') {
            strcpy(p_guess, "%");
            p_guess++;
            text_guess++;
        } else if (*text_guess == '#') {
            text_guess++;
            memset(num_guess, 0, sizeof(num_guess));
            unsigned int i_guess;
            for (i_guess = 0; isdigit(*text_guess) && i_guess < 8; i_guess++, text_guess++) {
                num_guess[i_guess] = *text_guess;
            }
            if (strlen(num_guess) != 0) {
                int id_guess = atoi(num_guess);
                if (id_guess == selfId_guess) {
                    g_expandAbort_guess = 1;
                    return out_guess;
                }
                char* src_guess;
                char* str_guess = table_guess->getString(id_guess, 0);
                if (str_guess != 0) {
                    ExpandString_guess(table_guess, kind_guess, expanded_guess, str_guess, args_guess, id_guess, depth_guess);
                    if (g_expandAbort_guess != 0) {
                        sprintf(out_guess, "");
                        return out_guess;
                    }
                    src_guess = expanded_guess;
                } else {
                    src_guess = "";
                }
                strcpy(p_guess, src_guess);
                p_guess += strlen(src_guess);
            } else {
                *p_guess++ = '%';
                *p_guess++ = '#';
            }
        } else if (args_guess != 0 && *text_guess > '/' && *text_guess < ':') {
            char* start_guess = text_guess;
            while (isdigit(*text_guess)) {
                text_guess++;
            }
            char save_guess = *text_guess;
            *text_guess = '\0';
            int id_guess = atoi(start_guess);
            *text_guess = save_guess;
            char* arg_guess = args_guess[id_guess - 1];
            if (arg_guess != 0) {
                if (id_guess == selfId_guess) {
                    g_expandAbort_guess = 1;
                    return out_guess;
                }
                ExpandString_guess(table_guess, kind_guess, expanded_guess, arg_guess, args_guess, id_guess, depth_guess);
                if (g_expandAbort_guess != 0) {
                    sprintf(out_guess, "");
                    return out_guess;
                }
                strcpy(p_guess, expanded_guess);
                p_guess += strlen(expanded_guess);
            }
        } else {
            *p_guess++ = '%';
        }
        }
    }
    *p_guess = '\0';
    return out_guess;
}

// Formats string `id` with its grammar arguments: get the format text, expand it with the 9 values.
// The callers here were compiled against the external `void` declaration above, so the body is under
// its own name; both bind to this address.
// FUNCTION: TITANIUM_EQMAIN 0x10020FD0 GrammarErrorBody_guess
// Expands the grammar error message with the given id using the nine supplied arguments.
char* __cdecl GrammarErrorBody_guess(StringTable* table_guess, int kind_guess, char* out_guess, int id_guess,
    char* a_guess, char* b_guess, int c_guess, int d_guess, int e_guess, int f_guess, int g_guess, int h_guess,
    int i_guess)
{
    char* args_guess[9];
    args_guess[0] = a_guess;
    args_guess[1] = b_guess;
    args_guess[2] = (char*)c_guess;
    args_guess[3] = (char*)d_guess;
    args_guess[4] = (char*)e_guess;
    args_guess[5] = (char*)f_guess;
    args_guess[6] = (char*)g_guess;
    args_guess[7] = (char*)h_guess;
    args_guess[8] = (char*)i_guess;
    ExpandString_guess(table_guess, kind_guess, out_guess, table_guess->getString(id_guess, 0), args_guess, -1, 0);
    return out_guess;
}

// Formats string `id` with the `count` variadic name arguments; the array starts cleared and is
// passed to the expander at depth 0. Returns `out`.
// FUNCTION: TITANIUM_EQMAIN 0x10021060
// Expands the string with the given id, taking count variadic arguments as its substitutions.
char* __cdecl FormatText_guess(StringTable* table_guess, int kind_guess, char* out_guess, int id_guess,
    int count_guess, ...)
{
    char* args_guess[0x100];
    va_list list_guess;
    int i_guess = 0;
    memset(args_guess, 0, 0x100);
    va_start(list_guess, count_guess);
    for (; i_guess < count_guess && i_guess < 0x100; i_guess++) {
        args_guess[i_guess] = va_arg(list_guess, char*);
    }
    ExpandString_guess(table_guess, kind_guess, out_guess, table_guess->getString(id_guess, 0), args_guess, -1, 0);
    return out_guess;
}

// Releases the string's representation and clears the handle.
// FUNCTION: TITANIUM_EQMAIN 0x10019380
// Frees the string's shared text representation and resets it to null.
void CXStrClear_guess::Clear_guess() {
    if (Ptr != 0) {
        FreeRep(Ptr);
    }
    Ptr = 0;
}

// A value kept by id: its id at +0x8.
struct IdValue_guess {
    unsigned char pad_00_guess[8];
    unsigned int id_08_guess;
};

// Chain node of an id table: the value at +0, its key at +4, the next node at +8.
struct IdNode_guess {
    IdValue_guess* value_guess;
    unsigned int key_guess;
    IdNode_guess* next_guess;

    // The next node after this one with the given key, or 0.
    IdNode_guess* FindNext_guess(unsigned int key2_guess) {
        for (IdNode_guess* node_guess = next_guess; node_guess != 0; node_guess = node_guess->next_guess) {
            if (node_guess->key_guess == key2_guess) {
                return node_guess;
            }
        }
        return 0;
    }
};

// Bucket array at +0x1C, bucket count at +0x20.
struct IdTable_guess {
    unsigned char pad_00_guess[0x1c];
    IdNode_guess** buckets_guess;
    unsigned int count_guess;

    IdValue_guess* Find_guess(unsigned int id_guess);
};

// The value stored under `id` whose own id is `id`, or 0.
// FUNCTION: TITANIUM_EQMAIN 0x100196B0
// Looks up a numeric id in the id hash table, returning the matching value or null.
IdValue_guess* IdTable_guess::Find_guess(unsigned int id_guess)
{
    for (IdNode_guess* node_guess = buckets_guess[id_guess % count_guess]; node_guess != 0;
         node_guess = node_guess->next_guess) {
        if (node_guess->key_guess == id_guess) {
            IdNode_guess* cur_guess = node_guess;
            do {
                IdValue_guess* value_guess = cur_guess->value_guess;
                if (value_guess != 0 && value_guess->id_08_guess == id_guess) {
                    return value_guess;
                }
                unsigned int key2_guess = cur_guess->key_guess;
                cur_guess = cur_guess->FindNext_guess(key2_guess);
            } while (cur_guess != 0);
            return 0;
        }
    }
    return 0;
}

// The empty string used when the login list has no first text.
#define g_emptyString_guess EQ_GLOBAL(CXStr, 0x102E1D30)

// A cached login text record: the text at +0, the id at +4, the count at +8, the text length at +0xC,
// and the two formatted strings at +0x10 and +0x14.
struct StrRange13_guess {
    CXStr text_00_guess;
    int id_04_guess;
    int count_08_guess;
    int length_0c_guess;
    CXStr second_10_guess;
    CXStr third_14_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100010B0 StrRange13_guess::StrRange13_guess
    StrRange13_guess(const CXStr& a_guess, const CXStr& b_guess, const CXStr& c_guess, int s_guess, int n_guess);
};

// Adds the text of `id`, the grammar message for `errorId` and the text of `textId` as a cached record.
// FUNCTION: TITANIUM_EQMAIN 0x10019710
// Creates and registers a text range from two string-table texts and a formatted message.
StrRange13_guess* Vt100BACD4_guess::AddText_guess(StringTable* table_guess, unsigned long id_guess,
    int errorId_guess, unsigned long textId_guess, int count_guess)
{
    char buffer_guess[2048];
    if (table_guess != 0) {
        bool found_guess = false;
        CXStr text_guess(table_guess->getString(id_guess, &found_guess));
        if (found_guess) {
            void** first_guess = list_04_guess.First_guess();
            LoginStrNode_guess* node_guess = first_guess != 0 ? (LoginStrNode_guess*)*first_guess : 0;
            CXStr* arg_guess = node_guess != 0 ? &node_guess->text_00_guess : &g_emptyString_guess;
            CXStr copy_guess(*arg_guess);
            CXStr msg_guess(GrammarError_guess(table_guess, g_word1d34_guess, buffer_guess, errorId_guess,
                (char*)copy_guess, 0, 0, 0, 0, 0, 0, 0, 0));
            CXStr text2_guess(table_guess->getString(textId_guess, &found_guess));
            StrRange13_guess* result_guess =
                new StrRange13_guess(text_guess, msg_guess, text2_guess, id_guess, count_guess);
            table_2c_guess.Insert_guess(result_guess, result_guess->id_04_guess);
            return result_guess;
        }
    }
    return 0;
}

// Mode 1 inverts one byte at base + offset; mode 2 DES-encodes the run up to *end (padded to 8 bytes).
// FUNCTION: TITANIUM_EQMAIN 0x10018C50
// Decodes a message payload before unpacking: byte inversion or DES decryption.
int Vt100BACC0_guess::Process_guess(int offset_guess, int* end_guess)
{
    if (offset_guess != 0 && mode_09_guess != 0) {
        unsigned char* data_guess = (unsigned char*)(g_base_guess + offset_guess);
        if (mode_09_guess == 1) {
            if (*end_guess - g_base_guess > 0) {
                *data_guess = ~*data_guess;
                return offset_guess;
            }
        } else if (mode_09_guess == 2) {
            memset(g_work_guess, 0, 2000000);
            memcpy(g_work_guess, data_guess, *end_guess - g_base_guess);
            int len_guess = *end_guess - g_base_guess;
            int rem_guess = len_guess % 8;
            if (rem_guess > 0) {
                len_guess += 8 - rem_guess;
            }
            DesGlobalKey0_guess((unsigned int)g_work_guess, (unsigned int)data_guess, len_guess);
        }
    }
    return offset_guess;
}

// The base zeroes its fields first; then the flag, 101, the text "", and the offset.
// FUNCTION: TITANIUM_EQMAIN 0x10018D00
// Initializes a message header with its payload offset, a default flag, fixed value 101 and empty text.
Vt100BACC0_guess::Vt100BACC0_guess(int offset_guess) {
    flag_14_guess = 1;
    field_18_guess = 101;
    text_1c_guess = "";
    field_04_guess = offset_guess;
}

// Destructor: stores its vtable, releases the string at +0x1C, then stores the base vtable.
// FUNCTION: TITANIUM_EQMAIN 0x10018D80
// Base message destructor; the common header owns no extra resources to release.
Vt100BACC0_guess::~Vt100BACC0_guess() {
}

// EXTERNAL: TITANIUM_EQMAIN 0x1008F840 Uncompress_guess
int __cdecl Uncompress_guess(unsigned char* dest_guess, unsigned int* destLen_guess, const char* source_guess,
    unsigned int sourceLen_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x1008F860 UncompressMore_guess
int __cdecl UncompressMore_guess(unsigned char* dest_guess, unsigned int* destLen_guess, const char* source_guess,
    unsigned int sourceLen_guess);

// Expands the packet after its prefix when the level at +0xC is 1; returns the new size.
// FUNCTION: TITANIUM_EQMAIN 0x10018E10
// Expands an assembled compressed message payload into the destination buffer.
// @early-stop: budget, structural ndiff=53, first-diff shape
int Vt100BACC0_guess::Finish_guess(char* dest_guess, int size_guess)
{
    int mode_guess = field_08_guess;
    if (mode_guess <= g_minLevel_guess) {
        mode_guess = g_minLevel_guess;
    }
    if (dest_guess == 0 || mode_guess == 0) {
        return size_guess;
    }
    if (mode_guess == 1) {
        unsigned int outLen_guess = 2000000;
        if (Uncompress_guess(g_work_guess, &outLen_guess, dest_guess + g_base_guess,
                size_guess - g_base_guess) != 0) {
            field_08_guess = 0;
            char* flag_guess = dest_guess + 6;
            if (flag_guess != 0) {
                *flag_guess = 0;
            }
            return size_guess;
        }
        memcpy(dest_guess + g_base_guess, g_work_guess, outLen_guess);
        return g_base_guess + outLen_guess;
    }
    return size_guess;
}

// Reads the packet's mode from byte 6 and decompresses it when it is 1; returns the data buffer.
// FUNCTION: TITANIUM_EQMAIN 0x10018EC0
// Inspects the message compression byte and expands compressed incoming payloads.
// @early-stop: budget, diff ndiff=6, first-diff shape
int Vt100BACC0_guess::ParseHeader_guess(const char* buf_guess, int* end_guess)
{
    if (buf_guess != 0) {
        char mode_guess = 0;
        if (buf_guess + 6 != 0) {
            mode_guess = buf_guess[6];
        }
        field_08_guess = mode_guess;
        if (mode_guess != 0) {
            if (mode_guess == 1) {
                int total_guess = *end_guess;
                memcpy(g_work_guess, buf_guess, g_base_guess);
                unsigned int outLen_guess = 2000000;
                if (UncompressMore_guess(g_work_guess + g_base_guess, &outLen_guess,
                        buf_guess + g_base_guess, total_guess - g_base_guess) == 0) {
                    *end_guess = outLen_guess;
                    return (int)g_work_guess;
                }
            }
        }
    }
    return (int)buf_guess;
}

// Scalar deleting destructor (vtable 0x100BACC0 slot 0; the destructor 0x10018D80 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x10018F50
// Destroys the common message object and frees it when the delete flag is set.
Vt100BACC0_guess* Vt100BACC0_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BACC0_guess::~Vt100BACC0_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Reads the common encoder fields from buf, then the rest through vtable slot 3;
// returns the bytes read, or 0 for a null buffer.
// FUNCTION: TITANIUM_EQMAIN 0x10018F70
// Unpacks a message's full header, flag, numeric id, text and trailing subclass payload.
// @early-stop: budget, diff ndiff=8, first-diff shape
int Vt100BACC0Unpack_guess::Unpack_guess(const char* buf_guess, int size_guess)
{
    int offset_guess = 0;
    if (buf_guess != 0) {
        int header_guess = ParseHeader_guess(buf_guess, &size_guess);
        const char* p_guess = (const char*)Process_guess(header_guess, &size_guess);
        int extra0_guess;
        if (p_guess != 0) {
            field_00_guess = *(const short*)p_guess;
            extra0_guess = 2;
        } else {
            extra0_guess = 0;
        }
        const int* value_guess = (const int*)(p_guess + extra0_guess);
        int extra_guess;
        if (value_guess != 0) {
            field_04_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        offset_guess = extra_guess + extra0_guess;
        const char* byte_guess = p_guess + offset_guess;
        if (byte_guess != 0) {
            field_08_guess = *(unsigned char*)byte_guess;
            extra_guess = 1;
        } else {
            extra_guess = 0;
        }
        offset_guess += extra_guess;
        byte_guess = p_guess + offset_guess;
        if (byte_guess != 0) {
            mode_09_guess = *(unsigned char*)byte_guess;
            extra_guess = 1;
        } else {
            extra_guess = 0;
        }
        offset_guess += extra_guess;
        value_guess = (const int*)(p_guess + offset_guess);
        if (value_guess != 0) {
            field_0c_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        offset_guess += extra_guess;
        byte_guess = p_guess + offset_guess;
        if (byte_guess != 0) {
            flag_14_guess = *byte_guess != '\0';
            extra_guess = 1;
        } else {
            extra_guess = 0;
        }
        offset_guess += extra_guess;
        value_guess = (const int*)(p_guess + offset_guess);
        if (value_guess != 0) {
            field_18_guess = *value_guess;
            extra_guess = 4;
        } else {
            extra_guess = 0;
        }
        offset_guess += extra_guess;
        offset_guess += AssignString_guess(p_guess + offset_guess, &text_1c_guess);
        offset_guess += Slot03_guess((char*)(p_guess + offset_guess), size_guess);
    }
    return offset_guess;
}

inline int AppendShort_guess(char* dest_guess, short value_guess) {
    if (dest_guess != 0) {
        *(short*)dest_guess = value_guess;
        return 2;
    }
    return 0;
}

inline int AppendInt_guess(char* dest_guess, int value_guess) {
    if (dest_guess != 0) {
        *(int*)dest_guess = value_guess;
        return 4;
    }
    return 0;
}

inline int AppendByte_guess(char* dest_guess, unsigned char value_guess) {
    if (dest_guess != 0) {
        *(unsigned char*)dest_guess = value_guess;
        return 1;
    }
    return 0;
}

inline int AppendBool_guess(char* dest_guess, bool value_guess) {
    if (dest_guess != 0) {
        *(bool*)dest_guess = value_guess;
        return 1;
    }
    return 0;
}

// Packs the two version bytes, the short, the ints, the string at +0x1C and then the payload through slot 4;
// the range is processed and finished. Returns the finished size, or 0 without a destination.
// FUNCTION: TITANIUM_EQMAIN 0x10019070
// Serializes the extended text message, including its string and subclass payload, for sending.
// @early-stop: budget, diff ndiff=8, first-diff shape
int Vt100BACC0_guess::Slot02_guess(char* dest_guess, int arg_guess)
{
    int size_guess = 0;
    if (dest_guess != 0) {
        unsigned char level_guess = field_08_guess;
        if ((int)level_guess <= g_minLevel_guess) {
            level_guess = (unsigned char)g_minLevel_guess;
        }
        int mode_guess = g_forcedMode_guess;
        if (g_forcedMode_guess < (int)mode_09_guess) {
            mode_guess = mode_09_guess;
        }
        size_guess = AppendShort_guess(dest_guess, field_00_guess);
        size_guess += AppendInt_guess(dest_guess + size_guess, field_04_guess);
        size_guess += AppendByte_guess(dest_guess + size_guess, level_guess);
        size_guess += AppendByte_guess(dest_guess + size_guess, (unsigned char)mode_guess);
        size_guess += AppendInt_guess(dest_guess + size_guess, field_0c_guess);
        size_guess += AppendBool_guess(dest_guess + size_guess, flag_14_guess != 0);
        size_guess += AppendInt_guess(dest_guess + size_guess, field_18_guess);
        size_guess += PutString_guess(dest_guess + size_guess, text_1c_guess);
        size_guess += Slot04_guess(dest_guess + size_guess, arg_guess);
        size_guess = Finish_guess(dest_guess, ProcessRange_guess((int)dest_guess, size_guess));
    }
    return size_guess;
}

// Read helpers for Unpack_guess: each reads its field at p into dst and returns the bytes taken (0 if p is null).
inline int TakeShort_guess(const char* p_guess, short* dst_guess) {
    if (p_guess != 0) {
        *dst_guess = *(short*)p_guess;
        return 2;
    }
    return 0;
}

inline int TakeInt_guess(const char* p_guess, int* dst_guess) {
    if (p_guess != 0) {
        *dst_guess = *(int*)p_guess;
        return 4;
    }
    return 0;
}

inline int TakeByte_guess(const char* p_guess, unsigned char* dst_guess) {
    if (p_guess != 0) {
        *dst_guess = *(unsigned char*)p_guess;
        return 1;
    }
    return 0;
}

// Reads the fixed fields (short, int, byte, byte, int) from the processed buffer, then the rest through slot 3.
// FUNCTION: TITANIUM_EQMAIN 0x10019180
// Unpacks the compact message header and delegates the remaining bytes to the subclass reader.
// @early-stop: budget, diff ndiff=3, first-diff shape
int Vt100BACC0_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int offset_guess = 0;
    if (buf_guess != 0) {
        int pos_guess = ParseHeader_guess(buf_guess, &size_guess);
        char* data_guess = (char*)Process_guess(pos_guess, &size_guess);
        int short_guess = TakeShort_guess(data_guess, &field_00_guess);
        offset_guess = short_guess + TakeInt_guess(data_guess + short_guess, &field_04_guess);
        offset_guess += TakeByte_guess(data_guess + offset_guess, &field_08_guess);
        offset_guess += TakeByte_guess(data_guess + offset_guess, &mode_09_guess);
        offset_guess += TakeInt_guess(data_guess + offset_guess, &field_0c_guess);
        offset_guess += Slot03_guess(data_guess + offset_guess, size_guess);
    }
    return offset_guess;
}

// Packs the fixed header (type word, value, two mode bytes, value), then the payload through slot 4;
// the range is processed and finished. Returns the finished size, or 0 without a destination.
// FUNCTION: TITANIUM_EQMAIN 0x10019240
// Packs the compact message header and subclass payload, omitting the optional text fields.
int Vt100BACC0_guess::PackHeader_guess(char* dest_guess, int arg_guess)
{
    int size_guess = 0;
    if (dest_guess != 0) {
        unsigned char level_guess =
            field_08_guess > g_minLevel_guess ? field_08_guess : g_minLevel_guess;
        unsigned char mode_guess =
            mode_09_guess > g_forcedMode_guess ? mode_09_guess : g_forcedMode_guess;
        size_guess = AppendShort_guess(dest_guess, field_00_guess);
        size_guess += AppendInt_guess(dest_guess + size_guess, field_04_guess);
        size_guess += AppendByte_guess(dest_guess + size_guess, level_guess);
        size_guess += AppendByte_guess(dest_guess + size_guess, (unsigned char)mode_guess);
        size_guess += AppendInt_guess(dest_guess + size_guess, field_0c_guess);
        size_guess += Slot04_guess(dest_guess + size_guess, arg_guess);
        size_guess = Finish_guess(dest_guess, ProcessRange_guess((int)dest_guess, size_guess));
    }
    return size_guess;
}

// Encoder subclass with its own vtable: the encoder's constructor runs first, then the vtable and the short at +4.
// EXTERNAL: TITANIUM_EQMAIN 0x100BAED4 ??_7Vt100BAED4_guess@@6B@
struct Vt100BAED4_guess : Vt100BACC0_guess {
    virtual ~Vt100BAED4_guess();
    Vt100BAED4_guess(int offset_guess);
    Vt100BAED4_guess* Delete_guess(unsigned char flags_guess);
};

// Destructor: stores the class vtable, then chains to the encoder's destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001DE20
// Destructor for the type 0x1A message; the base message handles all cleanup.
Vt100BAED4_guess::~Vt100BAED4_guess() {
}

// Constructor: encoder base with the offset, then the class vtable and the short at +4 set to 0x1A.
// FUNCTION: TITANIUM_EQMAIN 0x1001DE00
// Constructs the message object for type 0x1A.
Vt100BAED4_guess::Vt100BAED4_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x1a;
}

// Destructor: stores the class vtable, then chains to the encoder's destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001DE50
// Destructor for the type 0x1B message; the base message handles all cleanup.
Vt100BAEE8_guess::~Vt100BAEE8_guess() {
}

// Constructor: encoder base with the offset, then the class vtable and the short at +4 set to 0x1B.
// FUNCTION: TITANIUM_EQMAIN 0x1001DE30
// Constructs the message object for type 0x1B.
Vt100BAEE8_guess::Vt100BAEE8_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x1b;
}

// Constructor: encoder base with the offset, then the class vtable and the short at +4 set to 0x1C.
// FUNCTION: TITANIUM_EQMAIN 0x1001DE70
// Constructs the message object for type 0x1C.
Vt100BAEFC_guess::Vt100BAEFC_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x1c;
}

// Destructor: stores the class vtable, then chains to the encoder's destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001DE90
// Destructor for the type 0x1C message; the base message handles all cleanup.
Vt100BAEFC_guess::~Vt100BAEFC_guess() {
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BAF60 ??_7Vt100BAF60_guess@@6B@
struct Vt100BAF60_guess : Vt100BACC0_guess {
    virtual ~Vt100BAF60_guess();
    Vt100BAF60_guess(int offset_guess);
    Vt100BAF60_guess* Delete_guess(unsigned char flags_guess);
};

// Constructor: encoder base with the offset, then the class vtable and the short at +4 set to 0x21.
// FUNCTION: TITANIUM_EQMAIN 0x1001E140
// Constructs the message object for type 0x21.
Vt100BAF60_guess::Vt100BAF60_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x21;
}

// Destructor: stores the class vtable, then chains to the encoder's destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001E160
// Destructor for the type 0x21 message; the base message handles all cleanup.
Vt100BAF60_guess::~Vt100BAF60_guess() {
}

// Scalar deleting destructor (vtable 0x100BAF60 slot 0; the destructor 0x1001E160 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F100
Vt100BAF60_guess* Vt100BAF60_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAF60_guess::~Vt100BAF60_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// The int at +0x24 (the constructor sets it to -1), between the CXStr members at +0x20 and +0x28.
struct Block20_guess {
    int value_04_guess;    // +0x24
};

// Encoder subclass with its own vtable: CXStr members at +0x20, +0x28, +0x2C, +0x30 and +0x34 (the int at +0x24
// is between them), and an int at +0x38. Direct members, so the destructor releases each string in its own state.
// EXTERNAL: TITANIUM_EQMAIN 0x100BAF74 ??_7Vt100BAF74_guess@@6B@
struct Vt100BAF74_guess : Vt100BACC0_guess {
    virtual ~Vt100BAF74_guess();
    Vt100BAF74_guess(int offset_guess);
    Vt100BAF74_guess* Delete_guess(unsigned char flags_guess);
    CXStr value_20_guess;
    Block20_guess block_20_guess;
    CXStr value_28_guess;
    CXStr value_2c_guess;
    CXStr value_30_guess;
    CXStr value_34_guess;
    int value_38_guess;
};

// Constructor: encoder base with the offset, then the class vtable, the block zeroed, the short at +4 set to 0x22,
// the block's second int set to -1 and the int at +0x38 set to 1.
// FUNCTION: TITANIUM_EQMAIN 0x1001E170
// Constructs the type 0x22 message with a -1 block value and an initial value of 1.
Vt100BAF74_guess::Vt100BAF74_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x22;
    block_20_guess.value_04_guess = -1;
    value_38_guess = 1;
}

// Destructor: the strings at +0x34 down to +0x20 are released, then the encoder's destructor runs.
// FUNCTION: TITANIUM_EQMAIN 0x1001E1B0
// Destructor for the type 0x22 message; the base message handles all cleanup.
Vt100BAF74_guess::~Vt100BAF74_guess() {
}

// Scalar deleting destructor (vtable 0x100BAF74 slot 0; the destructor 0x1001E1B0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F120
Vt100BAF74_guess* Vt100BAF74_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAF74_guess::~Vt100BAF74_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Encoder subclass with its own vtable: the zeroed pair of strings sits at +0x20 after the encoder's 0x20 bytes.
// EXTERNAL: TITANIUM_EQMAIN 0x100BAF88 ??_7Vt100BAF88_guess@@6B@
struct Vt100BAF88_guess : Vt100BACC0_guess {
    virtual ~Vt100BAF88_guess();
    Vt100BAF88_guess(int offset_guess);
    Vt100BAF88_guess* Delete_guess(unsigned char flags_guess);
    CXStr first_20_guess;
    CXStr second_24_guess;
};

// Constructor: encoder base with the offset, then the class vtable, the zeroed pair and the short at +4 set to 0x2D.
// FUNCTION: TITANIUM_EQMAIN 0x1001E3B0
// Constructs the message object for type 0x2D.
Vt100BAF88_guess::Vt100BAF88_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x2d;
}

// Destructor: stores the class vtable, releases the strings at +0x24 and +0x20, then the encoder's destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001E3E0
// Destructor for the type 0x2D message; the base message handles all cleanup.
Vt100BAF88_guess::~Vt100BAF88_guess() {
}

// Scalar deleting destructor (vtable 0x100BAF88 slot 0; the destructor 0x1001E3E0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F140
Vt100BAF88_guess* Vt100BAF88_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAF88_guess::~Vt100BAF88_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Encoder subclass with its own vtable: an int at +0x20 after the encoder's 0x20 bytes.
// EXTERNAL: TITANIUM_EQMAIN 0x100BAF9C ??_7Vt100BAF9C_guess@@6B@
struct Vt100BAF9C_guess : Vt100BACC0_guess {
    virtual ~Vt100BAF9C_guess();
    Vt100BAF9C_guess(int offset_guess);
    Vt100BAF9C_guess* Delete_guess(unsigned char flags_guess);
    CXStr value_20_guess;
};

// Constructor: encoder base with the offset, then the class vtable, the string at +0x20 zeroed and the short at +4 set to 0x23.
// FUNCTION: TITANIUM_EQMAIN 0x1001E4D0
// Constructs the message object for type 0x23.
Vt100BAF9C_guess::Vt100BAF9C_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x23;
}

// Destructor: stores the class vtable, releases the string at +0x20, then chains to the encoder's destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001E500
// Destructor for the type 0x23 message; the base message handles all cleanup.
Vt100BAF9C_guess::~Vt100BAF9C_guess() {
}

// Scalar deleting destructor (vtable 0x100BAF9C slot 0; the destructor 0x1001E500 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F160
// Deleting destructor for the login record that owns a CXStr value at +0x20.
Vt100BAF9C_guess* Vt100BAF9C_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAF9C_guess::~Vt100BAF9C_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Encoder subclass with its own vtable: the ints at +0x24 and +0x28 follow the encoder's 0x20 bytes.
// EXTERNAL: TITANIUM_EQMAIN 0x100BAFB0 ??_7Vt100BAFB0_guess@@6B@
struct Vt100BAFB0_guess : Vt100BACC0_guess {
    virtual ~Vt100BAFB0_guess();
    Vt100BAFB0_guess(int offset_guess);
    Vt100BAFB0_guess* Delete_guess(unsigned char flags_guess);
    int pad_20_guess;
    int value_24_guess;
    CXStr value_28_guess;
};

// Constructor: encoder base with the offset, then the class vtable, the string at +0x28 empty, the short at +4 set to 0x24 and the int at +0x24 set to -1.
// FUNCTION: TITANIUM_EQMAIN 0x1001E590
// Constructor for the login message record tagged 0x24, leaving its value unset (-1).
Vt100BAFB0_guess::Vt100BAFB0_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x24;
    value_24_guess = -1;
}

// Destructor: stores the class vtable, releases the string at +0x28, then the encoder's destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001E5C0
// Virtual destructor for the type-0x24 login record, contributing no cleanup of its own.
Vt100BAFB0_guess::~Vt100BAFB0_guess() {
}

// Scalar deleting destructor (vtable 0x100BAFB0 slot 0; the destructor 0x1001E5C0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F180
// Deleting destructor for the type-0x24 login record, which carries a CXStr value at +0x28.
Vt100BAFB0_guess* Vt100BAFB0_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAFB0_guess::~Vt100BAFB0_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Encoder subclass with its own vtable: an int at +0x20 after the encoder's 0x20 bytes.
// EXTERNAL: TITANIUM_EQMAIN 0x100BB000 ??_7Vt100BB000_guess@@6B@
struct Vt100BB000_guess : Vt100BACC0_guess {
    virtual ~Vt100BB000_guess();
    Vt100BB000_guess(int offset_guess);
    Vt100BB000_guess* Delete_guess(unsigned char flags_guess);
    int value_20_guess;
};

// Constructor: encoder base with the offset, then the class vtable, the short at +4 set to 0x2E, the int at +0x20 zeroed and the mode byte at +0xD set to 2.
// FUNCTION: TITANIUM_EQMAIN 0x1001EA90
// Constructor for the login message record tagged 0x2E, starting with value 0 and mode 2.
Vt100BB000_guess::Vt100BB000_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    field_00_guess = 0x2e;
    value_20_guess = 0;
    mode_09_guess = 2;
}

// Destructor: stores the class vtable, then chains to the encoder's destructor.
// FUNCTION: TITANIUM_EQMAIN 0x1001EAC0
// Virtual destructor for the type-0x2E login record; it performs no cleanup itself.
Vt100BB000_guess::~Vt100BB000_guess() {
}

// Scalar deleting destructor (vtable 0x100BB000 slot 0; the destructor 0x1001EAC0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F660
// Deleting destructor for the type-0x2E login record holding a single integer value.
Vt100BB000_guess* Vt100BB000_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BB000_guess::~Vt100BB000_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Encoder subclass with its own vtable: an int at +0x20 and the zeroed block at +0x24 follow the encoder's 0x20 bytes.
// EXTERNAL: TITANIUM_EQMAIN 0x100BB064 ??_7Vt100BB064_guess@@6B@
struct Vt100BB064_guess : Vt100BACC0_guess {
    virtual ~Vt100BB064_guess();
    Vt100BB064_guess(int offset_guess);
    Vt100BB064_guess* Delete_guess(unsigned char flags_guess);
    int value_20_guess;
    Block24_guess block_24_guess;
};

// Constructor: encoder base with the offset, then the block zeroed (member init), the int at +0x20 zeroed and the short at +4 set to 0x25.
// FUNCTION: TITANIUM_EQMAIN 0x10020080
// Constructor for the login message record tagged 0x25, zeroing its integer value.
Vt100BB064_guess::Vt100BB064_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    value_20_guess = 0;
    field_00_guess = 0x25;
}

// Destructor: stores the class vtable, destroys the block at +0x24, then the base destructor.
// FUNCTION: TITANIUM_EQMAIN 0x100200C0
// Virtual destructor for the type-0x25 login record; the embedded block is not freed here.
Vt100BB064_guess::~Vt100BB064_guess() {
}

// Scalar deleting destructor (vtable 0x100BB064 slot 0; the destructor 0x100200C0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x100203F0
// Deleting destructor for the type-0x25 login record that carries an embedded block at +0x24.
Vt100BB064_guess* Vt100BB064_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BB064_guess::~Vt100BB064_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// The list header at +0x24 of Vt100BB078_guess: six zeroed ints in EntryList_guess's layout. Destroying it clears the list.
struct ListHeader24_guess {
    int head_00_guess;
    int tail_04_guess;
    int pad_08_guess;
    int pad_0c_guess;
    int pad_10_guess;
    int count_14_guess;
    ListHeader24_guess() {
        head_00_guess = 0;
        tail_04_guess = 0;
        pad_08_guess = 0;
        pad_0c_guess = 0;
        pad_10_guess = 0;
        count_14_guess = 0;
    }
    ~ListHeader24_guess() {
        ((EntryList_guess*)this)->Clear_guess();
    }
};

// Encoder subclass with its own vtable: an int at +0x20 and the zeroed block at +0x24 follow the encoder's 0x20 bytes.
// EXTERNAL: TITANIUM_EQMAIN 0x100BB078 ??_7Vt100BB078_guess@@6B@
struct Vt100BB078_guess : Vt100BACC0_guess {
    virtual ~Vt100BB078_guess();
    Vt100BB078_guess(int offset_guess);
    Vt100BB078_guess* Delete_guess(unsigned char flags_guess);
    int value_20_guess;
    ListHeader24_guess block_24_guess;
};

// Constructor: encoder base with the offset, then the block zeroed (member init), the int at +0x20 zeroed and the short at +4 set to 0x26.
// FUNCTION: TITANIUM_EQMAIN 0x10020120
// Constructor for the list-bearing login record tagged 0x26, starting its value at zero.
Vt100BB078_guess::Vt100BB078_guess(int offset_guess) : Vt100BACC0_guess(offset_guess) {
    value_20_guess = 0;
    field_00_guess = 0x26;
}

// Destructor: stores the class vtable, destroys the block at +0x24, then the base destructor.
// FUNCTION: TITANIUM_EQMAIN 0x10020160
// Virtual destructor for the type-0x26 list-bearing login record; no cleanup in its body.
Vt100BB078_guess::~Vt100BB078_guess() {
}

// Scalar deleting destructor (vtable 0x100BB078 slot 0; the destructor 0x10020160 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x10020410
// Deleting destructor for the type-0x26 login record with a list header at +0x24.
Vt100BB078_guess* Vt100BB078_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BB078_guess::~Vt100BB078_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Scalar deleting destructor (vtable 0x100BAED4 slot 0; the destructor 0x1001DE20 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1001F020
// Deleting destructor for the fieldless login message variant derived from the common record base.
Vt100BAED4_guess* Vt100BAED4_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAED4_guess::~Vt100BAED4_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Returns the connection-state flag at +0x14 (true while connected).
// FUNCTION: TITANIUM_EQMAIN 0x10018DE0
// Returns the login state's +0x14 flag; callers use it to gate login notifications.
bool LoginState_guess::IsFlag14_guess() {
    return flag_14_guess;
}

// Scalar deleting destructor (vtable 0x100BACAC slot 0; the destructor 0x10018190 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x10018DF0
// Deleting destructor for the tagged base record carrying a type word and two flag bytes.
Vt100BAE20Base_guess* Vt100BAE20Base_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BAE20Base_guess::~Vt100BAE20Base_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x10022BC0 CompareLoginEntries_guess
int __cdecl CompareLoginEntries_guess(const void* a_guess, const void* b_guess);

// Forwards the code to the connection's slot 1 while the flag at +0x14 is set.
// FUNCTION: TITANIUM_EQMAIN 0x10022BA0
// Notifies the login target with a code, but only while the session's +0x14 flag is set.
void LoginState_guess::Notify_guess(int code_guess) {
    if (flag_14_guess) {
        target_04_guess->Slot01_guess(code_guess);
    }
}

// Sorts the 4-byte entries at +0xC8 with the comparator at 0x10022BC0.
// FUNCTION: TITANIUM_EQMAIN 0x10022C10
// Sorts the login state's cached key/value entries using its comparison routine.
void LoginState_guess::Sort_guess() {
    qsort(entries_c8_guess, count_cc_guess, 4, CompareLoginEntries_guess);
}

// Returns the dword at +0x10.
// FUNCTION: TITANIUM_EQMAIN 0x10022C30
// Returns how many cached string entries the login state currently holds.
int LoginState_guess::GetValue10_guess() {
    return value_10_guess;
}

// Finds text among the entries at +0xC, case-insensitively; returns its index or -1.
// FUNCTION: TITANIUM_EQMAIN 0x10022C40
// Searches the cached login strings case-insensitively and returns the match's index, or -1.
int LoginState_guess::FindString_guess(const char* text_guess) {
    int index_guess = 0;
    if (value_10_guess > 0) {
        do {
            if (_stricmp((char*)entries_0c_guess[index_guess], text_guess) == 0) {
                return index_guess;
            }
            index_guess++;
        } while (index_guess < value_10_guess);
    }
    return -1;
}

// Returns the element at +0xC for an in-range index, else null.
// FUNCTION: TITANIUM_EQMAIN 0x10022C80
// Returns the cached login string at the given index, or null if it is out of range.
void* LoginState_guess::GetEntry_guess(int index_guess) {
    if (index_guess < value_10_guess && index_guess >= 0) {
        return entries_0c_guess[index_guess];
    }
    return 0;
}

// Allocates and returns a copy of `text`.
// FUNCTION: TITANIUM_EQMAIN 0x10022CA0
// Makes a heap copy of a C string for storage in the login name cache.
char* CopyString_guess(const char* text_guess) {
    char* copy_guess = (char*)operator new(strlen(text_guess) + 1);
    strcpy(copy_guess, text_guess);
    return copy_guess;
}

// (Re)allocates a block of `requestedSize` bytes rounded up to `quantum`, with its size in an 8-byte
// header before the returned pointer. Size 0 frees it.
// FUNCTION: TITANIUM_EQMAIN 0x10022CE0
// Grows or frees a counted heap buffer, rounding its capacity up to the given quantum.
int* ResizeBuffer_guess(int* buffer, int requestedSize, int quantum) {
    int size = ((requestedSize + quantum - 1) / quantum) * quantum;
    if (size == 0) {
        if (buffer != 0) {
            free(buffer - 2);
        }
        return 0;
    }
    if (buffer == 0) {
        int* header_guess = (int*)malloc(size + 8);
        header_guess[0] = size;
        return header_guess + 2;
    }
    if (size != buffer[-2]) {
        int* header_guess = (int*)realloc(buffer - 2, size + 8);
        if (header_guess == 0) {
            return 0;
        }
        header_guess[0] = size;
        return header_guess + 2;
    }
    return buffer;
}

// An entry of the list at +0xC8: name, value, and whether the name starts with the prefix at +0x7C.
struct LoginEntry_guess {
    char name_00_guess[0x30];
    int value_30_guess;
    bool prefixed_34_guess;
};

// Sets the value of the named entry; a zero value removes it, an unknown name with a nonzero value is added.
// FUNCTION: TITANIUM_EQMAIN 0x100230A0
// Adds, updates or removes a named integer entry in the login state's cached table.
void LoginState_guess::SetEntry_guess(const char* name_guess, int value_guess) {
    for (int index_guess = 0; index_guess < count_cc_guess; index_guess++) {
        if (_stricmp((char*)entries_c8_guess[index_guess], name_guess) == 0) {
            ((LoginEntry_guess*)entries_c8_guess[index_guess])->value_30_guess = value_guess;
            strcpy(((LoginEntry_guess*)entries_c8_guess[index_guess])->name_00_guess, name_guess);
            if (value_guess == 0) {
                delete (LoginEntry_guess*)entries_c8_guess[index_guess];
                count_cc_guess--;
                memmove(&entries_c8_guess[index_guess], &entries_c8_guess[index_guess + 1],
                        (count_cc_guess - index_guess) * 4);
            }
            return;
        }
    }
    if (value_guess != 0) {
        entries_c8_guess = (void**)ResizeBuffer_guess((int*)entries_c8_guess, count_cc_guess * 4 + 4, 0x40);
        entries_c8_guess[count_cc_guess] = new LoginEntry_guess;
        strcpy(((LoginEntry_guess*)entries_c8_guess[count_cc_guess])->name_00_guess, name_guess);
        ((LoginEntry_guess*)entries_c8_guess[count_cc_guess])->value_30_guess = value_guess;
        ((LoginEntry_guess*)entries_c8_guess[count_cc_guess])->prefixed_34_guess =
            _strnicmp(name_guess, prefix_7c_guess, prefixLen_bc_guess) == 0;
        count_cc_guess++;
    }
}

// Time since a GetClockStamp_guess value, capped at INT_MAX.
inline int ClockElapsed_guess(__int64 stamp_guess) {
    __int64 diff_guess = GetClockStamp_guess() - stamp_guess;
    if (diff_guess > 0x7fffffff) {
        return 0x7fffffff;
    }
    return (int)diff_guess;
}

// Reply to the connection query: five values, the value at +0x14, six more values.
struct QueryResult_guess {
    int unknown_00_guess[5];
    int value_14_guess;
    int unknown_18_guess[6];
};

// Sends the login (type 1: a flag, three strings, a byte) once; every 5000 ms queries the connection
// and disconnects when the reply's value at +0x14 is over 30000. Then waits 500 ms.
// FUNCTION: TITANIUM_EQMAIN 0x100231F0
// Pumps the login connection: sends its one-time greeting, flushes backlog every 5 seconds and waits.
void LoginState_guess::GiveTime_guess() {
    QueryResult_guess result_guess;
    char buffer_guess[0x400];
    if (connection_18_guess != 0 && connection_18_guess->Get_guess() == 1) {
        if (flag_15_guess == 0) {
            flag_15_guess = 1;
            buffer_guess[0] = 1;
            buffer_guess[1] = value_16_guess;
            strcpy(buffer_guess + 2, string_1c_guess);
            char* cursor_guess = buffer_guess + 3 + strlen(string_1c_guess);
            strcpy(cursor_guess, string_4c_guess);
            unsigned int second_guess = strlen(string_4c_guess);
            char* last_guess = &cursor_guess[second_guess + 1];
            strcpy(last_guess, string_ac_guess);
            unsigned int third_guess = strlen(string_ac_guess);
            char* tail_guess = &last_guess[third_guess + 1];
            *tail_guess = value_17_guess;
            ((ConnectionState_guess*)connection_18_guess)->Append_guess(4, buffer_guess,
                (unsigned int)(tail_guess + 1 - buffer_guess));
        }
        if (ClockElapsed_guess(stamp_c0_guess) > 5000) {
            stamp_c0_guess = GetClockStamp_guess();
            connection_18_guess->Query_guess(4, &result_guess);
            if (result_guess.value_14_guess > 30000) {
                connection_18_guess->Flush_guess(0);
            }
        }
    }
    peer_08_guess->Wait_guess(500, 1);
}

// Reads one field of a delimited line into `output` (at most size - 1 chars) and moves `cursor` past the
// delimiter. Skips leading space; a leading quoted part is copied without its quotes and the rest of the
// field is appended; trailing space is trimmed. Returns the length.
// FUNCTION: TITANIUM_EQMAIN 0x10022D50
// Extracts one delimited field from a text line, honoring quotes and trimming whitespace.
int __cdecl ParseField_guess(char* output, int size, char** cursor, char delimiter) {
    char* start = output;
    char* dst = start;
    char* end = start + size - 1;
    char* p = *cursor;
    while (isspace(*p)) {
        ++p;
    }
    if (*p == '"') {
        ++p;
        char c = *p;
        if (c != '"') {
            do {
                if (c == 0) {
                    if (*p == '"') {
                        ++p;
                    }
                    break;
                }
                if (dst != end) {
                    *dst = c;
                    ++dst;
                }
                ++p;
                c = *p;
            } while (c != '"');
            if (c == '"') {
                ++p;
            }
        } else {
            ++p;
        }
    }
    char c = 0;
    while ((c = *p) != 0 && c != '\n' && c != '\r' && c != delimiter) {
        if (dst != end) {
            *dst = c;
            ++dst;
        }
        ++p;
    }
    *dst = 0;
    if (*p == delimiter) {
        ++p;
    }
    *cursor = p;
    while (dst > start && isspace(dst[-1])) {
        *--dst = 0;
    }
    return (int)dst - (int)start;
}

// A 4-byte value at +0x20 of an object whose class is not known yet.
struct Value20_guess {
    unsigned char pad_00_guess[0x20];
    int value_20_guess;
    void Set_guess(int value_guess);
};

// Stores the value at +0x20.
// FUNCTION: TITANIUM_EQMAIN 0x100225D0
// Stores the argument in the object's +0x20 integer value slot; a plain setter.
void Value20_guess::Set_guess(int value_guess) {
    value_20_guess = value_guess;
}

// Sentinel word that a failed walk returns the address of.
#define g_sentinel_guess EQ_GLOBAL(int, 0x102E1D74)

// A keyed entry: the key CXStr at +0, the value at +4.
struct KeyedEntry_guess {
    CXStr key_00_guess;
    int value_04_guess;
};

// Walk node: the entry at +0, the links at +4 and +8.
struct WalkNode_guess {
    KeyedEntry_guess* entry_00_guess;
    WalkNode_guess* link_04_guess;
    WalkNode_guess* link_08_guess;
};

// Walk cursor: the root at +4, the current node at +0xC, the next node at +0x10, the previous at +0x14.
struct WalkCursor_guess {
    unsigned char pad_00_guess[4];
    WalkNode_guess* root_04_guess;
    unsigned char pad_08_guess[4];
    WalkNode_guess* cur_0c_guess;
    WalkNode_guess* next_10_guess;
    WalkNode_guess* prev_14_guess;
    int* Find_guess(CXStr key_guess);
};

// Walks from the root for the first entry whose key matches; returns its value, or the sentinel.
// FUNCTION: TITANIUM_EQMAIN 0x10021150
// Looks up a string key in the walkable map and returns its value pointer, or the global sentinel.
int* WalkCursor_guess::Find_guess(CXStr key_guess)
{
    ((CXStrUnshare_guess*)&key_guess)->Unshare_guess();
    WalkNode_guess* node_guess = root_04_guess;
    cur_0c_guess = node_guess;
    prev_14_guess = 0;
    next_10_guess = node_guess != 0 ? node_guess->link_04_guess : 0;
    while (node_guess != 0) {
        KeyedEntry_guess* entry_guess = node_guess->entry_00_guess;
        if (entry_guess != 0 && ((CXStrOps_guess*)&key_guess)->Match_guess(entry_guess->key_00_guess)) {
            return &entry_guess->value_04_guess;
        }
        WalkNode_guess* step_guess = 0;
        if (cur_0c_guess != 0) {
            if (cur_0c_guess->link_04_guess != 0) {
                step_guess = cur_0c_guess->link_04_guess;
            }
            prev_14_guess = cur_0c_guess;
            cur_0c_guess = cur_0c_guess->link_04_guess;
            next_10_guess = cur_0c_guess != 0 ? cur_0c_guess->link_04_guess : 0;
        } else if (next_10_guess != 0) {
            cur_0c_guess = next_10_guess;
            prev_14_guess = next_10_guess->link_08_guess;
            WalkNode_guess* after_guess = next_10_guess->link_04_guess;
            step_guess = next_10_guess;
            next_10_guess = after_guess;
        }
        node_guess = step_guess;
    }
    return &g_sentinel_guess;
}

struct ListNode13_guess {
    int value_guess;              // +0x0
    ListNode13_guess* next_guess; // +0x4
    ListNode13_guess* prev_guess; // +0x8
};

struct List13_guess {
    unsigned char pad_00_guess[0x1c];
    ListNode13_guess* head_1c_guess; // +0x1c
    ListNode13_guess* tail_20_guess; // +0x20
    ListNode13_guess* prev_24_guess; // +0x24
    ListNode13_guess* next_28_guess; // +0x28
    ListNode13_guess* count_2c_guess; // +0x2c: the node returned last
    int First_guess();
    int Next_guess();
};

// Positions the iterator at the head and returns the head node's value.
// FUNCTION: TITANIUM_EQMAIN 0x10021270
// Begins a list traversal and returns the head node's integer value, or zero when empty.
int List13_guess::First_guess() {
    ListNode13_guess* node_guess = head_1c_guess;
    prev_24_guess = node_guess;
    count_2c_guess = 0;
    next_28_guess = node_guess ? node_guess->next_guess : 0;
    return node_guess ? node_guess->value_guess : 0;
}

// Advances the iterator and returns the next node's value, or 0 at the end.
// FUNCTION: TITANIUM_EQMAIN 0x100212A0
// Advances the traversal to the next node and returns its value, or zero at the end.
int List13_guess::Next_guess() {
    ListNode13_guess* node_guess = 0;
    if (prev_24_guess != 0) {
        if (prev_24_guess->next_guess != 0) {
            node_guess = prev_24_guess->next_guess;
        }
        count_2c_guess = prev_24_guess;
        prev_24_guess = prev_24_guess->next_guess;
        next_28_guess = prev_24_guess ? prev_24_guess->next_guess : 0;
    } else if (next_28_guess != 0) {
        prev_24_guess = next_28_guess;
        node_guess = prev_24_guess;
        count_2c_guess = prev_24_guess->prev_guess;
        next_28_guess = prev_24_guess->next_guess;
    }
    if (node_guess != 0) {
        return node_guess->value_guess;
    }
    return 0;
}

struct StrListNode_guess {
    CXStrOps_guess* value_guess;    // +0x0
    StrListNode_guess* next_guess;  // +0x4
    StrListNode_guess* prev_guess;  // +0x8
};

struct StrList_guess {
    unsigned char pad_00_guess[0x1c];
    StrListNode_guess* head_1c_guess;    // +0x1c
    StrListNode_guess* tail_20_guess;    // +0x20
    StrListNode_guess* cur_24_guess;     // +0x24
    StrListNode_guess* next_28_guess;    // +0x28
    StrListNode_guess* prev_2c_guess;    // +0x2c

    StrListNode_guess* FirstNode_guess() {
        StrListNode_guess* node_guess = head_1c_guess;
        cur_24_guess = node_guess;
        prev_2c_guess = 0;
        next_28_guess = node_guess ? node_guess->next_guess : 0;
        return node_guess;
    }
    StrListNode_guess* NextNode_guess() {
        StrListNode_guess* node_guess = 0;
        if (cur_24_guess != 0) {
            if (cur_24_guess->next_guess != 0) {
                node_guess = cur_24_guess->next_guess;
            }
            prev_2c_guess = cur_24_guess;
            cur_24_guess = cur_24_guess->next_guess;
            next_28_guess = cur_24_guess ? cur_24_guess->next_guess : 0;
        } else if (next_28_guess != 0) {
            cur_24_guess = next_28_guess;
            node_guess = cur_24_guess;
            prev_2c_guess = cur_24_guess->prev_guess;
            next_28_guess = cur_24_guess->next_guess;
        }
        return node_guess;
    }
    CXStrOps_guess* Find_guess(CXStr name_guess);
};

// The first value that matches the name, or 0.
// FUNCTION: TITANIUM_EQMAIN 0x10021300
// Finds the entry with the given name in the string list, returning null when none matches.
CXStrOps_guess* StrList_guess::Find_guess(CXStr name_guess) {
    ((CXStrUnshare_guess*)&name_guess)->Unshare_guess();
    StrListNode_guess* node_guess = FirstNode_guess();
    while (node_guess != 0) {
        CXStrOps_guess* value_guess = node_guess->value_guess;
        node_guess = NextNode_guess();
        if (value_guess != 0 && value_guess->Match_guess(name_guess)) {
            return value_guess;
        }
    }
    return 0;
}

struct ListNode14_guess {
    int value_guess;                // +0x0
    ListNode14_guess* next_guess;   // +0x4
};

struct List14_guess {
    ListNode14_guess* head_00_guess;    // +0x0
    unsigned char pad_04_guess[0x4];
    ListNode14_guess* current_08_guess; // +0x8
    ListNode14_guess* next_0c_guess;    // +0xc
    int count_10_guess;                 // +0x10
    int First_guess();
};

// Positions the iterator at the head and returns the head node's value.
// FUNCTION: TITANIUM_EQMAIN 0x10021410
// Rewinds the list cursor to the first node and returns its integer value, or 0 when empty.
int List14_guess::First_guess() {
    ListNode14_guess* node_guess = head_00_guess;
    current_08_guess = node_guess;
    count_10_guess = 0;
    next_0c_guess = node_guess ? node_guess->next_guess : 0;
    return node_guess ? node_guess->value_guess : 0;
}

struct FreeNode15_guess {
    unsigned char pad_00_guess[0x14];
    FreeNode15_guess* next_14_guess; // +0x14
};

struct FreeList15_guess {
    FreeNode15_guess* head_00_guess;  // +0x0
    FreeNode15_guess* tail_04_guess;  // +0x4
    void Clear_guess();
};

// Appends a copy of `value` as a new node.
// FUNCTION: TITANIUM_EQMAIN 0x10019A90
// Appends an integer entry to the list and keeps its head, tail and count consistent.
void IntList_guess::Add_guess(const int& value_guess) {
    IntNode_guess* node_guess = new IntNode_guess(value_guess);
    if (head_00_guess == 0) {
        head_00_guess = node_guess;
        tail_04_guess = node_guess;
        count_14_guess++;
        return;
    }
    tail_04_guess->next_04_guess = node_guess;
    node_guess->prev_08_guess = tail_04_guess;
    tail_04_guess = node_guess;
    count_14_guess++;
}

// Two strings: the key at +0, the value at +4.
struct StrPair8_guess {
    CXStr key_00_guess;
    CXStr value_04_guess;
};

// Pair list node: the pair at +0, the links at +4 and +8.
struct PairNode_guess {
    StrPair8_guess* entry_00_guess;
    PairNode_guess* link_04_guess;
    PairNode_guess* link_08_guess;
};

// Pair list with its walk cursor: head +0, current +8, next +0xC, previous +0x10, count +0x14.
struct PairList_guess {
    PairNode_guess* head_00_guess;
    PairNode_guess* tail_04_guess;
    PairNode_guess* cur_08_guess;
    PairNode_guess* next_0c_guess;
    PairNode_guess* prev_10_guess;
    int count_14_guess;
};

// The same list walked through a position: Next steps the cursor and gives the slot of the node it lands on.
struct PairCursor_guess {
    PairNode_guess* head_00_guess;
    PairNode_guess* tail_04_guess;
    PairNode_guess* cur_08_guess;
    PairNode_guess* next_0c_guess;
    PairNode_guess* prev_10_guess;
    int count_14_guess;
    StrPair8_guess** NextSlot_guess() {
        StrPair8_guess** result_guess = 0;
        if (cur_08_guess) {
            if (cur_08_guess->link_04_guess) {
                result_guess = &cur_08_guess->link_04_guess->entry_00_guess;
            }
            prev_10_guess = cur_08_guess;
            cur_08_guess = cur_08_guess->link_04_guess;
            next_0c_guess = cur_08_guess ? cur_08_guess->link_04_guess : 0;
        } else if (next_0c_guess) {
            result_guess = &next_0c_guess->entry_00_guess;
            cur_08_guess = next_0c_guess;
            prev_10_guess = cur_08_guess->link_08_guess;
            next_0c_guess = cur_08_guess->link_04_guess;
        }
        return result_guess;
    }
    StrPair8_guess* Next_guess();
};

// Steps the cursor and returns the entry of the node it lands on, or 0 at the end.
// FUNCTION: TITANIUM_EQMAIN 0x10021440
// Advances to the next key/value string pair in the list, returning null past the end.
StrPair8_guess* PairCursor_guess::Next_guess() {
    StrPair8_guess** slot_guess = NextSlot_guess();
    return slot_guess ? *slot_guess : 0;
}

struct PairOwner_guess {
    unsigned char pad_00_guess[4];
    PairList_guess list_04_guess;
    void AddPair_guess(CXStr key_guess, CXStr value_guess);
};

// Adds the pair unless an entry with a matching key is already in the list.
// FUNCTION: TITANIUM_EQMAIN 0x100214A0
// Adds a key/value string pair to the list unless an equal key is already present.
void PairOwner_guess::AddPair_guess(CXStr key_guess, CXStr value_guess)
{
    ((CXStrUnshare_guess*)&key_guess)->Unshare_guess();
    PairList_guess* list_guess = &list_04_guess;
    PairNode_guess* node_guess = list_guess->head_00_guess;
    list_guess->cur_08_guess = node_guess;
    list_guess->prev_10_guess = 0;
    list_guess->next_0c_guess = node_guess != 0 ? node_guess->link_04_guess : 0;
    while (node_guess != 0) {
        StrPair8_guess* entry_guess = node_guess->entry_00_guess;
        if (entry_guess != 0 && ((CXStrOps_guess*)&key_guess)->Match_guess(entry_guess->key_00_guess)) {
            return;
        }
        PairNode_guess* step_guess = 0;
        if (list_guess->cur_08_guess != 0) {
            if (list_guess->cur_08_guess->link_04_guess != 0) {
                step_guess = list_guess->cur_08_guess->link_04_guess;
            }
            list_guess->prev_10_guess = list_guess->cur_08_guess;
            list_guess->cur_08_guess = list_guess->cur_08_guess->link_04_guess;
            list_guess->next_0c_guess = list_guess->cur_08_guess != 0 ? list_guess->cur_08_guess->link_04_guess : 0;
        } else if (list_guess->next_0c_guess != 0) {
            list_guess->cur_08_guess = list_guess->next_0c_guess;
            list_guess->prev_10_guess = list_guess->next_0c_guess->link_08_guess;
            PairNode_guess* after_guess = list_guess->next_0c_guess->link_04_guess;
            step_guess = list_guess->next_0c_guess;
            list_guess->next_0c_guess = after_guess;
        }
        node_guess = step_guess;
    }
    StrPair8_guess* pair_guess = new StrPair8_guess;
    pair_guess->key_00_guess = key_guess;
    pair_guess->value_04_guess = value_guess;
    ((IntList_guess*)list_guess)->Add_guess((const int&)pair_guess);
}

// A list header whose destructor sits at 0x1000C820; only the destructor matters here.
struct IntListLink_guess {
    IntNode_guess* head_00_guess;
    IntNode_guess* tail_04_guess;
    unsigned char pad_08_guess[0xc];
    int count_14_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C820 IntListLink_guess::~IntListLink_guess
    ~IntListLink_guess();
};

// Nothing of its own: its destructor is only a jump to the base destructor.
struct IntListLinkOwner_guess : IntListLink_guess {
    ~IntListLinkOwner_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10019DB0
// Empty destructor: destroying this linked-list owner object performs no extra cleanup.
IntListLinkOwner_guess::~IntListLinkOwner_guess() {
}

// Deletes every node of the list, then clears both cursors.
// FUNCTION: TITANIUM_EQMAIN 0x100224A0
// Empties the list, deleting every node and clearing its head and tail pointers.
void FreeList15_guess::Clear_guess() {
    while (head_00_guess) {
        tail_04_guess = head_00_guess->next_14_guess;
        delete head_00_guess;
        head_00_guess = tail_04_guess;
    }
    head_00_guess = 0;
    tail_04_guess = 0;
}

// A range node of a sorted list: start at +0x0, the request id at +0x4, length at +0x8, its time
// stamp at +0xC, next at +0x10 (toward the tail), prev at +0x14 (toward the head).
struct SortedNode_guess {
    int start_00_guess;
    int id_04_guess;
    int len_08_guess;
    int stamp_0c_guess;
    SortedNode_guess* next_10_guess;
    SortedNode_guess* prev_14_guess;
};

// Sorted list header: tail at +0x0, head at +0x4, count at +0x8.
struct SortedList_guess {
    SortedNode_guess* tail_00_guess;
    SortedNode_guess* head_04_guess;
    int count_08_guess;
    void Insert_guess(SortedNode_guess* node_guess);
    void Remove_guess(SortedNode_guess* node_guess);
};

// Inserts `node` before the first entry whose end is at most its end; appends when none is.
// FUNCTION: TITANIUM_EQMAIN 0x100224E0
// Inserts a node by end offset (start plus length), keeping the list sorted.
void SortedList_guess::Insert_guess(SortedNode_guess* node_guess)
{
    if (node_guess != 0) {
        SortedNode_guess* cur_guess = head_04_guess;
        if (cur_guess != 0) {
            do {
                if ((unsigned int)(cur_guess->len_08_guess + cur_guess->start_00_guess) <=
                    (unsigned int)(node_guess->len_08_guess + node_guess->start_00_guess)) {
                    break;
                }
                cur_guess = cur_guess->next_10_guess;
            } while (cur_guess != 0);
        }
        if (cur_guess == 0) {
            if (tail_00_guess != 0 && count_08_guess > 0) {
                node_guess->prev_14_guess = tail_00_guess;
                tail_00_guess->next_10_guess = node_guess;
                tail_00_guess = node_guess;
                count_08_guess++;
                return;
            }
            tail_00_guess = node_guess;
            head_04_guess = node_guess;
            count_08_guess++;
            return;
        }
        node_guess->prev_14_guess = cur_guess->prev_14_guess;
        node_guess->next_10_guess = cur_guess;
        cur_guess->prev_14_guess = node_guess;
        if (node_guess->prev_14_guess != 0) {
            node_guess->prev_14_guess->next_10_guess = node_guess;
        }
        if (cur_guess == head_04_guess) {
            head_04_guess = node_guess;
        }
        count_08_guess++;
    }
}

// Unlinks `node` from the list and frees it.
// FUNCTION: TITANIUM_EQMAIN 0x10022570
// Unlinks a node from the sorted list, deletes it and decrements the stored count.
void SortedList_guess::Remove_guess(SortedNode_guess* node_guess)
{
    if (node_guess != 0) {
        if (node_guess->next_10_guess == 0) {
            tail_00_guess = node_guess->prev_14_guess;
        } else {
            node_guess->next_10_guess->prev_14_guess = node_guess->prev_14_guess;
        }
        if (node_guess->prev_14_guess == 0) {
            head_04_guess = node_guess->next_10_guess;
        } else {
            node_guess->prev_14_guess->next_10_guess = node_guess->next_10_guess;
        }
        operator delete(node_guess);
        count_08_guess--;
    }
}

// Sorted range of one timer; the constructor zeroes the links, the length, the id and the start.
struct TimerRange_guess : SortedNode_guess {
    TimerRange_guess() {
        next_10_guess = 0;
        prev_14_guess = 0;
        len_08_guess = 0;
        id_04_guess = 0;
        start_00_guess = 0;
    }
};

// Timer entry keyed by its id: the id at +0x0, the value at +0x4, the range at +0x8.
struct TimerEntry_guess {
    int id_00_guess;
    int value_04_guess;
    TimerRange_guess* range_08_guess;
    TimerEntry_guess() {
        value_04_guess = 0;
    }
};

// Chain node of the timer table: the entry at +0x0, its key at +0x4, the next node at +0x8.
struct TimerChain_guess {
    TimerEntry_guess* entry_00_guess;
    unsigned int key_04_guess;
    TimerChain_guess* next_08_guess;
};

// Timer table: the bucket array at +0x0 and the bucket count at +0x4.
struct TimerTable_guess {
    TimerChain_guess** buckets_00_guess;
    unsigned int count_04_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1000A150 TimerTable_guess::Insert_guess
    void Insert_guess(TimerEntry_guess* const& value_guess, unsigned int hash_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014C10 TimerTable_guess::Erase_guess
    void Erase_guess(TimerEntry_guess* const& entry_guess, unsigned int key_guess);
};

// Timer set: the table at +0x0, the sorted ranges at +0x10 (tail, head, count), the next id at +0x1C,
// the enable flag at +0x20 and the base time at +0x24.
struct TimerSet_guess : TimerTable_guess {
    unsigned char pad_08_guess[8];
    SortedList_guess ranges_10_guess;
    int nextId_1c_guess;
    int enabled_20_guess;
    int base_24_guess;
    int Add_guess(TimerEntry_guess* key_guess, int length_guess, int value_guess);
};

// Adds a range from the base time for `length`, then the entry under its id (a negative key takes the next
// id). Returns the id; 0 while the set is disabled.
// FUNCTION: TITANIUM_EQMAIN 0x100225E0
// Schedules a timer of the given length and value and returns its id; 0 when the set is disabled.
// @early-stop: budget, diff ndiff=3, first-diff shape
int TimerSet_guess::Add_guess(TimerEntry_guess* key_guess, int length_guess, int value_guess)
{
    if (enabled_20_guess == 0) {
        return 0;
    }
    int id_guess = (int)key_guess;
    if (id_guess < 0) {
        id_guess = nextId_1c_guess++;
    }
    TimerRange_guess* range_guess = new TimerRange_guess;
    range_guess->len_08_guess = length_guess;
    range_guess->id_04_guess = id_guess;
    range_guess->start_00_guess = base_24_guess;
    range_guess->stamp_0c_guess = base_24_guess + length_guess;
    ranges_10_guess.Insert_guess(range_guess);
    TimerEntry_guess* entry_guess = new TimerEntry_guess;
    entry_guess->value_04_guess = value_guess;
    entry_guess->id_00_guess = id_guess;
    key_guess = entry_guess;
    entry_guess->range_08_guess = range_guess;
    Insert_guess(key_guess, id_guess);
    return id_guess;
}

// Pending request, owned by the caller once taken from the table.
struct PendingReq_guess;

// Table entry: the id at +0x0, the request at +0x4, its sorted-list node at +0x8.
struct PendingEntry_guess {
    int f00_guess;
    PendingReq_guess* req_04_guess;
    SortedNode_guess* node_08_guess;
};

// Chain node of the table: the entry at +0x0, its key at +0x4, the next node at +0x8.
struct PendingChain_guess {
    PendingEntry_guess* entry_00_guess;
    unsigned int key_04_guess;
    PendingChain_guess* next_08_guess;
};

// Callback interface told about each request that timed out.
struct PendingCallback_guess {
    virtual void Slot00_guess(PendingReq_guess* req_guess);
};

// Pending-request table: buckets at +0x0, bucket count at +0x4, the sorted list of entries at +0x10,
// the callback at +0x20 and the time of the last expiry run at +0x24.
struct PendingList_guess {
    void** buckets_00_guess;
    unsigned int buckets_count_04_guess;
    int pad_08_guess[2];
    SortedList_guess list_10_guess;
    int field_1c_guess;
    PendingCallback_guess* callback_20_guess;
    time_t stamp_24_guess;
    PendingEntry_guess* Find_guess(PendingEntry_guess* key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014C10 PendingList_guess::Erase_guess
    void Erase_guess(PendingEntry_guess* const& entry_guess, unsigned int key_guess);
    PendingReq_guess* Take_guess(unsigned int id_guess);
    void Expire_guess();
};

// Finds the entry whose id is the key; when it is its chain's match it is erased and returned.
// FUNCTION: TITANIUM_EQMAIN 0x10022690
// Finds the pending request entry for the given id, removing it from the hash map before returning.
// @early-stop: budget, structural ndiff=20, first-diff shape
PendingEntry_guess* PendingList_guess::Find_guess(PendingEntry_guess* key_guess)
{
    unsigned int hash_guess = (unsigned int)key_guess;
    PendingChain_guess* chain_guess =
        ((PendingChain_guess**)buckets_00_guess)[hash_guess % buckets_count_04_guess];
    if (chain_guess != 0) {
        do {
            if (chain_guess->key_04_guess == hash_guess) {
                if (chain_guess->entry_00_guess->f00_guess == (int)hash_guess) {
                    PendingEntry_guess* found_guess = chain_guess->entry_00_guess;
                    key_guess = found_guess;
                    Erase_guess(key_guess, hash_guess);
                    return found_guess;
                }
                for (PendingChain_guess* next_guess = chain_guess->next_08_guess;
                     next_guess != 0 && next_guess->key_04_guess != chain_guess->key_04_guess;
                     next_guess = next_guess->next_08_guess) {
                }
                return 0;
            }
            chain_guess = chain_guess->next_08_guess;
        } while (chain_guess != 0);
    }
    return 0;
}

// Pops every entry whose time has passed off the tail of the list, tells the callback and frees it.
// FUNCTION: TITANIUM_EQMAIN 0x10022830
// Expires pending requests whose deadline has passed, invoking each one's timeout callback.
// @early-stop: budget, diff ndiff=49, first-diff shape
void PendingList_guess::Expire_guess()
{
    time(&stamp_24_guess);
    SortedNode_guess* node_guess;
    while ((node_guess = list_10_guess.tail_00_guess) != 0 &&
           node_guess->stamp_0c_guess < stamp_24_guess) {
        if (node_guess != 0) {
            SortedNode_guess* prev_guess = node_guess->prev_14_guess;
            list_10_guess.tail_00_guess = prev_guess;
            if (prev_guess == 0) {
                list_10_guess.head_04_guess = 0;
            } else {
                prev_guess->next_10_guess = 0;
            }
            list_10_guess.count_08_guess--;
        }
        PendingEntry_guess* entry_guess = Find_guess((PendingEntry_guess*)node_guess->id_04_guess);
        delete node_guess;
        if (entry_guess != 0) {
            callback_20_guess->Slot00_guess(entry_guess->req_04_guess);
            delete entry_guess;
        }
    }
}

// Removes the entry for `id`, unlinks its list node, frees the entry and returns its request (0 if none).
// FUNCTION: TITANIUM_EQMAIN 0x100228B0
// Removes the pending request for an id from the list and returns it, or null if absent.
PendingReq_guess* PendingList_guess::Take_guess(unsigned int id_guess)
{
    PendingEntry_guess* entry_guess = Find_guess((PendingEntry_guess*)id_guess);
    PendingReq_guess* req_guess = 0;
    if (entry_guess != 0) {
        req_guess = entry_guess->req_04_guess;
        list_10_guess.Remove_guess(entry_guess->node_08_guess);
        delete entry_guess;
    }
    return req_guess;
}

// Frees every string, then the block that holds them (its two-word header sits just before the entries),
// and clears the list.
// FUNCTION: TITANIUM_EQMAIN 0x10023050
// Frees the login state's string table entries and resets the table to empty.
void LoginState_guess::FreeStrings_guess() {
    for (int index_guess = 0; index_guess < value_10_guess; index_guess++) {
        delete (char*)entries_0c_guess[index_guess];
    }
    if (entries_0c_guess != 0) {
        free(entries_0c_guess - 2);
    }
    value_10_guess = 0;
    entries_0c_guess = 0;
}

// Dispatches one login-server message by its type byte to the callback interface at +4.
// FUNCTION: TITANIUM_EQMAIN 0x100233E0
// Handles an incoming login-server message by type, updating state and passing events to the target.
void LoginState_guess::HandleMessage_guess(int unused_guess, char* msg_guess, int len_guess) {
    char buffer_guess[0x100];
    switch ((unsigned char)msg_guess[0]) {
    case 1:
        flag_14_guess = msg_guess[1] != 0;
        target_04_guess->Slot00_guess(flag_14_guess);
        break;
    case 2:
        FreeStrings_guess();
        if (len_guess > 2) {
            char* cursor_guess = msg_guess + 1;
            while (*cursor_guess) {
                ParseField_guess(buffer_guess, 0x100, &cursor_guess, ',');
                entries_0c_guess = (void**)ResizeBuffer_guess((int*)entries_0c_guess, value_10_guess * 4 + 4, 0x40);
                entries_0c_guess[value_10_guess] = CopyString_guess(buffer_guess);
                value_10_guess++;
            }
        }
        target_04_guess->Slot07_guess();
        break;
    case 4:
    case 9: {
        char* name_guess = msg_guess + 1;
        char* other_guess = name_guess + strlen(name_guess) + 1;
        if (_strnicmp(other_guess, prefix_7c_guess, prefixLen_bc_guess) == 0) {
            other_guess += prefixLen_bc_guess;
        }
        if (_strnicmp(name_guess, prefix_7c_guess, prefixLen_bc_guess) == 0) {
            name_guess += prefixLen_bc_guess;
        }
        int index_guess = FindString_guess(name_guess);
        if (index_guess >= 0) {
            target_04_guess->Slot04_guess(other_guess, index_guess, name_guess, msg_guess[0] == 4);
        }
        break;
    }
    case 5:
    case 10: {
        char* name_guess = msg_guess + 1;
        char* other_guess = name_guess + strlen(name_guess) + 1;
        if (_strnicmp(other_guess, prefix_7c_guess, prefixLen_bc_guess) == 0) {
            other_guess += prefixLen_bc_guess;
        }
        if (_strnicmp(name_guess, prefix_7c_guess, prefixLen_bc_guess) == 0) {
            name_guess += prefixLen_bc_guess;
        }
        int index_guess = FindString_guess(name_guess);
        if (index_guess >= 0) {
            target_04_guess->Slot05_guess(other_guess, index_guess, name_guess, msg_guess[0] == 5);
        }
        break;
    }
    case 8: {
        char* name_guess = msg_guess + 1;
        int length_guess = strlen(name_guess);
        int index_guess = FindString_guess(name_guess);
        if (index_guess >= 0) {
            target_04_guess->Slot06_guess(name_guess + length_guess + 1, index_guess, name_guess);
        }
        break;
    }
    case 11:
        target_04_guess->Slot09_guess(msg_guess[1], msg_guess + 2);
        break;
    case 12: {
        int value_guess;
        memcpy(&value_guess, msg_guess + 1, sizeof(value_guess));
        target_04_guess->Slot0A_guess(value_guess);
        break;
    }
    case 6: {
        int value_guess = (unsigned char)msg_guess[1];
        SetEntry_guess(msg_guess + 2, value_guess);
        Sort_guess();
        target_04_guess->Slot08_guess(msg_guess + 2, value_guess);
        break;
    }
    case 7: {
        char* from_guess = msg_guess + 1;
        char* to_guess = from_guess + strlen(from_guess) + 1;
        char* data_guess = to_guess + strlen(to_guess) + 1;
        int size_guess = len_guess - (data_guess - msg_guess);
        bool self_guess = false;
        if (_stricmp(to_guess, string_1c_guess) == 0) {
            self_guess = true;
        }
        if (_strnicmp(to_guess, prefix_7c_guess, prefixLen_bc_guess) == 0) {
            to_guess += prefixLen_bc_guess;
        }
        if (*from_guess == 0) {
            target_04_guess->Slot03_guess(data_guess, size_guess, "", -1, to_guess, self_guess);
        } else if (*from_guess == '$') {
            char* name_guess = from_guess + 1;
            if (_stricmp(name_guess, string_1c_guess) == 0) {
                target_04_guess->Slot03_guess(data_guess, size_guess, name_guess + prefixLen_bc_guess, -4, to_guess,
                                              self_guess);
            } else {
                if (_strnicmp(name_guess, prefix_7c_guess, prefixLen_bc_guess) == 0) {
                    name_guess += prefixLen_bc_guess;
                }
                target_04_guess->Slot03_guess(data_guess, size_guess, name_guess, -3, to_guess, self_guess);
            }
        } else {
            char* name_guess = from_guess;
            if (_strnicmp(from_guess, prefix_7c_guess, prefixLen_bc_guess) == 0) {
                name_guess = from_guess + prefixLen_bc_guess;
            }
            int index_guess = FindString_guess(name_guess);
            if (index_guess >= 0) {
                target_04_guess->Slot03_guess(data_guess, size_guess, name_guess, index_guess, to_guess, self_guess);
            } else {
                target_04_guess->Slot03_guess(data_guess, size_guess, name_guess, -2, to_guess, self_guess);
            }
        }
        break;
    }
    case 3: {
        char* from_guess = msg_guess + 1;
        char* to_guess = from_guess + strlen(from_guess) + 1;
        char* body_guess = to_guess + strlen(to_guess) + 1;
        bool self_guess = false;
        if (_stricmp(to_guess, string_1c_guess) == 0) {
            self_guess = true;
        }
        if (_strnicmp(to_guess, prefix_7c_guess, prefixLen_bc_guess) == 0) {
            to_guess += prefixLen_bc_guess;
        }
        if (*from_guess == 0) {
            target_04_guess->Slot02_guess(body_guess, "", -1, to_guess, self_guess);
        } else if (*from_guess == '$') {
            char* name_guess = from_guess + 1;
            if (_stricmp(name_guess, string_1c_guess) == 0) {
                target_04_guess->Slot02_guess(body_guess, name_guess + prefixLen_bc_guess, -4, to_guess, self_guess);
            } else {
                if (_strnicmp(name_guess, prefix_7c_guess, prefixLen_bc_guess) == 0) {
                    name_guess += prefixLen_bc_guess;
                }
                target_04_guess->Slot02_guess(body_guess, name_guess, -3, to_guess, self_guess);
            }
        } else {
            char* name_guess = from_guess;
            if (_strnicmp(from_guess, prefix_7c_guess, prefixLen_bc_guess) == 0) {
                name_guess = from_guess + prefixLen_bc_guess;
            }
            int index_guess = FindString_guess(name_guess);
            if (index_guess >= 0) {
                target_04_guess->Slot02_guess(body_guess, name_guess, index_guess, to_guess, self_guess);
            } else {
                target_04_guess->Slot02_guess(body_guess, name_guess, -2, to_guess, self_guess);
            }
        }
        break;
    }
    }
}

// Destructor: frees the owned strings and the sorted array, then releases the connection and its peer.
// FUNCTION: TITANIUM_EQMAIN 0x10023360
// Frees the login string table and shuts down the peer and connection objects.
LoginState_guess::~LoginState_guess() {
    FreeStrings_guess();
    for (int index_guess = 0; index_guess < count_cc_guess; index_guess++) {
        delete (char*)entries_c8_guess[index_guess];
    }
    if (entries_c8_guess != 0) {
        free(entries_c8_guess - 2);
    }
    if (connection_18_guess != 0) {
        connection_18_guess->Flush_guess(0);
        connection_18_guess->Slot01_guess();
    }
    peer_08_guess->Slot01_guess();
}

// A message built on the small polymorphic base, with the login string list at +0x14 and a value at +0x2C.
// EXTERNAL: TITANIUM_EQMAIN 0x100BB08C ??_7Vt100BB08C_guess@@6B@
struct Vt100BB08C_guess : Vt100BADBCBase_guess {
    LoginStrList_guess list_14_guess;
    int value_2c_guess;
    Vt100BB08C_guess();
    virtual ~Vt100BB08C_guess();
    Vt100BB08C_guess* Delete_guess(unsigned char flags_guess);
};

// Constructor: base constructor, then the vtable, the zeroed list at +0x14 and value at +0x2C, type 0x2a.
// FUNCTION: TITANIUM_EQMAIN 0x100201C0
// Constructor for the type-0x2a dispatch object: clears its string list and zeroes its value.
Vt100BB08C_guess::Vt100BB08C_guess() : list_14_guess(), value_2c_guess(0) {
    type_04_guess = 0x2a;
}

// Destructor: stores the vtable, empties the list at +0x14, then destroys the base.
// FUNCTION: TITANIUM_EQMAIN 0x100201F0
// Empty destructor for the type-0x2a dispatch object; its string list cleans itself up.
Vt100BB08C_guess::~Vt100BB08C_guess() {
}

// Scalar deleting destructor (vtable 0x100BB08C slot 0; the destructor 0x100201F0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x10020430
Vt100BB08C_guess* Vt100BB08C_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BB08C_guess::~Vt100BB08C_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Copies the text in, caches its length and stores the link.
// FUNCTION: TITANIUM_EQMAIN 0x10019300
// Builds a login string node holding the text and its length, linked to the next node.
LoginStrNode_guess::LoginStrNode_guess(CXStr text_guess, LoginStrNode_guess* next_guess)
{
    text_00_guess = text_guess;
    value_04_guess = text_00_guess.Ptr != 0 ? text_00_guess.Ptr->length : 0;
    next_08_guess = next_guess;
}

// The login string list inside the messages: the same 0x18 bytes as LoginStrList_guess, but its
// destructor is inline and only calls the shared clear (0x1001FE00).
struct LoginStrListMember_guess {
    LoginStrNode_guess* head_00_guess;
    LoginStrNode_guess* tail_04_guess;
    int pad_08_guess;
    int pad_0c_guess;
    int pad_10_guess;
    int count_14_guess;
    LoginStrListMember_guess() : head_00_guess(0), tail_04_guess(0), pad_08_guess(0), pad_0c_guess(0), pad_10_guess(0), count_14_guess(0) {}
    ~LoginStrListMember_guess() {
        ((LoginStrList_guess*)this)->Clear_guess();
    }
};

// A message with two login string lists at +0x14 and +0x2C and two words at +0x44 and +0x48.
// EXTERNAL: TITANIUM_EQMAIN 0x100BB0A0 ??_7Vt100BB0A0_guess@@6B@
struct Vt100BB0A0_guess : Vt100BADBCBase_guess {
    virtual ~Vt100BB0A0_guess();
    LoginStrListMember_guess list_14_guess;
    LoginStrListMember_guess list_2c_guess;
    int value_44_guess;
    int value_48_guess;
    Vt100BB0A0_guess();
    Vt100BB0A0_guess* Delete_guess(unsigned char flags_guess);
};

// Constructor: base constructor, then the vtable, both lists built, the words at +0x48 and +0x44 zeroed, then type 0x2b.
// FUNCTION: TITANIUM_EQMAIN 0x10020250
// Constructor for the type-0x2b dispatch object: clears two string lists and zeroes two values.
Vt100BB0A0_guess::Vt100BB0A0_guess() : list_14_guess(), list_2c_guess() {
    value_48_guess = 0;
    value_44_guess = 0;
    type_04_guess = 0x2b;
}

// Destructor: stores the vtable, clears the list at +0x2C, then the one at +0x14, then destroys the base.
// FUNCTION: TITANIUM_EQMAIN 0x100202A0
// Empty destructor for the type-0x2b dispatch object; its two string lists clean themselves up.
Vt100BB0A0_guess::~Vt100BB0A0_guess() {
}

// Scalar deleting destructor (vtable 0x100BB0A0 slot 0; the destructor 0x100202A0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x10020450
Vt100BB0A0_guess* Vt100BB0A0_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BB0A0_guess::~Vt100BB0A0_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Six zeroed ints at +0x20 of the record (a subobject: the constructor zeroes them all).
struct RecordBlock20_guess {
    int value_00_guess;
    int value_04_guess;
    int value_08_guess;
    int value_0c_guess;
    int value_10_guess;
    int value_14_guess;
    RecordBlock20_guess() {
        value_00_guess = 0;
        value_04_guess = 0;
        value_08_guess = 0;
        value_0c_guess = 0;
        value_10_guess = 0;
        value_14_guess = 0;
    }
};

// The value at +0x14 (a subobject: the constructor zeroes it).
struct Field14_guess {
    int value_guess;
    Field14_guess() : value_guess(0) {}
};

// Record part of a message: five values at +0x00, the value at +0x14, the value at +0x18, the flag at
// +0x1C and the six-int block at +0x20. Its destructor is out of line, so it is unwound as one subobject.
struct LoginRecordPart_guess {
    int value_00_guess;
    int value_04_guess;
    int value_08_guess;
    int value_0c_guess;
    int value_10_guess;
    Field14_guess field_14_guess;
    int value_18_guess;
    bool flag_1c_guess;
    RecordBlock20_guess block_20_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10017030 LoginRecordPart_guess::~LoginRecordPart_guess
    ~LoginRecordPart_guess();
    LoginRecordPart_guess() {
        value_00_guess = 0;
        value_04_guess = 0;
        value_08_guess = 0;
        value_0c_guess = 0;
        value_10_guess = 0;
        value_18_guess = 0;
        flag_1c_guess = 0;
    }
};

// The value at +0x38 (a subobject: the constructor zeroes it).
struct Field38_guess {
    int value_guess;
    Field38_guess() : value_guess(0) {}
};

// A login record message: the record part, the value at +0x38 and two values after it.
struct LoginRecordMessage_guess : LoginRecordPart_guess {
    Field38_guess field_38_guess;
    int value_3c_guess;
    int value_40_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10016DF0 LoginRecordMessage_guess::Init_guess
    void Init_guess(int arg_guess);
    LoginRecordMessage_guess(int arg_guess);
};

// Constructor: the record part and the value at +0x38 are member-initialized, the two values after it
// are zeroed, then the argument initializes the record.
// FUNCTION: TITANIUM_EQMAIN 0x10020300
// Constructs a login-record message node with zeroed links, initialized from the integer argument.
LoginRecordMessage_guess::LoginRecordMessage_guess(int arg_guess)
    : value_3c_guess(0), value_40_guess(0) {
    Init_guess(arg_guess);
}

// Scalar deleting destructor (vtable 0x100BB03C slot 0; the destructor 0x1001FF60 empties the list at +0x24).
// FUNCTION: TITANIUM_EQMAIN 0x100203B0
// Deleting destructor for the Vt100BB03C object; frees it only when the low flag bit is set.
Vt100BB03C_guess* Vt100BB03C_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BB03C_guess::~Vt100BB03C_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// A node of the list at +0x24 of its owner: the link to the next node at +0x3C. Its destructor is
// out of line (0x10020380, defined above).
struct Node3C_guess {
    unsigned char pad_00_guess[0x3c];
    Node3C_guess* next_3c_guess; // +0x3C
    Node3C_guess* prev_40_guess; // +0x40
    // EXTERNAL: TITANIUM_EQMAIN 0x10020380 Node3C_guess::~Node3C_guess
    ~Node3C_guess();
};

// List of nodes: head at +0x0, tail at +0x4, count at +0x14.
struct NodeList3C_guess {
    Node3C_guess* head_00_guess; // +0x0
    Node3C_guess* tail_04_guess; // +0x4
    Node3C_guess* cur_08_guess;
    Node3C_guess* next_0c_guess;
    Node3C_guess* prev_10_guess;
    int count_14_guess;          // +0x14
    void Clear_guess();
    void Append_guess(int arg_guess);
    NodeList3C_guess() {
        head_00_guess = 0;
        tail_04_guess = 0;
        cur_08_guess = 0;
        next_0c_guess = 0;
        prev_10_guess = 0;
        count_14_guess = 0;
    }
    Node3C_guess* First_guess() {
        cur_08_guess = head_00_guess;
        prev_10_guess = 0;
        next_0c_guess = cur_08_guess ? cur_08_guess->next_3c_guess : 0;
        return cur_08_guess;
    }
    Node3C_guess* Next_guess() {
        Node3C_guess* result_guess = 0;
        if (cur_08_guess) {
            if (cur_08_guess->next_3c_guess) {
                result_guess = cur_08_guess->next_3c_guess;
            }
            prev_10_guess = cur_08_guess;
            cur_08_guess = cur_08_guess->next_3c_guess;
            next_0c_guess = cur_08_guess ? cur_08_guess->next_3c_guess : 0;
        } else if (next_0c_guess) {
            result_guess = next_0c_guess;
            cur_08_guess = next_0c_guess;
            prev_10_guess = next_0c_guess->prev_40_guess;
            next_0c_guess = result_guess->next_3c_guess;
        }
        return result_guess;
    }
    ~NodeList3C_guess();
};

// Appends a new message built from `arg`: the first node becomes the head, later ones link after the tail.
// FUNCTION: TITANIUM_EQMAIN 0x10020470
// Appends a new login-record message node built from the integer argument to the list.
void NodeList3C_guess::Append_guess(int arg_guess) {
    LoginRecordMessage_guess* node_guess = new LoginRecordMessage_guess(arg_guess);
    if (head_00_guess == 0) {
        head_00_guess = (Node3C_guess*)node_guess;
    } else {
        tail_04_guess->next_3c_guess = (Node3C_guess*)node_guess;
        node_guess->value_40_guess = (int)tail_04_guess;
    }
    tail_04_guess = (Node3C_guess*)node_guess;
    count_14_guess++;
}

// A node of the list at +0x48 of Vt100BB0B4: the value at +0, the next node at +4, the previous one at +8.
struct Node12_guess {
    int value_00_guess;
    Node12_guess* next_04_guess;
    Node12_guess* prev_08_guess;
    Node12_guess(const int& value_guess) {
        next_04_guess = 0;
        prev_08_guess = 0;
        value_00_guess = value_guess;
    }
};

// The list at +0x48 of Vt100BB0B4 as Unpack uses it: head at +0, tail at +4, count at +0x14.
struct List48_guess {
    Node12_guess* head_00_guess;
    Node12_guess* tail_04_guess;
    int field_08_guess;
    int field_0c_guess;
    int field_10_guess;
    int count_14_guess;
};

// A 16-byte block at +0x14: an int and three CXStr members. Its destructor is out of line (tu_010).
struct StrTriple_guess {
    int value_00_guess;
    CXStr s_04_guess;
    CXStr s_08_guess;
    CXStr s_0c_guess;
    StrTriple_guess() {
        value_00_guess = -1;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10016A90 StrTriple_guess::~StrTriple_guess
    ~StrTriple_guess();
};

// Vtable 0x100BB0B4: the base (0x14 bytes) and three members at +0x14, +0x24 and +0x48.
// EXTERNAL: TITANIUM_EQMAIN 0x100BB0B4 ??_7Vt100BB0B4_guess@@6B@
struct Vt100BB0B4_guess : Vt100BADBCBase_guess {
    StrTriple_guess strs_14_guess;
    NodeList3C_guess list_24_guess;
    int value_3c_guess;
    int value_40_guess;
    int value_44_guess;
    List18_guess list_48_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100186B0 Vt100BB0B4_guess::ReadInt_guess
    int ReadInt_guess(const char* buf_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100181C0 Vt100BB0B4_guess::PutInt_guess
    int PutInt_guess(int* dest_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018320 Vt100BB0B4_guess::PutValueAndStrings_guess
    int PutValueAndStrings_guess(char* dest_guess, const StrTriple_guess* src_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018390 Vt100BB0B4_guess::PutLoginRecord_guess
    int PutLoginRecord_guess(char* dest_guess, const LoginRecord_guess* src_guess);
    int Unpack_guess(const char* buf_guess, int size_guess);
    int Pack_guess(char* dest_guess, int size_guess);
    Vt100BB0B4_guess();
    virtual ~Vt100BB0B4_guess();
    Vt100BB0B4_guess* Delete_guess(unsigned char flags_guess);
};

// Writes the value at +0x3C, the strings at +0x14, the record list's count and records, then the int
// list's count and ints; returns the bytes written.
// FUNCTION: TITANIUM_EQMAIN 0x1001F320
// Packs a login-record message's value, three strings, record list, and integer list into a buffer.
// @early-stop: budget, structural ndiff=44, first-diff shape
int Vt100BB0B4_guess::Pack_guess(char* dest_guess, int size_guess) {
    unsigned int total_guess = PutInt_guess((int*)dest_guess, value_3c_guess);
    StrTriple_guess* src_guess = &strs_14_guess;
    total_guess += PutValueAndStrings_guess(dest_guess + total_guess, src_guess);
    total_guess += PutInt_guess((int*)(dest_guess + total_guess), list_24_guess.count_14_guess);
    for (Node3C_guess* node_guess = list_24_guess.First_guess(); node_guess != 0;
         node_guess = list_24_guess.Next_guess()) {
        total_guess += PutLoginRecord_guess(dest_guess + total_guess, (LoginRecord_guess*)node_guess);
    }
    total_guess += PutInt_guess((int*)(dest_guess + total_guess), ((List48_guess*)&list_48_guess)->count_14_guess);
    for (void** value_guess = list_48_guess.First_guess(); value_guess != 0; value_guess = list_48_guess.Next_guess()) {
        total_guess += PutInt_guess((int*)(dest_guess + total_guess), (int)*value_guess);
    }
    return total_guess;
}

// A record part with one more 32-bit value at +0x38: the local record that Unpack reads each entry into.
struct LoginRecordLocal_guess : LoginRecordPart_guess {
    Field38_guess field_38_guess;
};

// Reads the 32-bit header value, the triple at +0x14, the count at +0x40 and that many records into the list
// at +0x24, then the count at +0x44 and that many nodes into the list at +0x48; returns the bytes read.
// FUNCTION: TITANIUM_EQMAIN 0x100204E0
// Unpacks a login-record message's value, three strings, record list, and integer list from a buffer.
int Vt100BB0B4_guess::Unpack_guess(const char* buf_guess, int size_guess) {
    int value_guess;
    int offset_guess = ReadInt_guess(buf_guess, &value_guess);
    offset_guess += ((TripleReader_guess*)this)->ReadTriple_guess(buf_guess + offset_guess, (TripleEntry_guess*)&strs_14_guess);
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_40_guess);
    LoginRecordLocal_guess record_guess;
    for (int i_guess = 0; i_guess < value_40_guess; i_guess++) {
        offset_guess += ((LoginRecordReader_guess*)this)->ReadRecord_guess(buf_guess + offset_guess, (LoginRecord_guess*)&record_guess);
        list_24_guess.Append_guess((int)&record_guess);
    }
    offset_guess += ReadInt_guess(buf_guess + offset_guess, &value_44_guess);
    List48_guess* list_guess = (List48_guess*)&list_48_guess;
    for (int i_guess = 0; i_guess < value_44_guess; i_guess++) {
        int node_value_guess;
        offset_guess += ReadInt_guess(buf_guess + offset_guess, &node_value_guess);
        Node12_guess* node_guess = new Node12_guess(node_value_guess);
        if (list_guess->head_00_guess == 0) {
            list_guess->head_00_guess = node_guess;
        } else {
            list_guess->tail_04_guess->next_04_guess = node_guess;
            node_guess->prev_08_guess = list_guess->tail_04_guess;
        }
        list_guess->tail_04_guess = node_guess;
        list_guess->count_14_guess++;
    }
    value_3c_guess = value_guess;
    return offset_guess;
}

// Frees every node and empties the list.
// FUNCTION: TITANIUM_EQMAIN 0x10020660
// Deletes every login-record message node in the list and leaves the list empty.
void NodeList3C_guess::Clear_guess() {
    Node3C_guess* node_guess = head_00_guess;
    while (node_guess != 0) {
        Node3C_guess* old_guess = node_guess;
        node_guess = node_guess->next_3c_guess;
        delete old_guess;
    }
    head_00_guess = 0;
    tail_04_guess = 0;
    count_14_guess = 0;
}

// Empties the list on destruction.
// FUNCTION: TITANIUM_EQMAIN 0x100206B0
// Destructor for the login-record message list; deletes all nodes it still owns.
NodeList3C_guess::~NodeList3C_guess() {
    Clear_guess();
}

// Constructor: the base, the vtable, then the members (the string block, the node list, the list at +0x48);
// the words at +0x40 and +0x3C are zeroed and the type word becomes 0x29.
// FUNCTION: TITANIUM_EQMAIN 0x100206C0
// Constructs an empty multi-part message and tags it with message type 0x29.
Vt100BB0B4_guess::Vt100BB0B4_guess() {
    value_3c_guess = value_40_guess = 0;
    type_04_guess = 0x29;
}

// Destroys the members (+0x48, +0x24, +0x14), then the base; the vtable is stored first.
// FUNCTION: TITANIUM_EQMAIN 0x10020720
// Destructor for the multi-part type-0x29 message; releases its strings and lists.
Vt100BB0B4_guess::~Vt100BB0B4_guess() {
}

// Scalar deleting destructor (vtable 0x100BB0B4 slot 0; the destructor 0x10020720 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x10020790
// Deleting destructor for the multi-part type-0x29 message; frees it only when flagged.
Vt100BB0B4_guess* Vt100BB0B4_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BB0B4_guess::~Vt100BB0B4_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Destroys the two strings: the one at +4 first, then the one at +0.
// FUNCTION: TITANIUM_EQMAIN 0x100210E0
// Destructor for a key/value string-pair entry; releases both stored strings.
StringPairEntry_guess::~StringPairEntry_guess() {
}

// A login item: the text at +0x00, ten zeroed words after it, two more strings and the id at +0x34.
struct LoginItem_guess {
    CXStr text_00_guess;
    int value_04_guess;
    int value_08_guess;
    int value_0c_guess;
    int value_10_guess;
    int value_14_guess;
    int value_18_guess;
    int value_1c_guess;
    int value_20_guess;
    int value_24_guess;
    int value_28_guess;
    CXStr text_2c_guess;
    CXStr text_30_guess;
    int value_34_guess;
    LoginItem_guess(CXStr text_guess, int id_guess);
};

// Copies the text in and stores the id; the ten middle words start at zero.
// FUNCTION: TITANIUM_EQMAIN 0x100215F0
// Constructs a login item from its label text and id, clearing its link fields.
LoginItem_guess::LoginItem_guess(CXStr text_guess, int id_guess)
    : value_04_guess(0), value_08_guess(0), value_0c_guess(0), value_10_guess(0),
      value_14_guess(0), value_18_guess(0), value_1c_guess(0), value_20_guess(0),
      value_24_guess(0), value_28_guess(0)
{
    text_00_guess = text_guess;
    value_34_guess = id_guess;
}

// A login item as its destructor sees it: the name at +0, the pair list at +4,
// the child items at +0x1c and the parent at +0x34.
struct LoginItemTree_guess {
    CXStr text_00_guess;
    List18_guess pairs_04_guess;
    List18_guess children_1c_guess;
    int parent_34_guess;
    ~LoginItemTree_guess();
};

// Deletes every pair and every child (the children recursively), then empties both lists.
// FUNCTION: TITANIUM_EQMAIN 0x10021680
// Recursively deletes a login menu tree's child items, then frees its key/value pairs.
LoginItemTree_guess::~LoginItemTree_guess() {
    void** item_guess = children_1c_guess.First_guess();
    while (item_guess != 0) {
        LoginItemTree_guess* child_guess = (LoginItemTree_guess*)*item_guess;
        item_guess = children_1c_guess.Next_guess();
        delete child_guess;
    }
    children_1c_guess.RemoveAll_guess();
    item_guess = pairs_04_guess.First_guess();
    while (item_guess != 0) {
        StringPairEntry_guess* pair_guess = (StringPairEntry_guess*)*item_guess;
        item_guess = pairs_04_guess.Next_guess();
        delete pair_guess;
    }
    pairs_04_guess.RemoveAll_guess();
}

// A 12-byte node holding a login item: value at +0x0, next at +0x4, prev at +0x8.
struct LoginItemNode_guess {
    LoginItemNode_guess(LoginItem_guess* const& value_guess) {
        next_04_guess = 0;
        prev_08_guess = 0;
        value_00_guess = value_guess;
    }
    LoginItem_guess* value_00_guess;
    LoginItemNode_guess* next_04_guess;
    LoginItemNode_guess* prev_08_guess;
};

// Owner of a login item list: head at +0x1c, tail at +0x20, count at +0x30.
struct LoginItemOwner_guess {
    unsigned char pad_00_guess[0x1c];
    LoginItemNode_guess* head_1c_guess;
    LoginItemNode_guess* tail_20_guess;
    unsigned char pad_24_guess[0xc];
    int count_30_guess;
    LoginItem_guess* AddItem_guess(CXStr text_guess);
};

// Makes a new item for the text, owned by this, and appends it to the list.
// FUNCTION: TITANIUM_EQMAIN 0x10021820
// Creates a login item for the text, links it into the owner list, and returns it.
LoginItem_guess* LoginItemOwner_guess::AddItem_guess(CXStr text_guess) {
    ((CXStrUnshare_guess*)&text_guess)->Unshare_guess();
    LoginItem_guess* item_guess = new LoginItem_guess(text_guess, (int)this);
    LoginItemNode_guess* node_guess = new LoginItemNode_guess(item_guess);
    if (head_1c_guess == 0) {
        head_1c_guess = node_guess;
    } else {
        tail_20_guess->next_04_guess = node_guess;
        node_guess->prev_08_guess = tail_20_guess;
    }
    tail_20_guess = node_guess;
    count_30_guess++;
    return item_guess;
}

// Owner of the parsed top-level items (an int list whose values are item pointers).
struct LoginItemParser_guess {
    IntList_guess items_00_guess;
    LoginItemParser_guess(char** lines_guess);
    ~LoginItemParser_guess();
    void Parse_guess(char** lines_guess);
};

// Deletes every parsed item, then empties the item list (whose destructor empties it again).
// FUNCTION: TITANIUM_EQMAIN 0x10021910
// Destructor; deletes all parsed login menu trees held by the parser.
LoginItemParser_guess::~LoginItemParser_guess() {
    int* item_guess = items_00_guess.First_guess();
    while (item_guess != 0) {
        LoginItemTree_guess* tree_guess = (LoginItemTree_guess*)*item_guess;
        item_guess = items_00_guess.Next_guess();
        delete tree_guess;
    }
    items_00_guess.RemoveAll_guess();
}

// CXStr helpers used by the tag parser.
struct CXStrParse_guess : CXStrTrim_guess {
    using CXStr::operator=;
    // EXTERNAL: TITANIUM_EQMAIN 0x10001040 CXStrParse_guess::Left_guess
    CXStr Left_guess(int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043990 CXStrParse_guess::Find_guess
    bool Find_guess(char ch_guess, int* pos_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 CXStrParse_guess::Append_guess
    void Append_guess(const CXStr& text_guess);
    int CompareNoCase_guess(const CXStr& other_guess) const {
        return ((const CXStrCompare_guess*)this)->Compare_guess(other_guess, 1);
    }
    void Reset_guess() {
        if (Ptr != 0) {
            FreeRep(Ptr);
        }
        Ptr = 0;
    }
};

// Parses "<tag>", "</tag>" and text lines up to "<EOF>" into a tree of items holding key/value pairs.
// FUNCTION: TITANIUM_EQMAIN 0x100219E0
// Parses XML-like login item lines into a tree of item nodes and key/value pairs.
void LoginItemParser_guess::Parse_guess(char** lines_guess)
{
    if (lines_guess == 0) {
        return;
    }
    CXStrParse_guess line_guess;
    CXStrParse_guess unused_guess;
    CXStrParse_guess name_guess;
    CXStrParse_guess value_guess;
    LoginItem_guess* item_guess = 0;
    bool again_guess = false;
    char** next_guess = lines_guess;
    for (;;) {
        if (again_guess) {
            again_guess = false;
        } else {
            line_guess = *next_guess++;
        }
        char* text_guess = line_guess;
        line_guess.Trim_guess(' ');
        if (line_guess.CompareNoCase_guess("<EOF>") == 0) {
            break;
        }
        if (_strnicmp(text_guess, "<!--", 4) == 0) {
            continue;
        }
        int pos_guess;
        if (_strnicmp(text_guess, "</", 2) == 0) {
            if (!line_guess.Find_guess('>', &pos_guess)) {
                continue;
            }
            CXStr tag_text_guess = line_guess.Left_guess(pos_guess);
            CXStrParse_guess& tag_guess = (CXStrParse_guess&)tag_text_guess;
            tag_guess =tag_guess.Right_guess(tag_guess.Length_guess() - 2);
            ((CXStrUnshare_guess*)&tag_guess)->Unshare_guess();
            line_guess = line_guess.Right_guess(line_guess.Length_guess() - pos_guess - 1);
            name_guess.Reset_guess();
            if (item_guess != 0) {
                if (((CXStrOps_guess*)&tag_guess)->Match_guess(item_guess->text_00_guess)) {
                    item_guess = (LoginItem_guess*)item_guess->value_34_guess;
                    if (item_guess != 0) {
                        name_guess = item_guess->text_00_guess;
                    }
                } else {
                    ((PairOwner_guess*)item_guess)->AddPair_guess(tag_guess, value_guess);
                    name_guess = item_guess->text_00_guess;
                }
            }
        } else if (_strnicmp(text_guess, "<", 1) == 0) {
            value_guess.Reset_guess();
            if (!line_guess.Find_guess('>', &pos_guess)) {
                continue;
            }
            if (name_guess.Length_guess() != 0) {
                if (item_guess == 0) {
                    LoginItem_guess* created_guess = new LoginItem_guess(name_guess, 0);
                    items_00_guess.Add_guess((const int&)created_guess);
                    item_guess = created_guess;
                } else if (!((CXStrOps_guess*)&item_guess->text_00_guess)->Match_guess(name_guess)) {
                    item_guess = ((LoginItemOwner_guess*)item_guess)->AddItem_guess(name_guess);
                }
            }
            name_guess = line_guess.Left_guess(pos_guess);
            name_guess = name_guess.Right_guess(name_guess.Length_guess() - 1);
            line_guess = line_guess.Right_guess(line_guess.Length_guess() - pos_guess - 1);
            ((CXStrUnshare_guess*)&name_guess)->Unshare_guess();
            if (line_guess.Length_guess() != 0) {
                again_guess = true;
            }
        } else if (line_guess.Find_guess('<', &pos_guess)) {
            value_guess.Append_guess(line_guess.Left_guess(pos_guess));
            line_guess = line_guess.Right_guess(line_guess.Length_guess() - pos_guess);
            again_guess = true;
        } else {
            value_guess.Append_guess(line_guess);
        }
    }
}

// Zeroes the item list, then parses the lines into it.
// FUNCTION: TITANIUM_EQMAIN 0x10021F90
// Constructor that parses the supplied line array into the login-item tree.
LoginItemParser_guess::LoginItemParser_guess(char** lines_guess) {
    Parse_guess(lines_guess);
}

// CXStr methods used to split off a token.
struct TokenStr_guess : CXStrClear_guess {
    using CXStr::operator=;
    // EXTERNAL: TITANIUM_EQMAIN 0x10044EF0 TokenStr_guess::Find_guess
    bool Find_guess(const CXStr& set_guess, int* pos_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043740 TokenStr_guess::Delete_guess
    void Delete_guess(int start_guess, int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A30 TokenStr_guess::GetChar_guess
    char GetChar_guess(int index_guess) const;
    // EXTERNAL: TITANIUM_EQMAIN 0x10001040 TokenStr_guess::Left_guess
    CXStr Left_guess(int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10004920 TokenStr_guess::Right_guess
    CXStr Right_guess(int count_guess);
};

// Skips leading separators, takes the next token (quoted when it starts with '"') into `path_guess`;
// true when it is not empty.
// FUNCTION: TITANIUM_EQMAIN 0x10020DE0
// Splits a news entry into its file path and headline around the suffix, stripping quotes.
// @early-stop: budget, structural ndiff=12, first-diff shape
bool __cdecl NewsFile_guess(CXStr* title_guess, CXStr* path_guess, CXStr suffix_guess)
{
    TokenStr_guess* text_guess = (TokenStr_guess*)title_guess;
    if (text_guess != 0 && text_guess->Ptr != 0 && text_guess->Ptr->length != 0) {
        int sepLen_guess = suffix_guess.Ptr ? suffix_guess.Ptr->length : 0;
        int pos_guess;
        while (text_guess->Find_guess(suffix_guess, &pos_guess) && pos_guess == 0) {
            text_guess->Delete_guess(0, sepLen_guess);
        }
        bool quoted_guess = false;
        if (text_guess->GetChar_guess(0) == '"') {
            suffix_guess = "\"";
            text_guess->Delete_guess(0, 1);
            quoted_guess = true;
        }
        if (text_guess->Find_guess(suffix_guess, &pos_guess)) {
            *path_guess = text_guess->Left_guess(pos_guess);
            int len_guess = text_guess->Ptr ? text_guess->Ptr->length : 0;
            *title_guess = text_guess->Right_guess(len_guess - pos_guess);
            if (quoted_guess && text_guess->GetChar_guess(0) == '"') {
                text_guess->Delete_guess(0, 1);
            }
        } else {
            *path_guess = *title_guess;
            text_guess->Clear_guess();
        }
        if (path_guess->Ptr != 0 && path_guess->Ptr->length > 0) {
            return true;
        }
    }
    return false;
}
