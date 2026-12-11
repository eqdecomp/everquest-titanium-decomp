// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 39 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// The array new of this image: operator new[] shares operator new's code (0x10098993).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z

/* A block of a free list: a 4-byte link followed by the payload (real name unknown). */
struct PoolBlock_guess {
    /*0x00*/ PoolBlock_guess* next_guess;
};

struct Pool_guess {
    /*0x00*/ PoolBlock_guess* free_guess;

    void* Pop_guess();
};

/* The record copied by 0x10062850: five dwords, a CXStr at 0x14, four dwords (real name unknown). */
struct PoolRecord_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int field_0c_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ CXStr text_guess;
    /*0x18*/ int field_18_guess;
    /*0x1C*/ int field_1c_guess;
    /*0x20*/ int field_20_guess;
    /*0x24*/ int field_24_guess;

    // The element of 0x10062A60's array: its default ctor and dtor are out of line (tu_038's dtor, eqmain 0x100624D0).
    // EXTERNAL: TITANIUM_EQMAIN 0x100624C0 PoolRecord_guess::PoolRecord_guess
    // EXTERNAL: TITANIUM 0x005A4970 PoolRecord_guess::PoolRecord_guess
    PoolRecord_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100624D0 PoolRecord_guess::~PoolRecord_guess
    // EXTERNAL: TITANIUM 0x005A4980 PoolRecord_guess::~PoolRecord_guess
    ~PoolRecord_guess();

    // The tools' annotation parser cannot name `operator=`, so the body is spelled Assign.
    PoolRecord_guess& Assign_guess(const PoolRecord_guess& source_guess);
};

/* The object of 0x100628A0: a call first, then the dword at 0x10 (real name unknown). */
struct PoolInit_guess {
    /*0x00*/ int fields_guess[4];
    /*0x10*/ int field_10_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10061A60 PoolInit_guess::Init_guess
    // EXTERNAL: TITANIUM 0x005A3F50 PoolInit_guess::Init_guess
    void Init_guess();
    PoolInit_guess();
};

/* The argument block of 0x100627F0: four dwords, the third a CXStr passed by value (real name unknown). */
struct StrArgHolder_guess {
    // The body is only the argument's own destructor, inlined: `if (Ptr != 0) FreeRep(Ptr);`.
    void HoldStrArgs_guess(int first_guess, int second_guess, CXStr text_guess, int last_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100627F0
// FUNCTION: TITANIUM 0x005A4CA0
// No-op routine: receives its string argument by value, destroys it, and stores nothing.
void StrArgHolder_guess::HoldStrArgs_guess(int first_guess, int second_guess, CXStr text_guess, int last_guess) {
}

/* The CStmlWnd field this function reads: a signed count at +0x1B8 (real name unknown). Local, because
 * titanium/core_decls.h also defines CXStr and cannot be included in this tree source. */
struct CStmlWnd039_guess {
    /*0x000*/ unsigned char pad_000_guess[0x1B8];
    /*0x1B8*/ int count_1b8_guess;

    bool CanGoBackward();
};

// FUNCTION: TITANIUM 0x005A4CD0
// Reports whether the STML window has any earlier content to return to via Back.
bool CStmlWnd039_guess::CanGoBackward() {
    return count_1b8_guess > 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10062830
// FUNCTION: TITANIUM 0x005A4CF0
// Pool allocator pop: unlinks the head free block and returns the block's data area.
void* Pool_guess::Pop_guess() {
    void* data_guess = free_guess + 1;
    PoolBlock_guess* block_guess = free_guess;
    free_guess = block_guess->next_guess;
    delete block_guess;
    return data_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10062850
// FUNCTION: TITANIUM 0x005A4D10
// Duplicates another pooled record into this one, copying numeric fields and its text string.
PoolRecord_guess& PoolRecord_guess::Assign_guess(const PoolRecord_guess& source_guess) {
    field_00_guess = source_guess.field_00_guess;
    field_04_guess = source_guess.field_04_guess;
    field_08_guess = source_guess.field_08_guess;
    field_0c_guess = source_guess.field_0c_guess;
    field_10_guess = source_guess.field_10_guess;
    text_guess = source_guess.text_guess;
    field_18_guess = source_guess.field_18_guess;
    field_1c_guess = source_guess.field_1c_guess;
    field_20_guess = source_guess.field_20_guess;
    field_24_guess = source_guess.field_24_guess;
    return *this;
}

/* The CXStr destructor out of line: a holder whose only member is the CXStr at +0x00 (real name unknown). The member's
 * inline dtor (`if (Ptr != 0) FreeRep(Ptr); Ptr = 0;`) is the whole body. */
struct CXStrHolder039_guess {
    /*0x00*/ CXStr text_guess;

    ~CXStrHolder039_guess();
};

// FUNCTION: TITANIUM 0x005A4D60
// Releases the holder's sole CXStr when the holder is destroyed; body adds no extra work.
CXStrHolder039_guess::~CXStrHolder039_guess() {
}

// FUNCTION: TITANIUM_EQMAIN 0x100628A0
// FUNCTION: TITANIUM 0x005A4D80
// Initializes the object by running its Init routine, then zeroes its field at offset 0x10.
PoolInit_guess::PoolInit_guess() {
    Init_guess();
    field_10_guess = 0;
}

/* Two CXStr fields at +0x08 and +0x10 (real name unknown). The destructor body is empty: the members are destroyed
 * in reverse order, +0x10 first, as the implicit one does. */
struct TextPair039_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ CXStr text_08_guess;
    /*0x0C*/ int field_0c_guess;
    /*0x10*/ CXStr text_10_guess;

    ~TextPair039_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100628C0
// FUNCTION: TITANIUM 0x005A4DA0
// Releases both CXStr members of the two-text record on destruction; body adds no extra work.
TextPair039_guess::~TextPair039_guess() {
}

/* The array owner of 0x10062A60: a count, the element array, its capacity, and a flag byte (real name unknown). */
struct RecordVec_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ PoolRecord_guess* data_guess;
    /*0x08*/ int capacity_guess;
    /*0x0C*/ bool flag_guess;

    void Reserve_guess(int want_guess);
    void Grow_guess(int want_guess);
};

// Resizes to exactly `want` elements when `want` is above the count or there is no array: a new array, the old
// elements assigned across, the old array freed. On failure the array is freed and emptied.
// FUNCTION: TITANIUM_EQMAIN 0x10062930
// FUNCTION: TITANIUM 0x005A4E10
// Exact-size reserve: reallocates when missing or too small, then copies existing records.
void RecordVec_guess::Reserve_guess(int want_guess) {
    if (want_guess != 0 && (want_guess > count_guess || data_guess == 0)) {
        PoolRecord_guess* fresh_guess = new PoolRecord_guess[want_guess];
        if (fresh_guess != 0) {
            if (data_guess != 0) {
                for (int i = 0; i < count_guess; i++) {
                    fresh_guess[i].Assign_guess(data_guess[i]);
                }
            }
            delete[] data_guess;
            data_guess = fresh_guess;
            capacity_guess = want_guess;
        } else {
            delete[] data_guess;
            data_guess = 0;
            capacity_guess = 0;
            flag_guess = false;
        }
    }
}

// Makes room for `want` elements: a new array of 2*want+8 records, the old ones assigned across, the old array freed.
// On failure the array is freed and emptied.
// FUNCTION: TITANIUM_EQMAIN 0x10062A60
// FUNCTION: TITANIUM 0x005A4F40
// Record-array growth: reallocates to twice the requested count plus eight, preserving old entries.
void RecordVec_guess::Grow_guess(int want_guess) {
    if (want_guess != 0 && (want_guess > capacity_guess || data_guess == 0)) {
        int newCap_guess = want_guess * 2 + 8;
        PoolRecord_guess* fresh_guess = new PoolRecord_guess[newCap_guess];
        if (fresh_guess != 0) {
            if (data_guess != 0 && count_guess > 0) {
                int i = 0;
                do {
                    fresh_guess[i].Assign_guess(data_guess[i]);
                    i++;
                } while (i < count_guess);
            }
            delete[] data_guess;
            data_guess = fresh_guess;
            capacity_guess = newCap_guess;
        } else {
            delete[] data_guess;
            data_guess = 0;
            capacity_guess = 0;
            flag_guess = false;
        }
    }
}

/* A node of the list 0x10062BA0 reads: the dwords at +0x04 and +0x08 (real name unknown). */
struct StmlNode_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
};

/* The record 0x10062BA0 fills: a CXStr at 0x28, dwords around it (real name unknown). */
struct StmlRun_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int field_0c_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ int field_14_guess;
    /*0x18*/ int field_18_guess;
    /*0x1C*/ int field_1c_guess;
    /*0x20*/ int field_20_guess;
    /*0x24*/ int field_24_guess;
    /*0x28*/ CXStr text_guess;
    /*0x2C*/ int field_2c_guess;
    /*0x30*/ int field_30_guess;
    /*0x34*/ int field_34_guess;
};

/* The object 0x10062BA0 is a member of: two default values at +0x68 and +0x184 (real name unknown). */
struct StmlDefaults_guess {
    /*0x000*/ unsigned char pad_000_guess[0x68];
    /*0x068*/ int default_068_guess;
    /*0x06C*/ unsigned char pad_06c_guess[0x184 - 0x6C];
    /*0x184*/ int default_184_guess;

    void LoadRun_guess(StmlRun_guess* run_guess, StmlNode_guess*& node_ref_guess, int value_guess, StmlNode_guess*& other_ref_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10062BA0
// FUNCTION: TITANIUM 0x005A5080
// Seeds an STML text run's settings from default or alternate nodes and clears its text.
void StmlDefaults_guess::LoadRun_guess(StmlRun_guess* run_guess, StmlNode_guess*& node_ref_guess, int value_guess, StmlNode_guess*& other_ref_guess) {
    run_guess->text_guess.~CXStr();
    StmlNode_guess* node_guess = node_ref_guess;
    if (node_guess == 0) {
        run_guess->field_18_guess = default_184_guess;
        run_guess->field_14_guess = default_068_guess;
    } else {
        run_guess->field_18_guess = node_guess->field_08_guess;
        run_guess->field_14_guess = node_guess->field_04_guess;
    }
    run_guess->field_1c_guess = value_guess;
    run_guess->field_20_guess = run_guess->field_04_guess;
    StmlNode_guess* other_guess = other_ref_guess;
    if (other_guess == 0) {
        run_guess->field_34_guess = -1;
        run_guess->field_2c_guess = -1;
        run_guess->field_30_guess = 0;
    } else {
        int other_value_guess = other_guess->field_04_guess;
        run_guess->field_34_guess = -1;
        run_guess->field_2c_guess = other_value_guess;
        run_guess->field_30_guess = 0;
    }
}
