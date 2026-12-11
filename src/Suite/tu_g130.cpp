// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 130 (TU map).
#include "suite/suite.h"

// The shared empty string "" at eqgame 0x0063F53F (eqmain address filled in by the runner).
#define g_emptyStr_guess SUITE_ARRAY(char, 0x0063F53F, 0)

// Virtual target at Pump_guess+0x210 (only the slot called here is named).
struct WaitTarget_guess {
    virtual void Slot00_guess() = 0;
    virtual void Slot01_guess() = 0;
    virtual void Slot02_guess() = 0;
    virtual void Slot03_guess() = 0;
    virtual void Slot04_guess() = 0;
    virtual void Slot05_guess() = 0;
    virtual void Slot06_guess() = 0;
    virtual void Slot07_guess() = 0;
    virtual void Slot08_guess() = 0;
    virtual void Slot09_guess() = 0;
    virtual void Slot10_guess(int value_guess) = 0;   // vtable +0x28
};

struct Pump_guess {
    // EXTERNAL: TITANIUM 0x005EB890 Pump_guess::Wait_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10040260 Pump_guess::Wait_guess
    void Wait_guess(int milliseconds, int flag);
    unsigned char pad_000_guess[0x210];   // 0x000
    WaitTarget_guess* target_210;         // 0x210
};

struct WaitLoop_guess {
    unsigned char pad_000_guess[0x14];    // 0x00
    Pump_guess* pump_14;                  // 0x14
    char done_18;                         // 0x18
    int value_1c;                         // 0x1C
    void Run_guess();
};

// Pumps the connection until done is set, passing value to the target each round.
// FUNCTION: TITANIUM 0x005EBE30
// Event-pump loop: waits in 500 ms slices for queued work and forwards each result to its target until done.
void WaitLoop_guess::Run_guess() {
    while (done_18 == 0) {
        pump_14->Wait_guess(500, 1);
        Pump_guess* pump_guess = pump_14;
        int value_guess = value_1c;
        pump_guess->target_210->Slot10_guess(value_guess);
    }
}

// EXTERNAL: TITANIUM 0x00577000 FormatTerm_guess
int __cdecl FormatTerm_guess(char* buffer_guess, size_t count_guess, const char* format_guess, ...);

// Byte reader: data at 0, size at 4, read position at 8.
struct SuiteStream_guess {
    char* data_00;             // 0x00
    unsigned size_04;          // 0x04
    unsigned pos_08;           // 0x08
    bool Read_guess(void* out, unsigned n) {
        if (pos_08 + n > size_04) return false;
        memcpy(out, data_00 + pos_08, n);
        pos_08 += n;
        return true;
    }
};

// Sub-list entry: vtable at 0, links at 4 and 8, key at 0x0C, flag at 0x1224.
struct Entry_guess {
    virtual ~Entry_guess();    // 0x00 vtable, slot 0 deletes
    virtual void Slot01_guess() = 0;
    virtual int Write_guess(char* buffer_guess, int size_guess, const char* name_guess) = 0;
    virtual void Slot03_guess() = 0;
    virtual void Slot04_guess() = 0;
    virtual void LoadFrom_guess(SuiteStream_guess* r) = 0;   // slot 5, +0x14
    Entry_guess* next_04;      // 0x04
    Entry_guess* prev_08;      // 0x08
    int key_0c;                // 0x0C
    char pad_10_guess[0x1224 - 0x10];
    int flag_1224_guess;       // 0x1224
};

// Entry factory: slot 2 (+0x08) makes a new entry.
struct SuiteMaker_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual Entry_guess* MakeEntry_guess();
};

// List node: key at 0, sub-list head and tail at 4 and 8, links at 0x0C and 0x10.
struct Node_guess {
    Node_guess() : key_00(0), first_04(0), last_08(0), next_0c(0), prev_10(0) {}
    int key_00;                // 0x00
    Entry_guess* first_04;     // 0x04
    Entry_guess* last_08;      // 0x08
    Node_guess* next_0c;       // 0x0C
    Node_guess* prev_10;       // 0x10
    bool LoadKeyed_guess(SuiteStream_guess* r, SuiteMaker_guess* f);
};

struct Table_guess {
    Node_guess* head_00;       // 0x00
    void Clear_guess();
    void Add_guess(Entry_guess* e);
    int Write_guess(char* buffer_guess, int size_guess);
};

struct Handle8_guess {
    int value_00;                         // 0x00
    int value_04;                         // 0x04
    Handle8_guess();
};

// FUNCTION: TITANIUM 0x005EBE70
// Default constructor; clears both integer members to zero.
Handle8_guess::Handle8_guess() {
    value_04 = 0;
    value_00 = 0;
}

// Writes every entry, walking each node's entries from the tail; entries that are not plain get
// a generated Profile<N> name. Returns the number of bytes written.
// FUNCTION: TITANIUM 0x005EBE80
// Writes the table to a text buffer, labelling numbered profiles and closing with ProfileCount.
int Table_guess::Write_guess(char* buffer_guess, int size_guess) {
    Entry_guess* entry_guess;
    int total_guess = 0;
    int count_guess = 0;
    Node_guess* node_guess = head_00;
    while (node_guess != 0) {
        for (entry_guess = node_guess->last_08; entry_guess != 0;
             entry_guess = entry_guess->prev_08) {
            if (entry_guess->key_0c == 0 && entry_guess->flag_1224_guess == 0) {
                total_guess += entry_guess->Write_guess(total_guess + buffer_guess,
                                                        size_guess - total_guess, g_emptyStr_guess);
            } else {
                char name_guess[0x80] = {0};
                FormatTerm_guess(name_guess, 0x80, "Profile%d", count_guess);
                total_guess += entry_guess->Write_guess(total_guess + buffer_guess,
                                                        size_guess - total_guess, name_guess);
                count_guess++;
            }
        }
        node_guess = node_guess->next_0c;
    }
    return FormatTerm_guess(total_guess + buffer_guess, size_guess - total_guess,
                            "ProfileCount=%d\n", count_guess) + total_guess;
}

// Global operator new and delete of this image, declared without <new>.
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
void* operator new(unsigned int size);
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* p);

// Byte buffer: used length at 0x00, data at 0x04, capacity at 0x08, a flag byte at 0x0C.
struct ByteBuf_guess {
    int len_00;               // 0x00
    unsigned char* data_04;   // 0x04
    int cap_08;               // 0x08
    unsigned char flag_0c;    // 0x0C
    void GrowBytes_guess(int size);
    void GrowBytesPad_guess(int size);
};

// FUNCTION: TITANIUM 0x005EBFA0
// Grows the byte buffer to exactly the requested size, keeping the existing bytes.
void ByteBuf_guess::GrowBytes_guess(int size) {
    if (size != 0 && (size > len_00 || data_04 == 0)) {
        unsigned char* p = (unsigned char*)operator new(size);
        if (p != 0) {
            if (data_04 != 0) {
                for (int i = 0; i < len_00; i++) p[i] = data_04[i];
            }
            operator delete(data_04);
            data_04 = p;
            cap_08 = size;
            return;
        }
        operator delete(data_04);
        data_04 = 0;
        cap_08 = 0;
        flag_0c = 0;
    }
}

// FUNCTION: TITANIUM 0x005EC030
// Grows the byte buffer with slack (twice the requested size plus 8), keeping existing bytes.
void ByteBuf_guess::GrowBytesPad_guess(int size) {
    if (size != 0 && (size > cap_08 || data_04 == 0)) {
        unsigned int newcap = size * 2 + 8;
        unsigned char* p = (unsigned char*)operator new(newcap);
        if (p != 0) {
            if (data_04 != 0) {
                for (int i = 0; i < len_00; i++) p[i] = data_04[i];
            }
            operator delete(data_04);
            data_04 = p;
            cap_08 = newcap;
            return;
        }
        operator delete(data_04);
        data_04 = 0;
        cap_08 = 0;
        flag_0c = 0;
    }
}

// FUNCTION: TITANIUM 0x005EC0C0
// Loads a keyed node from a stream: reads its key and entry count, then creates and links each entry.
bool Node_guess::LoadKeyed_guess(SuiteStream_guess* r, SuiteMaker_guess* f) {
    unsigned count = 0;
    r->Read_guess(&count, 4);
    int key;
    r->Read_guess(&key, 4);
    key_00 = key;
    while (count > 0) {
        Entry_guess* e = f->MakeEntry_guess();
        e->LoadFrom_guess(r);
        e->next_04 = first_04;
        if (first_04 != 0) first_04->prev_08 = e;
        first_04 = e;
        if (last_08 == 0) last_08 = e;
        --count;
    }
    return true;
}

// FUNCTION: TITANIUM 0x005EC150
// Deletes every entry and node in the table, leaving it empty.
void Table_guess::Clear_guess() {
    Node_guess* n = head_00;
    while (n) {
        Entry_guess* e = n->first_04;
        Node_guess* next = n->next_0c;
        if (e) {
            do {
                Entry_guess* after = e->next_04;
                delete e;
                e = after;
            } while (e);
        }
        delete n;
        n = next;
    }
    head_00 = 0;
}

// FUNCTION: TITANIUM 0x005EC1A0
// Inserts an entry under its key, creating a new key node when none matches yet.
void Table_guess::Add_guess(Entry_guess* e) {
    Node_guess* n;
    for (n = head_00; n != 0; n = n->next_0c) {
        if (n->key_00 == e->key_0c) {
            e->next_04 = n->first_04;
            if (n->first_04 != 0) n->first_04->prev_08 = e;
            n->first_04 = e;
            if (n->last_08 == 0) n->last_08 = e;
            return;
        }
    }
    n = new Node_guess();
    n->key_00 = e->key_0c;
    n->next_0c = head_00;
    if (head_00 != 0) head_00->prev_10 = n;
    head_00 = n;
    e->next_04 = n->first_04;
    if (n->first_04 != 0) n->first_04->prev_08 = e;
    n->first_04 = e;
    if (n->last_08 == 0) n->last_08 = e;
}
