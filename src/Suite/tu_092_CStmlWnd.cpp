// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 92 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// 8-byte element: a CXStr and an int. Its constructor is out of line (0x1008C170); its destructor is folded
// into CXStr's out-of-line destructor (0x10019380).
struct SegPair092_guess {
    CXStr text_guess;                   // 0x00
    int value_guess;                    // 0x04

    // EXTERNAL: TITANIUM_EQMAIN 0x1008C170 SegPair092_guess::SegPair092_guess
    // EXTERNAL: TITANIUM 0x005D9920 SegPair092_guess::SegPair092_guess
    SegPair092_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 SegPair092_guess::~SegPair092_guess
    // EXTERNAL: TITANIUM 0x0044830F SegPair092_guess::~SegPair092_guess
    ~SegPair092_guess();
};

// Segmented list: entries per block +0x04, shift +0x0C, block array +0x10, block count +0x14, ok flag +0x18.
struct GrowList092_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int block_04_guess;
    /*0x08*/ int mask_08_guess;
    /*0x0C*/ int shift_0c_guess;
    /*0x10*/ SegPair092_guess** items_10_guess;
    /*0x14*/ int count_14_guess;
    /*0x18*/ char ok_18_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10002610 GrowList092_guess::Cleanup_guess
    // EXTERNAL: TITANIUM 0x004017B0 GrowList092_guess::Cleanup_guess
    void Cleanup_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 GrowList092_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 GrowList092_guess::Fail_guess
    void Fail_guess();
    void Reserve_guess(int n);
    GrowList092_guess& Assign_guess(const GrowList092_guess& other);
};

// 8-byte element: the link name and its flag. Its setter is out of line (0x1008C1E0).
struct CXStrHolder092_guess {
    /*0x00*/ CXStr text_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1008C110 CXStrHolder092_guess::SetText_guess
    // EXTERNAL: TITANIUM 0x005D98C0 CXStrHolder092_guess::SetText_guess
    void SetText_guess(CXStr text);
};

// Link table entry, 8 bytes: +0 name, +4 flag (written by ParseLinkTarget), +5 set byte.
struct GetThisChar : CXStrHolder092_guess {
    /*0x04*/ char flag_04_guess;
    /*0x05*/ bool set_05_guess;

    GetThisChar(CXStr text_guess, char flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10057810 GetThisChar::Get_guess
    // EXTERNAL: TITANIUM 0x005D9960 GetThisChar::Get_guess
    CXStr Get_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1008C1E0 GetThisChar::Set_guess
    // EXTERNAL: TITANIUM 0x005D99E0 GetThisChar::Set_guess
    void Set_guess(CXStr text_guess, char flag_guess);
};

// 28-byte segmented array of link entries: count +0x00, block size +0x04, mask +0x08, shift +0x0C,
// block table +0x10, block count +0x14, enabled +0x18.
struct LinkBlocks092_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int blockSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ GetThisChar** items_guess;
    /*0x14*/ int blockCount_guess;
    /*0x18*/ char ok_guess;
    /*0x19*/ char pad_19_guess[3];

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 LinkBlocks092_guess::LinkBlocks092_guess
    // EXTERNAL: TITANIUM 0x00574E20 LinkBlocks092_guess::LinkBlocks092_guess
    LinkBlocks092_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10002610 LinkBlocks092_guess::Cleanup_guess
    // EXTERNAL: TITANIUM 0x004017B0 LinkBlocks092_guess::Cleanup_guess
    void Cleanup_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1008C3C0 LinkBlocks092_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x005D9BC0 LinkBlocks092_guess::Reserve_guess
    void Reserve_guess(int n);
    // Empties the list: reserve nothing, then drop the count while the block table is kept.
    void Empty_guess() {
        Reserve_guess(0);
        if (items_guess != 0) {
            count_guess = 0;
        }
    }
    ~LinkBlocks092_guess() { Cleanup_guess(); }
    GetThisChar& At_guess(int idx) const { return items_guess[idx >> shift_guess][idx & mask_guess]; }
    bool IsSet_guess(int idx) const {
        if (idx < 0 || idx >= count_guess) {
            return false;
        }
        return At_guess(idx).set_05_guess;
    }
};

// 28-byte name hash map: count +0x00, bucket size +0x04, mask +0x08, shift +0x0C,
// bucket table +0x10, bucket count +0x14, enabled +0x18. Its constructor preallocates 0x1000 buckets.
struct LinkNameMap092_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int bucketSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ void** buckets_guess;
    /*0x14*/ int bucketCount_guess;
    /*0x18*/ char ok_guess;
    /*0x19*/ char pad_19_guess[3];

    // EXTERNAL: TITANIUM_EQMAIN 0x10046120 LinkNameMap092_guess::LinkNameMap092_guess
    // EXTERNAL: TITANIUM 0x00591960 LinkNameMap092_guess::LinkNameMap092_guess
    LinkNameMap092_guess();
    ~LinkNameMap092_guess() { ClearArrays_guess(); }
    // EXTERNAL: TITANIUM_EQMAIN 0x10045EE0 LinkNameMap092_guess::ClearArrays_guess
    // EXTERNAL: TITANIUM 0x00591770 LinkNameMap092_guess::ClearArrays_guess
    void ClearArrays_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045E20 LinkNameMap092_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005916B0 LinkNameMap092_guess::Find_guess
    bool Find_guess(const CXStr& key, int* index);
    // EXTERNAL: TITANIUM_EQMAIN 0x10045EA0 LinkNameMap092_guess::Clear_guess
    // EXTERNAL: TITANIUM 0x00591730 LinkNameMap092_guess::Clear_guess
    void Clear_guess();
    // Hashes the key, then stores key and value in its node (tu_011's StmlNodeTable1c011_guess::Store_guess).
    // EXTERNAL: TITANIUM_EQMAIN 0x10046080 LinkNameMap092_guess::Store_guess
    // EXTERNAL: TITANIUM 0x005918C0 LinkNameMap092_guess::Store_guess
    bool Store_guess(const CXStr& key_guess, int value_guess);
};

// The link table: its name at +0x00, the entries at +0x04, the name map at +0x20.
struct LinkTable092_guess : CXStrHolder092_guess, LinkBlocks092_guess, LinkNameMap092_guess {
    LinkTable092_guess(CXStr text_guess);
    int ParseLinkTarget_guess(CXStr name, char flag);
    int ParseOrAddLink_guess(CXStr name_guess, int flag_guess);
    CXStr Get_guess(int idx) const;
    CXStr Lookup_guess(int idx_guess, int flag_guess);
    CXStr LookupPacked_guess(unsigned int packed);
    CXStr LinkText_guess(unsigned int packed);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008C1B0 LinkTable092_guess::LookupIndex_guess
    // EXTERNAL: TITANIUM 0x005D99A0 LinkTable092_guess::LookupIndex_guess
    int LookupIndex_guess(int key_guess);
    int GetTarget_guess(int idx);
    int FindTarget_guess(const CXStr& name);
};

// 64-byte STML block: the text at +0x00, its link entries at +0x04, its name map at +0x20, a flag at +0x3C.
// The out-of-line dtor is 0x100028F0.
struct StmlBlock092_guess : CXStrHolder092_guess, LinkBlocks092_guess, LinkNameMap092_guess {
    /*0x3C*/ char flag_3c_guess;

    StmlBlock092_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1008C6B0 StmlBlock092_guess::LinkFlag_guess
    // EXTERNAL: TITANIUM 0x005D9EB0 StmlBlock092_guess::LinkFlag_guess
    bool LinkFlag_guess(int idx);
    // EXTERNAL: TITANIUM_EQMAIN 0x100028F0 StmlBlock092_guess::~StmlBlock092_guess
    // EXTERNAL: TITANIUM 0x00401889 StmlBlock092_guess::~StmlBlock092_guess
    ~StmlBlock092_guess();
};

// Pointer array of 64-byte blocks: +0x04 entries per block, +0x0C shift, +0x10 items, +0x14 count, +0x18 ok flag.
struct StmlBlockList092_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int block_04_guess;
    /*0x08*/ unsigned char pad_08_guess[4];
    /*0x0C*/ int shift_0c_guess;
    /*0x10*/ StmlBlock092_guess** items_guess;
    /*0x14*/ int count_guess;
    /*0x18*/ char ok_18_guess;

    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 StmlBlockList092_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 StmlBlockList092_guess::Fail_guess
    void Fail_guess();
    void Reserve_guess(int n);
    ~StmlBlockList092_guess();
};

// Chunked array of the 8-byte SegPair092_guess elements, laid out like StringChunkArray010_guess:
// count +0x00, chunk size +0x04, mask +0x08, shift +0x0C, chunk table +0x10, chunk count +0x14, enabled +0x18.
struct SegChunks092_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int chunkSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ SegPair092_guess** chunks_guess;
    /*0x14*/ int chunkCount_guess;
    /*0x18*/ char enabled_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10045C10 SegChunks092_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x005914A0 SegChunks092_guess::Assure_guess
    void Assure_guess(int wanted_guess);
    SegChunks092_guess& Assign_guess(const SegChunks092_guess& other);
};

// FUNCTION: TITANIUM_EQMAIN 0x1008C270
// FUNCTION: TITANIUM 0x005D9A70
// Creates a link entry holding its display text and an associated flag.
GetThisChar::GetThisChar(CXStr text_guess, char flag_guess) {
    Set_guess(text_guess, flag_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1008C310
// @early-stop: budget, structural ndiff=3, first-diff shape
// FUNCTION: TITANIUM 0x005D9B10
// Stores its initial text in a newly created link table.
LinkTable092_guess::LinkTable092_guess(CXStr text_guess) {
    SetText_guess(text_guess);
}

// The array new of this image: operator new[] shares operator new's code (0x10098993).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z
// FUNCTION: TITANIUM_EQMAIN 0x1008C3C0
// FUNCTION: TITANIUM 0x005D9BC0
// Makes room for n records in the growable chunked link-entry array.
void GrowList092_guess::Reserve_guess(int n) {
    if (ok_18_guess != 0 && n > 0) {
        int segs = ((n - 1) >> shift_0c_guess) + 1;
        if (segs > count_14_guess) {
            SegPair092_guess** fresh_guess = new SegPair092_guess*[segs];
            if (fresh_guess == 0) {
                ok_18_guess = 0;
            } else {
                for (int i_guess = 0; i_guess < count_14_guess; i_guess++) {
                    fresh_guess[i_guess] = items_10_guess[i_guess];
                }
                for (int i_guess = count_14_guess; i_guess < segs; i_guess++) {
                    SegPair092_guess* block_guess = new SegPair092_guess[block_04_guess];
                    fresh_guess[i_guess] = block_guess;
                    if (block_guess == 0) {
                        ok_18_guess = 0;
                        break;
                    }
                }
                if (ok_18_guess != 0) {
                    delete[] items_10_guess;
                    items_10_guess = fresh_guess;
                    count_14_guess = segs;
                }
            }
        }
        if (ok_18_guess == 0) {
            Cleanup_guess();
            Fail_guess();
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1008C500
// FUNCTION: TITANIUM 0x005D9D00
// Deletes every stored STML text block and empties the block list.
void StmlBlockList092_guess::Clear_guess() {
    for (int i = 0; i < count_guess; i++) {
        StmlBlock092_guess* block_guess = items_guess[i];
        delete[] block_guess;
    }
    delete[] items_guess;
    items_guess = 0;
    count_guess = 0;
    field_00_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008C570
// FUNCTION: TITANIUM 0x005D9D70
// Finds a link's index by name and optionally records the given flag on its entry.
int LinkTable092_guess::ParseLinkTarget_guess(CXStr name, char flag) {
    int idx;
    if (!LinkNameMap092_guess::Find_guess(name, &idx)) {
        idx = -1;
    } else if (flag != 0) {
        GetThisChar* e = &LinkBlocks092_guess::items_guess[idx >> LinkBlocks092_guess::shift_guess][idx & LinkBlocks092_guess::mask_guess];
        e->flag_04_guess = flag;
    }
    return idx;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008C610
// @early-stop: budget, structural ndiff=17, first-diff eh_state
// FUNCTION: TITANIUM 0x005D9E10
// Returns an entry's display text, or an empty string when the entry is unset.
CXStr LinkTable092_guess::Get_guess(int idx) const {
    if (IsSet_guess(idx)) {
        return At_guess(idx).Get_guess();
    }
    return CXStr();
}

// FUNCTION: TITANIUM_EQMAIN 0x1008C700
// @early-stop: budget, structural ndiff=52, first-diff call_form
// FUNCTION: TITANIUM 0x005D9F00
// Returns the target flag for the entry at an index, or 0 when no entry matches.
int LinkTable092_guess::GetTarget_guess(int idx) {
    GetThisChar* entry_guess = 0;
    for (int i = 0; i < LinkBlocks092_guess::count_guess; i++) {
        if (i == idx) {
            entry_guess = &LinkBlocks092_guess::items_guess[i >> LinkBlocks092_guess::shift_guess][i & LinkBlocks092_guess::mask_guess];
            break;
        }
    }
    if (entry_guess == 0) {
        return 0;
    }
    return entry_guess->flag_04_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008C760
// FUNCTION: TITANIUM 0x005D9F60
// Returns the target flag for the named entry, or 0 when the name is not in the table.
int LinkTable092_guess::FindTarget_guess(const CXStr& name) {
    int result = 0;
    int idx = LookupIndex_guess((int)&name);
    if (idx != -1) {
        result = GetTarget_guess(idx);
    }
    return result;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008C790
// FUNCTION: TITANIUM 0x005D9F90
// Follows the target at idx and returns the text at the inner link index it selects.
CXStr LinkTable092_guess::Lookup_guess(int idx_guess, int flag_guess) {
    CXStr result;
    LinkTable092_guess* table_guess = (LinkTable092_guess*)GetTarget_guess(idx_guess);
    if (table_guess != 0) {
        result = table_guess->Get_guess(flag_guess);
    }
    return result;
}

// The link text of a packed (block << 16 | link) key.
// FUNCTION: TITANIUM_EQMAIN 0x1008C860
// FUNCTION: TITANIUM 0x005DA060
// Returns the text of the entry selected by a packed reference's high 16 bits.
CXStr LinkTable092_guess::LinkText_guess(unsigned int packed) {
    CXStr result;
    GetThisChar* entry_guess = (GetThisChar*)GetTarget_guess(packed >> 16);
    if (entry_guess != 0) {
        result = entry_guess->Get_guess();
    }
    return result;
}

// Two-level table of 8-byte pairs, same layout as LinkTable092_guess: shift +0x10, dir +0x14.
struct PairTable092_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int count_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ unsigned int mask_0c_guess;
    /*0x10*/ int shift_10_guess;
    /*0x14*/ SegPair092_guess** dir_14_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1008C700 PairTable092_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005D9F00 PairTable092_guess::Find_guess
    SegPair092_guess* Find_guess(int idx) const;
    int Value_guess(int idx) const;
    // EXTERNAL: TITANIUM_EQMAIN 0x10039150 PairTable092_guess::Count_guess
    // EXTERNAL: TITANIUM 0x005D99D0 PairTable092_guess::Count_guess
    int Count_guess() const;
    // Same code as Value_guess (folded): called, not inlined.
    // EXTERNAL: TITANIUM_EQMAIN 0x1008C930 PairTable092_guess::LinkCount_guess
    // EXTERNAL: TITANIUM 0x005DA130 PairTable092_guess::LinkCount_guess
    int LinkCount_guess(int idx) const;
    void AddLinks_guess(int list_guess);
};

// Segmented int list: count +0x00, mask +0x08, shift +0x0C, blocks +0x10, growable +0x18.
struct IntSegList092_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ int blockSize_guess;
    /*0x08*/ unsigned int mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ int** blocks_guess;
    /*0x14*/ int blockCount_guess;
    /*0x18*/ char growable_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 IntSegList092_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00548095 IntSegList092_guess::Grow_guess
    void Grow_guess(int newCount_guess);
    void Add_guess(int value_guess) {
        int n = count_guess;
        if (n >= 0) {
            Grow_guess(n + 1);
            if (growable_guess != 0) {
                count_guess = n + 1;
                blocks_guess[n >> shift_guess][n & mask_guess] = value_guess;
            }
        }
    }
};

// Collects (block << 16 | link) for every link without its flag, in the flagged blocks.
// FUNCTION: TITANIUM_EQMAIN 0x1008CC00
// @early-stop: budget, structural ndiff=56, first-diff frame
// FUNCTION: TITANIUM 0x005DA400
// Adds every link from an active block whose per-link flag is clear to a packed index list.
void PairTable092_guess::AddLinks_guess(int list_guess) {
    IntSegList092_guess* out = (IntSegList092_guess*)list_guess;
    int count = Count_guess();
    for (int i = 0; i < count; i++) {
        StmlBlock092_guess* row = (StmlBlock092_guess*)dir_14_guess[i >> shift_10_guess];
        if (row[i & mask_0c_guess].flag_3c_guess != 0) {
            StmlBlock092_guess* block = (StmlBlock092_guess*)Find_guess(i);
            if (block != 0) {
                int n = LinkCount_guess(i);
                for (list_guess = 0; list_guess < n; list_guess++) {
                    int value = (i << 16) | list_guess;
                    int slot = out->count_guess;
                    if (!block->LinkFlag_guess(list_guess)) {
                        if (slot >= 0) {
                            out->Grow_guess(slot + 1);
                            if (out->growable_guess != 0) {
                                out->count_guess = slot + 1;
                                out->blocks_guess[slot >> out->shift_guess][slot & out->mask_guess] = value;
                            }
                        }
                    }
                }
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1008C930
// FUNCTION: TITANIUM 0x005DA130
// Returns the integer value paired with an index, or 0 when no pair exists.
int PairTable092_guess::Value_guess(int idx) const {
    int result = 0;
    SegPair092_guess* p = Find_guess(idx);
    if (p != 0) {
        result = p->value_guess;
    }
    return result;
}

// Copy-assign: empties this list, then copies every element (name, flag, set) of `other`.
// FUNCTION: TITANIUM_EQMAIN 0x1008C950
// FUNCTION: TITANIUM 0x005DA150
// Copies another growable list's link entries, including text, flag and set state.
GrowList092_guess& GrowList092_guess::Assign_guess(const GrowList092_guess& other) {
    if (this != &other) {
        Reserve_guess(0);
        if (items_10_guess != 0) {
            field_00_guess = 0;
        }
        if (other.field_00_guess != 0) {
            Reserve_guess(other.field_00_guess);
            if (ok_18_guess != 0) {
                for (int i_guess = 0; i_guess < other.field_00_guess; i_guess++) {
                    GetThisChar* src_guess = (GetThisChar*)&other.items_10_guess[i_guess >> other.shift_0c_guess][i_guess & other.mask_08_guess];
                    GetThisChar* dst_guess = (GetThisChar*)&items_10_guess[i_guess >> shift_0c_guess][i_guess & mask_08_guess];
                    dst_guess->text_guess = src_guess->text_guess;
                    dst_guess->flag_04_guess = src_guess->flag_04_guess;
                    dst_guess->set_05_guess = src_guess->set_05_guess;
                }
            }
            field_00_guess = other.field_00_guess;
        }
    }
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008C9F0
// FUNCTION: TITANIUM 0x005DA1F0
// Frees the block list and all STML blocks it owns when the owning table is destroyed.
StmlBlockList092_guess::~StmlBlockList092_guess() {
    Clear_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1008CA00
// FUNCTION: TITANIUM 0x005DA200
// Initializes an empty STML text block with no links and a cleared flag.
StmlBlock092_guess::StmlBlock092_guess() {
    text_guess.~CXStr();
    LinkBlocks092_guess::Empty_guess();
    LinkNameMap092_guess::Clear_guess();
    flag_3c_guess = 0;
}

// The link table as plain members, not bases: name at +0x00, the entries at +0x04, the name map at +0x20.
// (Same layout as LinkTable092_guess; a member's address is this+N with no base-pointer conversion.)
struct LinkTableMembers092_guess {
    /*0x00*/ CXStr name_guess;
    /*0x04*/ LinkBlocks092_guess list_guess;
    /*0x20*/ LinkNameMap092_guess names_guess;

    int StoreLink_guess(CXStr text_guess, int idx_guess, int flag_guess);
    int AddLink_guess(CXStr text_guess, int flag_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1008CAA0
// FUNCTION: TITANIUM 0x005DA2A0
// Stores a link's text and flag at a given index and registers its name for lookup.
int LinkTableMembers092_guess::StoreLink_guess(CXStr text_guess, int idx_guess, int flag_guess) {
    GetThisChar tmp_guess(text_guess, flag_guess);
    int count_guess = list_guess.count_guess;
    LinkBlocks092_guess* blocks_guess = &list_guess;
    if (idx_guess >= count_guess) {
        blocks_guess->Reserve_guess(idx_guess + 1);
        if (blocks_guess->items_guess != 0) {
            blocks_guess->count_guess = idx_guess + 1;
        }
    }
    blocks_guess->items_guess[idx_guess >> blocks_guess->shift_guess][idx_guess & blocks_guess->mask_guess] = tmp_guess;
    GetThisChar* entry_guess = &blocks_guess->items_guess[idx_guess >> blocks_guess->shift_guess][idx_guess & blocks_guess->mask_guess];
    entry_guess->set_05_guess = 1;
    names_guess.Store_guess(text_guess, idx_guess);
    return idx_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008CBD0
// FUNCTION: TITANIUM 0x005DA3D0
// Splits a packed link reference into outer and inner indices and returns its text.
CXStr LinkTable092_guess::LookupPacked_guess(unsigned int packed) {
    return Lookup_guess((int)(packed >> 16), (int)(packed & 0xffff));
}

// FUNCTION: TITANIUM_EQMAIN 0x1008CCF0
// FUNCTION: TITANIUM 0x005DA4F0
// Reserves room for n STML text blocks in the chunked block list.
void StmlBlockList092_guess::Reserve_guess(int n) {
    if (ok_18_guess != 0 && n > 0) {
        int segs = ((n - 1) >> shift_0c_guess) + 1;
        if (segs > count_guess) {
            StmlBlock092_guess** fresh_guess = new StmlBlock092_guess*[segs];
            if (fresh_guess == 0) {
                ok_18_guess = 0;
            } else {
                for (int i_guess = 0; i_guess < count_guess; i_guess++) {
                    fresh_guess[i_guess] = items_guess[i_guess];
                }
                for (int i_guess = count_guess; i_guess < segs; i_guess++) {
                    StmlBlock092_guess* block_guess = new StmlBlock092_guess[block_04_guess];
                    fresh_guess[i_guess] = block_guess;
                    if (block_guess == 0) {
                        ok_18_guess = 0;
                        break;
                    }
                }
                if (ok_18_guess != 0) {
                    delete[] items_guess;
                    items_guess = fresh_guess;
                    count_guess = segs;
                }
            }
        }
        if (ok_18_guess == 0) {
            Clear_guess();
            Fail_guess();
        }
    }
}

// Copy assignment: empties this array, then copies the count and every element of `other`.
// FUNCTION: TITANIUM_EQMAIN 0x1008CE30
// FUNCTION: TITANIUM 0x005DA630
// Copies every text/value pair from another chunked link-segment list into this one.
SegChunks092_guess& SegChunks092_guess::Assign_guess(const SegChunks092_guess& other) {
    if (this != &other) {
        Assure_guess(0);
        if (chunks_guess != 0) {
            count_guess = 0;
        }
        if (other.count_guess != 0) {
            Assure_guess(other.count_guess);
            if (enabled_guess != 0) {
                for (int i = 0; i < other.count_guess; ++i) {
                    SegPair092_guess* src_guess = &other.chunks_guess[i >> other.shift_guess][i & other.mask_guess];
                    SegPair092_guess* dst_guess = &chunks_guess[i >> shift_guess][i & mask_guess];
                    dst_guess->text_guess = src_guess->text_guess;
                    dst_guess->value_guess = src_guess->value_guess;
                }
            }
            count_guess = other.count_guess;
        }
    }
    return *this;
}

// Appends a link: its index is the current count.
// FUNCTION: TITANIUM_EQMAIN 0x1008CED0
// FUNCTION: TITANIUM 0x005DA6D0
// Appends a link with the given flag and returns the index assigned to it.
int LinkTableMembers092_guess::AddLink_guess(CXStr text_guess, int flag_guess) {
    int count_guess = list_guess.count_guess;
    return StoreLink_guess(text_guess, count_guess, flag_guess);
}

// Finds the name's link index; a new name is appended.
// FUNCTION: TITANIUM_EQMAIN 0x1008CF60
// FUNCTION: TITANIUM 0x005DA760
// Returns a named link's index, adding a new link first when the name is unknown.
int LinkTable092_guess::ParseOrAddLink_guess(CXStr name_guess, int flag_guess) {
    int idx_guess = ParseLinkTarget_guess(name_guess, flag_guess);
    if (idx_guess == -1) {
        idx_guess = ((LinkTableMembers092_guess*)this)->AddLink_guess(name_guess, flag_guess);
    }
    return idx_guess;
}
