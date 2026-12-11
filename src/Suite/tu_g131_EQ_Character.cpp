// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 131 (TU map).
#include "suite/suite.h"

// The shared empty string "" at eqgame 0x0063F53F (eqmain address filled in by the runner).
#define g_emptyStr_guess SUITE_ARRAY(char, 0x0063F53F, 0)

// Settings reader: GetInt(name, default) at 0x00609540.
struct Settings_guess {
    // EXTERNAL: TITANIUM 0x00609540 Settings_guess::GetInt_guess
    int GetInt_guess(const char* name_guess, int default_guess);
};

// EXTERNAL: TITANIUM 0x00577000 FormatTerm_guess
int __cdecl FormatTerm_guess(char* buffer_guess, size_t count_guess, const char* format_guess, ...);

// Suite object: a word at +0x1C and an int array from +0x20 (offsets as comments; array length unknown).
struct Table1C_guess {
    int pad_00_guess[7];    // 0x00..0x1B
    int field1C_guess;      // 0x1C
    int items20_guess[16];  // 0x20

    void Set1C_guess(int value);
    int GetItem_guess(int index);
    void SetItem_guess(int index, int value);
};

// Lookup node: key at 0x00, value at 0x04, next at 0x0C (0x08 unknown).
struct LookupNode_guess {
    int key_guess;                  // 0x00
    int value_guess;                // 0x04
    int pad_guess[1];               // 0x08
    LookupNode_guess* next_guess;   // 0x0C
};

// List owner: head at 0x00, search key at 0x04.
struct LookupList_guess {
    LookupNode_guess* head_guess;   // 0x00
    int key_guess;                  // 0x04

    int Find_guess();
};

// FUNCTION: TITANIUM 0x005EC220
// Returns the value mapped to the lookup list's current key, or 0 when no node matches it.
int LookupList_guess::Find_guess()
{
    LookupNode_guess* node = head_guess;
    if (node != 0) {
        do {
            if (node->key_guess == key_guess) {
                return node->value_guess;
            }
            node = node->next_guess;
        } while (node != 0);
    }
    return 0;
}

// Read cursor: data at 0x00, length at 0x04 (unsigned), read position at 0x08.
struct ReadCursor_guess {
    char* data_guess;       // 0x00
    unsigned length_guess;  // 0x04
    int pos_guess;          // 0x08

    char* Cur_guess() { return data_guess + pos_guess; }
};

// Node chain: a group owns a list of items (+0x08) and links to the next group (+0x0C).
struct ByteSink_guess;

// Item: polymorphic, Write is virtual slot 4 (0x10); next at 0x08.
struct NodeItem_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Write_guess(ByteSink_guess* sink);  // slot 4
    int pad_04_guess;             // 0x04..0x07
    NodeItem_guess* next_guess;   // 0x08
    char pad_0c_guess[0x1200];    // 0x0C..0x120B
    char field120c_guess;         // 0x120C
    char field120d_guess;         // 0x120D
    char pad_120e_guess[0x16];    // 0x120E..0x1223
    int field1224_guess;          // 0x1224
};

struct NodeGroup_guess {
    int value_guess;              // 0x00 (written as a word)
    int pad_04_guess;             // 0x04..0x07
    NodeItem_guess* items_guess;  // 0x08
    NodeGroup_guess* next_guess;  // 0x0C
    NodeGroup_guess* prev_guess;  // 0x10 (size 0x14)

    NodeGroup_guess() : value_guess(0), pad_04_guess(0), items_guess(0), next_guess(0), prev_guess(0) {}
    // EXTERNAL: TITANIUM 0x005EC0C0 NodeGroup_guess::Load_guess
    void Load_guess(ReadCursor_guess* r, int tag);
    void Write_guess(ByteSink_guess* sink);
};

// Object made by the factory; slot 3 loads a named profile, Init is virtual slot 6 (0x18).
struct EntryObj_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Load_guess(Settings_guess* settings_guess, const char* name_guess);  // slot 3
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Init_guess(NodeItem_guess* item);
};

// Factory: Make is virtual slot 2 (0x08).
struct EntryFactory_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual EntryObj_guess* Make_guess();
};

// Holder: node chain at 0x00, value at 0x04.
struct NodeHolder_guess {
    NodeGroup_guess* head_guess;  // 0x00
    int field4_guess;             // 0x04

    ~NodeHolder_guess();
    // EXTERNAL: TITANIUM 0x005EC150 NodeHolder_guess::Clear_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C820 NodeHolder_guess::Clear_guess
    void Clear_guess();
    // EXTERNAL: TITANIUM 0x005EC1A0 NodeHolder_guess::Add_guess
    void Add_guess(EntryObj_guess* entry);
    void CopyFrom_guess(NodeHolder_guess* src, EntryFactory_guess* factory);
    bool Load_guess(Settings_guess* settings_guess, EntryFactory_guess* factory_guess);
    bool ReadList_guess(ReadCursor_guess* r, int tag);
    void Write_guess(ByteSink_guess* sink);
};

// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
void* operator new(unsigned int size);

// FUNCTION: TITANIUM 0x005EC250
// Reads a saved list from the cursor: a count, a header value, then that many node groups.
// @early-stop: tiebreak, structural ndiff=12, first-diff shape
bool NodeHolder_guess::ReadList_guess(ReadCursor_guess* r, int tag) {
    Clear_guess();
    unsigned count = 0;
    unsigned next = r->pos_guess + 4;
    if (next <= r->length_guess) {
        count = *(unsigned*)r->Cur_guess();
        r->pos_guess = next;
    }
    int value;
    next = r->pos_guess + 4;
    if (next <= r->length_guess) {
        value = *(int*)r->Cur_guess();
        r->pos_guess = next;
    }
    field4_guess = value;
    for (; count > 0; --count) {
        NodeGroup_guess* node = new NodeGroup_guess();
        node->Load_guess(r, tag);
        node->next_guess = head_guess;
        if (head_guess != 0) {
            head_guess->prev_guess = node;
        }
        head_guess = node;
    }
    return true;
}

// FUNCTION: TITANIUM 0x005EC2F0
// Loads default plus ProfileCount Profile%d entries from settings; -1 flags the first empty group item.
bool NodeHolder_guess::Load_guess(Settings_guess* settings_guess, EntryFactory_guess* factory_guess) {
    Clear_guess();
    EntryObj_guess* entry_guess = factory_guess->Make_guess();
    entry_guess->Load_guess(settings_guess, g_emptyStr_guess);
    Add_guess(entry_guess);
    int count_guess = settings_guess->GetInt_guess("ProfileCount", 0);
    for (int i_guess = 0; i_guess < count_guess; ++i_guess) {
        char name_guess[0x80];
        FormatTerm_guess(name_guess, 0x80, "Profile%d", i_guess);
        EntryObj_guess* item_guess = factory_guess->Make_guess();
        item_guess->Load_guess(settings_guess, name_guess);
        Add_guess(item_guess);
    }
    for (NodeGroup_guess* group_guess = head_guess; group_guess != 0; group_guess = group_guess->next_guess) {
        if (group_guess->value_guess == 0) {
            for (NodeItem_guess* item_guess = group_guess->items_guess; item_guess != 0; item_guess = item_guess->next_guess) {
                if (item_guess->field1224_guess == 0) {
                    item_guess->field120c_guess = -1;
                    item_guess->field120d_guess = -1;
                    return true;
                }
            }
        }
    }
    return true;
}

// FUNCTION: TITANIUM 0x005EC400
// Copies each node item from another holder into a new factory entry and copies the header value.
void NodeHolder_guess::CopyFrom_guess(NodeHolder_guess* src, EntryFactory_guess* factory) {
    Clear_guess();
    NodeGroup_guess* group = src->head_guess;
    if (group != 0) {
        do {
            for (NodeItem_guess* item = group->items_guess; item != 0; item = item->next_guess) {
                EntryObj_guess* entry = factory->Make_guess();
                entry->Init_guess(item);
                Add_guess(entry);
            }
            group = group->next_guess;
        } while (group != 0);
        field4_guess = src->field4_guess;
        return;
    }
    field4_guess = src->field4_guess;
}

// Four bytes passed by value.
struct Word4_guess {
    char b_guess[4];
};

// Byte window: length at 0x00, data pointer at 0x04.
struct ByteWindow_guess {
    int length_guess;   // 0x00
    char* data_guess;   // 0x04

    // EXTERNAL: TITANIUM 0x00405492 ByteWindow_guess::Fail_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 ByteWindow_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    char& At_guess(int i) {
        if (i >= length_guess || i < 0 || data_guess == 0) {
            Fail_guess();
        }
        return data_guess[i];
    }
    void Put4_guess(int start, Word4_guess word);
};

// FUNCTION: TITANIUM 0x005EC480
// Writes a four-byte word into the byte window at the given start offset.
void ByteWindow_guess::Put4_guess(int start, Word4_guess word) {
    for (unsigned int j = 0; j < 4; ++j) {
        At_guess(start + j) = word.b_guess[j];
    }
}

// FUNCTION: TITANIUM 0x005EC4C0
// Releases every node group and its items when the holder is destroyed.
NodeHolder_guess::~NodeHolder_guess() {
    Clear_guess();
}

// Byte sink: write cursor at 0x00 (negative = closed), buffer at 0x04, bytes appended at 0x10.
struct ByteSink_guess {
    int pos_guess;          // 0x00
    char* data_guess;       // 0x04
    int pad_08_guess[2];    // 0x08..0x0F
    int total_guess;        // 0x10

    // EXTERNAL: TITANIUM 0x005EC030 ByteSink_guess::Grow_guess
    void Grow_guess(int size);
    // EXTERNAL: TITANIUM 0x005EBFA0 ByteSink_guess::Reserve_guess
    void Reserve_guess(int size);
    // EXTERNAL: TITANIUM 0x005EC480 ByteSink_guess::Put4_guess
    void Put4_guess(int start, int word);
    void Append_guess(const char* src, unsigned count);
};

// FUNCTION: TITANIUM 0x005EC4D0
// Appends the given bytes to the growable output buffer and adds them to the running total.
void ByteSink_guess::Append_guess(const char* src, unsigned count) {
    for (unsigned i = 0; i < count; ++i) {
        int pos = pos_guess;
        if (pos >= 0) {
            Grow_guess(pos + 1);
            if (data_guess != 0) {
                pos_guess = pos + 1;
                data_guess[pos] = src[i];
            }
        }
    }
    total_guess += count;
}

// FUNCTION: TITANIUM 0x005EC520
// Serializes one node group: its value word, then each item, backfilling the item count.
void NodeGroup_guess::Write_guess(ByteSink_guess* sink) {
    int count = 0;
    int pos = sink->pos_guess;
    pos += 4;
    sink->Reserve_guess(pos);
    if (sink->data_guess != 0) {
        sink->pos_guess = pos;
    }
    int start = sink->total_guess;
    sink->total_guess = start + 4;
    int word = value_guess;
    sink->Append_guess((const char*)&word, 4);
    for (NodeItem_guess* item = items_guess; item != 0; item = item->next_guess) {
        item->Write_guess(sink);
        ++count;
    }
    sink->Put4_guess(start, count);
}

// FUNCTION: TITANIUM 0x005EC5A0
// Serializes the holder: its header word, then every node group, backfilling the group count.
void NodeHolder_guess::Write_guess(ByteSink_guess* sink) {
    int count = 0;
    int pos = sink->pos_guess;
    pos += 4;
    sink->Reserve_guess(pos);
    if (sink->data_guess != 0) {
        sink->pos_guess = pos;
    }
    int start = sink->total_guess;
    sink->total_guess = start + 4;
    int word = field4_guess;
    sink->Append_guess((const char*)&word, 4);
    for (NodeGroup_guess* group = head_guess; group != 0; group = group->next_guess) {
        group->Write_guess(sink);
        ++count;
    }
    sink->Put4_guess(start, count);
}

// FUNCTION: TITANIUM 0x005EC620
// Sets the table's 0x1C field; its meaning is not known.
void Table1C_guess::Set1C_guess(int value)
{
    field1C_guess = value;
}

// FUNCTION: TITANIUM 0x005EC630
// Returns the table's indexed item from its 16-slot array.
int Table1C_guess::GetItem_guess(int index)
{
    return items20_guess[index];
}

// FUNCTION: TITANIUM 0x005EC640
// Stores a value into the table's indexed item slot.
void Table1C_guess::SetItem_guess(int index, int value)
{
    items20_guess[index] = value;
}

// Owned element: polymorphic, so delete goes through slot 0 (the deleting destructor).
struct OwnedSlotItem_guess {
    virtual ~OwnedSlotItem_guess();
};

// Table of owned item pointers. 0x1C: count, 0x20: slot array (4 bytes each).
struct OwnedSlotTable_guess {
    int pad_guess[7];                       // 0x00-0x1B
    int count_guess;                        // 0x1C
    OwnedSlotItem_guess* slots_guess[1];    // 0x20

    OwnedSlotItem_guess** SlotAddr_guess(int index);
    void Clear_guess(int index);
    char Any_guess() const;
};



// FUNCTION: TITANIUM 0x005EC650
// Returns the address of the item pointer stored in the given slot.
OwnedSlotItem_guess** OwnedSlotTable_guess::SlotAddr_guess(int index) {
    return &slots_guess[index];
}


// FUNCTION: TITANIUM 0x005EC660
// Deletes the item owned by one slot and nulls the slot pointer.
void OwnedSlotTable_guess::Clear_guess(int index) {
    OwnedSlotItem_guess* item = slots_guess[index];
    delete item;
    slots_guess[index] = 0;
}


// FUNCTION: TITANIUM 0x005EC690
// Reports whether the slot table has any entries, from its nonzero count.
char OwnedSlotTable_guess::Any_guess() const {
    return count_guess != 0;
}

#define g_double640fc0_guess SUITE_GLOBAL(const double, 0x00640FC0, 0)

// Suite object with a vptr (vtable 0x0066794C): word at 0x1C, ten owned slots at 0x20..0x44, fields to 0x98.
// EXTERNAL: TITANIUM 0x0066794C ??_7ItemListSuite_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BD7A0 ??_7ItemListSuite_guess@@6B@
struct ItemListSuite_guess {
    virtual ~ItemListSuite_guess();
    int pad_04_guess[5];                    // 0x04..0x1B less one word
    int field1C_guess;                      // 0x1C
    OwnedSlotItem_guess* slots_guess[10];   // 0x20..0x44
    int field48_guess;                      // 0x48
    int field4c_guess;                      // 0x4C
    int field50_guess;                      // 0x50
    int field54_guess;                      // 0x54
    int field58_guess;                      // 0x58
    int field5c_guess;                      // 0x5C
    char field60_guess;                     // 0x60
    int field64_guess;                      // 0x64
    int field68_guess;                      // 0x68
    int pad_6c_guess;                       // 0x6C
    double field70_guess;                   // 0x70
    char field78_guess;                     // 0x78
    int field7c_guess;                      // 0x7C
    int pad_80_guess[2];                    // 0x80..0x87
    int field88_guess;                      // 0x88
    int field8c_guess;                      // 0x8C
    int field90_guess;                      // 0x90
    int field94_guess;                      // 0x94
    int field98_guess;                      // 0x98

    void Reset_guess();
};

// FUNCTION: TITANIUM 0x005EC6A0
// Resets the item list suite: clears all ten slot pointers and restores the default fields.
void ItemListSuite_guess::Reset_guess() {
    field1C_guess = 0;
    for (int i = 0; i < 10; ++i) {
        slots_guess[i] = 0;
    }
    field70_guess = 0.0;
    field48_guess = 1;
    field7c_guess = 0;
    field4c_guess = 0;
    field90_guess = 0;
    field94_guess = 0;
    field98_guess = 0;
    field88_guess = 0;
    field8c_guess = 1;
    field50_guess = 0;
    field54_guess = 0;
    field58_guess = 0;
    field5c_guess = 0;
    field60_guess = 0;
    field64_guess = 0;
    field68_guess = 0;
    field78_guess = 1;
}

// FUNCTION: TITANIUM 0x005EC720
// Deletes all ten owned slot items and clears the pointers when the suite is destroyed.
ItemListSuite_guess::~ItemListSuite_guess() {
    field1C_guess = 0;
    for (int i = 0; i < 10; ++i) {
        OwnedSlotItem_guess* item = slots_guess[i];
        if (item != 0) {
            delete item;
            slots_guess[i] = 0;
        }
    }
}
