// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 12 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// A CXStr seen through its compare member (0x10043F70): nonzero when the string equals the literal.
struct CXStrCompare_guess {
    CXStr str_guess;                  // 0x00 (the CXStr itself)
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 CXStrCompare_guess::Equals_guess
    // EXTERNAL: TITANIUM 0x00572860 CXStrCompare_guess::Equals_guess
    int Equals_guess(const char* text);
};

// Fills the CXStr at the first argument from a printf-style format (cdecl, varargs).
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 FormatTo012_guess
// EXTERNAL: TITANIUM 0x005738B0 FormatTo012_guess
void FormatTo012_guess(CXStr* dest_guess, const char* fmt_guess, ...);

// A message string whose destructor is the out-of-line ~CXStr (0x10019380), called without a null test.
struct ErrText012_guess {
    CXStr str_guess;                  // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 ErrText012_guess::~ErrText012_guess
    // EXTERNAL: TITANIUM 0x004482FB ErrText012_guess::~ErrText012_guess
    ~ErrText012_guess();
};

// The segmented run table of the styled-text code (same layout as object 11); only its
// destructor is needed here. The freeing code is 0x10047250.
struct StmlRunTable012_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ unsigned int shift_guess;
    /*0x10*/ void** chunks_guess;
    /*0x14*/ int chunkCount_guess;
    /*0x18*/ unsigned char enabled_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10047250 StmlRunTable012_guess::FreeChunks_guess
    // EXTERNAL: TITANIUM 0x00592A50 StmlRunTable012_guess::FreeChunks_guess
    void FreeChunks_guess();

    ~StmlRunTable012_guess();
};

// Freeing the chunks is all the table's destructor does.
// FUNCTION: TITANIUM_EQMAIN 0x10047AC0
// FUNCTION: TITANIUM 0x005932C0
// Releases the chunk storage that holds a run table's STML run entries.
StmlRunTable012_guess::~StmlRunTable012_guess() {
    FreeChunks_guess();
}

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
void operator delete[](void* p);

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z
void* operator new[](unsigned int size);

// An 8-byte element: two ints. Default ctor 0x10001000, destructor 0x100032C0.
struct RecordRef8_guess {
    int field00_guess;   // 0x00
    int field04_guess;   // 0x04
    // EXTERNAL: TITANIUM_EQMAIN 0x10001000 RecordRef8_guess::RecordRef8_guess
    // EXTERNAL: TITANIUM 0x00591A30 RecordRef8_guess::RecordRef8_guess
    RecordRef8_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100032C0 RecordRef8_guess::~RecordRef8_guess
    // EXTERNAL: TITANIUM 0x0040198E RecordRef8_guess::~RecordRef8_guess
    ~RecordRef8_guess();
};

// A list of arrays: +0 a flag, +4 records per array, +0x0C shift, +0x10 the array of pointers, +0x14 their
// count, +0x18 the enabled flag.
struct RecordRefList012_guess {
    int field00_guess;                // 0x00
    int elemCount_guess;              // 0x04
    char pad08_guess[0x04];           // 0x08
    int shift_guess;                  // 0x0C
    RecordRef8_guess** items_guess;   // 0x10
    int count_guess;                  // 0x14
    char enabled_guess;               // 0x18
    void Cleanup_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 RecordRefList012_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 RecordRefList012_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    void Assure_guess(int wanted_guess);

    ~RecordRefList012_guess();
};

// Deletes each non-null array, then the pointer array; zeroes the count and +0.


// FUNCTION: TITANIUM_EQMAIN 0x10047DA0
// FUNCTION: TITANIUM 0x005935A0
// Empties a record-reference list, deleting every referenced record block and its item array.
void RecordRefList012_guess::Cleanup_guess() {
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

// Freeing the arrays is all the list's destructor does.
// FUNCTION: TITANIUM_EQMAIN 0x10047FA0
// FUNCTION: TITANIUM 0x005937A0
// Releases every record block owned by a record-reference list when it is destroyed.
RecordRefList012_guess::~RecordRefList012_guess() {
    Cleanup_guess();
}

// Grows the table to hold `wanted_guess` records; on allocation failure clears it and fails.
// FUNCTION: TITANIUM_EQMAIN 0x10047FB0
// FUNCTION: TITANIUM 0x005937B0
// Makes room in a record-reference list for at least the requested number of records.
void RecordRefList012_guess::Assure_guess(int wanted_guess) {
    if (enabled_guess != 0 && wanted_guess > 0) {
        int newCount = ((wanted_guess - 1) >> shift_guess) + 1;
        if (newCount > count_guess) {
            RecordRef8_guess** newItems = (RecordRef8_guess**)operator new(newCount << 2);
            if (newItems == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < count_guess; ++i) {
                    newItems[i] = items_guess[i];
                }
                for (int j = count_guess; j < newCount; ++j) {
                    RecordRef8_guess* block = new RecordRef8_guess[elemCount_guess];
                    newItems[j] = block;
                    if (block == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    delete[] items_guess;
                    items_guess = newItems;
                    count_guess = newCount;
                }
            }
        }
        if (enabled_guess == 0) {
            Cleanup_guess();
            Fail_guess();
        }
    }
}

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
void operator delete[](void* p);

/* A 0x70-byte element (fields unknown) with a default ctor at 0x10046DB0 and a destructor at 0x10046E30. */
struct Entry70_guess {
    char pad00_guess[0x70];
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DB0 Entry70_guess::Entry70_guess
    // EXTERNAL: TITANIUM 0x005925B0 Entry70_guess::Entry70_guess
    Entry70_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046E30 ??1Entry70_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00592630 ??1Entry70_guess@@QAE@XZ
    ~Entry70_guess();
};

struct StmlRun70_guess;

/* An array of Entry70_guess pointers: field at 0x00, elements per array at 0x04, mask at 0x08, shift at 0x0C,
   items at 0x10, count at 0x14, enabled flag at 0x18. */
struct EntryList70_guess {
    int field00_guess;                  // 0x00
    int elemCount_guess;                // 0x04
    unsigned int mask_guess;            // 0x08
    int shift_guess;                    // 0x0C
    Entry70_guess** items_guess;        // 0x10
    int count_guess;                    // 0x14
    char enabled_guess;                 // 0x18

    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 EntryList70_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 EntryList70_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    void Assure_guess(int wanted_guess);
    void Append_guess(const StmlRun70_guess& value);
    ~EntryList70_guess() { Clear_guess(); }
};



// FUNCTION: TITANIUM_EQMAIN 0x10047AD0
// FUNCTION: TITANIUM 0x005932D0
// Empties the STML run-entry list, deleting every entry block and its chunk-pointer array.
void EntryList70_guess::Clear_guess() {
    for (int i = 0; i < count_guess; ++i) {
        delete[] items_guess[i];
    }
    operator delete(items_guess);
    items_guess = 0;
    count_guess = 0;
    field00_guess = 0;
}

// The 0x1C-byte table of CXStr elements (the layout of tu_011's StmlTextTable011_guess).
struct StmlTextTable012_guess {
    int count_guess;                    // 0x00
    int chunkSize_guess;                // 0x04
    unsigned int mask_guess;            // 0x08
    unsigned int shift_guess;           // 0x0C
    CXStr** chunks_guess;               // 0x10
    int chunkCount_guess;               // 0x14
    unsigned char enabled_guess;        // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x100472C0 StmlTextTable012_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00592AC0 StmlTextTable012_guess::Assign_guess
    StmlTextTable012_guess* Assign_guess(const StmlTextTable012_guess& other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10045660 StmlTextTable012_guess::Reallocate_guess
    // EXTERNAL: TITANIUM 0x00405C81 StmlTextTable012_guess::Reallocate_guess
    void Reallocate_guess(int count);
};

// One 0x2C-byte run: two strings at 0x00 and 0x04, the table at 0x08, two strings at 0x24 and 0x28.
struct StmlRun012_guess {
    CXStr str00_guess;                  // 0x00
    CXStr str04_guess;                  // 0x04
    StmlTextTable012_guess table08_guess; // 0x08
    CXStr str24_guess;                  // 0x24
    CXStr str28_guess;                  // 0x28

    StmlRun012_guess& Assign_guess(const StmlRun012_guess& other);
    // The name at +0x04 seen through its compare member.
    CXStrCompare_guess& Name_guess() { return *(CXStrCompare_guess*)&str04_guess; }
};

// Copy assignment: copies the fields of `other` in order and returns this.
// FUNCTION: TITANIUM_EQMAIN 0x10047B40
// FUNCTION: TITANIUM 0x00593340
// Copies all fields of a StmlRun012 record, including its text table, into this record.
StmlRun012_guess& StmlRun012_guess::Assign_guess(const StmlRun012_guess& other) {
    str00_guess = other.str00_guess;
    str04_guess = other.str04_guess;
    table08_guess.Assign_guess(other.table08_guess);
    str24_guess = other.str24_guess;
    str28_guess = other.str28_guess;
    return *this;
}

// Two 0x1C-byte tables whose copy functions are not in this file (element layout unknown).
struct RunTable08_guess {
    char pad00_guess[0x1C];
    // EXTERNAL: TITANIUM_EQMAIN 0x10047350 RunTable08_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00592B50 RunTable08_guess::Assign_guess
    RunTable08_guess* Assign_guess(const RunTable08_guess& other);
};

struct RunTable24_guess {
    int count_guess;                  // 0x00
    int chunkSize_guess;              // 0x04
    unsigned int mask_guess;          // 0x08
    int shift_guess;                  // 0x0C
    StmlRun012_guess** items_guess;   // 0x10
    char pad14_guess[0x08];           // 0x14
    // EXTERNAL: TITANIUM_EQMAIN 0x10047430 RunTable24_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00592C30 RunTable24_guess::Assign_guess
    RunTable24_guess* Assign_guess(const RunTable24_guess& other);
};

// A 0x70-byte run: strings at 0x00, 0x04, 0x5C, 0x60, 0x64, 0x68; tables at 0x08, 0x24, 0x40; an int at 0x6C.
struct StmlRun70_guess {
    CXStr str00_guess;                    // 0x00
    CXStr str04_guess;                    // 0x04
    RunTable08_guess table08_guess;       // 0x08
    RunTable24_guess table24_guess;       // 0x24
    StmlTextTable012_guess table40_guess; // 0x40
    CXStr str5C_guess;                    // 0x5C
    CXStr str60_guess;                    // 0x60
    CXStr str64_guess;                    // 0x64
    CXStr str68_guess;                    // 0x68
    int field6C_guess;                    // 0x6C

    StmlRun70_guess& Assign_guess(const StmlRun70_guess& other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 StmlRun70_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 StmlRun70_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

// Copy assignment: copies the fields of `other` in address order and returns this.
// FUNCTION: TITANIUM_EQMAIN 0x10047B90
// FUNCTION: TITANIUM 0x00593390
// Copies all fields of a StmlRun70 record, including its three lookup tables, into this one.
StmlRun70_guess& StmlRun70_guess::Assign_guess(const StmlRun70_guess& other) {
    str00_guess = other.str00_guess;
    str04_guess = other.str04_guess;
    table08_guess.Assign_guess(other.table08_guess);
    table24_guess.Assign_guess(other.table24_guess);
    table40_guess.Assign_guess(other.table40_guess);
    str5C_guess = other.str5C_guess;
    str60_guess = other.str60_guess;
    str64_guess = other.str64_guess;
    str68_guess = other.str68_guess;
    field6C_guess = other.field6C_guess;
    return *this;
}

// The segmented table at the owner's +0x1C: entry count +0x1C, mask +0x24, shift +0x28, chunk table +0x2C.
// The entries are 0x70-byte StmlRun70_guess, each with its text table at +0x40.
struct StmlScanTables012_guess {
    /*0x00*/ unsigned char pad_00_guess[0x1C];
    /*0x1C*/ int count_1c_guess;
    /*0x20*/ int chunkSize_20_guess;
    /*0x24*/ unsigned int mask_24_guess;
    /*0x28*/ unsigned int shift_28_guess;
    /*0x2C*/ StmlRun70_guess** chunks_2c_guess;

    bool FindAppend_guess(const CXStr& key_guess, const CXStr& value_guess);
};

// The first entry whose Match accepts the key gets the value appended to its text table; true then, false if none.
// FUNCTION: TITANIUM_EQMAIN 0x10047A10
// FUNCTION: TITANIUM 0x00593210
// Finds the STML run whose key matches and appends the value to that run's text table.
bool StmlScanTables012_guess::FindAppend_guess(const CXStr& key_guess, const CXStr& value_guess) {
    for (int i = 0; i < count_1c_guess; ++i) {
        if ((chunks_2c_guess[i >> shift_28_guess] + (mask_24_guess & i))->Match_guess(key_guess)) {
            StmlTextTable012_guess& text = (chunks_2c_guess[i >> shift_28_guess] + (mask_24_guess & i))->table40_guess;
            int n = text.count_guess;
            if (n >= 0) {
                text.Reallocate_guess(n + 1);
                if (text.enabled_guess != 0) {
                    text.count_guess = n + 1;
                    text.chunks_guess[n >> text.shift_guess][n & text.mask_guess] = value_guess;
                }
            }
            return true;
        }
    }
    return false;
}

// Grows the list to hold `wanted_guess` records; on allocation failure clears it and fails.
// FUNCTION: TITANIUM_EQMAIN 0x10047C10
// FUNCTION: TITANIUM 0x00593410
// Makes room in the STML run-entry list for at least the requested number of entries.
void EntryList70_guess::Assure_guess(int wanted_guess) {
    if (enabled_guess != 0 && wanted_guess > 0) {
        int newCount = ((wanted_guess - 1) >> shift_guess) + 1;
        if (newCount > count_guess) {
            Entry70_guess** newItems = (Entry70_guess**)operator new(newCount << 2);
            if (newItems == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < count_guess; ++i) {
                    newItems[i] = items_guess[i];
                }
                for (int j = count_guess; j < newCount; ++j) {
                    Entry70_guess* block = new Entry70_guess[elemCount_guess];
                    newItems[j] = block;
                    if (block == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    delete[] items_guess;
                    items_guess = newItems;
                    count_guess = newCount;
                }
            }
        }
        if (enabled_guess == 0) {
            Clear_guess();
            Fail_guess();
        }
    }
}

// Appends `value` at index field00 (the old count), growing the list first.
// FUNCTION: TITANIUM_EQMAIN 0x10047D50
// FUNCTION: TITANIUM 0x00593550
// Adds a copy of an STML run record to the end of the run-entry list.
void EntryList70_guess::Append_guess(const StmlRun70_guess& value) {
    int idx = field00_guess;
    if (idx >= 0) {
        int next = idx + 1;
        Assure_guess(next);
        if (enabled_guess != 0) {
            field00_guess = next;
        }
        if (enabled_guess != 0) {
            Entry70_guess* chunk = items_guess[idx >> shift_guess];
            ((StmlRun70_guess*)(chunk + (mask_guess & idx)))->Assign_guess(value);
        }
    }
}

// A 0x1C-byte chunk table; its setup 0x100467B0 is in tu_011.
struct ChunkTable012_guess {
    int count_guess;                  // 0x00
    int chunkSize_guess;              // 0x04
    unsigned int mask_guess;          // 0x08
    int shift_guess;                  // 0x0C
    void** chunks_guess;              // 0x10
    int chunkCount_guess;             // 0x14
    unsigned char enabled_guess;      // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ChunkTable012_guess::Init_guess
    // EXTERNAL: TITANIUM 0x00574E20 ChunkTable012_guess::Init_guess
    ChunkTable012_guess* Init_guess();
};

// A 0x50-byte node: its flag at +0x4C is set when the node is made.
struct Node50012_guess {
    int field00_guess;                // 0x00
    int field04_guess;                // 0x04
    int field08_guess;                // 0x08
    ChunkTable012_guess table0C_guess; // 0x0C
    ChunkTable012_guess table28_guess; // 0x28
    int field44_guess;                // 0x44
    int field48_guess;                // 0x48
    int flag4C_guess;                 // 0x4C
    Node50012_guess* Init_guess();    // returns this
    // EXTERNAL: TITANIUM_EQMAIN 0x10002A20 Node50012_guess::~Node50012_guess
    // EXTERNAL: TITANIUM 0x0040190B Node50012_guess::~Node50012_guess
    ~Node50012_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046650 ??3Node50012_guess@@SAXPAX@Z
    // EXTERNAL: TITANIUM 0x00591EA0 ??3Node50012_guess@@SAXPAX@Z
    static void operator delete(void* memory_guess);
};

// Allocates the 0x50-byte node (cdecl); null on failure.
// EXTERNAL: TITANIUM_EQMAIN 0x10046550 Alloc50012_guess
// EXTERNAL: TITANIUM 0x00591DA0 Alloc50012_guess
void* Alloc50012_guess(unsigned int size);

// The slot at +0 of its owner holds the node, made on first use.
struct NodeSlot012_guess {
    Node50012_guess* node_guess;      // 0x00
    void Ensure_guess();
    // Releases the node: one reference less, deleted at zero.
    ~NodeSlot012_guess() {
        if (node_guess != 0) {
            node_guess->flag4C_guess--;
            if (node_guess->flag4C_guess <= 0) {
                delete node_guess;
            }
        }
    }
};

// The index list FindAll appends to: +0 the next index, +8 mask, +0xC shift, +0x10 the chunk table of int arrays,
// +0x18 the enabled flag.
struct IntList012_guess {
    int next_guess;                    // 0x00
    int chunkSize_guess;               // 0x04
    unsigned int mask_guess;           // 0x08
    int shift_guess;                   // 0x0C
    int** items_guess;                 // 0x10
    int count_guess;                   // 0x14
    unsigned char enabled_guess;       // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 IntList012_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x00407279 IntList012_guess::Assure_guess
    void Assure_guess(int wanted_guess);
};

// The 0x38-byte run table at +0x40: its segmented table at +0 (freed by FreeChunks), an entry list at +0x1C.
struct RunTable012_guess {
    StmlRunTable012_guess table_guess;      // 0x00
    EntryList70_guess entries_guess;        // 0x1C

    // Two searches of the run table by type name (0x10047100, 0x10047150).
    // EXTERNAL: TITANIUM_EQMAIN 0x10047100 RunTable012_guess::FindName012_guess
    // EXTERNAL: TITANIUM 0x00592900 RunTable012_guess::FindName012_guess
    bool FindName012_guess(const CXStr& key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10047150 RunTable012_guess::FindName2012_guess
    // EXTERNAL: TITANIUM 0x00592950 RunTable012_guess::FindName2012_guess
    bool FindName2012_guess(const CXStr& key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10046F90 RunTable012_guess::FindFirst_guess
    // EXTERNAL: TITANIUM 0x00592790 RunTable012_guess::FindFirst_guess
    int FindFirst_guess(CXStr& key_guess);
    bool FindAll_guess(const CXStr& value_guess, IntList012_guess& out_guess);
};

// Appends the index of each matching entry, the key then becoming that entry's string; true if the list is non-empty.
// FUNCTION: TITANIUM_EQMAIN 0x10047910
// FUNCTION: TITANIUM 0x00593110
// Collects run-table indices along a chained name lookup, following each matched entry's name.
bool RunTable012_guess::FindAll_guess(const CXStr& value_guess, IntList012_guess& out_guess) {
    CXStr key_guess(value_guess);
    int found = FindFirst_guess(key_guess);
    while (found >= 0) {
        int idx = out_guess.next_guess;
        if (idx >= 0) {
            out_guess.Assure_guess(idx + 1);
            if (out_guess.enabled_guess != 0) {
                out_guess.next_guess = idx + 1;
                out_guess.items_guess[idx >> out_guess.shift_guess][out_guess.mask_guess & idx] = found;
            }
        }
        key_guess = ((StmlRun70_guess*)(entries_guess.items_guess[found >> entries_guess.shift_guess] +
                                        (entries_guess.mask_guess & found)))->str04_guess;
        found = FindFirst_guess(key_guess);
    }
    return out_guess.next_guess > 0;
}

// The document base. Its vtable is eqmain 0x100BFD10. Members in address order: the vptr at +0, a node slot at
// +4, two lists at +8 and +0x24, a run table at +0x40, a flag at +0x78, five strings at +0x7C..+0x8C.
// EXTERNAL: TITANIUM_EQMAIN 0x100BFD10 ??_7XMLSOMDocument012_guess@@6B@
// EXTERNAL: TITANIUM 0x006639C0 ??_7XMLSOMDocument012_guess@@6B@
class XMLSOMDocument012_guess {
public:
    virtual ~XMLSOMDocument012_guess();

    NodeSlot012_guess slot04_guess;         // 0x04
    RecordRefList012_guess list08_guess;    // 0x08
    RecordRefList012_guess list24_guess;    // 0x24
    RunTable012_guess runs40_guess;         // 0x40
    bool flag78_guess;                      // 0x78
    char pad79_guess[3];                    // 0x79
    CXStr str7c_guess;                      // 0x7C
    CXStr str80_guess;                      // 0x80
    CXStr str84_guess;                      // 0x84
    CXStr str88_guess;                      // 0x88
    CXStr str8c_guess;                      // 0x8C

    // Splits a type name into its prefix and local part (0x100461F0).
    // EXTERNAL: TITANIUM_EQMAIN 0x100461F0 XMLSOMDocument012_guess::SplitTypeName012_guess
    // EXTERNAL: TITANIUM 0x00591A40 XMLSOMDocument012_guess::SplitTypeName012_guess
    void SplitTypeName012_guess(const CXStr& qname_guess, CXStr& prefix_guess, CXStr& local_guess);
    // Records the error with its line and source on this document (0x100462D0).
    // EXTERNAL: TITANIUM_EQMAIN 0x100462D0 XMLSOMDocument012_guess::ReportSchemaError012_guess
    // EXTERNAL: TITANIUM 0x00591B20 XMLSOMDocument012_guess::ReportSchemaError012_guess
    void ReportSchemaError012_guess(const CXStr& msg_guess, int line_guess, const CXStr& source_guess);

    bool ValidateSchemaTypeRefs_guess();
};

// Checks each type entry: its super type must be known; each attribute type must be built in, a known
// type, or a prefixed type with a known prefix. On a failure it reports the error and returns false.
// FUNCTION: TITANIUM_EQMAIN 0x10047600
// FUNCTION: TITANIUM 0x00592E00
// Validates XML schema superType and member type references, reporting the first missing type.
bool XMLSOMDocument012_guess::ValidateSchemaTypeRefs_guess() {
    EntryList70_guess& types = runs40_guess.entries_guess;
    for (int i = 0; i < types.field00_guess; ++i) {
        StmlRun70_guess* typ = (StmlRun70_guess*)(types.items_guess[i >> types.shift_guess] + (types.mask_guess & i));
        if (typ->str04_guess.Ptr != 0 && typ->str04_guess.Ptr->length > 0 &&
            !runs40_guess.FindName012_guess(typ->str04_guess)) {
            CXStr msg;
            FormatTo012_guess(&msg, "Schema error - Couldn't find superType %s", (char*)typ->str04_guess);
            ReportSchemaError012_guess(msg, typ->field6C_guess, typ->str68_guess);
            return false;
        }
        RunTable24_guess& table = typ->table24_guess;
        for (int j = 0; j < table.count_guess; ++j) {
            StmlRun012_guess* run = table.items_guess[j >> table.shift_guess] + (table.mask_guess & j);
            if (!run->Name_guess().Equals_guess("boolean") &&
                !run->Name_guess().Equals_guess("int") &&
                !run->Name_guess().Equals_guess("int64") &&
                !run->Name_guess().Equals_guess("float") &&
                !run->Name_guess().Equals_guess("string") &&
                !run->Name_guess().Equals_guess("BLOB")) {
                CXStr& prefix = *(CXStr*)&run->table08_guess;
                CXStr& local = *(CXStr*)&run->table08_guess.chunkSize_guess;
                SplitTypeName012_guess(run->str04_guess, prefix, local);
                if (!(prefix.Ptr != 0 && prefix.Ptr->length != 0) && !(local.Ptr != 0 && local.Ptr->length != 0)) {
                    if (!runs40_guess.FindName012_guess(run->str04_guess) &&
                        !runs40_guess.FindName2012_guess(run->str04_guess)) {
                        ErrText012_guess msgB;
                        FormatTo012_guess(&msgB.str_guess, "Schema error - Couldn't find type %s",
                                          (char*)run->str04_guess);
                        ReportSchemaError012_guess(msgB.str_guess, typ->field6C_guess, typ->str68_guess);
                        return false;
                    }
                } else {
                    if (!runs40_guess.FindName012_guess(prefix) ||
                        !((CXStrCompare_guess*)&local)->Equals_guess("item")) {
                        CXStr msgC;
                        FormatTo012_guess(&msgC, "Schema error - Couldn't find type %s",
                                          (char*)run->str04_guess);
                        ReportSchemaError012_guess(msgC, typ->field6C_guess, typ->str68_guess);
                        return false;
                    }
                }
            }
        }
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x100480F0
// FUNCTION: TITANIUM 0x005938F0
// Resets a 0x50-byte SOM document node to empty and initializes both of its lookup tables.
Node50012_guess* Node50012_guess::Init_guess() {
    field04_guess = 0;
    field08_guess = 0;
    table0C_guess.Init_guess();
    table28_guess.Init_guess();
    field44_guess = 0;
    flag4C_guess = 1;
    field00_guess = 0;
    field48_guess = -1;
    return this;
}

// The chunk table seen through its constructor 0x100467B0 (no destructor, so no EH frame here).
struct ChunkTableC012_guess {
    int count_guess;                  // 0x00
    int chunkSize_guess;              // 0x04
    unsigned int mask_guess;          // 0x08
    int shift_guess;                  // 0x0C
    void** chunks_guess;              // 0x10
    int chunkCount_guess;             // 0x14
    unsigned char enabled_guess;      // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ??0ChunkTableC012_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00574E20 ??0ChunkTableC012_guess@@QAE@XZ
    ChunkTableC012_guess();
};

// Two chunk tables back to back (0x38 bytes): the run table at +0x40.
struct ChunkPair012_guess {
    ChunkTableC012_guess first_guess;   // 0x00
    ChunkTableC012_guess second_guess;  // 0x1C
};

// The document base as its constructor sees it (vtable 0x100BFD10).
struct XMLSOMDocInit012_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10048190 ??1XMLSOMDocInit012_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x00593990 ??1XMLSOMDocInit012_guess@@UAE@XZ
    virtual ~XMLSOMDocInit012_guess();
    int field04_guess;                   // 0x04
    ChunkTableC012_guess table08_guess;  // 0x08
    ChunkTableC012_guess table24_guess;  // 0x24
    ChunkPair012_guess pair40_guess;     // 0x40
    int field78_guess;                   // 0x78
    int field7C_guess;                   // 0x7C
    int field80_guess;                   // 0x80
    int field84_guess;                   // 0x84
    int field88_guess;                   // 0x88
    int field8C_guess;                   // 0x8C

    XMLSOMDocInit012_guess();
};
// EXTERNAL: TITANIUM_EQMAIN 0x100BFD10 ??_7XMLSOMDocInit012_guess@@6B@
// EXTERNAL: TITANIUM 0x006639C0 ??_7XMLSOMDocInit012_guess@@6B@

// FUNCTION: TITANIUM_EQMAIN 0x10048130
// FUNCTION: TITANIUM 0x00593930
// Zeroes the state fields and counters of a new SOM document initializer.
XMLSOMDocInit012_guess::XMLSOMDocInit012_guess()
    : field04_guess(0)
{
    field7C_guess = 0;
    field80_guess = 0;
    field84_guess = 0;
    field88_guess = 0;
    field8C_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10048190
// FUNCTION: TITANIUM 0x00593990
// Empty body; only the SOM document's member destructors run.
XMLSOMDocument012_guess::~XMLSOMDocument012_guess() {
}
// FUNCTION: TITANIUM_EQMAIN 0x100482E0
// FUNCTION: TITANIUM 0x00593AE0
// GENERATED: XMLSOMDocument012_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x10048300
// FUNCTION: TITANIUM 0x00593B00
// Creates and initializes the slot's SOM document node on first use, marking it live.
void NodeSlot012_guess::Ensure_guess() {
    if (node_guess == 0) {
        Node50012_guess* n = (Node50012_guess*)Alloc50012_guess(0x50);
        node_guess = (n != 0) ? n->Init_guess() : 0;
        node_guess->flag4C_guess = 1;
    }
}

// Freeing the chunks is all the table's destructor does.

// Deletes each non-null array, then the pointer array; zeroes the count and +0.

// Freeing the arrays is all the list's destructor does.

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

// operator new[] (array new, pointer arrays included) shares operator new's code (0x10098993).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
void* operator new[](unsigned int size);

// A 4-byte counted reference: one pointer. Zeroing constructor at 0x10001000, out-of-line destructor at 0x100032C0.
struct SegRef4_guess {
    void* record_guess;   // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10001000 SegRef4_guess::SegRef4_guess
    // EXTERNAL: TITANIUM 0x00591A30 SegRef4_guess::SegRef4_guess
    SegRef4_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100032C0 SegRef4_guess::~SegRef4_guess
    // EXTERNAL: TITANIUM 0x00401968 SegRef4_guess::~SegRef4_guess
    ~SegRef4_guess();
};

// Segmented table of SegRef4_guess: the layout of StmlRunTable012_guess.
struct StmlRefTable012_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ unsigned int shift_guess;
    /*0x10*/ SegRef4_guess** chunks_guess;
    /*0x14*/ int chunkCount_guess;
    /*0x18*/ unsigned char enabled_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x100025A0 StmlRefTable012_guess::Cleanup_guess
    // EXTERNAL: TITANIUM 0x00401777 StmlRefTable012_guess::Cleanup_guess
    void Cleanup_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StmlRefTable012_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 StmlRefTable012_guess::Fail_guess
    void Fail_guess();
    void Reallocate_guess(int count);
};

// Grows the chunk table to hold `count` entries. A failed allocation empties the table and throws.


// FUNCTION: TITANIUM_EQMAIN 0x10047E60
// FUNCTION: TITANIUM 0x00593660
// Makes room in a reference table for at least the requested number of segment references.
void StmlRefTable012_guess::Reallocate_guess(int count) {
    if (enabled_guess && count > 0) {
        int needed = ((count - 1) >> shift_guess) + 1;
        if (needed > chunkCount_guess) {
            SegRef4_guess** newChunks = new SegRef4_guess*[needed];
            if (newChunks == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < chunkCount_guess; ++i) {
                    newChunks[i] = chunks_guess[i];
                }
                for (int i = chunkCount_guess; i < needed; ++i) {
                    newChunks[i] = new SegRef4_guess[chunkSize_guess];
                    if (newChunks[i] == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess) {
                    delete[] chunks_guess;
                    chunks_guess = newChunks;
                    chunkCount_guess = needed;
                }
            }
        }
        if (!enabled_guess) {
            Cleanup_guess();
            Fail_guess();
        }
    }
}
