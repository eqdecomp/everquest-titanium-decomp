// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 40 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// Free list of blocks: the head link at +0x00 (real name unknown). Pop's block data follows the link.
struct StmlBlockList_guess {
    /*0x00*/ void* head_guess;

    // Pop is tu_039's Pool_guess::Pop_guess (a different object): declared, not defined here.
    // EXTERNAL: TITANIUM_EQMAIN 0x10062830 StmlBlockList_guess::Pop_guess
    // EXTERNAL: TITANIUM 0x005A4CF0 StmlBlockList_guess::Pop_guess
    void* Pop_guess();
    void Drain_guess();
};

// Pops blocks until the list is empty.
// FUNCTION: TITANIUM_EQMAIN 0x10062CC0
// FUNCTION: TITANIUM 0x005A5170
// Empties a linked list of STML blocks, discarding every node it holds.
void StmlBlockList_guess::Drain_guess() {
    while (head_guess != 0) {
        Pop_guess();
    }
}

// 16-byte element with an out-of-line ctor (0x10061A60) and dtor (0x10003BE0 is an empty dtor, tu_003).
struct StmlCell_guess {
    unsigned char pad_00_guess[0x10];
    // EXTERNAL: TITANIUM_EQMAIN 0x10061A60 StmlCell_guess::StmlCell_guess
    // EXTERNAL: TITANIUM 0x005A3F50 StmlCell_guess::StmlCell_guess
    StmlCell_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003BE0 StmlCell_guess::~StmlCell_guess
    // EXTERNAL: TITANIUM 0x00597C40 StmlCell_guess::~StmlCell_guess
    ~StmlCell_guess();
};

// Pointer array of 16-byte cell arrays: +0x00 int, +0x10 items, +0x14 count (names unknown).
struct StmlCellList_guess {
    int field_00_guess;
    unsigned char pad_04_guess[0x0C];
    StmlCell_guess** items_guess;
    int count_guess;

    void Clear_guess();
    ~StmlCellList_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10062D90
// FUNCTION: TITANIUM 0x005A5270
// Releases every cell block and the block-pointer array, leaving the cell list empty.
void StmlCellList_guess::Clear_guess() {
    for (int i = 0; i < count_guess; i++) {
        StmlCell_guess* block_guess = items_guess[i];
        delete[] block_guess;
    }
    delete[] items_guess;
    items_guess = 0;
    count_guess = 0;
    field_00_guess = 0;
}

// 40-byte element with an out-of-line dtor (tu_038 defines it) and a member assign (tu_039, 0x10062850).
struct StmlSlot_guess {
    unsigned char pad_00_guess[0x10];
    int field_10_guess;
    unsigned char pad_14_guess[0x14];
    // EXTERNAL: TITANIUM_EQMAIN 0x100624D0 StmlSlot_guess::~StmlSlot_guess
    // EXTERNAL: TITANIUM 0x005A4980 StmlSlot_guess::~StmlSlot_guess
    ~StmlSlot_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10062850 StmlSlot_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005A4D10 StmlSlot_guess::Assign_guess
    StmlSlot_guess& Assign_guess(const StmlSlot_guess& source_guess);
};

// Growable array of StmlSlot_guess: count, items, capacity, grow flag (names unknown).
struct StmlSlotVec040_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ StmlSlot_guess* items_guess;
    /*0x08*/ int capacity_guess;
    /*0x0C*/ unsigned char flag_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10062A60 StmlSlotVec040_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x005A4F40 StmlSlotVec040_guess::Grow_guess
    void Grow_guess(int count_guess);
};

// Array of StmlSlot_guess by fields: +0x00 count, +0x04 elements, +0x08 capacity (names unknown). The element is
// 28 bytes: +0x0C unused, then three ints at +0x10, +0x14, +0x18 (eh vector size 0x1C).
struct StmlSlotArray_guess {
    int count_guess;
    StmlSlot_guess* items_guess;
    int capacity_guess;
    int pad_0C_guess;
    int field_10_guess;
    int field_14_guess;
    int field_18_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10062930 StmlSlotArray_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x005A4E10 StmlSlotArray_guess::Reserve_guess
    void Reserve_guess(int source_count_guess);
    StmlSlotArray_guess* Assign_guess(const StmlSlotArray_guess& source_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10063BD0 StmlSlotArray_guess::StmlSlotArray_guess
    // EXTERNAL: TITANIUM 0x005A60B0 StmlSlotArray_guess::StmlSlotArray_guess
    StmlSlotArray_guess();
    // Copy ctor: the records through CopyFrom (0x5A51C0), then the ints at +0x10, +0x14, +0x18 (defined below).
    StmlSlotArray_guess(const StmlSlotArray_guess& source_guess);
    // EXTERNAL: TITANIUM 0x00405492 StmlSlotArray_guess::Fail_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StmlSlotArray_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    // Checked element access: the index must lie in [0, count) with an items table.
    StmlSlot_guess& At_guess(int index_guess) {
        if (index_guess < count_guess && index_guess >= 0 && items_guess != 0) {
            return items_guess[index_guess];
        }
        Fail_guess();
    }
    ~StmlSlotArray_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10062E00
// FUNCTION: TITANIUM 0x005A52E0
// Replaces one STML slot array with a deep copy of another.
StmlSlotArray_guess* StmlSlotArray_guess::Assign_guess(const StmlSlotArray_guess& source_guess) {
    if (this != &source_guess) {
        delete[] items_guess;
        items_guess = 0;
        capacity_guess = 0;
        count_guess = 0;
        if (source_guess.count_guess != 0) {
            Reserve_guess(source_guess.count_guess);
            if (items_guess != 0) {
                for (int i = 0; i < source_guess.count_guess; i++) {
                    items_guess[i].Assign_guess(source_guess.items_guess[i]);
                }
            }
            count_guess = source_guess.count_guess;
        }
    }
    return this;
}


// One 0x28-byte record of a row: five ints, the CXStr at +0x14 (its implicit destructor is the shared CXStr
// destructor), four ints. Names unknown.
struct Stml040Record40_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int field_0C_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ CXStr text_14_guess;
    /*0x18*/ int field_18_guess;
    /*0x1C*/ int field_1C_guess;
    /*0x20*/ int field_20_guess;
    /*0x24*/ int field_24_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10061AD0 Stml040Record40_guess::Stml040Record40_guess
    // EXTERNAL: TITANIUM 0x005A3FC0 Stml040Record40_guess::Stml040Record40_guess
    Stml040Record40_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 Stml040Record40_guess::~Stml040Record40_guess
    // EXTERNAL: TITANIUM 0x005A4D60 Stml040Record40_guess::~Stml040Record40_guess
    ~Stml040Record40_guess();
};

// Flat array of 0x28-byte records: count +0x00, items +0x04, capacity +0x08 (names unknown).
struct StmlRecArray40_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ Stml040Record40_guess* items_guess;
    /*0x08*/ int capacity_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10062930 StmlRecArray40_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x005A4E10 StmlRecArray40_guess::Reserve_guess
    void Reserve_guess(int source_count_guess);
    StmlRecArray40_guess* CopyFrom_guess(const StmlRecArray40_guess& source_guess);
};

// Copies the records of `source_guess` into this array, each by its implicit assignment; returns this.
// FUNCTION: TITANIUM_EQMAIN 0x10062CE0
// FUNCTION: TITANIUM 0x005A51C0
// Copies a 40-byte-record array into a fresh array, duplicating every record.
StmlRecArray40_guess* StmlRecArray40_guess::CopyFrom_guess(const StmlRecArray40_guess& source_guess) {
    items_guess = 0;
    count_guess = 0;
    capacity_guess = 0;
    if (source_guess.count_guess != 0) {
        Reserve_guess(source_guess.count_guess);
        if (items_guess != 0) {
            for (int i = 0; i < source_guess.count_guess; i++) {
                items_guess[i] = source_guess.items_guess[i];
            }
        }
        count_guess = source_guess.count_guess;
    }
    return this;
}

// Copy of a slot array: the records by CopyFrom, then the three ints (inline in the copies of the callers).
inline StmlSlotArray_guess::StmlSlotArray_guess(const StmlSlotArray_guess& source_guess) {
    ((StmlRecArray40_guess*)this)->CopyFrom_guess(*(const StmlRecArray40_guess*)&source_guess);
    field_10_guess = source_guess.field_10_guess;
    field_14_guess = source_guess.field_14_guess;
    field_18_guess = source_guess.field_18_guess;
}

// Segmented row table: count +0x00, chunk size +0x04, mask +0x08, shift +0x0C, row table +0x10,
// row-table count +0x14, valid flag +0x18.
struct Stml040Rows40_guess {
    /*0x00*/ int count_00_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ Stml040Record40_guess** rows_guess;
    /*0x14*/ int rowCount_guess;
    /*0x18*/ unsigned char enabled_guess;

    void FreeRows_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 Stml040Rows40_guess::Throw_guess
    // EXTERNAL: TITANIUM 0x00405492 Stml040Rows40_guess::Throw_guess
    void Throw_guess();
    void Grow_guess(int count_guess);
};

// Frees each 0x28-byte row and then the row table; the table is left empty.
// FUNCTION: TITANIUM_EQMAIN 0x10062E90
// FUNCTION: TITANIUM 0x005A5370
void Stml040Rows40_guess::FreeRows_guess() {
    for (int i = 0; i < rowCount_guess; ++i) {
        delete[] rows_guess[i];
    }
    delete[] rows_guess;
    rows_guess = 0;
    rowCount_guess = 0;
    count_00_guess = 0;
}

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* memory);

// Singly linked stacks of small values (offsets from the asm; real names unknown).
struct StmlPair_guess {
    /*0x00*/ int m0;
    /*0x04*/ int m4;
};

struct StmlPairNode_guess {
    /*0x00*/ StmlPairNode_guess* next_00;
    /*0x04*/ StmlPair_guess value_04;

    StmlPairNode_guess(StmlPairNode_guess* next, const StmlPair_guess& value) : next_00(next), value_04(value) {}
};

struct StmlPairList_guess {
    /*0x00*/ StmlPairNode_guess* head_00;

    void PushFront_guess(const StmlPair_guess& value);
};

// FUNCTION: TITANIUM_EQMAIN 0x10062C50
// FUNCTION: TITANIUM 0x005A5130
// Adds a two-int pair to the front of an STML pair list.
void StmlPairList_guess::PushFront_guess(const StmlPair_guess& value)
{
    head_00 = new StmlPairNode_guess(head_00, value);
}

struct StmlIntNode_guess {
    /*0x00*/ StmlIntNode_guess* next_00;
    /*0x04*/ int value_04;

    StmlIntNode_guess(StmlIntNode_guess* next, const int& value) : next_00(next), value_04(value) {}
};

struct StmlIntList_guess {
    /*0x00*/ StmlIntNode_guess* head_00;

    void PushFront_guess(const int& value);
};

// FUNCTION: TITANIUM_EQMAIN 0x10062C90
// FUNCTION: TITANIUM 0x005A5190
// Adds one integer to the front of an STML integer list.
void StmlIntList_guess::PushFront_guess(const int& value)
{
    head_00 = new StmlIntNode_guess(head_00, value);
}

// Grows the row table to hold `count_guess` rows, one new[] of chunkSize rows per new chunk; on failure the
// table is freed and then the object throws.
// FUNCTION: TITANIUM_EQMAIN 0x10063810
// FUNCTION: TITANIUM 0x005A5CF0
// Grows a 40-byte-record STML table so it can hold the requested row count.
void Stml040Rows40_guess::Grow_guess(int count_guess) {
    if (enabled_guess != 0 && 0 < count_guess) {
        int needChunks = ((count_guess - 1) >> shift_guess) + 1;
        if (needChunks > rowCount_guess) {
            Stml040Record40_guess** fresh = (Stml040Record40_guess**)operator new(needChunks << 2);
            if (fresh == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < rowCount_guess; ++i) {
                    fresh[i] = rows_guess[i];
                }
                for (int i = rowCount_guess; i < needChunks; ++i) {
                    Stml040Record40_guess* block = new Stml040Record40_guess[chunkSize_guess];
                    fresh[i] = block;
                    if (block == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    operator delete(rows_guess);
                    rows_guess = fresh;
                    rowCount_guess = needChunks;
                }
            }
        }
        if (enabled_guess == 0) {
            FreeRows_guess();
            Throw_guess();
        }
    }
}

// One 0x14-byte record of a row with an out-of-line constructor and destructor. The CXStr at +0x10 is the history text.
struct Stml040Record20_guess {
    unsigned char pad_00_guess[0x10];
    CXStr text_10_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100628A0 Stml040Record20_guess::Stml040Record20_guess
    // EXTERNAL: TITANIUM 0x005A4D80 Stml040Record20_guess::Stml040Record20_guess
    Stml040Record20_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100628C0 Stml040Record20_guess::~Stml040Record20_guess
    // EXTERNAL: TITANIUM 0x005A4DA0 Stml040Record20_guess::~Stml040Record20_guess
    ~Stml040Record20_guess();
};

// Segmented run table of 0x14-byte records, same layout as StmlRunBase040_guess: count +0x00, chunk size +0x04,
// mask +0x08, shift +0x0C, chunk table +0x10, chunk count +0x14, enabled +0x18.
struct StmlRunBase20_guess {
    int count_guess;
    int chunkSize_guess;
    unsigned int mask_guess;
    unsigned int shift_guess;
    Stml040Record20_guess** chunks_guess;
    int chunkCount_guess;
    unsigned char enabled_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 StmlRunBase20_guess::StmlRunBase20_guess
    // EXTERNAL: TITANIUM 0x00574E20 StmlRunBase20_guess::StmlRunBase20_guess
    StmlRunBase20_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10062F00 StmlRunBase20_guess::FreeChunks_guess
    // EXTERNAL: TITANIUM 0x005A53E0 StmlRunBase20_guess::FreeChunks_guess
    void FreeChunks_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StmlRunBase20_guess::ThrowSelf_guess
    // EXTERNAL: TITANIUM 0x00405492 StmlRunBase20_guess::ThrowSelf_guess
    __declspec(noreturn) void ThrowSelf_guess();
    void Reserve_guess(int index_guess);
};

// Grows the chunk table to hold index_guess elements, one new[] of chunkSize records per new chunk; on
// allocation failure the table is freed and then the object throws.
// FUNCTION: TITANIUM_EQMAIN 0x100639A0
// FUNCTION: TITANIUM 0x005A5E80
// Reserves room in the 20-byte-record text-run table for the requested run index.
void StmlRunBase20_guess::Reserve_guess(int index_guess) {
    if (enabled_guess != 0 && 0 < index_guess) {
        int needChunks = ((index_guess - 1) >> shift_guess) + 1;
        if (needChunks > chunkCount_guess) {
            Stml040Record20_guess** fresh = new Stml040Record20_guess*[needChunks];
            if (fresh == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < chunkCount_guess; ++i) {
                    fresh[i] = chunks_guess[i];
                }
                for (int i = chunkCount_guess; i < needChunks; ++i) {
                    Stml040Record20_guess* elems = new Stml040Record20_guess[chunkSize_guess];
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

// Row pointer array at +0x10, row count at +0x14, a count at +0.
struct Stml040Rows20_guess {
    /*0x00*/ int count_00_guess;
    /*0x04*/ unsigned char pad_04_guess[0x0C];
    /*0x10*/ Stml040Record20_guess** rows_guess;
    /*0x14*/ int rowCount_guess;

    void FreeRows_guess();
    ~Stml040Rows20_guess();
};

// Frees each 0x14-byte row and then the row table; the table is left empty.
// FUNCTION: TITANIUM_EQMAIN 0x10062F00
// FUNCTION: TITANIUM 0x005A53E0
void Stml040Rows20_guess::FreeRows_guess() {
    for (int i = 0; i < rowCount_guess; ++i) {
        delete[] rows_guess[i];
    }
    delete[] rows_guess;
    rows_guess = 0;
    rowCount_guess = 0;
    count_00_guess = 0;
}

// 16-byte record copied into a cell: two ints, a CXStr at +0x08 and an int at +0x0C (offsets from the asm).
struct StmlCellRec16_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ CXStr text_08_guess;
    /*0x0C*/ int field_0C_guess;
};

// Segmented cell table: the Stml040Rows40_guess header with 16-byte cells. Count +0x00, chunk size +0x04, mask +0x08,
// shift +0x0C, row table +0x10, row-table count +0x14, valid flag +0x18.
struct Stml040Rows16_guess {
    /*0x00*/ int count_00_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ StmlCell_guess** rows_guess;
    /*0x14*/ int rowCount_guess;
    /*0x18*/ unsigned char enabled_guess;

    void Grow_guess(int count_guess);
    void SetAt_guess(int index_guess, const StmlCellRec16_guess& value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 Stml040Rows16_guess::Throw_guess
    // EXTERNAL: TITANIUM 0x00405492 Stml040Rows16_guess::Throw_guess
    __declspec(noreturn) void Throw_guess();
};

// Grows the cell table to hold `count_guess` cells, one new[] of chunkSize cells per new chunk. On failure the table
// is cleared through StmlCellList_guess::Clear_guess (0x10062D90) and the object throws.
// FUNCTION: TITANIUM_EQMAIN 0x10062F70
// FUNCTION: TITANIUM 0x005A5450
// Grows the 16-byte-cell STML row table so it can hold the requested row count.
void Stml040Rows16_guess::Grow_guess(int count_guess) {
    if (enabled_guess != 0 && count_guess > 0) {
        int needChunks = ((count_guess - 1) >> shift_guess) + 1;
        if (needChunks > rowCount_guess) {
            StmlCell_guess** fresh = (StmlCell_guess**)operator new(needChunks << 2);
            if (fresh == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < rowCount_guess; ++i) {
                    fresh[i] = rows_guess[i];
                }
                for (int i = rowCount_guess; i < needChunks; ++i) {
                    StmlCell_guess* block = new StmlCell_guess[chunkSize_guess];
                    fresh[i] = block;
                    if (block == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    operator delete(rows_guess);
                    rows_guess = fresh;
                    rowCount_guess = needChunks;
                }
            }
        }
        if (enabled_guess == 0) {
            ((StmlCellList_guess*)this)->Clear_guess();
            Throw_guess();
        }
    }
}

// Stores the record at index: the table grows first when index is past its count. The cell gets the record's
// fields in order, the CXStr through its operator= (0x10043580).
// FUNCTION: TITANIUM_EQMAIN 0x10063AF0
// FUNCTION: TITANIUM 0x005A5FD0
// Sets one 16-byte cell record in an STML row table, growing the table as needed.
void Stml040Rows16_guess::SetAt_guess(int index_guess, const StmlCellRec16_guess& value_guess) {
    if (index_guess >= 0) {
        if (index_guess >= count_00_guess) {
            Grow_guess(index_guess + 1);
            if (enabled_guess != 0) {
                count_00_guess = index_guess + 1;
            }
        }
        if (enabled_guess != 0) {
            StmlCellRec16_guess* cell_guess =
                (StmlCellRec16_guess*)&rows_guess[index_guess >> shift_guess][index_guess & mask_guess];
            cell_guess->field_00_guess = value_guess.field_00_guess;
            cell_guess->field_04_guess = value_guess.field_04_guess;
            cell_guess->text_08_guess = value_guess.text_08_guess;
            cell_guess->field_0C_guess = value_guess.field_0C_guess;
        }
    }
}

// Slot array as a 12-byte sub-object: count, items, capacity. Its dtor frees the items and zeroes the fields.
struct StmlSlotView_guess {
    int count_guess;
    StmlSlot_guess* items_guess;
    int capacity_guess;
    ~StmlSlotView_guess() {
        delete[] items_guess;
        items_guess = 0;
        capacity_guess = 0;
        count_guess = 0;
    }
};

// Object at the first argument, fields by offset: +0x08 value, +0x3C slot array (count, items, capacity),
// +0x4C and +0x50 copies of +0x08, +0x54 the second argument.
struct StmlHost_guess {
    char pad00_guess[8];
    int f08_guess;
    char pad0c_guess[0x30];
    StmlSlotView_guess slots_guess;    // +0x3C
    int pad48_guess;
    int f4c_guess;
    int f50_guess;
    int f54_guess;
};

// CXStr at +0x28 and slot view at +0x3C. The implicit dtor destroys the members in reverse order: the slot view
// first, then the text.
struct StmlTextSlots040_guess {
    char pad00_guess[0x28];
    CXStr text28_guess;                 // +0x28
    char pad2c_guess[0x10];
    StmlSlotView_guess slots_guess;     // +0x3C
    ~StmlTextSlots040_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10064330
// FUNCTION: TITANIUM 0x005A6810
// Empty destructor for an STML text-and-slot holder; it has no body of its own.
StmlTextSlots040_guess::~StmlTextSlots040_guess() {
}

// The owner's `this` is not read; the host object is the first argument.
struct StmlResetOwner_guess {
    void ResetHost_guess(StmlHost_guess* host, int value);
};

// FUNCTION: TITANIUM_EQMAIN 0x100630B0
// FUNCTION: TITANIUM 0x005A5590
// Resets an STML host's slot view and tracking fields; exact game use is unclear.
void StmlResetOwner_guess::ResetHost_guess(StmlHost_guess* host, int value)
{
    host->slots_guess.~StmlSlotView_guess();
    host->f4c_guess = host->f08_guess;
    host->f50_guess = host->f08_guess;
    host->f54_guess = value;
}

// The object of 0x10063B80: an int at +0x04, a StmlSlot_guess at +0x14, the slot vector at +0x3C.
struct StmlSlotHost040_guess {
    /*0x00*/ int pad_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ unsigned char pad_08_guess[0x0C];
    /*0x14*/ StmlSlot_guess record_guess;
    /*0x3C*/ StmlSlotVec040_guess vec_guess;
};

// Appends the host's record to the slot vector; the owner's `this` is not read.
struct StmlSlotSetter_guess {
    void AddHost_guess(StmlSlotHost040_guess* host_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10063B80
// FUNCTION: TITANIUM 0x005A6060
// Appends an STML slot host's current slot record to its slot vector.
void StmlSlotSetter_guess::AddHost_guess(StmlSlotHost040_guess* host_guess)
{
    host_guess->record_guess.field_10_guess = host_guess->field_04_guess;
    StmlSlotVec040_guess* vec_guess = &host_guess->vec_guess;
    int index_guess = vec_guess->count_guess;
    if (index_guess >= 0) {
        vec_guess->Grow_guess(index_guess + 1);
        if (vec_guess->items_guess != 0)
            vec_guess->count_guess = index_guess + 1;
        if (vec_guess->items_guess != 0)
            vec_guess->items_guess[index_guess].Assign_guess(host_guess->record_guess);
    }
}

// CXStr members the scanner calls: GetUnicode (0x10042A70) and the append (0x100436F0). Names unknown.
struct StmlText040_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A70 StmlText040_guess::GetWChar_guess
    // EXTERNAL: TITANIUM 0x005715D0 StmlText040_guess::GetWChar_guess
    unsigned short GetWChar_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100436F0 StmlText040_guess::AppendChar_guess
    // EXTERNAL: TITANIUM 0x005720E0 StmlText040_guess::AppendChar_guess
    void AppendChar_guess(unsigned short c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10042AC0 StmlText040_guess::GetEncoding_guess
    // EXTERNAL: TITANIUM 0x00571620 StmlText040_guess::GetEncoding_guess
    int GetEncoding_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100438E0 StmlText040_guess::Convert_guess
    // EXTERNAL: TITANIUM 0x005722D0 StmlText040_guess::Convert_guess
    void Convert_guess(int encoding_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 StmlText040_guess::Compare_guess
    // EXTERNAL: TITANIUM 0x00572860 StmlText040_guess::Compare_guess
    int Compare_guess(const char* text_guess);
    // Out-of-line character read used when the rep is not plain ASCII.
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A30 StmlText040_guess::GetChar_guess
    // EXTERNAL: TITANIUM 0x00571590 StmlText040_guess::GetChar_guess
    char GetChar_guess(int index_guess);
    // EXTERNAL: TITANIUM 0x00572C10 StmlText040_guess::AppendText_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 StmlText040_guess::AppendText_guess
    void AppendText_guess(const CXStr& text_guess);
    // EXTERNAL: TITANIUM 0x00572060 StmlText040_guess::AppendCharacter_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10043670 StmlText040_guess::AppendCharacter_guess
    void AppendCharacter_guess(char character_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044EF0 StmlText040_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005738D0 StmlText040_guess::Find_guess
    bool Find_guess(const CXStr& set_guess, int* pos_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044960 StmlText040_guess::Mid_guess
    // EXTERNAL: TITANIUM 0x00573250 StmlText040_guess::Mid_guess
    CXStr Mid_guess(int start_guess, int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043740 StmlText040_guess::Delete_guess
    // EXTERNAL: TITANIUM 0x00572130 StmlText040_guess::Delete_guess
    void Delete_guess(int start_guess, int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 StmlText040_guess::Append_guess
    // EXTERNAL: TITANIUM 0x00572C10 StmlText040_guess::Append_guess
    void Append_guess(const CXStr& text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10045B00 StmlText040_guess::GetChar040_guess
    // EXTERNAL: TITANIUM 0x004CC626 StmlText040_guess::GetChar040_guess
    char GetChar040_guess(int index_guess) const;
    // EXTERNAL: TITANIUM_EQMAIN 0x10001040 StmlText040_guess::Left_guess
    // EXTERNAL: TITANIUM 0x0050176F StmlText040_guess::Left_guess
    CXStr Left_guess(int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044630 StmlText040_guess::Insert_guess
    // EXTERNAL: TITANIUM 0x00572F20 StmlText040_guess::Insert_guess
    void Insert_guess(int pos_guess, const CXStr& text_guess);
};

// Table record the attribute parser fills: +0x20 WIDTH, +0x24 CELLSPACING, +0x28 CELLPADDING, +0x2C BGCOLOR,
// +0x30 ALIGN, +0x34 BORDER, +0x38 SUMMARY (a CXStr). Names unknown.
struct StmlTableAttrs_guess {
    /*0x00*/ unsigned char pad_00_guess[0x20];
    /*0x20*/ long width_guess;
    /*0x24*/ long cellspacing_guess;
    /*0x28*/ long cellpadding_guess;
    /*0x2C*/ int bgcolor_guess;
    /*0x30*/ int align_guess;
    /*0x34*/ long border_guess;
    /*0x38*/ CXStr summary_guess;
};

// Stand-alone spelling of the scanner's char stepper, so the callers below keep their out-of-line view.
struct StmlStep040_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100624A0 StmlStep040_guess::PeekChar_guess
    // EXTERNAL: TITANIUM 0x005A4950 StmlStep040_guess::PeekChar_guess
    unsigned short PeekChar_guess(int index_guess, int text_guess);
    unsigned short NextChar_guess(int first_guess, int second_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10062C30
// FUNCTION: TITANIUM 0x005A5110
// Scanner helper that advances the STML read position by one and returns the next character.
unsigned short StmlStep040_guess::NextChar_guess(int first_guess, int second_guess)
{
    return PeekChar_guess(++*(int*)first_guess, second_guess);
}

// Scanner object: NextChar_guess (0x10062C30, in this object, not landed) returns one wide char.
// Member calls: `this` in ECX, two int arguments, the callee pops them (RET 8).
struct StmlScanner_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10062C30 StmlScanner_guess::NextChar_guess
    // EXTERNAL: TITANIUM 0x005A5110 StmlScanner_guess::NextChar_guess
    unsigned short NextChar_guess(int first_guess, int second_guess);
    unsigned short SkipSpace_guess(int first_guess, int second_guess);
    void SkipTo_guess(int first_guess, int second_guess);
    unsigned short GetNextTagPiece_guess(StmlText040_guess& text_guess, StmlText040_guess& out_guess, int* pos_guess,
                                         char (*pred_guess)(unsigned short), char skip_guess);
    unsigned short ReadTagPiece_guess(StmlText040_guess& text_guess, StmlText040_guess& out_guess, int* pos_guess,
                                      char skip_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100624A0 StmlScanner_guess::PeekChar_guess
    // EXTERNAL: TITANIUM 0x005A4950 StmlScanner_guess::PeekChar_guess
    unsigned short PeekChar_guess(int index_guess, int text_guess);
    void FastForwardToEndOfTag_guess(StmlText040_guess& text_guess, StmlText040_guess& out_guess, int* pos_guess,
                                     char end_guess);
    void ParseSTMLHead_guess(StmlText040_guess& text_guess);
    void ParseSTMLTableAttributes_guess(StmlText040_guess& text_guess, StmlTableAttrs_guess* attrs_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10062260 StmlScanner_guess::ParseAlign_guess
    // EXTERNAL: TITANIUM 0x005A4710 StmlScanner_guess::ParseAlign_guess
    void ParseAlign_guess(StmlText040_guess& text_guess, int* align_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10061E10 StmlScanner_guess::ParseColor_guess
    // EXTERNAL: TITANIUM 0x005A42C0 StmlScanner_guess::ParseColor_guess
    void ParseColor_guess(StmlText040_guess& text_guess, int* color_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10062390 StmlScanner_guess::FindPair_guess
    // EXTERNAL: TITANIUM 0x005A4840 StmlScanner_guess::FindPair_guess
    bool FindPair_guess(StmlText040_guess* key_guess, unsigned char* flag_guess, CXStr* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10062240 StmlScanner_guess::StoreLookup_guess
    // EXTERNAL: TITANIUM 0x005A46F0 StmlScanner_guess::StoreLookup_guess
    void StoreLookup_guess(StmlText040_guess* key_guess, int* out_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10062400 StmlScanner_guess::ParseLinkTarget_guess
    // EXTERNAL: TITANIUM 0x005A48B0 StmlScanner_guess::ParseLinkTarget_guess
    void ParseLinkTarget_guess(StmlText040_guess* target_guess, int* out_guess);
    // Prepares the run before its slot is appended.
    // EXTERNAL: TITANIUM_EQMAIN 0x10062480 StmlScanner_guess::SetupRun_guess
    // EXTERNAL: TITANIUM 0x005A4930 StmlScanner_guess::SetupRun_guess
    void SetupRun_guess(struct StmlRun040_guess* run_guess);
};

// Declared-only spelling of ReadTagPiece (defined below) used to keep the calls out of line, as in the original.
struct StmlScannerCall_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10063230 StmlScannerCall_guess::ReadTagPiece_guess
    // EXTERNAL: TITANIUM 0x005A5710 StmlScannerCall_guess::ReadTagPiece_guess
    unsigned short ReadTagPiece_guess(StmlText040_guess& text_guess, StmlText040_guess& out_guess,
                                      int* pos_guess, char skip_guess);
};

// Declared-only views of the table helpers this file also defines; calling through them keeps every helper
// call out of line, as in the original.
struct StmlSlotArrayList_guess;
struct StmlCellRows_guess;
struct StmlTableCall040_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10063500 StmlTableCall040_guess::ParseTableAttributes
    // EXTERNAL: TITANIUM 0x005A59E0 StmlTableCall040_guess::ParseTableAttributes
    void ParseTableAttributes(StmlText040_guess& text_guess, StmlTableAttrs_guess* attrs_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10063110 StmlTableCall040_guess::SkipSpace
    // EXTERNAL: TITANIUM 0x005A55F0 StmlTableCall040_guess::SkipSpace
    unsigned short SkipSpace(int text_guess, int pos_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10063190 StmlTableCall040_guess::GetNextTagPiece
    // EXTERNAL: TITANIUM 0x005A5670 StmlTableCall040_guess::GetNextTagPiece
    unsigned short GetNextTagPiece(StmlText040_guess& text_guess, StmlText040_guess& out_guess, int* pos_guess,
                                   char (*pred_guess)(unsigned short), char skip_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10063270 StmlTableCall040_guess::FastForward
    // EXTERNAL: TITANIUM 0x005A5750 StmlTableCall040_guess::FastForward
    void FastForward(StmlText040_guess& text_guess, StmlText040_guess& out_guess, int* pos_guess, char end_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10063810 StmlTableCall040_guess::GrowRow
    // EXTERNAL: TITANIUM 0x005A5CF0 StmlTableCall040_guess::GrowRow
    void GrowRow(int n_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10065E20 StmlTableCall040_guess::AssureCells
    // EXTERNAL: TITANIUM 0x005A85D0 StmlTableCall040_guess::AssureCells
    void AssureCells(int n_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10065BB0 StmlTableCall040_guess::GrowCellList
    // EXTERNAL: TITANIUM 0x005A8360 StmlTableCall040_guess::GrowCellList
    void GrowCellList(int n_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10065A20 StmlTableCall040_guess::CopySlotList
    // EXTERNAL: TITANIUM 0x005A81C0 StmlTableCall040_guess::CopySlotList
    void CopySlotList(const StmlSlotArrayList_guess& source_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10064D40 StmlTableCall040_guess::ClearSlotList
    // EXTERNAL: TITANIUM 0x005A74F0 StmlTableCall040_guess::ClearSlotList
    void ClearSlotList();
    // EXTERNAL: TITANIUM_EQMAIN 0x10064C00 StmlTableCall040_guess::GrowChunks
    // EXTERNAL: TITANIUM 0x005A73B0 StmlTableCall040_guess::GrowChunks
    void GrowChunks(int n_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10066000 StmlTableCall040_guess::CopyLineCells
    // EXTERNAL: TITANIUM 0x005A87B0 StmlTableCall040_guess::CopyLineCells
    void CopyLineCells(const StmlCellRows_guess& source_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10063B80 StmlTableCall040_guess::AddHost
    // EXTERNAL: TITANIUM 0x005A6060 StmlTableCall040_guess::AddHost
    void AddHost(void* host_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100630B0 StmlTableCall040_guess::ResetHost
    // EXTERNAL: TITANIUM 0x005A5590 StmlTableCall040_guess::ResetHost
    void ResetHost(void* host_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10065AF0 StmlTableCall040_guess::AppendSlot
    // EXTERNAL: TITANIUM 0x005A82A0 StmlTableCall040_guess::AppendSlot
    void AppendSlot(void* run_guess, void* slots_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10063950 StmlTableCall040_guess::Lookup
    // EXTERNAL: TITANIUM 0x005A5E30 StmlTableCall040_guess::Lookup
    int Lookup(int key_guess);
};

// C runtime iswspace (wide-char white-space test).
// EXTERNAL: TITANIUM_EQMAIN 0x1009AA70 _iswspace
// EXTERNAL: TITANIUM 0x00612512 _iswspace
extern "C" int _iswspace(unsigned short c_guess);

// Attribute-name predicate (0x10061BF0, not in this object, not landed): the one the table parser passes.
// EXTERNAL: TITANIUM_EQMAIN 0x10061BF0 StmlPredAttr040_guess
// EXTERNAL: TITANIUM 0x005A40A0 StmlPredAttr040_guess
char StmlPredAttr040_guess(unsigned short c_guess);

// Length of a string's rep, 0 for an empty string (the length read of CXStr).
inline int StmlStrLength040_guess(const CXStr& text_guess)
{
    return text_guess.Ptr != 0 ? text_guess.Ptr->length : 0;
}

// Reads the tag's attributes into the table record: the tag name is skipped, then each name=value pair is stored in
// its field (WIDTH, SUMMARY, CELLSPACING, CELLPADDING, BORDER, ALIGN, BGCOLOR).
// FUNCTION: TITANIUM_EQMAIN 0x10063500
// @early-stop: budget, structural ndiff=139, first-diff eh_state
// FUNCTION: TITANIUM 0x005A59E0
// Parses a TABLE tag's width, summary, spacing, padding, border, alignment and background color.
void StmlScanner_guess::ParseSTMLTableAttributes_guess(StmlText040_guess& text_guess, StmlTableAttrs_guess* attrs_guess)
{
    int pos_guess = StmlStrLength040_guess(CXStr("TABLE"));
    unsigned short c_guess = SkipSpace_guess((int)&text_guess, (int)&pos_guess);
    while (pos_guess < StmlStrLength040_guess(text_guess)) {
        while (_iswspace(c_guess) == 0 && c_guess != 0) {
            StmlText040_guess name_guess;
            StmlText040_guess value_guess;
            c_guess = GetNextTagPiece_guess(text_guess, name_guess, &pos_guess, StmlPredAttr040_guess, 1);
            if (name_guess.Compare_guess("WIDTH") != 0) {
                c_guess = ((StmlScannerCall_guess*)this)->ReadTagPiece_guess(text_guess, value_guess, &pos_guess, 1);
                attrs_guess->width_guess = atoi(value_guess);
            } else if (name_guess.Compare_guess("SUMMARY") != 0) {
                c_guess = ((StmlScannerCall_guess*)this)->ReadTagPiece_guess(text_guess, value_guess, &pos_guess, 1);
                attrs_guess->summary_guess = value_guess;
            } else if (name_guess.Compare_guess("CELLSPACING") != 0) {
                c_guess = ((StmlScannerCall_guess*)this)->ReadTagPiece_guess(text_guess, value_guess, &pos_guess, 1);
                attrs_guess->cellspacing_guess = atoi(value_guess);
            } else if (name_guess.Compare_guess("CELLPADDING") != 0) {
                c_guess = ((StmlScannerCall_guess*)this)->ReadTagPiece_guess(text_guess, value_guess, &pos_guess, 1);
                attrs_guess->cellpadding_guess = atoi(value_guess);
            } else if (name_guess.Compare_guess("BORDER") != 0) {
                c_guess = ((StmlScannerCall_guess*)this)->ReadTagPiece_guess(text_guess, value_guess, &pos_guess, 1);
                attrs_guess->border_guess = atoi(value_guess);
            } else if (name_guess.Compare_guess("ALIGN") != 0) {
                c_guess = ((StmlScannerCall_guess*)this)->ReadTagPiece_guess(text_guess, value_guess, &pos_guess, 1);
                int align_guess;
                ParseAlign_guess(value_guess, &align_guess);
                attrs_guess->align_guess = align_guess;
            } else if (name_guess.Compare_guess("BGCOLOR") != 0) {
                int bgcolor_guess = attrs_guess->bgcolor_guess;
                c_guess = ((StmlScannerCall_guess*)this)->ReadTagPiece_guess(text_guess, value_guess, &pos_guess, 1);
                ParseColor_guess(value_guess, &bgcolor_guess);
                attrs_guess->bgcolor_guess = bgcolor_guess;
            }
        }
        c_guess = NextChar_guess((int)&pos_guess, (int)&text_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10063110
// FUNCTION: TITANIUM 0x005A55F0
// Skips whitespace in STML text and returns the first non-space character.
unsigned short StmlScanner_guess::SkipSpace_guess(int first_guess, int second_guess)
{
    unsigned short c;
    do {
        c = NextChar_guess(second_guess, first_guess);
    } while (_iswspace(c) != 0);
    return c;
}

// FUNCTION: TITANIUM_EQMAIN 0x10063150
// FUNCTION: TITANIUM 0x005A5630
// Prepares to read a tag value by skipping whitespace and one delimiter character.
void StmlScanner_guess::SkipTo_guess(int first_guess, int second_guess)
{
    while (_iswspace(NextChar_guess(second_guess, first_guess)) != 0) {
    }
    NextChar_guess(second_guess, first_guess);
}

// Default tag-end predicate (0x10061C30, not in this object, not landed): compared by address below.
// EXTERNAL: TITANIUM_EQMAIN 0x10061C30 StmlPredDefault040_guess
// EXTERNAL: TITANIUM 0x005A40E0 StmlPredDefault040_guess
char StmlPredDefault040_guess(unsigned short c_guess);

// Tag-piece predicate (0x10061C00, not in this object, not landed): the one the head parser passes.
// EXTERNAL: TITANIUM_EQMAIN 0x10061C00 StmlPredTag040_guess
// EXTERNAL: TITANIUM 0x005A40B0 StmlPredTag040_guess
char StmlPredTag040_guess(unsigned short c_guess);

// Reads one wide char at *pos; while pred accepts it, appends it to `out` (unless skip and whitespace)
// and advances. With the default predicate one more NextChar call is made and its result returned.
// FUNCTION: TITANIUM_EQMAIN 0x10063190
// FUNCTION: TITANIUM 0x005A5670
// Reads one STML tag name or value token up to the caller's delimiter.
unsigned short StmlScanner_guess::GetNextTagPiece_guess(StmlText040_guess& text_guess, StmlText040_guess& out_guess,
                                                        int* pos_guess, char (*pred_guess)(unsigned short),
                                                        char skip_guess)
{
    unsigned short c = text_guess.GetWChar_guess(*pos_guess);
    while (pred_guess(c) != 0) {
        int len = text_guess.Ptr != 0 ? text_guess.Ptr->length : 0;
        if (*pos_guess >= len) {
            break;
        }
        if (skip_guess != 0) {
            if (_iswspace(c) == 0) {
                out_guess.AppendChar_guess(c);
            }
        } else {
            out_guess.AppendChar_guess(c);
        }
        c = NextChar_guess((int)pos_guess, (int)&text_guess);
    }
    if (pred_guess == StmlPredDefault040_guess) {
        return NextChar_guess((int)pos_guess, (int)&text_guess);
    }
    return c;
}

// Skips white space (SkipTo), then reads one piece with the default tag-end predicate (GetNextTagPiece).
// FUNCTION: TITANIUM_EQMAIN 0x10063230
// FUNCTION: TITANIUM 0x005A5710
// Skips to and reads the next STML tag value token.
unsigned short StmlScanner_guess::ReadTagPiece_guess(StmlText040_guess& text_guess, StmlText040_guess& out_guess,
                                                     int* pos_guess, char skip_guess)
{
    SkipTo_guess((int)&text_guess, (int)pos_guess);
    return GetNextTagPiece_guess(text_guess, out_guess, pos_guess, StmlPredDefault040_guess, skip_guess);
}

// Copies chars from the cursor to the sink, upper-cased outside quotes, up to end_guess or NUL.
// FUNCTION: TITANIUM_EQMAIN 0x10063270
// FUNCTION: TITANIUM 0x005A5750
// Copies the rest of an STML tag up to the closing delimiter, uppercasing unquoted text.
void StmlScanner_guess::FastForwardToEndOfTag_guess(StmlText040_guess& text_guess, StmlText040_guess& out_guess,
                                                    int* pos_guess, char end_guess)
{
    unsigned short c = PeekChar_guess(*pos_guess, (int)&text_guess);
    bool inQuote = false;
    while (c != end_guess && c != 0) {
        if (c == '"') {
            inQuote = !inQuote;
        }
        if (!inQuote) {
            c = toupper(c);
        }
        out_guess.AppendChar_guess(c);
        c = NextChar_guess((int)pos_guess, (int)&text_guess);
    }
}

// Paged lookup object, fields by offset:
//   +0x08 mask (unsigned), +0x0C shift (int), +0x10 page table of int entries.
struct StmlPageMap_guess {
    char pad00_guess[8];
    unsigned mask;
    int shift;
    int* pages;
    int Lookup_guess(int key);
};

// FUNCTION: TITANIUM_EQMAIN 0x10063950
// FUNCTION: TITANIUM 0x005A5E30
// Maps a paged STML index to its 40-byte record.
int StmlPageMap_guess::Lookup_guess(int key)
{
    return pages[key >> shift] + (mask & key) * 40;
}

// FUNCTION: TITANIUM_EQMAIN 0x10063980
// FUNCTION: TITANIUM 0x005A5E60
// Releases the STML cell list's stored cell entries when the list is destroyed.
StmlCellList_guess::~StmlCellList_guess() {
    Clear_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10063990
// FUNCTION: TITANIUM 0x005A5E70
// Releases the STML row store's paged row records when the store is destroyed.
Stml040Rows20_guess::~Stml040Rows20_guess() {
    FreeRows_guess();
}

// Segmented run table as a base: count +0x00, chunk size +0x04, mask +0x08, shift +0x0C, chunk table +0x10,
// chunk count +0x14, enabled +0x18; 0x1C bytes. Its ctor is tu_011's StmlRunTable011_guess::StmlRunTable011_guess.
struct StmlRunBase040_guess {
    int count_guess;
    int chunkSize_guess;
    unsigned int mask_guess;
    unsigned int shift_guess;
    void** chunks_guess;
    int chunkCount_guess;
    unsigned char enabled_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 StmlRunBase040_guess::StmlRunBase040_guess
    // EXTERNAL: TITANIUM 0x00574E20 StmlRunBase040_guess::StmlRunBase040_guess
    StmlRunBase040_guess();

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StmlRunBase040_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 StmlRunBase040_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    void GrowChunks_guess(int n);
    // Grows the chunk table so n entries fit; the elements are ints in this use.
    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 StmlRunBase040_guess::EnsureInts_guess
    // EXTERNAL: TITANIUM 0x00407279 StmlRunBase040_guess::EnsureInts_guess
    void EnsureInts_guess(int n);
};

// 40-byte element: the run table at +0x00, three ints at +0x1C, +0x20, +0x24.
struct StmlRunSlot040_guess : StmlRunBase040_guess {
    int field_1C_guess;
    int field_20_guess;
    int field_24_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10063AE0 StmlRunSlot040_guess::~StmlRunSlot040_guess
    // EXTERNAL: TITANIUM 0x005A5FC0 StmlRunSlot040_guess::~StmlRunSlot040_guess
    ~StmlRunSlot040_guess();
    StmlRunSlot040_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10063B60
// FUNCTION: TITANIUM 0x005A6040
// Initializes an STML run slot's fields to -1 sentinels and zero.
StmlRunSlot040_guess::StmlRunSlot040_guess() {
    field_20_guess = -1;
    field_24_guess = -1;
    field_1C_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10063BF0
// FUNCTION: TITANIUM 0x005A60D0
// Frees a slot array's item buffer and resets its count and capacity.
StmlSlotArray_guess::~StmlSlotArray_guess()
{
    delete[] items_guess;
    items_guess = 0;
    capacity_guess = 0;
    count_guess = 0;
}

// Paged slot list: +0x00 entry count, +0x04 page size, +0x08 mask, +0x0C shift, +0x10 page table,
// +0x14 page count, +0x18 enabled.
struct StmlSlotArrayList_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ StmlSlotArray_guess** items_guess;
    /*0x14*/ int count_guess;
    /*0x18*/ unsigned char enabled_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 StmlSlotArrayList_guess::StmlSlotArrayList_guess
    // EXTERNAL: TITANIUM 0x00574E20 StmlSlotArrayList_guess::StmlSlotArrayList_guess
    StmlSlotArrayList_guess();
    StmlSlotArray_guess& At_guess(int index_guess) {
        return items_guess[index_guess >> shift_guess][index_guess & mask_guess];
    }
    void Clear_guess();
    void GrowPages_guess(int n);
    void SetAt_guess(int index_guess, const StmlSlotArray_guess& value_guess);
    StmlSlotArrayList_guess* CopyFrom_guess(const StmlSlotArrayList_guess& source_guess);
    void EraseAt_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StmlSlotArrayList_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 StmlSlotArrayList_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    ~StmlSlotArrayList_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10064D40
// FUNCTION: TITANIUM 0x005A74F0
// Releases all paged slot blocks and empties the slot-array list.
void StmlSlotArrayList_guess::Clear_guess() {
    for (int i = 0; i < count_guess; i++) {
        StmlSlotArray_guess* block_guess = items_guess[i];
        delete[] block_guess;
    }
    delete[] items_guess;
    items_guess = 0;
    count_guess = 0;
    field_00_guess = 0;
}

// Grows the page table so n entries fit: page index = (n - 1) >> shift. New pages are arrays of pageSize
// slot arrays. If the table is disabled (an allocation failed), it is freed and the call throws.
// FUNCTION: TITANIUM_EQMAIN 0x10064DB0
// FUNCTION: TITANIUM 0x005A7560
// Grows the paged slot store so it can hold at least n slots.
void StmlSlotArrayList_guess::GrowPages_guess(int n) {
    if (enabled_guess != 0 && n > 0) {
        int needed = ((n - 1) >> shift_guess) + 1;
        if (needed > count_guess) {
            StmlSlotArray_guess** grown = new StmlSlotArray_guess*[needed];
            if (grown == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < count_guess; i++) {
                    grown[i] = items_guess[i];
                }
                for (int i = count_guess; i < needed; i++) {
                    StmlSlotArray_guess* page = new StmlSlotArray_guess[chunkSize_guess];
                    grown[i] = page;
                    if (page == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    delete[] items_guess;
                    items_guess = grown;
                    count_guess = needed;
                }
            }
        }
        if (enabled_guess == 0) {
            Clear_guess();
            Fail_guess();
        }
    }
}

// Clears every slot of each page (page = index >> shift, slot = index & mask), then the page table.
// FUNCTION: TITANIUM_EQMAIN 0x10064EF0
// FUNCTION: TITANIUM 0x005A76A0
// Clears every paged slot's item buffer, then empties the slot-array list.
void __stdcall ClearPagedSlots_guess(StmlSlotArrayList_guess* list_guess) {
    for (int i = 0; i < list_guess->field_00_guess; i++) {
        StmlSlotArray_guess& slot_guess = list_guess->items_guess[i >> list_guess->shift_guess][i & list_guess->mask_guess];
        delete[] slot_guess.items_guess;
        slot_guess.items_guess = 0;
        slot_guess.capacity_guess = 0;
        slot_guess.count_guess = 0;
    }
    list_guess->Clear_guess();
}

// Removes entry index: each later entry is assigned down one place, then the count drops.
// FUNCTION: TITANIUM_EQMAIN 0x10064240
// FUNCTION: TITANIUM 0x005A6720
// Removes a paged slot and shifts all later slots down by one.
void StmlSlotArrayList_guess::EraseAt_guess(int index_guess) {
    if (index_guess >= 0 && index_guess < field_00_guess && items_guess != 0) {
        for (int i = index_guess; i < field_00_guess - 1; i++) {
            StmlSlotArray_guess& src_guess = items_guess[(i + 1) >> shift_guess][(i + 1) & mask_guess];
            StmlSlotArray_guess& dst_guess = items_guess[i >> shift_guess][i & mask_guess];
            dst_guess.Assign_guess(src_guess);
            dst_guess.field_10_guess = src_guess.field_10_guess;
            dst_guess.field_14_guess = src_guess.field_14_guess;
            dst_guess.field_18_guess = src_guess.field_18_guess;
        }
        field_00_guess--;
    }
}

// Frees the items of a pointer list (items at +0x10, count at +0x14), then the list: dtor 0x10045BC0 (tu_010).
struct StmlPtrList_guess {
    unsigned char pad_00_guess[0x10];
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 StmlPtrList_guess::~StmlPtrList_guess
    // EXTERNAL: TITANIUM 0x00406E7E StmlPtrList_guess::~StmlPtrList_guess
    ~StmlPtrList_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100659A0
// FUNCTION: TITANIUM 0x005A8290
// Releases the paged STML slot-array list when it is destroyed.
StmlSlotArrayList_guess::~StmlSlotArrayList_guess() {
    Clear_guess();
}

// Stores `value_guess` at slot `index_guess`, growing the page table when the index is past the count.
// FUNCTION: TITANIUM_EQMAIN 0x100659B0
// FUNCTION: TITANIUM 0x005A8150
// Stores a slot at a paged index, growing the slot store as needed.
void StmlSlotArrayList_guess::SetAt_guess(int index_guess, const StmlSlotArray_guess& value_guess) {
    if (index_guess >= 0) {
        if (index_guess >= field_00_guess) {
            GrowPages_guess(index_guess + 1);
            if (enabled_guess != 0) {
                field_00_guess = index_guess + 1;
            }
        }
        if (enabled_guess != 0) {
            StmlSlotArray_guess* slot_guess = &items_guess[index_guess >> shift_guess][index_guess & mask_guess];
            slot_guess->Assign_guess(value_guess);
            slot_guess->field_10_guess = value_guess.field_10_guess;
            slot_guess->field_14_guess = value_guess.field_14_guess;
            slot_guess->field_18_guess = value_guess.field_18_guess;
        }
    }
}

// Copies every slot of `source_guess` into this list; returns this.
// FUNCTION: TITANIUM_EQMAIN 0x10065A20
// FUNCTION: TITANIUM 0x005A81C0
// Copies all slots and their extra fields from another paged slot list.
StmlSlotArrayList_guess* StmlSlotArrayList_guess::CopyFrom_guess(const StmlSlotArrayList_guess& source_guess) {
    if (this != &source_guess) {
        GrowPages_guess(0);
        if (items_guess != 0) {
            field_00_guess = 0;
        }
        if (source_guess.field_00_guess != 0) {
            GrowPages_guess(source_guess.field_00_guess);
            if (enabled_guess != 0) {
                for (int i = 0; i < source_guess.field_00_guess; i++) {
                    StmlSlotArray_guess* source_slot_guess =
                        &source_guess.items_guess[i >> source_guess.shift_guess][i & source_guess.mask_guess];
                    StmlSlotArray_guess* slot_guess = &items_guess[i >> shift_guess][i & mask_guess];
                    slot_guess->Assign_guess(*source_slot_guess);
                    slot_guess->field_10_guess = source_slot_guess->field_10_guess;
                    slot_guess->field_14_guess = source_slot_guess->field_14_guess;
                    slot_guess->field_18_guess = source_slot_guess->field_18_guess;
                }
            }
            field_00_guess = source_guess.field_00_guess;
        }
    }
    return this;
}

// 0x2C-byte run slot: run base at +0x00, four ints at +0x1C, +0x20, +0x24, +0x28.
struct StmlRunSlot2C_guess : StmlRunBase040_guess {
    int field_1C_guess;
    int field_20_guess;
    int field_24_guess;
    int field_28_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10065A20 StmlRunSlot2C_guess::CopyFrom_guess
    // EXTERNAL: TITANIUM 0x005A81C0 StmlRunSlot2C_guess::CopyFrom_guess
    StmlRunSlot2C_guess* CopyFrom_guess(const StmlRunSlot2C_guess& source_guess);
    StmlRunSlot2C_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100659A0 StmlRunSlot2C_guess::~StmlRunSlot2C_guess
    // EXTERNAL: TITANIUM 0x005A8290 StmlRunSlot2C_guess::~StmlRunSlot2C_guess
    ~StmlRunSlot2C_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10065AD0
// FUNCTION: TITANIUM 0x005A8270
// Initializes an alternate STML run slot with zeroed fields.
StmlRunSlot2C_guess::StmlRunSlot2C_guess() {
    field_28_guess = 0;
    field_24_guess = 0;
    field_20_guess = 0;
    field_1C_guess = 0;
}

// Run record: two ints at +0x00 and +0x08, a slot array at +0x3C, a running maximum at +0x58 (names unknown).
struct StmlRun040_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ unsigned int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ unsigned char pad_0C_guess[0x28];
    /*0x34*/ int field_34_guess;
    /*0x38*/ int pad_38_guess;
    /*0x3C*/ StmlSlotArray_guess slot_guess;
    /*0x58*/ unsigned int field_58_guess;
};

// Appends the run's slot at the list's count and raises the run's maximum extent to the larger of +0x04 and +0x58.
// FUNCTION: TITANIUM_EQMAIN 0x10065AF0
// FUNCTION: TITANIUM 0x005A82A0
// Appends a run's slot to a slot list and updates the run's running maximum.
void __stdcall StmlAppendSlot040_guess(StmlRun040_guess* run_guess, StmlSlotArrayList_guess* list_guess) {
    run_guess->slot_guess.field_10_guess = run_guess->field_00_guess + run_guess->field_08_guess;
    list_guess->SetAt_guess(list_guess->field_00_guess, run_guess->slot_guess);
    run_guess->field_58_guess = run_guess->field_58_guess > run_guess->field_04_guess
                                    ? run_guess->field_58_guess
                                    : run_guess->field_04_guess;
}

// 28-byte inner array (cell chunks) with an out-of-line dtor.
struct StmlCellArray_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ void** chunks_guess;
    /*0x14*/ int chunkCount_guess;
    /*0x18*/ unsigned char enabled_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 StmlCellArray_guess::StmlCellArray_guess
    // EXTERNAL: TITANIUM 0x00574E20 StmlCellArray_guess::StmlCellArray_guess
    StmlCellArray_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10065BA0 StmlCellArray_guess::~StmlCellArray_guess
    // EXTERNAL: TITANIUM 0x005A8350 StmlCellArray_guess::~StmlCellArray_guess
    ~StmlCellArray_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10065D60 StmlCellArray_guess::CopyFrom_guess
    // EXTERNAL: TITANIUM 0x005A8510 StmlCellArray_guess::CopyFrom_guess
    StmlCellArray_guess* CopyFrom_guess(const StmlCellArray_guess& source_guess);
};

// Pointer array of 28-byte cell arrays: +0x00 int, +0x10 items, +0x14 count (names unknown).
struct StmlCellArrayList_guess {
    int field_00_guess;
    int pad_04_guess[3];
    StmlCellArray_guess** items_guess;
    int count_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 StmlCellArrayList_guess::StmlCellArrayList_guess
    // EXTERNAL: TITANIUM 0x00574E20 StmlCellArrayList_guess::StmlCellArrayList_guess
    StmlCellArrayList_guess();
    void Clear_guess();
    ~StmlCellArrayList_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10065CF0
// FUNCTION: TITANIUM 0x005A84A0
// Releases all paged cell blocks in a cell-array list and resets it.
void StmlCellArrayList_guess::Clear_guess() {
    for (int i = 0; i < count_guess; i++) {
        StmlCellArray_guess* block_guess = items_guess[i];
        delete[] block_guess;
    }
    delete[] items_guess;
    items_guess = 0;
    count_guess = 0;
    field_00_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10065E10
// FUNCTION: TITANIUM 0x005A85C0
// Releases the cell-array list's paged blocks when the list is destroyed.
StmlCellArrayList_guess::~StmlCellArrayList_guess() {
    Clear_guess();
}

// Segmented array of 28-byte cell arrays (ArrayClass2<ArrayClass2<STableCell>>): count +0x00, chunk size +0x04,
// mask +0x08, shift +0x0C, chunk table +0x10, chunk count +0x14, enabled +0x18.
struct StmlCellRows_guess {
    /*0x00*/ int count_00_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ StmlCellArray_guess** chunks_guess;
    /*0x14*/ int chunkCount_guess;
    /*0x18*/ unsigned char enabled_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StmlCellRows_guess::Throw_guess
    // EXTERNAL: TITANIUM 0x00405492 StmlCellRows_guess::Throw_guess
    __declspec(noreturn) void Throw_guess();
    void Assure_guess(int n_guess);
    StmlCellRows_guess* CopyFrom_guess(const StmlCellRows_guess& source_guess);
};

// Grows the chunk table so n rows fit: chunk index = (n - 1) >> shift. New chunks are arrays of chunkSize cell
// arrays. On failure the list is cleared through StmlCellArrayList_guess::Clear_guess (0x10065CF0) and the call throws.
// FUNCTION: TITANIUM_EQMAIN 0x10065E20
// FUNCTION: TITANIUM 0x005A85D0
// Grows the paged cell-row store so it can hold at least n cell rows.
void StmlCellRows_guess::Assure_guess(int n_guess) {
    if (enabled_guess != 0 && n_guess > 0) {
        int needChunks = ((n_guess - 1) >> shift_guess) + 1;
        if (needChunks > chunkCount_guess) {
            StmlCellArray_guess** fresh = new StmlCellArray_guess*[needChunks];
            if (fresh == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < chunkCount_guess; i++) {
                    fresh[i] = chunks_guess[i];
                }
                for (int i = chunkCount_guess; i < needChunks; i++) {
                    StmlCellArray_guess* chunk = new StmlCellArray_guess[chunkSize_guess];
                    fresh[i] = chunk;
                    if (chunk == 0) {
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
            ((StmlCellArrayList_guess*)this)->Clear_guess();
            Throw_guess();
        }
    }
}

// Copies every 0x1C-byte chunk array of `source_guess` into this table; returns this.
// FUNCTION: TITANIUM_EQMAIN 0x10066000
// FUNCTION: TITANIUM 0x005A87B0
// Copies all paged cell rows from another cell-row store.
StmlCellRows_guess* StmlCellRows_guess::CopyFrom_guess(const StmlCellRows_guess& source_guess) {
    if (this != &source_guess) {
        Assure_guess(0);
        if (chunks_guess != 0) {
            count_00_guess = 0;
        }
        if (source_guess.count_00_guess != 0) {
            Assure_guess(source_guess.count_00_guess);
            if (enabled_guess != 0) {
                for (int i = 0; i < source_guess.count_00_guess; i++) {
                    StmlCellArray_guess* source_slot_guess =
                        &source_guess.chunks_guess[i >> source_guess.shift_guess][i & source_guess.mask_guess];
                    StmlCellArray_guess* slot_guess = &chunks_guess[i >> shift_guess][i & mask_guess];
                    slot_guess->CopyFrom_guess(*source_slot_guess);
                }
            }
            count_00_guess = source_guess.count_00_guess;
        }
    }
    return this;
}

// 60-byte element: a cell table at +0x00, a CXStr at +0x1C and a CXStr at +0x38.
struct StmlLine_guess : StmlCellArrayList_guess {
    /*0x18*/ int pad_18_guess;
    /*0x1C*/ CXStr text_1C_guess;
    /*0x20*/ int field_20_guess;
    /*0x24*/ int field_24_guess;
    /*0x28*/ int field_28_guess;
    /*0x2C*/ int field_2C_guess;
    /*0x30*/ int field_30_guess;
    /*0x34*/ int field_34_guess;
    /*0x38*/ CXStr text_38_guess;
    StmlLine_guess() {}
    StmlLine_guess& Assign_guess(const StmlLine_guess& source_guess);
    ~StmlLine_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10065F80
// FUNCTION: TITANIUM 0x005A8730
// STML line teardown; its text and cell members free their own storage.
StmlLine_guess::~StmlLine_guess() {
}

// Copy assignment: the cell table (base at +0x00) through StmlCellRows_guess::CopyFrom_guess, the two CXStr
// fields, then the six ints between them. Returns this.
// FUNCTION: TITANIUM_EQMAIN 0x10066090
// FUNCTION: TITANIUM 0x005A8840
// Copies an STML line's cell rows, text, and layout fields.
StmlLine_guess& StmlLine_guess::Assign_guess(const StmlLine_guess& source_guess) {
    ((StmlCellRows_guess*)this)->CopyFrom_guess(*(const StmlCellRows_guess*)&source_guess);
    text_1C_guess = source_guess.text_1C_guess;
    field_20_guess = source_guess.field_20_guess;
    field_24_guess = source_guess.field_24_guess;
    field_28_guess = source_guess.field_28_guess;
    field_2C_guess = source_guess.field_2C_guess;
    field_30_guess = source_guess.field_30_guess;
    field_34_guess = source_guess.field_34_guess;
    text_38_guess = source_guess.text_38_guess;
    return *this;
}

// Array of StmlLine_guess by fields: +0x00 count, +0x04 elements, +0x08 capacity.
struct StmlLineArray_guess {
    int count_guess;
    StmlLine_guess* items_guess;
    int capacity_guess;
    // The dtor's body as an inline member: VC expands it where the array is cleared in place.
    void ClearItems040_guess() {
        delete[] items_guess;
        items_guess = 0;
        capacity_guess = 0;
        count_guess = 0;
    }
    // Checked element access: the index must lie in [0, count) with an items table. The failure is the shared
    // throw helper (0x10003550), spelled as the slot array's.
    StmlLine_guess& At_guess(int index_guess) {
        if (index_guess < count_guess && index_guess >= 0 && items_guess != 0) {
            return items_guess[index_guess];
        }
        ((StmlSlotArray_guess*)this)->Fail_guess();
    }
    // Grows the array to hold n elements.
    // EXTERNAL: TITANIUM_EQMAIN 0x100660F0 StmlLineArray_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x005A88A0 StmlLineArray_guess::Grow_guess
    void Grow_guess(int n_guess);
    ~StmlLineArray_guess();
};

// The CXWnd vtable up to SetWindowText: slot 0 is the dtor, slot 63 (+0xFC) is SetWindowText(const CXStr&).
// The slots before it are declared only. No ctor here, so no vtable is emitted for this view.
struct CStmlWndVt040_guess {
    virtual void Vslot00_040_guess();
    virtual void Vslot01_040_guess();
    virtual void Vslot02_040_guess();
    virtual void Vslot03_040_guess();
    virtual void Vslot04_040_guess();
    virtual void Vslot05_040_guess();
    virtual void Vslot06_040_guess();
    virtual void Vslot07_040_guess();
    virtual void Vslot08_040_guess();
    virtual void Vslot09_040_guess();
    virtual void Vslot10_040_guess();
    virtual void Vslot11_040_guess();
    virtual void Vslot12_040_guess();
    virtual void Vslot13_040_guess();
    virtual void Vslot14_040_guess();
    virtual void Vslot15_040_guess();
    virtual void Vslot16_040_guess();
    virtual void Vslot17_040_guess();
    virtual void Vslot18_040_guess();
    virtual void Vslot19_040_guess();
    virtual void Vslot20_040_guess();
    virtual void Vslot21_040_guess();
    virtual void Vslot22_040_guess();
    virtual void Vslot23_040_guess();
    virtual void Vslot24_040_guess();
    virtual void Vslot25_040_guess();
    virtual void Vslot26_040_guess();
    virtual void Vslot27_040_guess();
    virtual void Vslot28_040_guess();
    virtual void Vslot29_040_guess();
    virtual void Vslot30_040_guess();
    virtual void Vslot31_040_guess();
    virtual void Vslot32_040_guess();
    virtual void Vslot33_040_guess();
    virtual void Vslot34_040_guess();
    virtual void Vslot35_040_guess();
    virtual void Vslot36_040_guess();
    virtual void Vslot37_040_guess();
    virtual void Vslot38_040_guess();
    virtual void Vslot39_040_guess();
    virtual void Vslot40_040_guess();
    virtual void Vslot41_040_guess();
    virtual void Vslot42_040_guess();
    virtual void Vslot43_040_guess();
    virtual void Vslot44_040_guess();
    virtual void Vslot45_040_guess();
    virtual void Vslot46_040_guess();
    virtual void Vslot47_040_guess();
    virtual void Vslot48_040_guess(int a_guess, int b_guess);
    virtual void Vslot49_040_guess();
    virtual void Vslot50_040_guess();
    virtual void Vslot51_040_guess();
    virtual void Vslot52_040_guess();
    virtual void Vslot53_040_guess();
    virtual void Vslot54_040_guess();
    virtual void Vslot55_040_guess();
    virtual void Vslot56_040_guess();
    virtual void Vslot57_040_guess();
    virtual void Vslot58_040_guess();
    virtual void Vslot59_040_guess();
    virtual void Vslot60_040_guess();
    virtual void Vslot61_040_guess();
    virtual void Vslot62_040_guess();
    virtual void SetWindowText040_guess(const CXStr& text_guess);
};

// Parses the STML head; a <TITLE>...</TITLE> pair sets the window text.
// FUNCTION: TITANIUM_EQMAIN 0x100632F0
// FUNCTION: TITANIUM 0x005A57D0
// Scans the STML header for TITLE tags and applies their text as the window title.
void StmlScanner_guess::ParseSTMLHead_guess(StmlText040_guess& text_guess)
{
    int len = text_guess.Ptr != 0 ? text_guess.Ptr->length : 0;
    int pos = 0;
    unsigned short c = PeekChar_guess(0, (int)&text_guess);
    if (0 < len) {
        do {
            if (c == 0x3c) {
                StmlText040_guess out;
                NextChar_guess((int)&pos, (int)&text_guess);
                FastForwardToEndOfTag_guess(text_guess, out, &pos, 0x3e);
                StmlText040_guess tag;
                int pos2 = 0;
                GetNextTagPiece_guess(out, tag, &pos2, StmlPredTag040_guess, 1);
                if (tag.Compare_guess("TITLE") != 0) {
                    StmlText040_guess title;
                    c = NextChar_guess((int)&pos, (int)&text_guess);
                    while (c != 0x3c) {
                        title.AppendChar_guess(c);
                        c = NextChar_guess((int)&pos, (int)&text_guess);
                    }
                    NextChar_guess((int)&pos, (int)&text_guess);
                    out.~StmlText040_guess();
                    tag.~StmlText040_guess();
                    FastForwardToEndOfTag_guess(text_guess, out, &pos, 0x3e);
                    pos2 = 0;
                    out.GetWChar_guess(0);
                    GetNextTagPiece_guess(out, tag, &pos2, StmlPredTag040_guess, 1);
                    if (tag.Compare_guess("/TITLE") != 0) {
                        ((CStmlWndVt040_guess*)this)->SetWindowText040_guess(title);
                    }
                }
            }
            c = NextChar_guess((int)&pos, (int)&text_guess);
        } while (pos < len);
    }
}

// 16-byte int rectangle, the client clip rect's return type.
struct StmlRect040_guess {
    /*0x00*/ int left_guess;
    /*0x04*/ int top_guess;
    /*0x08*/ int right_guess;
    /*0x0C*/ int bottom_guess;

    StmlRect040_guess() {}
    StmlRect040_guess(int l_guess, int t_guess, int r_guess, int b_guess)
        : left_guess(l_guess), top_guess(t_guess), right_guess(r_guess), bottom_guess(b_guess) {}
};

// The object at CStmlWnd +0x28: a polymorphic sink. Its slot 13 (+0x34) takes the click position; the slots
// before it are declared only.
struct StmlClickSink040_guess {
    virtual void Vsink00_guess();
    virtual void Vsink01_guess();
    virtual void Vsink02_guess();
    virtual void Vsink03_guess();
    virtual void Vsink04_guess();
    virtual void Vsink05_guess();
    virtual void Vsink06_guess();
    virtual void Vsink07_guess();
    virtual void Vsink08_guess();
    virtual void Vsink09_guess();
    virtual void Vsink10_guess();
    virtual void Vsink11_guess();
    virtual void Vsink12_guess();
    virtual void Vsink13_guess(int x_guess, int y_guess);
    virtual void Vsink14_guess(int x_guess, int y_guess);
    virtual void Vsink15_guess();
    virtual void Vsink16_guess();
    virtual void Vsink17_guess();
    virtual void Vsink18_guess();
    virtual void Vsink19_guess();
    virtual void Vsink20_guess();
    virtual void Vsink21_guess();
    virtual void Vsink22_guess();
    virtual void Vsink23_guess();
    virtual void Vsink24_guess();
    virtual void Vsink25_guess();
    virtual void Vsink26_guess();
    virtual void Vsink27_guess();
    virtual void Vsink28_guess();
    virtual void Vsink29_guess();
    virtual void Vsink30_guess();
    virtual void Vsink31_guess();
    virtual void Vsink32_guess(void* who_guess, int code_guess, int data_guess);
};

// CXWnd's 0x11C bytes (vtable at +0x00) with its virtual destructor; the fields at +0x108 to +0x114 are named here.
// EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1CStmlWndBase040_guess@@UAE@XZ
// EXTERNAL: TITANIUM 0x005A0940 ??1CStmlWndBase040_guess@@UAE@XZ
struct CStmlWndBase040_guess {
    /*0x04*/ unsigned char pad_004_guess[0x19 - 0x04];
    /*0x19*/ unsigned char flag_019_guess;
    /*0x1A*/ unsigned char pad_01A_guess[0x28 - 0x1A];
    /*0x28*/ StmlClickSink040_guess* owner_028_guess;
    /*0x2C*/ unsigned char pad_02C_guess[0x64 - 0x2C];
    /*0x64*/ unsigned int style_064_guess;
    /*0x68*/ int font_068_guess;
    /*0x6C*/ unsigned char pad_06C_guess[0x5C];
    /*0xC8*/ void* bg_0C8_guess;
    /*0xCC*/ unsigned char pad_068_guess[0x108 - 0xCC];
    /*0x108*/ int field_108_guess;
    /*0x10C*/ int field_10C_guess;
    /*0x110*/ int field_110_guess;
    /*0x114*/ int field_114_guess;
    /*0x118*/ unsigned char pad_118_guess[0x11C - 0x118];
    virtual ~CStmlWndBase040_guess();

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D050 CStmlWndBase040_guess::GetClientClipRect_guess
    // EXTERNAL: TITANIUM 0x0059D6C0 CStmlWndBase040_guess::GetClientClipRect_guess
    StmlRect040_guess GetClientClipRect_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1004CAE0 CStmlWndBase040_guess::GetCursorToDisplay_guess
    // EXTERNAL: TITANIUM 0x0059D150 CStmlWndBase040_guess::GetCursorToDisplay_guess
    int GetCursorToDisplay_guess();
};

// 16-byte cell passed by value to 0x100649A0. The copy ctor is out of line (0x10062560, tu_038); the CXStr is at +0x08.
struct StmlCellRef16_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ CXStr text_08_guess;
    /*0x0C*/ int field_0C_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10061A60 ??0StmlCellRef16_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005A3F50 ??0StmlCellRef16_guess@@QAE@XZ
    StmlCellRef16_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10062560 ??0StmlCellRef16_guess@@QAE@ABU0@@Z
    // EXTERNAL: TITANIUM 0x005A4A10 ??0StmlCellRef16_guess@@QAE@ABU0@@Z
    StmlCellRef16_guess(const StmlCellRef16_guess& source_guess);
};

// Two-int result of ParseSTML: m0 goes to +0x140 (horizontal range), m1 to +0x13C (vertical range).
struct StmlExtent040_guess {
    /*0x00*/ int m0_guess;
    /*0x04*/ int m1_guess;
};

// The object at CStmlWnd +0x1BC: a polymorphic source. Slot 1 (+0x04) is called with no arguments; the CXStr at
// +0x08 is the text and the flag at +0x0C gates both reads.
struct StmlSource040_guess {
    // Slot 0 is the virtual deleting destructor (`delete` calls it with 1).
    virtual ~StmlSource040_guess();
    virtual void Vslot01_guess();
    /*0x04*/ unsigned char pad_04_guess[4];
    /*0x08*/ CXStr text_08_guess;
    /*0x0C*/ unsigned char flag_0C_guess;
};

// The window manager: IsWindowActive2 (0x10054C50, CXWndManager, returns bool, one argument, ret 4).
struct StmlWndMgr040_guess {
    unsigned char pad_00_guess[0x48];
    /*0x48*/ void* capture_48_guess;
    unsigned char pad_4C_guess[0x6C - 0x4C];
    /*0x6C*/ int count_6c_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10054C50 StmlWndMgr040_guess::IsWindowActive2_guess
    // EXTERNAL: TITANIUM 0x005AE260 StmlWndMgr040_guess::IsWindowActive2_guess
    bool IsWindowActive2_guess(void* wnd_guess);
};

// The UI singleton at 0x102E27EC: its first field points at the window manager.
struct StmlUi040_guess {
    /*0x00*/ StmlWndMgr040_guess* manager_guess;
};

struct StmlPoint040_guess;

// First and last visible slot index; returned through a hidden pointer (it has a constructor).
struct StmlRange040_guess {
    /*0x00*/ int first_guess;
    /*0x04*/ int last_guess;
    StmlRange040_guess() {}
};

// A cell of the cell table taken by value (implicit, inline copy).
struct StmlCellVal040_guess {
    /*0x00*/ int type_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ CXStr text_08_guess;
    /*0x0C*/ int field_0C_guess;
};

#define g_pStml040Ui_guess SUITE_GLOBAL(StmlUi040_guess*, 0x0099D334, 0x102E27EC)

// CStmlWnd (0x1C4 bytes): the destructor's members in declaration order, so they are destroyed in reverse.
// EXTERNAL: TITANIUM_EQMAIN 0x100C1298 ??_7CStmlWnd040_guess@@6B@
// EXTERNAL: TITANIUM 0x00664938 ??_7CStmlWnd040_guess@@6B@
struct CStmlWnd040_guess : CStmlWndBase040_guess {
    /*0x11C*/ CXStr text_11C_guess;
    /*0x120*/ StmlSlotArrayList_guess slots_120_guess;
    /*0x13C*/ int field_13C_guess;
    /*0x140*/ int pad_140_guess;
    /*0x144*/ StmlCellList_guess cells_144_guess;
    /*0x15C*/ int pad_15C_guess;
    /*0x160*/ StmlLineArray_guess lines_160_guess;
    /*0x16C*/ unsigned char pad_16C_guess[4];
    /*0x170*/ unsigned char flag_170_guess;
    /*0x171*/ unsigned char flag_171_guess;
    /*0x172*/ unsigned char pad_172_guess[6];
    /*0x178*/ int field_178_guess;
    /*0x17C*/ int field_17C_guess;
    /*0x180*/ unsigned int color_180_guess;
    /*0x184*/ int field_184_guess;
    /*0x188*/ unsigned int color_188_guess;
    /*0x18C*/ unsigned int color_18C_guess;
    /*0x190*/ unsigned int color_190_guess;
    /*0x194*/ unsigned int color_194_guess;
    /*0x198*/ int pad_198_guess;
    /*0x19C*/ Stml040Rows20_guess rows_19C_guess;
    /*0x1B4*/ int pad_1B4_guess;
    /*0x1B8*/ int field_1B8_guess;
    /*0x1BC*/ StmlSource040_guess* source_1BC_guess;
    /*0x1C0*/ int pad_1C0_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x100664C0 CStmlWnd040_guess::CStmlWnd040_guess
    // EXTERNAL: TITANIUM 0x005A8CE0 CStmlWnd040_guess::CStmlWnd040_guess
    CStmlWnd040_guess(CStmlWnd040_guess* owner_guess, int zero_guess, const StmlRect040_guess& rect_guess);
    void InitializeWindowVariables();
    void SetSTMLText_guess(CXStr text_guess, bool flag_guess, StmlCellRef16_guess* link_guess);
    void AddCell_guess(StmlCellRef16_guess cell_guess, const CXStr& text_guess);
    void SetWindowTextA_guess(const CXStr& text_guess);
    // EXTERNAL: TITANIUM 0x005A4CD0 CStmlWnd040_guess::CanGoBackward
    bool CanGoBackward();
    void GoBackward_guess();
    void ClearContent040_guess();
    StmlExtent040_guess AppendSTML(CXStr text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F6D0 CStmlWnd040_guess::IsReallyVisible_guess
    // EXTERNAL: TITANIUM 0x0059FEC0 CStmlWnd040_guess::IsReallyVisible_guess
    bool IsReallyVisible_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10069810 CStmlWnd040_guess::StripFirstSTMLLines_guess
    // EXTERNAL: TITANIUM 0x005AC030 CStmlWnd040_guess::StripFirstSTMLLines_guess
    void StripFirstSTMLLines_guess(int lines_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10061BB0 CStmlWnd040_guess::GetSTMLText_guess
    // EXTERNAL: TITANIUM 0x004F6895 CStmlWnd040_guess::GetSTMLText_guess
    CXStr GetSTMLText_guess() const;
    StmlExtent040_guess ParseSTML_guess(CXStr text_guess, StmlSlotArrayList_guess* slots_guess,
        const StmlRect040_guess& rect_guess, int flags_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100625A0 CStmlWnd040_guess::CalcVSB040_guess
    // EXTERNAL: TITANIUM 0x005A4A50 CStmlWnd040_guess::CalcVSB040_guess
    void CalcVSB040_guess(int pos_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10062600 CStmlWnd040_guess::CalcHSB040_guess
    // EXTERNAL: TITANIUM 0x005A4AB0 CStmlWnd040_guess::CalcHSB040_guess
    void CalcHSB040_guess(int pos_guess);
    void Clear_guess();
    // First and last visible slot index (0x100640D0, not landed).
    // EXTERNAL: TITANIUM_EQMAIN 0x100640D0 CStmlWnd040_guess::GetVisibleRange040_guess
    // EXTERNAL: TITANIUM 0x005A65B0 CStmlWnd040_guess::GetVisibleRange040_guess
    StmlRange040_guess GetVisibleRange040_guess();
    // x_guess holds the address of the mouse point (x at +0, y at +4); y_guess is passed on unread.
    int TrackLinks_guess(int x_guess, int y_guess, StmlSlotArrayList_guess* slots_guess,
        const StmlRect040_guess& clip_guess);
    void HandleMouseMove_guess(int x_guess, int y_guess);
    int FindLinkHit_guess(StmlPoint040_guess* point_guess, int flags_guess, StmlSlotArrayList_guess* slots_guess,
        const StmlRect040_guess& clip_guess);
    int HandleLButtonDown040_guess(int x_guess, int y_guess);
    int ProcessLinkUp040_guess(int x_guess, int y_guess, StmlSlotArrayList_guess* slots_guess,
        const StmlRect040_guess& clip_guess);
    int HandleLButtonUp040_guess(int x_guess, int y_guess);
    int DrawSlots040_guess(StmlSlotArrayList_guess* slots_guess, const StmlRect040_guess& clip_guess);
    int Draw040_guess();
    CXStr GetVisiableText(CXStr text_guess, const StmlRect040_guess& clip_guess);
    char FireCell_guess(StmlCellRef16_guess cell_guess);
    // The same function seen from the draw: its bool result is read there.
    // EXTERNAL: TITANIUM_EQMAIN 0x100649A0 CStmlWnd040_guess::IsCellActive040_guess
    // EXTERNAL: TITANIUM 0x005A7150 CStmlWnd040_guess::IsCellActive040_guess
    bool IsCellActive040_guess(StmlCellVal040_guess cell_guess);
    int ActivateHovered_guess();
    int RefreshFromSource_guess();
    void TextCallStart040_guess(const CXStr& text_guess, int flags_guess, bool zero_guess);
    void PassText040_guess(StmlCellRef16_guess cell_guess);
    void Dispatch040_guess(StmlCellRef16_guess cell_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100627F0 CStmlWnd040_guess::Hold040_guess
    // EXTERNAL: TITANIUM 0x005A4CA0 CStmlWnd040_guess::Hold040_guess
    void Hold040_guess(StmlCellRef16_guess cell_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10062790 CStmlWnd040_guess::Launch040_guess
    // EXTERNAL: TITANIUM 0x005A4C40 CStmlWnd040_guess::Launch040_guess
    void Launch040_guess(StmlCellRef16_guess cell_guess);
    void Pass5_040_guess(StmlCellRef16_guess cell_guess, bool zero_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100657B0 CStmlWnd040_guess::Pass6_040_guess
    // EXTERNAL: TITANIUM 0x005A7F60 CStmlWnd040_guess::Pass6_040_guess
    void Pass6_040_guess(StmlCellRef16_guess cell_guess);
    // Parses one <TABLE> tag: its attributes, rows and cells, then appends the finished line.
    void ParseSTMLTable_guess(CXStr& text_guess, int& pos_guess, CXStr& tag_guess, StmlRun040_guess* run_guess);
    virtual ~CStmlWnd040_guess();
    void FindVisibleRows040_guess(StmlRange040_guess* out_guess);
};

// Binary search of the line slots against the client clip rect: out->first is the slot holding the rect's top
// edge, out->last the first slot past its bottom edge.
// FUNCTION: TITANIUM_EQMAIN 0x100640D0
// @early-stop: budget, diff ndiff=6, first-diff shape
// FUNCTION: TITANIUM 0x005A65B0
// Finds the first and last STML display slots visible in the client clip rectangle.
void CStmlWnd040_guess::FindVisibleRows040_guess(StmlRange040_guess* out_guess) {
    out_guess->first_guess = 0;
    out_guess->last_guess = slots_120_guess.field_00_guess;
    if (slots_120_guess.field_00_guess <= 0) {
        return;
    }
    StmlRect040_guess rect_guess = GetClientClipRect_guess();
    int base_guess = rect_guess.top_guess - field_10C_guess;
    int hi_guess = slots_120_guess.field_00_guess;
    int mid_guess = slots_120_guess.field_00_guess / 2;
    if (mid_guess < 0) {
        return;
    }
    do {
        if (mid_guess >= hi_guess) {
            return;
        }
        int v_guess = slots_120_guess.items_guess[mid_guess >> slots_120_guess.shift_guess]
                          [mid_guess & slots_120_guess.mask_guess].field_14_guess + base_guess;
        if (v_guess >= rect_guess.top_guess) {
            if (v_guess <= rect_guess.bottom_guess) {
                int m_guess = mid_guess;
                while (m_guess >= 0) {
                    out_guess->first_guess = m_guess;
                    if (slots_120_guess.items_guess[m_guess >> slots_120_guess.shift_guess]
                            [m_guess & slots_120_guess.mask_guess].field_10_guess + base_guess < rect_guess.top_guess) {
                        break;
                    }
                    m_guess--;
                }
                int i_guess = mid_guess;
                if (mid_guess < slots_120_guess.field_00_guess) {
                    do {
                        out_guess->last_guess = i_guess;
                        if (slots_120_guess.items_guess[i_guess >> slots_120_guess.shift_guess]
                                [i_guess & slots_120_guess.mask_guess].field_14_guess + base_guess > rect_guess.bottom_guess) {
                            return;
                        }
                        i_guess++;
                    } while (i_guess < slots_120_guess.field_00_guess);
                }
                return;
            }
        }
        if (v_guess > rect_guess.bottom_guess) {
            hi_guess = mid_guess;
            mid_guess = mid_guess / 2;
        } else {
            mid_guess = mid_guess + (hi_guess - mid_guess) / 2;
        }
    } while (mid_guess >= 0);
}

// One CXStr per field: the same 0x1C-byte segmented list as tu_011's StmlTextTable011_guess.
struct StmlTextTable040_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ unsigned int shift_guess;
    /*0x10*/ CXStr** chunks_guess;
    /*0x14*/ int chunkCount_guess;
    /*0x18*/ unsigned char enabled_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 StmlTextTable040_guess::StmlTextTable040_guess
    // EXTERNAL: TITANIUM 0x00574E20 StmlTextTable040_guess::StmlTextTable040_guess
    StmlTextTable040_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045660 StmlTextTable040_guess::Reallocate_guess
    // EXTERNAL: TITANIUM 0x00405C81 StmlTextTable040_guess::Reallocate_guess
    void Reallocate_guess(int count);
    // EXTERNAL: TITANIUM_EQMAIN 0x100455F0 StmlTextTable040_guess::~StmlTextTable040_guess
    // EXTERNAL: TITANIUM 0x00405BFF StmlTextTable040_guess::~StmlTextTable040_guess
    ~StmlTextTable040_guess();

    void SetLength_guess(int count) {
        Reallocate_guess(count);
        if (chunks_guess != 0)
            count_guess = count;
    }
    CXStr& At_guess(int index) {
        return chunks_guess[index >> shift_guess][index & mask_guess];
    }
};

// Length of a CXStr: 0 for an empty handle.
static int Stml040Len_guess(const CXStr* text_guess) {
    return text_guess->Ptr != 0 ? text_guess->Ptr->length : 0;
}

// One character of a CXStr: 0 past the end; a wide string goes through the reader (0x10042A30).
static char Stml040CharAt_guess(const CXStr* text_guess, int index_guess) {
    if (text_guess->Ptr == 0)
        return 0;
    if (index_guess >= text_guess->Ptr->length)
        return 0;
    if (text_guess->Ptr->encoding == 0)
        return text_guess->Ptr->text[index_guess];
    return ((StmlText040_guess*)text_guess)->GetChar_guess(index_guess);
}

// The owner's notifier: slot 32 (+0x80) takes (sender, code, data).
struct StmlNotifier040_guess {
    virtual void Slot00_040_guess();
    virtual void Slot01_040_guess();
    virtual void Slot02_040_guess();
    virtual void Slot03_040_guess();
    virtual void Slot04_040_guess();
    virtual void Slot05_040_guess();
    virtual void Slot06_040_guess();
    virtual void Slot07_040_guess();
    virtual void Slot08_040_guess();
    virtual void Slot09_040_guess();
    virtual void Slot10_040_guess();
    virtual void Slot11_040_guess();
    virtual void Slot12_040_guess();
    virtual void Slot13_040_guess();
    virtual void Slot14_040_guess();
    virtual void Slot15_040_guess();
    virtual void Slot16_040_guess();
    virtual void Slot17_040_guess();
    virtual void Slot18_040_guess();
    virtual void Slot19_040_guess();
    virtual void Slot20_040_guess();
    virtual void Slot21_040_guess();
    virtual void Slot22_040_guess();
    virtual void Slot23_040_guess();
    virtual void Slot24_040_guess();
    virtual void Slot25_040_guess();
    virtual void Slot26_040_guess();
    virtual void Slot27_040_guess();
    virtual void Slot28_040_guess();
    virtual void Slot29_040_guess();
    virtual void Slot30_040_guess();
    virtual void Slot31_040_guess();
    virtual int Slot32_040_guess(void* sender_guess, int code_guess, void* data_guess);
};

// The window fields this function reads: the owner's notifier at +0x28.
struct CStmlWndNotify040_guess {
    /*0x00*/ unsigned char pad_00_guess[0x28];
    /*0x28*/ StmlNotifier040_guess* notifier_028_guess;
};

// The two numbers and the handled flag the owner's notifier reads.
struct StmlLinkData040_guess {
    /*0x00*/ long value1_guess;
    /*0x04*/ long value2_guess;
    /*0x08*/ char handled_guess;
};

// Splits the cell's link text at its commas into fields; with two fields, converts both to numbers and passes them
// to the owner's notifier as notification 0x13.
// FUNCTION: TITANIUM_EQMAIN 0x100649A0
// @early-stop: budget, structural ndiff=33, first-diff shape
// FUNCTION: TITANIUM 0x005A7150
// Handles activation of an STML cell, sending its parsed values to the host as notification 0x13.
char CStmlWnd040_guess::FireCell_guess(StmlCellRef16_guess cell_guess) {
    StmlLinkData040_guess data_guess = {0, 0, 1};
    CXStr copy_guess(cell_guess.text_08_guess);
    StmlTextTable040_guess fields_guess;
    int field_guess = 0;
    fields_guess.SetLength_guess(1);
    for (int i_guess = 0; i_guess < Stml040Len_guess(&copy_guess); i_guess++) {
        if (Stml040CharAt_guess(&copy_guess, i_guess) == ',') {
            field_guess++;
            fields_guess.SetLength_guess(fields_guess.count_guess + 1);
            if (fields_guess.chunks_guess != 0)
                continue;
        } else if (!isspace(Stml040CharAt_guess(&copy_guess, i_guess))) {
            ((StmlText040_guess&)fields_guess.At_guess(field_guess))
                .AppendCharacter_guess(Stml040CharAt_guess(&copy_guess, i_guess));
        }
    }
    if (fields_guess.count_guess == 2) {
        data_guess.value1_guess = atoi((char*)fields_guess.At_guess(0));
        data_guess.value2_guess = atoi((char*)fields_guess.At_guess(1));
    }
    if (((CStmlWndNotify040_guess*)this)->notifier_028_guess != 0)
        ((CStmlWndNotify040_guess*)this)->notifier_028_guess->Slot32_040_guess(0, 0x13, &data_guess);
    return data_guess.handled_guess;
}

// Resets the window's fields, sets the colour defaults, then clears the cell and line tables. The temporary text
// is passed to SetWindowText and destroyed right after the call.
// FUNCTION: TITANIUM_EQMAIN 0x10066230
// FUNCTION: TITANIUM 0x005A89E0
// Resets an STML window's state, default colors, text, cells, and lines.
void CStmlWnd040_guess::InitializeWindowVariables() {
    field_10C_guess = 0;
    field_108_guess = 0;
    field_114_guess = 0;
    field_110_guess = 0;
    field_13C_guess = 0;
    field_178_guess = -1;
    field_17C_guess = -1;
    flag_170_guess = 1;
    flag_171_guess = 0;
    color_180_guess = 0xff000000;
    field_184_guess = -1;
    color_188_guess = 0xff00ffff;
    color_18C_guess = 0xffff00ff;
    color_194_guess = 0xff0000ff;
    color_190_guess = 0xff000080;
    ((CStmlWndVt040_guess*)this)->SetWindowText040_guess(CXStr());
    cells_144_guess.Clear_guess();
    lines_160_guess.ClearItems040_guess();
}

// Passes the text on to SetSTMLText with no flag and no link.
// FUNCTION: TITANIUM_EQMAIN 0x10066440
// FUNCTION: TITANIUM 0x005A8BF0
// Applies new display text to the STML window with no link target.
void CStmlWnd040_guess::SetWindowTextA_guess(const CXStr& text_guess) {
    SetSTMLText_guess(text_guess, false, 0);
}

// FUNCTION: TITANIUM_EQMAIN 0x10066480
// FUNCTION: TITANIUM 0x005A8CA0
// Releases the STML text lines held by the window and empties that line array.
StmlLineArray_guess::~StmlLineArray_guess()
{
    delete[] items_guess;
    items_guess = 0;
    capacity_guess = 0;
    count_guess = 0;
}

// 44-byte cell with an out-of-line dtor (0x100659A0).
struct StmlCell2C_guess {
    unsigned char pad_00_guess[0x2C];
    // EXTERNAL: TITANIUM_EQMAIN 0x100659A0 StmlCell2C_guess::~StmlCell2C_guess
    // EXTERNAL: TITANIUM 0x005A8290 StmlCell2C_guess::~StmlCell2C_guess
    ~StmlCell2C_guess();
};

// 0x2C-byte chunk table: +0x00 entry count, +0x04 chunk size, +0x08 mask, +0x0C shift,
// +0x10 chunk table, +0x14 chunk count, +0x18 enabled (names unknown).
struct StmlCell2CList_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ unsigned int shift_guess;
    /*0x10*/ StmlRunSlot2C_guess** items_guess;
    /*0x14*/ int count_guess;
    /*0x18*/ unsigned char enabled_guess;

    StmlCell2CList_guess* CopyFrom_guess(const StmlCell2CList_guess& source_guess);
    void Clear_guess();

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StmlCell2CList_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 StmlCell2CList_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    void Grow_guess(int n);
};



// FUNCTION: TITANIUM_EQMAIN 0x10065B30
// FUNCTION: TITANIUM 0x005A82E0
// Empties the STML text-run cell list, freeing all of its stored runs.
void StmlCell2CList_guess::Clear_guess() {
    for (int i = 0; i < count_guess; i++) {
        StmlRunSlot2C_guess* block_guess = items_guess[i];
        delete[] block_guess;
    }
    delete[] items_guess;
    items_guess = 0;
    count_guess = 0;
    field_00_guess = 0;
}

// Grows the chunk table so n elements fit: chunk index = (n - 1) >> shift. New chunks are vectors of chunkSize
// 0x2C-byte slots (ctor 0x10065AD0). If the table is disabled it is cleared and the call throws.
// FUNCTION: TITANIUM_EQMAIN 0x10065BB0
// FUNCTION: TITANIUM 0x005A8360
// Ensures the STML text-run cell list can hold the requested number of runs.
void StmlCell2CList_guess::Grow_guess(int n) {
    if (enabled_guess != 0 && n > 0) {
        int needed = ((n - 1) >> shift_guess) + 1;
        if (needed > count_guess) {
            StmlRunSlot2C_guess** grown = new StmlRunSlot2C_guess*[needed];
            if (grown == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < count_guess; i++) {
                    grown[i] = items_guess[i];
                }
                for (int i = count_guess; i < needed; i++) {
                    StmlRunSlot2C_guess* chunk = new StmlRunSlot2C_guess[chunkSize_guess];
                    grown[i] = chunk;
                    if (chunk == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    delete[] items_guess;
                    items_guess = grown;
                    count_guess = needed;
                }
            }
        }
        if (enabled_guess == 0) {
            Clear_guess();
            Fail_guess();
        }
    }
}

// Copies every 0x2C-byte slot of `source_guess` into this list; returns this.
// FUNCTION: TITANIUM_EQMAIN 0x10065D60
// FUNCTION: TITANIUM 0x005A8510
// Copies another STML text-run cell list, including each run cell's rectangle.
StmlCell2CList_guess* StmlCell2CList_guess::CopyFrom_guess(const StmlCell2CList_guess& source_guess) {
    if (this != &source_guess) {
        Grow_guess(0);
        if (items_guess != 0) {
            field_00_guess = 0;
        }
        if (source_guess.field_00_guess != 0) {
            Grow_guess(source_guess.field_00_guess);
            if (enabled_guess != 0) {
                for (int i = 0; i < source_guess.field_00_guess; i++) {
                    StmlRunSlot2C_guess* source_slot_guess =
                        &source_guess.items_guess[i >> source_guess.shift_guess][i & source_guess.mask_guess];
                    StmlRunSlot2C_guess* slot_guess = &items_guess[i >> shift_guess][i & mask_guess];
                    slot_guess->CopyFrom_guess(*source_slot_guess);
                    slot_guess->field_1C_guess = source_slot_guess->field_1C_guess;
                    slot_guess->field_20_guess = source_slot_guess->field_20_guess;
                    slot_guess->field_24_guess = source_slot_guess->field_24_guess;
                    slot_guess->field_28_guess = source_slot_guess->field_28_guess;
                }
            }
            field_00_guess = source_guess.field_00_guess;
        }
    }
    return this;
}

// 40-byte element with an out-of-line dtor at 0x10063AE0.
struct StmlSlot040_guess {
    unsigned char pad_00_guess[0x28];
    // EXTERNAL: TITANIUM_EQMAIN 0x10063AE0 StmlSlot040_guess::~StmlSlot040_guess
    // EXTERNAL: TITANIUM 0x005A5FC0 StmlSlot040_guess::~StmlSlot040_guess
    ~StmlSlot040_guess();
};

// Slot pointer table: a count at +0, the slot arrays at +0x10, their count at +0x14.
struct StmlSlotTable040_guess {
    /*0x00*/ int count_00_guess;
    /*0x04*/ int pad_04_guess[3];
    /*0x10*/ StmlSlot040_guess** slots_guess;
    /*0x14*/ int slotCount_guess;
    ~StmlSlotTable040_guess();
};

// Frees every slot array (vector delete) and the pointer table; the table is left empty.




// FUNCTION: TITANIUM_EQMAIN 0x100642C0
// FUNCTION: TITANIUM 0x005A67A0
// Releases the STML slot table and all slot rows stored in it.
StmlSlotTable040_guess::~StmlSlotTable040_guess()
{
    for (int i = 0; i < slotCount_guess; ++i) {
        delete[] slots_guess[i];
    }
    delete[] slots_guess;
    slots_guess = 0;
    slotCount_guess = 0;
    count_00_guess = 0;
}

// Grows the chunk table so n elements fit: chunk index = (n - 1) >> shift. New chunks are vectors of chunkSize
// elements. If the table is disabled (an allocation failed), it is freed through 0x100642C0 and the call throws.
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z
void* operator new[](unsigned int size);
// FUNCTION: TITANIUM_EQMAIN 0x10064C00
// FUNCTION: TITANIUM 0x005A73B0
// Ensures the base STML run store can hold the requested number of run slots.
void StmlRunBase040_guess::GrowChunks_guess(int n) {
    if (enabled_guess != 0 && n > 0) {
        int needed = ((n - 1) >> shift_guess) + 1;
        if (needed > chunkCount_guess) {
            void** grown = new void*[needed];
            if (grown == 0) {
                enabled_guess = 0;
            } else {
                for (int i = 0; i < chunkCount_guess; i++) {
                    grown[i] = chunks_guess[i];
                }
                for (int i = chunkCount_guess; i < needed; i++) {
                    StmlRunSlot040_guess* chunk = new StmlRunSlot040_guess[chunkSize_guess];
                    grown[i] = chunk;
                    if (chunk == 0) {
                        enabled_guess = 0;
                        break;
                    }
                }
                if (enabled_guess != 0) {
                    delete[] chunks_guess;
                    chunks_guess = grown;
                    chunkCount_guess = needed;
                }
            }
        }
        if (enabled_guess == 0) {
            ((StmlSlotTable040_guess*)this)->~StmlSlotTable040_guess();
            Fail_guess();
        }
    }
}

// Slot table at +0x00, pointer list at +0x1C. The dtor destroys the list first, then the table.
struct StmlHolder_guess {
    StmlSlotTable040_guess table_guess;     // +0x00
    unsigned char pad_18_guess[4];          // +0x18
    StmlPtrList_guess list_guess;           // +0x1C
    ~StmlHolder_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10064F60
// FUNCTION: TITANIUM 0x005A7710
// Destroys an STML holder; its member slot table and pointer list release their own storage.
StmlHolder_guess::~StmlHolder_guess() {
}

// Draws the slots inside the client clip rect unless the flag at +0x170 is set; a negative result is returned.
// FUNCTION: TITANIUM_EQMAIN 0x100656D0
// FUNCTION: TITANIUM 0x005A7E80
// Draws the window's visible STML slots inside the client clip unless drawing is suppressed.
int CStmlWnd040_guess::Draw040_guess() {
    if (flag_170_guess == 0) {
        int result_guess = DrawSlots040_guess(&slots_120_guess, GetClientClipRect_guess());
        if (result_guess < 0) {
            return result_guess;
        }
    }
    return 0;
}

// Clears the hovered link, then tracks the links under the mouse inside the client clip rect.
// FUNCTION: TITANIUM_EQMAIN 0x10065710
// FUNCTION: TITANIUM 0x005A7EC0
// Mouse-move handler that clears the previous STML hover before rechecking the pointer.
void CStmlWnd040_guess::HandleMouseMove_guess(int x_guess, int y_guess) {
    field_17C_guess = -1;
    TrackLinks_guess(x_guess, y_guess, &slots_120_guess, GetClientClipRect_guess());
}

// Font object at a row's +0x00: Height (0x005A3A20, tu_019).
struct StmlFont040_guess {
    // EXTERNAL: TITANIUM 0x005A3A20 StmlFont040_guess::Height_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10051380 StmlFont040_guess::Height_guess
    int Height_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10051320 StmlFont040_guess::CharWidth_guess
    // EXTERNAL: TITANIUM 0x005A39C0 StmlFont040_guess::CharWidth_guess
    int CharWidth_guess(int c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100515E0 StmlFont040_guess::DrawText_guess
    // EXTERNAL: TITANIUM 0x005A3C80 StmlFont040_guess::DrawText_guess
    int DrawText_guess(const CXStr& text_guess, int x_guess, int y_guess, int width_guess,
                       const StmlRect040_guess& clip_guess, unsigned int color_guess, int a7_guess, int a8_guess);
};

// The row copied out of a slot array: font at +0x00, CXStr text at +0x14, ints otherwise (names unknown).
struct StmlRow040_guess {
    /*0x00*/ StmlFont040_guess* font_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int field_0C_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ CXStr text_14_guess;
    /*0x18*/ int field_18_guess;
    /*0x1C*/ int field_1C_guess;
    /*0x20*/ int field_20_guess;
    /*0x24*/ int field_24_guess;
};

// Joins the text of every row of the slot arrays whose rows fall inside the clip band (top - height < y < bottom),
// one line per visible slot array (a newline after it), at most 20 lines. Returns the joined text.
// FUNCTION: TITANIUM 0x005A6890
// Collects the STML rows visible in a clip rectangle as plain text, up to 20 lines.
CXStr CStmlWnd040_guess::GetVisiableText(CXStr text_guess, const StmlRect040_guess& clip_guess) {
    int clipTop_guess = clip_guess.top_guess;
    int lines_guess = 0;
    StmlRect040_guess rect_guess = GetClientClipRect_guess();
    bool drawn_guess = false;
    int count_guess = slots_120_guess.field_00_guess;
    for (int i = 0; i < count_guess; i++) {
        if (lines_guess >= 20) {
            break;
        }
        StmlSlotArray_guess& slot_guess =
            slots_120_guess.items_guess[i >> slots_120_guess.shift_guess][i & slots_120_guess.mask_guess];
        StmlSlotArray_guess rows_guess = slot_guess;
        int rowCount_guess = rows_guess.count_guess;
        for (int j = 0; j < rowCount_guess; j++) {
            StmlRow040_guess row_guess = *(StmlRow040_guess*)&rows_guess.At_guess(j);
            int h_guess = row_guess.font_guess->Height_guess();
            int y_guess = ((rows_guess.field_10_guess - field_10C_guess) - h_guess) + clipTop_guess;
            if (y_guess > clip_guess.top_guess - h_guess && y_guess < clip_guess.bottom_guess) {
                ((StmlText040_guess*)&text_guess)->AppendText_guess(row_guess.text_14_guess);
                drawn_guess = true;
            }
        }
        if (drawn_guess) {
            drawn_guess = false;
            ((StmlText040_guess*)&text_guess)->AppendCharacter_guess(10);
            lines_guess++;
        }
    }
    return text_guess;
}

// Sends the click to the sink at +0x28 (slot 13), then hit-tests the links. Returns -100 when no link took the
// click and the flag at +0x19 is set, else 0.
// FUNCTION: TITANIUM_EQMAIN 0x100643B0
// FUNCTION: TITANIUM 0x005A6B60
// Processes a left-click in the STML window, notifying its owner and hit-testing the content.
int CStmlWnd040_guess::HandleLButtonDown040_guess(int x_guess, int y_guess) {
    int result_guess = 0;
    StmlClickSink040_guess* sink_guess = owner_028_guess;
    if (sink_guess != 0) {
        sink_guess->Vsink13_guess(x_guess, y_guess);
    }
    int hit_guess = FindLinkHit_guess((StmlPoint040_guess*)x_guess, y_guess, &slots_120_guess,
                                      GetClientClipRect_guess());
    if (hit_guess == 0 && flag_019_guess != 0) {
        result_guess = -100;
    }
    return result_guess;
}

// Mouse point (x, y).
struct StmlPoint040_guess {
    /*0x00*/ int x_guess;
    /*0x04*/ int y_guess;
};

// Object at a link row's +0x1C: its height at +0x28.
struct StmlLinkImage040_guess {
    /*0x00*/ unsigned char pad_00_guess[0x28];
    /*0x28*/ int height_28_guess;
};

// One 0x28-byte link row: font +0x00, x range +0x0C..+0x10, text +0x14, cell index +0x18, image +0x1C,
// line index +0x20 (names unknown). The copy ctor is out of line (0x100624F0, tu_038).
struct StmlLinkRow040_guess {
    /*0x00*/ StmlFont040_guess* font_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int left_0C_guess;
    /*0x10*/ int right_10_guess;
    /*0x14*/ CXStr text_14_guess;
    /*0x18*/ int cell_18_guess;
    /*0x1C*/ StmlLinkImage040_guess* image_1C_guess;
    /*0x20*/ int line_20_guess;
    /*0x24*/ int field_24_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100624F0 StmlLinkRow040_guess::StmlLinkRow040_guess
    // EXTERNAL: TITANIUM 0x005A49A0 StmlLinkRow040_guess::StmlLinkRow040_guess
    StmlLinkRow040_guess(const StmlLinkRow040_guess& source_guess);
};

// 0x2C-byte cell of a table line: a nested slot list and its rect.
struct StmlLinkCell040_guess {
    /*0x00*/ StmlSlotArrayList_guess slots_guess;
    /*0x1C*/ StmlRect040_guess rect_guess;
};

// Segmented array of cells (one table row).
struct StmlLinkCellRow040_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ StmlLinkCell040_guess** chunks_guess;
    /*0x14*/ int chunkCount_guess;
    /*0x18*/ unsigned char enabled_guess;
};

// Table line (0x3C bytes): a segmented array of rows at +0x00.
struct StmlLinkLine040_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ StmlLinkCellRow040_guess** chunks_guess;
};

// Finds the link under a point: walks the slot arrays and their rows; a row that belongs to a line recurses into
// the line's cell tables with the row's screen rectangle. A cell row that contains the point sets the hovered cell
// and the window manager's capture; returns 1 then, 0 otherwise.
// FUNCTION: TITANIUM_EQMAIN 0x10063C30
// @early-stop: budget, structural ndiff=355, first-diff frame
// FUNCTION: TITANIUM 0x005A6110
// Hit-tests STML cells at the click point, making the hit cell the mouse-capture target.
int CStmlWnd040_guess::FindLinkHit_guess(StmlPoint040_guess* point_guess, int flags_guess,
                                         StmlSlotArrayList_guess* slots_guess,
                                         const StmlRect040_guess& clip_guess) {
    int clipX_guess = clip_guess.left_guess;
    int clipY_guess = clip_guess.top_guess;
    int slotIndex_guess = 0;
    if (slots_guess->field_00_guess > 0) {
        do {
            if (field_178_guess != -1) {
                return 0;
            }
            StmlSlotArray_guess copy_guess(slots_guess->At_guess(slotIndex_guess));
            int bottom_guess = (copy_guess.field_10_guess - field_10C_guess) + clipY_guess;
            if ((copy_guess.field_14_guess - field_10C_guess) + clipY_guess <= point_guess->y_guess &&
                point_guess->y_guess <= bottom_guess) {
                for (int rowIndex_guess = 0; rowIndex_guess < copy_guess.count_guess; rowIndex_guess++) {
                    if (field_178_guess != -1) {
                        break;
                    }
                    StmlLinkRow040_guess row_guess = *(const StmlLinkRow040_guess*)&copy_guess.At_guess(rowIndex_guess);
                    if (row_guess.line_20_guess == -1) {
                        if (row_guess.cell_18_guess >= 0 &&
                            row_guess.cell_18_guess < cells_144_guess.field_00_guess) {
                            int height_guess = ((StmlFont040_guess*)row_guess.font_guess)->Height_guess();
                            if (row_guess.image_1C_guess == 0) {
                                height_guess = ((StmlFont040_guess*)row_guess.font_guess)->Height_guess();
                            } else {
                                height_guess = row_guess.image_1C_guess->height_28_guess;
                            }
                            int left_guess = (row_guess.left_0C_guess - field_114_guess) + clipX_guess;
                            int right_guess = (row_guess.right_10_guess - field_114_guess) + clipX_guess;
                            if (left_guess <= point_guess->x_guess && point_guess->x_guess < right_guess &&
                                bottom_guess - height_guess <= point_guess->y_guess &&
                                point_guess->y_guess < bottom_guess) {
                                field_178_guess = row_guess.cell_18_guess;
                                StmlWndMgr040_guess* manager_guess = g_pStml040Ui_guess->manager_guess;
                                if (manager_guess->capture_48_guess == this) {
                                    manager_guess->count_6c_guess++;
                                } else {
                                    manager_guess->count_6c_guess = 1;
                                }
                                manager_guess->capture_48_guess = this;
                                return 1;
                            }
                        }
                    } else {
                        StmlLine_guess* line_guess = &lines_160_guess.At_guess(row_guess.line_20_guess);
                        StmlCellRows_guess* lineCells_guess = (StmlCellRows_guess*)line_guess;
                        int top_guess = copy_guess.field_14_guess + clipY_guess;
                        StmlRect040_guess cellRect_guess(0, 0, 0, 0);
                        int leftBase_guess = clipX_guess - field_114_guess;
                        if (lineCells_guess->count_00_guess > 0) {
                            int lineShift_guess = lineCells_guess->shift_guess;
                            unsigned int lineMask_guess = lineCells_guess->mask_guess;
                            int i_guess = 0;
                            do {
                                int left_guess = leftBase_guess;
                                StmlCellArray_guess* cellArray_guess =
                                    lineCells_guess->chunks_guess[i_guess >> lineShift_guess] + (i_guess & lineMask_guess);
                                int j_guess = 0;
                                if (cellArray_guess->count_guess > 0) {
                                    do {
                                        StmlRunSlot2C_guess* cell_guess =
                                            (StmlRunSlot2C_guess*)cellArray_guess->chunks_guess[j_guess >> cellArray_guess->shift_guess] +
                                            (j_guess & cellArray_guess->mask_guess);
                                        cellRect_guess = *(const StmlRect040_guess*)&cell_guess->field_1C_guess;
                                        cellRect_guess.left_guess += left_guess;
                                        cellRect_guess.top_guess += top_guess;
                                        cellRect_guess.right_guess += left_guess;
                                        cellRect_guess.bottom_guess += top_guess;
                                        FindLinkHit_guess(point_guess, flags_guess,
                                                          (StmlSlotArrayList_guess*)cell_guess, cellRect_guess);
                                        left_guess = cellRect_guess.right_guess;
                                        j_guess++;
                                    } while (j_guess < cellArray_guess->count_guess);
                                }
                                i_guess++;
                                top_guess = cellRect_guess.bottom_guess;
                            } while (i_guess < lineCells_guess->count_00_guess);
                        }
                    }
                }
            }
            slotIndex_guess++;
        } while (slotIndex_guess < slots_guess->field_00_guess);
    }
    return 0;
}

// Finds the link under the mouse point: the first link row whose box holds the point sets +0x17C to its cell.
// Table lines recurse into each cell's slot list with the cell's rect.
// FUNCTION: TITANIUM_EQMAIN 0x10064410
// @early-stop: budget, diff ndiff=111, first-diff shape
// FUNCTION: TITANIUM 0x005A6BC0
// Hover check that records which STML link cell lies beneath the pointer.
int CStmlWnd040_guess::TrackLinks_guess(int x_guess, int y_guess, StmlSlotArrayList_guess* slots_guess,
    const StmlRect040_guess& clip_guess)
{
    const StmlPoint040_guess* pt_guess = (const StmlPoint040_guess*)x_guess;
    int top_guess = clip_guess.top_guess;
    int left_guess = clip_guess.left_guess;
    StmlRange040_guess range_guess = GetVisibleRange040_guess();
    for (int i = range_guess.first_guess; i < slots_guess->field_00_guess; i++) {
        if (i > range_guess.last_guess || field_17C_guess != -1) {
            return 0;
        }
        StmlSlotArray_guess line_guess = slots_guess->At_guess(i);
        int bottom_guess = line_guess.field_10_guess - field_10C_guess + top_guess;
        if (line_guess.field_14_guess - field_10C_guess + top_guess <= pt_guess->y_guess &&
            bottom_guess >= pt_guess->y_guess) {
            for (int j = 0; j < line_guess.count_guess; j++) {
                if (field_17C_guess != -1) {
                    break;
                }
                StmlLinkRow040_guess row_guess = *(StmlLinkRow040_guess*)&line_guess.At_guess(j);
                if (row_guess.line_20_guess != -1) {
                    StmlLinkLine040_guess* table_guess =
                        (StmlLinkLine040_guess*)&lines_160_guess.At_guess(row_guess.line_20_guess);
                    int y_pos_guess = line_guess.field_14_guess + top_guess;
                    StmlRect040_guess rect_guess(0, 0, 0, 0);
                    int x_start_guess = left_guess - field_114_guess;
                    for (int r = 0; r < table_guess->count_guess; r++) {
                        int x_pos_guess = x_start_guess;
                        for (int c = 0;
                             c < table_guess->chunks_guess[r >> table_guess->shift_guess][r & table_guess->mask_guess].count_guess;
                             c++) {
                            StmlLinkCellRow040_guess& cells_guess =
                                table_guess->chunks_guess[r >> table_guess->shift_guess][r & table_guess->mask_guess];
                            rect_guess = cells_guess.chunks_guess[c >> cells_guess.shift_guess][c & cells_guess.mask_guess].rect_guess;
                            rect_guess.left_guess += x_pos_guess;
                            rect_guess.top_guess += y_pos_guess;
                            rect_guess.right_guess += x_pos_guess;
                            rect_guess.bottom_guess += y_pos_guess;
                            StmlLinkCellRow040_guess& cells2_guess =
                                table_guess->chunks_guess[r >> table_guess->shift_guess][r & table_guess->mask_guess];
                            TrackLinks_guess(x_guess, y_guess,
                                &cells2_guess.chunks_guess[c >> cells2_guess.shift_guess][c & cells2_guess.mask_guess].slots_guess,
                                rect_guess);
                            x_pos_guess = rect_guess.right_guess;
                        }
                        y_pos_guess = rect_guess.bottom_guess;
                    }
                } else if (row_guess.cell_18_guess >= 0 && row_guess.cell_18_guess < cells_144_guess.field_00_guess) {
                    row_guess.font_guess->Height_guess();
                    int h_guess = row_guess.image_1C_guess != 0 ? row_guess.image_1C_guess->height_28_guess
                                                                : row_guess.font_guess->Height_guess();
                    if (row_guess.left_0C_guess - field_114_guess + left_guess <= pt_guess->x_guess &&
                        pt_guess->x_guess < row_guess.right_10_guess - field_114_guess + left_guess &&
                        bottom_guess - h_guess <= pt_guess->y_guess && pt_guess->y_guess < bottom_guess) {
                        field_17C_guess = row_guess.cell_18_guess;
                    }
                }
            }
        }
    }
    return 0;
}

// An image of a draw row: width +0x24, height +0x28, drawn at a point (0x100744A0, a texture animation).
struct StmlImage040_guess {
    /*0x00*/ unsigned char pad_00_guess[0x24];
    /*0x24*/ int width_24_guess;
    /*0x28*/ int height_28_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100744A0 StmlImage040_guess::DrawAt_guess
    // EXTERNAL: TITANIUM 0x005B19B0 StmlImage040_guess::DrawAt_guess
    int DrawAt_guess(StmlPoint040_guess* pos_guess, const StmlRect040_guess& clip_guess, int a3_guess,
                     unsigned int color_guess);
};

// One 0x28-byte row as the draw reads it (implicit copy).
struct StmlDrawRow040_guess {
    /*0x00*/ StmlFont040_guess* font_guess;
    /*0x04*/ unsigned int color_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int left_0C_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ CXStr text_14_guess;
    /*0x18*/ int cell_18_guess;
    /*0x1C*/ StmlImage040_guess* image_1C_guess;
    /*0x20*/ int line_20_guess;
    /*0x24*/ int field_24_guess;
};

// EXTERNAL: TITANIUM_EQMAIN 0x10018080 TagColor040_guess
// EXTERNAL: TITANIUM 0x00559456 TagColor040_guess
unsigned int TagColor040_guess(int index_guess);

// EXTERNAL: TITANIUM_EQMAIN 0x1004CC70 DrawColoredRect040_guess
// EXTERNAL: TITANIUM 0x0059D2E0 DrawColoredRect040_guess
int DrawColoredRect040_guess(const StmlRect040_guess* rect_guess, unsigned int color_guess,
                             const StmlRect040_guess* clip_guess);

// Draws the visible slot arrays row by row: an image (with a box around a link), a text run in the link's colour,
// or a table line whose cells recurse with their rects. A negative draw result is returned at once.
// FUNCTION: TITANIUM_EQMAIN 0x10064FB0
// @early-stop: budget, structural ndiff=538, first-diff eh_state
// FUNCTION: TITANIUM 0x005A7760
// Renders STML rows, text, images and nested link tables, coloring active and hovered cells.
int CStmlWnd040_guess::DrawSlots040_guess(StmlSlotArrayList_guess* slots_guess, const StmlRect040_guess& clip_guess) {
    int left_guess = clip_guess.left_guess;
    int top_guess = clip_guess.top_guess;
    int right_guess = clip_guess.right_guess;
    StmlRect040_guess client_guess = GetClientClipRect_guess();
    StmlRange040_guess range_guess = GetVisibleRange040_guess();
    unsigned int color_guess;
    if (slots_guess->field_00_guess > 0) {
        for (int i = range_guess.first_guess; i <= range_guess.last_guess; i++) {
            StmlSlotArray_guess copy_guess = slots_guess->At_guess(i);
            int rowCount_guess = copy_guess.count_guess;
            for (int j = 0; j < rowCount_guess; j++) {
                StmlDrawRow040_guess row_guess = *(StmlDrawRow040_guess*)&copy_guess.At_guess(j);
                Stml040Rows16_guess* cells_guess = (Stml040Rows16_guess*)&cells_144_guess;
                if (row_guess.cell_18_guess < 0) {
                    color_guess = row_guess.color_04_guess;
                } else if (row_guess.cell_18_guess < cells_guess->count_00_guess) {
                    int cell_guess = row_guess.cell_18_guess;
                    if (!IsCellActive040_guess(*(StmlCellVal040_guess*)&cells_guess->rows_guess
                            [cell_guess >> cells_guess->shift_guess][cell_guess & cells_guess->mask_guess])) {
                        color_guess = 0xff808080;
                    } else if (cell_guess == field_178_guess && cell_guess == field_17C_guess) {
                        color_guess = color_190_guess;
                    } else if (cell_guess == field_17C_guess) {
                        color_guess = color_194_guess;
                    } else if (((StmlCellVal040_guess*)&cells_guess->rows_guess
                            [cell_guess >> cells_guess->shift_guess][cell_guess & cells_guess->mask_guess])
                            ->type_00_guess == 6) {
                        color_guess = TagColor040_guess(0x146);
                    } else {
                        color_guess = color_188_guess;
                    }
                }
                if (row_guess.image_1C_guess != 0) {
                    int h_guess = row_guess.image_1C_guess->height_28_guess;
                    int w_guess = row_guess.image_1C_guess->width_24_guess;
                    if (row_guess.cell_18_guess >= 0 && row_guess.cell_18_guess < cells_144_guess.field_00_guess) {
                        int y_guess = copy_guess.field_10_guess - field_10C_guess;
                        int x_guess = row_guess.left_0C_guess - field_114_guess;
                        StmlRect040_guess box_guess(x_guess + left_guess - 1, y_guess - h_guess + top_guess - 1,
                                                    x_guess + w_guess + left_guess + 1, y_guess + top_guess + 1);
                        int result_guess = DrawColoredRect040_guess(&box_guess, color_guess, &client_guess);
                        if (result_guess < 0) {
                            return result_guess;
                        }
                    }
                    StmlPoint040_guess pt_guess;
                    pt_guess.x_guess = row_guess.left_0C_guess - field_114_guess + left_guess;
                    pt_guess.y_guess = copy_guess.field_10_guess - field_10C_guess - h_guess + top_guess;
                    int result_guess = row_guess.image_1C_guess->DrawAt_guess(&pt_guess, client_guess, -1, 0xff000000);
                    if (result_guess < 0) {
                        return result_guess;
                    }
                } else if (row_guess.line_20_guess == -1) {
                    int h_guess = row_guess.font_guess->Height_guess();
                    int y_guess = copy_guess.field_10_guess - field_10C_guess - h_guess + top_guess;
                    if (y_guess > clip_guess.top_guess - h_guess && y_guess < clip_guess.bottom_guess &&
                        row_guess.font_guess != 0) {
                        int result_guess = row_guess.font_guess->DrawText_guess(row_guess.text_14_guess,
                            row_guess.left_0C_guess - field_114_guess + left_guess, y_guess,
                            field_114_guess - row_guess.left_0C_guess - left_guess + right_guess + 5,
                            client_guess, color_guess, 1, 0);
                        if (result_guess < 0) {
                            return result_guess;
                        }
                    }
                } else {
                    StmlLinkLine040_guess* table_guess =
                        (StmlLinkLine040_guess*)&lines_160_guess.At_guess(row_guess.line_20_guess);
                    StmlRect040_guess rect_guess(0, 0, 0, 0);
                    int y_pos_guess = copy_guess.field_14_guess + top_guess;
                    for (int r = 0; r < table_guess->count_guess; r++) {
                        int x_pos_guess = left_guess;
                        for (int c = 0;
                             c < table_guess->chunks_guess[r >> table_guess->shift_guess][r & table_guess->mask_guess].count_guess;
                             c++) {
                            StmlLinkCellRow040_guess& cells1_guess =
                                table_guess->chunks_guess[r >> table_guess->shift_guess][r & table_guess->mask_guess];
                            rect_guess = cells1_guess.chunks_guess[c >> cells1_guess.shift_guess][c & cells1_guess.mask_guess].rect_guess;
                            rect_guess.left_guess += x_pos_guess;
                            rect_guess.top_guess += y_pos_guess;
                            rect_guess.right_guess += x_pos_guess;
                            rect_guess.bottom_guess += y_pos_guess;
                            StmlLinkCellRow040_guess& cells2_guess =
                                table_guess->chunks_guess[r >> table_guess->shift_guess][r & table_guess->mask_guess];
                            int result_guess = DrawSlots040_guess(
                                &cells2_guess.chunks_guess[c >> cells2_guess.shift_guess][c & cells2_guess.mask_guess].slots_guess,
                                rect_guess);
                            if (result_guess < 0) {
                                return result_guess;
                            }
                            x_pos_guess = rect_guess.right_guess;
                        }
                        y_pos_guess = rect_guess.bottom_guess;
                    }
                }
            }
        }
    }
    return 0;
}

// Fires the hovered cell (index at +0x17C) when it lies inside the cell table; returns the cursor code.
// FUNCTION: TITANIUM_EQMAIN 0x10065750
// FUNCTION: TITANIUM 0x005A7F00
// Activates the STML cell currently under the mouse and picks the cursor to display.
int CStmlWnd040_guess::ActivateHovered_guess() {
    int result_guess = GetCursorToDisplay_guess();
    Stml040Rows16_guess* cells_guess = (Stml040Rows16_guess*)&cells_144_guess;
    if (field_17C_guess >= 0 && field_17C_guess < cells_guess->count_00_guess) {
        StmlCell_guess* cell_guess =
            &cells_guess->rows_guess[field_17C_guess >> cells_guess->shift_guess][field_17C_guess & cells_guess->mask_guess];
        FireCell_guess(*(StmlCellRef16_guess*)cell_guess);
    }
    return result_guess;
}

// Frees each 0x28-byte row and then the row table; the table is left empty.

// Frees each 0x14-byte row and then the row table; the table is left empty.

// Clears every slot of each page (page = index >> shift, slot = index & mask), then the page table.

// Run table with two more ints at +0x1C and +0x38 (names unknown).
struct StmlRunTableEx040_guess : StmlRunBase040_guess {
    /*0x1C*/ int field_1C_guess;
    /*0x20*/ unsigned char pad_20_guess[0x18];
    /*0x38*/ int field_38_guess;
    StmlRunTableEx040_guess();
};

// Base ctor first, then the two ints are zeroed.

// Frees every slot array (vector delete) and the pointer table; the table is left empty.


// FUNCTION: TITANIUM_EQMAIN 0x10065F60
// FUNCTION: TITANIUM 0x005A8710
// Initializes an extended STML run table with its extra state cleared.
StmlRunTableEx040_guess::StmlRunTableEx040_guess() {
    field_1C_guess = 0;
    field_38_guess = 0;
}

// Host object of the history table: the run table (StmlRunBase20_guess layout) at +0x19C.
struct StmlHistoryHost_guess {
    unsigned char pad_00_guess[0x19C];
    StmlRunBase20_guess history_guess;   // +0x19C
    void UpdateHistoryString(int index_guess, const CXStr& text_guess);
};

// One 0x14-byte history record: ints at +0x00, +0x04, +0x0C; CXStr at +0x08 and +0x10 (names unknown).
struct StmlHistRec14_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ CXStr text_08_guess;
    /*0x0C*/ int field_0C_guess;
    /*0x10*/ CXStr text_10_guess;
};

// Reserves the cursor's slot, sets the count when the table has chunks, then writes the cell's fields and the text
// into the record at the cursor. The cell is taken by value and destroyed on return.
// FUNCTION: TITANIUM_EQMAIN 0x10064860
// FUNCTION: TITANIUM 0x005A7010
// Records one parsed STML cell and its text at the window's current history index.
void CStmlWnd040_guess::AddCell_guess(StmlCellRef16_guess cell_guess, const CXStr& text_guess)
{
    int next_guess = field_1B8_guess + 1;
    StmlRunBase20_guess& run_guess = ((StmlHistoryHost_guess*)this)->history_guess;
    run_guess.Reserve_guess(next_guess);
    if (run_guess.chunks_guess != 0) {
        run_guess.count_guess = next_guess;
    }
    int idx_guess = field_1B8_guess;
    StmlRunBase20_guess& tab_guess = ((StmlHistoryHost_guess*)this)->history_guess;
    unsigned int mask_guess = tab_guess.mask_guess;
    StmlHistRec14_guess* rec_guess =
        (StmlHistRec14_guess*)&tab_guess.chunks_guess[idx_guess >> tab_guess.shift_guess][idx_guess & mask_guess];
    rec_guess->field_00_guess = cell_guess.field_00_guess;
    rec_guess->field_04_guess = cell_guess.field_04_guess;
    rec_guess->text_08_guess = cell_guess.text_08_guess;
    rec_guess->field_0C_guess = cell_guess.field_0C_guess;
    run_guess.chunks_guess[field_1B8_guess >> run_guess.shift_guess][run_guess.mask_guess & field_1B8_guess].text_10_guess = text_guess;
}

// Grows the table when index is past its count, then assigns the text to that record's CXStr (+0x10).
// FUNCTION: TITANIUM_EQMAIN 0x10064940
// FUNCTION: TITANIUM 0x005A70F0
// Stores STML text at the given history index, extending the history list when necessary.
void StmlHistoryHost_guess::UpdateHistoryString(int index_guess, const CXStr& text_guess)
{
    StmlRunBase20_guess& run_guess = history_guess;
    if (run_guess.count_guess <= index_guess) {
        run_guess.Reserve_guess(index_guess + 1);
        if (run_guess.chunks_guess != 0) {
            run_guess.count_guess = index_guess + 1;
        }
    }
    if (index_guess >= 0 && index_guess < run_guess.count_guess) {
        Stml040Record20_guess& record_guess =
            run_guess.chunks_guess[index_guess >> run_guess.shift_guess][index_guess & run_guess.mask_guess];
        record_guess.text_10_guess = text_guess;
    }
}

// Converts the text to Unicode, then either records the history entry (flag clear) or bumps the history count and
// adds a cell from the link (or a default one). Resets the window, then keeps the text at +0x11C.
// FUNCTION: TITANIUM_EQMAIN 0x10066350
// FUNCTION: TITANIUM 0x005A8B00
// Sets the displayed STML text, recording a linked cell in history or replacing the current entry.
void CStmlWnd040_guess::SetSTMLText_guess(CXStr text_guess, bool flag_guess, StmlCellRef16_guess* link_guess) {
    StmlText040_guess* view_guess = (StmlText040_guess*)&text_guess;
    if (view_guess->GetEncoding_guess() != 1) {
        view_guess->Convert_guess(1);
    }
    if (flag_guess) {
        field_1B8_guess++;
        if (link_guess == 0) {
            AddCell_guess(StmlCellRef16_guess(), text_guess);
        } else {
            AddCell_guess(StmlCellRef16_guess(*link_guess), text_guess);
        }
    } else {
        ((StmlHistoryHost_guess*)this)->UpdateHistoryString(field_1B8_guess, text_guess);
    }
    InitializeWindowVariables();
    text_11C_guess = text_guess;
}

// Steps back one history entry: the index drops by one, that entry is shown in the window, and the source at
// +0x1BC is deleted. Does nothing when CanGoBackward is false.
// FUNCTION: TITANIUM 0x005A8C30
// Steps back one entry in the STML history and shows the previous page.
void CStmlWnd040_guess::GoBackward_guess() {
    if (CanGoBackward()) {
        field_1B8_guess--;
        int index_guess = field_1B8_guess;
        StmlRunBase20_guess& run_guess = ((StmlHistoryHost_guess*)this)->history_guess;
        Stml040Record20_guess& record_guess =
            run_guess.chunks_guess[index_guess >> run_guess.shift_guess][index_guess & run_guess.mask_guess];
        SetWindowTextA_guess(record_guess.text_10_guess);
        if (source_1BC_guess != 0) {
            delete source_1BC_guess;
            source_1BC_guess = 0;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100665F0
// FUNCTION: TITANIUM 0x005A8E10
// Empty destructor; the STML window performs no cleanup of its own.
CStmlWnd040_guess::~CStmlWnd040_guess() {
}

// Builds the source from the cell's text. Mode 0 sets it on this window. Mode 1 opens a new 100x100-300x300 window
// under this one, with style 0x24D, and runs its virtual slot 48 with (1, 1).
// EXTERNAL: TITANIUM_EQMAIN 0x1008D6D0 StmlSourceMake_guess
// EXTERNAL: TITANIUM 0x005C4F60 StmlSourceMake_guess
StmlSource040_guess* StmlSourceMake_guess(const CXStr& text_guess);
// FUNCTION: TITANIUM_EQMAIN 0x100666D0
// FUNCTION: TITANIUM 0x005A8EF0
// Opens an STML type-5 link in this window or a new popup, depending on the link mode.
void CStmlWnd040_guess::Pass5_040_guess(StmlCellRef16_guess cell_guess, bool zero_guess) {
    StmlCellRef16_guess link_guess;
    link_guess.field_0C_guess = 0;
    link_guess.field_00_guess = 5;
    link_guess.text_08_guess = cell_guess.text_08_guess;
    if (cell_guess.field_0C_guess == 0) {
        source_1BC_guess = StmlSourceMake_guess(cell_guess.text_08_guess);
        SetSTMLText_guess(CXStr(), zero_guess == 0, &link_guess);
    } else if (cell_guess.field_0C_guess == 1) {
        CStmlWnd040_guess* wnd_guess = new CStmlWnd040_guess(this, 0, StmlRect040_guess(100, 100, 300, 300));
        wnd_guess->source_1BC_guess = StmlSourceMake_guess(cell_guess.text_08_guess);
        wnd_guess->SetSTMLText_guess(CXStr(), zero_guess == 0, &link_guess);
        wnd_guess->style_064_guess = 0x24D;
        ((CStmlWndVt040_guess*)wnd_guess)->Vslot48_040_guess(1, 1);
    }
}

// Reads the whole file named by the path (a UTF-8 BOM is skipped), then link cell = {0, file, 0}. Mode 0 sets the
// text on this window; mode 1 opens a new 100x100-300x300 window under this one, style 0x24F, and runs its slot 48.
// FUNCTION: TITANIUM_EQMAIN 0x10066840
// FUNCTION: TITANIUM 0x005A9060
// Loads an STML text file and shows it in this window or a new popup according to mode.
void CStmlWnd040_guess::TextCallStart040_guess(const CXStr& file_guess, int mode_guess, bool zero_guess) {
    FILE* f = fopen(file_guess, "rb");
    if (f != 0) {
        fseek(f, 0, 2);
        int size = ftell(f);
        fseek(f, 0, 0);
        unsigned char bom[3];
        fread(bom, 1, 3, f);
        if (bom[0] == 0xEF && bom[1] == 0xBB && bom[2] == 0xBF) {
            size -= 3;
        } else {
            fseek(f, 0, 0);
        }
        char* buf = (char*)operator new(size + 1);
        CXStr text;
        size_t n = fread(buf, 1, size, f);
        if (n == size) {
            buf[size] = 0;
            text = buf;
        }
        operator delete(buf);
        fclose(f);
        StmlCellRef16_guess link;
        link.field_0C_guess = 0;
        link.field_00_guess = 0;
        link.text_08_guess = file_guess;
        if (mode_guess == 0) {
            SetSTMLText_guess(text, zero_guess == 0, &link);
        } else if (mode_guess == 1) {
            CStmlWnd040_guess* wnd = new CStmlWnd040_guess(this, 0, StmlRect040_guess(100, 100, 300, 300));
            wnd->SetSTMLText_guess(text, zero_guess == 0, &link);
            wnd->style_064_guess = 0x24F;
            ((CStmlWndVt040_guess*)wnd)->Vslot48_040_guess(1, 1);
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10066AA0
// FUNCTION: TITANIUM 0x005A92C0
// GENERATED: CStmlWnd040_guess::`scalar deleting destructor'

// Passes the text by address with the flags and a zero third argument to TextCallStart040_guess. The by-value text is
// destroyed by this function on return; the first two arguments are unused.
// FUNCTION: TITANIUM_EQMAIN 0x10067EC0
// FUNCTION: TITANIUM 0x005AA6E0
// Thin forwarder that loads the cell's text file into this window.
void CStmlWnd040_guess::PassText040_guess(StmlCellRef16_guess cell_guess) {
    TextCallStart040_guess(cell_guess.text_08_guess, cell_guess.field_0C_guess, 0);
}

// Clears the cells and the lines, lays the text out in the client rect (ParseSTML), then resets the scroll ranges
// and sends the owner message 14.
// FUNCTION: TITANIUM_EQMAIN 0x10069700
// FUNCTION: TITANIUM 0x005ABF20
// Clears and re-parses the window's STML content, resetting extents, scroll bars and owner state.
void CStmlWnd040_guess::ClearContent040_guess() {
    cells_144_guess.Clear_guess();
    lines_160_guess.ClearItems040_guess();
    StmlRect040_guess rect_guess = GetClientClipRect_guess();
    if (rect_guess.right_guess - rect_guess.left_guess > 1 && rect_guess.bottom_guess - rect_guess.top_guess > 1) {
        int flags_guess = style_064_guess & 0x10000;
        StmlExtent040_guess ext_guess = ParseSTML_guess(GetSTMLText_guess(), &slots_120_guess, rect_guess,
                                                           flags_guess);
        pad_140_guess = ext_guess.m0_guess;
        field_13C_guess = ext_guess.m1_guess;
    } else {
        pad_140_guess = 0;
        field_13C_guess = 0;
    }
    CalcVSB040_guess(field_13C_guess);
    CalcHSB040_guess(pad_140_guess);
    flag_170_guess = 0;
    if (owner_028_guess != 0) {
        owner_028_guess->Vsink32_guess(this, 14, 0);
    }
}

// Strips the first `lines` lines: each piece up to its "<br>" is appended to a local text and cut from the window
// text. The stripped text is parsed into a slot list; its count is erased from the front of the slots, and the
// rest of the slots and the height move up by the height they took.
// FUNCTION: TITANIUM_EQMAIN 0x10069810
// @early-stop: budget, diff ndiff=12, first-diff shape
// FUNCTION: TITANIUM 0x005AC030
// Removes the oldest STML text lines and shifts the remaining rows up to keep the view steady.
void CStmlWnd040_guess::StripFirstSTMLLines_guess(int lines_guess) {
    CXStr brTag_guess(SUITE_ARRAY(char, 0x0065E3EC, 0x100C1528));
    CXStr stripped_guess;
    for (int i_guess = lines_guess; i_guess > 0; i_guess--) {
        int pos_guess = 0;
        if (((StmlText040_guess*)&text_11C_guess)->Find_guess(brTag_guess, &pos_guess)) {
            pos_guess += 4;
            ((StmlText040_guess*)&stripped_guess)->Append_guess(
                ((StmlText040_guess*)&text_11C_guess)->Mid_guess(0, pos_guess));
            ((StmlText040_guess*)&text_11C_guess)->Delete_guess(0, pos_guess);
        }
    }
    if (stripped_guess.Ptr != 0 && stripped_guess.Ptr->length > 0) {
        StmlSlotArrayList_guess run_guess;
        ParseSTML_guess(stripped_guess, &run_guess, GetClientClipRect_guess(), style_064_guess & 0x10000);
        int y_guess = 0;
        for (int j_guess = 0; j_guess < run_guess.field_00_guess; j_guess++) {
            y_guess += slots_120_guess.At_guess(1).field_14_guess - slots_120_guess.At_guess(0).field_14_guess;
            slots_120_guess.EraseAt_guess(0);
        }
        for (int k_guess = 0; k_guess < slots_120_guess.field_00_guess; k_guess++) {
            slots_120_guess.At_guess(k_guess).field_14_guess -= y_guess;
            slots_120_guess.At_guess(k_guess).field_10_guess -= y_guess;
        }
        field_13C_guess -= y_guess;
    }
}

// Appends the text to the window text, lays the new part out below the old slots and returns the new extents.
// FUNCTION: TITANIUM_EQMAIN 0x10069A80
// @early-stop: budget, diff ndiff=18, first-diff shape
// FUNCTION: TITANIUM 0x005AC2A0
// Appends STML markup to the window's text display, scrolling and trimming old lines to fit.
StmlExtent040_guess CStmlWnd040_guess::AppendSTML(CXStr text_guess) {
    StmlExtent040_guess size_guess;
    StmlText040_guess* text_view_guess = (StmlText040_guess*)&text_guess;
    if (text_view_guess->GetEncoding_guess() != 1) {
        text_view_guess->Convert_guess(1);
    }
    ((StmlText040_guess*)&text_11C_guess)->AppendText_guess(text_guess);
    if (IsReallyVisible_guess()) {
        StmlSlotArrayList_guess slots_guess;
        StmlExtent040_guess parsed_guess =
            ParseSTML_guess(text_guess, &slots_guess, GetClientClipRect_guess(), style_064_guess & 0x10000);
        int offset_guess = field_13C_guess;
        for (int i = 0; i < slots_guess.field_00_guess; i++) {
            slots_guess.At_guess(i).field_14_guess += offset_guess;
            slots_guess.At_guess(i).field_10_guess += offset_guess;
            slots_120_guess.SetAt_guess(slots_120_guess.field_00_guess, slots_guess.At_guess(i));
        }
        field_13C_guess += parsed_guess.m1_guess;
        pad_140_guess = pad_140_guess > parsed_guess.m0_guess ? pad_140_guess : parsed_guess.m0_guess;
        if (pad_1C0_guess > 0 && slots_120_guess.field_00_guess > 0) {
            int height_guess = 0xc;
            if (slots_120_guess.At_guess(0).count_guess > 0) {
                height_guess = ((StmlRow040_guess*)&slots_120_guess.At_guess(0).At_guess(0))->font_guess->Height_guess();
                if (height_guess < 2) {
                    height_guess = 0xc;
                }
            } else {
                StmlSlotArray_guess copy_guess = slots_120_guess.At_guess(0);
            }
            int excess_guess = field_13C_guess - pad_1C0_guess * height_guess;
            if (excess_guess > 0) {
                int lines_guess = excess_guess / height_guess;
                if (lines_guess < 1) {
                    lines_guess = 1;
                }
                StripFirstSTMLLines_guess(lines_guess);
            }
        }
        CalcVSB040_guess(field_13C_guess);
        CalcHSB040_guess(pad_140_guess);
    }
    size_guess.m1_guess = field_13C_guess;
    size_guess.m0_guess = pad_140_guess;
    return size_guess;
}

// Dispatches the cell on its first int: kind 0 passes the text on, 3, 5, 6 and 8 call the four handlers. The cell
// is taken by value and destroyed on return.
// FUNCTION: TITANIUM_EQMAIN 0x10069D30
// FUNCTION: TITANIUM 0x005AC550
// Routes an STML link cell to its handler based on the cell's link type.
void CStmlWnd040_guess::Dispatch040_guess(StmlCellRef16_guess cell_guess) {
    switch (cell_guess.field_00_guess) {
    case 0:
        PassText040_guess(cell_guess);
        break;
    case 8:
        Launch040_guess(cell_guess);
        break;
    case 3:
        Hold040_guess(cell_guess);
        break;
    case 5:
        Pass5_040_guess(cell_guess, 0);
        break;
    case 6:
        Pass6_040_guess(cell_guess);
        break;
    }
}

// Clear entry point: the work is in ClearContent040_guess (0x10069700), reached by a tail jump.
// FUNCTION: TITANIUM_EQMAIN 0x10069E50
// FUNCTION: TITANIUM 0x005AC670
// Thunk that clears the window's STML display content.
void CStmlWnd040_guess::Clear_guess() {
    ClearContent040_guess();
}

// Refreshes the text from the source at +0x1BC (history entry, then the window text), then asks the window manager
// whether this window is active and clears the content when the flags say so. Always returns 0.
// FUNCTION: TITANIUM_EQMAIN 0x10069E60
// FUNCTION: TITANIUM 0x005AC680
// Refreshes the window from its live STML data source and applies pending clears when inactive.
int CStmlWnd040_guess::RefreshFromSource_guess() {
    if (source_1BC_guess != 0 && source_1BC_guess->flag_0C_guess == 0) {
        source_1BC_guess->Vslot01_guess();
        if (source_1BC_guess->flag_0C_guess != 0) {
            CXStr text_guess = source_1BC_guess->text_08_guess;
            ((StmlHistoryHost_guess*)this)->UpdateHistoryString(field_1B8_guess, text_guess);
            SetWindowTextA_guess(text_guess);
        }
    }
    bool active_guess;
    if (owner_028_guess != 0 && (style_064_guess & 0x100) != 0) {
        active_guess = g_pStml040Ui_guess->manager_guess->IsWindowActive2_guess(owner_028_guess);
    } else {
        active_guess = g_pStml040Ui_guess->manager_guess->IsWindowActive2_guess(this);
    }
    if (flag_171_guess != 0 && !active_guess) {
        flag_170_guess = 1;
        flag_171_guess = 0;
    }
    if (flag_170_guess != 0) {
        ClearContent040_guess();
    }
    return 0;
}

// Fires the pressed link (cell index at +0x178) when the release point is still on it: dispatches the cell, drops
// the capture and returns 1. Table lines recurse into each cell's slot list with the cell's rect.
// FUNCTION: TITANIUM_EQMAIN 0x10069F70
// @early-stop: budget, structural ndiff=202, first-diff shape
// FUNCTION: TITANIUM 0x005AC790
// Hit-tests the mouse against STML link rows and dispatches the clicked link.
int CStmlWnd040_guess::ProcessLinkUp040_guess(int x_guess, int y_guess, StmlSlotArrayList_guess* slots_guess,
    const StmlRect040_guess& clip_guess)
{
    const StmlPoint040_guess* pt_guess = (const StmlPoint040_guess*)x_guess;
    int top_guess = clip_guess.top_guess;
    int left_guess = clip_guess.left_guess;
    for (int i = 0; i < slots_guess->field_00_guess && field_178_guess != -1; i++) {
        StmlSlotArray_guess line_guess = slots_guess->At_guess(i);
        int bottom_guess = line_guess.field_10_guess - field_10C_guess + top_guess;
        if (line_guess.field_14_guess - field_10C_guess + top_guess <= pt_guess->y_guess &&
            bottom_guess >= pt_guess->y_guess) {
            for (int j = 0; j < line_guess.count_guess; j++) {
                if (field_178_guess == -1) {
                    break;
                }
                StmlLinkRow040_guess row_guess = *(StmlLinkRow040_guess*)&line_guess.At_guess(j);
                if (row_guess.line_20_guess != -1) {
                    StmlLinkLine040_guess* table_guess =
                        (StmlLinkLine040_guess*)&lines_160_guess.At_guess(row_guess.line_20_guess);
                    int y_pos_guess = line_guess.field_14_guess + top_guess;
                    StmlRect040_guess rect_guess(0, 0, 0, 0);
                    int x_start_guess = left_guess - field_114_guess;
                    for (int r = 0; r < table_guess->count_guess; r++) {
                        int x_pos_guess = x_start_guess;
                        for (int c = 0;
                             c < table_guess->chunks_guess[r >> table_guess->shift_guess][r & table_guess->mask_guess].count_guess;
                             c++) {
                            StmlLinkCellRow040_guess& cells_guess =
                                table_guess->chunks_guess[r >> table_guess->shift_guess][r & table_guess->mask_guess];
                            rect_guess = cells_guess.chunks_guess[c >> cells_guess.shift_guess][c & cells_guess.mask_guess].rect_guess;
                            rect_guess.left_guess += x_pos_guess;
                            rect_guess.top_guess += y_pos_guess;
                            rect_guess.right_guess += x_pos_guess;
                            rect_guess.bottom_guess += y_pos_guess;
                            StmlLinkCellRow040_guess& cells2_guess =
                                table_guess->chunks_guess[r >> table_guess->shift_guess][r & table_guess->mask_guess];
                            ProcessLinkUp040_guess(x_guess, y_guess,
                                &cells2_guess.chunks_guess[c >> cells2_guess.shift_guess][c & cells2_guess.mask_guess].slots_guess,
                                rect_guess);
                            if (field_178_guess == -1) {
                                return 0;
                            }
                            x_pos_guess = rect_guess.right_guess;
                        }
                        y_pos_guess = rect_guess.bottom_guess;
                    }
                } else if (row_guess.cell_18_guess == field_178_guess) {
                    row_guess.font_guess->Height_guess();
                    int h_guess = row_guess.image_1C_guess != 0 ? row_guess.image_1C_guess->height_28_guess
                                                                : row_guess.font_guess->Height_guess();
                    if (row_guess.left_0C_guess - field_114_guess + left_guess <= pt_guess->x_guess &&
                        pt_guess->x_guess < row_guess.right_10_guess - field_114_guess + left_guess &&
                        bottom_guess - h_guess <= pt_guess->y_guess && pt_guess->y_guess < bottom_guess) {
                        Stml040Rows16_guess* cells_guess = (Stml040Rows16_guess*)&cells_144_guess;
                        StmlCell_guess* cell_guess =
                            &cells_guess->rows_guess[row_guess.cell_18_guess >> cells_guess->shift_guess]
                                                    [row_guess.cell_18_guess & cells_guess->mask_guess];
                        Dispatch040_guess(*(StmlCellRef16_guess*)cell_guess);
                        StmlWndMgr040_guess* mgr_guess = g_pStml040Ui_guess->manager_guess;
                        int count_guess = --mgr_guess->count_6c_guess;
                        if (count_guess <= 0) {
                            mgr_guess->capture_48_guess = 0;
                        }
                        field_178_guess = -1;
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// Left button release: forwards the point to the sink at +0x28, runs the link hit, then drops the capture.
// FUNCTION: TITANIUM_EQMAIN 0x1006A470
// FUNCTION: TITANIUM 0x005ACC90
// Handles left-button release over the window, notifying the owner and activating a clicked STML link.
int CStmlWnd040_guess::HandleLButtonUp040_guess(int x_guess, int y_guess) {
    int result_guess = 0;
    if (owner_028_guess != 0) {
        owner_028_guess->Vsink14_guess(x_guess, y_guess);
    }
    int hit_guess = ProcessLinkUp040_guess(x_guess, y_guess, &slots_120_guess, GetClientClipRect_guess());
    if (hit_guess == 0 && flag_019_guess != 0) {
        result_guess = -100;
    }
    StmlWndMgr040_guess* mgr_guess = g_pStml040Ui_guess->manager_guess;
    if (mgr_guess->capture_48_guess == this) {
        int count_guess = --mgr_guess->count_6c_guess;
        if (count_guess <= 0) {
            mgr_guess->capture_48_guess = 0;
        }
        field_178_guess = -1;
    }
    return result_guess;
}

// One 0x28-byte cell of a table row: text at +0x00, ROWSPAN at +0x0C, COLSPAN at +0x10, WIDTH at +0x14,
// HEIGHT at +0x18, the owning cell's row/column at +0x1C/+0x20 and the colour at +0x24 (names unknown).
struct StmlTableCell040_guess {
    /*0x00*/ CXStr text_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int rowspan_0C_guess;
    /*0x10*/ int colspan_10_guess;
    /*0x14*/ int width_14_guess;
    /*0x18*/ int height_18_guess;
    /*0x1C*/ int ownerRow_1C_guess;
    /*0x20*/ int ownerCol_20_guess;
    /*0x24*/ unsigned int color_24_guess;
};

// One 0x28-byte table row: a segmented list of StmlTableCell040_guess records plus the row colour at +0x20 and
// the measured height at +0x24.
struct StmlTableRow040_guess {
    /*0x00*/ int count_00_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ StmlTableCell040_guess** cells_guess;
    /*0x14*/ int chunkCount_guess;
    /*0x18*/ unsigned char enabled_guess;
    /*0x19*/ unsigned char pad_19_guess[3];
    /*0x1C*/ int field_1C_guess;
    /*0x20*/ unsigned int color_20_guess;
    /*0x24*/ int height_24_guess;
};

// Temporary segmented list used as the slot-list argument of ParseSTML. Same header, plus four scratch ints.
struct StmlSlotListTemp040_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ StmlSlotArray_guess** items_guess;
    /*0x14*/ int itemCount_guess;
    /*0x18*/ unsigned char enabled_guess;
    /*0x19*/ int pad_19_guess;
    /*0x1C*/ int field_1C_guess;
    /*0x20*/ int field_20_guess;
    /*0x24*/ int field_24_guess;
    /*0x28*/ int field_28_guess;
};

// The row pointer at an index of the row table.
inline StmlTableRow040_guess* StmlTableRowAt040_guess(StmlRunBase040_guess& table_guess, int index_guess)
{
    return (StmlTableRow040_guess*)table_guess.chunks_guess[index_guess >> table_guess.shift_guess] +
           (table_guess.mask_guess & index_guess);
}

// The cell pointer at a column of a row.
inline StmlTableCell040_guess* StmlTableCellAt040_guess(StmlTableRow040_guess* row_guess, int index_guess)
{
    return &row_guess->cells_guess[index_guess >> row_guess->shift_guess][row_guess->mask_guess & index_guess];
}

// The int entry at an index of the width list.
inline int* StmlWidthAt040_guess(StmlRunBase040_guess& widths_guess, int index_guess)
{
    return &((int**)widths_guess.chunks_guess)[index_guess >> widths_guess.shift_guess]
                                                [widths_guess.mask_guess & index_guess];
}

// Parses a <TABLE> tag: the tag's attributes go into the table line, each <TR> adds a row and each <TD>/<TH>
// adds a cell with its spans, size, colour and text. Text and unknown tags are appended to the current cell;
// rows and columns are measured, then the finished line is appended to the window's line array.
// FUNCTION: TITANIUM_EQMAIN 0x10066AC0
// @early-stop: budget, structural ndiff=1670, first-diff frame
// FUNCTION: TITANIUM 0x005A92E0
// Parses an STML TABLE tag (rows, cells, row/col spans, sizes, colors) and adds the laid-out table as a run.
void CStmlWnd040_guess::ParseSTMLTable_guess(CXStr& text_guess, int& pos_guess, CXStr& tag_guess,
                                             StmlRun040_guess* run_guess)
{
    int row_guess = -1;
    int col_guess = -1;
    StmlRunBase040_guess table_guess;
    StmlRunBase040_guess widths_guess;
    int length_guess = StmlStrLength040_guess(text_guess);
    int maxColumns_guess = 0;
    bool done_guess = false;
    {
        StmlLine_guess line_guess;
        ((StmlTableCall040_guess*)this)->ParseTableAttributes((StmlText040_guess&)tag_guess,
                                                                   (StmlTableAttrs_guess*)&line_guess);
        ((StmlScanner_guess*)this)->NextChar_guess((int)&pos_guess, (int)&text_guess);
        while (pos_guess < length_guess) {
            if (done_guess) {
                break;
            }
            unsigned short c_guess = ((StmlScanner_guess*)this)->PeekChar_guess(pos_guess, (int)&text_guess);
            if (c_guess == '<') {
                CXStr tagText_guess;
                ((StmlScanner_guess*)this)->NextChar_guess((int)&pos_guess, (int)&text_guess);
                ((StmlTableCall040_guess*)this)->FastForward((StmlText040_guess&)text_guess,
                    (StmlText040_guess&)tagText_guess, &pos_guess, '>');
                CXStr tagName_guess;
                int tagPos_guess = 0;
                ((StmlTableCall040_guess*)this)->GetNextTagPiece((StmlText040_guess&)tagText_guess,
                    (StmlText040_guess&)tagName_guess, &tagPos_guess, StmlPredTag040_guess, 1);
                bool open_guess = true;
                if (tagName_guess.Ptr != 0 && tagName_guess.Ptr->length >= 1) {
                    char first_guess = tagName_guess.Ptr->encoding == 0
                        ? tagName_guess.Ptr->text[0]
                        : ((StmlText040_guess&)tagName_guess).GetChar_guess(0);
                    if (first_guess == '/') {
                        open_guess = false;
                    }
                }
                if (open_guess) {
                    if (((StmlText040_guess&)tagName_guess).Compare_guess("TR") != 0) {
                        row_guess++;
                        if (table_guess.count_guess <= row_guess) {
                            int grown_guess = table_guess.count_guess + 1;
                            ((StmlTableCall040_guess*)&table_guess)->GrowChunks(grown_guess);
                            if (table_guess.chunks_guess != 0) {
                                table_guess.count_guess = grown_guess;
                            }
                        }
                        if (row_guess >= 1 && row_guess < table_guess.count_guess) {
                            int prev_guess = StmlTableRowAt040_guess(table_guess, row_guess - 1)->count_00_guess;
                            if (maxColumns_guess <= prev_guess) {
                                int prevAddr_guess = ((StmlTableCall040_guess*)&table_guess)->Lookup(row_guess - 1);
                                maxColumns_guess = *(int*)prevAddr_guess;
                            }
                        }
                        col_guess = -1;
                        unsigned short cx_guess = ((StmlTableCall040_guess*)this)->SkipSpace(
                            (int)&tagText_guess, (int)&tagPos_guess);
                        while (tagPos_guess < StmlStrLength040_guess(tagText_guess)) {
                            while (_iswspace(cx_guess) == 0 && cx_guess != 0) {
                                StmlText040_guess name_guess;
                                StmlText040_guess value_guess;
                                cx_guess = ((StmlTableCall040_guess*)this)->GetNextTagPiece(
                                    (StmlText040_guess&)tagText_guess, name_guess, &tagPos_guess,
                                    StmlPredAttr040_guess, 1);
                                if (name_guess.Compare_guess("BGCOLOR") != 0) {
                                    int color_guess = (int)color_180_guess;
                                    cx_guess = ((StmlScannerCall_guess*)this)->ReadTagPiece_guess(
                                        (StmlText040_guess&)tagText_guess, value_guess, &tagPos_guess, 1);
                                    ((StmlScanner_guess*)this)->ParseColor_guess(value_guess, &color_guess);
                                    StmlTableRowAt040_guess(table_guess, row_guess)->color_20_guess =
                                        (unsigned int)color_guess;
                                }
                            }
                            tagPos_guess++;
                            cx_guess = ((StmlText040_guess&)tagText_guess).GetWChar_guess(tagPos_guess);
                        }
                    } else if (((StmlText040_guess&)tagName_guess).Compare_guess("TD") != 0 ||
                               ((StmlText040_guess&)tagName_guess).Compare_guess("TH") != 0) {
                        StmlTableRow040_guess* rowData_guess = StmlTableRowAt040_guess(table_guess, row_guess);
                        int newCount_guess = rowData_guess->count_00_guess + 1;
                        ((StmlTableCall040_guess*)rowData_guess)->GrowRow(newCount_guess);
                        if (rowData_guess->cells_guess != 0) {
                            rowData_guess->count_00_guess = newCount_guess;
                        }
                        col_guess++;
                        while (col_guess < rowData_guess->count_00_guess) {
                            StmlTableCell040_guess* scan_guess = StmlTableCellAt040_guess(rowData_guess, col_guess);
                            if (scan_guess->ownerRow_1C_guess == -1 || scan_guess->ownerCol_20_guess == -1) {
                                break;
                            }
                            col_guess++;
                        }
                        unsigned short cx_guess = ((StmlTableCall040_guess*)this)->SkipSpace(
                            (int)&tagText_guess, (int)&tagPos_guess);
                        while (tagPos_guess < StmlStrLength040_guess(tagText_guess)) {
                            while (_iswspace(cx_guess) == 0 && cx_guess != 0) {
                                StmlText040_guess name_guess;
                                StmlText040_guess value_guess;
                                cx_guess = ((StmlTableCall040_guess*)this)->GetNextTagPiece(
                                    (StmlText040_guess&)tagText_guess, name_guess, &tagPos_guess,
                                    StmlPredAttr040_guess, 1);
                                if (name_guess.Compare_guess("ROWSPAN") != 0) {
                                    cx_guess = ((StmlScannerCall_guess*)this)->ReadTagPiece_guess(
                                        (StmlText040_guess&)tagText_guess, value_guess, &tagPos_guess, 1);
                                    int span_guess = atoi((const char*)value_guess);
                                    StmlTableCell040_guess* cell_guess =
                                        StmlTableCellAt040_guess(rowData_guess, col_guess);
                                    cell_guess->rowspan_0C_guess = span_guess;
                                    int colspan_guess = cell_guess->colspan_10_guess;
                                    if (span_guess > 1) {
                                        int need_guess = row_guess + span_guess + 1;
                                        if (table_guess.count_guess < need_guess) {
                                            ((StmlTableCall040_guess*)&table_guess)->GrowChunks(need_guess);
                                            if (table_guess.chunks_guess != 0) {
                                                table_guess.count_guess = need_guess;
                                            }
                                        }
                                        for (int r_guess = row_guess + 1, left_guess = span_guess - 1;
                                             left_guess > 0; r_guess++, left_guess--) {
                                            StmlTableRow040_guess* spanRow_guess =
                                                StmlTableRowAt040_guess(table_guess, r_guess);
                                            int needCols_guess = colspan_guess + col_guess + 1;
                                            if (spanRow_guess->count_00_guess < needCols_guess) {
                                                ((StmlTableCall040_guess*)spanRow_guess)->GrowRow(needCols_guess);
                                                if (spanRow_guess->cells_guess != 0) {
                                                    spanRow_guess->count_00_guess = needCols_guess;
                                                }
                                            }
                                            for (int k_guess = col_guess; k_guess < col_guess + colspan_guess;
                                                 k_guess++) {
                                                StmlTableCell040_guess* spanned_guess =
                                                    StmlTableCellAt040_guess(spanRow_guess, k_guess);
                                                spanned_guess->ownerRow_1C_guess = row_guess;
                                                spanned_guess->ownerCol_20_guess = col_guess;
                                            }
                                        }
                                    }
                                } else if (name_guess.Compare_guess("COLSPAN") != 0) {
                                    cx_guess = ((StmlScannerCall_guess*)this)->ReadTagPiece_guess(
                                        (StmlText040_guess&)tagText_guess, value_guess, &tagPos_guess, 1);
                                    int span_guess = atoi((const char*)value_guess);
                                    StmlTableCell040_guess* cell_guess =
                                        StmlTableCellAt040_guess(rowData_guess, col_guess);
                                    cell_guess->colspan_10_guess = span_guess;
                                    int rowspan_guess = cell_guess->rowspan_0C_guess;
                                    if (span_guess > 1) {
                                        int need_guess = row_guess + rowspan_guess + 1;
                                        if (table_guess.count_guess < need_guess) {
                                            ((StmlTableCall040_guess*)&table_guess)->GrowChunks(need_guess);
                                            if (table_guess.chunks_guess != 0) {
                                                table_guess.count_guess = need_guess;
                                            }
                                        }
                                        for (int r_guess = row_guess, left_guess = rowspan_guess;
                                             left_guess > 0; r_guess++, left_guess--) {
                                            StmlTableRow040_guess* spanRow_guess =
                                                StmlTableRowAt040_guess(table_guess, r_guess);
                                            int needCols_guess = span_guess + col_guess + 1;
                                            if (spanRow_guess->count_00_guess < needCols_guess) {
                                                ((StmlTableCall040_guess*)spanRow_guess)->GrowRow(needCols_guess);
                                                if (spanRow_guess->cells_guess != 0) {
                                                    spanRow_guess->count_00_guess = needCols_guess;
                                                }
                                            }
                                            for (int k_guess = col_guess + 1;
                                                 k_guess < col_guess + span_guess; k_guess++) {
                                                StmlTableCell040_guess* spanned_guess =
                                                    StmlTableCellAt040_guess(spanRow_guess, k_guess);
                                                spanned_guess->ownerRow_1C_guess = row_guess;
                                                spanned_guess->ownerCol_20_guess = col_guess;
                                            }
                                        }
                                    }
                                } else if (name_guess.Compare_guess("WIDTH") != 0) {
                                    cx_guess = ((StmlScannerCall_guess*)this)->ReadTagPiece_guess(
                                        (StmlText040_guess&)tagText_guess, value_guess, &tagPos_guess, 1);
                                    StmlTableCellAt040_guess(rowData_guess, col_guess)->width_14_guess =
                                        atoi((const char*)value_guess);
                                } else if (name_guess.Compare_guess("HEIGHT") != 0) {
                                    cx_guess = ((StmlScannerCall_guess*)this)->ReadTagPiece_guess(
                                        (StmlText040_guess&)tagText_guess, value_guess, &tagPos_guess, 1);
                                    StmlTableCellAt040_guess(rowData_guess, col_guess)->height_18_guess =
                                        atoi((const char*)value_guess);
                                } else if (name_guess.Compare_guess("BGCOLOR") != 0) {
                                    int color_guess = (int)color_180_guess;
                                    cx_guess = ((StmlScannerCall_guess*)this)->ReadTagPiece_guess(
                                        (StmlText040_guess&)tagText_guess, value_guess, &tagPos_guess, 1);
                                    ((StmlScanner_guess*)this)->ParseColor_guess(value_guess, &color_guess);
                                    StmlTableCellAt040_guess(rowData_guess, col_guess)->color_24_guess =
                                        (unsigned int)color_guess;
                                }
                            }
                            tagPos_guess++;
                            cx_guess = ((StmlText040_guess&)tagText_guess).GetWChar_guess(tagPos_guess);
                        }
                    } else if (((StmlText040_guess&)tagName_guess).Compare_guess("COLGROUP") != 0 ||
                               ((StmlText040_guess&)tagName_guess).Compare_guess("COL") != 0 ||
                               ((StmlText040_guess&)tagName_guess).Compare_guess("TBODY") != 0 ||
                               ((StmlText040_guess&)tagName_guess).Compare_guess("THEAD") != 0 ||
                               ((StmlText040_guess&)tagName_guess).Compare_guess("TFOOT") != 0 ||
                               ((StmlText040_guess&)tagName_guess).Compare_guess("CAPTION") != 0) {
                    } else if (row_guess >= 0 && col_guess >= 0 && row_guess < table_guess.count_guess) {
                        int lookupRow_guess = ((StmlTableCall040_guess*)&table_guess)->Lookup(row_guess);
                        if (col_guess < ((StmlTableRow040_guess*)lookupRow_guess)->count_00_guess) {
                            int appendRow_guess = ((StmlTableCall040_guess*)&table_guess)->Lookup(row_guess);
                            int appendCell_guess =
                                ((StmlTableCall040_guess*)appendRow_guess)->Lookup(col_guess);
                            ((StmlText040_guess*)appendCell_guess)->AppendCharacter_guess('<');
                            appendRow_guess = ((StmlTableCall040_guess*)&table_guess)->Lookup(row_guess);
                            appendCell_guess = ((StmlTableCall040_guess*)appendRow_guess)->Lookup(col_guess);
                            ((StmlText040_guess*)appendCell_guess)->AppendText_guess(
                                (const CXStr&)tagText_guess);
                            appendRow_guess = ((StmlTableCall040_guess*)&table_guess)->Lookup(row_guess);
                            appendCell_guess = ((StmlTableCall040_guess*)appendRow_guess)->Lookup(col_guess);
                            ((StmlText040_guess*)appendCell_guess)->AppendCharacter_guess('>');
                        }
                    }
                } else {
                    if (((StmlText040_guess&)tagName_guess).Compare_guess("/TABLE") != 0) {
                        pos_guess--;
                        done_guess = true;
                    } else if (((StmlText040_guess&)tagName_guess).Compare_guess("/TH") != 0 ||
                               ((StmlText040_guess&)tagName_guess).Compare_guess("/TD") != 0 ||
                               ((StmlText040_guess&)tagName_guess).Compare_guess("/COLGROUP") != 0 ||
                               ((StmlText040_guess&)tagName_guess).Compare_guess("/TBODY") != 0 ||
                               ((StmlText040_guess&)tagName_guess).Compare_guess("/THEAD") != 0 ||
                               ((StmlText040_guess&)tagName_guess).Compare_guess("/TFOOT") != 0 ||
                               ((StmlText040_guess&)tagName_guess).Compare_guess("/CAPTION") != 0) {
                    } else if (row_guess >= 0 && col_guess >= 0 && row_guess < table_guess.count_guess) {
                        int lookupRow_guess = ((StmlTableCall040_guess*)&table_guess)->Lookup(row_guess);
                        if (col_guess < ((StmlTableRow040_guess*)lookupRow_guess)->count_00_guess) {
                            int appendRow_guess = ((StmlTableCall040_guess*)&table_guess)->Lookup(row_guess);
                            int appendCell_guess =
                                ((StmlTableCall040_guess*)appendRow_guess)->Lookup(col_guess);
                            ((StmlText040_guess*)appendCell_guess)->AppendCharacter_guess('<');
                            appendRow_guess = ((StmlTableCall040_guess*)&table_guess)->Lookup(row_guess);
                            appendCell_guess = ((StmlTableCall040_guess*)appendRow_guess)->Lookup(col_guess);
                            ((StmlText040_guess*)appendCell_guess)->AppendText_guess(
                                (const CXStr&)tagText_guess);
                            appendRow_guess = ((StmlTableCall040_guess*)&table_guess)->Lookup(row_guess);
                            appendCell_guess = ((StmlTableCall040_guess*)appendRow_guess)->Lookup(col_guess);
                            ((StmlText040_guess*)appendCell_guess)->AppendCharacter_guess('>');
                        }
                    }
                }
            } else if (row_guess >= 0 && col_guess >= 0 && row_guess < table_guess.count_guess) {
                StmlTableRow040_guess* rowData_guess = StmlTableRowAt040_guess(table_guess, row_guess);
                if (col_guess < rowData_guess->count_00_guess) {
                    ((StmlText040_guess*)&StmlTableCellAt040_guess(rowData_guess, col_guess)->text_00_guess)
                        ->AppendChar_guess(c_guess);
                }
            }
            int oldPos_guess = pos_guess;
            pos_guess = oldPos_guess + 1;
        }

        int totalColumns_guess = StmlTableRowAt040_guess(table_guess, row_guess)->count_00_guess;
        if (totalColumns_guess < maxColumns_guess) {
            totalColumns_guess = maxColumns_guess;
        }
        if (totalColumns_guess > 0) {
            int widthIndex_guess = widths_guess.count_guess;
            for (int i_guess = 0; i_guess < totalColumns_guess; i_guess++) {
                if (widthIndex_guess >= 0) {
                    widths_guess.EnsureInts_guess(widthIndex_guess + 1);
                    if (widths_guess.enabled_guess != 0) {
                        *StmlWidthAt040_guess(widths_guess, widthIndex_guess) = -1;
                        widthIndex_guess++;
                        widths_guess.count_guess = widthIndex_guess;
                    }
                }
            }
        }

        StmlSlotListTemp040_guess temp_guess;
        for (int r_guess = 0; r_guess < table_guess.count_guess; r_guess++) {
            ((StmlTableCall040_guess*)&line_guess)->AssureCells(r_guess + 1);
            if (((StmlCellRows_guess*)&line_guess)->chunks_guess != 0) {
                ((StmlCellRows_guess*)&line_guess)->count_00_guess = r_guess + 1;
            }
            StmlTableRow040_guess* rowData_guess = StmlTableRowAt040_guess(table_guess, r_guess);
            for (int c_guess = 0; c_guess < rowData_guess->count_00_guess; c_guess++) {
                temp_guess.count_guess = 0;
                temp_guess.chunkSize_guess = 32;
                temp_guess.mask_guess = 31;
                temp_guess.shift_guess = 5;
                temp_guess.items_guess = 0;
                temp_guess.itemCount_guess = 0;
                temp_guess.enabled_guess = 1;
                temp_guess.field_1C_guess = 0;
                temp_guess.field_20_guess = 0;
                temp_guess.field_24_guess = 0;
                temp_guess.field_28_guess = 0;
                StmlExtent040_guess extent_guess =
                    ParseSTML_guess(StmlTableCellAt040_guess(rowData_guess, c_guess)->text_00_guess,
                                       (StmlSlotArrayList_guess*)&temp_guess, StmlRect040_guess(0, 0, 0, 0),
                                       0x10000);
                int newHeight_guess = rowData_guess->height_24_guess;
                if (newHeight_guess <= extent_guess.m1_guess + 2) {
                    newHeight_guess = extent_guess.m1_guess + 2;
                }
                rowData_guess->height_24_guess = newHeight_guess;
                int* width_guess = StmlWidthAt040_guess(widths_guess, c_guess);
                int newWidth_guess = *width_guess;
                if (newWidth_guess <= extent_guess.m0_guess + 8) {
                    newWidth_guess = extent_guess.m0_guess + 8;
                }
                *width_guess = newWidth_guess;
                ((StmlTableCall040_guess*)&temp_guess)->ClearSlotList();
            }
        }

        int totalHeight_guess = 0;
        int maxWidth_guess = 0;
        for (int r_guess = 0; r_guess < table_guess.count_guess; r_guess++) {
            int rowWidth_guess = 0;
            ((StmlTableCall040_guess*)&line_guess)->AssureCells(r_guess + 1);
            if (((StmlCellRows_guess*)&line_guess)->chunks_guess != 0) {
                ((StmlCellRows_guess*)&line_guess)->count_00_guess = r_guess + 1;
            }
            StmlTableRow040_guess* rowData_guess = StmlTableRowAt040_guess(table_guess, r_guess);
            for (int c_guess = 0; c_guess < rowData_guess->count_00_guess; c_guess++) {
                temp_guess.count_guess = 0;
                temp_guess.chunkSize_guess = 32;
                temp_guess.mask_guess = 31;
                temp_guess.shift_guess = 5;
                temp_guess.items_guess = 0;
                temp_guess.itemCount_guess = 0;
                temp_guess.enabled_guess = 1;
                temp_guess.field_1C_guess = 0;
                temp_guess.field_20_guess = 0;
                temp_guess.field_24_guess = 0;
                temp_guess.field_28_guess = 0;
                ParseSTML_guess(StmlTableCellAt040_guess(rowData_guess, c_guess)->text_00_guess,
                                   (StmlSlotArrayList_guess*)&temp_guess,
                                   StmlRect040_guess(0, 0, *StmlWidthAt040_guess(widths_guess, c_guess),
                                                     rowData_guess->height_24_guess),
                                   0);
                StmlRect040_guess cellRect_guess(0, 0, *StmlWidthAt040_guess(widths_guess, c_guess),
                                                 rowData_guess->height_24_guess);
                StmlCellArray_guess* lineCell_guess =
                    &((StmlCellRows_guess*)&line_guess)->chunks_guess[r_guess >>
                        ((StmlCellRows_guess*)&line_guess)->shift_guess]
                        [r_guess & ((StmlCellRows_guess*)&line_guess)->mask_guess];
                int cellIndex_guess = lineCell_guess->count_guess;
                if (cellIndex_guess >= 0) {
                    ((StmlTableCall040_guess*)lineCell_guess)->GrowCellList(cellIndex_guess + 1);
                    if (lineCell_guess->enabled_guess != 0) {
                        lineCell_guess->count_guess = cellIndex_guess + 1;
                        StmlLinkCell040_guess* cell2C_guess =
                            (StmlLinkCell040_guess*)lineCell_guess->chunks_guess[cellIndex_guess >>
                                lineCell_guess->shift_guess] + (lineCell_guess->mask_guess & cellIndex_guess);
                        ((StmlTableCall040_guess*)&cell2C_guess->slots_guess)->CopySlotList(
                            *(StmlSlotArrayList_guess*)&temp_guess);
                        cell2C_guess->rect_guess = cellRect_guess;
                    }
                }
                rowWidth_guess += *StmlWidthAt040_guess(widths_guess, c_guess);
                ((StmlTableCall040_guess*)&temp_guess)->ClearSlotList();
            }
            totalHeight_guess += rowData_guess->height_24_guess;
            if (maxWidth_guess <= rowWidth_guess) {
                maxWidth_guess = rowWidth_guess;
            }
        }

        int lineIndex_guess = lines_160_guess.count_guess;
        run_guess->field_34_guess = lineIndex_guess;
        if (lineIndex_guess >= 0) {
            lines_160_guess.Grow_guess(lineIndex_guess + 1);
            if (lines_160_guess.items_guess != 0) {
                StmlLine_guess* dst_guess = &lines_160_guess.items_guess[lineIndex_guess];
                lines_160_guess.count_guess = lineIndex_guess + 1;
                ((StmlTableCall040_guess*)dst_guess)->CopyLineCells(*(StmlCellRows_guess*)&line_guess);
                dst_guess->text_1C_guess = line_guess.text_1C_guess;
                dst_guess->field_20_guess = line_guess.field_20_guess;
                dst_guess->field_24_guess = line_guess.field_24_guess;
                dst_guess->field_28_guess = line_guess.field_28_guess;
                dst_guess->field_2C_guess = line_guess.field_2C_guess;
                dst_guess->field_30_guess = line_guess.field_30_guess;
                dst_guess->field_34_guess = line_guess.field_34_guess;
                dst_guess->text_38_guess = line_guess.text_38_guess;
            }
        }
        run_guess->field_04_guess += (unsigned int)maxWidth_guess;
        int newRunHeight_guess = run_guess->field_00_guess;
        if (newRunHeight_guess <= totalHeight_guess) {
            newRunHeight_guess = totalHeight_guess;
        }
        run_guess->field_00_guess = newRunHeight_guess;
        ((StmlTableCall040_guess*)this)->AddHost((StmlSlotHost040_guess*)run_guess);
        ((StmlTableCall040_guess*)this)->AppendSlot(run_guess, &slots_120_guess);
        ((StmlScanner_guess*)this)->SetupRun_guess(run_guess);
        ((StmlTableCall040_guess*)this)->ResetHost((StmlHost_guess*)run_guess, pos_guess);
    }
    for (int i_guess = 0; i_guess < widths_guess.chunkCount_guess; i_guess++) {
        operator delete(widths_guess.chunks_guess[i_guess]);
    }
    operator delete(widths_guess.chunks_guess);
    widths_guess.chunks_guess = 0;
    widths_guess.chunkCount_guess = 0;
    widths_guess.count_guess = 0;
    ((StmlSlotTable040_guess*)&table_guess)->~StmlSlotTable040_guess();
}

// Declaration-only spellings of the STML helpers that this file also defines, so the calls stay out of line as
// in the original object.
struct StmlScanCall040_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10062C30 StmlScanCall040_guess::NextCharScan_guess
    // EXTERNAL: TITANIUM 0x005A5110 StmlScanCall040_guess::NextCharScan_guess
    unsigned int NextCharScan_guess(int* pos_guess, CXStr* text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10063110 StmlScanCall040_guess::SkipSpaceScan_guess
    // EXTERNAL: TITANIUM 0x005A55F0 StmlScanCall040_guess::SkipSpaceScan_guess
    unsigned int SkipSpaceScan_guess(int first_guess, int second_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10063190 StmlScanCall040_guess::GetNextTagPieceScan_guess
    // EXTERNAL: TITANIUM 0x005A5670 StmlScanCall040_guess::GetNextTagPieceScan_guess
    unsigned int GetNextTagPieceScan_guess(StmlText040_guess& text_guess, StmlText040_guess& out_guess, int* pos_guess,
                                   char (*pred_guess)(unsigned short), char skip_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10063230 StmlScanCall040_guess::ReadTagPieceScan_guess
    // EXTERNAL: TITANIUM 0x005A5710 StmlScanCall040_guess::ReadTagPieceScan_guess
    unsigned int ReadTagPieceScan_guess(StmlText040_guess& text_guess, StmlText040_guess& out_guess, int* pos_guess,
                                char skip_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10063270 StmlScanCall040_guess::FastForwardScan_guess
    // EXTERNAL: TITANIUM 0x005A5750 StmlScanCall040_guess::FastForwardScan_guess
    void FastForwardScan_guess(StmlText040_guess& text_guess, StmlText040_guess& out_guess, int* pos_guess,
                               char end_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100632F0 StmlScanCall040_guess::ParseHeadScan_guess
    // EXTERNAL: TITANIUM 0x005A57D0 StmlScanCall040_guess::ParseHeadScan_guess
    void ParseHeadScan_guess(StmlText040_guess& text_guess);
};

// Plain-layout run used by ParseSTML: the slot array is a word block with no constructor.
struct StmlSlotArrayBuild040_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ StmlSlot_guess* items_guess;
    /*0x08*/ int capacity_guess;
    /*0x0C*/ unsigned char flag_0C_guess;
    /*0x0D*/ unsigned char pad_0D_guess;
    /*0x0E*/ unsigned char pad_0E_guess;
    /*0x0F*/ unsigned char pad_0F_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ int field_14_guess;
    /*0x18*/ int field_18_guess;
};
struct StmlParseRun040_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ unsigned int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int field_0C_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ int field_14_guess;
    /*0x18*/ int field_18_guess;
    /*0x1C*/ int field_1C_guess;
    /*0x20*/ int field_20_guess;
    /*0x24*/ int field_24_guess;
    /*0x28*/ int field_28_guess;
    /*0x2C*/ int field_2C_guess;
    /*0x30*/ int field_30_guess;
    /*0x34*/ int field_34_guess;
    /*0x38*/ int field_38_guess;
    /*0x3C*/ StmlSlotArrayBuild040_guess slot_guess;
    /*0x58*/ unsigned int field_58_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10064330 StmlParseRun040_guess::~StmlParseRun040_guess
    // EXTERNAL: TITANIUM 0x005A6810 StmlParseRun040_guess::~StmlParseRun040_guess
    ~StmlParseRun040_guess();
};

// The run helpers, all called with the window in ECX (unused) and the run on the stack.
struct StmlRunCall040_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10062480 StmlRunCall040_guess::InitLinkRun_guess
    // EXTERNAL: TITANIUM 0x005A4930 StmlRunCall040_guess::InitLinkRun_guess
    void InitLinkRun_guess(StmlRun040_guess* run_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10062BA0 StmlRunCall040_guess::LoadRunRun_guess
    // EXTERNAL: TITANIUM 0x005A5080 StmlRunCall040_guess::LoadRunRun_guess
    void LoadRunRun_guess(StmlRun040_guess* run_guess, StmlPairNode_guess** style_guess, int value_guess,
                 StmlIntNode_guess** cells_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100630B0 StmlRunCall040_guess::ResetHostRun_guess
    // EXTERNAL: TITANIUM 0x005A5590 StmlRunCall040_guess::ResetHostRun_guess
    void ResetHostRun_guess(StmlHost_guess* host_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10063B80 StmlRunCall040_guess::AddHostRun_guess
    // EXTERNAL: TITANIUM 0x005A6060 StmlRunCall040_guess::AddHostRun_guess
    void AddHostRun_guess(StmlSlotHost040_guess* host_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10062450 StmlRunCall040_guess::InitSpan_guess
    // EXTERNAL: TITANIUM 0x005A4900 StmlRunCall040_guess::InitSpan_guess
    void InitSpan_guess(StmlRun040_guess* run_guess, const StmlRect040_guess* rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100624A0 StmlRunCall040_guess::GetWChar_guess
    // EXTERNAL: TITANIUM 0x005A4950 StmlRunCall040_guess::GetWChar_guess
    unsigned int GetWChar_guess(int index_guess, CXStr* text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10064EF0 StmlRunCall040_guess::ClearPaged_guess
    // EXTERNAL: TITANIUM 0x005A76A0 StmlRunCall040_guess::ClearPaged_guess
    void ClearPaged_guess(StmlSlotArrayList_guess* list_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10065AF0 StmlRunCall040_guess::AppendSlot_guess
    // EXTERNAL: TITANIUM 0x005A82A0 StmlRunCall040_guess::AppendSlot_guess
    void AppendSlot_guess(StmlRun040_guess* run_guess, StmlSlotArrayList_guess* list_guess);
};

// Push helpers: ECX is the head field (the style stack or the cell stack).
struct StmlListCall040_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10062C50 StmlListCall040_guess::PushPairList_guess
    // EXTERNAL: TITANIUM 0x005A5130 StmlListCall040_guess::PushPairList_guess
    void PushPairList_guess(const StmlPair_guess& value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10062C90 StmlListCall040_guess::PushIntList_guess
    // EXTERNAL: TITANIUM 0x005A5190 StmlListCall040_guess::PushIntList_guess
    void PushIntList_guess(const int& value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10062830 StmlListCall040_guess::PopList_guess
    // EXTERNAL: TITANIUM 0x005A4CF0 StmlListCall040_guess::PopList_guess
    void* PopList_guess();
};

// The checked cell-table store: ECX is the cell table.
struct StmlSetAtCall040_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10063AF0 StmlSetAtCall040_guess::SetAtCell_guess
    // EXTERNAL: TITANIUM 0x005A5FD0 StmlSetAtCall040_guess::SetAtCell_guess
    void SetAtCell_guess(int index_guess, const StmlCellRec16_guess& value_guess);
};

// A CXStr whose destructor is the out-of-line one at 0x10019380.
struct StmlStrOut040_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 StmlStrOut040_guess::~StmlStrOut040_guess
    // EXTERNAL: TITANIUM 0x0044830F StmlStrOut040_guess::~StmlStrOut040_guess
    ~StmlStrOut040_guess();
};

// Left (0x10001040) seen from the tag path, whose temporary dies through the out-of-line destructor.
struct StmlTextLeft040_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10001040 StmlTextLeft040_guess::LeftOut_guess
    // EXTERNAL: TITANIUM 0x0050176F StmlTextLeft040_guess::LeftOut_guess
    StmlStrOut040_guess LeftOut_guess(int count_guess);
};

// The 16-byte cell a <A ...> builds: type at +0x00, text at +0x08, link target at +0x0C.
struct StmlCellBuild040_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int text_08_guess;
    /*0x0C*/ int field_0C_guess;
};
struct StmlCellCall040_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10061A60 StmlCellCall040_guess::ConstructCell_guess
    // EXTERNAL: TITANIUM 0x005A3F50 StmlCellCall040_guess::ConstructCell_guess
    void ConstructCell_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003BE0 StmlCellCall040_guess::DestroyCell_guess
    // EXTERNAL: TITANIUM 0x00597C40 StmlCellCall040_guess::DestroyCell_guess
    void DestroyCell_guess();
};

// Whether a word may break at this character.
// EXTERNAL: TITANIUM_EQMAIN 0x10062740 StmlCanBreak040_guess
// EXTERNAL: TITANIUM 0x005A4BF0 StmlCanBreak040_guess
bool __cdecl StmlCanBreak040_guess(unsigned int c_guess);

// The font and name managers reached through the two UI globals.
struct StmlFontMgr040_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10003D10 StmlFontMgr040_guess::GetFont_guess
    // EXTERNAL: TITANIUM 0x0043A6E4 StmlFontMgr040_guess::GetFont_guess
    void* GetFont_guess(int index_guess);
};
struct StmlNameMgr040_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10059010 StmlNameMgr040_guess::FindName_guess
    // EXTERNAL: TITANIUM 0x005B37E0 StmlNameMgr040_guess::FindName_guess
    void* FindName_guess(const CXStr* key_guess);
};

// The window's 0x18-byte background object, reached from the pointer at +0xC8 (the vtable word precedes it).
struct StmlDialogObj040_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int field_0C_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ int field_14_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100035D0 StmlDialogObj040_guess::CopyFrom_guess
    // EXTERNAL: TITANIUM 0x00435A54 StmlDialogObj040_guess::CopyFrom_guess
    StmlDialogObj040_guess* CopyFrom_guess(const void* source_guess);
};
struct StmlDialogHost040_guess {
    /*0x00*/ int vptr_guess;
    /*0x04*/ StmlDialogObj040_guess object_guess;
};

#define g_pStml040FontMgr_guess SUITE_GLOBAL(StmlFontMgr040_guess*, 0x0099D3EC, 0x102E286C)
#define g_pStml040NameMgr_guess SUITE_GLOBAL(StmlNameMgr040_guess*, 0x0099D3F4, 0x102E2874)

// Lays out one STML document: walks the text, builds the run rows of every line from the STML tags, appends each
// finished line's slot array to `slots_guess`, and returns the widest pen and the total height.
#define runText_guess (*(CXStr*)&run_guess.field_28_guess)
// FUNCTION: TITANIUM_EQMAIN 0x10067F20
// @early-stop: budget, structural ndiff=1984, first-diff frame
// FUNCTION: TITANIUM 0x005AA740
// Parses STML markup into word-wrapped, styled text lines and link cells for an STML window.
StmlExtent040_guess CStmlWnd040_guess::ParseSTML_guess(CXStr text_guess, StmlSlotArrayList_guess* slots_guess,
    const StmlRect040_guess& rect_guess, int flags_guess)
{
    if (rect_guess.right_guess - rect_guess.left_guess < 4 && (flags_guess & 0x10000) == 0) {
        StmlExtent040_guess empty_guess;
        empty_guess.m0_guess = 0;
        empty_guess.m1_guess = 0;
        return empty_guess;
    }

    StmlParseRun040_guess run_guess;
    runText_guess.Ptr = 0;
    run_guess.slot_guess.items_guess = 0;
    run_guess.slot_guess.count_guess = 0;
    run_guess.slot_guess.capacity_guess = 0;
    run_guess.slot_guess.flag_0C_guess = 1;
    ((StmlRunCall040_guess*)this)->InitSpan_guess((StmlRun040_guess*)&run_guess, &rect_guess);
    int length_guess = text_guess.Ptr != 0 ? text_guess.Ptr->length : 0;

    StmlPairList_guess style_guess;
    StmlIntList_guess cells_guess;
    style_guess.head_00 = 0;
    cells_guess.head_00 = 0;
    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
    ((StmlRunCall040_guess*)this)->ResetHostRun_guess((StmlHost_guess*)&run_guess, 0);

    unsigned char wrap_guess = (unsigned char)(((unsigned int)flags_guess >> 16) & 1);
    int last_guess = -1;
    bool brk_guess = false;
    ((StmlRunCall040_guess*)this)->ClearPaged_guess(slots_guess);

    int cursor_guess = 0;
    unsigned int c_guess = ((StmlRunCall040_guess*)this)->GetWChar_guess(0, &text_guess);

    while (cursor_guess < length_guess) {
        int start_guess = cursor_guess;
        if (_iswspace(c_guess) != 0) {
            if ((last_guess != start_guess - 1 || !brk_guess) &&
                (run_guess.slot_guess.count_guess != 0 ||
                 (runText_guess.Ptr != 0 && runText_guess.Ptr->length != 0))) {
                int w_guess = ((StmlFont040_guess*)run_guess.field_14_guess)->CharWidth_guess(0x20);
                run_guess.field_04_guess += w_guess;
                if (run_guess.field_04_guess < (unsigned int)run_guess.field_10_guess || wrap_guess != 0) {
                    StmlFont040_guess* font_guess = (StmlFont040_guess*)run_guess.field_14_guess;
                    if (run_guess.field_00_guess <= font_guess->Height_guess()) {
                        run_guess.field_00_guess = font_guess->Height_guess();
                    }
                    runText_guess += " ";
                } else {
                    run_guess.field_04_guess -=
                        ((StmlFont040_guess*)run_guess.field_14_guess)->CharWidth_guess(0x20);
                    ((StmlRunCall040_guess*)this)->AddHostRun_guess((StmlSlotHost040_guess*)&run_guess);
                    if (run_guess.slot_guess.field_18_guess < start_guess) {
                        ((StmlRunCall040_guess*)this)->AppendSlot_guess((StmlRun040_guess*)&run_guess, slots_guess);
                        ((StmlRunCall040_guess*)this)->InitLinkRun_guess((StmlRun040_guess*)&run_guess);
                        ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                        ((StmlRunCall040_guess*)this)->ResetHostRun_guess((StmlHost_guess*)&run_guess, start_guess);
                        brk_guess = true;
                        last_guess = start_guess;
                    } else {
                        break;
                    }
                }
            }
            brk_guess = true;
            last_guess = start_guess;
        } else if ((unsigned short)c_guess == 0x3c) {
            if (runText_guess.Ptr != 0 && runText_guess.Ptr->length != 0) {
                ((StmlRunCall040_guess*)this)->AddHostRun_guess((StmlSlotHost040_guess*)&run_guess);
            }
            CXStr tagRaw_guess;
            tagRaw_guess.Ptr = 0;
            ((StmlScanCall040_guess*)this)->NextCharScan_guess(&cursor_guess, &text_guess);
            ((StmlScanCall040_guess*)this)->FastForwardScan_guess(*(StmlText040_guess*)&text_guess,
                *(StmlText040_guess*)&tagRaw_guess, &cursor_guess, 0x3e);
            CXStr tagName_guess;
            tagName_guess.Ptr = 0;
            int pos_guess = 0;
            ((StmlScanCall040_guess*)this)->GetNextTagPieceScan_guess(*(StmlText040_guess*)&tagRaw_guess,
                *(StmlText040_guess*)&tagName_guess, &pos_guess, StmlPredTag040_guess, 1);

            if (tagName_guess.Ptr != 0 && tagName_guess.Ptr->length >= 1 &&
                (tagName_guess.Ptr->encoding == 0
                     ? tagName_guess.Ptr->text[0]
                     : ((StmlText040_guess*)&tagName_guess)->GetChar_guess(0)) == '/') {
                if (((StmlText040_guess*)&tagName_guess)->Compare_guess("/C") != 0 ||
                        ((StmlText040_guess*)&tagName_guess)->Compare_guess("/FONT") != 0) {
                    if (style_guess.head_00 != 0) {
                        ((StmlListCall040_guess*)&style_guess.head_00)->PopList_guess();
                    }
                }
                if (((StmlText040_guess*)&tagName_guess)->Compare_guess("/F") != 0) {
                    if (style_guess.head_00 != 0) {
                        ((StmlListCall040_guess*)&style_guess.head_00)->PopList_guess();
                    }
                } else if (((StmlText040_guess*)&tagName_guess)->Compare_guess("/B") != 0) {
                } else if (((StmlText040_guess*)&tagName_guess)->Compare_guess("/U") != 0) {
                } else if (((StmlText040_guess*)&tagName_guess)->Compare_guess("/A") != 0) {
                    if (cells_guess.head_00 != 0) {
                        ((StmlListCall040_guess*)&cells_guess.head_00)->PopList_guess();
                    }
                } else {
                    ((StmlText040_guess*)&tagName_guess)->Compare_guess("/BODY");
                }
                brk_guess = brk_guess && (last_guess == start_guess - 1);
                last_guess = cursor_guess;
                ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
            } else if (((StmlText040_guess*)&tagName_guess)->Compare_guess("C") != 0) {
                    int font_guess = font_068_guess;
                    int color_guess = -0x1000000;
                    if (style_guess.head_00 != 0) {
                        color_guess = style_guess.head_00->value_04.m4;
                        font_guess = style_guess.head_00->value_04.m0;
                    }
                    CXStr value_guess;
                    value_guess.Ptr = 0;
                    ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(*(StmlText040_guess*)&tagRaw_guess,
                        *(StmlText040_guess*)&value_guess, &pos_guess, 1);
                    ((StmlScanner_guess*)this)->ParseColor_guess(*(StmlText040_guess*)&value_guess, &color_guess);
                    StmlPair_guess pair_guess;
                    pair_guess.m0 = font_guess;
                    pair_guess.m4 = color_guess;
                    StmlPairNode_guess* node_guess = (StmlPairNode_guess*)operator new(12);
                    if (node_guess != 0) {
                        node_guess->next_00 = style_guess.head_00;
                        node_guess->value_04.m0 = pair_guess.m0;
                        node_guess->value_04.m4 = pair_guess.m4;
                    }
                    style_guess.head_00 = node_guess;
                    brk_guess = brk_guess && (last_guess == start_guess - 1);
                    last_guess = cursor_guess;
                    value_guess.~CXStr();
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                } else if (((StmlText040_guess*)&tagName_guess)->Compare_guess("F") != 0) {
                    int color_guess = field_184_guess;
                    int font_guess = font_068_guess;
                    if (style_guess.head_00 != 0) {
                        color_guess = style_guess.head_00->value_04.m4;
                        font_guess = style_guess.head_00->value_04.m0;
                    }
                    CXStr value_guess;
                    value_guess.Ptr = 0;
                    ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(*(StmlText040_guess*)&tagRaw_guess,
                        *(StmlText040_guess*)&value_guess, &pos_guess, 1);
                    signed char c0_guess = ((StmlText040_guess*)&value_guess)->GetChar040_guess(0);
                    int fontIndex_guess = c0_guess - '1';
                    if (fontIndex_guess >= 0 && fontIndex_guess < 7) {
                        void* foundFont_guess = g_pStml040FontMgr_guess->GetFont_guess(fontIndex_guess);
                        StmlPair_guess pair_guess;
                        pair_guess.m0 = font_guess;
                        if (foundFont_guess != 0) {
                            pair_guess.m0 = (int)foundFont_guess;
                        }
                        pair_guess.m4 = color_guess;
                        ((StmlListCall040_guess*)&style_guess.head_00)->PushPairList_guess(pair_guess);
                    }
                    brk_guess = brk_guess && (last_guess == start_guess - 1);
                    last_guess = cursor_guess;
                    value_guess.~CXStr();
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                } else if (((StmlText040_guess*)&tagName_guess)->Compare_guess("BR") != 0 ||
                           ((StmlText040_guess*)&tagName_guess)->Compare_guess("P") != 0) {
                    int newIndex_guess = cursor_guess;
                    brk_guess = true;
                    last_guess = newIndex_guess;
                    StmlFont040_guess* font_guess = (StmlFont040_guess*)font_068_guess;
                    if (run_guess.field_00_guess <= font_guess->Height_guess()) {
                        run_guess.field_00_guess = font_guess->Height_guess();
                    }
                    if (newIndex_guess <= run_guess.slot_guess.field_18_guess) {
                        break;
                    }
                    ((StmlRunCall040_guess*)this)->AppendSlot_guess((StmlRun040_guess*)&run_guess, slots_guess);
                    ((StmlRunCall040_guess*)this)->InitLinkRun_guess((StmlRun040_guess*)&run_guess);
                    ((StmlRunCall040_guess*)this)->ResetHostRun_guess((StmlHost_guess*)&run_guess, newIndex_guess);
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                } else if (((StmlText040_guess*)&tagName_guess)->Compare_guess("FONT") != 0) {
                    int font_guess = font_068_guess;
                    int color_guess = -0x1000000;
                    if (style_guess.head_00 != 0) {
                        color_guess = style_guess.head_00->value_04.m4;
                        font_guess = style_guess.head_00->value_04.m0;
                    }
                    bool changed_guess = false;
                    unsigned int w_guess =
                        ((StmlScanCall040_guess*)this)->SkipSpaceScan_guess((int)&tagRaw_guess, (int)&pos_guess);
                    while (pos_guess < (tagRaw_guess.Ptr != 0 ? tagRaw_guess.Ptr->length : 0)) {
                        while (_iswspace(w_guess) == 0 && (unsigned short)w_guess != 0) {
                            CXStr name_guess;
                            name_guess.Ptr = 0;
                            CXStr value_guess;
                            value_guess.Ptr = 0;
                            w_guess = ((StmlScanCall040_guess*)this)->GetNextTagPieceScan_guess(
                                *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&name_guess,
                                &pos_guess, StmlPredAttr040_guess, 1);
                            if (((StmlText040_guess*)&name_guess)->Compare_guess("COLOR") != 0) {
                                changed_guess = true;
                                w_guess = ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(
                                    *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&value_guess,
                                    &pos_guess, 1);
                                ((StmlScanner_guess*)this)->ParseColor_guess(
                                    *(StmlText040_guess*)&value_guess, &color_guess);
                            } else if (((StmlText040_guess*)&name_guess)->Compare_guess("FACE") != 0) {
                                changed_guess = true;
                                w_guess = ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(
                                    *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&value_guess,
                                    &pos_guess, 1);
                                ((StmlScanner_guess*)this)->StoreLookup_guess(
                                    (StmlText040_guess*)&value_guess, &font_guess);
                            }
                        }
                        w_guess = ((StmlScanCall040_guess*)this)->NextCharScan_guess(&pos_guess, &tagRaw_guess);
                    }
                    if (changed_guess) {
                        StmlPair_guess pair_guess;
                        pair_guess.m0 = font_guess;
                        pair_guess.m4 = color_guess;
                        ((StmlListCall040_guess*)&style_guess.head_00)->PushPairList_guess(pair_guess);
                    }
                    brk_guess = brk_guess && (last_guess == start_guess - 1);
                    last_guess = cursor_guess;
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                } else if (((StmlText040_guess*)&tagName_guess)->Compare_guess("B") != 0) {
                    brk_guess = brk_guess && (last_guess == start_guess - 1);
                    last_guess = cursor_guess;
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                } else if (((StmlText040_guess*)&tagName_guess)->Compare_guess("U") != 0) {
                    brk_guess = brk_guess && (last_guess == start_guess - 1);
                    last_guess = cursor_guess;
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                } else if (((StmlText040_guess*)&tagName_guess)->Compare_guess("A") != 0) {
                    int cellIndex_guess = cells_144_guess.field_00_guess;
                    StmlCellBuild040_guess cell_guess;
                    ((StmlCellCall040_guess*)&cell_guess)->ConstructCell_guess();
                    unsigned int w_guess =
                        ((StmlScanCall040_guess*)this)->SkipSpaceScan_guess((int)&tagRaw_guess, (int)&pos_guess);
                    while (pos_guess < (tagRaw_guess.Ptr != 0 ? tagRaw_guess.Ptr->length : 0)) {
                        while (_iswspace(w_guess) == 0 && (unsigned short)w_guess != 0) {
                            CXStr name_guess;
                            name_guess.Ptr = 0;
                            CXStr value_guess;
                            value_guess.Ptr = 0;
                            w_guess = ((StmlScanCall040_guess*)this)->GetNextTagPieceScan_guess(
                                *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&name_guess,
                                &pos_guess, StmlPredAttr040_guess, 1);
                            if (((StmlText040_guess*)&name_guess)->Compare_guess("HREF") != 0) {
                                w_guess = ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(
                                    *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&value_guess,
                                    &pos_guess, 1);
                                if (_strnicmp((char*)value_guess, "FILE:///", 8) == 0) {
                                    cell_guess.field_00_guess = 0;
                                    int skip_guess = 0;
                                    while (skip_guess <
                                           (value_guess.Ptr != 0 ? value_guess.Ptr->length : 0) - 8) {
                                        char ch_guess =
                                            ((StmlText040_guess*)&value_guess)->GetChar040_guess(
                                                skip_guess + 8);
                                        ((StmlText040_guess*)&cell_guess.text_08_guess)
                                            ->AppendCharacter_guess(ch_guess);
                                        skip_guess++;
                                    }
                                } else if (_strnicmp((char*)value_guess, "http", 4) == 0) {
                                    cell_guess.field_00_guess = 8;
                                    *(CXStr*)&cell_guess.text_08_guess = value_guess;
                                }
                            } else if (((StmlText040_guess*)&name_guess)->Compare_guess("SOVREPORT") != 0) {
                                w_guess = ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(
                                    *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&value_guess,
                                    &pos_guess, 1);
                                cell_guess.field_00_guess = 5;
                                *(CXStr*)&cell_guess.text_08_guess = value_guess;
                            } else if (((StmlText040_guess*)&name_guess)->Compare_guess("WNDNOTIFY") != 0) {
                                w_guess = ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(
                                    *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&value_guess,
                                    &pos_guess, 0);
                                cell_guess.field_00_guess = 6;
                                *(CXStr*)&cell_guess.text_08_guess = value_guess;
                            } else if (((StmlText040_guess*)&name_guess)->Compare_guess("TARGET") != 0) {
                                w_guess = ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(
                                    *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&value_guess,
                                    &pos_guess, 1);
                                ((StmlScanner_guess*)this)->ParseLinkTarget_guess(
                                    (StmlText040_guess*)&value_guess, &cell_guess.field_0C_guess);
                            }
                        }
                        w_guess = ((StmlScanCall040_guess*)this)->NextCharScan_guess(&pos_guess, &tagRaw_guess);
                    }
                    ((StmlSetAtCall040_guess*)&cells_144_guess)->SetAtCell_guess(cells_144_guess.field_00_guess,
                        *(StmlCellRec16_guess*)&cell_guess);
                    ((StmlListCall040_guess*)&cells_guess.head_00)->PushIntList_guess(cellIndex_guess);
                    brk_guess = brk_guess && (last_guess == start_guess - 1);
                    last_guess = cursor_guess;
                    ((StmlCellCall040_guess*)&cell_guess)->DestroyCell_guess();
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                } else if (((StmlText040_guess*)&tagName_guess)->Compare_guess("HEAD") != 0) {
                    int headText_guess = 0;
                    int headRaw_guess = 0;
                    unsigned int w_guess = ((StmlScanCall040_guess*)this)->NextCharScan_guess(&cursor_guess, &text_guess);
                    while (cursor_guess < length_guess) {
                        if ((unsigned short)w_guess == 0x3c) {
                            int savedCursor_guess = cursor_guess;
                            ((StmlScanCall040_guess*)this)->NextCharScan_guess(&savedCursor_guess, &text_guess);
                            ((StmlScanCall040_guess*)this)->FastForwardScan_guess(
                                *(StmlText040_guess*)&text_guess, *(StmlText040_guess*)&headRaw_guess,
                                &savedCursor_guess, 0x3e);
                            start_guess = 0;
                            ((StmlRunCall040_guess*)this)->GetWChar_guess(0, (CXStr*)&headRaw_guess);
                            ((StmlScanCall040_guess*)this)->GetNextTagPieceScan_guess(
                                *(StmlText040_guess*)&headRaw_guess, *(StmlText040_guess*)&tagName_guess,
                                &start_guess, StmlPredTag040_guess, 1);
                            if (((StmlText040_guess*)&tagName_guess)->Compare_guess("/HEAD") != 0) {
                                cursor_guess = savedCursor_guess;
                                ((StmlScanCall040_guess*)this)->ParseHeadScan_guess(
                                    *(StmlText040_guess*)&headText_guess);
                                break;
                            }
                            ((StmlStrOut040_guess*)&headRaw_guess)->~StmlStrOut040_guess();
                            ((StmlStrOut040_guess*)&tagName_guess)->~StmlStrOut040_guess();
                            w_guess = ((StmlRunCall040_guess*)this)->GetWChar_guess(cursor_guess, &text_guess);
                        }
                        ((StmlText040_guess*)&headText_guess)->AppendChar_guess(w_guess);
                        w_guess = ((StmlScanCall040_guess*)this)->NextCharScan_guess(&cursor_guess, &text_guess);
                    }
                    ((StmlStrOut040_guess*)&headRaw_guess)->~StmlStrOut040_guess();
                    ((StmlStrOut040_guess*)&headText_guess)->~StmlStrOut040_guess();
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                } else if (((StmlText040_guess*)&tagName_guess)->Compare_guess("BODY") != 0) {
                    ((StmlRunCall040_guess*)this)->ClearPaged_guess(slots_guess);
                    ((StmlRunCall040_guess*)this)->InitSpan_guess((StmlRun040_guess*)&run_guess, &rect_guess);
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                    ((StmlRunCall040_guess*)this)->ResetHostRun_guess((StmlHost_guess*)&run_guess, cursor_guess);
                    unsigned int w_guess =
                        ((StmlScanCall040_guess*)this)->SkipSpaceScan_guess((int)&tagRaw_guess, (int)&pos_guess);
                    while (pos_guess < (tagRaw_guess.Ptr != 0 ? tagRaw_guess.Ptr->length : 0)) {
                        while (_iswspace(w_guess) == 0 && (unsigned short)w_guess != 0) {
                            int name_guess = 0;
                            int value_guess = 0;
                            w_guess = ((StmlScanCall040_guess*)this)->GetNextTagPieceScan_guess(
                                *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&name_guess,
                                &pos_guess, StmlPredAttr040_guess, 1);
                            if (((StmlText040_guess*)&name_guess)->Compare_guess("TEXT") != 0) {
                                int color_guess = field_184_guess;
                                w_guess = ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(
                                    *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&value_guess,
                                    &pos_guess, 1);
                                ((StmlScanner_guess*)this)->ParseColor_guess(
                                    *(StmlText040_guess*)&value_guess, &color_guess);
                                field_184_guess = color_guess;
                            } else if (((StmlText040_guess*)&name_guess)->Compare_guess("LINK") != 0) {
                                int color_guess = color_188_guess;
                                w_guess = ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(
                                    *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&value_guess,
                                    &pos_guess, 1);
                                ((StmlScanner_guess*)this)->ParseColor_guess(
                                    *(StmlText040_guess*)&value_guess, &color_guess);
                                color_188_guess = color_guess;
                            } else if (((StmlText040_guess*)&name_guess)->Compare_guess("VLINK") != 0) {
                                int color_guess = color_18C_guess;
                                w_guess = ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(
                                    *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&value_guess,
                                    &pos_guess, 1);
                                ((StmlScanner_guess*)this)->ParseColor_guess(
                                    *(StmlText040_guess*)&value_guess, &color_guess);
                                color_18C_guess = color_guess;
                            } else if (((StmlText040_guess*)&name_guess)->Compare_guess("ALINK") != 0) {
                                int color_guess = color_190_guess;
                                w_guess = ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(
                                    *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&value_guess,
                                    &pos_guess, 1);
                                ((StmlScanner_guess*)this)->ParseColor_guess(
                                    *(StmlText040_guess*)&value_guess, &color_guess);
                                color_190_guess = color_guess;
                            } else if (((StmlText040_guess*)&name_guess)->Compare_guess("MLINK") != 0) {
                                int color_guess = color_194_guess;
                                w_guess = ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(
                                    *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&value_guess,
                                    &pos_guess, 1);
                                ((StmlScanner_guess*)this)->ParseColor_guess(
                                    *(StmlText040_guess*)&value_guess, &color_guess);
                                color_194_guess = color_guess;
                            } else if (((StmlText040_guess*)&name_guess)->Compare_guess("BGCOLOR") != 0) {
                                int color_guess = color_180_guess;
                                w_guess = ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(
                                    *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&value_guess,
                                    &pos_guess, 1);
                                ((StmlScanner_guess*)this)->ParseColor_guess(
                                    *(StmlText040_guess*)&value_guess, &color_guess);
                                color_180_guess = color_guess;
                            } else if (((StmlText040_guess*)&name_guess)->Compare_guess("BACKGROUND") != 0) {
                                w_guess = ((StmlScanCall040_guess*)this)->ReadTagPieceScan_guess(
                                    *(StmlText040_guess*)&tagRaw_guess, *(StmlText040_guess*)&value_guess,
                                    &pos_guess, 1);
                                void* entry_guess = g_pStml040NameMgr_guess->FindName_guess(
                                    (CXStr*)&value_guess);
                                if (entry_guess != 0) {
                                    ((StmlDialogHost040_guess*)bg_0C8_guess)->object_guess.CopyFrom_guess(
                                        entry_guess);
                                }
                            }
                            ((StmlStrOut040_guess*)&value_guess)->~StmlStrOut040_guess();
                            ((StmlStrOut040_guess*)&name_guess)->~StmlStrOut040_guess();
                        }
                        w_guess = ((StmlScanCall040_guess*)this)->NextCharScan_guess(&pos_guess, &tagRaw_guess);
                    }
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                } else if (((StmlText040_guess*)&tagName_guess)->Compare_guess("TABLE") != 0) {
                    ((StmlRunCall040_guess*)this)->AppendSlot_guess((StmlRun040_guess*)&run_guess, slots_guess);
                    ((StmlRunCall040_guess*)this)->InitLinkRun_guess((StmlRun040_guess*)&run_guess);
                    ((StmlRunCall040_guess*)this)->ResetHostRun_guess((StmlHost_guess*)&run_guess, cursor_guess);
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                    ParseSTMLTable_guess(text_guess, cursor_guess, tagRaw_guess, (StmlRun040_guess*)&run_guess);
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                } else {
                    cursor_guess = start_guess;
                    int w_guess = ((StmlFont040_guess*)run_guess.field_14_guess)->CharWidth_guess(0x3c);
                    run_guess.field_04_guess += w_guess;
                    if (run_guess.field_04_guess < (unsigned int)run_guess.field_10_guess || wrap_guess != 0) {
                        StmlFont040_guess* font_guess = (StmlFont040_guess*)run_guess.field_14_guess;
                        if (run_guess.field_00_guess <= font_guess->Height_guess()) {
                            run_guess.field_00_guess = font_guess->Height_guess();
                        }
                        ((StmlText040_guess*)&runText_guess)->AppendChar_guess(0x3c);
                    } else {
                        run_guess.field_04_guess -=
                            ((StmlFont040_guess*)run_guess.field_14_guess)->CharWidth_guess(0x3c);
                        int newIndex_guess;
                        if (run_guess.slot_guess.field_18_guess < last_guess) {
                            int n_guess = start_guess - last_guess;
                            int textLen_guess = runText_guess.Ptr != 0 ? runText_guess.Ptr->length : 0;
                            runText_guess = ((StmlTextLeft040_guess*)&runText_guess)->LeftOut_guess(textLen_guess - n_guess);
                            newIndex_guess = last_guess;
                        } else {
                            newIndex_guess = start_guess - 1;
                        }
                        start_guess = newIndex_guess;
                        cursor_guess = start_guess;
                        ((StmlRunCall040_guess*)this)->AddHostRun_guess((StmlSlotHost040_guess*)&run_guess);
                        if (run_guess.slot_guess.field_18_guess < start_guess) {
                            ((StmlRunCall040_guess*)this)->AppendSlot_guess((StmlRun040_guess*)&run_guess, slots_guess);
                            ((StmlRunCall040_guess*)this)->InitLinkRun_guess((StmlRun040_guess*)&run_guess);
                            ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                            ((StmlRunCall040_guess*)this)->ResetHostRun_guess((StmlHost_guess*)&run_guess, start_guess);
                        } else {
                            ((StmlStrOut040_guess*)&tagName_guess)->~StmlStrOut040_guess();
                            ((StmlStrOut040_guess*)&tagRaw_guess)->~StmlStrOut040_guess();
                            tagName_guess.Ptr = 0;
                            tagRaw_guess.Ptr = 0;
                            break;
                        }
                    }
                }
        } else if ((unsigned short)c_guess == 0x26) {
            CXStr entityRaw_guess;
            entityRaw_guess.Ptr = 0;
            int replace_guess = 0x20;
            ((StmlScanCall040_guess*)this)->NextCharScan_guess(&cursor_guess, &text_guess);
            ((StmlScanCall040_guess*)this)->FastForwardScan_guess(*(StmlText040_guess*)&text_guess,
                *(StmlText040_guess*)&entityRaw_guess, &cursor_guess, 0x3b);
            CXStr entityValue_guess;
            entityValue_guess.Ptr = 0;
            if (((StmlScanner_guess*)this)->FindPair_guess(
                    (StmlText040_guess*)&entityRaw_guess, (unsigned char*)&replace_guess, &entityValue_guess) == 0) {
                replace_guess = 0x26;
                cursor_guess = start_guess;
            } else {
                ((StmlText040_guess*)&text_guess)->Insert_guess(cursor_guess + 1, entityValue_guess);
            }
            int w_guess = ((StmlFont040_guess*)run_guess.field_14_guess)->CharWidth_guess(replace_guess);
            run_guess.field_04_guess += w_guess;
            if (run_guess.field_04_guess < (unsigned int)run_guess.field_10_guess || wrap_guess != 0) {
                StmlFont040_guess* font_guess = (StmlFont040_guess*)run_guess.field_14_guess;
                if (run_guess.field_00_guess <= font_guess->Height_guess()) {
                    run_guess.field_00_guess = font_guess->Height_guess();
                }
                ((StmlText040_guess*)&runText_guess)->AppendChar_guess((unsigned short)replace_guess);
            } else {
                run_guess.field_04_guess -=
                    ((StmlFont040_guess*)run_guess.field_14_guess)->CharWidth_guess(replace_guess);
                int newIndex_guess;
                if (run_guess.slot_guess.field_18_guess < last_guess) {
                    int n_guess = cursor_guess - last_guess;
                    int textLen_guess = runText_guess.Ptr != 0 ? runText_guess.Ptr->length : 0;
                    runText_guess = ((StmlText040_guess*)&runText_guess)->Left_guess(textLen_guess - n_guess);
                    newIndex_guess = last_guess;
                } else {
                    newIndex_guess = start_guess - 1;
                }
                cursor_guess = newIndex_guess;
                ((StmlRunCall040_guess*)this)->AddHostRun_guess((StmlSlotHost040_guess*)&run_guess);
                if (run_guess.slot_guess.field_18_guess < newIndex_guess) {
                    ((StmlRunCall040_guess*)this)->AppendSlot_guess((StmlRun040_guess*)&run_guess, slots_guess);
                    ((StmlRunCall040_guess*)this)->InitLinkRun_guess((StmlRun040_guess*)&run_guess);
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                    ((StmlRunCall040_guess*)this)->ResetHostRun_guess((StmlHost_guess*)&run_guess, newIndex_guess);
                } else {
                    break;
                }
            }
        } else {
            int w_guess = ((StmlFont040_guess*)run_guess.field_14_guess)->CharWidth_guess(c_guess);
            run_guess.field_04_guess += w_guess;
            ((StmlText040_guess*)&runText_guess)->AppendChar_guess(c_guess);
            if (run_guess.field_04_guess >= (unsigned int)run_guess.field_10_guess && wrap_guess == 0) {
                run_guess.field_04_guess -=
                    ((StmlFont040_guess*)run_guess.field_14_guess)->CharWidth_guess(c_guess);
                int n_guess = 1;
                if (run_guess.slot_guess.field_18_guess < last_guess) {
                    n_guess = start_guess - last_guess;
                }
                int textLen_guess = runText_guess.Ptr != 0 ? runText_guess.Ptr->length : 0;
                runText_guess = ((StmlText040_guess*)&runText_guess)->Left_guess(textLen_guess - n_guess);
                cursor_guess -= n_guess;
                ((StmlRunCall040_guess*)this)->AddHostRun_guess((StmlSlotHost040_guess*)&run_guess);
                if (run_guess.slot_guess.field_18_guess < cursor_guess) {
                    ((StmlRunCall040_guess*)this)->AppendSlot_guess((StmlRun040_guess*)&run_guess, slots_guess);
                    ((StmlRunCall040_guess*)this)->InitLinkRun_guess((StmlRun040_guess*)&run_guess);
                    ((StmlRunCall040_guess*)this)->LoadRunRun_guess((StmlRun040_guess*)&run_guess, &style_guess.head_00, 0, &cells_guess.head_00);
                    ((StmlRunCall040_guess*)this)->ResetHostRun_guess((StmlHost_guess*)&run_guess, cursor_guess);
                } else {
                    break;
                }
            } else {
                StmlFont040_guess* font_guess = (StmlFont040_guess*)run_guess.field_14_guess;
                if (run_guess.field_00_guess <= font_guess->Height_guess()) {
                    run_guess.field_00_guess = font_guess->Height_guess();
                }
                if (StmlCanBreak040_guess(c_guess)) {
                    last_guess = start_guess;
                    brk_guess = _iswspace(c_guess) != 0;
                }
            }
        }

        c_guess = ((StmlScanCall040_guess*)this)->NextCharScan_guess(&cursor_guess, &text_guess);
    }

    if (runText_guess.Ptr != 0 && runText_guess.Ptr->length != 0) {
        ((StmlRunCall040_guess*)this)->AddHostRun_guess((StmlSlotHost040_guess*)&run_guess);
    }
    if (run_guess.slot_guess.count_guess > 0) {
        ((StmlRunCall040_guess*)this)->AppendSlot_guess((StmlRun040_guess*)&run_guess, slots_guess);
    }
    StmlExtent040_guess result_guess;
    result_guess.m0_guess = (int)run_guess.field_58_guess;
    result_guess.m1_guess = run_guess.slot_guess.field_10_guess;
    while (cells_guess.head_00 != 0) {
        ((StmlListCall040_guess*)&cells_guess.head_00)->PopList_guess();
    }
    while (style_guess.head_00 != 0) {
        ((StmlListCall040_guess*)&style_guess.head_00)->PopList_guess();
    }
    return result_guess;
}
#undef runText_guess
