// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 10 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
void operator delete[](void* p);
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z
void* operator new[](unsigned int size);

// CXStr with its out-of-line character reader (0x10042A30, a member: this in ECX, one int argument, char result).
struct CXStrChar010_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A30 CXStrChar010_guess::GetChar_guess
    // EXTERNAL: TITANIUM 0x00571590 CXStrChar010_guess::GetChar_guess
    char GetChar_guess(int index_guess) const;
    char CharAt_guess(int index_guess) const;
};

/* One 28-byte list in a segmented array; its cleanup is 0x10002610. */
struct StringListElem010_guess {
    int field00_guess;              // 0x00
    int chunkSize_guess;            // 0x04
    int pad08_guess;                // 0x08
    int shift_guess;                // 0x0C
    void* items_guess;              // 0x10
    int count_guess;                // 0x14
    char enabled_guess;             // 0x18
    char pad19_guess[3];            // 0x19

    // EXTERNAL: TITANIUM_EQMAIN 0x10002610 StringListElem010_guess::Cleanup_guess
    // EXTERNAL: TITANIUM 0x004017B0 StringListElem010_guess::Cleanup_guess
    void Cleanup_guess();
    void FreeItems_guess();
    void FreeArrays_guess();
    void ClearArrays_guess();
    void Grow_guess(int wanted_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StringListElem010_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 StringListElem010_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
};

/* A segmented array of those lists: count +0, mask +8, shift +0xC, segments +0x10. */
struct StringListTable010_guess {
    int count_guess;                            // 0x00
    int pad04_guess;                            // 0x04
    unsigned int mask_guess;                    // 0x08
    int shift_guess;                            // 0x0C
    StringListElem010_guess** table_guess;      // 0x10

    void CleanupAll_guess();
};

// Length of a CXStr: 0 for an empty handle.
static int CXStrLen010_guess(const CXStr* s)
{
    return s->Ptr != 0 ? s->Ptr->length : 0;
}

// One character of a CXStr: 0 past the end; a wide string goes through its reader (0x10042A30).
static char CXStrCharAt010_guess(const CXStr* s, int i)
{
    if (s->Ptr == 0)
        return 0;
    if (i >= s->Ptr->length)
        return 0;
    if (s->Ptr->encoding == 0)
        return s->Ptr->text[i];
    return ((const CXStrChar010_guess*)s)->GetChar_guess(i);
}

/* The same 28-byte list, its items each an allocated array of CXStr. */
struct StringListStrings010_guess {
    int field00_guess;              // 0x00
    int chunkSize_guess;            // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    CXStr** items_guess;            // 0x10
    int count_guess;                // 0x14
    char enabled_guess;             // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 StringListStrings010_guess::StringListStrings010_guess
    // EXTERNAL: TITANIUM 0x00574E20 StringListStrings010_guess::StringListStrings010_guess
    StringListStrings010_guess();
    ~StringListStrings010_guess();
    void FreeItems_guess();
    void Grow_guess(int wanted_guess);
    void Append_guess(const CXStr& value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100457B0 StringListStrings010_guess::AppendOutOfLine_guess
    // EXTERNAL: TITANIUM 0x00406263 StringListStrings010_guess::AppendOutOfLine_guess
    void AppendOutOfLine_guess(const CXStr& value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StringListStrings010_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 StringListStrings010_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
};

// Frees each string array and then the item array; clears the list.
// FUNCTION: TITANIUM_EQMAIN 0x100455F0
// Releases every CXStr block and the pointer array owned by a growable string list.
void StringListStrings010_guess::FreeItems_guess()
{
    for (int i = 0; i < count_guess; ++i) {
        delete[] items_guess[i];
    }
    operator delete(items_guess);
    items_guess = 0;
    count_guess = 0;
    field00_guess = 0;
}

// Grows the chunk table to hold `wanted_guess` items; on allocation failure the list is cleared and the failure throws.
// FUNCTION: TITANIUM_EQMAIN 0x10045660
// Grows a growable string list to the wanted size, allocating CXStr chunks in blocks.
void StringListStrings010_guess::Grow_guess(int wanted_guess)
{
    if (enabled_guess != 0 && wanted_guess > 0) {
        int newCount = ((wanted_guess - 1) >> shift_guess) + 1;
        if (newCount > count_guess) {
            CXStr** newItems = (CXStr**)operator new(newCount << 2);
            if (newItems == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < count_guess; ++i) {
                    newItems[i] = items_guess[i];
                }
                for (int j = count_guess; j < newCount; ++j) {
                    CXStr* block = new CXStr[chunkSize_guess];
                    newItems[j] = block;
                    if (block == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    operator delete(items_guess);
                    items_guess = newItems;
                    count_guess = newCount;
                }
            }
        }
        if (enabled_guess == 0) {
            FreeItems_guess();
            Fail_guess();
        }
    }
}

// Destructor: frees the strings and the item array.
// FUNCTION: TITANIUM_EQMAIN 0x100457A0
// Destroys a growable string list, releasing its stored strings and block index.
StringListStrings010_guess::~StringListStrings010_guess()
{
    FreeItems_guess();
}

// One character of the string: 0 past the end or for an empty handle; a wide string goes through its reader.
// FUNCTION: TITANIUM_EQMAIN 0x10045B00
// Returns the character at a string index, or 0 when absent or past the end.
// @early-stop: tiebreak, structural ndiff=12, first-diff call_form
char CXStrChar010_guess::CharAt_guess(int index_guess) const
{
    if (Ptr == 0)
        return 0;
    if (index_guess >= Ptr->length)
        return 0;
    if (Ptr->encoding == 0)
        return Ptr->text[index_guess];
    return GetChar_guess(index_guess);
}

// ELF-style hash of a CXStr's characters, folded to 12 bits.
// FUNCTION: TITANIUM_EQMAIN 0x10045B40
// FUNCTION: TITANIUM 0x00591420
// Hashes a CXStr into a 12-bit value used as a chunk-map bucket index.
unsigned int __stdcall CXStrHash010_guess(const CXStr* str)
{
    unsigned int h = 0;
    for (int i = 0; i < CXStrLen010_guess(str); ++i) {
        char c = CXStrCharAt010_guess(str, i);
        h = (h << 4) + c;
        unsigned int g = h & 0xF0000000;
        if (g != 0)
            h ^= g >> 24;
        h &= ~g;
    }
    return h & 0xFFF;
}

// Frees each item, then the item array, and clears the list.
// FUNCTION: TITANIUM_EQMAIN 0x10045BC0
// FUNCTION: TITANIUM 0x00574B20
// Releases the element list's pointer array and each single item it owns.
void StringListElem010_guess::FreeItems_guess()
{
    for (int i = 0; i < count_guess; ++i) {
        operator delete(((void**)items_guess)[i]);
    }
    operator delete(items_guess);
    items_guess = 0;
    count_guess = 0;
    field00_guess = 0;
}

/* One 8-byte entry of a string chunk: the string and a value. */
struct StringPair010_guess {
    CXStr text_guess;               // 0x00
    int value_guess;                // 0x04

    // EXTERNAL: TITANIUM_EQMAIN 0x10001000 StringPair010_guess::StringPair010_guess
    // EXTERNAL: TITANIUM 0x00591A30 StringPair010_guess::StringPair010_guess
    StringPair010_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 StringPair010_guess::~StringPair010_guess
    // EXTERNAL: TITANIUM 0x0044830F StringPair010_guess::~StringPair010_guess
    ~StringPair010_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 StringPair010_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 StringPair010_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

/* A chunked array of those pairs: count +0, chunk size +4, mask +8, shift +0xC,
   chunk pointers +0x10, chunk count +0x14, enabled +0x18. */
struct StringChunkArray010_guess {
    int count_guess;                        // 0x00
    int chunkSize_guess;                    // 0x04
    unsigned int mask_guess;                // 0x08
    int shift_guess;                        // 0x0C
    StringPair010_guess** chunks_guess;     // 0x10
    int chunkCount_guess;                   // 0x14
    char enabled_guess;                     // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10002610 StringChunkArray010_guess::Cleanup_guess
    // EXTERNAL: TITANIUM 0x004017B0 StringChunkArray010_guess::Cleanup_guess
    void Cleanup_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StringChunkArray010_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 StringChunkArray010_guess::Fail_guess
    void Fail_guess();
    void Assure_guess(int wanted_guess);
    void Set_guess(int index_guess, const StringPair010_guess& value_guess);
};

/* A hash table of those pair lists: count +0, mask +8, shift +0xC, block table +0x10. */
struct LinkNameMap092_guess {
    int count_guess;                            // 0x00
    int pad04_guess;                            // 0x04
    unsigned int mask_guess;                    // 0x08
    int shift_guess;                            // 0x0C
    StringChunkArray010_guess** table_guess;    // 0x10

    bool Find_guess(const CXStr& key_guess, int* value_guess);
};

// The array new of this image: operator new[] shares operator new's code (0x10098993).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z
void* operator new[](unsigned int size);

// Grows the chunk table to hold `wanted_guess` entries; on allocation failure clears the array and fails.
// FUNCTION: TITANIUM_EQMAIN 0x10045C10
// FUNCTION: TITANIUM 0x005914A0
// Ensures a string-pair chunk array holds the requested number of entries.
void StringChunkArray010_guess::Assure_guess(int wanted_guess)
{
    if (enabled_guess != 0 && wanted_guess > 0) {
        int newCount = ((wanted_guess - 1) >> shift_guess) + 1;
        if (newCount > chunkCount_guess) {
            StringPair010_guess** newChunks = new StringPair010_guess*[newCount];
            if (newChunks == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < chunkCount_guess; ++i) {
                    newChunks[i] = chunks_guess[i];
                }
                for (int j = chunkCount_guess; j < newCount; ++j) {
                    StringPair010_guess* block = new StringPair010_guess[chunkSize_guess];
                    newChunks[j] = block;
                    if (block == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    delete[] chunks_guess;
                    chunks_guess = newChunks;
                    chunkCount_guess = newCount;
                }
            }
        }
        if (enabled_guess == 0) {
            Cleanup_guess();
            Fail_guess();
        }
    }
}

// 28-byte element of an item array. Its destructor (0x100029D0) forwards to the list Cleanup.
struct Elem010_guess {
    char pad00_guess[0x1c];                     // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 Elem010_guess::Elem010_guess
    // EXTERNAL: TITANIUM 0x00574E20 Elem010_guess::Elem010_guess
    Elem010_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100029D0 Elem010_guess::~Elem010_guess
    // EXTERNAL: TITANIUM 0x00401884 Elem010_guess::~Elem010_guess
    ~Elem010_guess();
};

// Deletes each item array (its elements' destructors run), then the item table, and clears the list.
// FUNCTION: TITANIUM_EQMAIN 0x10045D50
// FUNCTION: TITANIUM 0x005915E0
// Deletes every Elem array held by the element list and clears its index and count.
void StringListElem010_guess::FreeArrays_guess()
{
    for (int i = 0; i < count_guess; ++i) {
        if (((Elem010_guess**)items_guess)[i] != 0) {
            delete[] ((Elem010_guess**)items_guess)[i];
        }
    }
    operator delete(items_guess);
    items_guess = 0;
    count_guess = 0;
    field00_guess = 0;
}

// Stores one pair at an index, growing the list first; the store happens only while the list is enabled.
// FUNCTION: TITANIUM_EQMAIN 0x10045DC0
// FUNCTION: TITANIUM 0x00591650
// Stores a string-pair value at an index, growing the chunk array and count first.
void StringChunkArray010_guess::Set_guess(int index_guess, const StringPair010_guess& value_guess)
{
    if (index_guess >= 0) {
        if (index_guess >= count_guess) {
            Assure_guess(index_guess + 1);
            if (enabled_guess != 0)
                count_guess = index_guess + 1;
        }
        if (enabled_guess != 0)
            chunks_guess[index_guess >> shift_guess][index_guess & mask_guess] = value_guess;
    }
}

// Hashes the key, scans its bucket's pairs in order; true and the value at the first match.
// FUNCTION: TITANIUM_EQMAIN 0x10045E20
// FUNCTION: TITANIUM 0x005916B0
// Looks up a string key in the name hash map and outputs its stored integer value.
bool LinkNameMap092_guess::Find_guess(const CXStr& key_guess, int* value_guess)
{
    int hash_guess = CXStrHash010_guess(&key_guess);
    StringChunkArray010_guess* list_guess = &table_guess[hash_guess >> shift_guess][hash_guess & mask_guess];
    for (int i_guess = 0; i_guess < list_guess->count_guess; ++i_guess) {
        StringPair010_guess* entry_guess =
            &list_guess->chunks_guess[i_guess >> list_guess->shift_guess][i_guess & list_guess->mask_guess];
        if (entry_guess->Match_guess(key_guess)) {
            *value_guess = entry_guess->value_guess;
            return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x10045EA0
// FUNCTION: TITANIUM 0x00591730
// Cleans up every element list held in the table's chunk array.
void StringListTable010_guess::CleanupAll_guess()
{
    for (int i = 0; i < count_guess; ++i) {
        table_guess[i >> shift_guess][i & mask_guess].Cleanup_guess();
    }
}

// Forwards to FreeArrays: a tail call, so the body is one jump.
// FUNCTION: TITANIUM_EQMAIN 0x10045EE0
// FUNCTION: TITANIUM 0x00591770
// Thunk that clears the element list by forwarding to its array-freeing routine.
void StringListElem010_guess::ClearArrays_guess()
{
    FreeArrays_guess();
}

// Grows the array table to hold `wanted_guess` arrays; on allocation failure the list is cleared and the failure throws.
// FUNCTION: TITANIUM_EQMAIN 0x10045EF0
// FUNCTION: TITANIUM 0x00591780
// Grows the element list to the wanted size by allocating Elem chunks in blocks.
void StringListElem010_guess::Grow_guess(int wanted_guess)
{
    if (enabled_guess != 0 && wanted_guess > 0) {
        int newCount_guess = ((wanted_guess - 1) >> shift_guess) + 1;
        if (newCount_guess > count_guess) {
            Elem010_guess** newItems_guess = (Elem010_guess**)operator new(newCount_guess << 2);
            if (newItems_guess == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < count_guess; ++i) {
                    newItems_guess[i] = ((Elem010_guess**)items_guess)[i];
                }
                for (int j = count_guess; j < newCount_guess; ++j) {
                    Elem010_guess* block = new Elem010_guess[chunkSize_guess];
                    newItems_guess[j] = block;
                    if (block == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    operator delete(items_guess);
                    items_guess = newItems_guess;
                    count_guess = newCount_guess;
                }
            }
        }
        if (enabled_guess == 0) {
            FreeArrays_guess();
            Fail_guess();
        }
    }
}

/* A growable segmented list of 4-byte items: count +0, mask +8, shift +0xC, blocks +0x10, flag +0x18. */
struct IntSegList010_guess {
    int count_guess;                // 0x00
    int pad04_guess;                // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    int** blocks_guess;             // 0x10
    int pad14_guess;                // 0x14
    char growable_guess;            // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 IntSegList010_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x005D73E0 IntSegList010_guess::Grow_guess
    void Grow_guess(int newCount_guess);
    void Add_guess(const int& value_guess);
};

// Appends one 4-byte item; the list grows first, then count and the item are stored if the flag is set.
// FUNCTION: TITANIUM_EQMAIN 0x10046030
// Appends an integer to the segmented list, growing its block table as needed.
void IntSegList010_guess::Add_guess(const int& value_guess)
{
    int n_guess = count_guess;
    if (n_guess >= 0) {
        Grow_guess(n_guess + 1);
        if (growable_guess != 0)
            count_guess = n_guess + 1;
        if (growable_guess != 0)
            blocks_guess[n_guess >> shift_guess][n_guess & mask_guess] = value_guess;
    }
}

// CXStr members the header does not declare (bodies in SoeLib and the Suite tree).
struct CXStrFmt010_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043060 CXStrFmt010_guess::AllocRep_guess
    // EXTERNAL: TITANIUM 0x00571AA0 CXStrFmt010_guess::AllocRep_guess
    void AllocRep_guess(int size_guess, int encoding_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100438E0 CXStrFmt010_guess::SetEncoding_guess
    // EXTERNAL: TITANIUM 0x005722D0 CXStrFmt010_guess::SetEncoding_guess
    void SetEncoding_guess(int encoding_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043950 CXStrFmt010_guess::WideText_guess
    // EXTERNAL: TITANIUM 0x00572340 CXStrFmt010_guess::WideText_guess
    wchar_t* WideText_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A70 CXStrFmt010_guess::GetUnicode_guess
    // EXTERNAL: TITANIUM 0x005715D0 CXStrFmt010_guess::GetUnicode_guess
    unsigned short GetUnicode_guess(int index_guess) const;
    // EXTERNAL: TITANIUM_EQMAIN 0x10042AD0 CXStrFmt010_guess::ToInt_guess
    // EXTERNAL: TITANIUM 0x00571630 CXStrFmt010_guess::ToInt_guess
    int ToInt_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x100436F0 CXStrFmt010_guess::AppendWide_guess
    // EXTERNAL: TITANIUM 0x005720E0 CXStrFmt010_guess::AppendWide_guess
    void AppendWide_guess(unsigned short c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 CXStrFmt010_guess::Append_guess
    // EXTERNAL: TITANIUM 0x00572C10 CXStrFmt010_guess::Append_guess
    void Append_guess(const CXStr& value_guess);
};

// One wide character as a CXStr: the constructor returns the object (0x10043530).
struct CXStrWide010_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043530 CXStrWide010_guess::CXStrWide010_guess
    CXStrWide010_guess(unsigned short ch_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x1009B95F wcslen
// EXTERNAL: TITANIUM 0x006131F2 wcslen
size_t __cdecl wcslen(const wchar_t* str_guess);

// Formats into out: %s takes the next CXStr argument, %%, and a bad spec gives U+FFFD. Returns the result length.
// FUNCTION: TITANIUM_EQMAIN 0x10045800
// Formats text into a CXStr, substituting numbered %s placeholders with supplied strings.
// @early-stop: budget, structural ndiff=53, first-diff eh_state
int __cdecl PrintfCXStr_guess(CXStr* out_guess, CXStr format_guess, ...)
{
    CXStrFmt010_guess* out = (CXStrFmt010_guess*)out_guess;
    CXStrFmt010_guess* format = (CXStrFmt010_guess*)&format_guess;
    out->CXStr::~CXStr();
    out->AllocRep_guess((int)wcslen(format->WideText_guess()) + 1, 1);
    if (out->Ptr == 0)
        return -1;
    format->SetEncoding_guess(1);
    StringListStrings010_guess list_guess;
    int i_guess = 0;
    int* args_guess = (int*)&format_guess;
    while (i_guess < CXStrLen010_guess(format)) {
        if (format->GetUnicode_guess(i_guess) == '%') {
            i_guess++;
            unsigned short c_guess = format->GetUnicode_guess(i_guess);
            if (c_guess != '%') {
                while (c_guess >= '0' && c_guess <= '9') {
                    i_guess++;
                    c_guess = format->GetUnicode_guess(i_guess);
                }
                if (c_guess == 's') {
                    int* next_guess = args_guess + 1;
                    args_guess = next_guess;
                    if (*next_guess != 0) {
                        list_guess.AppendOutOfLine_guess(*(const CXStr*)*next_guess);
                    } else {
                        list_guess.AppendOutOfLine_guess(CXStrWide010_guess(0xfffd));
                    }
                } else {
                    list_guess.AppendOutOfLine_guess(CXStrWide010_guess(0xfffd));
                }
            }
        }
        i_guess++;
    }
    i_guess = 0;
    while (i_guess < CXStrLen010_guess(format)) {
        unsigned short c_guess = format->GetUnicode_guess(i_guess);
        if (c_guess != '%') {
            out->AppendWide_guess(c_guess);
        } else {
            i_guess++;
            c_guess = format->GetUnicode_guess(i_guess);
            if (c_guess == '%') {
                out->AppendWide_guess('%');
            } else {
                CXStrFmt010_guess num_guess;
                while (c_guess >= '0' && c_guess <= '9') {
                    num_guess.AppendWide_guess(c_guess);
                    i_guess++;
                    c_guess = format->GetUnicode_guess(i_guess);
                }
                if (c_guess == 's') {
                    int idx_guess = num_guess.ToInt_guess();
                    if (idx_guess >= 0 && idx_guess < list_guess.field00_guess) {
                        out->Append_guess(list_guess.items_guess[idx_guess >> list_guess.shift_guess][idx_guess & list_guess.mask_guess]);
                    } else {
                        out->AppendWide_guess(0xfffd);
                    }
                } else {
                    out->AppendWide_guess(0xfffd);
                }
            }
        }
        i_guess++;
    }
    return CXStrLen010_guess(out);
}

// Appends one CXStr: the list grows first, then count and the item are stored if the flag is set.
// FUNCTION: TITANIUM_EQMAIN 0x100457B0
// Adds a string to the end of the growable string list, copying its value.
void StringListStrings010_guess::Append_guess(const CXStr& value_guess)
{
    int n_guess = field00_guess;
    if (n_guess >= 0) {
        Grow_guess(n_guess + 1);
        if (enabled_guess != 0)
            field00_guess = n_guess + 1;
        if (enabled_guess != 0)
            items_guess[n_guess >> shift_guess][n_guess & mask_guess] = value_guess;
    }
}
