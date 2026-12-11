// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 0: a hint from compare/tumap.py.
// CXStr helpers and small record types shared with eqgame (tu_001, tu_002, tu_157 there).
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"

#include "eqmain/types.h"

// A CXStr seen as a slice source (CXStr::Left).
struct StrSlice_guess {
    CStrRep* rep_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10044960 StrSlice_guess::Mid_guess
    CXStr Mid_guess(int start_guess, int count_guess);
    CXStr Left_guess(int count_guess);
};

// The first `count_guess` characters (Mid(0, n)).
// FUNCTION: TITANIUM_EQMAIN 0x10001040
// Copies the first count characters of the string into a new string.
CXStr StrSlice_guess::Left_guess(int count_guess) {
    return Mid_guess(0, count_guess);
}

// Trial division over the 1000-entry prime table at 0x100D2230. True when n has no divisor in the table up to
// its square root (or the table runs out).
// FUNCTION: TITANIUM_EQMAIN 0x10001070
// Tests whether a number is prime; hash tables use it to choose bucket sizes.
bool IsPrime_guess(int n_guess) {
    for (unsigned i_guess = 0; i_guess < 1000; ++i_guess) {
        if (EQ_ARRAY(int, 0x100D2230)[i_guess] * EQ_ARRAY(int, 0x100D2230)[i_guess] >= n_guess) {
            return true;
        }
        if (n_guess % EQ_ARRAY(int, 0x100D2230)[i_guess] == 0) {
            return false;
        }
    }
    return true;
}

// Two strings and a range: `first` at +0, the start and count at +4 and +8, the length of `first` at +0xC,
// and `second` and `third` at +0x10 and +0x14.
struct StrRange_guess {
    CXStr first_guess;   // 0x00
    int start_guess;     // 0x04
    int count_guess;     // 0x08
    int len_guess;       // 0x0C
    CXStr second_guess;  // 0x10
    CXStr third_guess;   // 0x14
    StrRange_guess(const CXStr& a_guess, const CXStr& b_guess, const CXStr& c_guess, int s_guess, int n_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100010B0
// Initializes a string-range record with the given text, range and two companion strings.
StrRange_guess::StrRange_guess(const CXStr& a_guess, const CXStr& b_guess, const CXStr& c_guess, int s_guess,
                               int n_guess) {
    first_guess = a_guess;
    start_guess = s_guess;
    count_guess = n_guess;
    len_guess = first_guess.Ptr != 0 ? first_guess.Ptr->length : 0;
    second_guess = b_guess;
    third_guess = c_guess;
}

// Settings store at 0x100F96A8; PutBool_guess (0x1001C3E0) landed in tu_013.cpp.
struct ChatSettings_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001C3E0 ChatSettings_guess::PutBool_guess
    bool PutBool_guess(CXStr section_guess, CXStr key_guess, bool value_guess, bool replace_guess);
};
#define g_chatSettings_guess EQ_GLOBAL(ChatSettings_guess, 0x100F96A8)

// Chat output sub-object: slot 2 prints text with a filter, color and channel name.
struct ChatOut_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Print_guess(const char* text_guess, const char* filter_guess, int color_guess,
        const char* channel_guess, bool flag_guess);
};

struct ChatLogOwner_guess {
    int field00_guess;
    ChatOut_guess out_guess;          // 0x004
    char pad08_guess[0x1e1 - 8];
    bool loggingOn_guess;             // 0x1e1
    char pad1e2_guess[2];
    FILE* logFile_guess;              // 0x1e4
    void SetChatLogging_guess(bool on_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10001190
// Turns chat logging on or off, saves the CHAT/LoggingOn setting and closes the log file when off.
void ChatLogOwner_guess::SetChatLogging_guess(bool on_guess) {
    loggingOn_guess = on_guess;
    g_chatSettings_guess.PutBool_guess("CHAT", "LoggingOn", on_guess, true);
    if (!on_guess && logFile_guess != 0) {
        out_guess.Print_guess("********** Chat logging turned OFF.", "", -1, "System", true);
        fclose(logFile_guess);
        logFile_guess = 0;
    }
}

// Layout from the constructor: flag at +0, a at +4, a CXStr at +8, b and c at +0xC and +0x10, d at +0x14.
struct NamedValue_guess {
    char flag_guess;
    int a_guess;
    CXStr s_guess;
    int b_guess;
    int c_guess;
    int d_guess;
    NamedValue_guess(const CXStr& arg_guess, int value_guess);
};

// `v` goes into both +0xC and +0x10; +0x14 starts at -1 (no index yet).
// FUNCTION: TITANIUM_EQMAIN 0x10001250
// Initializes a generic named-value record from a name string and an integer value.
NamedValue_guess::NamedValue_guess(const CXStr& arg_guess, int value_guess) {
    a_guess = 0;
    flag_guess = 1;
    s_guess = arg_guess;
    d_guess = -1;
    c_guess = value_guess;
    b_guess = value_guess;
}

// A CXStr base at +0, then two CXStr members at +0x10 and +0x14. The members are destroyed first (+0x14, then
// +0x10), then the base.
struct StrOwner_guess : CXStr {
    int key04_guess;    // 0x04
    char pad08_guess[8];
    CXStr second_guess; // 0x10
    CXStr third_guess;  // 0x14
    ~StrOwner_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100012B0
// Destructor for the string-owner record, releasing its stored strings.
StrOwner_guess::~StrOwner_guess() {
}

// The sub-object at +4 of the global object: a polymorphic class, its slot 2 (+8) takes a string and four values.
struct SubObj_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Method_guess(char* text_guess, int a_guess, int b_guess, char* c_guess, bool d_guess);
};

// The global object at 0x100F108C (a pointer to it).
struct MainObj_guess {
    int field00_guess;
    SubObj_guess sub04_guess; // 0x04
    // EXTERNAL: TITANIUM_EQMAIN 0x10007730 MainObj_guess::GetName_guess
    CXStr GetName_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1000CB30 MainObj_guess::Check_guess
    bool Check_guess(CXStr arg_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1000CCC0 MainObj_guess::StateCheck_guess
    bool StateCheck_guess(CXStr arg_guess);
};
#define g_mainObj_guess EQ_GLOBAL(MainObj_guess*, 0x100F108C)

// An int-sized global (the kind passed to GrammarError).
#define g_kind_guess EQ_GLOBAL(int, 0x102E1D34)

// EXTERNAL: TITANIUM_EQMAIN 0x10020FD0 GrammarError_guess
char* __cdecl GrammarError_guess(StringTable* table_guess, int kind_guess, char* out_guess, int id_guess,
    char* a_guess, char* b_guess, int c_guess, int d_guess, int e_guess, int f_guess, int g_guess, int h_guess,
    int i_guess);

struct Handler_guess {
    // Takes an int and a CXStr by value (the CXStr is destroyed here).
    void Run_guess(int unused_guess, CXStr arg_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10001340
// Shows a generated text message naming the current main UI object.
void Handler_guess::Run_guess(int unused_guess, CXStr arg_guess) {
    CXStr s_guess = g_mainObj_guess->GetName_guess();
    CXStr t_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
        EQ_ARRAY(char, 0x100D89D8), 0x44c, (char*)s_guess, 0, 0, 0, 0, 0, 0, 0, 0));
    g_mainObj_guess->sub04_guess.Method_guess((char*)t_guess, 0, -1, 0, true);
}

// "MM/DD/YYYY hh:mm:ss " for a time (-1: now), 12-hour clock unless the flag is set.
// EXTERNAL: TITANIUM_EQMAIN 0x10020810 FormatTime_guess
CXStr __cdecl FormatTime_guess(__int64 when_guess, bool hours24_guess);

// Prints a status line whose message takes the formatted current time as its first argument.
// FUNCTION: TITANIUM_EQMAIN 0x10001450
// Formats the current time and posts it as a message in the main UI.
void __stdcall TimeStatus_guess(int unused_guess, CXStr arg_guess) {
    CXStr time_guess = FormatTime_guess(-1, false);
    CXStr msg_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
        EQ_ARRAY(char, 0x100D89D8), 0x44f, (char*)time_guess, 0, 0, 0, 0, 0, 0, 0, 0));
    g_mainObj_guess->sub04_guess.Method_guess((char*)msg_guess, 0, -1, 0, true);
}

// Settings store at 0x100F967C; GetText returns the stored (or default) text.
struct SettingsText_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001BB30 SettingsText_guess::GetText_guess
    const char* GetText_guess(const char* section_guess, const char* key_guess, const char* default_guess,
        bool add_guess);
};
#define g_journalSettings_guess EQ_GLOBAL(SettingsText_guess, 0x100F967C)

// Prints a status line, then appends the journal message to Journal.txt when the setting is present.
// FUNCTION: TITANIUM_EQMAIN 0x10001560
// Adds a timestamped entry to the configured journal file and echoes it to the UI.
void __stdcall JournalLog_guess(CXStr& arg1_guess, CXStr arg2_guess) {
    CXStr time_guess = FormatTime_guess(-1, true);
    CXStr msg_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
        EQ_ARRAY(char, 0x100D89D8), 0x450, (char*)time_guess, (char*)arg2_guess, 0, 0, 0, 0, 0, 0, 0));
    g_mainObj_guess->sub04_guess.Method_guess((char*)msg_guess, 0, -1, (char*)arg1_guess, true);
    CXStr journal_guess(g_journalSettings_guess.GetText_guess("CHAT", "JournalFilename", "Journal.txt", 1));
    FILE* file_guess = fopen((char*)journal_guess, "a+");
    if (file_guess != 0) {
        msg_guess = GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
            EQ_ARRAY(char, 0x100D89D8), 0x451, (char*)time_guess, (char*)arg2_guess, 0, 0, 0, 0, 0, 0, 0);
        fprintf(file_guess, "%s", (char*)msg_guess);
        fprintf(file_guess, "\n");
        fclose(file_guess);
    }
}

// The sound object at 0x100F1084: plays a line of text.
struct SoundLine_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100121B0 SoundLine_guess::PlayText_guess
    void PlayText_guess(CXStr text_guess, int a_guess, int b_guess);
};
#define g_soundLine_guess EQ_GLOBAL(SoundLine_guess*, 0x100F1084)

// A CXStr built by a constructor that takes a double and two ints (0x10043C30, which formats the value
// with "%1.10g").
struct DoubleText_guess {
    CStrRep* rep_guess; // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10043C30 DoubleText_guess::DoubleText_guess
    DoubleText_guess(double value_guess, int first_guess, int second_guess);
    ~DoubleText_guess() {
        ((CXStr&)*this).~CXStr();
    }
};

// Speaks string 0x3F0 when it exists, then prints string 0x44D with the formatted double 0.01.
// FUNCTION: TITANIUM_EQMAIN 0x10001740
// Posts a numeric notice and plays a sound cue; its exact game role is unclear.
void __stdcall ProgressNotice_guess(int unused_guess, CXStr arg_guess) {
    bool found_guess = false;
    CXStr text_guess(EQ_ARRAY(StringTable, 0x100F10C0)->getString(0x3f0, &found_guess));
    if (found_guess) {
        g_soundLine_guess->PlayText_guess(text_guess, 0, 0xb4);
    }
    DoubleText_guess num_guess(0.01, -1, 0x20);
    CXStr msg_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
        EQ_ARRAY(char, 0x100D89D8), 0x44d, (char*)(CXStr&)num_guess, 0, 0, 0, 0, 0, 0, 0, 0));
    g_mainObj_guess->sub04_guess.Method_guess((char*)msg_guess, 0, -1, 0, true);
}

// A member of the CXStr argument: Fetch takes a size and writes a count (0x10043990).
struct StrFetch_guess {
    CStrRep* rep_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10043990 StrFetch_guess::Fetch_guess
    bool Fetch_guess(int size_guess, int* count_guess);
};

// CXStr-derived view with the string compare (0x100450D0).
struct CXStrCompare_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x100450D0 CXStrCompare_guess::Compare_guess
    int Compare_guess(const CXStr& other_guess, int ignoreCase_guess) const;
};

// A bucket node: name at +0, hash at +4, next at +8.
struct BucketNode_guess {
    CXStr* name_guess;
    unsigned int hash_guess;
    BucketNode_guess* next_guess;
};

// Bucket table: bucket array at +0x4C, bucket count at +0x50.
struct BucketTable_guess {
    char pad00_guess[0x4c];
    BucketNode_guess** buckets_guess; // 0x4c
    int count_guess;                  // 0x50
    BucketNode_guess* First_guess() {
        for (int i_guess = 0; i_guess < count_guess; ++i_guess) {
            BucketNode_guess* node_guess = buckets_guess[i_guess];
            if (node_guess != 0) {
                return node_guess;
            }
        }
        return 0;
    }
    BucketNode_guess* Next_guess(BucketNode_guess* node_guess) {
        int b_guess = node_guess->hash_guess % count_guess;
        if (node_guess->next_guess != 0) {
            return node_guess->next_guess;
        }
        for (++b_guess; b_guess < count_guess; ++b_guess) {
            BucketNode_guess* next_guess = buckets_guess[b_guess];
            if (next_guess != 0) {
                return next_guess;
            }
        }
        return 0;
    }
    bool Contains_guess(CXStr arg_guess);
};

// Looks for the key (a prefix of `arg`, or `arg` itself) in the table.
// FUNCTION: TITANIUM_EQMAIN 0x10002120
// Checks whether the table contains the query key, ignoring case and any argument after a space.
bool BucketTable_guess::Contains_guess(CXStr arg_guess) {
    CXStr key_guess;
    int n_guess;
    if (((StrFetch_guess&)arg_guess).Fetch_guess(0x20, &n_guess)) {
        key_guess = ((StrSlice_guess&)arg_guess).Left_guess(n_guess);
    } else {
        key_guess = arg_guess;
    }
    BucketNode_guess* node_guess = First_guess();
    while (node_guess != 0) {
        CXStr* name_guess = node_guess->name_guess;
        node_guess = Next_guess(node_guess);
        if (name_guess != 0 && ((CXStrCompare_guess&)key_guess).Compare_guess(*name_guess, 1) == 0) {
            return true;
        }
    }
    return false;
}

// Source record: +0 is written from +4, +4 from the second argument.
struct Pair_guess {
    int field00_guess;
    int value04_guess;
};

// The table at +0x3c of the owner; Add_guess is 0x1000A150 (landed in tu_006.cpp).
struct TableRef_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1000A150 TableRef_guess::Add_guess
    void Add_guess(Pair_guess** key_guess, unsigned int hash_guess);
};

struct StoreOwner_guess {
    char padding00_guess[0x3c];
    TableRef_guess table_guess; // 0x3c
    void Store_guess(Pair_guess* src_guess, int arg_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100022C0
// Registers a handler in the dispatch table under the id from the supplied pair.
void StoreOwner_guess::Store_guess(Pair_guess* src_guess, int arg_guess) {
    if (src_guess != 0) {
        Pair_guess* old_guess = src_guess;
        Pair_guess* node_guess = new Pair_guess;
        if (node_guess != 0) {
            node_guess->field00_guess = old_guess->value04_guess;
            node_guess->value04_guess = arg_guess;
        } else {
            node_guess = 0;
        }
        src_guess = node_guess;
        table_guess.Add_guess(&src_guess, old_guess->value04_guess);
    }
}

// The table at +0x4C of the owner; Add_guess is 0x1000A150 (the routine TableRef_guess::Add_guess names).
struct NodeTable_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1000A150 NodeTable_guess::Add_guess
    void Add_guess(void* const& key_guess, unsigned int hash_guess);
};

struct StrCache_guess {
    char pad00_guess[0x4c];
    NodeTable_guess table_4c_guess; // 0x4c
    void* Lookup_guess(StringTable* table_guess, int id_guess);
};

// Looks `id` up in the string table. When it is found, a StrRange for it goes into the table at +0x4C, and the
// node is returned. Null when there is no table or no string.
// FUNCTION: TITANIUM_EQMAIN 0x10002400
// Loads a string-table entry by id and caches it, returning the new cache record.
void* StrCache_guess::Lookup_guess(StringTable* table_guess, int id_guess) {
    if (table_guess != 0) {
        bool found_guess = false;
        CXStr name_guess(table_guess->getString(id_guess, &found_guess));
        if (found_guess) {
            CXStr empty_guess;
            StrRange_guess* node_guess = new StrRange_guess(name_guess, empty_guess, empty_guess, id_guess, 0);
            table_4c_guess.Add_guess(node_guess, node_guess->start_guess);
            return node_guess;
        }
    }
    return 0;
}

struct SharedRecord_guess {
    char padding00_guess[0x4c];
    int refCount_guess; // 0x4c
    // EXTERNAL: TITANIUM_EQMAIN 0x10002A20 SharedRecord_guess::~SharedRecord_guess
    ~SharedRecord_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046650 ??3SharedRecord_guess@@SAXPAX@Z
    static void operator delete(void* memory_guess);
};

// A counted reference to a shared record.
struct SharedRecordRef_guess {
    SharedRecord_guess* record_guess;
    ~SharedRecordRef_guess();
};

// A list of arrays: +0x10 the array of pointers, +0x14 their count.
struct ElementList_guess {
    int field00_guess;
    char padding04_guess[0x0c];
    SharedRecordRef_guess** items_guess;
    int count_guess;
    ~ElementList_guess() {
        Cleanup_guess();
    }
    void Cleanup_guess();
    void Release_guess();
};

// Empties the list: every non-null entry is deleted as an array, then the pointer array is freed and the
// count and +0 are zeroed.
// FUNCTION: TITANIUM_EQMAIN 0x100025A0
// Frees all element data owned by the list and resets it to empty.
void ElementList_guess::Cleanup_guess() {
    for (int i_guess = 0; i_guess < count_guess; ++i_guess) {
        if (items_guess[i_guess] != 0) {
            delete[] items_guess[i_guess];
        }
    }
    delete[] items_guess;
    items_guess = 0;
    count_guess = 0;
    field00_guess = 0;
}

// Release is only a tail call to Cleanup (compiled as a jump).
// FUNCTION: TITANIUM_EQMAIN 0x100028E0
// Thunk: releases the element list by calling its cleanup routine.
void ElementList_guess::Release_guess() {
    Cleanup_guess();
}

// An 8-byte element: a CXStr and a value. Its destructor only frees the string, so the linker folded it
// into CXStr's out-of-line destructor.
struct StringPair_guess {
    CXStr text_guess;
    int value_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 StringPair_guess::~StringPair_guess
    ~StringPair_guess();
};

// The same list over StringPair_guess arrays.
struct StringList_guess {
    int field00_guess;
    char padding04_guess[0x0c];
    StringPair_guess** items_guess;
    int count_guess;
    void Cleanup_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10002610
// Frees every string-pair entry and the item array, leaving the list empty.
void StringList_guess::Cleanup_guess() {
    for (int i_guess = 0; i_guess < count_guess; ++i_guess) {
        if (items_guess[i_guess] != 0) {
            delete[] items_guess[i_guess];
        }
    }
    delete[] items_guess;
    items_guess = 0;
    count_guess = 0;
    field00_guess = 0;
}

// A string list that is its own base: its Cleanup only forwards to the base Cleanup (a tail jump).
struct StringListOwner_guess : StringList_guess {
    void Cleanup_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100029D0
// Thunk: cleans up the string-list owner through the base string-list cleanup.
void StringListOwner_guess::Cleanup_guess() {
    StringList_guess::Cleanup_guess();
}

// Drops this reference to the shared record: its count goes down by one and the record is deleted
// once it is 0 or less.
// FUNCTION: TITANIUM_EQMAIN 0x100032C0
// Drops one reference to the shared record, deleting it when the last one goes.
SharedRecordRef_guess::~SharedRecordRef_guess() {
    if (record_guess != 0) {
        --record_guess->refCount_guess;
        if (record_guess->refCount_guess <= 0) {
            delete record_guess;
        }
    }
}

// The node's payload: two strings, then an int. One subobject, so the node's constructor has a single
// EH state for it (the original's frame registers one, not one per string).
struct ListValue_guess {
    CXStr first_guess;
    CXStr second_guess;
    int third_guess;
};

// A doubly linked list node: the payload base, then next at +0xC and prev at +0x10.
struct ListNode_guess : ListValue_guess {
    ListNode_guess* next_guess;
    ListNode_guess* prev_guess;
    ListNode_guess(const CXStr& value_guess);
};

// Next and prev start at 0; the two strings and the int are copied from the record `value_guess` points at.
// FUNCTION: TITANIUM_EQMAIN 0x10001EB0
// Creates a list node holding a copy of the supplied value, with no links yet.
ListNode_guess::ListNode_guess(const CXStr& value_guess)
    : next_guess(0), prev_guess(0) {
    const ListValue_guess* src_guess = reinterpret_cast<const ListValue_guess*>(&value_guess);
    first_guess = src_guess->first_guess;
    second_guess = src_guess->second_guess;
    third_guess = src_guess->third_guess;
}

// Head at +0, tail at +4, count at +0x14.
struct LinkedList_guess {
    ListNode_guess* head_guess;
    ListNode_guess* tail_guess;
    int field08_guess[3];
    int count_guess;
    LinkedList_guess() : head_guess(0), tail_guess(0) {
        field08_guess[0] = 0;
        field08_guess[1] = 0;
        field08_guess[2] = 0;
        count_guess = 0;
    }
    void Append_guess(const CXStr& value_guess);
    void Clear_guess();
    ~LinkedList_guess();
};

// Appends a new node holding `value_guess` at the tail.
// FUNCTION: TITANIUM_EQMAIN 0x10002530
// Adds a copy of the value as a new node at the end of the linked list.
void LinkedList_guess::Append_guess(const CXStr& value_guess) {
    ListNode_guess* node_guess = new ListNode_guess(value_guess);
    if (head_guess == 0) {
        head_guess = node_guess;
    } else {
        tail_guess->next_guess = node_guess;
        node_guess->prev_guess = tail_guess;
    }
    tail_guess = node_guess;
    ++count_guess;
}

// A holder whose CXStr sits at +0x1a4; the getter returns a copy of it (hidden return slot, one stack arg).
struct TextHolder_guess {
    char padding00_guess[0x1a4];
    CXStr text_guess; // 0x1a4
    CXStr Text_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10001150
// Getter: returns the holder's stored text string.
CXStr TextHolder_guess::Text_guess() {
    return text_guess;
}

// Scalar deleting destructors of classes known only by their vtable: each class's destructor stores
// the vtable that holds its scalar deleting destructor.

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
    // EXTERNAL: TITANIUM_EQMAIN 0x10014C10 OwnedTable_guess::Remove_guess
    bool Remove_guess(int* key_guess, unsigned int hash_guess);
};

// First node of the table in bucket order, or 0.
inline BucketNode_guess* FirstNode_guess(OwnedTable_guess* table_guess) {
    for (int i_guess = 0; i_guess < table_guess->bucket_count_04_guess; ++i_guess) {
        BucketNode_guess* node_guess = ((BucketNode_guess**)table_guess->buckets_00_guess)[i_guess];
        if (node_guess != 0) {
            return node_guess;
        }
    }
    return 0;
}

// Node after this one in bucket order, handing back the value of the node it leaves.
inline BucketNode_guess* NextNode_guess(OwnedTable_guess* table_guess, BucketNode_guess* node_guess,
                                        void*& key_guess) {
    int i_guess = node_guess->hash_guess % table_guess->bucket_count_04_guess;
    BucketNode_guess* link_guess = node_guess->next_guess;
    key_guess = node_guess->name_guess;
    if (link_guess != 0) {
        return link_guess;
    }
    for (++i_guess; i_guess < table_guess->bucket_count_04_guess; ++i_guess) {
        link_guess = ((BucketNode_guess**)table_guess->buckets_00_guess)[i_guess];
        if (link_guess != 0) {
            return link_guess;
        }
    }
    return 0;
}

// A text record from the pool: the name at +0 and the string id at +4.
struct DispatchRecord_guess {
    int field00_guess;
    unsigned int id_guess; // 0x04
};

struct DispatchEntry_guess;

// A node of the handler table at +0x3C: the entry at +0, the key at +4, the next node at +8.
struct DispatchNode_guess {
    DispatchEntry_guess* entry_guess; // 0x00
    unsigned int key_guess;           // 0x04
    DispatchNode_guess* next_guess;   // 0x08
};

// The base class (0x3C bytes; constructor 0x10019DC0, destructor 0x10019E40).
// EXTERNAL: TITANIUM_EQMAIN 0x100BACD4 ??_7Vt100BACD4_guess@@6B@
struct Vt100BACD4_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10019DC0 Vt100BACD4_guess::Vt100BACD4_guess
    Vt100BACD4_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10019E40 Vt100BACD4_guess::~Vt100BACD4_guess
    virtual ~Vt100BACD4_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10019C30 Vt100BACD4_guess::Reset_guess
    void Reset_guess();
    char pad04_guess[0x38];
};

// EXTERNAL: TITANIUM_EQMAIN 0x100B8348 ??_7Vt100B8348_guess@@6B@
struct Vt100B8348_guess : Vt100BACD4_guess {
    Vt100B8348_guess();
    virtual ~Vt100B8348_guess();
    Vt100B8348_guess* Delete_guess(unsigned char flags_guess);
    OwnedTable_guess table_3c_guess;
    OwnedTable_guess table_4c_guess;

    // The handler table at +0x3C and the string cache at +0x4C; their bodies are in other units.
    // EXTERNAL: TITANIUM_EQMAIN 0x100022C0 Vt100B8348_guess::Store_guess
    void Store_guess(Pair_guess* src_guess, int handler_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10002400 Vt100B8348_guess::Lookup_guess
    void* Lookup_guess(StringTable* table_guess, int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10019C00 Vt100B8348_guess::Begin_guess
    void Begin_guess(StringTable* table_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10019AE0 Vt100B8348_guess::Reset_guess
    bool Reset_guess(StringTable* table_guess, int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10019970 Vt100B8348_guess::Load_guess
    bool Load_guess(StringTable* table_guess, int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10019710 Vt100B8348_guess::Make_guess
    Pair_guess* Make_guess(StringTable* table_guess, int a_guess, int b_guess, int c_guess, bool flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100194D0 Vt100B8348_guess::FindRecord_guess
    DispatchRecord_guess* FindRecord_guess(CXStr& name_guess);
    void Reset_guess();
    bool Probe_guess(CXStr name_guess);
    void Setup_guess();
};

// A handler-table entry: the key at +0 and the handler at +4.
struct DispatchEntry_guess {
    unsigned int key_guess;                                                // 0x00
    void (Vt100B8348_guess::*handler_guess)(DispatchRecord_guess*, CXStr); // 0x04
};

// FUNCTION: TITANIUM_EQMAIN 0x10002680
// Constructs the dispatch object, sizing its handler table and string cache.
Vt100B8348_guess::Vt100B8348_guess() : table_3c_guess(10), table_4c_guess(30) {
}

// FUNCTION: TITANIUM_EQMAIN 0x10002700
// Destructor for the dispatch object, releasing its handler table and string cache.
Vt100B8348_guess::~Vt100B8348_guess() {
}

// Vtable 0x100B8348 slot 2: the base reset, then every value in both tables is removed and deleted.
// FUNCTION: TITANIUM_EQMAIN 0x10002780
// Resets the dispatch object, deleting every handler entry and cached string.
// @early-stop: unknown, diff ndiff=23, first-diff shape
void Vt100B8348_guess::Reset_guess() {
    Vt100BACD4_guess::Reset_guess();
    OwnedTable_guess* table_guess = &table_3c_guess;
    BucketNode_guess* node_guess = FirstNode_guess(table_guess);
    while (node_guess != 0) {
        Pair_guess* value_guess = (Pair_guess*)node_guess->name_guess;
        void* key_guess;
        node_guess = NextNode_guess(table_guess, node_guess, key_guess);
        if (value_guess != 0) {
            table_guess->Remove_guess((int*)&key_guess, value_guess->field00_guess);
            delete value_guess;
        }
    }
    table_guess = &table_4c_guess;
    node_guess = FirstNode_guess(table_guess);
    while (node_guess != 0) {
        StrOwner_guess* value_guess = (StrOwner_guess*)node_guess->name_guess;
        void* key_guess;
        node_guess = NextNode_guess(table_guess, node_guess, key_guess);
        if (value_guess != 0) {
            delete value_guess;
        }
        table_guess->Remove_guess((int*)&key_guess, value_guess->key04_guess);
    }
}

// Scalar deleting destructor (vtable 0x100B8348 slot 0; the destructor 0x10002700 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x100029E0
// Deleting destructor for the dispatch object; frees it only when the low flag bit is set.
Vt100B8348_guess* Vt100B8348_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100B8348_guess::~Vt100B8348_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// A member with a destructor at +0x20 of Holder_guess; its destructor is the external at 0x10045EE0.
struct Sub20_guess {
    int field00_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10045EE0 Sub20_guess::~Sub20_guess
    ~Sub20_guess();
};

// A string list whose destructor is its Cleanup (0x10002610).
struct ListOwner_guess : StringList_guess {
    ~ListOwner_guess() {
        StringList_guess::Cleanup_guess();
    }
};

// Base of Holder_guess: a pointer at +0; its destructor body runs after the members are destroyed.
struct BaseHolder_guess {
    int field00_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100432C0 BaseHolder_guess::Store_guess
    void Store_guess(int value_guess);
    ~BaseHolder_guess() {
        if (field00_guess != 0) {
            Store_guess(field00_guess);
        }
        field00_guess = 0;
    }
};

// Holder: the base at +0, a string list at +4, a sub-object at +0x20.
struct Holder_guess : BaseHolder_guess {
    ListOwner_guess list04_guess; // 0x04
    char padding1c_guess[4];
    Sub20_guess sub20_guess; // 0x20
    ~Holder_guess();
};

// Members are destroyed in reverse order (+0x20, then +4), then the base body.
// FUNCTION: TITANIUM_EQMAIN 0x100028F0
// Destructor for the holder record; releases its embedded list and subobject.
Holder_guess::~Holder_guess() {
}

// An 8-byte element of two holders; its destructor destroys b (+4) then a (+0).
struct Pair8_guess {
    BaseHolder_guess a_guess; // 0x00
    BaseHolder_guess b_guess; // 0x04
    void Destroy_guess();
    ~Pair8_guess();
};

// Frees every node: each is destroyed, then released with operator delete, and the next link is read first.
// FUNCTION: TITANIUM_EQMAIN 0x10002890
// Deletes every node in the linked list and resets it to empty.
void LinkedList_guess::Clear_guess() {
    ListNode_guess* next_guess = head_guess;
    while (next_guess != 0) {
        ListNode_guess* node_guess = next_guess;
        next_guess = node_guess->next_guess;
        void (Pair8_guess::*destroy_guess)() = &Pair8_guess::Destroy_guess;
        Pair8_guess* pair_guess = reinterpret_cast<Pair8_guess*>(node_guess);
        (pair_guess->*destroy_guess)();
        operator delete(node_guess);
    }
    head_guess = 0;
    tail_guess = 0;
    count_guess = 0;
}

// Destructor of a local list: it is only the Clear call, so it compiles to a tail jump.
// FUNCTION: TITANIUM_EQMAIN 0x10002A00
// Destructor wrapper: clears the linked list through its Clear routine.
LinkedList_guess::~LinkedList_guess() {
    Clear_guess();
}

// Destroys the pair by calling the destructor last, so it compiles to a tail jump.
// FUNCTION: TITANIUM_EQMAIN 0x10001F20
// Thunk: destroys the pair record by calling its destructor.
void Pair8_guess::Destroy_guess() {
    this->~Pair8_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10001F30
// Empty destructor for the pair record.
Pair8_guess::~Pair8_guess() {
}

// Finds the text's record, then looks its id up in the handler table and calls that handler; a text with no
// handler gets an error line.
// FUNCTION: TITANIUM_EQMAIN 0x10001FA0
// Runs the handler registered for a named record; shows a fallback message if none is registered.
// @early-stop: budget, structural ndiff=70, first-diff frame
bool Vt100B8348_guess::Probe_guess(CXStr name_guess) {
    DispatchRecord_guess* rec_guess = FindRecord_guess(name_guess);
    if (rec_guess == 0) {
        return false;
    }
    unsigned int key_guess = rec_guess->id_guess;
    DispatchNode_guess* node_guess =
        ((DispatchNode_guess**)table_3c_guess.buckets_00_guess)[key_guess % table_3c_guess.bucket_count_04_guess];
    while (node_guess != 0 && node_guess->key_guess != key_guess) {
        node_guess = node_guess->next_guess;
    }
    while (node_guess != 0 && node_guess->entry_guess->key_guess != key_guess) {
        unsigned int hash_guess = node_guess->key_guess;
        node_guess = node_guess->next_guess;
        while (node_guess != 0 && node_guess->key_guess != hash_guess) {
            node_guess = node_guess->next_guess;
        }
    }
    if (node_guess != 0) {
        (this->*node_guess->entry_guess->handler_guess)(rec_guess, name_guess);
    } else {
        bool found_guess;
        CXStr msg_guess(EQ_ARRAY(StringTable, 0x100F10C0)->getString(0x145, &found_guess));
        g_mainObj_guess->sub04_guess.Method_guess((char*)msg_guess, 0, -1, 0, true);
    }
    return true;
}

// The same pointer-array layout as StringList_guess, over Pair8_guess arrays.
struct Pair8List_guess {
    int field00_guess;
    char padding04_guess[0x0c];
    Pair8_guess** items_guess;
    int count_guess;
    ~Pair8List_guess() {
        Cleanup_guess();
    }
    void Cleanup_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10002960
// Frees every owned pair array in the list, then clears the items pointer and count.
void Pair8List_guess::Cleanup_guess() {
    for (int i_guess = 0; i_guess < count_guess; ++i_guess) {
        if (items_guess[i_guess] != 0) {
            delete[] items_guess[i_guess];
        }
    }
    delete[] items_guess;
    items_guess = 0;
    count_guess = 0;
    field00_guess = 0;
}

// A Pair8 list that is its own base: its Cleanup only forwards to the base Cleanup (a tail jump).
struct Pair8ListOwner_guess : Pair8List_guess {
    void Cleanup_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10002A10
// Thunk that runs the inherited pair-list cleanup; owns nothing beyond the base list.
void Pair8ListOwner_guess::Cleanup_guess() {
    Pair8List_guess::Cleanup_guess();
}

// Members are destroyed in reverse order: +0x44, +0x28, +0xC, +8, +4. Each holder releases its pointer,
// each list is cleaned up, and the body is empty.
struct Rec5_guess {
    char pad00_guess[4];
    BaseHolder_guess a04_guess;     // 0x04
    BaseHolder_guess b08_guess;     // 0x08
    Pair8List_guess c0c_guess;      // 0x0C
    char pad24_guess[4];
    ElementList_guess d28_guess;    // 0x28
    char pad40_guess[4];
    BaseHolder_guess e44_guess;     // 0x44
    ~Rec5_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10002A20
// Empty destructor; the five-field login record adds no cleanup of its own.
Rec5_guess::~Rec5_guess() {
}

// Builds a message from the string table: kind, buffer, id, flags, then the two strings.
// EXTERNAL: TITANIUM_EQMAIN 0x10021060 FormatError_guess
char* __cdecl FormatError_guess(StringTable* table_guess, int kind_guess, char* buffer_guess, int id_guess,
    int flags_guess, char* name_guess, char* text_guess);

// The global object at 0x100F108C (its text sits at +0x1A4, see TextHolder_guess).
struct StatusObj_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1000E490 StatusObj_guess::Print_guess
    void Print_guess(CXStr& text_guess, int flag_guess);
};
#define g_statusObj_guess EQ_GLOBAL(StatusObj_guess*, 0x100F108C)

// FUNCTION: TITANIUM_EQMAIN 0x100018F0
// Error handler: builds the 0x13c2 error text with the current status name and prints it to the status line.
void __stdcall ReportError_guess(int unused_guess, CXStr arg_guess) {
    CXStr name_guess = ((TextHolder_guess*)g_statusObj_guess)->Text_guess();
    CXStr msg_guess(FormatError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
        EQ_ARRAY(char, 0x100D89D8), 0x13c2, 2, (char*)name_guess, (char*)arg_guess));
    g_statusObj_guess->Print_guess(msg_guess, 1);
}

// A CXStr built by a constructor that takes three ints (0x10043AD0, which formats `value` with "%d").
// Its CStrRep is at +0, so the destructor is the header's CXStr destructor run on this object.
struct NumText_guess {
    CStrRep* rep_guess; // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10043AD0 NumText_guess::NumText_guess
    NumText_guess(int first_guess, int value_guess, int third_guess);
    ~NumText_guess() {
        ((CXStr&)*this).~CXStr();
    }
};

// Passes the argument to the check (a copy); the message is 0x13E1 alone, or 0x13E2 with the number text.
// FUNCTION: TITANIUM_EQMAIN 0x100019F0
// Login notice: posts message 0x13e1 when the check passes, else 0x13e2 with a number appended.
void __stdcall LoginNotice2_guess(int unused_guess, CXStr arg_guess) {
    if (g_mainObj_guess->Check_guess(arg_guess)) {
        CXStr msg_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
            EQ_ARRAY(char, 0x100D89D8), 0x13e1, (char*)arg_guess, 0, 0, 0, 0, 0, 0, 0, 0));
        g_mainObj_guess->sub04_guess.Method_guess((char*)msg_guess, 0, -1, 0, true);
    } else {
        NumText_guess num_guess(200, -1, 32);
        CXStr msg_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
            EQ_ARRAY(char, 0x100D89D8), 0x13e2, (char*)arg_guess, (char*)(CXStr&)num_guess, 0, 0, 0, 0, 0, 0, 0));
        g_mainObj_guess->sub04_guess.Method_guess((char*)msg_guess, 0, -1, 0, true);
    }
}

// The manager's state check picks one of two messages; the text is printed in the chat output.
// FUNCTION: TITANIUM_EQMAIN 0x10001BD0
// Login state notice: posts message 0x13e3 or its alternate 0x13e4 depending on the state check result.
void __stdcall LoginNotice_guess(int unused_guess, CXStr arg_guess) {
    if (g_mainObj_guess->StateCheck_guess(arg_guess)) {
        CXStr msg_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
            EQ_ARRAY(char, 0x100D89D8), 0x13e3, (char*)arg_guess, 0, 0, 0, 0, 0, 0, 0, 0));
        g_mainObj_guess->sub04_guess.Method_guess((char*)msg_guess, 0, -1, 0, true);
    } else {
        CXStr msg_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
            EQ_ARRAY(char, 0x100D89D8), 0x13e4, (char*)arg_guess, 0, 0, 0, 0, 0, 0, 0, 0));
        g_mainObj_guess->sub04_guess.Method_guess((char*)msg_guess, 0, -1, 0, true);
    }
}

// A cached text record: the name at +0, the id at +4, and the two display strings at +0x10 and +0x14.
struct PoolEntry_guess {
    CXStr name_guess;   // 0x00
    int id_guess;       // 0x04
    int field08_guess;  // 0x08
    int field0c_guess;  // 0x0C
    CXStr second_guess; // 0x10
    CXStr third_guess;  // 0x14
};

// A chain node of the text table: the record at +0, its hash at +4, the next node at +8.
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

// The text pool object: its second table sits at +0x2C.
struct LoginPool_guess {
    char pad00_guess[0x2C];
    PoolTable_guess table_2c_guess; // 0x2C
    // EXTERNAL: TITANIUM_EQMAIN 0x100194D0 LoginPool_guess::Find_guess
    PoolEntry_guess* Find_guess(CXStr& name_guess);
    void ShowNews_guess(CXStr* name_guess, CXStr suffix_guess);
};

// The value the line list holds: two strings and the line kind.
struct LoginLineValue_guess {
    CXStr first_guess;  // 0x00
    CXStr second_guess; // 0x04
    int kind_guess;     // 0x08
    // EXTERNAL: TITANIUM_EQMAIN 0x10001F30 LoginLineValue_guess::~LoginLineValue_guess
    ~LoginLineValue_guess();
};

// CXStr with the in-place formatter used before the text is played.
struct CXStrFormat_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044630 CXStrFormat_guess::Format_guess
    void Format_guess(int mode_guess, CXStr* text_guess);
};

// Builds the news title and path from a language suffix; true when the file was found.
// EXTERNAL: TITANIUM_EQMAIN 0x10020DE0 NewsFile_guess
bool __cdecl NewsFile_guess(CXStr* title_guess, CXStr* path_guess, CXStr suffix_guess);

// Positional format: %0, %1 name the CXStr arguments that follow.
// EXTERNAL: TITANIUM_EQMAIN 0x10045800 PrintfCXStr_guess
void __cdecl PrintfCXStr_guess(CXStr* out_guess, CXStr format_guess, ...);

// The global string table (a static object, not a pointer).
#define g_stringPool_guess EQ_GLOBAL(StringTable, 0x100F10C0)

// The login object at 0x100F108C: the byte the news display tests sits at +0x2DC.
struct LoginBigBytes_guess {
    char pad00_guess[0x2DC];
    unsigned char flag_2dc_guess; // 0x2DC
};
#define g_loginBigBytes_guess EQ_GLOBAL(LoginBigBytes_guess*, 0x100F108C)

// The login object's primary vtable: slot 21 (+0x54) takes the finished line list.
struct LoginBigVt_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Slot4_guess();
    virtual void Slot5_guess();
    virtual void Slot6_guess();
    virtual void Slot7_guess();
    virtual void Slot8_guess();
    virtual void Slot9_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot20_guess();
    virtual void ShowLines_guess(void* lines_guess, int flag_guess);
};
#define g_loginBigVt_guess EQ_GLOBAL(LoginBigVt_guess*, 0x100F108C)

// Reads the news file; on success shows its title, otherwise shows the cached text list.
// FUNCTION: TITANIUM_EQMAIN 0x10002AD0
// Builds the login news pane from the news file or the downloaded news table, then displays it.
void LoginPool_guess::ShowNews_guess(CXStr* name_guess, CXStr suffix_guess) {
    LinkedList_guess lines_guess;
    LoginLineValue_guess value_guess;
    value_guess.kind_guess = 2;
    CXStr path_guess;
    CXStr title_guess(suffix_guess);
    if (NewsFile_guess(&title_guess, &path_guess, EQ_ARRAY(char, 0x100B835C))) {
        PoolEntry_guess* entry_guess = Find_guess(path_guess);
        if (entry_guess != 0) {
            if (entry_guess->id_guess == 0x45d && g_loginBigBytes_guess->flag_2dc_guess == 0) {
                return;
            }
            value_guess.second_guess = entry_guess->third_guess;
            lines_guess.Append_guess(*(const CXStr*)&value_guess);
        } else {
            CXStr tag_guess(EQ_ARRAY(char, 0x100B835C));
            ((CXStrFormat_guess*)&suffix_guess)->Format_guess(0, &tag_guess);
            ((CXStrFormat_guess*)&suffix_guess)->Format_guess(0, name_guess);
            g_soundLine_guess->PlayText_guess(suffix_guess, 0, 0xb4);
        }
    } else {
        g_soundLine_guess->PlayText_guess(*name_guess, 0, 0xb4);
        bool found_guess;
        value_guess.second_guess = g_stringPool_guess.getString(0x45c, &found_guess);
        lines_guess.Append_guess(*(const CXStr*)&value_guess);
        PoolNode_guess* node_guess = table_2c_guess.First_guess();
        while (node_guess != 0) {
            PoolEntry_guess* node_entry_guess = node_guess->entry_guess;
            node_guess = table_2c_guess.Next_guess(node_guess);
            if (node_entry_guess != 0 &&
                (node_entry_guess->id_guess != 0x45d || g_loginBigBytes_guess->flag_2dc_guess != 0)) {
                PrintfCXStr_guess(&value_guess.second_guess, "    %0s", &node_entry_guess->second_guess);
                lines_guess.Append_guess(*(const CXStr*)&value_guess);
            }
        }
        value_guess.second_guess = "";
        lines_guess.Append_guess(*(const CXStr*)&value_guess);
    }
    g_loginBigVt_guess->ShowLines_guess(&lines_guess, 0);
}

// Handlers whose function the string table calls with its object and one text; the bodies are in other units.
// EXTERNAL: TITANIUM_EQMAIN 0x10001340 LoginHandler1340_guess
void __stdcall LoginHandler1340_guess(int unused_guess, CXStr arg_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10002AD0 LoginHandler2AD0_guess
void __stdcall LoginHandler2AD0_guess(int unused_guess, CXStr arg_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10002310 LoginHandler2310_guess
void __stdcall LoginHandler2310_guess(int unused_guess, CXStr arg_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10001D50 LoginHandler1D50_guess
void __stdcall LoginHandler1D50_guess(int unused_guess, CXStr arg_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10001E00 LoginHandler1E00_guess
void __stdcall LoginHandler1E00_guess(int unused_guess, CXStr arg_guess);

// Registers the login handlers (three string ids each, then the handler), then caches the string ids the
// login screens show.
// FUNCTION: TITANIUM_EQMAIN 0x10002E00
// Registers the login screen's message handlers and preloads the string-table ids they use.
void Vt100B8348_guess::Setup_guess() {
    Begin_guess(EQ_ARRAY(StringTable, 0x100F10C0));
    Reset_guess(EQ_ARRAY(StringTable, 0x100F10C0), 1000);
    Load_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x4b0);
    Load_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x4b1);
    Pair_guess* pair_guess = Make_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x3ea, 0x3eb, 0x3ec, false);
    Store_guess(pair_guess, (int)LoginHandler1340_guess);
    pair_guess = Make_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x3ed, 0x3ee, 0x3ef, false);
    Store_guess(pair_guess, (int)TimeStatus_guess);
    pair_guess = Make_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x3f3, 0x3f4, 0x3f5, false);
    Store_guess(pair_guess, (int)JournalLog_guess);
    pair_guess = Make_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x3f0, 0x3f1, 0x3f2, false);
    Store_guess(pair_guess, (int)ProgressNotice_guess);
    pair_guess = Make_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x3f6, 0x3f7, 0x3f8, false);
    Store_guess(pair_guess, (int)LoginHandler2AD0_guess);
    pair_guess = Make_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x13d5, 0x13d6, 0x13d7, false);
    Store_guess(pair_guess, (int)ReportError_guess);
    pair_guess = Make_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x13d8, 0x13d9, 0x13da, false);
    Store_guess(pair_guess, (int)LoginNotice2_guess);
    pair_guess = Make_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x13db, 0x13dc, 0x13dd, false);
    Store_guess(pair_guess, (int)LoginNotice_guess);
    pair_guess = Make_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x13de, 0x13df, 0x13e0, false);
    Store_guess(pair_guess, (int)LoginHandler2310_guess);
    pair_guess = Make_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x45d, 0x45e, 0x45f, false);
    Store_guess(pair_guess, (int)LoginHandler1D50_guess);
    pair_guess = Make_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x460, 0x461, 0x462, false);
    Store_guess(pair_guess, (int)LoginHandler1E00_guess);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x1389);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x138a);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x138b);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x138c);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x138d);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x138e);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x138f);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x1390);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x1391);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x13a2);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x1392);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x1393);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x1394);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x1395);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x1396);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x1397);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x1398);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x13a1);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x1399);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x139a);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x139b);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x139c);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x139d);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x139e);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x139f);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0x13a0);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4b6);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4b7);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4b8);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4b5);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4b9);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4ba);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4bb);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4c1);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4c4);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4cd);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4c7);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4ca);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4d0);
    Lookup_guess(EQ_ARRAY(StringTable, 0x100F10C0), 0xc4d3);
}
