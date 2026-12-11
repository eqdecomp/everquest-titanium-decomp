// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Suite B object (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// The array new of this image: operator new[] shares operator new's code (0x10098993).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z

// eqgame pilot (was src/Suite/pilot_00591A00.cpp), moved into its object (TU map, step 7).
struct SuiteState {
    int a0, a4, a8, ac;
    int m10, m14;
    int a18;
    unsigned char bytes[3];
    int a20, a24, a28;
    SuiteState();
};
// FUNCTION: TITANIUM 0x00591A00
// Initializes a Suite state record with zeroed fields, -1 markers and cleared flags.
SuiteState::SuiteState() {
    a0 = 0;
    a4 = 0;
    a8 = 0;
    ac = 0;
    a18 = 0;
    a20 = 0;
    a24 = 0;
    a28 = 0;
    m10 = -1;
    m14 = -1;
    bytes[0] = 0;
    bytes[1] = 0;
    bytes[2] = 0;
}

// An 8-byte element of the chunked list (real fields unknown).
struct SuiteChunk8_guess {
    int key_guess;
    int value_guess;
};

// Chunked list: the element count at +8, mask at +0x10, shift at +0x14, chunk table at +0x18.
struct SuiteChunkList_guess {
    int pad_00_guess[2];
    int count_guess;                       // 0x08
    int alloc_guess;                       // 0x0C
    int mask_guess;                        // 0x10
    int shift_guess;                       // 0x14
    SuiteChunk8_guess** chunks_guess;      // 0x18

    SuiteChunk8_guess* Last_guess();
    SuiteChunk8_guess* SecondLast_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10046DF0
// FUNCTION: TITANIUM 0x005925F0
// Returns the last element of a chunked Suite collection.
SuiteChunk8_guess* SuiteChunkList_guess::Last_guess() {
    int index = count_guess - 1;
    return chunks_guess[index >> shift_guess] + (index & mask_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10046E10
// FUNCTION: TITANIUM 0x00592610
// Returns the second-to-last element of a chunked Suite collection.
SuiteChunk8_guess* SuiteChunkList_guess::SecondLast_guess() {
    int index = count_guess - 2;
    return chunks_guess[index >> shift_guess] + (index & mask_guess);
}

// One 0x70-byte element of the table at +0x2C of StmlElemTable70_guess (real fields unknown). Match is CXStr::Match
// (0x10043D60), called with this = element.
struct StmlElem70_guess {
    /*0x00*/ unsigned char pad_00_guess[0x70];
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 StmlElem70_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 StmlElem70_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

// Count at 0x1C, mask at 0x24, shift at 0x28, chunk table at 0x2C; the elements are 0x70 bytes.
struct StmlElemTable70_guess {
    /*0x00*/ int pad_00_guess[7];
    /*0x1C*/ int count_guess;
    /*0x20*/ int pad_20_guess;
    /*0x24*/ unsigned int mask_guess;
    /*0x28*/ unsigned int shift_guess;
    /*0x2C*/ StmlElem70_guess** chunks_guess;

    bool FindMatch_guess(const CXStr& key_guess);
};

// Scans the elements in index order; true at the first Match.
// FUNCTION: TITANIUM_EQMAIN 0x10047100
// FUNCTION: TITANIUM 0x00592900
// Returns true if any entry in the STML element table matches the key.
bool StmlElemTable70_guess::FindMatch_guess(const CXStr& key_guess) {
    for (int i = 0; i < count_guess; ++i) {
        if (chunks_guess[i >> shift_guess][i & mask_guess].Match_guess(key_guess)) {
            return true;
        }
    }
    return false;
}

// The same table with four-byte CXStr elements; its out-of-line dtor is 0x100455F0 (in tu_010).
struct StmlTextTable011_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ unsigned int shift_guess;
    /*0x10*/ CXStr** chunks_guess;
    /*0x14*/ int chunkCount_guess;
    /*0x18*/ unsigned char enabled_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10045660 StmlTextTable011_guess::Reallocate_guess
    // EXTERNAL: TITANIUM 0x00405C81 StmlTextTable011_guess::Reallocate_guess
    void Reallocate_guess(int count);
    // EXTERNAL: TITANIUM_EQMAIN 0x100455F0 StmlTextTable011_guess::~StmlTextTable011_guess
    // EXTERNAL: TITANIUM 0x00405BFF StmlTextTable011_guess::~StmlTextTable011_guess
    ~StmlTextTable011_guess();

    void SetLength_guess(int count) {
        Reallocate_guess(count);
        if (chunks_guess != 0) {
            count_guess = count;
        }
    }

    CXStr& At_guess(int index) {
        return chunks_guess[index >> shift_guess][index & mask_guess];
    }

    const CXStr& At_guess(int index) const {
        return chunks_guess[index >> shift_guess][index & mask_guess];
    }

    StmlTextTable011_guess* Assign_guess(const StmlTextTable011_guess& other);
};

// One 0x2c-byte element of the run table (real fields unknown): CXStr at +0x00, +0x04, +0x24, +0x28, and a
// StmlTextTable011_guess at +0x08. Match_guess is 0x10043D60, the ctor 0x10046CA0.
struct StmlRun011_guess {
    /*0x00*/ CXStr str_00_guess;
    /*0x04*/ CXStr str_04_guess;
    /*0x08*/ StmlTextTable011_guess table_08_guess;
    /*0x24*/ CXStr str_24_guess;
    /*0x28*/ CXStr str_28_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 StmlRun011_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 StmlRun011_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10046CA0 StmlRun011_guess::StmlRun011_guess
    // EXTERNAL: TITANIUM 0x005924A0 StmlRun011_guess::StmlRun011_guess
    StmlRun011_guess();
    ~StmlRun011_guess();
};

// Member destructors only: the CXStr fields and the table are released in reverse declaration order.
// FUNCTION: TITANIUM_EQMAIN 0x10046CD0
// FUNCTION: TITANIUM 0x005924D0
// Empty STML run-record destructor; its string and table members release themselves.
StmlRun011_guess::~StmlRun011_guess() {
}

// Segmented table: count 0x00, chunk size 0x04, mask 0x08, shift 0x0C, chunk table 0x10,
// chunk count 0x14, valid flag 0x18.
struct StmlRunTable011_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ unsigned int shift_guess;
    /*0x10*/ StmlRun011_guess** chunks_guess;
    /*0x14*/ int chunkCount_guess;
    /*0x18*/ unsigned char enabled_guess;

    StmlRunTable011_guess();
    ~StmlRunTable011_guess() { FreeChunks_guess(); }
    void FreeChunks_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StmlRunTable011_guess::ThrowSelf_guess
    // EXTERNAL: TITANIUM 0x00405492 StmlRunTable011_guess::ThrowSelf_guess
    void ThrowSelf_guess();
    void Reallocate_guess(int count);
    bool FindRun_guess(const CXStr& key_guess);
};

// Chunk size starts at 1 and doubles to at least 0x20; mask = size - 1, shift = doublings. Empty and enabled.
// FUNCTION: TITANIUM_EQMAIN 0x100467B0
// FUNCTION: TITANIUM 0x00574E20
// Initializes an empty STML run table with 32-entry chunks and room to grow.
StmlRunTable011_guess::StmlRunTable011_guess() {
    chunkSize_guess = 1;
    shift_guess = 0;
    while (chunkSize_guess < 0x20) {
        chunkSize_guess <<= 1;
        shift_guess++;
    }
    mask_guess = chunkSize_guess - 1;
    chunks_guess = 0;
    count_guess = 0;
    chunkCount_guess = 0;
    enabled_guess = 1;
}

// Scans the run table in index order; true at the first Match.
// FUNCTION: TITANIUM_EQMAIN 0x10047150
// FUNCTION: TITANIUM 0x00592950
// Returns true if any run in the STML run table matches the supplied key.
bool StmlRunTable011_guess::FindRun_guess(const CXStr& key_guess) {
    for (int i = 0; i < count_guess; ++i) {
        if (chunks_guess[i >> shift_guess][i & mask_guess].Match_guess(key_guess)) {
            return true;
        }
    }
    return false;
}

// Frees every run chunk (vector delete) and the chunk table; the table is left empty.
// FUNCTION: TITANIUM_EQMAIN 0x10047250
// FUNCTION: TITANIUM 0x00592A50
// Releases the STML run table's storage and marks the table empty.
void StmlRunTable011_guess::FreeChunks_guess() {
    for (int index = 0; index < chunkCount_guess; ++index) {
        delete[] chunks_guess[index];
    }
    delete[] chunks_guess;
    chunks_guess = 0;
    chunkCount_guess = 0;
    count_guess = 0;
}

// Grows the run table to hold `count` elements: a new pointer array, then one new[] of chunkSize runs per new
// chunk. Frees and throws when the table is disabled.
// FUNCTION: TITANIUM_EQMAIN 0x100474C0
// FUNCTION: TITANIUM 0x00592CC0
// Ensures the STML run table has storage for at least the requested number of runs.
void StmlRunTable011_guess::Reallocate_guess(int count) {
    if (enabled_guess != 0 && 0 < count) {
        int needChunks = ((count - 1) >> shift_guess) + 1;
        if (needChunks > chunkCount_guess) {
            StmlRun011_guess** fresh = new StmlRun011_guess*[needChunks];
            if (fresh == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < chunkCount_guess; ++i) {
                    fresh[i] = chunks_guess[i];
                }
                for (int i = chunkCount_guess; i < needChunks; ++i) {
                    StmlRun011_guess* elems = new StmlRun011_guess[chunkSize_guess];
                    fresh[i] = elems;
                    if (elems == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    delete[] chunks_guess;
                    chunks_guess = fresh;
                    chunkCount_guess = needChunks;
                }
            }
        }
        if (enabled_guess == 0) {
            FreeChunks_guess();
            ThrowSelf_guess();
        }
    }
}

// Run table that starts with room for 0x1000 runs; the count is set only when chunks exist.
struct StmlRunTableInit011_guess : StmlRunTable011_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10045EF0 StmlRunTableInit011_guess::Reallocate_guess
    // EXTERNAL: TITANIUM 0x00591780 StmlRunTableInit011_guess::Reallocate_guess
    void Reallocate_guess(int count);
    StmlRunTableInit011_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10046120
// FUNCTION: TITANIUM 0x00591960
// Builds an STML run table already sized for 4096 entries.
StmlRunTableInit011_guess::StmlRunTableInit011_guess() {
    Reallocate_guess(0x1000);
    if (chunks_guess != 0) {
        count_guess = 0x1000;
    }
}

// Owner of the report text: a CXStr at +0x7C (the rest of the object is unknown).
struct StmlLog011_guess {
    /*0x00*/ int pad_00_guess[0x1F];
    /*0x7C*/ CXStr text_7c_guess;

    void Report_guess(const CXStr& message, int line, const CXStr& source);
};

// Formats into a CXStr: out, format, then the values.
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format_guess
// EXTERNAL: TITANIUM 0x005738B0 Format_guess
void Format_guess(CXStr* out_guess, const char* format_guess, ...);

// A CXStr seen through its parse members: FindFrom (0x10043990) and Mid (0x10044960, returns by value).
struct SplitStr011_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043990 SplitStr011_guess::FindFrom_guess
    // EXTERNAL: TITANIUM 0x00572380 SplitStr011_guess::FindFrom_guess
    bool FindFrom_guess(char c_guess, int* pos_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044960 SplitStr011_guess::Mid_guess
    // EXTERNAL: TITANIUM 0x00573250 SplitStr011_guess::Mid_guess
    CXStr Mid_guess(int start_guess, int count_guess);
};

// Splits `text` at its first ':': `left` gets the text before it, `right` the rest. False when there is no ':'.
// FUNCTION: TITANIUM_EQMAIN 0x100461F0
// FUNCTION: TITANIUM 0x00591A40
// Splits text at the first colon, returning the left and right parts; false if none.
bool __stdcall SplitColon011_guess(const CXStr& text_guess, CXStr& left_guess, CXStr& right_guess) {
    int pos_guess;
    if (((SplitStr011_guess&)text_guess).FindFrom_guess(':', &pos_guess)) {
        left_guess = ((SplitStr011_guess&)text_guess).Mid_guess(0, pos_guess);
        right_guess = ((SplitStr011_guess&)text_guess).Mid_guess(pos_guess + 1, 0xffff);
        return true;
    }
    return false;
}

// "...": arg1 is the message, arg2 the line, arg3 the source. Message is converted first.
// FUNCTION: TITANIUM_EQMAIN 0x100462D0
// FUNCTION: TITANIUM 0x00591B20
// Formats an STML error as '...' into its log string.
void StmlLog011_guess::Report_guess(const CXStr& message, int line, const CXStr& source) {
    Format_guess(&text_7c_guess, "[Line:%d Source:%s] %s", line, (char*)source, (char*)message);
}

// Copy assignment: empties this table, then copies the count and every string of `other`.
// FUNCTION: TITANIUM_EQMAIN 0x100472C0
// FUNCTION: TITANIUM 0x00592AC0
// Makes this STML text table a copy of another, duplicating every string.
StmlTextTable011_guess* StmlTextTable011_guess::Assign_guess(const StmlTextTable011_guess& other) {
    if (this != &other) {
        SetLength_guess(0);
        if (other.count_guess != 0) {
            Reallocate_guess(other.count_guess);
            if (enabled_guess != 0) {
                int index = 0;
                if (index < other.count_guess) {
                    do {
                        At_guess(index) = other.At_guess(index);
                        ++index;
                    } while (index < other.count_guess);
                }
            }
            count_guess = other.count_guess;
        }
    }
    return this;
}

// 20-byte row with an out-of-line destructor at 0x10046450.
struct StmlRow14_guess {
    /*0x00*/ CXStr str_00_guess;
    /*0x04*/ CXStr str_04_guess;
    /*0x08*/ CXStr str_08_guess;
    /*0x0C*/ CXStr str_0c_guess;
    /*0x10*/ CXStr str_10_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10046430 StmlRow14_guess::StmlRow14_guess
    // EXTERNAL: TITANIUM 0x00591C80 StmlRow14_guess::StmlRow14_guess
    StmlRow14_guess();
    ~StmlRow14_guess();
    // The tools' annotation parser cannot name `operator=`, so the copy assignment is spelled Assign_guess.
    StmlRow14_guess& Assign_guess(const StmlRow14_guess& source_guess);
};

// Member destructors only: the five CXStr fields are released in reverse declaration order.
// FUNCTION: TITANIUM_EQMAIN 0x10046450
// FUNCTION: TITANIUM 0x00591CA0
// Empty destructor for a five-string STML row; the strings release themselves.
StmlRow14_guess::~StmlRow14_guess() {
}

// Copy assignment: the five CXStr fields in order, then returns *this.
// FUNCTION: TITANIUM_EQMAIN 0x100466D0
// FUNCTION: TITANIUM 0x00591F20
// Copies the five string fields of another 0x14-byte STML row.
StmlRow14_guess& StmlRow14_guess::Assign_guess(const StmlRow14_guess& source_guess) {
    str_00_guess = source_guess.str_00_guess;
    str_04_guess = source_guess.str_04_guess;
    str_08_guess = source_guess.str_08_guess;
    str_0c_guess = source_guess.str_0c_guess;
    str_10_guess = source_guess.str_10_guess;
    return *this;
}

// 44-byte row with an out-of-line destructor at 0x10046310.
struct StmlRow2c_guess {
    /*0x00*/ CXStr str_00_guess;
    /*0x04*/ CXStr str_04_guess;
    /*0x08*/ CXStr str_08_guess;
    /*0x0C*/ CXStr str_0c_guess;
    /*0x10*/ int int_10_guess;
    /*0x14*/ int int_14_guess;
    /*0x18*/ CXStr str_18_guess;
    /*0x1C*/ unsigned char byte_1c_guess;
    /*0x1D*/ unsigned char byte_1d_guess;
    /*0x1E*/ unsigned char byte_1e_guess;
    /*0x20*/ CXStr str_20_guess;
    /*0x24*/ CXStr str_24_guess;
    /*0x28*/ CXStr str_28_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100461C0 StmlRow2c_guess::StmlRow2c_guess
    // EXTERNAL: TITANIUM 0x00591A00 StmlRow2c_guess::StmlRow2c_guess
    StmlRow2c_guess();
    ~StmlRow2c_guess();
    // The tools' annotation parser cannot name `operator=`, so the copy assignment is spelled Assign_guess.
    StmlRow2c_guess& Assign_guess(const StmlRow2c_guess& source_guess);
};

// Member destructors only: the eight CXStr fields are released in reverse declaration order.
// FUNCTION: TITANIUM_EQMAIN 0x10046310
// FUNCTION: TITANIUM 0x00591B60
// Empty destructor for a 0x2C-byte STML row; its eight strings free themselves.
StmlRow2c_guess::~StmlRow2c_guess() {
}

// Copy assignment: the fields in offset order (CXStr, ints, bytes, CXStr), then returns *this.
// FUNCTION: TITANIUM_EQMAIN 0x10046720
// FUNCTION: TITANIUM 0x00591F70
// Copies a 0x2C-byte STML row: eight strings, two integers and three bytes.
StmlRow2c_guess& StmlRow2c_guess::Assign_guess(const StmlRow2c_guess& source_guess) {
    str_00_guess = source_guess.str_00_guess;
    str_04_guess = source_guess.str_04_guess;
    str_08_guess = source_guess.str_08_guess;
    str_0c_guess = source_guess.str_0c_guess;
    int_10_guess = source_guess.int_10_guess;
    int_14_guess = source_guess.int_14_guess;
    str_18_guess = source_guess.str_18_guess;
    byte_1c_guess = source_guess.byte_1c_guess;
    byte_1d_guess = source_guess.byte_1d_guess;
    byte_1e_guess = source_guess.byte_1e_guess;
    str_20_guess = source_guess.str_20_guess;
    str_24_guess = source_guess.str_24_guess;
    str_28_guess = source_guess.str_28_guess;
    return *this;
}

// Row pointer array at +0x10, row count at +0x14, a count at +0. Chunk size, mask and shift at +4, +8, +0xC.
struct StmlRows14_guess {
    int count_00_guess;               // 0x00
    int chunkSize_guess;              // 0x04
    unsigned int mask_guess;          // 0x08
    unsigned int shift_guess;         // 0x0C
    StmlRow14_guess** rows_guess;     // 0x10
    int rowCount_guess;               // 0x14
    unsigned char enabled_guess;      // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StmlRows14_guess::ThrowSelf_guess
    // EXTERNAL: TITANIUM 0x00405492 StmlRows14_guess::ThrowSelf_guess
    void ThrowSelf_guess();
    void Reallocate_guess(int count);
    void FreeRows_guess();
    ~StmlRows14_guess();
    // The tools' annotation parser cannot name `operator=`, so the copy assignment is spelled Assign_guess.
    StmlRows14_guess& Assign_guess(const StmlRows14_guess& other);
};

// Row pointer array at +0x10, row count at +0x14, a count at +0.
struct StmlRows2c_guess {
    int count_00_guess;               // 0x00
    int chunkSize_guess;              // 0x04
    unsigned int mask_guess;          // 0x08
    unsigned int shift_guess;         // 0x0C
    StmlRow2c_guess** rows_guess;     // 0x10
    int rowCount_guess;               // 0x14
    unsigned char enabled_guess;      // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StmlRows2c_guess::ThrowSelf_guess
    // EXTERNAL: TITANIUM 0x00405492 StmlRows2c_guess::ThrowSelf_guess
    void ThrowSelf_guess();
    void Reallocate_guess(int count);
    void FreeRows_guess();
    ~StmlRows2c_guess();
    // The tools' annotation parser cannot name `operator=`, so the copy assignment is spelled Assign_guess.
    StmlRows2c_guess& Assign_guess(const StmlRows2c_guess& other);
};



// FUNCTION: TITANIUM_EQMAIN 0x10046800
// FUNCTION: TITANIUM 0x00592000
void StmlRows14_guess::FreeRows_guess() {
    for (int i = 0; i < rowCount_guess; ++i) {
        delete[] rows_guess[i];
    }
    delete[] rows_guess;
    rows_guess = 0;
    rowCount_guess = 0;
    count_00_guess = 0;
}

// Copy assignment: empties this table, then copies the count and every row of `other`.
// FUNCTION: TITANIUM_EQMAIN 0x10047350
// FUNCTION: TITANIUM 0x00592B50
StmlRows14_guess& StmlRows14_guess::Assign_guess(const StmlRows14_guess& other) {
    if (this != &other) {
        Reallocate_guess(0);
        if (rows_guess != 0) {
            count_00_guess = 0;
        }
        if (other.count_00_guess != 0) {
            Reallocate_guess(other.count_00_guess);
            if (enabled_guess != 0) {
                for (int i = 0; i < other.count_00_guess; ++i) {
                    rows_guess[i >> shift_guess][i & mask_guess].Assign_guess(
                        other.rows_guess[i >> other.shift_guess][i & other.mask_guess]);
                }
            }
            count_00_guess = other.count_00_guess;
        }
    }
    return *this;
}


// FUNCTION: TITANIUM_EQMAIN 0x10046870
// FUNCTION: TITANIUM 0x00592070
void StmlRows2c_guess::FreeRows_guess() {
    for (int i = 0; i < rowCount_guess; ++i) {
        delete[] rows_guess[i];
    }
    delete[] rows_guess;
    rows_guess = 0;
    rowCount_guess = 0;
    count_00_guess = 0;
}

// An 8-byte element with a user constructor and destructor (eqmain's Pair8_guess: ctor 0x10040DC0, dtor 0x10001F30).
struct Pair8Elem011_guess {
    int pad_00_guess[2];
    // EXTERNAL: TITANIUM_EQMAIN 0x10040DC0 Pair8Elem011_guess::Pair8Elem011_guess
    // EXTERNAL: TITANIUM 0x00603070 Pair8Elem011_guess::Pair8Elem011_guess
    Pair8Elem011_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10001F30 Pair8Elem011_guess::~Pair8Elem011_guess
    // EXTERNAL: TITANIUM 0x00401710 Pair8Elem011_guess::~Pair8Elem011_guess
    ~Pair8Elem011_guess();
};

// Segmented table of Pair8 elements, laid out like StmlRunTable011_guess: chunk size +0x04, mask +0x08,
// shift +0x0C, chunk table +0x10, chunk count +0x14, valid flag +0x18.
struct Pair8Table011_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ unsigned int shift_guess;
    /*0x10*/ Pair8Elem011_guess** chunks_guess;
    /*0x14*/ int chunkCount_guess;
    /*0x18*/ unsigned char enabled_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10002960 Pair8Table011_guess::Cleanup_guess
    // EXTERNAL: TITANIUM 0x004018CD Pair8Table011_guess::Cleanup_guess
    void Cleanup_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 Pair8Table011_guess::ThrowSelf_guess
    // EXTERNAL: TITANIUM 0x00405492 Pair8Table011_guess::ThrowSelf_guess
    void ThrowSelf_guess();
    void Reallocate_guess(int count);
};

// Grows the chunk table to hold `count` elements, one new[] of chunkSize elements per new chunk. On failure the
// table is cleaned up and then thrown.
// FUNCTION: TITANIUM_EQMAIN 0x100468E0
// FUNCTION: TITANIUM 0x005920E0
// Ensures the eight-byte STML pair table has storage for the requested elements.
void Pair8Table011_guess::Reallocate_guess(int count) {
    if (enabled_guess != 0 && 0 < count) {
        int needChunks = ((count - 1) >> shift_guess) + 1;
        if (needChunks > chunkCount_guess) {
            Pair8Elem011_guess** fresh = new Pair8Elem011_guess*[needChunks];
            if (fresh == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < chunkCount_guess; ++i) {
                    fresh[i] = chunks_guess[i];
                }
                for (int i = chunkCount_guess; i < needChunks; ++i) {
                    Pair8Elem011_guess* elems = new Pair8Elem011_guess[chunkSize_guess];
                    fresh[i] = elems;
                    if (elems == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    delete[] chunks_guess;
                    chunks_guess = fresh;
                    chunkCount_guess = needChunks;
                }
            }
        }
        if (enabled_guess == 0) {
            Cleanup_guess();
            ThrowSelf_guess();
        }
    }
}

// Grows the row table to hold `count` elements: a new pointer array, then one new[] of chunkSize rows per new
// chunk. Frees and throws when the table is disabled.
// FUNCTION: TITANIUM_EQMAIN 0x10046A20
// FUNCTION: TITANIUM 0x00592220
void StmlRows14_guess::Reallocate_guess(int count) {
    if (enabled_guess != 0 && 0 < count) {
        int needChunks = ((count - 1) >> shift_guess) + 1;
        if (needChunks > rowCount_guess) {
            StmlRow14_guess** fresh = new StmlRow14_guess*[needChunks];
            if (fresh == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < rowCount_guess; ++i) {
                    fresh[i] = rows_guess[i];
                }
                for (int i = rowCount_guess; i < needChunks; ++i) {
                    StmlRow14_guess* elems = new StmlRow14_guess[chunkSize_guess];
                    fresh[i] = elems;
                    if (elems == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    delete[] rows_guess;
                    rows_guess = fresh;
                    rowCount_guess = needChunks;
                }
            }
        }
        if (enabled_guess == 0) {
            FreeRows_guess();
            ThrowSelf_guess();
        }
    }
}

// Grows the row table of 0x2c-byte rows: the same shape as StmlRows14_guess::Reallocate_guess.
// FUNCTION: TITANIUM_EQMAIN 0x10046B60
// FUNCTION: TITANIUM 0x00592360
void StmlRows2c_guess::Reallocate_guess(int count) {
    if (enabled_guess != 0 && 0 < count) {
        int needChunks = ((count - 1) >> shift_guess) + 1;
        if (needChunks > rowCount_guess) {
            StmlRow2c_guess** fresh = new StmlRow2c_guess*[needChunks];
            if (fresh == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < rowCount_guess; ++i) {
                    fresh[i] = rows_guess[i];
                }
                for (int i = rowCount_guess; i < needChunks; ++i) {
                    StmlRow2c_guess* elems = new StmlRow2c_guess[chunkSize_guess];
                    fresh[i] = elems;
                    if (elems == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    delete[] rows_guess;
                    rows_guess = fresh;
                    rowCount_guess = needChunks;
                }
            }
        }
        if (enabled_guess == 0) {
            FreeRows_guess();
            ThrowSelf_guess();
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10046D90
// FUNCTION: TITANIUM 0x00592590
// Releases the 0x14-byte STML row table when the table is destroyed.
StmlRows14_guess::~StmlRows14_guess() {
    FreeRows_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10046DA0
// FUNCTION: TITANIUM 0x005925A0
// Releases the 0x2C-byte STML row table when the table is destroyed.
StmlRows2c_guess::~StmlRows2c_guess() {
    FreeRows_guess();
}

// Copy assignment: empties this table, then copies the count and every row of `other`.
// FUNCTION: TITANIUM_EQMAIN 0x10047430
// FUNCTION: TITANIUM 0x00592C30
StmlRows2c_guess& StmlRows2c_guess::Assign_guess(const StmlRows2c_guess& other) {
    if (this != &other) {
        Reallocate_guess(0);
        if (rows_guess != 0) {
            count_00_guess = 0;
        }
        if (other.count_00_guess != 0) {
            Reallocate_guess(other.count_00_guess);
            if (enabled_guess != 0) {
                for (int i = 0; i < other.count_00_guess; ++i) {
                    rows_guess[i >> shift_guess][i & mask_guess].Assign_guess(
                        other.rows_guess[i >> other.shift_guess][i & other.mask_guess]);
                }
            }
            count_00_guess = other.count_00_guess;
        }
    }
    return *this;
}

// One 4-byte cell of the first table (real fields unknown). Match_guess is 0x10043D60.
struct StrCell011_guess {
    /*0x00*/ int raw_00_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 StrCell011_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 StrCell011_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

// A four-byte-cell table (count, chunk size, mask, shift, chunks), the same layout as the table at +0x40 of StmlScanTables011_guess.
struct StrCellTable011_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ unsigned int shift_guess;
    /*0x10*/ StrCell011_guess** chunks_guess;
};

// One 0x70-byte entry of the second table (real fields unknown). Match_guess is 0x10043D60. The cell table at +0x40
// is read by StmlScanTables011_guess::FindNested_guess.
struct Entry70_011_guess {
    /*0x00*/ int pad_00_guess;
    /*0x04*/ CXStr str_04_guess;
    /*0x08*/ unsigned char pad_08_guess[0x38];
    /*0x40*/ StrCellTable011_guess cells_40_guess;
    /*0x54*/ unsigned char pad_54_guess[0x1C];
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 Entry70_011_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 Entry70_011_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

// Two segmented tables: 0x70-byte entries at +0x1C (count, chunk size, mask +0x24, shift +0x28, chunks +0x2C,
// chunk count +0x30, valid +0x34) and 4-byte cells at +0x40 (mask +0x48, shift +0x4C, chunks +0x50).
struct StmlScanTables011_guess {
    /*0x00*/ unsigned char pad_00_guess[0x1C];
    /*0x1C*/ int count_1c_guess;
    /*0x20*/ int chunkSize_20_guess;
    /*0x24*/ unsigned int mask_24_guess;
    /*0x28*/ unsigned int shift_28_guess;
    /*0x2C*/ Entry70_011_guess** chunks_2c_guess;
    /*0x30*/ unsigned char pad_30_guess[0x10];
    /*0x40*/ int count_40_guess;
    /*0x44*/ int chunkSize_44_guess;
    /*0x48*/ unsigned int mask_48_guess;
    /*0x4C*/ unsigned int shift_4c_guess;
    /*0x50*/ StrCell011_guess** chunks_50_guess;

    int ScanCells011_guess(const CXStr& key_guess);
    int ScanEntries011_guess(const CXStr& key_guess);
    bool FindNested_guess(const CXStr& key1_guess, const CXStr& key2_guess);
    bool ScanMatch_guess(const CXStr& key1_guess, const CXStr& key2_guess);
};

// Index of the first cell whose Match_guess(key) is nonzero, or -1. Count, mask, shift and chunks are reread each pass.
// FUNCTION: TITANIUM_EQMAIN 0x10046F40
// FUNCTION: TITANIUM 0x00592740
int StmlScanTables011_guess::ScanCells011_guess(const CXStr& key_guess) {
    int index = 0;
    if (count_40_guess > 0) {
        do {
            if ((chunks_50_guess[index >> shift_4c_guess] + (index & mask_48_guess))->Match_guess(key_guess) != 0) {
                return index;
            }
            ++index;
        } while (index < count_40_guess);
    }
    return -1;
}

// Index of the first entry whose Match_guess(key) is nonzero, or -1. Same loop over the 0x70-byte table.
// FUNCTION: TITANIUM_EQMAIN 0x10046F90
// FUNCTION: TITANIUM 0x00592790
int StmlScanTables011_guess::ScanEntries011_guess(const CXStr& key_guess) {
    int index = 0;
    if (count_1c_guess > 0) {
        do {
            if ((chunks_2c_guess[index >> shift_28_guess] + (index & mask_24_guess))->Match_guess(key_guess) != 0) {
                return index;
            }
            ++index;
        } while (index < count_1c_guess);
    }
    return -1;
}

// CXStr::Match (0x10043D60) on a plain CXStr: the same out-of-line body as the element Match_guess members above.
struct CXStrMatch011_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 CXStrMatch011_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 CXStrMatch011_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

// Compares key1 with key2; then walks the entries: the copy takes each entry's string and is checked against key1,
// and the next index comes from ScanEntries on the copy. True at the first hit.
// FUNCTION: TITANIUM_EQMAIN 0x10046FE0
// FUNCTION: TITANIUM 0x005927E0
// Checks whether the first key is reachable from the second through the STML entry chain.
bool StmlScanTables011_guess::ScanMatch_guess(const CXStr& key1_guess, const CXStr& key2_guess) {
    if (((CXStrMatch011_guess&)key1_guess).Match_guess(key2_guess) != 0) {
        return true;
    }
    CXStr copy_guess = key2_guess;
    int index_guess = ScanEntries011_guess(copy_guess);
    while (index_guess >= 0) {
        int addr_guess = (int)chunks_2c_guess[index_guess >> shift_28_guess] + (index_guess & mask_24_guess) * 0x70;
        copy_guess = *(CXStr*)(addr_guess + 4);
        index_guess = ScanEntries011_guess(copy_guess);
        if (((CXStrMatch011_guess&)copy_guess).Match_guess(key1_guess) != 0) {
            return true;
        }
    }
    return false;
}

// 8-byte record: the CXStr at +0, then an int (real fields unknown).
struct StmlKey8011_guess {
    /*0x00*/ CXStr text_00_guess;
    /*0x04*/ int value_04_guess;
};

// One 0x1c-byte node (real fields unknown): a key int at +0, and a nested segmented table at +8 (mask), +0xC
// (shift), +0x10 (chunks). Lookup_guess is 0x10045DC0.
struct StmlNode1c011_guess {
    /*0x00*/ int key_00_guess;
    /*0x04*/ int pad_04_guess;
    /*0x08*/ unsigned int mask_08_guess;
    /*0x0C*/ unsigned int shift_0c_guess;
    /*0x10*/ void* chunks_10_guess;
    /*0x14*/ int pad_14_guess[2];
    // EXTERNAL: TITANIUM_EQMAIN 0x10045DC0 StmlNode1c011_guess::Lookup_guess
    // EXTERNAL: TITANIUM 0x00591650 StmlNode1c011_guess::Lookup_guess
    void Lookup_guess(int index_guess, StmlKey8011_guess* out_guess);
};

// Hash table of 0x1c-byte nodes: mask at +8, shift at +0xC, chunk table at +0x10 (as StmlRunTable011_guess).
struct StmlNodeTable1c011_guess {
    /*0x00*/ int pad_00_guess[2];
    /*0x08*/ unsigned int mask_08_guess;
    /*0x0C*/ unsigned int shift_0c_guess;
    /*0x10*/ StmlNode1c011_guess** chunks_10_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10045B40 StmlNodeTable1c011_guess::Hash_guess
    // EXTERNAL: TITANIUM 0x00591420 StmlNodeTable1c011_guess::Hash_guess
    int Hash_guess(const CXStr& key_guess);
    bool Store_guess(const CXStr& key_guess, int value_guess);
};

// Hashes the key to a node, then stores the key and the value in that node.
// FUNCTION: TITANIUM_EQMAIN 0x10046080
// FUNCTION: TITANIUM 0x005918C0
// Stores a key and integer value in the STML node table, selecting the node by hash.
bool StmlNodeTable1c011_guess::Store_guess(const CXStr& key_guess, int value_guess) {
    int h = Hash_guess(key_guess);
    StmlNode1c011_guess* node = chunks_10_guess[h >> shift_0c_guess] + (h & mask_08_guess);
    StmlKey8011_guess rec;
    rec.text_00_guess = key_guess;
    rec.value_04_guess = value_guess;
    node->Lookup_guess(node->key_00_guess, &rec);
    return true;
}

// Only the first entry that Match_guess(key1) accepts is looked at: true when one of its cells accepts key2.
// FUNCTION: TITANIUM_EQMAIN 0x100471A0
// FUNCTION: TITANIUM 0x005929A0
// Resolves a nested UI-layout pair: finds key1 among top-level entries, then key2 in that entry's cells.
bool StmlScanTables011_guess::FindNested_guess(const CXStr& key1_guess, const CXStr& key2_guess) {
    for (int i = 0; i < count_1c_guess; ++i) {
        if (chunks_2c_guess[i >> shift_28_guess][i & mask_24_guess].Match_guess(key1_guess)) {
            StrCellTable011_guess& cells = chunks_2c_guess[i >> shift_28_guess][i & mask_24_guess].cells_40_guess;
            for (int j = 0; j < cells.count_guess; ++j) {
                if (cells.chunks_guess[j >> cells.shift_guess][j & cells.mask_guess].Match_guess(key2_guess)) {
                    return true;
                }
            }
            return false;
        }
    }
    return false;
}

// Nine members destroyed in reverse declaration order: four CXStr fields at +0x5C..+0x68, the table at +0x40,
// the two row tables at +0x24 and +0x08, and CXStr at +0x04 and +0x00 (layout guess).
struct StmlState011_guess {
    /*0x00*/ CXStr str_00_guess;
    /*0x04*/ CXStr str_04_guess;
    /*0x08*/ StmlRows14_guess rows_08_guess;
    /*0x24*/ StmlRows2c_guess rows_24_guess;
    /*0x40*/ StmlTextTable011_guess table_40_guess;
    /*0x5C*/ CXStr str_5c_guess;
    /*0x60*/ CXStr str_60_guess;
    /*0x64*/ CXStr str_64_guess;
    /*0x68*/ CXStr str_68_guess;

    ~StmlState011_guess();
};

// Member destructors only: each member's own destructor runs in reverse declaration order.
// FUNCTION: TITANIUM_EQMAIN 0x10046E30
// FUNCTION: TITANIUM 0x00592630
// Destructor: releases the STML state's strings and nested row/text tables when the parse state goes away.
StmlState011_guess::~StmlState011_guess() {
}
