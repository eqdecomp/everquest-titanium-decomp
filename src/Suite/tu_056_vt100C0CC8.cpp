// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 56 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// Output cursor: a pointer to the next int slot, at +0x04.
struct Writer056_guess {
    int m_00_guess;        // +0x00, not read here
    int* cur_guess;        // +0x04
};

// 32-byte entry of the first table.
struct Entry056_guess {
    CXStr key_guess;               // +0x00, the key
    int count_guess;               // +0x04, count of the value table
    int alloc_guess;               // +0x08
    unsigned mask_guess;           // +0x0C
    int shift_guess;               // +0x10
    CXStr** table_guess;           // +0x14, blocks of CXStr values
    int m_18_guess;                // +0x18
    int m_1c_guess;                // +0x1C
    // EXTERNAL: TITANIUM_EQMAIN 0x10071AC0 Entry056_guess::Sum_guess
    // EXTERNAL: TITANIUM 0x005C2820 Entry056_guess::Sum_guess
    int Sum_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10071B00 Entry056_guess::Write_guess
    // EXTERNAL: TITANIUM 0x005C2860 Entry056_guess::Write_guess
    void Write_guess(Writer056_guess* w);
};

// 44-byte entry of the second table.
struct Node056_guess {
    int m_00_guess[11];    // +0x00..0x2B
    // EXTERNAL: TITANIUM_EQMAIN 0x100721E0 Node056_guess::Size_guess
    // EXTERNAL: TITANIUM 0x005C2F40 Node056_guess::Size_guess
    int Size_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10072260 Node056_guess::Write_guess
    // EXTERNAL: TITANIUM 0x005C2FC0 Node056_guess::Write_guess
    void Write_guess(Writer056_guess* w);
    // Element ctor and dtor of new Node056[n] (eh_vector_constructor_iterator's arguments).
    // EXTERNAL: TITANIUM_EQMAIN 0x10071E70 ??0Node056_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C2BD0 ??0Node056_guess@@QAE@XZ
    Node056_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10059670 ??1Node056_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005B3E20 ??1Node056_guess@@QAE@XZ
    ~Node056_guess();
};

// Shift/mask table of 32-byte entries, at +0x20 of the frame.
struct Tab032_056_guess {
    int count_guess;               // +0x00
    int alloc_guess;               // +0x04
    unsigned mask_guess;           // +0x08
    int shift_guess;               // +0x0C
    Entry056_guess** table_guess;  // +0x10
    Entry056_guess* Pick_guess(unsigned p) {
        return table_guess[(int)p >> shift_guess] + (mask_guess & p);
    }
};

// Shift/mask table of 44-byte entries, at +0x58 of the frame.
struct Tab044_056_guess {
    int count_guess;               // +0x00 (the count is read through 0x10071B20)
    int alloc_guess;               // +0x04
    unsigned mask_guess;           // +0x08
    int shift_guess;               // +0x0C
    Node056_guess** table_guess;   // +0x10
    int blocks_guess;              // +0x14, blocks allocated in table_guess
    char ok_guess;                 // +0x18, 0 after a failed allocation
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A4F0 Tab044_056_guess::Release056_guess
    // EXTERNAL: TITANIUM 0x005B4B70 Tab044_056_guess::Release056_guess
    void Release056_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 Tab044_056_guess::Throw056_guess
    // EXTERNAL: TITANIUM 0x00405492 Tab044_056_guess::Throw056_guess
    void Throw056_guess();
    void Reserve_guess(int n);
    Tab044_056_guess& Copy_guess(const Tab044_056_guess& other);
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 Tab044_056_guess::Tab044_056_guess
    // EXTERNAL: TITANIUM 0x00574E20 Tab044_056_guess::Tab044_056_guess
    Tab044_056_guess();
    ~Tab044_056_guess();
    Node056_guess* Pick_guess(unsigned p) const {
        return table_guess[(int)p >> shift_guess] + (mask_guess & p);
    }
};

// The +0x04 member: 28 bytes, ctor 0x10046120 (dtor not known). Same layout as the block table below.
struct Sub4_056_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10046120 Sub4_056_guess::Sub4_056_guess
    // EXTERNAL: TITANIUM 0x00591960 Sub4_056_guess::Sub4_056_guess
    Sub4_056_guess();
    ~Sub4_056_guess();
    int m_00_guess[7];             // +0x00..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x10045EA0 Sub4_056_guess::CleanupAll_guess
    // EXTERNAL: TITANIUM 0x00591730 Sub4_056_guess::CleanupAll_guess
    void CleanupAll_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046080 Sub4_056_guess::Store_guess
    // EXTERNAL: TITANIUM 0x005918C0 Sub4_056_guess::Store_guess
    bool Store_guess(const CXStr& key_guess, int value_guess);
};

struct Frame056_guess {
    int m_00_guess;                // +0x00
    Sub4_056_guess m_04_guess;     // +0x04..0x1F, the index table
    Tab032_056_guess a_guess;      // +0x20
    int m_34_guess[9];             // +0x34..0x57
    Tab044_056_guess b_guess;      // +0x58
    // EXTERNAL: TITANIUM_EQMAIN 0x10071B20 Frame056_guess::Count58_guess
    // EXTERNAL: TITANIUM 0x005C2880 Frame056_guess::Count58_guess
    int Count58_guess();
    int Size_guess();
    void Write_guess(Writer056_guess* w);
    bool Chained_guess(int a, int b);
    void BuildIndex_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10072520
// FUNCTION: TITANIUM 0x005C3280
// Total serialized byte size of the frame: every index entry plus every node record.
int Frame056_guess::Size_guess() {
    int size = 4;
    for (int i = 0; i < a_guess.count_guess; i++) {
        size += a_guess.Pick_guess(i)->Sum_guess();
    }
    size += 4;
    for (int i = 0; i < Count58_guess(); i++) {
        size += b_guess.Pick_guess(i)->Size_guess();
    }
    return size;
}

// FUNCTION: TITANIUM_EQMAIN 0x100725B0
// FUNCTION: TITANIUM 0x005C3310
// Serializes the frame to a stream: index entry count and entries, then node count and nodes.
void Frame056_guess::Write_guess(Writer056_guess* w) {
    int n = a_guess.count_guess;
    *w->cur_guess = n;
    w->cur_guess++;
    for (int i = 0; i < n; i++) {
        a_guess.Pick_guess(i)->Write_guess(w);
    }
    n = Count58_guess();
    *w->cur_guess = n;
    w->cur_guess++;
    for (int i = 0; i < n; i++) {
        b_guess.Pick_guess(i)->Write_guess(w);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10072640
// FUNCTION: TITANIUM 0x005C33A0
// Tells whether node b is a descendant of node a by following the stored parent links upward.
bool Frame056_guess::Chained_guess(int a, int b) {
    if (b < 0 || b >= b_guess.count_guess || a >= b_guess.count_guess) return false;
    if (a < 0) return true;
    if (b == a) return true;
    while (b_guess.Pick_guess(b)->m_00_guess[3] >= 0) {
        if (b_guess.Pick_guess(b)->m_00_guess[3] == a) return true;
        b = b_guess.Pick_guess(b)->m_00_guess[3];
    }
    return false;
}

// Key of an index entry: a CXStr that takes `:` and a value text (0x10043670, 0x10044320).
struct Key056_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043670 Key056_guess::AppendChar_guess
    // EXTERNAL: TITANIUM 0x00572060 Key056_guess::AppendChar_guess
    void AppendChar_guess(char c);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 Key056_guess::AppendText_guess
    // EXTERNAL: TITANIUM 0x00572C10 Key056_guess::AppendText_guess
    void AppendText_guess(const CXStr& text);
    // Appends "\r\n".
    // EXTERNAL: TITANIUM_EQMAIN 0x10043A80 Key056_guess::AppendCRLF_guess
    // EXTERNAL: TITANIUM 0x00572470 Key056_guess::AppendCRLF_guess
    void AppendCRLF_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 Key056_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 Key056_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10072700
// FUNCTION: TITANIUM 0x005C3460
// Rebuilds the name:value lookup index that maps each entry value to its column number.
void Frame056_guess::BuildIndex_guess() {
    m_04_guess.CleanupAll_guess();
    for (int i = 0; i < a_guess.count_guess; i++) {
        Entry056_guess* e = a_guess.Pick_guess(i);
        for (int j = 0; j < e->count_guess; j++) {
            CXStr key = e->key_guess;
            Key056_guess& k = (Key056_guess&)key;
            k.AppendChar_guess(':');
            k.AppendText_guess(e->table_guess[j >> e->shift_guess][e->mask_guess & j]);
            m_04_guess.Store_guess(key, j);
        }
    }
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

// A 32-byte element with an out-of-line default ctor and destructor.
struct Elem32_056_guess {
    int m_00_guess[8];             // +0x00..0x1F
    // EXTERNAL: TITANIUM_EQMAIN 0x10072010 Elem32_056_guess::Elem32_056_guess
    // EXTERNAL: TITANIUM 0x005C2D70 Elem32_056_guess::Elem32_056_guess
    Elem32_056_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10059610 Elem32_056_guess::~Elem32_056_guess
    // EXTERNAL: TITANIUM 0x005B3DC0 Elem32_056_guess::~Elem32_056_guess
    ~Elem32_056_guess();
};

// The block array: block size +4, shift +0x0C, block table +0x10, block count +0x14, ok flag +0x18.
struct Array2_056_guess {
    /*0x00*/ int m_00_guess;
    /*0x04*/ int blockSize_guess;
    /*0x08*/ unsigned mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ Elem32_056_guess** blocks_guess;
    /*0x14*/ int count_guess;
    /*0x18*/ char ok_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1005A480 Array2_056_guess::Cleanup_guess
    // EXTERNAL: TITANIUM 0x005B4B00 Array2_056_guess::Cleanup_guess
    void Cleanup_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 Array2_056_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 Array2_056_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    void Assure_guess(int wanted_guess);
    struct EntryV056_guess* PickE_guess(unsigned p) {
        return (struct EntryV056_guess*)(blocks_guess[(int)p >> shift_guess] + (mask_guess & p));
    }
};

// Grows the block table to hold `wanted_guess` elements; on allocation failure clears it and fails.
// FUNCTION: TITANIUM_EQMAIN 0x10072CA0
// FUNCTION: TITANIUM 0x005C3A00
void Array2_056_guess::Assure_guess(int wanted_guess) {
    if (ok_guess != 0 && wanted_guess > 0) {
        int newCount = ((wanted_guess - 1) >> shift_guess) + 1;
        if (newCount > count_guess) {
            Elem32_056_guess** newBlocks = (Elem32_056_guess**)operator new(newCount << 2);
            if (newBlocks == 0) {
                ok_guess = 0;
            } else {
                for (int i = 0; i < count_guess; ++i) {
                    newBlocks[i] = blocks_guess[i];
                }
                for (int j = count_guess; j < newCount; ++j) {
                    Elem32_056_guess* block = new Elem32_056_guess[blockSize_guess];
                    newBlocks[j] = block;
                    if (block == 0) {
                        ok_guess = 0;
                        break;
                    }
                }
                if (ok_guess != 0) {
                    delete[] blocks_guess;
                    blocks_guess = newBlocks;
                    count_guess = newCount;
                }
            }
        }
        if (ok_guess == 0) {
            Cleanup_guess();
            Fail_guess();
        }
    }
}

// 12-byte slot of Tab012_056_guess: a refcounted pointer at +0x08.
struct Slot12_056_guess {
    int m_00_guess;                // +0x00
    char flag_04_guess;            // +0x04, set to 1 by the loader (0x10072A50)
    char m_05_guess[3];            // +0x05..0x07
    void* ref_08_guess;            // +0x08
    // EXTERNAL: TITANIUM_EQMAIN 0x10071D20 Slot12_056_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005C2A80 Slot12_056_guess::Assign_guess
    void Assign_guess(const Slot12_056_guess& src);
};

// Shift/mask table of 12-byte slots (ArrayClass2 layout).
struct Tab012_056_guess {
    int count_guess;               // +0x00
    int alloc_guess;               // +0x04
    unsigned mask_guess;           // +0x08
    int shift_guess;               // +0x0C
    Slot12_056_guess** blocks_guess; // +0x10
    int m_14_guess;                // +0x14
    bool flag_guess;               // +0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10071EA0 Tab012_056_guess::Resize_guess
    // EXTERNAL: TITANIUM 0x005C2C00 Tab012_056_guess::Resize_guess
    void Resize_guess(int n);
    Slot12_056_guess* Pick_guess(unsigned p) const {
        return blocks_guess[(int)p >> shift_guess] + (mask_guess & p);
    }
    Tab012_056_guess& Copy_guess(const Tab012_056_guess& other);
};



// FUNCTION: TITANIUM_EQMAIN 0x100729C0
// FUNCTION: TITANIUM 0x005C3720
// Deep-copies another 12-byte-slot table, resizing it and assigning every element from the source.
Tab012_056_guess& Tab012_056_guess::Copy_guess(const Tab012_056_guess& other) {
    if (this != &other) {
        Resize_guess(0);
        if (blocks_guess != 0) {
            count_guess = 0;
        }
        if (other.count_guess != 0) {
            Resize_guess(other.count_guess);
            if (flag_guess) {
                for (int i = 0; i < other.count_guess; i++) {
                    Pick_guess(i)->Assign_guess(*other.Pick_guess(i));
                }
            }
            count_guess = other.count_guess;
        }
    }
    return *this;
}

// Input cursor: a pointer to the next int, at +0x04 (same layout as Writer056_guess).
struct Reader056_guess {
    int m_00_guess;                // +0x00, not read here
    int* cur_guess;                // +0x04
    // EXTERNAL: TITANIUM_EQMAIN 0x10071A00 Reader056_guess::Read_guess
    // EXTERNAL: TITANIUM 0x005C2750 Reader056_guess::Read_guess
    void Read_guess(int* dst);
};

// Loader objects: the factory's slot 1 makes one per Slot12; the object's slot 2 loads it from the reader.
struct Obj056_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Load_guess(Reader056_guess* r);
    virtual void Slot3_guess();
    virtual void ReadSom_guess(struct Som056_guess* som);   // slot 4
    int m_04_guess;                // +0x04
    int key_08_guess;              // +0x08
    int idx_0c_guess;              // +0x0C
    int m_10_guess;                // +0x10
    CXStr name_14_guess;           // +0x14
    CXStr val_18_guess;            // +0x18
};

struct Factory056_guess {
    virtual void Slot0_guess();
    virtual Obj056_guess* Make_guess(Slot12_056_guess* slot, int key, int flag);
};

// Record: two words read by the reader, a key at +0x08, a word at +0x0C, a Tab012 at +0x10.
struct Rec056_guess {
    int m_00_guess;                // +0x00
    int m_04_guess;                // +0x04
    int key_08_guess;              // +0x08
    int m_0C_guess;                // +0x0C
    Tab012_056_guess tab_guess;    // +0x10..0x2B
    void Load_guess(Reader056_guess* r, Factory056_guess* f);
};

// FUNCTION: TITANIUM_EQMAIN 0x10072A50
// FUNCTION: TITANIUM 0x005C37B0
// Reads one record from the binary stream, rebuilding its slot objects through the factory.
void Rec056_guess::Load_guess(Reader056_guess* r, Factory056_guess* f) {
    r->Read_guess(&m_00_guess);
    r->Read_guess(&m_04_guess);
    key_08_guess = *r->cur_guess;
    r->cur_guess++;
    m_0C_guess = *r->cur_guess;
    r->cur_guess++;
    int n = *r->cur_guess;
    r->cur_guess++;
    Tab012_056_guess& tab = tab_guess;
    tab.Resize_guess(n);
    if (tab.blocks_guess != 0) {
        tab.count_guess = n;
    }
    for (int i = 0; i < n; i++) {
        unsigned off = tab.mask_guess & i;
        Slot12_056_guess* slot = tab.blocks_guess[i >> tab.shift_guess] + off;
        Obj056_guess* obj = f->Make_guess(slot, key_08_guess, 0);
        if (obj == 0) {
            return;
        }
        r->cur_guess++;
        obj->Load_guess(r);
        slot->flag_04_guess = 1;
    }
}

// The XML data manager: a child lookup by (id, text) yields an index used to fetch the node.
struct XmlMgr056_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10072310 XmlMgr056_guess::GetXMLData_guess
    // EXTERNAL: TITANIUM 0x005C3070 XmlMgr056_guess::GetXMLData_guess
    int GetXMLData_guess(int id_guess, int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10072460 XmlMgr056_guess::FindChild_guess
    // EXTERNAL: TITANIUM 0x005C31C0 XmlMgr056_guess::FindChild_guess
    int FindChild_guess(int id_guess, CXStr text_guess);
    int Lookup_guess(int id_guess, CXStr text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100723A0 XmlMgr056_guess::IdOf056_guess
    // EXTERNAL: TITANIUM 0x005C3100 XmlMgr056_guess::IdOf056_guess
    int IdOf056_guess(CXStr name_guess);
    int LookupNamed056_guess(CXStr name_guess, CXStr text_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10072B20
// FUNCTION: TITANIUM 0x005C3880
// Looks up XML data by numeric id and child text, returning the matching child node.
int XmlMgr056_guess::Lookup_guess(int id_guess, CXStr text_guess) {
    return GetXMLData_guess(id_guess, FindChild_guess(id_guess, text_guess));
}

// FUNCTION: TITANIUM_EQMAIN 0x10072BC0
// @early-stop: budget, diff ndiff=23, first-diff frame
// FUNCTION: TITANIUM 0x005C3920
// Looks up XML data by element name and child text, resolving the name to its id first.
int XmlMgr056_guess::LookupNamed056_guess(CXStr name_guess, CXStr text_guess) {
    int id = IdOf056_guess(name_guess);
    return GetXMLData_guess(id, FindChild_guess(id, text_guess));
}

// Grows the table to cover n elements: new block pointers, then new blocks; a failed allocation throws.
// FUNCTION: TITANIUM_EQMAIN 0x10072DE0
// FUNCTION: TITANIUM 0x005C3B40
// Grows the paged table of 44-byte node records so it can hold the requested number of nodes.
void Tab044_056_guess::Reserve_guess(int n) {
    if (ok_guess != 0 && n > 0) {
        int need = ((n - 1) >> shift_guess) + 1;
        if (need > blocks_guess) {
            Node056_guess** fresh = new Node056_guess*[need];
            if (fresh == 0) {
                ok_guess = 0;
            } else {
                for (int i = 0; i < blocks_guess; i++) {
                    fresh[i] = table_guess[i];
                }
                for (int i = blocks_guess; i < need; i++) {
                    Node056_guess* block = new Node056_guess[alloc_guess];
                    fresh[i] = block;
                    if (block == 0) {
                        ok_guess = 0;
                        break;
                    }
                }
                if (ok_guess != 0) {
                    delete[] table_guess;
                    table_guess = fresh;
                    blocks_guess = need;
                }
            }
        }
        if (ok_guess == 0) {
            Release056_guess();
            Throw056_guess();
        }
    }
}

// 28-byte element of the chunk table below (ctor 0x100467B0, dtor 0x1005B8B0).
struct Elem28_056_guess {
    int m_00_guess[7];             // +0x00..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 Elem28_056_guess::Elem28_056_guess
    // EXTERNAL: TITANIUM 0x00574E20 Elem28_056_guess::Elem28_056_guess
    Elem28_056_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005B8B0 Elem28_056_guess::~Elem28_056_guess
    // EXTERNAL: TITANIUM 0x005B5F10 Elem28_056_guess::~Elem28_056_guess
    ~Elem28_056_guess();
};

// ArrayClass2 of 28-byte elements: the fields of Array2_056_guess, block table of Elem28 pointers.
struct Chunks28_056_guess {
    /*0x00*/ int m_00_guess;
    /*0x04*/ int blockSize_guess;
    /*0x08*/ unsigned mask_guess;
    /*0x0C*/ int shift_guess;
    /*0x10*/ Elem28_056_guess** blocks_guess;
    /*0x14*/ int count_guess;
    /*0x18*/ char ok_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1005BFC0 Chunks28_056_guess::Cleanup_guess
    // EXTERNAL: TITANIUM 0x005B6620 Chunks28_056_guess::Cleanup_guess
    void Cleanup_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 Chunks28_056_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 Chunks28_056_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    void Assure_guess(int wanted_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 Chunks28_056_guess::Chunks28_056_guess
    // EXTERNAL: TITANIUM 0x00574E20 Chunks28_056_guess::Chunks28_056_guess
    Chunks28_056_guess();
    ~Chunks28_056_guess();
};



// FUNCTION: TITANIUM_EQMAIN 0x10072F20
// FUNCTION: TITANIUM 0x005C3C80
void Chunks28_056_guess::Assure_guess(int wanted_guess) {
    if (ok_guess != 0 && wanted_guess > 0) {
        int newCount = ((wanted_guess - 1) >> shift_guess) + 1;
        if (newCount > count_guess) {
            Elem28_056_guess** newBlocks = (Elem28_056_guess**)operator new(newCount << 2);
            if (newBlocks == 0) {
                ok_guess = 0;
            } else {
                for (int i = 0; i < count_guess; ++i) {
                    newBlocks[i] = blocks_guess[i];
                }
                for (int j = count_guess; j < newCount; ++j) {
                    Elem28_056_guess* block = new Elem28_056_guess[blockSize_guess];
                    newBlocks[j] = block;
                    if (block == 0) {
                        ok_guess = 0;
                        break;
                    }
                }
                if (ok_guess != 0) {
                    delete[] blocks_guess;
                    blocks_guess = newBlocks;
                    count_guess = newCount;
                }
            }
        }
        if (ok_guess == 0) {
            Cleanup_guess();
            Fail_guess();
        }
    }
}

// Node056_guess with its real fields (its int array above is what Chained_guess reads at +0x0C).
struct NodeFields056_guess {
    CXStr name_guess;                 // +0x00
    CXStr m_04_guess;                 // +0x04
    int m_08_guess;                   // +0x08
    int m_0c_guess;                   // +0x0C
    Tab012_056_guess m_10_guess;      // +0x10, 28 bytes
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 NodeFields056_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 NodeFields056_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10073180
// FUNCTION: TITANIUM 0x005C3EE0
// Deep-copies another node table, copying each record's name, integer fields and child index table.
Tab044_056_guess& Tab044_056_guess::Copy_guess(const Tab044_056_guess& other) {
    if (this != &other) {
        Reserve_guess(0);
        if (table_guess != 0) {
            count_guess = 0;
        }
        if (other.count_guess != 0) {
            Reserve_guess(other.count_guess);
            if (ok_guess != 0) {
                for (int i = 0; i < other.count_guess; i++) {
                    NodeFields056_guess* src = (NodeFields056_guess*)other.Pick_guess(i);
                    NodeFields056_guess* dst = (NodeFields056_guess*)Pick_guess(i);
                    dst->name_guess = src->name_guess;
                    dst->m_04_guess = src->m_04_guess;
                    dst->m_08_guess = src->m_08_guess;
                    dst->m_0c_guess = src->m_0c_guess;
                    dst->m_10_guess.Copy_guess(src->m_10_guess);
                }
            }
            count_guess = other.count_guess;
        }
    }
    return *this;
}

// The ref-counted object a by-value Obj12 points at: vtable, count at +4, a CXStr at +0x18.
struct RefObj056_guess {
    virtual ~RefObj056_guess();   // slot 0, the deleting dtor (not defined in this object)
    int refs_guess;               // +0x04
    int m_08_guess[4];            // +0x08..0x17
    CXStr text_18_guess;          // +0x18
};

// The 12-byte by-value object (vtable eqmain 0x100C0C00): a flag at +4, a refcounted pointer at +8.
// Passed by value: the caller builds the copy in the argument area, the callee destroys it.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0C00 ??_7Obj12_056_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E88 ??_7Obj12_056_guess@@6B@
struct Obj12_056_guess {
    virtual ~Obj12_056_guess() {
        if (ptr_08_guess != 0) {
            if (--ptr_08_guess->refs_guess == 0) {
                delete ptr_08_guess;
            }
        }
    }
    virtual void Vf1_guess();     // slot 1; the key function, so the vtable is not emitted here
    char flag_04_guess;           // +0x04
    RefObj056_guess* ptr_08_guess;  // +0x08
    Obj12_056_guess() : flag_04_guess(0), ptr_08_guess(0) {}
    // Releases the old ref, then takes the flag and a new counted ref.
    void Set_guess(char flag, RefObj056_guess* ref) {
        if (ptr_08_guess != 0) {
            if (--ptr_08_guess->refs_guess == 0) {
                delete ptr_08_guess;
            }
        }
        flag_04_guess = flag;
        ptr_08_guess = ref;
        if (ref != 0) {
            ++ref->refs_guess;
        }
    }
    Obj12_056_guess(const Obj12_056_guess& src) : flag_04_guess(0), ptr_08_guess(0) {
        if (this != &src) {
            flag_04_guess = src.flag_04_guess;
            ptr_08_guess = src.ptr_08_guess;
            if (ptr_08_guess != 0) {
                ++ptr_08_guess->refs_guess;
            }
        }
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10071D20 Obj12_056_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005C2A80 Obj12_056_guess::Assign_guess
    void Assign_guess(const Obj12_056_guess& src);
};

// Hash of a CXStr key. stdcall, one argument.
// EXTERNAL: TITANIUM_EQMAIN 0x10071CA0 CXStrHash056_guess
// EXTERNAL: TITANIUM 0x005C2A00 CXStrHash056_guess
unsigned int __stdcall CXStrHash056_guess(const CXStr* str);

// 16-byte record: a CXStr name at +0x00, an Obj12 at +0x04.
struct NameRec056_guess {
    CXStr name_guess;              // +0x00
    Obj12_056_guess rec_guess;     // +0x04
    NameRec056_guess() {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10059880 NameRec056_guess::~NameRec056_guess
    // EXTERNAL: TITANIUM 0x005B4030 NameRec056_guess::~NameRec056_guess
    ~NameRec056_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10071E10 NameRec056_guess::CopyFrom_guess
    // EXTERNAL: TITANIUM 0x005C2B70 NameRec056_guess::CopyFrom_guess
    NameRec056_guess& CopyFrom_guess(const NameRec056_guess& rhs);
};

// Table of 16-byte records: the 28-byte element of Table4000 (ArrayClass2 layout).
struct NameTab056_guess {
    int count_guess;                 // +0x00
    int alloc_guess;                 // +0x04
    unsigned mask_guess;             // +0x08
    int shift_guess;                 // +0x0C
    NameRec056_guess** table_guess;  // +0x10
    int cap_guess;                   // +0x14
    char ok_guess;                   // +0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10072030 NameTab056_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x005C2D90 NameTab056_guess::Reserve_guess
    void Reserve_guess(int n);
    NameRec056_guess* Pick_guess(unsigned p) {
        return table_guess[(int)p >> shift_guess] + (mask_guess & p);
    }
    void SetAt_guess(int i, const NameRec056_guess& v) {
        if (i >= 0) {
            if (i >= count_guess) {
                Reserve_guess(i + 1);
                if (ok_guess != 0) {
                    count_guess = i + 1;
                }
            }
            if (ok_guess != 0) {
                Pick_guess(i)->CopyFrom_guess(v);
            }
        }
    }
    void Add_guess(const NameRec056_guess& v) {
        SetAt_guess(count_guess, v);
    }
};

// Chunks28 with a 0x4000-entry reserve: base ctor, Assure(0x4000), then count = 0x4000 if blocks were made.
struct Table4000_056_guess : Chunks28_056_guess {
    Table4000_056_guess();
    bool Insert_guess(const CXStr& key_guess, Obj12_056_guess value_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10073060
// FUNCTION: TITANIUM 0x005C3DC0
// Inserts a name and its counted reference into the hashed name table for later lookup.
bool Table4000_056_guess::Insert_guess(const CXStr& key_guess, Obj12_056_guess value_guess) {
    unsigned h = CXStrHash056_guess(&key_guess);
    NameTab056_guess* t = (NameTab056_guess*)(blocks_guess[(int)h >> shift_guess] + (mask_guess & h));
    NameRec056_guess rec;
    rec.name_guess = key_guess;
    rec.rec_guess.Set_guess(value_guess.flag_04_guess, value_guess.ptr_08_guess);
    t->Add_guess(rec);
    return true;
}

struct Sub74_056_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D030 Sub74_056_guess::Sub74_056_guess
    // EXTERNAL: TITANIUM 0x005DA830 Sub74_056_guess::Sub74_056_guess
    Sub74_056_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D0B0 Sub74_056_guess::~Sub74_056_guess
    // EXTERNAL: TITANIUM 0x005DA8B0 Sub74_056_guess::~Sub74_056_guess
    virtual ~Sub74_056_guess();
    int m_04_guess[14];            // +0x04..0x3B
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D300 Sub74_056_guess::Index_guess
    // EXTERNAL: TITANIUM 0x005DAB00 Sub74_056_guess::Index_guess
    int Index_guess(struct SomNode056_guess* node, int key_guess, const CXStr& item_guess, int flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008CC00 Sub74_056_guess::Load820_guess
    // EXTERNAL: TITANIUM 0x005DA400 Sub74_056_guess::Load820_guess
    void Load820_guess(struct Items4_056_guess* list);
};

// 0x1C-byte chunked array of 4-byte items (ArrayClass2 layout). Ctor 0x100467B0, dtor 0x10045BC0 (frees the blocks).
struct Items4_056_guess {
    int count_guess;               // +0x00
    int blockSize_guess;           // +0x04
    unsigned mask_guess;           // +0x08
    int shift_guess;               // +0x0C
    int** blocks_guess;            // +0x10
    int blockCount_guess;          // +0x14
    char ok_guess;                 // +0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 Items4_056_guess::Items4_056_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 Items4_056_guess::Items4_056_guess
    Items4_056_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 Items4_056_guess::~Items4_056_guess
    // EXTERNAL: TITANIUM 0x004B73EE Items4_056_guess::~Items4_056_guess
    ~Items4_056_guess();
};

// 32-byte entry of the +0x20 table: a key and a 28-byte table of values (copied by 0x100472C0).
struct StrTab056_guess {
    int m_00_guess[7];             // +0x00..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x100472C0 StrTab056_guess::Copy_guess
    // EXTERNAL: TITANIUM 0x00592AC0 StrTab056_guess::Copy_guess
    void Copy_guess(const StrTab056_guess& other);
};
struct EntryV056_guess {
    CXStr key_guess;               // +0x00
    StrTab056_guess values_guess;  // +0x04
};

// 44-byte element of the SOM's +0x40 table.
struct SomElem056_guess {
    CXStr name_guess;              // +0x00
    int m_04_guess;                // +0x04
    StrTab056_guess values_guess;  // +0x08..0x23
    int m_24_guess[2];             // +0x24..0x2B
};

// 0x70-byte element of the SOM's +0x5C table.
struct SomNode056_guess {
    CXStr name_guess;              // +0x00
    CXStr parent_guess;            // +0x04
    int m_08_guess[26];            // +0x08..0x6F
};

struct SomElemTab056_guess {
    int count_guess;               // +0x00
    int alloc_guess;               // +0x04
    unsigned mask_guess;           // +0x08
    int shift_guess;               // +0x0C
    SomElem056_guess** table_guess; // +0x10
    int blocks_guess;              // +0x14
    char ok_guess;                 // +0x18
    SomElem056_guess* Pick_guess(unsigned p) {
        return table_guess[(int)p >> shift_guess] + (mask_guess & p);
    }
};

struct SomNodeTab056_guess {
    int count_guess;               // +0x00
    int alloc_guess;               // +0x04
    unsigned mask_guess;           // +0x08
    int shift_guess;               // +0x0C
    SomNode056_guess** table_guess; // +0x10
    int blocks_guess;              // +0x14
    char ok_guess;                 // +0x18
    SomNode056_guess* Pick_guess(unsigned p) {
        return table_guess[(int)p >> shift_guess] + (mask_guess & p);
    }
};

// The schema part of the SOM (+0x40): its element table and its node table.
struct Schema056_guess {
    SomElemTab056_guess elems_guess;   // +0x00
    SomNodeTab056_guess nodes_guess;   // +0x1C
    // EXTERNAL: TITANIUM_EQMAIN 0x10046F90 Schema056_guess::Find_guess
    // EXTERNAL: TITANIUM 0x00592790 Schema056_guess::Find_guess
    int Find_guess(const CXStr& name_guess);
};

// ArrayClass2 header with its inline ctor.
struct Arr056_guess {
    int count_guess;               // +0x00
    int blockSize_guess;           // +0x04
    unsigned mask_guess;           // +0x08
    int shift_guess;               // +0x0C
    void** table_guess;            // +0x10
    int blocks_guess;              // +0x14
    char ok_guess;                 // +0x18
    Arr056_guess() {
        blockSize_guess = 1;
        shift_guess = 0;
        do {
            blockSize_guess *= 2;
            shift_guess++;
        } while (blockSize_guess < 32);
        mask_guess = blockSize_guess - 1;
        table_guess = 0;
        count_guess = 0;
        blocks_guess = 0;
        ok_guess = 1;
    }
};

// The parser's current XML node (0x50 bytes, made on demand).
struct XNode056_guess {
    int type_guess;                // +0x00, 0 for an element
    CXStr name_guess;              // +0x04
    int m_08_guess;                // +0x08
    Arr056_guess a_guess;          // +0x0C
    Arr056_guess b_guess;          // +0x28
    int m_44_guess;                // +0x44
    int m_48_guess;                // +0x48
    int m_4c_guess;                // +0x4C
    XNode056_guess() : m_08_guess(0), m_44_guess(0), m_4c_guess(1) {
        type_guess = 0;
        m_48_guess = -1;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10046550 ??2XNode056_guess@@SAPAXI@Z
    // EXTERNAL: TITANIUM 0x00591DA0 ??2XNode056_guess@@SAPAXI@Z
    static void* operator new(unsigned int size);
};

// The XML SOM being read.
struct Som056_guess {
    int m_00_guess[16];            // +0x00..0x3F
    Schema056_guess schema_guess;  // +0x40..0x77
    int m_78_guess;               // +0x78
    CXStr err_guess;               // +0x7C
    int m_80_guess[4];             // +0x80..0x8F
    struct Owner056_guess* owner_guess;    // +0x90
    Sub74_056_guess* index_guess;  // +0x94
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DF0 Som056_guess::CurSlot_guess
    // EXTERNAL: TITANIUM 0x005925F0 Som056_guess::CurSlot_guess
    XNode056_guess** CurSlot_guess();
    XNode056_guess* Cur_guess() {
        XNode056_guess** p = CurSlot_guess();
        if (*p == 0) {
            *p = new XNode056_guess;
            (*p)->m_4c_guess = 1;
        }
        return *p;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x100493C0 Som056_guess::FindElem_guess
    // EXTERNAL: TITANIUM 0x00594BC0 Som056_guess::FindElem_guess
    bool FindElem_guess(const CXStr& name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10048C30 Som056_guess::Next_guess
    // EXTERNAL: TITANIUM 0x00594430 Som056_guess::Next_guess
    bool Next_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100483E0 Som056_guess::GetAttr_guess
    // EXTERNAL: TITANIUM 0x00593BE0 Som056_guess::GetAttr_guess
    CXStr GetAttr_guess(const CXStr& name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100489D0 Som056_guess::Error_guess
    // EXTERNAL: TITANIUM 0x005941D0 Som056_guess::Error_guess
    void Error_guess(const CXStr& text_guess);
    void ClearErr_guess() {
        if (err_guess.Ptr != 0) {
            err_guess.FreeRep(err_guess.Ptr);
        }
        err_guess.Ptr = 0;
    }
};

// One-word refcounted pointer local: ctor zeroes it, the inline dtor releases it when non-null.
struct Ref056_guess {
    int p_guess;                   // +0x00
    Ref056_guess() : p_guess(0) {}
    ~Ref056_guess() {
        if (p_guess != 0) Release_guess(p_guess);
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x100432C0 Ref056_guess::Release_guess
    // EXTERNAL: TITANIUM 0x00571D00 Ref056_guess::Release_guess
    void Release_guess(int p);
};

// The 4-byte holder at Owner056 +0xB0: Assign takes a Ref by reference.
struct Hold056_guess {
    int m_00_guess;                // +0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10043580 Hold056_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00571F70 Hold056_guess::Assign_guess
    void Assign_guess(const Ref056_guess& src);
};

// VTABLES.md: vtable 0x100C0CC8 (11 slots), ctor 0x10073D20, dtor 0x1005C070.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0CC8 ??_7Owner056_guess@@6B@
// EXTERNAL: TITANIUM 0x00664F40 ??_7Owner056_guess@@6B@
struct Owner056_guess {
    Sub4_056_guess m_04_guess;         // +0x04..0x1F
    Chunks28_056_guess m_20_guess;     // +0x20..0x3B
    Table4000_056_guess m_3C_guess;    // +0x3C..0x57
    Tab044_056_guess m_58_guess;       // +0x58..0x73, 44-byte nodes (Copy is 0x10073180)
    Sub74_056_guess m_74_guess;        // +0x74..0xAF
    Hold056_guess m_b0_guess;          // +0xB0
    bool Fetch_guess(Ref056_guess* out);
    // EXTERNAL: TITANIUM_EQMAIN 0x10071B30 Owner056_guess::Lookup820_guess
    // EXTERNAL: TITANIUM 0x005C2890 Owner056_guess::Lookup820_guess
    CXStr Lookup820_guess(int key);
    bool LoadRef_guess();
    // Walks the m_58 nodes whose name matches `key`, adding `key:text` and recursing on each node's child key.
    void Walk_guess(CXStr key_guess, Obj12_056_guess value_guess);
    Owner056_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C070 Owner056_guess::~Owner056_guess
    // EXTERNAL: TITANIUM 0x005B66D0 Owner056_guess::~Owner056_guess
    bool ReadFromXMLSOM_guess(Som056_guess* som);
    virtual ~Owner056_guess();     // slot 0
    virtual Obj056_guess* Make_guess(Obj12_056_guess* slot, int key_guess, int flag_guess);  // slot 1
                                   // slots 2..8: not identified yet
    virtual void Vf2_guess();
    virtual void Vf3_guess();
    virtual void Vf4_guess();
    virtual void Vf5_guess();
    virtual void Vf6_guess();
    virtual void Vf7_guess();
    virtual void Vf8_guess();
    virtual void Copy_guess(const Owner056_guess& other);   // slot 9 (0x10073CA0)
    virtual void Vf10_guess();     // slot 10, called by Copy_guess
};

// FUNCTION: TITANIUM_EQMAIN 0x10073240
// @early-stop: budget, structural ndiff=85, first-diff eh_state
// FUNCTION: TITANIUM 0x005C3FA0
// Registers a value under every matching schema node and repeats for that node's child key.
void Owner056_guess::Walk_guess(CXStr key_guess, Obj12_056_guess value_guess) {
    if (key_guess.Ptr == 0 || key_guess.Ptr->length == 0) {
        // empty key: nothing to add
    } else {
        value_guess.flag_04_guess = 0;
        for (int i = 0; i < m_58_guess.count_guess; i++) {
            if (((NodeFields056_guess*)m_58_guess.Pick_guess(i))->Match_guess(key_guess) != 0) {
                CXStr k = key_guess;
                Key056_guess& kk = (Key056_guess&)k;
                kk.AppendChar_guess(':');
                kk.AppendText_guess(value_guess.ptr_08_guess->text_18_guess);
                m_3C_guess.Insert_guess(k, value_guess);
                Tab012_056_guess& tab = ((NodeFields056_guess*)m_58_guess.Pick_guess(i))->m_10_guess;
                int n = tab.count_guess;
                if (n >= 0) {
                    tab.Resize_guess(n + 1);
                    if (tab.flag_guess) {
                        tab.count_guess = n + 1;
                        ((Obj12_056_guess*)tab.Pick_guess(n))->Assign_guess(value_guess);
                    }
                }
                Walk_guess(((NodeFields056_guess*)m_58_guess.Pick_guess(i))->m_04_guess, value_guess);
            }
        }
    }
}

// CXMLDataManager::ReadFromXMLSOM.
// FUNCTION: TITANIUM_EQMAIN 0x100734D0
// @early-stop: budget, structural ndiff=435, first-diff frame
// FUNCTION: TITANIUM 0x005C4230
// Loads an XML schema document into the element and node tables, collecting any node errors.
bool Owner056_guess::ReadFromXMLSOM_guess(Som056_guess* som) {
    CXStr& err = som->err_guess;
    bool bErrors = false;
    if (err.Ptr != 0) {
        err.FreeRep(err.Ptr);
    }
    err.Ptr = 0;
    CXStr allErrors;
    som->owner_guess = this;

    Schema056_guess& schema = som->schema_guess;
    Array2_056_guess& entries = *(Array2_056_guess*)&m_20_guess;
    int n = schema.elems_guess.count_guess;
    entries.Assure_guess(n);
    if (entries.blocks_guess != 0) {
        entries.m_00_guess = n;
    }
    for (int i = 0; i < schema.elems_guess.count_guess; i++) {
        SomElem056_guess* src = schema.elems_guess.Pick_guess(i);
        entries.PickE_guess(i)->key_guess = src->name_guess;
        entries.PickE_guess(i)->values_guess.Copy_guess(src->values_guess);
    }
    ((Frame056_guess*)this)->BuildIndex_guess();

    m_58_guess.Release056_guess();
    n = schema.nodes_guess.count_guess;
    m_58_guess.Reserve_guess(n);
    if (m_58_guess.table_guess != 0) {
        m_58_guess.count_guess = n;
    }
    for (int i = 0; i < schema.nodes_guess.count_guess; i++) {
        SomNode056_guess* src = schema.nodes_guess.Pick_guess(i);
        ((NodeFields056_guess*)m_58_guess.Pick_guess(i))->name_guess = src->name_guess;
        ((NodeFields056_guess*)m_58_guess.Pick_guess(i))->m_08_guess = i;
        ((NodeFields056_guess*)m_58_guess.Pick_guess(i))->m_04_guess = src->parent_guess;
        NodeFields056_guess* dst = (NodeFields056_guess*)m_58_guess.Pick_guess(i);
        dst->m_0c_guess = schema.Find_guess(src->parent_guess);
        Tab012_056_guess* tab = &((NodeFields056_guess*)m_58_guess.Pick_guess(i))->m_10_guess;
        tab->Resize_guess(0);
        if (tab->blocks_guess != 0) {
            tab->count_guess = 0;
        }
    }

    som->index_guess = &m_74_guess;
    for (int j = 0; j < schema.nodes_guess.count_guess; j++) {
        Tab012_056_guess* tab = &((NodeFields056_guess*)m_58_guess.Pick_guess(j))->m_10_guess;
        SomNode056_guess* src = schema.nodes_guess.Pick_guess(j);
        if (!som->FindElem_guess(CXStr("Schema"))) {
            return false;
        }
        while (som->Next_guess()) {
            if (som->Cur_guess()->type_guess == 0) {
                CXStr name = som->Cur_guess()->name_guess;
                if (((Key056_guess&)name).Match_guess(src->name_guess) != 0) {
                    CXStr item = som->GetAttr_guess(CXStr("item"));
                    int idx = m_74_guess.Index_guess(src, j, item, 1);
                    if (idx >= tab->count_guess) {
                        tab->Resize_guess(idx + 1);
                        if (tab->blocks_guess != 0) {
                            tab->count_guess = idx + 1;
                        }
                    }
                    Obj12_056_guess* slot = (Obj12_056_guess*)tab->Pick_guess(idx);
                    Obj056_guess* obj = Make_guess(slot, j, 0);
                    if (obj == 0) {
                        som->Error_guess(CXStr("Rebuild Generated .cpp .h"));
                        return false;
                    }
                    obj->ReadSom_guess(som);
                    if (err.Ptr != 0 && err.Ptr->length > 0) {
                        bErrors = true;
                        if (allErrors.Ptr != 0 && allErrors.Ptr->length > 0) {
                            ((Key056_guess&)allErrors).AppendCRLF_guess();
                        }
                        ((Key056_guess&)allErrors).AppendText_guess(err);
                        if (err.Ptr != 0) {
                            err.FreeRep(err.Ptr);
                        }
                        err.Ptr = 0;
                    }
                    obj->key_08_guess = j;
                    obj->name_14_guess = src->name_guess;
                    obj->idx_0c_guess = idx;
                    obj->val_18_guess = item;
                    CXStr key = obj->name_14_guess;
                    ((Key056_guess&)key).AppendChar_guess(':');
                    ((Key056_guess&)key).AppendText_guess(obj->val_18_guess);
                    m_3C_guess.Insert_guess(key, *slot);
                    Walk_guess(src->parent_guess, *slot);
                    slot->flag_04_guess = 1;
                }
            }
        }
    }
    Vf10_guess();
    if (bErrors) {
        som->err_guess = allErrors;
    }
    return !bErrors;
}

// FUNCTION: TITANIUM_EQMAIN 0x10073CA0
// FUNCTION: TITANIUM 0x005C4A00
// Copies another owner's 44-byte-node table into this owner, then runs the post-copy virtual step.
void Owner056_guess::Copy_guess(const Owner056_guess& other) {
    m_58_guess.Copy_guess(other.m_58_guess);
    Vf10_guess();
}

// Appends the item pieces to *out; true when there are none.
// FUNCTION: TITANIUM_EQMAIN 0x10072820
// FUNCTION: TITANIUM 0x005C3580
// Appends the lookup result for every key of the loaded collection onto the caller's key text.
bool Owner056_guess::Fetch_guess(Ref056_guess* out) {
    Items4_056_guess items;
    m_74_guess.Load820_guess(&items);
    if (items.count_guess > 0) {
        int n = items.count_guess;
        for (int i = 0; i < n; i++) {
            ((Key056_guess*)out)->AppendText_guess(Lookup820_guess(items.blocks_guess[i >> items.shift_guess][i & items.mask_guess]));
        }
        return false;
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10072920
// FUNCTION: TITANIUM 0x005C3680
// Stores the fetched key list into the owner's +0xB0 element; leaves it untouched when the fetch finds nothing.
bool Owner056_guess::LoadRef_guess() {
    Ref056_guess ref;
    if (!Fetch_guess(&ref)) {
        m_b0_guess.Assign_guess(ref);
        return false;
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10073CC0
// FUNCTION: TITANIUM 0x005C4A20
// Constructor; reserves the table's 0x4000-entry block storage and records that capacity.
Table4000_056_guess::Table4000_056_guess() {
    Assure_guess(0x4000);
    if (blocks_guess != 0) {
        m_00_guess = 0x4000;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10073D20
// @early-stop: budget, structural ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005C4A80
// Constructor; zeroes the sole pointer of the owner's +0xB0 element and initializes nothing else.
Owner056_guess::Owner056_guess() {
    m_b0_guess.m_00_guess = 0;
}
