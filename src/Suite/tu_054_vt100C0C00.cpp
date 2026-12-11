// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 54 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

struct IntOut054_guess;

// Child node: slot 0 is the destructor, slot 1 the size, slot 3 the write. Count at 0x4.
class Child054_guess {
public:
    virtual ~Child054_guess();
    virtual int GetSize_guess();
    virtual void Slot2_054_guess();
    virtual void WriteKid054_guess(IntOut054_guess* out_guess);

    int refs_guess;                      // 0x4
};

// 12-byte element; the table holds pointers to these.
struct Rec12_guess {
    int a_guess;                         // 0x0
    char flag_guess;                     // 0x4
    char pad05_guess[3];                 // 0x5
    Child054_guess* child_guess;         // 0x8

    // Element ctor and dtor of new Rec12[n] (eh_vector_constructor_iterator's arguments).
    // EXTERNAL: TITANIUM_EQMAIN 0x10071A60 ??0Rec12_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C27B0 ??0Rec12_guess@@QAE@XZ
    Rec12_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10058F80 ??1Rec12_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005B3750 ??1Rec12_guess@@QAE@XZ
    ~Rec12_guess();

    // Copies flag and child (not a); the old child is released.
    Rec12_guess& operator=(const Rec12_guess& rhs) {
        if (this != &rhs) {
            if (child_guess != 0) {
                --child_guess->refs_guess;
                if (child_guess->refs_guess == 0) {
                    delete child_guess;
                    child_guess = 0;
                }
            }
            flag_guess = rhs.flag_guess;
            child_guess = rhs.child_guess;
            if (child_guess != 0) {
                ++child_guess->refs_guess;
            }
        }
        return *this;
    }
};

// Shift/mask table. The count and allocation are at 0x0 and 0x4.
struct ShiftMaskTab_guess {
    int count_guess;               // 0x0
    int alloc_guess;               // 0x4
    unsigned mask_guess;           // 0x8
    int shift_guess;               // 0xC
    Rec12_guess** table_guess;     // 0x10
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ??0ShiftMaskTab_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00574E20 ??0ShiftMaskTab_guess@@QAE@XZ
    ShiftMaskTab_guess();
    Rec12_guess* Pick_guess(unsigned p);
};

// The shift/mask table with the block count and an ok flag after it (0 after a failed allocation).
struct Tab054_guess : ShiftMaskTab_guess {
    int blocks_guess;                    // 0x14
    char ok_guess;                       // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D00 Tab054_guess::Release054_guess
    // EXTERNAL: TITANIUM 0x005CB7E0 Tab054_guess::Release054_guess
    void Release054_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 Tab054_guess::Throw054_guess
    // EXTERNAL: TITANIUM 0x00405492 Tab054_guess::Throw054_guess
    void Throw054_guess();
    void Reserve_guess(int n);
};

// EXTERNAL: TITANIUM_EQMAIN 0x1008D8E0 EntryValue
// EXTERNAL: TITANIUM 0x005DACE0 EntryValue
struct XmlStr054_guess;
extern "C" int __cdecl EntryValue(XmlStr054_guess* str);

// A refcounted string handle: zeroing default ctor, no destructor (the node ctor calls the child-table ctor
// after it and the original has no EH state for it).
struct XmlStr054_guess {
    CStrRep* Ptr_guess;                  // 0x0
    XmlStr054_guess() : Ptr_guess(0) {}
};

// Output cursor: the next free int slot is the pointer at +4. The string writer at 0x1008D900 uses the same field.
struct IntOut054_guess {
    int field00_guess;                   // 0x00
    int* cur_guess;                      // 0x04

    // EXTERNAL: TITANIUM_EQMAIN 0x1008D900 IntOut054_guess::WriteString054_guess
    // EXTERNAL: TITANIUM 0x005DAD00 IntOut054_guess::WriteString054_guess
    void WriteString054_guess(CXStr* text_guess);
};

// XML node: name/value handles, then the child array at +0x10.
struct CXMLNode054_guess {
    XmlStr054_guess name_guess;          // 0x0
    XmlStr054_guess value_guess;         // 0x4
    int id_guess;                        // 0x8
    int pos_guess;                       // 0xC
    ShiftMaskTab_guess kids_guess;       // 0x10

    CXMLNode054_guess();
    int Count_guess();
    int Size_guess();
    void WriteNode054_guess(IntOut054_guess* out_guess);
};

// Owns the ref-counted child at 0x08 (vtable eqmain 0x100C0C00, eqgame 0x00664E88).
// EXTERNAL: TITANIUM_EQMAIN 0x100C0C00 ??_7Obj_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E88 ??_7Obj_guess@@6B@
class Obj_guess {
public:
    virtual ~Obj_guess();

    int f04_guess;                       // 0x04
    Child054_guess* ref_guess;           // 0x08
};

// FUNCTION: TITANIUM_EQMAIN 0x10071D70
// @early-stop: budget, structural ndiff=35, first-diff call_form
// FUNCTION: TITANIUM 0x005C2AD0
// Releases the shared child node this object holds, deleting it when no other owner remains.
Obj_guess::~Obj_guess() {
    if (ref_guess != 0) {
        --ref_guess->refs_guess;
        if (ref_guess->refs_guess == 0) {
            delete ref_guess;
            ref_guess = 0;
        }
    }
}

// 16-byte record: a CXStr at 0x0, then a Rec12 at 0x4.
struct NameRec16_guess {
    CXStr name_guess;                    // 0x0
    Rec12_guess rec_guess;               // 0x4

    // Element ctor and dtor of new NameRec16[n] (the table's eh_vector_constructor_iterator arguments).
    // EXTERNAL: TITANIUM_EQMAIN 0x10071DF0 ??0NameRec16_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C2B50 ??0NameRec16_guess@@QAE@XZ
    NameRec16_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10059880 ??1NameRec16_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005B4030 ??1NameRec16_guess@@QAE@XZ
    ~NameRec16_guess();
    NameRec16_guess& CopyFrom_guess(const NameRec16_guess& rhs);
};

// Shift/mask table of NameRec16 blocks: the same header as Tab054 (cap at 0x14, ok at 0x18).
struct NameTab16_guess {
    int count_guess;                     // 0x0
    int alloc_guess;                     // 0x4
    unsigned mask_guess;                 // 0x8
    int shift_guess;                     // 0xC
    NameRec16_guess** table_guess;       // 0x10
    int cap_guess;                       // 0x14: table slots allocated
    char ok_guess;                       // 0x18: nonzero while the table is usable
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A5F0 NameTab16_guess::Clear_guess
    // EXTERNAL: TITANIUM 0x005B4C70 NameTab16_guess::Clear_guess
    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 NameTab16_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 NameTab16_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    void Reserve_guess(int n);
};

// FUNCTION: TITANIUM_EQMAIN 0x10071E10
// FUNCTION: TITANIUM 0x005C2B70
// Copies another name entry's name and shared child link, releasing the previously held child.
NameRec16_guess& NameRec16_guess::CopyFrom_guess(const NameRec16_guess& rhs) {
    name_guess = rhs.name_guess;
    rec_guess = rhs.rec_guess;
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10071E70
// FUNCTION: TITANIUM 0x005C2BD0
// Default node: empty name/value, empty child table, id and position -1.
CXMLNode054_guess::CXMLNode054_guess() {
    id_guess = -1;
    pos_guess = -1;
}

// FUNCTION: TITANIUM_EQMAIN 0x10071EA0
// FUNCTION: TITANIUM 0x005C2C00
// Grows the table to cover n elements: new block pointers, then new blocks; a failed allocation throws.
void Tab054_guess::Reserve_guess(int n) {
    if (ok_guess != 0 && n > 0) {
        int need = ((n - 1) >> shift_guess) + 1;
        if (need > blocks_guess) {
            Rec12_guess** fresh = new Rec12_guess*[need];
            if (fresh == 0) {
                ok_guess = 0;
            } else {
                for (int i = 0; i < blocks_guess; i++) {
                    fresh[i] = table_guess[i];
                }
                for (int i = blocks_guess; i < need; i++) {
                    Rec12_guess* block = new Rec12_guess[alloc_guess];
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
            Release054_guess();
            Throw054_guess();
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10071FE0
// FUNCTION: TITANIUM 0x005C2D40
// Returns the child-table record for a flat index by addressing the paged storage blocks.
Rec12_guess* ShiftMaskTab_guess::Pick_guess(unsigned p) {
    return table_guess[(int)p >> shift_guess] + (mask_guess & p);
}

// FUNCTION: TITANIUM_EQMAIN 0x10072030
// FUNCTION: TITANIUM 0x005C2D90
// Grows the NameRec16 table to cover n elements; a failed allocation clears it and throws.
void NameTab16_guess::Reserve_guess(int n) {
    if (ok_guess != 0 && n > 0) {
        int need = ((n - 1) >> shift_guess) + 1;
        if (need > cap_guess) {
            NameRec16_guess** nt = new NameRec16_guess*[need];
            if (nt == 0) {
                ok_guess = 0;
            } else {
                for (int i = 0; i < cap_guess; i++) {
                    nt[i] = table_guess[i];
                }
                for (int i = cap_guess; i < need; i++) {
                    NameRec16_guess* blk = new NameRec16_guess[alloc_guess];
                    nt[i] = blk;
                    if (blk == 0) {
                        ok_guess = 0;
                        break;
                    }
                }
                if (ok_guess != 0) {
                    delete[] table_guess;
                    table_guess = nt;
                    cap_guess = need;
                }
            }
        }
        if (ok_guess == 0) {
            Clear_guess();
            Fail_guess();
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10072170
// FUNCTION: TITANIUM 0x005C2ED0
// Counts the node's children whose in-use flag is set, i.e. the ones a write would emit.
int CXMLNode054_guess::Count_guess() {
    int n = 0;
    for (int i = 0; i < kids_guess.count_guess; i++) {
        if (kids_guess.Pick_guess(i)->flag_guess) {
            n++;
        }
    }
    return n;
}

// FUNCTION: TITANIUM_EQMAIN 0x100721E0
// FUNCTION: TITANIUM 0x005C2F40
// Byte size this node serializes to: encoded name and value, id, position, count and child sizes.
int CXMLNode054_guess::Size_guess() {
    int size = EntryValue(&name_guess);
    size = size + EntryValue(&value_guess) + 0xc;
    for (int i = 0; i < kids_guess.count_guess; i++) {
        if (kids_guess.Pick_guess(i)->flag_guess) {
            size += kids_guess.Pick_guess(i)->child_guess->GetSize_guess() + 4;
        }
    }
    return size;
}

// Writes the node: name, value, id, pos, the flagged-kid count, then each flagged kid's size and record.
// FUNCTION: TITANIUM_EQMAIN 0x10072260
// FUNCTION: TITANIUM 0x005C2FC0
// Serializes the node: writes encoded name and value, id, position, child count, then each live child.
void CXMLNode054_guess::WriteNode054_guess(IntOut054_guess* out_guess) {
    out_guess->WriteString054_guess((CXStr*)&name_guess);
    out_guess->WriteString054_guess((CXStr*)&value_guess);
    *out_guess->cur_guess = id_guess;
    out_guess->cur_guess++;
    *out_guess->cur_guess = pos_guess;
    out_guess->cur_guess++;
    int* count_slot = out_guess->cur_guess;
    int n = Count_guess();
    *count_slot = n;
    out_guess->cur_guess++;
    for (int i = 0; i < n; i++) {
        unsigned slot = kids_guess.mask_guess & i;
        Rec12_guess* blk = kids_guess.table_guess[i >> kids_guess.shift_guess];
        Rec12_guess* e = blk + slot;
        Child054_guess* child = e->child_guess;
        if (child == 0) {
            return;
        }
        if (e->flag_guess != 0) {
            *out_guess->cur_guess = child->GetSize_guess();
            out_guess->cur_guess++;
            child->WriteKid054_guess(out_guess);
        }
    }
}
