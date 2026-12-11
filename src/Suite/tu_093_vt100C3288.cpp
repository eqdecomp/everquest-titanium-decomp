// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 93 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// 28-byte segmented list of 64-byte blocks. Default ctor 0x100467B0 (shared by the 28-byte lists).
// Layout: +0x00 element count, +0x04 block size (1 by default), +0x08 mask, +0x0C shift,
// +0x10 block table, +0x14 block count, +0x18 enabled flag.
struct Blk093_guess;

struct Blocks093_guess {
    int field00_guess;              // 0x00 element count
    int blockSize_guess;            // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    void** items_guess;             // 0x10
    int count_guess;                // 0x14
    char enabled_guess;             // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ??0Blocks093_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00574E20 ??0Blocks093_guess@@QAE@XZ
    Blocks093_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1008C500 ?Clear_guess@Blocks093_guess@@QAEXXZ
    // EXTERNAL: TITANIUM 0x005D9D00 ?Clear_guess@Blocks093_guess@@QAEXXZ
    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1008CCF0 ?Reserve_guess@Blocks093_guess@@QAEXH@Z
    // EXTERNAL: TITANIUM 0x005DA4F0 ?Reserve_guess@Blocks093_guess@@QAEXH@Z
    void Reserve_guess(int n);
    // Reserve nothing, then clear the first field if blocks exist.
    void Reset_guess() {
        Reserve_guess(0);
        if (items_guess != 0) {
            field00_guess = 0;
        }
    }
    // The element at an index: its block from the table, then its slot in that block.
    struct Blk093_guess* At_guess(int index_guess);
    ~Blocks093_guess() { Clear_guess(); }
};

// 28-byte table of 28-byte elements: count +0x00, mask +0x08, shift +0x0C, block table +0x10,
// block count +0x14, enabled flag +0x18.
struct Table093_guess {
    int count_guess;                // 0x00
    int pad04_guess;                // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    void** blocks_guess;            // 0x10
    int blockCount_guess;           // 0x14
    char enabled_guess;             // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10046120 ??0Table093_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00591960 ??0Table093_guess@@QAE@XZ
    Table093_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045EA0 ?CleanupAll_guess@Table093_guess@@QAEXXZ
    // EXTERNAL: TITANIUM 0x00591730 ?CleanupAll_guess@Table093_guess@@QAEXXZ
    void CleanupAll_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045EE0 ?ClearArrays_guess@Table093_guess@@QAEXXZ
    // EXTERNAL: TITANIUM 0x00591770 ?ClearArrays_guess@Table093_guess@@QAEXXZ
    void ClearArrays_guess();
    // Grows the block table to hold `wanted_guess` elements (the blocks are counted at +0x14).
    // EXTERNAL: TITANIUM_EQMAIN 0x10045EF0 ?Grow_guess@Table093_guess@@QAEXH@Z
    // EXTERNAL: TITANIUM 0x00591780 ?Grow_guess@Table093_guess@@QAEXH@Z
    void Grow_guess(int wanted_guess);
    // Copy assignment (the tools' annotation parser cannot name `operator=`).
    Table093_guess& Assign_guess(const Table093_guess& other_guess);
    // Stores the key and the value in its hashed node.
    // EXTERNAL: TITANIUM_EQMAIN 0x10046080 ?Store_guess@Table093_guess@@QAE_NABUCXStr@@H@Z
    // EXTERNAL: TITANIUM 0x005918C0 ?Store_guess@Table093_guess@@QAE_NABUCXStr@@H@Z
    bool Store_guess(const CXStr& key_guess, int value_guess);
    ~Table093_guess() { ClearArrays_guess(); }
};

// 28-byte table element (one segmented chunk list). Its copy assignment is out of line.
struct Elem093_guess {
    int pad00_guess[7];             // 0x00..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x1008CE30 ?Assign_guess@Elem093_guess@@QAEAAU1@ABU1@@Z
    // EXTERNAL: TITANIUM 0x005DA630 ?Assign_guess@Elem093_guess@@QAEAAU1@ABU1@@Z
    Elem093_guess& Assign_guess(const Elem093_guess& other_guess);
};

// 28-byte segmented list, plain fields (the layout of Blocks093_guess without its ctor and dtor).
struct Seg093_guess {
    int count_guess;                // 0x00
    int blockSize_guess;            // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    void** items_guess;             // 0x10
    int blockCount_guess;           // 0x14
    int ok_guess;                   // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x1008C950 ?Assign_guess@Seg093_guess@@QAEAAU1@ABU1@@Z
    // EXTERNAL: TITANIUM 0x005DA150 ?Assign_guess@Seg093_guess@@QAEAAU1@ABU1@@Z
    Seg093_guess& Assign_guess(const Seg093_guess& other_guess);
};

// A 64-byte block: text at +0x00, a list at +0x04, a table at +0x20, a flag at +0x3C.
struct Blk093_guess {
    CXStr text_guess;               // 0x00
    Seg093_guess list_guess;        // 0x04
    Table093_guess table_guess;     // 0x20
    char flag_guess;                // 0x3C
};

// The temp block of Put_guess: the same layout. Its ctor takes the text by value; its dtor is out of line.
struct Blk093Tmp_guess {
    CXStr text_guess;               // 0x00
    Seg093_guess list_guess;        // 0x04
    Table093_guess table_guess;     // 0x20
    char flag_guess;                // 0x3C

    // EXTERNAL: TITANIUM_EQMAIN 0x1008C310 ??0Blk093Tmp_guess@@QAE@UCXStr@@@Z
    // EXTERNAL: TITANIUM 0x005D9B10 ??0Blk093Tmp_guess@@QAE@UCXStr@@@Z
    Blk093Tmp_guess(CXStr src_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100028F0 ??1Blk093Tmp_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00401889 ??1Blk093Tmp_guess@@QAE@XZ
    ~Blk093Tmp_guess();
};

inline Blk093_guess* Blocks093_guess::At_guess(int index_guess)
{
    return ((Blk093_guess**)items_guess)[index_guess >> shift_guess] + (mask_guess & index_guess);
}

// Class with vtable 0x100C3288: a block list at +0x04 and a table at +0x20. One virtual slot: the virtual dtor.
// EXTERNAL: TITANIUM_EQMAIN 0x100C3288 ??_7Vt100C3288_093_guess@@6B@
// EXTERNAL: TITANIUM 0x00666F04 ??_7Vt100C3288_093_guess@@6B@
struct Vt100C3288_093_guess {
    Vt100C3288_093_guess();
    virtual ~Vt100C3288_093_guess();

    Blocks093_guess blocks_guess;   // 0x04
    Table093_guess table_guess;     // 0x20

    int Put_guess(const CXStr& text_guess, int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008C1B0 ?LookupIndex_guess@Vt100C3288_093_guess@@QAEHABUCXStr@@@Z
    // EXTERNAL: TITANIUM 0x005D99A0 ?LookupIndex_guess@Vt100C3288_093_guess@@QAEHABUCXStr@@@Z
    int LookupIndex_guess(const CXStr& key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008C700 ?GetTarget_guess@Vt100C3288_093_guess@@QAEPAULinkEntry093_guess@@H@Z
    // EXTERNAL: TITANIUM 0x005D9F00 ?GetTarget_guess@Vt100C3288_093_guess@@QAEPAULinkEntry093_guess@@H@Z
    struct LinkEntry093_guess* GetTarget_guess(int idx_guess);
    void Store_guess(const CXStr& name_guess, const CXStr& text_guess, int idx_guess, int a4_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008C760 ?FindTarget_guess@Vt100C3288_093_guess@@QAEPAULinkEntry093_guess@@ABUCXStr@@@Z
    // EXTERNAL: TITANIUM 0x005D9F60 ?FindTarget_guess@Vt100C3288_093_guess@@QAEPAULinkEntry093_guess@@ABUCXStr@@@Z
    struct LinkEntry093_guess* FindTarget_guess(const CXStr& name_guess);
    int ResolveLink_guess(const CXStr& name_guess, int index_guess, const CXStr& text_guess, int flag_guess);
};

// The by-value text StoreLink takes; built by an out-of-line CXStr copy (eqgame keeps its own copy of it).
struct LinkText093_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10001010 ??0LinkText093_guess@@QAE@ABUCXStr@@@Z
    // EXTERNAL: TITANIUM 0x00407D68 ??0LinkText093_guess@@QAE@ABUCXStr@@@Z
    LinkText093_guess(const CXStr& src_guess);
};

// One link entry (the object GetTarget returns): StoreLink takes the text by value.
struct LinkEntry093_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1008CAA0 ?StoreLink_guess@LinkEntry093_guess@@QAEHULinkText093_guess@@HH@Z
    // EXTERNAL: TITANIUM 0x005DA2A0 ?StoreLink_guess@LinkEntry093_guess@@QAEHULinkText093_guess@@HH@Z
    int StoreLink_guess(LinkText093_guess text_guess, int idx_guess, int flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008CF60 ?ParseOrAddLink_guess@LinkEntry093_guess@@QAEHULinkText093_guess@@H@Z
    // EXTERNAL: TITANIUM 0x005DA760 ?ParseOrAddLink_guess@LinkEntry093_guess@@QAEHULinkText093_guess@@H@Z
    int ParseOrAddLink_guess(LinkText093_guess text_guess, int flag_guess);
};

// Resolves a link: adds the name when it is new, finds its target, and parses the text into it.
// FUNCTION: TITANIUM_EQMAIN 0x1008D300
// FUNCTION: TITANIUM 0x005DAB00
// Resolves a named link, registering the name when unknown, then adds the supplied text to that link entry.
int Vt100C3288_093_guess::ResolveLink_guess(const CXStr& name_guess, int index_guess, const CXStr& text_guess,
                                             int flag_guess)
{
    int result_guess = 0;
    if (name_guess.Ptr != 0 && name_guess.Ptr->length > 0) {
        if (text_guess.Ptr != 0 && text_guess.Ptr->length > 0) {
            if (LookupIndex_guess(name_guess) == -1) {
                Put_guess(name_guess, index_guess);
            }
            LinkEntry093_guess* target_guess = FindTarget_guess(name_guess);
            if (target_guess != 0) {
                result_guess = target_guess->ParseOrAddLink_guess(text_guess, flag_guess);
            }
        }
    }
    return result_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008D030
// FUNCTION: TITANIUM 0x005DA830
// Creates an empty link store, resetting its element blocks and clearing its lookup table.
Vt100C3288_093_guess::Vt100C3288_093_guess()
{
    blocks_guess.Reset_guess();
    table_guess.CleanupAll_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1008D0B0
// FUNCTION: TITANIUM 0x005DA8B0
// Destroys the link store, clearing its element blocks and resetting its lookup table.
Vt100C3288_093_guess::~Vt100C3288_093_guess()
{
    blocks_guess.Reset_guess();
    table_guess.CleanupAll_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1008D130
// FUNCTION: TITANIUM 0x005DA930
// GENERATED: Vt100C3288_093_guess::`scalar deleting destructor'

// Copies the table: reset the blocks, grow to the source's count, copy each element while enabled, then the count.
// FUNCTION: TITANIUM_EQMAIN 0x1008D150
// FUNCTION: TITANIUM 0x005DA950
// Makes this link table an independent copy of another, duplicating every stored element.
Table093_guess& Table093_guess::Assign_guess(const Table093_guess& other_guess)
{
    if (this != &other_guess) {
        Grow_guess(0);
        if (blocks_guess != 0) {
            count_guess = 0;
        }
        if (other_guess.count_guess != 0) {
            Grow_guess(other_guess.count_guess);
            if (enabled_guess != 0) {
                for (int i = 0; i < other_guess.count_guess; ++i) {
                    Elem093_guess* src_guess = ((Elem093_guess**)other_guess.blocks_guess)[i >> other_guess.shift_guess]
                        + (other_guess.mask_guess & i);
                    Elem093_guess* dst_guess = ((Elem093_guess**)blocks_guess)[i >> shift_guess] + (mask_guess & i);
                    dst_guess->Assign_guess(*src_guess);
                }
            }
            count_guess = other_guess.count_guess;
        }
    }
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008D1E0
// FUNCTION: TITANIUM 0x005DA9E0
// Writes a complete link record at an explicit index, replacing that slot and mapping its text to the index.
int Vt100C3288_093_guess::Put_guess(const CXStr& text_guess, int index_guess)
{
    Blk093Tmp_guess tmp_guess(text_guess);
    int count_guess = blocks_guess.field00_guess;
    if (count_guess <= index_guess) {
        Blocks093_guess* list_guess = &blocks_guess;
        list_guess->Reserve_guess(index_guess + 1);
        if (list_guess->items_guess != 0) {
            list_guess->field00_guess = index_guess + 1;
        }
    }
    Blk093_guess* blk_guess = blocks_guess.At_guess(index_guess);
    blk_guess->text_guess = tmp_guess.text_guess;
    blk_guess->list_guess.Assign_guess(tmp_guess.list_guess);
    if (&blk_guess->table_guess != &tmp_guess.table_guess) {
        blk_guess->table_guess.Assign_guess(tmp_guess.table_guess);
    }
    blk_guess->flag_guess = tmp_guess.flag_guess;
    table_guess.Store_guess(text_guess, index_guess);
    Blk093_guess* last_guess = blocks_guess.At_guess(index_guess);
    last_guess->flag_guess = 1;
    return index_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008D380
// FUNCTION: TITANIUM 0x005DAB80
// Adds link text to the target chosen by index, first registering the name when it is new.
void Vt100C3288_093_guess::Store_guess(const CXStr& name_guess, const CXStr& text_guess, int idx_guess, int a4_guess)
{
    if (name_guess.Ptr != 0 && name_guess.Ptr->length > 0) {
        if (text_guess.Ptr != 0 && text_guess.Ptr->length > 0) {
            if (LookupIndex_guess(name_guess) == -1) {
                Put_guess(name_guess, idx_guess);
            }
            LinkEntry093_guess* entry_guess = GetTarget_guess(idx_guess);
            if (entry_guess != 0) {
                entry_guess->StoreLink_guess(text_guess, a4_guess, 1);
            }
        }
    }
}
