// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 133 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// Array element at +0xB8 of the owner: 4 bytes, destructor 0x005D7230 (empty, as Owned_guess in tu_086).
struct TextIoSlot_guess {
    int field00_guess;
    // EXTERNAL: TITANIUM 0x005D7230 TextIoSlot_guess::~TextIoSlot_guess
    ~TextIoSlot_guess();
};

// Owner whose 19-element array at +0xB8 is destroyed by its destructor.
struct TextIoSlots_guess {
    char unknown_000_guess[0xB8];
    TextIoSlot_guess slots_b8_guess[19];

    ~TextIoSlots_guess();
};

// FUNCTION: TITANIUM 0x005EDE80
// Empty destructor; the text-I/O slot view owns no resources of its own.
TextIoSlots_guess::~TextIoSlots_guess() {}

// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* p);
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);

// Chain array: node table at +0, counts at +4..+0x0C.
struct ChainArray5EE640_guess {
    int* entries_guess;         // 0x00
    int count_guess;            // 0x04
    int activeCount_guess;      // 0x08
    int nodeCount_guess;        // 0x0C

    // EXTERNAL: TITANIUM 0x00454F3F ChainArray5EE640_guess::Clear_guess
    void Clear_guess();
    void Destroy_guess();
    void Insert_guess(const int* key_guess, unsigned int hash_guess);
};

// Frees the nodes, then the table.

// Same layout, cleared by 0x005EDB70.
struct ChainArray5EE660_guess {
    int* entries_guess;         // 0x00
    int count_guess;            // 0x04
    int activeCount_guess;      // 0x08
    int nodeCount_guess;        // 0x0C

    // EXTERNAL: TITANIUM 0x005EDB70 ChainArray5EE660_guess::Clear_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10016B40 ChainArray5EE660_guess::Clear_guess
    void Clear_guess();
    void Destroy_guess();
};

// Nine flags at +0x1164 of the table that 0x005EC220 returns.
struct FlagArray5EE680_guess {
    unsigned char data_guess[9];

    unsigned char& operator[](int index_guess)
    {
        if ((unsigned int)index_guess >= 9)
            __debugbreak();
        return data_guess[index_guess];
    }
};

// Ten dwords, checked index: the int3 path is a noreturn trap (as Ints2_5F0DF0_guess).
struct SlotArray5F0A30_guess {
    int data_guess[10];

    // Bounds trap: int3 and no return.
    __declspec(noreturn) void Trap_guess() { __debugbreak(); }

    int& operator[](unsigned int index_guess)
    {
        if (index_guess >= 10)
            Trap_guess();
        return data_guess[index_guess];
    }
};

// Five 20-byte records at +0x128C: an int at +0, a float at +4.
struct FlagRec5F0760_guess {
    int field00_guess;                  // 0x00
    float field04_guess;                // 0x04
    float field08_guess;                // 0x08
    float field0C_guess;                // 0x0C
    float field10_guess;                // 0x10
};

// One 0x140-byte record of the table at +0x3E0C (80 dwords).
struct RecBlock5F0C30_guess {
    int words_guess[80];
};

// 0x48-byte record: an int at +0, an int at +4, a byte at +8 (copied whole, 18 dwords).
struct FlagRec48_5F0CD0_guess {
    int field00_guess;                  // 0x00
    int field04_guess;                  // 0x04
    unsigned char field08_guess;        // 0x08
    unsigned char pad09_guess[0x48 - 0x09];
};

// Five 8-byte pairs at 0x582C, checked index (the int3 path of the original).
struct Pair5F0D80_guess {
    int lo_guess;
    int hi_guess;
};

struct PairArray5F0D80_guess {
    Pair5F0D80_guess data_guess[5];

    Pair5F0D80_guess& operator[](unsigned int index_guess)
    {
        if (index_guess >= 5)
            __debugbreak();
        return data_guess[index_guess];
    }
};

// Two dwords at 0x5854, checked index. The trap does not return: the code after it is not a path.
struct Ints2_5F0DF0_guess {
    int data_guess[2];

    // Bounds trap: int3 and no return.
    __declspec(noreturn) void Trap_guess() { __debugbreak(); }

    int& operator[](unsigned int index_guess)
    {
        if (index_guess >= 2)
            Trap_guess();
        return data_guess[index_guess];
    }
};

// 22 dwords at 0x12F0 of the table, checked index (the int3 path of the original).
struct Cache22_5EE680_guess {
    int data_guess[22];

    int& operator[](unsigned int index_guess)
    {
        if (index_guess >= 22)
            __debugbreak();
        return data_guess[index_guess];
    }
};

struct FlagTable5EE680_guess {
    unsigned char pad00_guess[0x1164];  // 0x000
    FlagArray5EE680_guess flags_guess;  // 0x1164
    unsigned char pad_116D_guess[0x1234 - 0x116D];
    int bits_1234_guess;                // 0x1234, bit mask (bit n, n < 30), read by 0x005EE500
    unsigned char pad_1238_guess[0x128C - 0x1238];
    FlagRec5F0760_guess recs_128C_guess[5];  // 0x128C
    Cache22_5EE680_guess cache_12F0_guess;  // 0x12F0, 22 dwords
    unsigned char pad_1348_guess[0x1AC8 - 0x1348];  // 0x1348: 240 pair entries (PairOwner5F0910_guess)
    int slots_1AC8_guess[9];            // 0x1AC8, written by 0x005F09D0
    unsigned char pad_1AEC_guess[0x3AEC - 0x1AEC];
    int field_3AEC_guess;               // 0x3AEC, address returned by 0x005F0A30
    unsigned char pad_3AF0_guess[0x3C7C - 0x3AF0];
    SlotArray5F0A30_guess slots_3C7C_guess;  // 0x3C7C, read/written by 0x005F0A50/0x005F0A80
    unsigned char pad_3CA4_guess[0x3D44 - 0x3CA4];
    int first_3D44_guess[20];           // 0x3D44, read/written by 0x005F0B70/0x005F0BA0
    int slots_3D94_guess[30];           // 0x3D94, written by 0x005F0C00
    RecBlock5F0C30_guess blocks_3E0C_guess[20];  // 0x3E0C, 0x140 bytes each, read/copied by 0x005F0C30/0x005F0C60
    FlagRec48_5F0CD0_guess recs_570C_guess[4];  // 0x570C, 0x48 bytes each, read/written by 0x005F0CD0/0x005F0D00/0x005F0D40
    PairArray5F0D80_guess pairs_582C_guess;  // 0x582C, read/written by 0x005F0D80/0x005F0DB0
    Ints2_5F0DF0_guess ints_5854_guess;      // 0x5854, read by 0x005F0DF0
};

// Sub-object at +4 of the holder; its getter returns the table.
struct FlagGetter5EE680_guess {
    // EXTERNAL: TITANIUM 0x005EC220 FlagGetter5EE680_guess::Table_guess
    FlagTable5EE680_guess* Table_guess();
};

struct FlagHolder5EE680_guess {
    int field00_guess;                  // 0x00
    FlagGetter5EE680_guess getter_guess; // 0x04

    unsigned char Flag_guess(unsigned index_guess);
    // Bounds trap: int3 and no return.
    __declspec(noreturn) void Trap_guess() { __debugbreak(); }
    FlagTable5EE680_guess* Table_guess() { return getter_guess.Table_guess(); }
};


// FUNCTION: TITANIUM 0x005EE640
// Destroys the pair-keyed Suite hash table: clears its chain nodes, then frees the bucket array.
void ChainArray5EE640_guess::Destroy_guess()
{
    Clear_guess();
    delete entries_guess;
}


// FUNCTION: TITANIUM 0x005EE660
// Destroys the separate Suite hash chain used by the 0x005EE660 table: clears nodes, frees buckets.
void ChainArray5EE660_guess::Destroy_guess()
{
    Clear_guess();
    delete entries_guess;
}


// FUNCTION: TITANIUM 0x005EE680
// Returns the raw byte for one of nine Suite flags; index 9 or above traps.
unsigned char FlagHolder5EE680_guess::Flag_guess(unsigned index_guess)
{
    unsigned char* flags_guess = getter_guess.Table_guess()->flags_guess.data_guess;
    if (index_guess >= 9)
        Trap_guess();
    return flags_guess[index_guess];
}

// One 0x140-byte record of the table at +0x3E0C: bytes at 0x00/0x28/0x70/0xB8/0x100, dwords between them.
struct ClearRec5EE6A0_guess {
    unsigned char field00_guess;                // 0x00
    unsigned char pad01_guess[0x20 - 0x01];
    int field20_guess;                          // 0x20
    int field24_guess;                          // 0x24
    unsigned char field28_guess;                // 0x28
    unsigned char pad29_guess[0x68 - 0x29];
    int field68_guess;                          // 0x68
    int field6C_guess;                          // 0x6C
    unsigned char field70_guess;                // 0x70
    unsigned char pad71_guess[0xB0 - 0x71];
    int fieldB0_guess;                          // 0xB0
    int fieldB4_guess;                          // 0xB4
    unsigned char fieldB8_guess;                // 0xB8
    unsigned char padB9_guess[0xF8 - 0xB9];
    int fieldF8_guess;                          // 0xF8
    int fieldFC_guess;                          // 0xFC
    unsigned char field100_guess;               // 0x100
    unsigned char pad101_guess[0x140 - 0x101];
};

struct ClearTable5EE6A0_guess {
    unsigned char pad00_guess[0x3E0C];          // 0x0000
    ClearRec5EE6A0_guess recs_guess[20];        // 0x3E0C

    void Clear_guess(unsigned index_guess);
};

// FUNCTION: TITANIUM 0x005EE6A0
// Resets the thirteen tracked fields of one of 20 fixed-size flag-table blocks.
void ClearTable5EE6A0_guess::Clear_guess(unsigned index_guess)
{
    ClearRec5EE6A0_guess* base_guess = recs_guess;
    if (index_guess >= 20)
        __debugbreak();
    ClearRec5EE6A0_guess* rec_guess = base_guess + index_guess;
    rec_guess->field00_guess = 0;
    rec_guess->field20_guess = 0;
    rec_guess->field24_guess = 0;
    rec_guess->field28_guess = 0;
    rec_guess->field68_guess = 0;
    rec_guess->field6C_guess = 0;
    rec_guess->field70_guess = 0;
    rec_guess->fieldB0_guess = 0;
    rec_guess->fieldB4_guess = 0;
    rec_guess->fieldB8_guess = 0;
    rec_guess->fieldF8_guess = 0;
    rec_guess->fieldFC_guess = 0;
    rec_guess->field100_guess = 0;
}


// Byte offset record: the offset at +4.
struct Offset5EE550_guess {
    int pad00_guess;                    // 0x00
    int offset_guess;                   // 0x04
};

// Lookup list (head at 0x00, key at 0x04); Find is 0x005EC220.
struct Lookup5EE550_guess {
    // EXTERNAL: TITANIUM 0x005EC220 Lookup5EE550_guess::Find_guess
    int Find_guess();
};

// Offset record at +8; a byte region from +0x0C (length unknown).
struct Holder5EE550_guess {
    unsigned char pad00_guess[8];       // 0x00
    Offset5EE550_guess* ref_guess;      // 0x08
    unsigned char region_guess[1];      // 0x0C

    int Run_guess();
};

// Reads 25 words from a byte buffer: data, size, pos.
struct ReadBuf5EE570_guess {
    char* data_guess;                   // 0x00
    unsigned int size_guess;            // 0x04
    unsigned int pos_guess;             // 0x08

    // EXTERNAL: TITANIUM 0x00454F79 ReadBuf5EE570_guess::ReadString_guess
    bool ReadString_guess(char* destination_guess, unsigned int size_guess);

    void Read_guess(int& value_guess)
    {
        if (pos_guess + 4 <= size_guess) {
            value_guess = *(int*)(data_guess + pos_guess);
            pos_guess += 4;
        }
    }
};

struct Words25_5EE570_guess {
    int words_guess[25];                // 0x00

    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

// Byte copy out of a ReadBuf, bounds-checked.
inline void ReadBytes5EE290_guess(ReadBuf5EE570_guess* src_guess, void* dst_guess, unsigned int size_guess)
{
    if (src_guess->pos_guess + size_guess <= src_guess->size_guess) {
        memcpy(dst_guess, src_guess->data_guess + src_guess->pos_guess, size_guess);
        src_guess->pos_guess += size_guess;
    }
}

// Four dwords, each read with the same bounds check as the 25-word reader.
struct Words4_5EE290_guess {
    int words_guess[4];                 // 0x00

    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

// 4-dword record whose reader lives in another object (folded with 0x005EE290).
struct Sub5EE110_guess {
    int words_guess[4];                 // 0x00

    // EXTERNAL: TITANIUM 0x005EE290 Sub5EE110_guess::Read_guess
    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

// 64 dwords at 0x00, three dwords at 0x100, three 4-dword records at 0x10C.
struct Rec5EE110_guess {
    int words_guess[64];                // 0x000
    int field100_guess;                 // 0x100
    int field104_guess;                 // 0x104
    int field108_guess;                 // 0x108
    Sub5EE110_guess subs_guess[3];      // 0x10C

    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

// FUNCTION: TITANIUM 0x005EE110
// Reads a 64-word record, three trailing integers and its three nested subrecords from the text-I/O stream.
void Rec5EE110_guess::Read_guess(ReadBuf5EE570_guess* src_guess)
{
    int i;
    for (i = 0; i < 64; i++)
        ReadBytes5EE290_guess(src_guess, &words_guess[i], sizeof(int));
    ReadBytes5EE290_guess(src_guess, &field100_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &field104_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &field108_guess, sizeof(int));
    for (i = 0; i < 3; i++)
        subs_guess[i].Read_guess(src_guess);
}

// FUNCTION: TITANIUM 0x005EE290
// Reads a four-integer subrecord from the text-I/O stream.
void Words4_5EE290_guess::Read_guess(ReadBuf5EE570_guess* src_guess)
{
    ReadBytes5EE290_guess(src_guess, &words_guess[0], sizeof(int));
    ReadBytes5EE290_guess(src_guess, &words_guess[1], sizeof(int));
    ReadBytes5EE290_guess(src_guess, &words_guess[2], sizeof(int));
    ReadBytes5EE290_guess(src_guess, &words_guess[3], sizeof(int));
}

// Reads 64, 3, 3 and 3 dwords from the buffer, then three 4-dword records.
struct Record5EE1C0_guess {
    int words_000_guess[64];                    // 0x000
    int words_100_guess[3];                     // 0x100
    int words_10C_guess[3];                     // 0x10C
    int words_118_guess[3];                     // 0x118
    Sub5EE110_guess subs_124_guess[3];          // 0x124

    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

// FUNCTION: TITANIUM 0x005EE1C0
// Reads the large text-I/O record variant: 64 words, three 3-word groups and three nested subrecords.
void Record5EE1C0_guess::Read_guess(ReadBuf5EE570_guess* src_guess)
{
    int i;
    for (i = 0; i < 64; i++)
        ReadBytes5EE290_guess(src_guess, &words_000_guess[i], sizeof(int));
    for (i = 0; i < 3; i++)
        ReadBytes5EE290_guess(src_guess, &words_100_guess[i], sizeof(int));
    for (i = 0; i < 3; i++)
        ReadBytes5EE290_guess(src_guess, &words_10C_guess[i], sizeof(int));
    for (i = 0; i < 3; i++)
        ReadBytes5EE290_guess(src_guess, &words_118_guess[i], sizeof(int));
    for (i = 0; i < 3; i++)
        subs_124_guess[i].Read_guess(src_guess);
}

// Five dwords, same bounds-checked byte copy.
struct Words5_5EDEA0_guess {
    int words_guess[5];                 // 0x00

    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

// FUNCTION: TITANIUM 0x005EDEA0
// Reads a five-integer subrecord from the text-I/O stream.
void Words5_5EDEA0_guess::Read_guess(ReadBuf5EE570_guess* src_guess)
{
    ReadBytes5EE290_guess(src_guess, &words_guess[0], sizeof(int));
    ReadBytes5EE290_guess(src_guess, &words_guess[1], sizeof(int));
    ReadBytes5EE290_guess(src_guess, &words_guess[2], sizeof(int));
    ReadBytes5EE290_guess(src_guess, &words_guess[3], sizeof(int));
    ReadBytes5EE290_guess(src_guess, &words_guess[4], sizeof(int));
}

struct TextIoSink_guess;

// 5-dword record whose reader lives in another object (folded with 0x005EDEA0).
struct Sub5EDF30_guess {
    int words_guess[5];                 // 0x00

    // EXTERNAL: TITANIUM 0x005EDEA0 Sub5EDF30_guess::Read_guess
    void Read_guess(ReadBuf5EE570_guess* src_guess);
    // EXTERNAL: TITANIUM 0x005F32D0 Sub5EDF30_guess::Save_guess
    void Save_guess(TextIoSink_guess* out_guess);
};

// Two 5-dword arrays, 14 single dwords (+0x28..+0x5C), six 5-dword records at +0x60.
struct Rec5EDF30_guess {
    int a_guess[5];                     // 0x00
    int b_guess[5];                     // 0x14
    int f28_guess;                      // 0x28
    int f2C_guess;                      // 0x2C
    int f30_guess;                      // 0x30
    int f34_guess;                      // 0x34
    int f38_guess;                      // 0x38
    int f3C_guess;                      // 0x3C
    int f40_guess;                      // 0x40
    int f44_guess;                      // 0x44
    int f48_guess;                      // 0x48
    int f4C_guess;                      // 0x4C
    int f50_guess;                      // 0x50
    int f54_guess;                      // 0x54
    int f58_guess;                      // 0x58
    int f5C_guess;                      // 0x5C
    Sub5EDF30_guess elems_guess[6];     // 0x60

    void Read_guess(ReadBuf5EE570_guess* src_guess);
    void Save_guess(TextIoSink_guess* out_guess);
};

// FUNCTION: TITANIUM 0x005EDF30
// Reads a text-I/O record with two 5-word arrays, fourteen scalar fields and six subrecords.
void Rec5EDF30_guess::Read_guess(ReadBuf5EE570_guess* src_guess)
{
    int i;
    for (i = 0; i < 5; i++)
        ReadBytes5EE290_guess(src_guess, &a_guess[i], sizeof(int));
    for (i = 0; i < 5; i++)
        ReadBytes5EE290_guess(src_guess, &b_guess[i], sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f28_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f2C_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f30_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f34_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f38_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f3C_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f40_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f44_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f48_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f4C_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f50_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f54_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f58_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &f5C_guess, sizeof(int));
    for (i = 0; i < 6; i++)
        elems_guess[i].Read_guess(src_guess);
}

// 0x40-byte string at 0x00, then six dwords at 0x40..0x54, each read from the buffer.
struct TextIoHeader_guess {
    char text_guess[0x40];                  // 0x00
    int field40_guess;                      // 0x40
    int field44_guess;                      // 0x44
    int field48_guess;                      // 0x48
    int field4C_guess;                      // 0x4C
    int field50_guess;                      // 0x50
    int field54_guess;                      // 0x54

    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

// FUNCTION: TITANIUM 0x005EDDC0
// Reads the text-I/O header: a 64-byte text field followed by six integer metadata fields.
void TextIoHeader_guess::Read_guess(ReadBuf5EE570_guess* src_guess)
{
    src_guess->ReadString_guess(text_guess, 0x40);
    ReadBytes5EE290_guess(src_guess, &field40_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &field44_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &field48_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &field4C_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &field50_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &field54_guess, sizeof(int));
}

// Chain array shaped like the landed Destroy; Clear is 0x005ED940.
struct ChainArray5EE5B0_guess {
    int* entries_guess;                 // 0x00
    // EXTERNAL: TITANIUM 0x005ED940 ChainArray5EE5B0_guess::Clear_guess
    void Clear_guess();
    void Destroy_guess();
};


// FUNCTION: TITANIUM 0x005EE550
// Invokes the lookup object selected by the holder's offset, then returns 400; purpose unclear.
int Holder5EE550_guess::Run_guess()
{
    reinterpret_cast<Lookup5EE550_guess*>(&region_guess[ref_guess->offset_guess])->Find_guess();
    return 400;
}


// FUNCTION: TITANIUM 0x005EE570
// Reads a 25-integer subrecord from the text-I/O stream.
// @early-stop: budget, structural ndiff=10, first-diff shape
void Words25_5EE570_guess::Read_guess(ReadBuf5EE570_guess* src_guess)
{
    int* out_guess = words_guess;
    int count_guess = 25;
    do {
        src_guess->Read_guess(*out_guess);
        out_guess++;
    } while (--count_guess != 0);
}


// FUNCTION: TITANIUM 0x005EE5B0
// Clears and frees the compact Suite hash chain that keeps only a bucket pointer at its root.
void ChainArray5EE5B0_guess::Destroy_guess()
{
    Clear_guess();
    delete entries_guess;
}

// Hash node: key pair at 0x00, hash at 0x08, next at 0x0C (0x10 bytes). The ctor zeroes the pair.
struct HashNode5EE5D0_guess {
    int first_guess;                    // 0x00
    int second_guess;                   // 0x04
    unsigned int hash_guess;            // 0x08
    HashNode5EE5D0_guess* next_guess;   // 0x0C

    HashNode5EE5D0_guess() { second_guess = 0; first_guess = 0; }
};

// FUNCTION: TITANIUM 0x005EE5D0
// Inserts a two-integer key into the Suite hash table and updates its active and node counts.
void ChainArray5EE640_guess::Insert_guess(const int* key_guess, unsigned int hash_guess)
{
    HashNode5EE5D0_guess* node_guess = new HashNode5EE5D0_guess();
    node_guess->second_guess = key_guess[1];
    node_guess->first_guess = key_guess[0];
    node_guess->hash_guess = hash_guess;
    unsigned int index_guess = hash_guess % (unsigned int)count_guess;
    HashNode5EE5D0_guess* head_guess = ((HashNode5EE5D0_guess**)entries_guess)[index_guess];
    if (head_guess == 0) {
        node_guess->next_guess = head_guess;
        ((HashNode5EE5D0_guess**)entries_guess)[index_guess] = node_guess;
        ++nodeCount_guess;
    } else {
        node_guess->next_guess = head_guess;
        ((HashNode5EE5D0_guess**)entries_guess)[index_guess] = node_guess;
    }
    ++activeCount_guess;
}


// 8-byte non-virtual prefix; the vbptr follows it at +8.
struct FlagPrefix5F0A30_guess {
    int pad_0000_guess;
    int pad_0004_guess;
};

// Object whose FlagHolder is a virtual base: the holder's getter is reached through the vbptr.
struct FlagView5F0A30_guess : FlagPrefix5F0A30_guess, virtual FlagHolder5EE680_guess {
    bool Bit_guess(int index_guess);
    int Cached_guess(int index_guess);
    void SetCached_guess(int index_guess, int value_guess);
    int* FieldPtr_guess();
    int GetValue_guess(unsigned int index_guess);
    // Bounds trap: int3 and no return (as Ints2_5F0DF0_guess).
    __declspec(noreturn) void Trap_guess() { __debugbreak(); }
    int Value_guess(unsigned int index_guess);
    void SetValue_guess(unsigned int index_guess, int value_guess);
    int Rec_guess(unsigned int index_guess);
    void SetRec_guess(unsigned int index_guess, int value_guess);
    float RecF_guess(unsigned int index_guess);
    void SetRecF_guess(unsigned int index_guess, float value_guess);
    float RecF08_guess(unsigned int index_guess);
    void SetRecF08_guess(unsigned int index_guess, float value_guess);
    float RecF0C_guess(unsigned int index_guess);
    void SetRecF0C_guess(unsigned int index_guess, float value_guess);
    void SetRecF10_guess(unsigned int index_guess, float value_guess);
    void SetSlot9_guess(unsigned int index_guess, int value_guess);
    void SetSlot5F0C00_guess(unsigned int index_guess, int value_guess);
    RecBlock5F0C30_guess* BlockAt5F0C30_guess(unsigned int index_guess);
    void SetBlock5F0C60_guess(unsigned int index_guess, const RecBlock5F0C30_guess* src_guess);
    void ClearBlock5F0CA0_guess(unsigned int index_guess);
    FlagRec48_5F0CD0_guess* RecAt5F0CD0_guess(unsigned int index_guess);
    void SetRec48_5F0D00_guess(unsigned int index_guess, const FlagRec48_5F0CD0_guess* src_guess);
    void ClearRec48_5F0D40_guess(unsigned int index_guess);
    Pair5F0D80_guess* Pair_guess(unsigned int index_guess);
    void SetPair_guess(unsigned int index_guess, const Pair5F0D80_guess* src_guess);
    int Int_guess(unsigned int index_guess);
    void SetSlot5F0E20_guess(unsigned int index_guess, int value_guess);
    int Get20_guess(unsigned int index_guess);
    void Set20_guess(unsigned int index_guess, int value_guess);
    int Get30_guess(unsigned int index_guess);
};

// FUNCTION: TITANIUM 0x005EE500
// Tests one of the 30 packed Suite flag bits; indices outside 0..29 return false.
bool FlagView5F0A30_guess::Bit_guess(int index_guess)
{
    if (index_guess >= 0 && index_guess < 0x1e)
        return (Table_guess()->bits_1234_guess & (1 << index_guess)) != 0;
    return false;
}

// FUNCTION: TITANIUM 0x005F05E0
// Returns one of 22 cached flag values, lazily refilling entries 0..8 from the raw flags.
int FlagView5F0A30_guess::Cached_guess(int index_guess)
{
    if (index_guess < 0)
        return 0;
    if (index_guess > 0x15)
        return 0;
    if (index_guess <= 8 && Table_guess()->cache_12F0_guess[index_guess] <= 0) {
        int flag_guess = Flag_guess(index_guess);
        Table_guess()->cache_12F0_guess[index_guess] = flag_guess;
        return flag_guess;
    }
    int value_guess = Table_guess()->cache_12F0_guess[index_guess];
    if (index_guess < 9)
        Table_guess()->flags_guess[index_guess] = 0;
    return value_guess;
}

// FUNCTION: TITANIUM 0x005F06B0
// Stores one of the 22 cached flag values and invalidates the raw flag byte for indices 0..8.
void FlagView5F0A30_guess::SetCached_guess(int index_guess, int value_guess)
{
    if (index_guess < 0 || index_guess > 0x15)
        return;
    Table_guess()->cache_12F0_guess[index_guess] = value_guess;
    if (index_guess < 9)
        Table_guess()->flags_guess[index_guess] = 0;
}

// FUNCTION: TITANIUM 0x005F0A00
// Returns one of 100 integer values from the flag table's main value array.
int FlagView5F0A30_guess::GetValue_guess(unsigned int index_guess)
{
    int* values_guess = &Table_guess()->field_3AEC_guess;
    if (index_guess >= 100)
        Trap_guess();
    return values_guess[index_guess];
}

// FUNCTION: TITANIUM 0x005F0A30
// Returns a pointer to the start of the flag table's 100-integer value array.
int* FlagView5F0A30_guess::FieldPtr_guess()
{
    return &Table_guess()->field_3AEC_guess;
}

// FUNCTION: TITANIUM 0x005F0A50
// Returns one of 50 integers from the flag table's secondary value array.
int FlagView5F0A30_guess::Value_guess(unsigned int index_guess)
{
    return Table_guess()->slots_3C7C_guess[index_guess];
}

// FUNCTION: TITANIUM 0x005F0A80
// Stores one of 50 integers in the flag table's secondary value array.
void FlagView5F0A30_guess::SetValue_guess(unsigned int index_guess, int value_guess)
{
    Table_guess()->slots_3C7C_guess[index_guess] = value_guess;
}

// Twenty dwords, checked index: the int3 path is a noreturn trap.
struct IntArray20_5F0AB0_guess {
    int data_guess[20];

    // Bounds trap: int3 and no return.
    __declspec(noreturn) void Trap_guess() { __debugbreak(); }

    int& operator[](unsigned index_guess)
    {
        if (index_guess >= 20)
            Trap_guess();
        return data_guess[index_guess];
    }
};

// The value Find returns (0x005EC220): two 20-int arrays at +0x3CA4 and +0x3CF4, back to back.
struct CharInfoTables5F0AB0_guess {
    unsigned char pad00_guess[0x3CA4];
    IntArray20_5F0AB0_guess first_guess;     // 0x3CA4
    IntArray20_5F0AB0_guess second_guess;    // 0x3CF4
};

// Element at this + 8 + offset: a head, then the profile base at +4.
struct CharHead5F0AB0_guess {
    void* vftable_guess;                // 0x00
};

struct CharProfile5F0AB0_guess {
    void* list_guess;                   // 0x00
    int key_guess;                      // 0x04
    // EXTERNAL: TITANIUM 0x005EC220 CharProfile5F0AB0_guess::GetCharInfo2_guess
    CharInfoTables5F0AB0_guess* GetCharInfo2_guess();
};

// Virtual base. Its inline getter is reached through the vbptr, as FlagHolder5EE680_guess::Table_guess.
struct Char5F0AB0_guess : CharHead5F0AB0_guess, CharProfile5F0AB0_guess {
    CharInfoTables5F0AB0_guess* Table_guess() { return GetCharInfo2_guess(); }
};

// Eight bytes, then the vbptr at +8.
struct Pad8_5F0AB0_guess {
    unsigned char pad00_guess[8];
};

struct ProfileHolder5F0AB0_guess : Pad8_5F0AB0_guess, virtual Char5F0AB0_guess {
    int GetFirst_guess(unsigned index_guess);
    void SetFirst_guess(unsigned index_guess, int value_guess);
    int GetSecond_guess(unsigned index_guess);
    void SetSecond_guess(unsigned index_guess, int value_guess);
};

// FUNCTION: TITANIUM 0x005F0AB0
// Returns the first integer of one profile-table pair at the given index.
int ProfileHolder5F0AB0_guess::GetFirst_guess(unsigned index_guess)
{
    return Table_guess()->first_guess[index_guess];
}

// FUNCTION: TITANIUM 0x005F0AE0
// Stores the first integer of one profile-table pair at the given index.
void ProfileHolder5F0AB0_guess::SetFirst_guess(unsigned index_guess, int value_guess)
{
    Table_guess()->first_guess[index_guess] = value_guess;
}

// FUNCTION: TITANIUM 0x005F0B10
// Returns the second integer of one profile-table pair at the given index.
int ProfileHolder5F0AB0_guess::GetSecond_guess(unsigned index_guess)
{
    return Table_guess()->second_guess[index_guess];
}

// FUNCTION: TITANIUM 0x005F0B40
// Stores the second integer of one profile-table pair at the given index.
void ProfileHolder5F0AB0_guess::SetSecond_guess(unsigned index_guess, int value_guess)
{
    Table_guess()->second_guess[index_guess] = value_guess;
}

// Element of the 36-slot array at +0xD38: a polymorphic object, freed through its virtual (scalar deleting) destructor.
struct TextIoElem_guess {
    virtual ~TextIoElem_guess();
};

// 36 pointers, checked by index: the int3 path of the original.
struct TextIoPtrArray36_guess {
    TextIoElem_guess* data_guess[36];

    TextIoElem_guess*& operator[](int index_guess)
    {
        if ((unsigned int)index_guess < 36)
            return data_guess[index_guess];
        __debugbreak();
        return data_guess[index_guess];
    }
};

// 36 pointers at +0xD38 of the owner.
struct TextIoPtrs36_guess {
    unsigned char pad_0000_guess[0xD38];        // 0x0000
    TextIoPtrArray36_guess ptrs_d38_guess;      // 0x0D38

    void ClearAll_guess();
};

// FUNCTION: TITANIUM 0x005F0710
// Deletes all 36 owned text-I/O child objects and clears their pointer slots.
void TextIoPtrs36_guess::ClearAll_guess()
{
    for (int i = 0; i < 36; ++i) {
        TextIoElem_guess* p = ptrs_d38_guess[i];
        if (p) {
            delete p;
            ptrs_d38_guess[i] = 0;
        }
    }
}

// FUNCTION: TITANIUM 0x005F0760
// Returns the leading integer of one of five small flag-table records.
int FlagView5F0A30_guess::Rec_guess(unsigned int index_guess)
{
    FlagRec5F0760_guess* rec_guess = Table_guess()->recs_128C_guess;
    if (index_guess >= 5)
        __debugbreak();
    return rec_guess[index_guess].field00_guess;
}

// FUNCTION: TITANIUM 0x005F0790
// Stores the leading integer of one of five small flag-table records.
void FlagView5F0A30_guess::SetRec_guess(unsigned int index_guess, int value_guess)
{
    FlagRec5F0760_guess* rec_guess = Table_guess()->recs_128C_guess;
    if (index_guess >= 5)
        __debugbreak();
    rec_guess[index_guess].field00_guess = value_guess;
}

// FUNCTION: TITANIUM 0x005F07C0
// Returns the 0x04 float field of one of five small flag-table records.
float FlagView5F0A30_guess::RecF_guess(unsigned int index_guess)
{
    FlagRec5F0760_guess* rec_guess = Table_guess()->recs_128C_guess;
    if (index_guess >= 5)
        __debugbreak();
    return rec_guess[index_guess].field04_guess;
}

// FUNCTION: TITANIUM 0x005F07F0
// Stores the 0x04 float field of one of five small flag-table records.
void FlagView5F0A30_guess::SetRecF_guess(unsigned int index_guess, float value_guess)
{
    FlagRec5F0760_guess* rec_guess = Table_guess()->recs_128C_guess;
    if (index_guess >= 5)
        __debugbreak();
    rec_guess[index_guess].field04_guess = value_guess;
}

// FUNCTION: TITANIUM 0x005F0820
// Returns the 0x08 float field of one of five small flag-table records.
float FlagView5F0A30_guess::RecF08_guess(unsigned int index_guess)
{
    FlagRec5F0760_guess* rec_guess = Table_guess()->recs_128C_guess;
    if (index_guess >= 5)
        __debugbreak();
    return rec_guess[index_guess].field08_guess;
}

// FUNCTION: TITANIUM 0x005F0850
// Stores the 0x08 float field of one of five small flag-table records.
void FlagView5F0A30_guess::SetRecF08_guess(unsigned int index_guess, float value_guess)
{
    FlagRec5F0760_guess* rec_guess = Table_guess()->recs_128C_guess;
    if (index_guess >= 5)
        __debugbreak();
    rec_guess[index_guess].field08_guess = value_guess;
}

// FUNCTION: TITANIUM 0x005F0880
// Returns the 0x0C float field of one of five small flag-table records.
float FlagView5F0A30_guess::RecF0C_guess(unsigned int index_guess)
{
    FlagRec5F0760_guess* rec_guess = Table_guess()->recs_128C_guess;
    if (index_guess >= 5)
        __debugbreak();
    return rec_guess[index_guess].field0C_guess;
}

// FUNCTION: TITANIUM 0x005F08B0
// Stores the 0x0C float field of one of five small flag-table records.
void FlagView5F0A30_guess::SetRecF0C_guess(unsigned int index_guess, float value_guess)
{
    FlagRec5F0760_guess* rec_guess = Table_guess()->recs_128C_guess;
    if (index_guess >= 5)
        __debugbreak();
    rec_guess[index_guess].field0C_guess = value_guess;
}

// FUNCTION: TITANIUM 0x005F08E0
// Stores the 0x10 float field of one of five small flag-table records.
void FlagView5F0A30_guess::SetRecF10_guess(unsigned int index_guess, float value_guess)
{
    FlagRec5F0760_guess* rec_guess = Table_guess()->recs_128C_guess;
    if (index_guess >= 5)
        __debugbreak();
    rec_guess[index_guess].field10_guess = value_guess;
}

// FUNCTION: TITANIUM 0x005F09D0
// Stores one of the nine early integer slots in the flag table; indices 9+ trap.
void FlagView5F0A30_guess::SetSlot9_guess(unsigned int index_guess, int value_guess)
{
    int* slots_guess = Table_guess()->slots_1AC8_guess;
    if (index_guess >= 9)
        Trap_guess();
    slots_guess[index_guess] = value_guess;
}


// FUNCTION: TITANIUM 0x005F0B70
// Returns one of 20 integers from the flag table's first fixed array.
int FlagView5F0A30_guess::Get20_guess(unsigned int index_guess)
{
    int* first_guess = Table_guess()->first_3D44_guess;
    if (index_guess >= 20)
        Trap_guess();
    return first_guess[index_guess];
}

// FUNCTION: TITANIUM 0x005F0BA0
// Stores one of 20 integers in the flag table's first fixed array.
void FlagView5F0A30_guess::Set20_guess(unsigned int index_guess, int value_guess)
{
    int* first_guess = Table_guess()->first_3D44_guess;
    if (index_guess >= 20)
        Trap_guess();
    first_guess[index_guess] = value_guess;
}

// FUNCTION: TITANIUM 0x005F0BD0
// Returns one of 30 integers from the flag table's second fixed array.
int FlagView5F0A30_guess::Get30_guess(unsigned int index_guess)
{
    int* second_guess = Table_guess()->slots_3D94_guess;
    if (index_guess >= 30)
        Trap_guess();
    return second_guess[index_guess];
}

// FUNCTION: TITANIUM 0x005F0C00
// Stores one of 30 integers in the flag table's second fixed array.
void FlagView5F0A30_guess::SetSlot5F0C00_guess(unsigned int index_guess, int value_guess)
{
    int* slots_guess = Table_guess()->slots_3D94_guess;
    if (index_guess >= 30)
        Trap_guess();
    slots_guess[index_guess] = value_guess;
}

// FUNCTION: TITANIUM 0x005F0C30
// Returns one of 20 fixed 80-word blocks in the flag table.
RecBlock5F0C30_guess* FlagView5F0A30_guess::BlockAt5F0C30_guess(unsigned int index_guess)
{
    RecBlock5F0C30_guess* blocks_guess = Table_guess()->blocks_3E0C_guess;
    if (index_guess >= 20)
        __debugbreak();
    return &blocks_guess[index_guess];
}

// FUNCTION: TITANIUM 0x005F0C60
// Copies a full 80-word block into one of the flag table's 20 block slots.
void FlagView5F0A30_guess::SetBlock5F0C60_guess(unsigned int index_guess, const RecBlock5F0C30_guess* src_guess)
{
    RecBlock5F0C30_guess* blocks_guess = Table_guess()->blocks_3E0C_guess;
    if (index_guess >= 20)
        __debugbreak();
    blocks_guess[index_guess] = *src_guess;
}

// FUNCTION: TITANIUM 0x005F0CA0
// Thin forwarder that asks the flag table to reset one of its 20 fixed-size blocks.
void FlagView5F0A30_guess::ClearBlock5F0CA0_guess(unsigned int index_guess)
{
    reinterpret_cast<ClearTable5EE6A0_guess*>(Table_guess())->Clear_guess(index_guess);
}

// FUNCTION: TITANIUM 0x005F0CD0
// Returns one of four 0x48-byte flag records at the given index.
FlagRec48_5F0CD0_guess* FlagView5F0A30_guess::RecAt5F0CD0_guess(unsigned int index_guess)
{
    FlagRec48_5F0CD0_guess* recs_guess = Table_guess()->recs_570C_guess;
    if (index_guess >= 4)
        __debugbreak();
    return &recs_guess[index_guess];
}

// FUNCTION: TITANIUM 0x005F0D00
// Copies a full 0x48-byte record into one of the flag table's four record slots.
void FlagView5F0A30_guess::SetRec48_5F0D00_guess(unsigned int index_guess, const FlagRec48_5F0CD0_guess* src_guess)
{
    FlagRec48_5F0CD0_guess* recs_guess = Table_guess()->recs_570C_guess;
    if (index_guess >= 4)
        __debugbreak();
    recs_guess[index_guess] = *src_guess;
}

// FUNCTION: TITANIUM 0x005F0D40
// Clears the three leading fields of one of the flag table's four 0x48-byte records.
void FlagView5F0A30_guess::ClearRec48_5F0D40_guess(unsigned int index_guess)
{
    FlagRec48_5F0CD0_guess* recs_guess = Table_guess()->recs_570C_guess;
    if (index_guess >= 4)
        __debugbreak();
    recs_guess[index_guess].field00_guess = 0;
    recs_guess[index_guess].field04_guess = 0;
    recs_guess[index_guess].field08_guess = 0;
}

// FUNCTION: TITANIUM 0x005F0D80
// Returns one of the five two-int pairs in the shared table; traps when the index is five or more.
Pair5F0D80_guess* FlagView5F0A30_guess::Pair_guess(unsigned int index_guess)
{
    Pair5F0D80_guess* pairs_guess = Table_guess()->pairs_582C_guess.data_guess;
    if (index_guess >= 5)
        Trap_guess();
    return &pairs_guess[index_guess];
}

// FUNCTION: TITANIUM 0x005F0DB0
// Copies a supplied two-int pair into the shared table slot at the given index.
void FlagView5F0A30_guess::SetPair_guess(unsigned int index_guess, const Pair5F0D80_guess* src_guess)
{
    Pair5F0D80_guess& dst_guess = Table_guess()->pairs_582C_guess[index_guess];
    dst_guess.lo_guess = src_guess->lo_guess;
    dst_guess.hi_guess = src_guess->hi_guess;
}

// FUNCTION: TITANIUM 0x005F0DF0
// Returns one int from the shared table's integer array at the given index.
int FlagView5F0A30_guess::Int_guess(unsigned int index_guess)
{
    return Table_guess()->ints_5854_guess[index_guess];
}

// FUNCTION: TITANIUM 0x005F0E20
// Stores one int into the shared table's integer array at the given index.
void FlagView5F0A30_guess::SetSlot5F0E20_guess(unsigned int index_guess, int value_guess)
{
    Table_guess()->ints_5854_guess[index_guess] = value_guess;
}

// Nineteen dwords at +0xB8 of the owner (the array the 0x005F0EA0 caller passes); filled from a ReadBuf.
struct Words19_5F0E50_guess {
    int words_guess[19];                // 0x00

    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

// FUNCTION: TITANIUM 0x005F0E50
// Reads nineteen 32-bit words from the save buffer into this object's word array.
// @early-stop: budget, structural ndiff=10, first-diff shape
void Words19_5F0E50_guess::Read_guess(ReadBuf5EE570_guess* src_guess)
{
    int count_guess = 19;
    int* out_guess = words_guess;
    do {
        if (src_guess->pos_guess + 4 <= src_guess->size_guess) {
            *out_guess = *(int*)(src_guess->data_guess + src_guess->pos_guess);
            src_guess->pos_guess += 4;
        }
        out_guess++;
        count_guess--;
    } while (count_guess != 0);
}

// 0x40-byte string, five dwords at 0x40..0x50, 25 dwords at 0x54, 19 dwords at 0xB8.
struct TextIoRecord5F0EA0_guess {
    char text_guess[0x40];                  // 0x00
    int field40_guess;                      // 0x40
    int field44_guess;                      // 0x44
    int field48_guess;                      // 0x48
    int field4C_guess;                      // 0x4C
    int field50_guess;                      // 0x50
    Words25_5EE570_guess table54_guess;     // 0x54
    Words19_5F0E50_guess slots_b8_guess;    // 0xB8

    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

// FUNCTION: TITANIUM 0x005F0EA0
// Loads a 64-character text, five ints, a 25-word table and a 19-word list from the save buffer.
void TextIoRecord5F0EA0_guess::Read_guess(ReadBuf5EE570_guess* src_guess)
{
    src_guess->ReadString_guess(text_guess, 0x40);
    ReadBytes5EE290_guess(src_guess, &field40_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &field44_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &field48_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &field4C_guess, sizeof(int));
    ReadBytes5EE290_guess(src_guess, &field50_guess, sizeof(int));
    table54_guess.Read_guess(src_guess);
    slots_b8_guess.Read_guess(src_guess);
}


// Two DWORDs per entry; 240 entries at +0x1348 of the table.
struct PairEntry5F0910_guess {
    int first_guess;                    // 0x00
    int second_guess;                   // 0x04
};

struct PairArray5F0910_guess {
    PairEntry5F0910_guess data_guess[0xF0];

    PairEntry5F0910_guess& operator[](unsigned index_guess)
    {
        if (index_guess >= 0xF0)
            __debugbreak();
        return data_guess[index_guess];
    }
};

struct PairTable5F0910_guess {
    unsigned char pad_000_guess[0x1348];  // 0x000
    PairArray5F0910_guess entries_guess;  // 0x1348
};

struct PairGetter5F0910_guess {
    int list_guess;                     // 0x00
    int value_guess;                    // 0x04
    // EXTERNAL: TITANIUM 0x005EC220 PairGetter5F0910_guess::Table_guess
    PairTable5F0910_guess* Table_guess();
};

// Virtual base. Its inline methods reach the getter member at +4.
struct PairHolder5F0910_guess {
    int field00_guess;                     // 0x00
    PairGetter5F0910_guess getter_guess;   // 0x04

    // Bounds trap: int3 and no return, so the code after it is not a path.
    __declspec(noreturn) void Trap_guess() { __debugbreak(); }

    int Get_guess(unsigned index_guess)
    {
        PairEntry5F0910_guess* entries_guess = getter_guess.Table_guess()->entries_guess.data_guess;
        if (index_guess >= 0xF0)
            Trap_guess();
        return entries_guess[index_guess].first_guess;
    }

    int Get2_guess(unsigned index_guess)
    {
        PairEntry5F0910_guess* entries_guess = getter_guess.Table_guess()->entries_guess.data_guess;
        if (index_guess >= 0xF0)
            Trap_guess();
        return entries_guess[index_guess].second_guess;
    }

    void Set2_guess(unsigned index_guess, int value_guess)
    {
        PairEntry5F0910_guess* entries_guess = getter_guess.Table_guess()->entries_guess.data_guess;
        if (index_guess >= 0xF0)
            Trap_guess();
        entries_guess[index_guess].second_guess = value_guess;
    }

    void Set_guess(unsigned index_guess, int value_guess)
    {
        PairEntry5F0910_guess* entries_guess = getter_guess.Table_guess()->entries_guess.data_guess;
        if (index_guess >= 0xF0)
            Trap_guess();
        entries_guess[index_guess].first_guess = value_guess;
    }
};

// 8-byte prefix, so the vbptr lands at +8.
struct PairPrefix5F0910_guess {
    int prefix00_guess;
    int prefix04_guess;
};

struct PairOwner5F0910_guess : PairPrefix5F0910_guess, virtual PairHolder5F0910_guess {
    int First_guess(unsigned index_guess);
    void SetFirst_guess(unsigned index_guess, int value_guess);
    int Second_guess(unsigned index_guess);
    void SetSecond_guess(unsigned index_guess, int value_guess);
};


// FUNCTION: TITANIUM 0x005F0910
// Gets the first int of the indexed pair; what the pair represents is unknown.
int PairOwner5F0910_guess::First_guess(unsigned index_guess)
{
    return Get_guess(index_guess);
}


// FUNCTION: TITANIUM 0x005F0940
// Sets the first int of the indexed pair; what the pair represents is unknown.
void PairOwner5F0910_guess::SetFirst_guess(unsigned index_guess, int value_guess)
{
    Set_guess(index_guess, value_guess);
}


// FUNCTION: TITANIUM 0x005F0970
// Gets the second int of the indexed pair; what the pair represents is unknown.
int PairOwner5F0910_guess::Second_guess(unsigned index_guess)
{
    return Get2_guess(index_guess);
}


// FUNCTION: TITANIUM 0x005F09A0
// Sets the second int of the indexed pair; what the pair represents is unknown.
void PairOwner5F0910_guess::SetSecond_guess(unsigned index_guess, int value_guess)
{
    Set2_guess(index_guess, value_guess);
}

// Sink written by 0x005EC4D0 (ByteSink Append in tu_g131): Write(src, size).
struct Sink5F31E0_guess {
    // EXTERNAL: TITANIUM 0x005EC4D0 Sink5F31E0_guess::Write_guess
    void Write_guess(const void* src_guess, int size_guess);

    void Put_guess(int value_guess)
    {
        Write_guess(&value_guess, 4);
    }
};

// Three dwords at +0, +4, +8.
struct Triple5F31E0_guess {
    int field00_guess;                  // 0x00
    int field04_guess;                  // 0x04
    int field08_guess;                  // 0x08

    void Save_guess(Sink5F31E0_guess* out_guess);
};

// FUNCTION: TITANIUM 0x005F31E0
// Writes the three-int triple record to the save sink.
void Triple5F31E0_guess::Save_guess(Sink5F31E0_guess* out_guess)
{
    out_guess->Put_guess(field00_guess);
    out_guess->Put_guess(field04_guess);
    out_guess->Put_guess(field08_guess);
}

// Sink for 0x005F3230: WriteByte (0x005F2DC0, one byte at the pointer) and Write (0x005EC4D0).
struct Sink5F3230_guess {
    // EXTERNAL: TITANIUM 0x005F2DC0 Sink5F3230_guess::WriteByte_guess
    void WriteByte_guess(const void* src_guess);
    // EXTERNAL: TITANIUM 0x005EC4D0 Sink5F3230_guess::Write_guess
    void Write_guess(const void* src_guess, int size_guess);
};

// Owner: first byte at 0x00 (passed to WriteByte), six dwords at +0x40..+0x54.
struct Owner5F3230_guess {
    char unknown_000_guess[0x40];
    int field40_guess;                      // 0x40
    int field44_guess;                      // 0x44
    int field48_guess;                      // 0x48
    int field4C_guess;                      // 0x4C
    int field50_guess;                      // 0x50
    int field54_guess;                      // 0x54

    void Save_guess(Sink5F3230_guess* out_guess);
};

// FUNCTION: TITANIUM 0x005F3230
// Writes a leading byte and six int fields (0x40-0x54) to the save sink; record meaning unclear.
void Owner5F3230_guess::Save_guess(Sink5F3230_guess* out_guess)
{
    int w_guess;
    out_guess->WriteByte_guess(this);
    w_guess = field40_guess;
    out_guess->Write_guess(&w_guess, 4);
    w_guess = field44_guess;
    out_guess->Write_guess(&w_guess, 4);
    w_guess = field48_guess;
    out_guess->Write_guess(&w_guess, 4);
    w_guess = field4C_guess;
    out_guess->Write_guess(&w_guess, 4);
    w_guess = field50_guess;
    out_guess->Write_guess(&w_guess, 4);
    w_guess = field54_guess;
    out_guess->Write_guess(&w_guess, 4);
}

// Sink written by 0x005EC4D0 (same Write as the Stream608DE0 declaration in tu_g138).
struct Sink5F32D0_guess {
    // EXTERNAL: TITANIUM 0x005EC4D0 Sink5F32D0_guess::Write_guess
    void Write_guess(const void* src_guess, int size_guess);
};

// Five dwords at +0x00..+0x10, each written to a sink in order.
struct Five5F32D0_guess {
    int field00_guess;                  // 0x00
    int field04_guess;                  // 0x04
    int field08_guess;                  // 0x08
    int field0C_guess;                  // 0x0C
    int field10_guess;                  // 0x10

    void Save_guess(Sink5F32D0_guess* sink_guess);
};



// FUNCTION: TITANIUM 0x005F32D0
// Writes a record's five int fields (0x00-0x10) to the save sink; record meaning unclear.
void Five5F32D0_guess::Save_guess(Sink5F32D0_guess* sink_guess)
{
    int w_guess;
    int a_guess = field00_guess;
    sink_guess->Write_guess(&a_guess, 4);
    w_guess = field04_guess;
    sink_guess->Write_guess(&w_guess, 4);
    w_guess = field08_guess;
    sink_guess->Write_guess(&w_guess, 4);
    w_guess = field0C_guess;
    sink_guess->Write_guess(&w_guess, 4);
    w_guess = field10_guess;
    sink_guess->Write_guess(&w_guess, 4);
}

// Stream sink: length at +0x00, buffer at +0x04, position at +0x10. Reserve 0x005EC030, Write 0x005EC4D0.
struct Sink5F2DC0_guess {
    int len_guess;                              // 0x00
    char* buf_guess;                            // 0x04
    int pad08_guess[2];                         // 0x08
    int pos_guess;                              // 0x10

    // EXTERNAL: TITANIUM 0x005EC030 Sink5F2DC0_guess::Reserve_guess
    void Reserve_guess(int size_guess);
    // EXTERNAL: TITANIUM 0x005EC4D0 Sink5F2DC0_guess::Write_guess
    void Write_guess(const void* src_guess, int size_guess);

    void PutByte_guess(unsigned char value_guess) { Write_guess(&value_guess, 1); }

    void Put_guess(unsigned char c_guess)
    {
        int n_guess = len_guess;
        if (n_guess >= 0) {
            Reserve_guess(n_guess + 1);
            if (buf_guess != 0) {
                len_guess = n_guess + 1;
                buf_guess[n_guess] = c_guess;
            }
        }
    }

    void WriteStr_guess(const char* s_guess);
};

// FUNCTION: TITANIUM 0x005F2DC0
// Writes a null-terminated string byte by byte, including the terminator, to the sink.
// @early-stop: budget, diff ndiff=6, first-diff shape
void Sink5F2DC0_guess::WriteStr_guess(const char* s_guess)
{
    for (; *s_guess != 0; ++s_guess) {
        Put_guess(*s_guess);
        pos_guess++;
    }
    PutByte_guess(0);
}

// Byte sink: pos at 0x00 (negative = closed), buffer at 0x04, total at 0x10.
struct TextIoSink_guess {
    int pos_guess;                          // 0x00
    char* data_guess;                       // 0x04
    int pad08_guess[2];                     // 0x08..0x0F
    int total_guess;                        // 0x10

    // EXTERNAL: TITANIUM 0x005EC030 TextIoSink_guess::Grow_guess
    void Grow_guess(int size_guess);
    // EXTERNAL: TITANIUM 0x005EC4D0 TextIoSink_guess::Append_guess
    void Append_guess(const void* src_guess, int count_guess);
    // EXTERNAL: TITANIUM 0x005EBFA0 TextIoSink_guess::Reserve_guess
    void Reserve_guess(int size_guess);
    // EXTERNAL: TITANIUM 0x005EC480 TextIoSink_guess::Put4_guess
    void Put4_guess(int start_guess, int value_guess);
    // EXTERNAL: TITANIUM 0x005F2DC0 TextIoSink_guess::SaveSub_guess
    void SaveSub_guess(const void* sub_guess);
    // EXTERNAL: TITANIUM 0x005F2DC0 TextIoSink_guess::WriteByte_guess
    void WriteByte_guess(const void* src_guess);

    // One dword, appended as 4 bytes.
    void Word_guess(int v_guess) { Append_guess(&v_guess, 4); }

    // One byte: the Put shape of the Stream608DE0 sink.
    void Put_guess(unsigned char c_guess)
    {
        int n_guess = pos_guess;
        if (n_guess >= 0) {
            Grow_guess(n_guess + 1);
            if (data_guess != 0) {
                pos_guess = n_guess + 1;
                data_guess[n_guess] = c_guess;
            }
        }
    }

    // Reserve four bytes to be filled in later; returns their total offset.
    int BeginCount_guess()
    {
        int n_guess = pos_guess;
        int next_guess = n_guess + 4;
        Reserve_guess(next_guess);
        if (data_guess != 0)
            pos_guess = next_guess;
        int start_guess = total_guess;
        total_guess = start_guess + 4;
        return start_guess;
    }
};

// Record: two dwords, 20 bytes at +0x08, 20 dwords at +0x1C (0x6C bytes).
struct TextIoRec5F2E20_guess {
    int field00_guess;                      // 0x00
    int field04_guess;                      // 0x04
    unsigned char bytes08_guess[20];        // 0x08..0x1B
    unsigned int words1C_guess[20];         // 0x1C..0x6B

    void Save_guess(TextIoSink_guess* out_guess);
};

// FUNCTION: TITANIUM 0x005F2E20
// Writes two ints, twenty bytes and twenty 32-bit words to the text save sink.
// @early-stop: budget, diff ndiff=6, first-diff shape
void TextIoRec5F2E20_guess::Save_guess(TextIoSink_guess* out_guess)
{
    int i_guess;
    out_guess->Word_guess(field00_guess);
    out_guess->Word_guess(field04_guess);
    for (i_guess = 0; i_guess < 20; ++i_guess) {
        out_guess->Put_guess(bytes08_guess[i_guess]);
        out_guess->total_guess += 1;
    }
    for (i_guess = 0; i_guess < 20; ++i_guess) {
        unsigned int v_guess = words1C_guess[i_guess];
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
}

// FUNCTION: TITANIUM 0x005F3350
// Writes ten ints, fourteen more int fields and six nested sub-records to the text sink.
// @early-stop: budget, structural ndiff=159, first-diff shape
void Rec5EDF30_guess::Save_guess(TextIoSink_guess* out_guess)
{
    for (int i_guess = 0; i_guess < 5; ++i_guess) {
        unsigned int v_guess = a_guess[i_guess];
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    for (int i_guess = 0; i_guess < 5; ++i_guess) {
        unsigned int v_guess = b_guess[i_guess];
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f28_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f2C_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f30_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f34_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f38_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f3C_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f40_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f44_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f48_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f4C_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f50_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f54_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f58_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = f5C_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    for (int i_guess = 0; i_guess < 6; ++i_guess)
        elems_guess[i_guess].Save_guess(out_guess);
}

// Four dwords at 0x00..0x0F of the owner; each one is appended to the sink as 4 bytes.
struct TextIoWords4_guess {
    int field00_guess;                      // 0x00
    int field04_guess;                      // 0x04
    int field08_guess;                      // 0x08
    int field0C_guess;                      // 0x0C

    void Write_guess(TextIoSink_guess* out_guess);
};

// 25 dwords; the caller passes the address of the owner's table at +0x54.
struct TextIoWords25_guess {
    int words_guess[25];

    void Write_guess(TextIoSink_guess* out_guess);
};



// Record: four dwords at 0x00..0x0C, a byte at 0x10, a 1-aligned sub-object at 0x11.
struct TextIoRec5F3010_guess {
    int field00_guess;                  // 0x00
    int field04_guess;                  // 0x04
    int field08_guess;                  // 0x08
    int field0C_guess;                  // 0x0C
    unsigned char field10_guess;        // 0x10
    unsigned char sub11_guess[1];       // 0x11: sub-object

    void Save_guess(TextIoSink_guess* out_guess);
};

// FUNCTION: TITANIUM 0x005F3010
// Writes an int, three 32-bit words, a byte and a nested sub-object to the save sink.
void TextIoRec5F3010_guess::Save_guess(TextIoSink_guess* out_guess)
{
    int a_guess = field00_guess;
    out_guess->Append_guess(&a_guess, 4);
    out_guess->Word_guess(field04_guess);
    out_guess->Word_guess(field08_guess);
    out_guess->Word_guess(field0C_guess);
    {
        unsigned char b_guess = field10_guess;
        out_guess->Append_guess(&b_guess, 1);
    }
    out_guess->SaveSub_guess(sub11_guess);
}

// Dword table: 64 entries at +0x000, dwords at +0x100, +0x104, +0x108, then 3 groups of 4 dwords at +0x10C.
struct TextIoTable5F3770_guess {
    int entries_guess[64];                  // 0x000
    int field100_guess;                     // 0x100
    int field104_guess;                     // 0x104
    int field108_guess;                     // 0x108
    int groups_guess[3][4];                 // 0x10C

    void Save_guess(TextIoSink_guess* out_guess);
};

// FUNCTION: TITANIUM 0x005F3770
// Writes 64 table ints, three trailing ints and a 3x4 group grid (79 ints) to the save sink.
// @early-stop: budget, diff ndiff=72, first-diff frame
void TextIoTable5F3770_guess::Save_guess(TextIoSink_guess* out_guess)
{
    for (int i_guess = 0; i_guess < 64; ++i_guess) {
        unsigned int v_guess = entries_guess[i_guess];
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = field100_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = field104_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    {
        unsigned int v_guess = field108_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    int* p_guess = &groups_guess[0][0];
    int n_guess = 3;
    do {
        int a_guess = p_guess[0];
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&a_guess)[j_guess]);
        out_guess->total_guess += 4;
        int b_guess = p_guess[1];
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&b_guess)[j_guess]);
        out_guess->total_guess += 4;
        int c_guess = p_guess[2];
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&c_guess)[j_guess]);
        out_guess->total_guess += 4;
        int d_guess = p_guess[3];
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&d_guess)[j_guess]);
        out_guess->total_guess += 4;
        p_guess += 4;
    } while (--n_guess != 0);
}

// Four dwords at 0x124 (one 0x10-byte record).
struct FourWords39C0_guess {
    int field00_guess;                  // 0x00
    int field04_guess;                  // 0x04
    int field08_guess;                  // 0x08
    int field0C_guess;                  // 0x0C
};

// 64 dwords at 0x000, three dwords each at 0x100, 0x10C, 0x118, three records at 0x124.
struct TextIoSave39C0_guess {
    int words000_guess[64];             // 0x000
    int words100_guess[3];              // 0x100
    int words10C_guess[3];              // 0x10C
    int words118_guess[3];              // 0x118
    FourWords39C0_guess recs124_guess[3];  // 0x124

    void Save_guess(TextIoSink_guess* out_guess);
};

// FUNCTION: TITANIUM 0x005F39C0
// Writes 64 words, three 3-word arrays and three four-int records to the save sink.
// @early-stop: budget, diff ndiff=85, first-diff frame
void TextIoSave39C0_guess::Save_guess(TextIoSink_guess* out_guess)
{
    for (int i_guess = 0; i_guess < 64; ++i_guess) {
        unsigned int v_guess = words000_guess[i_guess];
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    for (int k_guess = 0; k_guess < 3; ++k_guess) {
        unsigned int v_guess = words100_guess[k_guess];
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    for (int k_guess = 0; k_guess < 3; ++k_guess) {
        unsigned int v_guess = words10C_guess[k_guess];
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    for (int k_guess = 0; k_guess < 3; ++k_guess) {
        unsigned int v_guess = words118_guess[k_guess];
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
    unsigned int a_guess, b_guess, c_guess, d_guess;
    for (int r_guess = 0; r_guess < 3; ++r_guess) {
        a_guess = recs124_guess[r_guess].field00_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&a_guess)[j_guess]);
        out_guess->total_guess += 4;
        b_guess = recs124_guess[r_guess].field04_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&b_guess)[j_guess]);
        out_guess->total_guess += 4;
        c_guess = recs124_guess[r_guess].field08_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&c_guess)[j_guess]);
        out_guess->total_guess += 4;
        d_guess = recs124_guess[r_guess].field0C_guess;
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&d_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
}

// FUNCTION: TITANIUM 0x005F3CB0
// Writes the four-int words record to the text save sink.
void TextIoWords4_guess::Write_guess(TextIoSink_guess* out_guess)
{
    out_guess->Word_guess(field00_guess);
    out_guess->Word_guess(field04_guess);
    out_guess->Word_guess(field08_guess);
    out_guess->Word_guess(field0C_guess);
}


// FUNCTION: TITANIUM 0x005F3D60
// Writes the 25-word array to the text save sink.
// @early-stop: budget, diff ndiff=6, first-diff shape
void TextIoWords25_guess::Write_guess(TextIoSink_guess* out_guess)
{
    for (unsigned int i_guess = 0; i_guess < 25; ++i_guess) {
        unsigned int v_guess = words_guess[i_guess];
        for (unsigned int j_guess = 0; j_guess < 4; ++j_guess)
            out_guess->Put_guess(((unsigned char*)&v_guess)[j_guess]);
        out_guess->total_guess += 4;
    }
}

// Element of the array at +0x74 of the owner: 0x54 bytes, the record at +0.
struct TextIoElem54_guess {
    TextIoRec5F3010_guess rec_guess;                    // 0x00
    unsigned char pad_guess[0x54 - sizeof(TextIoRec5F3010_guess)];
};

// Array at +0x74 of the owner: count at +0, element base at +4. Checked index; Fail is a noreturn member.
struct TextIoArr74_guess {
    int count_guess;                                    // 0x00
    TextIoElem54_guess* data_guess;                     // 0x04

    // EXTERNAL: TITANIUM 0x00405492 TextIoArr74_guess::Fail_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 TextIoArr74_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    // EXTERNAL: TITANIUM 0x00432827 TextIoArr74_guess::Grow_guess
    void Grow_guess(int count_guess);

    TextIoElem54_guess& operator[](int index_guess)
    {
        if (index_guess < count_guess && index_guess >= 0 && data_guess)
            return data_guess[index_guess];
        Fail_guess();
    }
};

// Sub-object at +8 of the owner, up to the array at +0x74; Save is 0x005F2E20.
struct TextIoSub08_guess {
    unsigned char pad_guess[0x74 - 0x08];
    // EXTERNAL: TITANIUM 0x005F2E20 TextIoSub08_guess::Save_guess
    void Save_guess(TextIoSink_guess* out_guess);
    // EXTERNAL: TITANIUM 0x005EDBC0 TextIoSub08_guess::Read_guess
    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

// Owner: int at +0x00, byte at +0x04, sub-object at +0x08, array at +0x74.
struct TextIoOwner_guess {
    int field00_guess;                                  // 0x00
    unsigned char field04_guess;                        // 0x04
    unsigned char pad05_guess[0x08 - 0x05];
    TextIoSub08_guess sub08_guess;                      // 0x08
    TextIoArr74_guess arr74_guess;                      // 0x74

    void Save_guess(TextIoSink_guess* out_guess);
    void Load_guess(ReadBuf5EE570_guess* src_guess);
};

// Three ints at the start of the temp record: 0x005EDCD0 reads them (this = the record).
struct TextIoTriple5F30A0_guess {
    int a_guess;                        // 0x00
    int b_guess;                        // 0x04
    int c_guess;                        // 0x08

    // EXTERNAL: TITANIUM 0x005EDCD0 TextIoTriple5F30A0_guess::Read_guess
    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

// Temp record of one entry, the element's layout: the 0x40-byte text at +0x11 is copied to the element.
struct TextIoTemp5F30A0_guess {
    TextIoTriple5F30A0_guess triple_guess; // 0x00
    int field0C_guess;                  // 0x0C
    unsigned char field10_guess;        // 0x10
    char text_guess[0x40];              // 0x11
};

// strncpy of 0x40 bytes, the last byte forced to 0 (0x00576FA0).
// EXTERNAL: TITANIUM 0x00576FA0 StrncpyTerm_guess
void __cdecl StrncpyTerm_guess(unsigned char* dest_guess, const char* src_guess, size_t count_guess);

// Copies the temp record into an element.
inline void CopyRec5F30A0_guess(TextIoRec5F3010_guess* dst_guess, const TextIoTemp5F30A0_guess* src_guess)
{
    dst_guess->field00_guess = src_guess->triple_guess.a_guess;
    dst_guess->field04_guess = src_guess->triple_guess.b_guess;
    dst_guess->field08_guess = src_guess->triple_guess.c_guess;
    dst_guess->field0C_guess = src_guess->field0C_guess;
    dst_guess->field10_guess = src_guess->field10_guess;
    StrncpyTerm_guess(dst_guess->sub11_guess, src_guess->text_guess, 0x40);
}

// FUNCTION: TITANIUM 0x005F30A0
// Loads an owner record and its counted element list, initializing each new element's defaults first.
// @early-stop: budget, structural ndiff=19, first-diff shape
void TextIoOwner_guess::Load_guess(ReadBuf5EE570_guess* src_guess)
{
    ReadBytes5EE290_guess(src_guess, &field00_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field04_guess, 1);
    sub08_guess.Read_guess(src_guess);
    int count_guess = 0;
    ReadBytes5EE290_guess(src_guess, &count_guess, 4);
    TextIoArr74_guess* arr_guess = &arr74_guess;
    for (; count_guess > 0; --count_guess) {
        TextIoTemp5F30A0_guess tmp_guess;
        tmp_guess.triple_guess.a_guess = 0;
        tmp_guess.triple_guess.b_guess = 1;
        tmp_guess.triple_guess.c_guess = 1;
        tmp_guess.field0C_guess = 0;
        tmp_guess.field10_guess = 1;
        memset(tmp_guess.text_guess, 0, 0x40);
        tmp_guess.triple_guess.Read_guess(src_guess);
        int n_guess = arr_guess->count_guess;
        if (n_guess >= 0) {
            arr_guess->Grow_guess(n_guess + 1);
            if (arr_guess->data_guess != 0) {
                TextIoElem54_guess* e_guess = arr_guess->data_guess + n_guess;
                arr_guess->count_guess = n_guess + 1;
                CopyRec5F30A0_guess(&e_guess->rec_guess, &tmp_guess);
            }
        }
    }
}

// FUNCTION: TITANIUM 0x005F3DD0
// Saves an owner record: header fields, the sub-object, the element count and each element record.
void TextIoOwner_guess::Save_guess(TextIoSink_guess* out_guess)
{
    out_guess->Word_guess(field00_guess);
    {
        unsigned char b_guess = field04_guess;
        out_guess->Append_guess(&b_guess, 1);
    }
    sub08_guess.Save_guess(out_guess);
    int n_guess = arr74_guess.count_guess;
    TextIoArr74_guess* arr_guess = &arr74_guess;
    out_guess->Word_guess(n_guess);
    for (int i_guess = 0; i_guess < n_guess; ++i_guess)
        (*arr_guess)[i_guess].rec_guess.Save_guess(out_guess);
}

// 19 dwords at +0xB8 of the owner; written by 0x005F50D0.
struct TextIoWords19_guess {
    int words_guess[19];

    void Write_guess(TextIoSink_guess* out_guess);
};

// Owner: first byte at 0x00 (WriteByte), five dwords at +0x40..+0x50, the 25-dword table at +0x54, the 19 dwords at +0xB8.
struct TextIoSave5F5150_guess {
    unsigned char unknown_000_guess[0x40];
    int field40_guess;                      // 0x40
    int field44_guess;                      // 0x44
    int field48_guess;                      // 0x48
    int field4C_guess;                      // 0x4C
    int field50_guess;                      // 0x50
    TextIoWords25_guess table54_guess;      // 0x54
    TextIoWords19_guess slots_b8_guess;     // 0xB8

    void Save_guess(TextIoSink_guess* out_guess);
};



// FUNCTION: TITANIUM 0x005F5150
// Writes a type byte, five ints, the 25-word table and the 19-word slot list to the sink.
void TextIoSave5F5150_guess::Save_guess(TextIoSink_guess* out_guess)
{
    int w_guess;
    out_guess->WriteByte_guess(this);
    w_guess = field40_guess;
    out_guess->Append_guess(&w_guess, 4);
    w_guess = field44_guess;
    out_guess->Append_guess(&w_guess, 4);
    w_guess = field48_guess;
    out_guess->Append_guess(&w_guess, 4);
    w_guess = field4C_guess;
    out_guess->Append_guess(&w_guess, 4);
    w_guess = field50_guess;
    out_guess->Append_guess(&w_guess, 4);
    table54_guess.Write_guess(out_guess);
    slots_b8_guess.Write_guess(out_guess);
}

// FUNCTION: TITANIUM 0x005F50D0
// Serializes the 19-dword record array to the output byte sink.
// @early-stop: budget, diff ndiff=6, first-diff shape
void TextIoWords19_guess::Write_guess(TextIoSink_guess* out_guess)
{
    for (unsigned int i_guess = 0; i_guess < 19; i_guess++) {
        int v_guess = words_guess[i_guess];
        for (unsigned int j_guess = 0; j_guess < 4; j_guess++) {
            int n_guess = out_guess->pos_guess;
            if (n_guess < 0)
                continue;
            out_guess->Grow_guess(n_guess + 1);
            if (out_guess->data_guess == 0)
                continue;
            out_guess->pos_guess = n_guess + 1;
            out_guess->data_guess[n_guess] = ((unsigned char*)&v_guess)[j_guess];
        }
        out_guess->total_guess += 4;
    }
}

// One kill record: a 64-byte name, then six ints (the fifth is the kill time).
struct KillRec_guess {
    char name_guess[64];
    int v1_guess;
    int v2_guess;
    int v3_guess;
    int v4_guess;
    int v5_guess;
    int v6_guess;
};

// The config object at [EBP+8]: GetLong (0x00609540) and GetString (thunk 0x00609630) by key.
struct KillSource_guess {
    // EXTERNAL: TITANIUM 0x00609540 KillSource_guess::GetLong_guess
    int GetLong_guess(const char* key_guess, int default_guess);
    // EXTERNAL: TITANIUM 0x00609630 KillSource_guess::GetString_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1002E640 KillSource_guess::GetString_guess
    const char* GetString_guess(const char* key_guess);
    // EXTERNAL: TITANIUM 0x006095A0 KillSource_guess::GetInt_guess
    int GetInt_guess(const char* key_guess, int default_guess);
    // EXTERNAL: TITANIUM 0x00609570 KillSource_guess::GetInt64_guess
    __int64 GetInt64_guess(const char* key_guess, __int64 default_guess);
    // EXTERNAL: TITANIUM 0x006095D0 KillSource_guess::GetFloat_guess
    float GetFloat_guess(const char* key_guess, float default_guess);
    // EXTERNAL: TITANIUM 0x00609600 KillSource_guess::GetDouble_guess
    double GetDouble_guess(const char* key_guess, double default_guess);
    // EXTERNAL: TITANIUM 0x00609640 KillSource_guess::GetStringBuf_guess
    void GetStringBuf_guess(const char* key_guess, char* buf_guess, int size_guess, const char* default_guess);
};

// Copies one comma-separated field, returns its length (0x005769A0).
// EXTERNAL: TITANIUM 0x005769A0 Token_guess
int Token_guess(const char* src_guess, char* dst_guess, int delim_guess);
// EXTERNAL: TITANIUM 0x00576E80 CurrentTime_guess
int CurrentTime_guess();
// EXTERNAL: TITANIUM 0x00574890 StrHash_guess
unsigned int StrHash_guess(const char* s_guess);

// The kill map at +0xF78 of the owner; Insert is 0x00454EE0 (thiscall, two arguments).
struct KillMap_guess {
    unsigned char data_guess[1];
    // EXTERNAL: TITANIUM 0x00454EE0 KillMap_guess::Insert_guess
    void Insert_guess(const char* name_guess, unsigned int hash_guess);
};

struct KillOwner_guess {
    unsigned char pad_guess[0xF78];     // 0x0000
    KillMap_guess map_guess;            // 0x0F78

    void Load_guess(KillSource_guess* src_guess);
};

// FUNCTION: TITANIUM 0x005EE310
// Loads PvP kill records from settings and keeps those from the last 24 hours in the kill map.
void KillOwner_guess::Load_guess(KillSource_guess* src_guess)
{
    int count_guess = src_guess->GetLong_guess("NumKillsLast24Hours", 0);
    if (count_guess > 0)
    for (int i_guess = 0; i_guess < count_guess; ++i_guess) {
        if (i_guess == 0x32)
            return;
        KillRec_guess rec_guess;
        memset(&rec_guess, 0, sizeof(rec_guess));
        char key_guess[64];
        char tok_guess[128];
        int pos_guess = 0;
        sprintf(key_guess, "PvPKillLast24Hours%d", i_guess);
        const char* line_guess = src_guess->GetString_guess(key_guess);
        if (line_guess == 0)
            return;
        pos_guess = Token_guess(line_guess, tok_guess, ',');
        int n_guess = 0;
        char c_guess;
        do {
            c_guess = tok_guess[n_guess];
            rec_guess.name_guess[n_guess] = c_guess;
            ++n_guess;
        } while (c_guess != 0);
        pos_guess += Token_guess(line_guess + pos_guess, tok_guess, ',');
        rec_guess.v1_guess = atoi(tok_guess);
        pos_guess += Token_guess(line_guess + pos_guess, tok_guess, ',');
        rec_guess.v2_guess = atoi(tok_guess);
        pos_guess += Token_guess(line_guess + pos_guess, tok_guess, ',');
        rec_guess.v3_guess = atoi(tok_guess);
        pos_guess += Token_guess(line_guess + pos_guess, tok_guess, ',');
        rec_guess.v4_guess = atoi(tok_guess);
        pos_guess += Token_guess(line_guess + pos_guess, tok_guess, ',');
        rec_guess.v5_guess = atoi(tok_guess);
        Token_guess(line_guess + pos_guess, tok_guess, ',');
        rec_guess.v6_guess = atoi(tok_guess);
        if (CurrentTime_guess() < rec_guess.v5_guess + 86400)
            map_guess.Insert_guess(rec_guess.name_guess, StrHash_guess(rec_guess.name_guess));
    }
}

#define g_double640fc0_guess SUITE_GLOBAL(const double, 0x00640FC0, 0)

// Array with a checked index (the int3 path of the original).
template <class T, unsigned N>
struct Checked_5EEA00_guess {
    T data_guess[N];

    T& operator[](unsigned index_guess)
    {
        if (index_guess < N)
            return data_guess[index_guess];
        __debugbreak();
        return data_guess[index_guess];
    }
};

// 0x14 Rec108 for the 19-record table at +0xA4: a, b, 20 bytes, 20 dwords.
struct Rec108_5EEA00_guess {
    int a_guess;                        // 0x00
    int b_guess;                        // 0x04
    unsigned char c_guess[20];          // 0x08
    int d_guess[20];                    // 0x1C
};

// Fifty records of three dwords at +0x1148.
struct Rec12_5EEA00_guess {
    int a_guess;                        // 0x00
    int b_guess;                        // 0x04
    int c_guess;                        // 0x08
};

// Chain head: entries at +0x00, count at +0x0C; Finish is 0x0048F513.
struct Chain10_5EEA00_guess {
    void* entries_guess;                // 0x00
    unsigned char pad04_guess[0x0C];    // 0x04..0x0F
    // EXTERNAL: TITANIUM 0x0048F513 Chain10_5EEA00_guess::Finish_guess
    void Finish_guess();
};

// Sub-objects with one callee each; the size is the distance to the next field of the owner.
struct Sub5ECF90_5EEA00_guess {
    unsigned char pad_guess[0xD8];      // 0x00..0xD7
    // EXTERNAL: TITANIUM 0x005ECF90 Sub5ECF90_5EEA00_guess::Reset_guess
    void Reset_guess();
};

struct Sub5EDD70_5EEA00_guess {
    unsigned char pad_guess[0x84];      // 0x00..0x83
    // EXTERNAL: TITANIUM 0x005EDD70 Sub5EDD70_5EEA00_guess::Reset_guess
    void Reset_guess();
};

struct Sub608B90_5EEA00_guess {
    unsigned char pad_guess[0x104];     // 0x00..0x103
    // EXTERNAL: TITANIUM 0x00608B90 Sub608B90_5EEA00_guess::Reset_guess
    void Reset_guess();
};

struct Sub608D40_5EEA00_guess {
    unsigned char pad_guess[0x104];     // 0x00..0x103
    // EXTERNAL: TITANIUM 0x00608D40 Sub608D40_5EEA00_guess::Reset_guess
    void Reset_guess();
};

struct Sub4647A4_5EEA00_guess {
    unsigned char pad_guess[0x13C];     // 0x00..0x13B
    // EXTERNAL: TITANIUM 0x004647A4 Sub4647A4_5EEA00_guess::Reset_guess
    void Reset_guess();
};

struct Sub4B3EFA_5EEA00_guess {
    unsigned char pad_guess[0x154];     // 0x00..0x153
    // EXTERNAL: TITANIUM 0x004B3EFA Sub4B3EFA_5EEA00_guess::Reset_guess
    void Reset_guess();
};

// List nodes: next at +0x10 (list head at 0xE6C) and at +0x0C (list head at 0x1144).
struct Node10_5EEA00_guess {
    unsigned char pad_guess[0x10];
    Node10_5EEA00_guess* next_guess;    // 0x10
};

struct Node0C_5EEA00_guess {
    unsigned char pad_guess[0x0C];
    Node0C_5EEA00_guess* next_guess;    // 0x0C
};

// The 0xC27C-byte block that 0x005EEA00 resets (ECX = this). Fields and sub-objects by offset.
struct TextIoBlock5EEA00_guess {
    unsigned char pad_0000_guess[0x10];                     // 0x0000
    Checked_5EEA00_guess<int, 10> arr10_guess;              // 0x0010
    int field38_guess;                                      // 0x0038
    int field3C_guess;                                      // 0x003C
    unsigned char bytes40_guess[20];                        // 0x0040
    int ints54_guess[20];                                   // 0x0054
    Checked_5EEA00_guess<Rec108_5EEA00_guess, 19> recs_a4_guess;   // 0x00A4
    Checked_5EEA00_guess<unsigned char, 800> bytes8a8_guess;       // 0x08A8
    unsigned char pad_0bc8_guess[0x28];                     // 0x0BC8
    Checked_5EEA00_guess<int, 64> words_bf0_guess;          // 0x0BF0
    Checked_5EEA00_guess<int, 16> words_cf0_guess;          // 0x0CF0
    Checked_5EEA00_guess<int, 2> words_d30_guess;           // 0x0D30
    Checked_5EEA00_guess<int, 36> ptrs_d38_guess;           // 0x0D38
    ChainArray5EE5B0_guess chain_dc8_guess;                 // 0x0DC8 (4 bytes)
    unsigned char pad_0dcc_guess[0x0C];                     // 0x0DCC
    Chain10_5EEA00_guess chain_dd8_guess;                   // 0x0DD8
    Chain10_5EEA00_guess chain_de8_guess;                   // 0x0DE8
    Chain10_5EEA00_guess chain_df8_guess;                   // 0x0DF8
    int field_e08_guess;                                    // 0x0E08
    int field_e0c_guess;                                    // 0x0E0C
    unsigned char field_e10_guess;                          // 0x0E10
    unsigned char pad_0e11_guess[3];                        // 0x0E11
    int field_e14_guess;                                    // 0x0E14
    int field_e18_guess;                                    // 0x0E18
    int field_e1c_guess;                                    // 0x0E1C
    int field_e20_guess;                                    // 0x0E20
    unsigned char field_e24_guess;                          // 0x0E24
    unsigned char field_e25_guess;                          // 0x0E25
    unsigned char field_e26_guess;                          // 0x0E26
    unsigned char pad_0e27_guess;                           // 0x0E27
    int field_e28_guess;                                    // 0x0E28
    unsigned char field_e2c_guess;                          // 0x0E2C
    unsigned char field_e2d_guess;                          // 0x0E2D
    unsigned char pad_0e2e_guess[2];                        // 0x0E2E
    int field_e30_guess;                                    // 0x0E30
    int field_e34_guess;                                    // 0x0E34
    unsigned char field_e38_guess;                          // 0x0E38
    unsigned char pad_0e39_guess[3];                        // 0x0E39
    int field_e3c_guess;                                    // 0x0E3C
    int field_e40_guess;                                    // 0x0E40
    int field_e44_guess;                                    // 0x0E44
    int field_e48_guess;                                    // 0x0E48
    int field_e4c_guess;                                    // 0x0E4C
    int field_e50_guess;                                    // 0x0E50
    int field_e54_guess;                                    // 0x0E54
    int field_e58_guess;                                    // 0x0E58
    int field_e5c_guess;                                    // 0x0E5C
    int field_e60_guess;                                    // 0x0E60
    int field_e64_guess;                                    // 0x0E64
    int field_e68_guess;                                    // 0x0E68
    Node10_5EEA00_guess* list_e6c_guess;                    // 0x0E6C
    int field_e70_guess;                                    // 0x0E70
    unsigned char pad_0e74_guess[4];                        // 0x0E74
    int field_e78_guess;                                    // 0x0E78
    int field_e7c_guess;                                    // 0x0E7C
    int field_e80_guess;                                    // 0x0E80
    int field_e84_guess;                                    // 0x0E84
    unsigned char field_e88_guess;                          // 0x0E88
    unsigned char pad_0e89_guess[7];                        // 0x0E89
    double field_e90_guess;                                 // 0x0E90
    double field_e98_guess;                                 // 0x0E98
    int field_ea0_guess;                                    // 0x0EA0
    int field_ea4_guess;                                    // 0x0EA4
    unsigned char field_ea8_guess;                          // 0x0EA8
    unsigned char field_ea9_guess;                          // 0x0EA9
    unsigned char pad_0eaa_guess[2];                        // 0x0EAA
    int field_eac_guess;                                    // 0x0EAC
    int field_eb0_guess;                                    // 0x0EB0
    int field_eb4_guess;                                    // 0x0EB4
    int field_eb8_guess;                                    // 0x0EB8
    int field_ebc_guess;                                    // 0x0EBC
    int field_ec0_guess;                                    // 0x0EC0
    int field_ec4_guess;                                    // 0x0EC4
    int ec8_guess[22];                                      // 0x0EC8: 16 cleared by a loop, 6 by stores
    int f20_guess[22];                                      // 0x0F20: the same shape
    ChainArray5EE640_guess chain_f78_guess;                 // 0x0F78 (16 bytes)
    int f88_guess;                                          // 0x0F88
    int f8c_guess;                                          // 0x0F8C
    int f90_guess;                                          // 0x0F90
    int f94_guess;                                          // 0x0F94
    int f98_guess;                                          // 0x0F98
    int f9c_guess;                                          // 0x0F9C
    unsigned char fa0_guess;                                // 0x0FA0
    unsigned char fa1_guess;                                // 0x0FA1
    unsigned char pad_0fa2_guess[2];                        // 0x0FA2
    int fa4_guess[6];                                       // 0x0FA4
    unsigned char fbc_guess;                                // 0x0FBC
    unsigned char pad_0fbd_guess[3];                        // 0x0FBD
    int fc0_guess;                                          // 0x0FC0
    int fc4_guess;                                          // 0x0FC4
    int fc8_guess[8];                                       // 0x0FC8
    Sub5ECF90_5EEA00_guess sub_fe8_guess;                   // 0x0FE8
    Sub5EDD70_5EEA00_guess sub_10c0_guess;                  // 0x10C0
    Node0C_5EEA00_guess* list_1144_guess;                   // 0x1144
    Rec12_5EEA00_guess recs_1148_guess[50];                 // 0x1148
    Sub608B90_5EEA00_guess sub_13a0_guess;                  // 0x13A0
    Sub608D40_5EEA00_guess sub_14a4_guess;                  // 0x14A4
    unsigned char field_15a8_guess;                         // 0x15A8
    unsigned char pad_15a9_guess[3];                        // 0x15A9
    int field_15ac_guess;                                   // 0x15AC
    int words_15b0_guess[96];                               // 0x15B0
    int words_1730_guess[16];                               // 0x1730
    Sub4647A4_5EEA00_guess sub_1770_guess;                  // 0x1770
    Sub4B3EFA_5EEA00_guess sub_18ac_guess;                  // 0x18AC
    int field_1a00_guess;                                   // 0x1A00
    int field_1a04_guess;                                   // 0x1A04
    int field_1a08_guess;                                   // 0x1A08
    unsigned char pad_1a0c_guess[4];                        // 0x1A0C
    int field_1a10_guess;                                   // 0x1A10
    int field_1a14_guess;                                   // 0x1A14
    int field_1a18_guess;                                   // 0x1A18
    int field_1a1c_guess;                                   // 0x1A1C
    unsigned char field_1a20_guess;                         // 0x1A20
    unsigned char field_1a21_guess;                         // 0x1A21
    unsigned char field_1a22_guess;                         // 0x1A22
    unsigned char field_1a23_guess;                         // 0x1A23
    int words_1a24_guess[8];                                // 0x1A24
    unsigned char pad_1a44_guess[4];                        // 0x1A44
    int field_1a48_guess;                                   // 0x1A48
    int field_1a4c_guess;                                   // 0x1A4C
    unsigned char field_1a50_guess;                         // 0x1A50
    unsigned char pad_1a51_guess[3];                        // 0x1A51
    int field_1a54_guess;                                   // 0x1A54
    int field_1a58_guess;                                   // 0x1A58
    unsigned char field_1a5c_guess;                         // 0x1A5C
    unsigned char pad_1a5d_guess[3];                        // 0x1A5D
    int field_1a60_guess;                                   // 0x1A60
    int words_1a64_guess[0x2EE];                            // 0x1A64
    int words_261c_guess[5000];                             // 0x261C
    int words_743c_guess[5000];                             // 0x743C
    unsigned char pad_c25c_guess[4];                        // 0xC25C
    int field_c260_guess;                                   // 0xC260
    unsigned char pad_c264_guess[0x10];                     // 0xC264
    unsigned char field_c274_guess;                         // 0xC274
    unsigned char pad_c275_guess[3];                        // 0xC275
    unsigned char* ptr_c278_guess;                          // 0xC278

    void Reset_guess();
};

// FUNCTION: TITANIUM 0x005EEA00
// Resets the character profile state block to defaults, clearing its lists and buffers.
// @early-stop: budget, structural ndiff=33, first-diff shape
void TextIoBlock5EEA00_guess::Reset_guess()
{
    field_1a48_guess = 0;
    field_1a4c_guess = 0;
    field_e08_guess = 0;
    field_e0c_guess = -1;
    field_e10_guess = 0xff;
    field_e14_guess = 0;
    field_e18_guess = CurrentTime_guess();
    field_e1c_guess = 0;
    field_e20_guess = 0;
    field_e24_guess = 0;
    field_e25_guess = 0;
    field_e26_guess = 0;
    field_e28_guess = 0;
    field_e2c_guess = 0;
    field_e2d_guess = 0;
    field_e30_guess = 0;
    field_e34_guess = 0;
    field_e38_guess = 0;
    field_e3c_guess = 0;
    field_e40_guess = 0;
    field_e44_guess = 0;
    field_e48_guess = 0;
    field_e4c_guess = 0;
    field_e50_guess = 0;
    field_e54_guess = 0;
    ChainArray5EE5B0_guess* chain_guess = &chain_dc8_guess;
    field_e60_guess = 0;
    field_e5c_guess = 0;
    field_e68_guess = 0;
    field_e64_guess = 0x41100000;
    field_e58_guess = 0;
    chain_guess->Clear_guess();
    field_e90_guess = g_double640fc0_guess;
    list_e6c_guess = 0;
    field_e98_guess = g_double640fc0_guess;
    field_e70_guess = -1;
    field_e78_guess = 0;
    field_e7c_guess = 0;
    field_e80_guess = 0;
    field_e84_guess = 0;
    field_e88_guess = 0;
    field_ea0_guess = 0;
    field_ea4_guess = 0;
    field_ea8_guess = 1;
    chain_dd8_guess.Finish_guess();
    chain_de8_guess.Finish_guess();
    field_ea9_guess = 0;
    field_eac_guess = 0;
    field_eb0_guess = 0;
    field_eb4_guess = 0;
    field_eb8_guess = 0;
    field_ebc_guess = 0;
    field_ec0_guess = 0;
    field_ec4_guess = 0;
    int* p_ec8 = ec8_guess;
    memset(p_ec8, 0, 16 * sizeof(int));
    p_ec8[16] = 0;
    p_ec8[17] = 0;
    p_ec8[18] = 0;
    p_ec8[19] = 0;
    p_ec8[20] = 0;
    p_ec8[21] = 0;
    int* p_f20 = f20_guess;
    memset(p_f20, 0, 16 * sizeof(int));
    p_f20[16] = 0;
    p_f20[17] = 0;
    p_f20[18] = 0;
    p_f20[19] = 0;
    p_f20[20] = 0;
    p_f20[21] = 0;
    chain_f78_guess.Clear_guess();
    f88_guess = 0;
    f8c_guess = 0;
    f90_guess = 0;
    f94_guess = 0;
    f98_guess = 1;
    f9c_guess = 0;
    fa0_guess = 0;
    fa1_guess = 0;
    fa4_guess[0] = 0;
    fa4_guess[1] = 0;
    fa4_guess[2] = 0;
    fa4_guess[3] = 0;
    fa4_guess[4] = 0;
    fa4_guess[5] = 0;
    fbc_guess = 0;
    fc0_guess = 0;
    sub_fe8_guess.Reset_guess();
    sub_10c0_guess.Reset_guess();
    {
        int* p_1150 = &recs_1148_guess[0].c_guess;
        for (int n_1150 = 50; n_1150 != 0; --n_1150) {
            p_1150[-2] = 0;
            p_1150[-1] = 0;
            *p_1150 = 0;
            p_1150 += 3;
        }
    }
    sub_13a0_guess.Reset_guess();
    sub_14a4_guess.Reset_guess();
    field_15a8_guess = 0;
    field_15ac_guess = 0;
    memset(words_15b0_guess, 0, 96 * sizeof(int));
    memset(words_1730_guess, 0, 16 * sizeof(int));
    sub_1770_guess.Reset_guess();
    sub_18ac_guess.Reset_guess();
    field_1a00_guess = 0;
    field_1a04_guess = 0;
    field_1a08_guess = 0;
    field_1a10_guess = 0;
    field_1a14_guess = 0;
    field_1a18_guess = 0;
    field_1a1c_guess = 0;
    field_1a20_guess = 0;
    field_1a21_guess = 0;
    field_1a22_guess = 0;
    field_1a23_guess = 0;
    fc4_guess = 0;
    field_c260_guess = 0;
    field_1a60_guess = 0;
    field_1a5c_guess = 1;
    field_c274_guess = 0;
    if (ptr_c278_guess != 0)
        delete ptr_c278_guess;
    ptr_c278_guess = 0;
    field_1a50_guess = 0;
    field_1a54_guess = -1;
    field_1a58_guess = 0;
    memset(words_1a24_guess, 0, 8 * sizeof(int));
    memset(words_1a64_guess, 0, 0x2EE * sizeof(int));
    memset(words_261c_guess, 0, 5000 * sizeof(int));
    memset(words_743c_guess, 0, 5000 * sizeof(int));
    chain_df8_guess.Finish_guess();
    memset(fc8_guess, 0, 8 * sizeof(int));
    Node10_5EEA00_guess* p_guess = list_e6c_guess;
    while (p_guess != 0) {
        Node10_5EEA00_guess* cur_guess = p_guess;
        p_guess = p_guess->next_guess;
        delete cur_guess;
    }
    list_e6c_guess = 0;
    Node0C_5EEA00_guess* q_guess = list_1144_guess;
    while (q_guess != 0) {
        Node0C_5EEA00_guess* cur2_guess = q_guess;
        q_guess = q_guess->next_guess;
        delete cur2_guess;
    }
    list_1144_guess = 0;
    field38_guess = 0;
    field3C_guess = 0;
    for (int i = 0; i < 20; ++i) {
        bytes40_guess[i] = 0;
        ints54_guess[i] = 0;
    }
    for (unsigned i = 0; i < 10; ++i)
        arr10_guess[i] = 0;
    for (unsigned i = 0; i < 19; ++i) {
        Rec108_5EEA00_guess& rec_guess = recs_a4_guess[i];
        rec_guess.a_guess = 0;
        rec_guess.b_guess = 0;
        unsigned char* pc_guess = rec_guess.c_guess;
        int* pd_guess = rec_guess.d_guess;
        for (int j = 0; j < 20; ++j) {
            pc_guess[j] = 0;
            *pd_guess++ = 0;
        }
    }
    for (unsigned i = 0; i < 800; ++i)
        bytes8a8_guess[i] = 0;
    for (unsigned i = 0; i < 64; ++i)
        words_bf0_guess[i] = 0;
    for (unsigned i = 0; i < 16; ++i)
        words_cf0_guess[i] = 0;
    for (unsigned i = 0; i < 2; ++i)
        words_d30_guess[i] = 0;
    for (unsigned i = 0; i < 36; ++i)
        ptrs_d38_guess[i] = 0;
}

// Shared virtual base (EQ_Character, 0x14C bytes); its slot-3 reset is 0x005FA3D0.
struct PcCharacter5F1110_guess {
    virtual void VSlot00_guess();
    virtual void VSlot01_guess();
    virtual void VSlot02_guess();
    // EXTERNAL: TITANIUM 0x005FA3D0 PcCharacter5F1110_guess::VSlot03_guess
    virtual void VSlot03_guess();
    unsigned char pad_0004_guess[0x14C - 0x04];
};

// vfptr, an int, then the vbptr at +8.
struct PcPrefix5F1110_guess {
    virtual void PSlot00_guess();
    int field_004_guess;
};

// 0xC280 bytes, vtordisp at +0xC280, the virtual base at +0xC284. The block reset is 0x005EEA00.
struct PcProfileBase5F1110_guess : PcPrefix5F1110_guess, virtual PcCharacter5F1110_guess {
    PcProfileBase5F1110_guess();
    unsigned char pad_000C_guess[0xC280 - 0x0C];
    virtual void VSlot03_guess();
};

// FUNCTION: TITANIUM 0x005F1110
// Resets the character profile's text-IO block after the inherited slot-3 handler.
void PcProfileBase5F1110_guess::VSlot03_guess()
{
    PcCharacter5F1110_guess::VSlot03_guess();
    reinterpret_cast<TextIoBlock5EEA00_guess*>(this)->Reset_guess();
}

// ---- PcProfileBase constructor (0x005F0F50) ----
// An 8-byte prefix, vbptr at +8, a 0x14C-byte virtual base at +0xC284.
// EXTERNAL: TITANIUM 0x00667A50 ??_7Profile5F0F50_guess@@6BProfilePrefix5F0F50_guess@@@
// EXTERNAL: TITANIUM 0x00667A08 ??_7Profile5F0F50_guess@@6BCharVbase5F0F50_guess@@@

struct Big5F0F50_guess;

// Non-virtual prefix: vfptr at 0, one int at 4.
struct ProfilePrefix5F0F50_guess {
    virtual void PSlot00_guess();
    virtual void PSlot01_guess();
    virtual void PSlot02_guess();
    virtual void PSlot03_guess();
    int field004_guess;
};

// The list at +4 of the virtual base: head at +0, key at +4.
struct NodeList5F0F50_guess {
    void* head_guess;
    int key_guess;
    // EXTERNAL: TITANIUM 0x005EC1A0 NodeList5F0F50_guess::Add_guess
    void Add_guess(Big5F0F50_guess* entry_guess);
};

// Virtual base: vfptr at 0, the list at +4.
struct CharVbase5F0F50_guess {
    // EXTERNAL: TITANIUM 0x005FB0D0 ??0CharVbase5F0F50_guess@@QAE@XZ
    CharVbase5F0F50_guess();
    virtual ~CharVbase5F0F50_guess();
    virtual void VSlot03_guess();
    NodeList5F0F50_guess list_guess;
    virtual Big5F0F50_guess* Make_guess();
};

// 16-byte chain tables: zero four words, then rehash to n.
struct Chain16N5F0F50_guess {
    int* entries_guess;         // 0x00
    int count_guess;            // 0x04
    int activeCount_guess;      // 0x08
    int nodeCount_guess;        // 0x0C
    Chain16N5F0F50_guess(int n_guess) : entries_guess(0), count_guess(0), activeCount_guess(0), nodeCount_guess(0) { Rehash_guess(n_guess); }
    ~Chain16N5F0F50_guess() { Clear_guess(); delete entries_guess; }
    // EXTERNAL: TITANIUM 0x005ED990 Chain16N5F0F50_guess::Rehash_guess
    void Rehash_guess(int n_guess);
    // EXTERNAL: TITANIUM 0x005ED940 Chain16N5F0F50_guess::Clear_guess
    void Clear_guess();
};

struct ChainD1_5F0F50_guess {
    int* entries_guess;         // 0x00
    int count_guess;            // 0x04
    int activeCount_guess;      // 0x08
    int nodeCount_guess;        // 0x0C
    ChainD1_5F0F50_guess(int n_guess) : entries_guess(0), count_guess(0), activeCount_guess(0), nodeCount_guess(0) { Rehash_guess(n_guess); }
    ~ChainD1_5F0F50_guess() { Clear_guess(); delete entries_guess; }
    // EXTERNAL: TITANIUM 0x005544AF ChainD1_5F0F50_guess::Rehash_guess
    void Rehash_guess(int n_guess);
    // EXTERNAL: TITANIUM 0x0048F513 ChainD1_5F0F50_guess::Clear_guess
    void Clear_guess();
};

struct ChainD2_5F0F50_guess {
    int* entries_guess;         // 0x00
    int count_guess;            // 0x04
    int activeCount_guess;      // 0x08
    int nodeCount_guess;        // 0x0C
    ChainD2_5F0F50_guess(int n_guess) : entries_guess(0), count_guess(0), activeCount_guess(0), nodeCount_guess(0) { Rehash_guess(n_guess); }
    ~ChainD2_5F0F50_guess() { Clear_guess(); delete entries_guess; }
    // EXTERNAL: TITANIUM 0x005EDA80 ChainD2_5F0F50_guess::Rehash_guess
    void Rehash_guess(int n_guess);
    // EXTERNAL: TITANIUM 0x00454F3F ChainD2_5F0F50_guess::Clear_guess
    void Clear_guess();
};

struct ChainD3_5F0F50_guess {
    int* entries_guess;         // 0x00
    int count_guess;            // 0x04
    int activeCount_guess;      // 0x08
    int nodeCount_guess;        // 0x0C
    ChainD3_5F0F50_guess(int n_guess) : entries_guess(0), count_guess(0), activeCount_guess(0), nodeCount_guess(0) { Rehash_guess(n_guess); }
    ~ChainD3_5F0F50_guess() { Clear_guess(); delete entries_guess; }
    // EXTERNAL: TITANIUM 0x0060CBF0 ChainD3_5F0F50_guess::Rehash_guess
    void Rehash_guess(int n_guess);
    // EXTERNAL: TITANIUM 0x005EDB70 ChainD3_5F0F50_guess::Clear_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10016B40 ChainD3_5F0F50_guess::Clear_guess
    void Clear_guess();
};

// Four words at 0x1134: the ctor writes b, a, c, then d.
struct Flags1134_5F0F50_guess {
    int a_guess;                // 0x00
    void* b_guess;              // 0x04
    int c_guess;                // 0x08
    bool d_guess;               // 0x0C
    Flags1134_5F0F50_guess() { b_guess = 0; a_guess = 0; c_guess = 0; d_guess = true; }
    ~Flags1134_5F0F50_guess()
    {
        if (b_guess != 0)
            delete b_guess;
        b_guess = 0;
        c_guess = 0;
        a_guess = 0;
    }
};

// 0x104-byte blocks, each built by its own ctor; 18 slots at +0x48, 19 slots at +0xB8.
struct Block104A5F0F50_guess {
    unsigned char pad_00_guess[0x48];
    TextIoSlot_guess slots_48_guess[18];
    unsigned char pad_90_guess[0x104 - 0x90];
    // EXTERNAL: TITANIUM 0x00608C20 Block104A5F0F50_guess::Block104A5F0F50_guess
    Block104A5F0F50_guess();
};

struct Block104B5F0F50_guess {
    unsigned char pad_00_guess[0xB8];
    TextIoSlot_guess slots_b8_guess[19];
    // EXTERNAL: TITANIUM 0x00608D80 Block104B5F0F50_guess::Block104B5F0F50_guess
    Block104B5F0F50_guess();
};

// Node lists freed by the dtor: next at +0x10 and +0x0C.
struct Node10_5EE700_guess {
    unsigned char pad_00_guess[0x10];
    Node10_5EE700_guess* next_guess;    // 0x10
};

struct Node0C_5EE700_guess {
    unsigned char pad_00_guess[0x0C];
    Node0C_5EE700_guess* next_guess;    // 0x0C
};

// Checked arrays of owned polymorphic pointers.
struct Elems16_5EE700_guess {
    TextIoElem_guess* data_guess[16];
    TextIoElem_guess*& operator[](int index_guess)
    {
        if ((unsigned int)index_guess < 16)
            return data_guess[index_guess];
        __debugbreak();
        return data_guess[index_guess];
    }
};

struct Elems2_5EE700_guess {
    TextIoElem_guess* data_guess[2];
    TextIoElem_guess*& operator[](int index_guess)
    {
        if ((unsigned int)index_guess < 2)
            return data_guess[index_guess];
        __debugbreak();
        return data_guess[index_guess];
    }
};

// PcProfileBase: prefix, vbptr at +8, members, the virtual base at +0xC284.
struct Profile5F0F50_guess : ProfilePrefix5F0F50_guess, virtual CharVbase5F0F50_guess {
    Profile5F0F50_guess();
    virtual ~Profile5F0F50_guess();
    virtual void VSlot03_guess();
    // EXTERNAL: TITANIUM 0x005ED430 Profile5F0F50_guess::Make_guess
    virtual Big5F0F50_guess* Make_guess();

    unsigned char pad_0C_guess[0xCF0 - 0x0C];
    Elems16_5EE700_guess elems_cf0_guess;       // 0x0CF0
    Elems2_5EE700_guess elems_d30_guess;        // 0x0D30
    TextIoPtrArray36_guess elems_d38_guess;     // 0x0D38
    Chain16N5F0F50_guess chain_dc8_guess;       // 0x0DC8
    ChainD1_5F0F50_guess chain_dd8_guess;       // 0x0DD8
    ChainD1_5F0F50_guess chain_de8_guess;       // 0x0DE8
    ChainD1_5F0F50_guess chain_df8_guess;       // 0x0DF8
    unsigned char pad_E08_guess[0xE6C - 0xE08];
    Node10_5EE700_guess* head_e6c_guess;        // 0x0E6C
    unsigned char pad_E70_guess[0xF78 - 0xE70];
    ChainD2_5F0F50_guess chain_f78_guess;       // 0x0F78
    unsigned char pad_F88_guess[0x1134 - 0xF88];
    Flags1134_5F0F50_guess flags_1134_guess;   // 0x1134
    Node0C_5EE700_guess* head_1144_guess;       // 0x1144
    unsigned char pad_1148_guess[0x13A0 - 0x1148];
    Block104A5F0F50_guess block_13a0_guess;     // 0x13A0
    Block104B5F0F50_guess block_14a4_guess;     // 0x14A4
    unsigned char pad_15A8_guess[0x1A48 - 0x15A8];
    int field_1a48_guess;                       // 0x1A48
    int field_1a4c_guess;                       // 0x1A4C
    unsigned char pad_1A50_guess[0xC264 - 0x1A50];
    ChainD3_5F0F50_guess chain_c264_guess;      // 0xC264
    unsigned char pad_C274_guess[4];
    void* field_c278_guess;                     // 0xC278
    int pad_c27c_guess;                         // 0xC27C; vtordisp at 0xC280 (compiler)
};

// FUNCTION: TITANIUM 0x005EE700
// Frees the profile's linked lists, element arrays and owned pointer on destruction.
// @early-stop: budget, diff ndiff=6, first-diff shape
Profile5F0F50_guess::~Profile5F0F50_guess()
{
    while (head_e6c_guess != 0) {
        Node10_5EE700_guess* next_guess = head_e6c_guess->next_guess;
        delete head_e6c_guess;
        head_e6c_guess = next_guess;
    }
    while (head_1144_guess != 0) {
        Node0C_5EE700_guess* next_guess = head_1144_guess->next_guess;
        delete head_1144_guess;
        head_1144_guess = next_guess;
    }
    for (unsigned int i = 0; i < 16; ++i) {
        if (elems_cf0_guess[i] != 0) {
            delete elems_cf0_guess[i];
            elems_cf0_guess[i] = 0;
        }
    }
    for (unsigned int i = 0; i < 2; ++i) {
        if (elems_d30_guess[i] != 0) {
            delete elems_d30_guess[i];
            elems_d30_guess[i] = 0;
        }
    }
    for (unsigned int i = 0; i < 36; ++i) {
        if (elems_d38_guess[i] != 0) {
            delete elems_d38_guess[i];
            elems_d38_guess[i] = 0;
        }
    }
    if (field_c278_guess != 0) {
        delete field_c278_guess;
        field_c278_guess = 0;
    }
}

// FUNCTION: TITANIUM 0x005F0F50
// Constructs a profile, registers it in the profile list and initializes its text-IO state.
Profile5F0F50_guess::Profile5F0F50_guess()
    : chain_dc8_guess(50), chain_dd8_guess(0x100), chain_de8_guess(0x100), chain_df8_guess(0x100),
      chain_f78_guess(5), flags_1134_guess(), block_13a0_guess(), block_14a4_guess(),
      field_1a48_guess(0), field_1a4c_guess(0), chain_c264_guess(0x40)
{
    list_guess.Add_guess(Make_guess());
    head_e6c_guess = 0;
    head_1144_guess = 0;
    field_c278_guess = 0;
    reinterpret_cast<TextIoBlock5EEA00_guess*>(this)->Reset_guess();
}

// One dword, put byte by byte.
static void PutWord2F10_guess(TextIoSink_guess* out_guess, unsigned int v_guess)
{
    for (unsigned int i_guess = 0; i_guess < 4; ++i_guess)
        out_guess->Put_guess(((unsigned char*)&v_guess)[i_guess]);
    out_guess->total_guess += 4;
}

// One 12-byte record: three dwords.
struct TextIoTriple2F10_guess {
    int field00_guess;                      // 0x00
    int field04_guess;                      // 0x04
    int field08_guess;                      // 0x08
};

static void PutTriple2F10_guess(TextIoSink_guess* out_guess, const TextIoTriple2F10_guess* rec_guess)
{
    PutWord2F10_guess(out_guess, rec_guess->field00_guess);
    PutWord2F10_guess(out_guess, rec_guess->field04_guess);
    PutWord2F10_guess(out_guess, rec_guess->field08_guess);
}

// 50 records of three dwords.
struct TextIoTriples50_guess {
    TextIoTriple2F10_guess recs_guess[50];

    void Write_guess(TextIoSink_guess* out_guess);
};



// FUNCTION: TITANIUM 0x005F2F10
// Serializes all 50 triple records to the output byte sink.
// @early-stop: budget, diff ndiff=18, first-diff shape
void TextIoTriples50_guess::Write_guess(TextIoSink_guess* out_guess)
{
    for (int i_guess = 0; i_guess < 50; ++i_guess)
        PutTriple2F10_guess(out_guess, &recs_guess[i_guess]);
}

// String field: length checked against the buffer, copied with strncpy and terminated.
inline void ReadStr5F3E70_guess(ReadBuf5EE570_guess* src_guess, char* dst_guess, unsigned int size_guess)
{
    unsigned int pos_guess = src_guess->pos_guess;
    const char* s_guess = &src_guess->data_guess[pos_guess];
    unsigned int len_guess = strlen(s_guess) + 1;
    if (pos_guess + len_guess <= src_guess->size_guess) {
        strncpy(dst_guess, s_guess, size_guess);
        dst_guess[size_guess - 1] = 0;
        src_guess->pos_guess += len_guess;
    } else {
        dst_guess[0] = 0;
    }
}


// Chained hash table: buckets, bucket count, entry count, used-bucket count.
template <class N>
struct HashTab5F3E70_guess {
    N** entries_guess;                  // 0x00
    unsigned int count_guess;           // 0x04
    int active_guess;                   // 0x08
    int nodeCount_guess;                // 0x0C

    void Link_guess(N* node_guess, unsigned int hash_guess)
    {
        unsigned int index_guess = hash_guess % count_guess;
        N* head_guess = entries_guess[index_guess];
        if (head_guess == 0) {
            node_guess->next_guess = head_guess;
            entries_guess[index_guess] = node_guess;
            ++nodeCount_guess;
        } else {
            node_guess->next_guess = head_guess;
            entries_guess[index_guess] = node_guess;
        }
        ++active_guess;
    }

    bool Has_guess(unsigned int hash_guess)
    {
        for (N* n_guess = entries_guess[hash_guess % count_guess]; n_guess != 0; n_guess = n_guess->next_guess)
            if (n_guess->hash_guess == hash_guess)
                return true;
        return false;
    }
};

// Set entry: the key twice (value and hash), then the chain link.
struct SetNode5F3E70_guess {
    int key_guess;                      // 0x00
    unsigned int hash_guess;            // 0x04
    SetNode5F3E70_guess* next_guess;    // 0x08
};

// Key and double value (4 bytes of padding at +4).
struct DblPair5F3E70_guess {
    unsigned int key_guess;             // 0x00
    double value_guess;                 // 0x08
};

struct DblNode5F3E70_guess {
    DblPair5F3E70_guess pair_guess;     // 0x00
    unsigned int hash_guess;            // 0x10
    DblNode5F3E70_guess* next_guess;    // 0x14
};

// Kill record (the 0x58-byte header) with its name hash.
struct KillNode5F3E70_guess {
    TextIoHeader_guess rec_guess;       // 0x00
    unsigned int hash_guess;            // 0x58
    KillNode5F3E70_guess* next_guess;   // 0x5C
};

// List entry read by 0x005EE290: four dwords, then the link.
struct List4Node5F3E70_guess {
    Words4_5EE290_guess words_guess;    // 0x00
    List4Node5F3E70_guess* next_guess;  // 0x10

    List4Node5F3E70_guess()
    {
        next_guess = 0;
        words_guess.words_guess[2] = -1;
        words_guess.words_guess[3] = -1;
    }
};

// List entry: three dwords (the third is made absolute), then the link.
struct List3Node5F3E70_guess {
    int a_guess;                        // 0x00
    int b_guess;                        // 0x04
    int c_guess;                        // 0x08
    List3Node5F3E70_guess* next_guess;  // 0x0C

    List3Node5F3E70_guess() { a_guess = 0; b_guess = 0; c_guess = 0; next_guess = 0; }
};

// Sub-objects whose readers live in other objects.
struct Sub454FCD_guess {
    unsigned char pad_guess[0x14];
    // EXTERNAL: TITANIUM 0x00454FCD Sub454FCD_guess::Read_guess
    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

struct Sub5EDC60_guess {
    unsigned char pad_guess[0x258];
    // EXTERNAL: TITANIUM 0x005EDC60 Sub5EDC60_guess::Read_guess
    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

struct Sub608C50_guess {
    unsigned char pad_guess[0x104];
    // EXTERNAL: TITANIUM 0x00608C50 Sub608C50_guess::Read_guess
    void Read_guess(ReadBuf5EE570_guess* src_guess);
};

// Shared virtual base (EQ_Character); its reader is 0x005FACF0.
struct PcCharLoad5F3E70_guess {
    // EXTERNAL: TITANIUM 0x005FACF0 PcCharLoad5F3E70_guess::Load_guess
    virtual bool Load_guess(ReadBuf5EE570_guess* src_guess);
    unsigned char pad_0004_guess[0x14C - 0x04];
};

// The profile: vfptr and an int, vbptr at +8, fields to 0xC280, vtordisp, then the virtual base.
struct PcProfileLoad5F3E70_guess : PcPrefix5F1110_guess, virtual PcCharLoad5F3E70_guess {
    PcProfileLoad5F3E70_guess();
    virtual bool Load_guess(ReadBuf5EE570_guess* src_guess);

    Checked_5EEA00_guess<int, 10> arr10_guess;                      // 0x0010
    TextIoSub08_guess rec38_guess;                                  // 0x0038
    Checked_5EEA00_guess<TextIoSub08_guess, 19> recs_a4_guess;      // 0x00A4
    Checked_5EEA00_guess<unsigned char, 800> bytes8a8_guess;        // 0x08A8
    unsigned char pad_0bc8_guess[0x28];                             // 0x0BC8
    Checked_5EEA00_guess<int, 64> words_bf0_guess;                  // 0x0BF0
    unsigned char pad_0cf0_guess[0xDC8 - 0xCF0];                    // 0x0CF0
    HashTab5F3E70_guess<HashNode5EE5D0_guess> map_dc8_guess;        // 0x0DC8
    HashTab5F3E70_guess<SetNode5F3E70_guess> set_dd8_guess;         // 0x0DD8
    HashTab5F3E70_guess<SetNode5F3E70_guess> set_de8_guess;         // 0x0DE8
    HashTab5F3E70_guess<SetNode5F3E70_guess> set_df8_guess;         // 0x0DF8
    int field_e08_guess;                                            // 0x0E08
    int field_e0c_guess;                                            // 0x0E0C
    unsigned char field_e10_guess;                                  // 0x0E10
    int field_e14_guess;                                            // 0x0E14
    int field_e18_guess;                                            // 0x0E18
    int field_e1c_guess;                                            // 0x0E1C
    int field_e20_guess;                                            // 0x0E20
    unsigned char field_e24_guess;                                  // 0x0E24
    unsigned char field_e25_guess;                                  // 0x0E25
    unsigned char field_e26_guess;                                  // 0x0E26
    int field_e28_guess;                                            // 0x0E28
    unsigned char field_e2c_guess;                                  // 0x0E2C
    unsigned char field_e2d_guess;                                  // 0x0E2D
    int field_e30_guess;                                            // 0x0E30
    int field_e34_guess;                                            // 0x0E34
    unsigned char field_e38_guess;                                  // 0x0E38
    int field_e3c_guess;                                            // 0x0E3C
    int field_e40_guess;                                            // 0x0E40
    int field_e44_guess;                                            // 0x0E44
    int field_e48_guess;                                            // 0x0E48
    int field_e4c_guess;                                            // 0x0E4C
    int field_e50_guess;                                            // 0x0E50
    int field_e54_guess;                                            // 0x0E54
    Sub454FCD_guess sub_e58_guess;                                  // 0x0E58
    List4Node5F3E70_guess* list_e6c_guess;                          // 0x0E6C
    int field_e70_guess;                                            // 0x0E70
    __int64 field_e78_guess;                                        // 0x0E78
    __int64 field_e80_guess;                                        // 0x0E80
    unsigned char field_e88_guess;                                  // 0x0E88
    double field_e90_guess;                                         // 0x0E90
    double field_e98_guess;                                         // 0x0E98
    int field_ea0_guess;                                            // 0x0EA0
    int field_ea4_guess;                                            // 0x0EA4
    unsigned char field_ea8_guess;                                  // 0x0EA8
    unsigned char field_ea9_guess;                                  // 0x0EA9
    int field_eac_guess;                                            // 0x0EAC
    int field_eb0_guess;                                            // 0x0EB0
    int field_eb4_guess;                                            // 0x0EB4
    int field_eb8_guess;                                            // 0x0EB8
    int field_ebc_guess;                                            // 0x0EBC
    int field_ec0_guess;                                            // 0x0EC0
    int field_ec4_guess;                                            // 0x0EC4
    TextIoHeader_guess hdr_ec8_guess;                               // 0x0EC8
    TextIoHeader_guess hdr_f20_guess;                               // 0x0F20
    HashTab5F3E70_guess<KillNode5F3E70_guess> kills_f78_guess;      // 0x0F78
    int field_f88_guess;                                            // 0x0F88
    int field_f8c_guess;                                            // 0x0F8C
    int field_f90_guess;                                            // 0x0F90
    int field_f94_guess;                                            // 0x0F94
    int field_f98_guess;                                            // 0x0F98
    int field_f9c_guess;                                            // 0x0F9C
    unsigned char field_fa0_guess;                                  // 0x0FA0
    unsigned char field_fa1_guess;                                  // 0x0FA1
    int fa4_guess[6];                                               // 0x0FA4
    unsigned char field_fbc_guess;                                  // 0x0FBC
    int field_fc0_guess;                                            // 0x0FC0
    int field_fc4_guess;                                            // 0x0FC4
    char text_fc8_guess[0x20];                                      // 0x0FC8
    Rec5EDF30_guess rec_fe8_guess;                                  // 0x0FE8
    TextIoOwner_guess owner_10c0_guess;                             // 0x10C0
    unsigned char pad_113c_guess[8];                                // 0x113C
    List3Node5F3E70_guess* list_1144_guess;                         // 0x1144
    Sub5EDC60_guess sub_1148_guess;                                 // 0x1148
    Sub608C50_guess sub_13a0_guess;                                 // 0x13A0
    TextIoRecord5F0EA0_guess rec_14a4_guess;                        // 0x14A4
    unsigned char field_15a8_guess;                                 // 0x15A8
    int field_15ac_guess;                                           // 0x15AC
    char names_15b0_guess[6][0x40];                                 // 0x15B0
    char text_1730_guess[0x40];                                     // 0x1730
    Rec5EE110_guess rec_1770_guess;                                 // 0x1770
    Record5EE1C0_guess rec_18ac_guess;                              // 0x18AC
    int field_1a00_guess;                                           // 0x1A00
    int field_1a04_guess;                                           // 0x1A04
    int field_1a08_guess;                                           // 0x1A08
    __int64 field_1a10_guess;                                       // 0x1A10
    int field_1a18_guess;                                           // 0x1A18
    int field_1a1c_guess;                                           // 0x1A1C
    unsigned char field_1a20_guess;                                 // 0x1A20
    unsigned char field_1a21_guess;                                 // 0x1A21
    unsigned char field_1a22_guess;                                 // 0x1A22
    unsigned char field_1a23_guess;                                 // 0x1A23
    char text_1a24_guess[0x20];                                     // 0x1A24
    __int64 field_1a48_guess;                                       // 0x1A48
    unsigned char field_1a50_guess;                                 // 0x1A50
    int field_1a54_guess;                                           // 0x1A54
    int field_1a58_guess;                                           // 0x1A58
    unsigned char field_1a5c_guess;                                 // 0x1A5C
    int field_1a60_guess;                                           // 0x1A60
    char text_1a64_guess[3000];                                     // 0x1A64
    char text_261c_guess[20000];                                    // 0x261C
    char text_743c_guess[20000];                                    // 0x743C
    int field_c25c_guess;                                           // 0xC25C
    int field_c260_guess;                                           // 0xC260
    HashTab5F3E70_guess<DblNode5F3E70_guess> dbl_c264_guess;        // 0xC264
    unsigned char pad_c274_guess[0xC];                              // 0xC274
};

// FUNCTION: TITANIUM 0x005F3E70
// Reads a full character profile from the binary buffer, rebuilding its lists, kill log and maps.
// @early-stop: budget, structural ndiff=369, first-diff shape
bool PcProfileLoad5F3E70_guess::Load_guess(ReadBuf5EE570_guess* src_guess)
{
    if (PcCharLoad5F3E70_guess::Load_guess(src_guess)) {
    unsigned int i;
    for (i = 0; i < 10; ++i)
        ReadBytes5EE290_guess(src_guess, &arr10_guess[i], 4);
    rec38_guess.Read_guess(src_guess);
    for (i = 0; i < 19; ++i)
        recs_a4_guess[i].Read_guess(src_guess);
    for (i = 0; i < 800; ++i)
        ReadBytes5EE290_guess(src_guess, &bytes8a8_guess[i], 1);
    for (i = 0; i < 64; ++i)
        ReadBytes5EE290_guess(src_guess, &words_bf0_guess[i], 4);
    for (int n = 0; n < 6; ++n)
        ReadStr5F3E70_guess(src_guess, names_15b0_guess[n], 0x40);
    ReadBytes5EE290_guess(src_guess, &field_e08_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e0c_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e10_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_e14_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e18_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e1c_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e20_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e24_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_e25_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_e26_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_e28_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e2c_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_e2d_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_e30_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e34_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e38_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_e3c_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e40_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e44_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e48_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e4c_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e54_guess, 4);
    sub_e58_guess.Read_guess(src_guess);
    ReadBytes5EE290_guess(src_guess, &field_e70_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_e78_guess, 8);
    ReadBytes5EE290_guess(src_guess, &field_e80_guess, 8);
    ReadBytes5EE290_guess(src_guess, &field_e88_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_e90_guess, 8);
    ReadBytes5EE290_guess(src_guess, &field_e98_guess, 8);
    ReadBytes5EE290_guess(src_guess, &field_ea0_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_ea4_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_ea8_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_ea9_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_eac_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_eb0_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_eb4_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_eb8_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_ebc_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_ec0_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_ec4_guess, 4);
    hdr_ec8_guess.Read_guess(src_guess);
    hdr_f20_guess.Read_guess(src_guess);
    ReadBytes5EE290_guess(src_guess, &field_f88_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_f8c_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_f90_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_f94_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_f98_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_f9c_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_fa0_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_fa1_guess, 1);
    ReadBytes5EE290_guess(src_guess, &fa4_guess[0], 4);
    ReadBytes5EE290_guess(src_guess, &fa4_guess[1], 4);
    ReadBytes5EE290_guess(src_guess, &fa4_guess[2], 4);
    ReadBytes5EE290_guess(src_guess, &fa4_guess[3], 4);
    ReadBytes5EE290_guess(src_guess, &fa4_guess[4], 4);
    ReadBytes5EE290_guess(src_guess, &fa4_guess[5], 4);
    ReadBytes5EE290_guess(src_guess, &field_fbc_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_fc0_guess, 4);
    {
        int t_guess;
        ReadBytes5EE290_guess(src_guess, &t_guess, 4);
        field_fc4_guess = t_guess;
    }
    ReadStr5F3E70_guess(src_guess, text_fc8_guess, 0x20);
    rec_fe8_guess.Read_guess(src_guess);
    owner_10c0_guess.Load_guess(src_guess);
    sub_1148_guess.Read_guess(src_guess);
    sub_13a0_guess.Read_guess(src_guess);
    rec_14a4_guess.Read_guess(src_guess);
    ReadBytes5EE290_guess(src_guess, &field_15a8_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_15ac_guess, 4);
    ReadStr5F3E70_guess(src_guess, text_1730_guess, 0x40);
    rec_1770_guess.Read_guess(src_guess);
    rec_18ac_guess.Read_guess(src_guess);
    ReadBytes5EE290_guess(src_guess, &field_1a00_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_1a04_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_1a08_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_1a10_guess, 8);
    ReadBytes5EE290_guess(src_guess, &field_1a18_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_1a1c_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_1a20_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_1a21_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_1a22_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_1a23_guess, 1);
    ReadStr5F3E70_guess(src_guess, text_1a24_guess, 0x20);
    ReadBytes5EE290_guess(src_guess, &field_1a48_guess, 8);
    ReadStr5F3E70_guess(src_guess, text_1a64_guess, 3000);
    ReadStr5F3E70_guess(src_guess, text_261c_guess, 20000);
    ReadStr5F3E70_guess(src_guess, text_743c_guess, 20000);
    ReadBytes5EE290_guess(src_guess, &field_c25c_guess, 4);
    {
        int t_guess;
        ReadBytes5EE290_guess(src_guess, &t_guess, 4);
        field_c260_guess = t_guess;
    }
    ReadBytes5EE290_guess(src_guess, &field_1a60_guess, 4);
    ReadBytes5EE290_guess(src_guess, &field_1a50_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_1a5c_guess, 1);
    ReadBytes5EE290_guess(src_guess, &field_1a54_guess, 4);

    unsigned int count_guess = 0;
    ReadBytes5EE290_guess(src_guess, &count_guess, 4);
    for (i = 0; i < count_guess; ++i) {
        List4Node5F3E70_guess* node_guess = new List4Node5F3E70_guess();
        node_guess->words_guess.Read_guess(src_guess);
        node_guess->next_guess = list_e6c_guess;
        list_e6c_guess = node_guess;
    }

    int now_guess = CurrentTime_guess();
    ReadBytes5EE290_guess(src_guess, &count_guess, 4);
    for (i = 0; i < count_guess; ++i) {
        List3Node5F3E70_guess* node_guess = new List3Node5F3E70_guess();
        ReadBytes5EE290_guess(src_guess, &node_guess->a_guess, 4);
        ReadBytes5EE290_guess(src_guess, &node_guess->b_guess, 4);
        ReadBytes5EE290_guess(src_guess, &node_guess->c_guess, 4);
        node_guess->c_guess = node_guess->b_guess + now_guess;
        node_guess->next_guess = list_1144_guess;
        list_1144_guess = node_guess;
    }

    ReadBytes5EE290_guess(src_guess, &count_guess, 4);
    for (i = 0; i < count_guess; ++i) {
        TextIoHeader_guess rec_guess;
        rec_guess.Read_guess(src_guess);
        unsigned int hash_guess = StrHash_guess(rec_guess.text_guess);
        if (CurrentTime_guess() < rec_guess.field50_guess + 86400) {
            KillNode5F3E70_guess* node_guess = (KillNode5F3E70_guess*)operator new(sizeof(KillNode5F3E70_guess));
            node_guess->rec_guess = rec_guess;
            node_guess->hash_guess = hash_guess;
            kills_f78_guess.Link_guess(node_guess, hash_guess);
        }
    }

    ReadBytes5EE290_guess(src_guess, &count_guess, 4);
    {
        int value_guess;
        for (i = 0; i < count_guess; ++i) {
            unsigned int key_guess = 0;
            ReadBytes5EE290_guess(src_guess, &key_guess, 4);
            ReadBytes5EE290_guess(src_guess, &value_guess, 4);
            if (key_guess != 0 && !map_dc8_guess.Has_guess(key_guess)) {
                HashNode5EE5D0_guess* node_guess = new HashNode5EE5D0_guess();
                node_guess->second_guess = value_guess;
                node_guess->first_guess = key_guess;
                node_guess->hash_guess = key_guess;
                map_dc8_guess.Link_guess(node_guess, key_guess);
            }
        }
    }

    ReadBytes5EE290_guess(src_guess, &count_guess, 4);
    {
        int v_guess;
        for (i = 0; i < count_guess; ++i) {
            ReadBytes5EE290_guess(src_guess, &v_guess, 4);
            if (v_guess >= 0) {
                SetNode5F3E70_guess* node_guess = (SetNode5F3E70_guess*)operator new(sizeof(SetNode5F3E70_guess));
                node_guess->key_guess = v_guess;
                node_guess->hash_guess = v_guess;
                set_dd8_guess.Link_guess(node_guess, v_guess);
            }
        }
    }

    ReadBytes5EE290_guess(src_guess, &count_guess, 4);
    {
        int v_guess;
        for (i = 0; i < count_guess; ++i) {
            ReadBytes5EE290_guess(src_guess, &v_guess, 4);
            if (v_guess >= 0) {
                SetNode5F3E70_guess* node_guess = (SetNode5F3E70_guess*)operator new(sizeof(SetNode5F3E70_guess));
                node_guess->key_guess = v_guess;
                node_guess->hash_guess = v_guess;
                set_de8_guess.Link_guess(node_guess, v_guess);
            }
        }
    }

    ReadBytes5EE290_guess(src_guess, &count_guess, 4);
    {
        DblPair5F3E70_guess pair_guess;
        for (i = 0; i < count_guess; ++i) {
            ReadBytes5EE290_guess(src_guess, &pair_guess.key_guess, 4);
            ReadBytes5EE290_guess(src_guess, &pair_guess.value_guess, 8);
            if (pair_guess.value_guess > g_double640fc0_guess) {
                DblNode5F3E70_guess* node_guess = (DblNode5F3E70_guess*)operator new(sizeof(DblNode5F3E70_guess));
                node_guess->pair_guess = pair_guess;
                node_guess->hash_guess = pair_guess.key_guess;
                dbl_c264_guess.Link_guess(node_guess, pair_guess.key_guess);
            }
        }
    }

    ReadBytes5EE290_guess(src_guess, &count_guess, 4);
    {
        int v_guess;
        for (i = 0; i < count_guess; ++i) {
            ReadBytes5EE290_guess(src_guess, &v_guess, 4);
            if (v_guess > 0) {
                SetNode5F3E70_guess* node_guess = (SetNode5F3E70_guess*)operator new(sizeof(SetNode5F3E70_guess));
                node_guess->key_guess = v_guess;
                node_guess->hash_guess = v_guess;
                set_df8_guess.Link_guess(node_guess, v_guess);
            }
        }
    }
    return true;
    }
    return false;
}

// ---------------------------------------------------------------------------
// Config (text) load of the profile, 0x005F1140: the same object as 0x005F3E70.

// cdecl config readers: a string field into a buffer (0x005ED0F0) and a byte field (0x005ED170).
// EXTERNAL: TITANIUM 0x005ED0F0 CfgGetText_guess
void CfgGetText_guess(KillSource_guess* cfg_guess, const char* key_guess, char* buf_guess, int size_guess);
// EXTERNAL: TITANIUM 0x005ED170 CfgGetBytes_guess
void CfgGetBytes_guess(KillSource_guess* cfg_guess, const char* key_guess, void* buf_guess, int size_guess, int flag_guess);

// Shared virtual base (EQ_Character); its config reader is 0x005FA7D0.
struct PcCharCfg5F1140_guess {
    // EXTERNAL: TITANIUM 0x005FA7D0 PcCharCfg5F1140_guess::LoadCfg_guess
    virtual bool LoadCfg_guess(KillSource_guess* cfg_guess);
    unsigned char pad_0004_guess[0x14C - 0x04];
};

// One adventure stat row: wins, losses, hard wins, hard losses, points.
struct AdvStat5F1140_guess {
    int succeeded_guess;                // 0x00
    int failed_guess;                   // 0x04
    int succeededHard_guess;            // 0x08
    int failedHard_guess;               // 0x0C
    int totalPoints_guess;              // 0x10
};

struct Adventure5F1140_guess {
    int lastDefinition_guess[5];        // 0x00
    int lastDefinitionTime_guess[5];    // 0x14
    int activeId_guess;                 // 0x28
    int activeTheme_guess;              // 0x2C
    int activeRisk_guess;               // 0x30
    int safeReturnZoneId_guess;         // 0x34
    float safeReturnX_guess;            // 0x38
    float safeReturnY_guess;            // 0x3C
    float safeReturnZ_guess;            // 0x40
    int statAccepted_guess;             // 0x44
    int statRejected_guess;             // 0x48
    int statEntered_guess;              // 0x4C
    int statFailedEnter_guess;          // 0x50
    int pointsAvailable_guess;          // 0x54
    int pointsAvailableMax_guess;       // 0x58
    int lastSuccessTime_guess;          // 0x5C
    AdvStat5F1140_guess stats_guess[6]; // 0x60
};

struct DzSafe5F1140_guess {
    int zoneId_guess;                   // 0x00
    float x_guess;                      // 0x04
    float y_guess;                      // 0x08
    float z_guess;                      // 0x0C
    int field10_guess;                  // 0x10
};

// Dynamic zone timer, passed to 0x005ED310.
struct DzTimer5F1140_guess {
    int datasetId_guess;                // 0x00
    int expiration_guess;               // 0x04
    int eventId_guess;                  // 0x08
    int dzId_guess;                     // 0x0C
    int field10_guess;                  // 0x10
};

// Shared task timer, passed to 0x005ED3A0.
struct TaskTimer5F1140_guess {
    int groupId_guess;                  // 0x00
    int field04_guess;                  // 0x04
    int expiration_guess;               // 0x08
    int field0C_guess;                  // 0x0C
};

struct PcProfileCfg5F1140_guess : PcPrefix5F1110_guess, virtual PcCharCfg5F1140_guess {
    PcProfileCfg5F1140_guess();
    virtual bool LoadCfg_guess(KillSource_guess* cfg_guess);
    // EXTERNAL: TITANIUM 0x005ED310 PcProfileCfg5F1140_guess::AddDzTimer_guess
    void AddDzTimer_guess(const DzTimer5F1140_guess* timer_guess);
    // EXTERNAL: TITANIUM 0x005ED3A0 PcProfileCfg5F1140_guess::AddTaskTimer_guess
    void AddTaskTimer_guess(const TaskTimer5F1140_guess* timer_guess);

    int recentTasks_guess[10];                                      // 0x0010
    Rec108_5EEA00_guess task_guess;                                 // 0x0038
    Checked_5EEA00_guess<Rec108_5EEA00_guess, 19> quests_guess;     // 0x00A4
    unsigned char bitFlags_guess[800];                              // 0x08A8
    unsigned char pad_0bc8_guess[0x28];                             // 0x0BC8
    int leadershipAbilities_guess[64];                              // 0x0BF0
    unsigned char pad_0cf0_guess[0xDC8 - 0xCF0];                    // 0x0CF0
    ChainArray5EE640_guess dzMap_guess;                             // 0x0DC8
    HashTab5F3E70_guess<SetNode5F3E70_guess> recipes_guess;         // 0x0DD8
    HashTab5F3E70_guess<SetNode5F3E70_guess> nonrepeatable_guess;   // 0x0DE8
    HashTab5F3E70_guess<SetNode5F3E70_guess> completedTasks_guess;  // 0x0DF8
    int loginTime_guess;                                            // 0x0E08
    int guild_guess;                                                // 0x0E0C
    unsigned char guildStatus_guess;                                // 0x0E10
    int guildFlags_guess;                                           // 0x0E14
    int created_guess;                                              // 0x0E18
    int lastPlayed_guess;                                           // 0x0E1C
    int minutesPlayed_guess;                                        // 0x0E20
    unsigned char anonymous_guess;                                  // 0x0E24
    bool gm_guess;                                                  // 0x0E25
    bool gmStealth_guess;                                           // 0x0E26
    int post60Exp_guess;                                            // 0x0E28
    unsigned char nobilityRank_guess;                               // 0x0E2C
    unsigned char doAltExp_guess;                                   // 0x0E2D
    int newAirSupply_guess;                                         // 0x0E30
    int field_e34_guess;                                            // 0x0E34
    bool isNewCharacter_guess;                                      // 0x0E38
    int qtasksAssigned_guess;                                       // 0x0E3C
    int qtasksCompleted_guess;                                      // 0x0E40
    int qtaskPoints_guess;                                          // 0x0E44
    int careerQTaskPoints_guess;                                    // 0x0E48
    int qtasksAbandoned_guess;                                      // 0x0E4C
    int field_e50_guess;                                            // 0x0E50
    int uniquePlayerId_guess;                                       // 0x0E54
    DzSafe5F1140_guess dzSafe_guess;                                // 0x0E58
    void* timers_e6c_guess;                                         // 0x0E6C
    int benefitTimer_guess;                                         // 0x0E70
    __int64 totalFavor_guess;                                       // 0x0E78
    __int64 currentFavor_guess;                                     // 0x0E80
    bool benefitsActive_guess;                                      // 0x0E88
    double groupLeadershipExp_guess;                                // 0x0E90
    double raidLeadershipExp_guess;                                 // 0x0E98
    int groupLeadershipPoints_guess;                                // 0x0EA0
    int raidLeadershipPoints_guess;                                 // 0x0EA4
    bool doLeadershipExp_guess;                                     // 0x0EA8
    bool hasResetStartingCity_guess;                                // 0x0EA9
    int pvpKills_guess;                                             // 0x0EAC
    int pvpDeaths_guess;                                            // 0x0EB0
    int pvpCurrentPoints_guess;                                     // 0x0EB4
    int pvpTotalPointsEarned_guess;                                 // 0x0EB8
    int pvpKillStreak_guess;                                        // 0x0EBC
    int pvpDeathStreak_guess;                                       // 0x0EC0
    int pvpCurrentStreak_guess;                                     // 0x0EC4
    TextIoHeader_guess lastKill_guess;                              // 0x0EC8
    TextIoHeader_guess lastDeath_guess;                             // 0x0F20
    unsigned char kills_f78_guess[0x10];                            // 0x0F78
    int infamyLevel_guess;                                          // 0x0F88
    int pvpVitality_guess;                                          // 0x0F8C
    int lastInfamyTime_guess;                                       // 0x0F90
    int lastLastNameChange_guess;                                   // 0x0F94
    int lastNameChangePriv_guess;                                   // 0x0F98
    int field_f9c_guess;                                            // 0x0F9C
    unsigned char field_fa0_guess;                                  // 0x0FA0
    unsigned char field_fa1_guess;                                  // 0x0FA1
    int charityPointsAvailable_guess;                               // 0x0FA4
    int charityTotalPointsEarned_guess;                             // 0x0FA8
    int goodPointsAvailable_guess;                                  // 0x0FAC
    int goodTotalPointsEarned_guess;                                // 0x0FB0
    int evilPointsAvailable_guess;                                  // 0x0FB4
    int evilTotalPointsEarned_guess;                                // 0x0FB8
    bool canRequestNameChange_guess;                                // 0x0FBC
    int field_fc0_guess;                                            // 0x0FC0
    int field_fc4_guess;                                            // 0x0FC4
    char serverCreated_guess[0x20];                                 // 0x0FC8
    Adventure5F1140_guess adventure_guess;                          // 0x0FE8
    int activeSharedTaskId_guess;                                   // 0x10C0
    unsigned char pad_10c4_guess[0x1148 - 0x10C4];                  // 0x10C4
    Rec12_5EEA00_guess questHistory_guess[50];                      // 0x1148
    unsigned char pad_13a0_guess[0x1A08 - 0x13A0];                  // 0x13A0
    int uniqueGuildID_guess;                                        // 0x1A08
    __int64 experience_guess;                                       // 0x1A10
    int field_1a18_guess;                                           // 0x1A18
    int field_1a1c_guess;                                           // 0x1A1C
    bool isVeteranRewardEntitled_guess;                             // 0x1A20
    bool autoConsentGroup_guess;                                    // 0x1A21
    bool autoConsentRaid_guess;                                     // 0x1A22
    bool autoConsentGuild_guess;                                    // 0x1A23
    char text_1a24_guess[0x20];                                     // 0x1A24
    __int64 guid_guess;                                             // 0x1A48
    bool betaBuffed_guess;                                          // 0x1A50
    int startingCity_guess;                                         // 0x1A54
    int field_1a58_guess;                                           // 0x1A58
    bool showHelm_guess;                                            // 0x1A5C
    int nextItemId_guess;                                           // 0x1A60
    char text_1a64_guess[3000];                                     // 0x1A64
    char bankInstanceData_guess[20000];                             // 0x261C
    char altStorageInstanceData_guess[20000];                       // 0x743C
    int altStorageTimestamp_guess;                                  // 0xC25C
    int lockoutCharacterReason_guess;                               // 0xC260
    HashTab5F3E70_guess<DblNode5F3E70_guess> progression_guess;     // 0xC264
    bool isCorrupted_guess;                                         // 0xC274
    unsigned char* corruptionReport_guess;                          // 0xC278
    int field_c27c_guess;                                           // 0xC27C
};

// A comma-separated list of n ints from one config string; missing values are 0.
inline void ReadInts5F1140_guess(KillSource_guess* cfg_guess, const char* key_guess, int* out_guess, int n_guess, char* tok_guess)
{
    int pos_guess = 0;
    const char* s_guess = cfg_guess->GetString_guess(key_guess);
    if (s_guess) {
        int len_guess = strlen(s_guess);
        for (int i_guess = 0; i_guess < n_guess; ++i_guess) {
            if (pos_guess < len_guess) {
                pos_guess += Token_guess(s_guess + pos_guess, tok_guess, ',');
                out_guess[i_guess] = atoi(tok_guess);
            } else {
                out_guess[i_guess] = 0;
            }
        }
    } else {
        memset(out_guess, 0, n_guess * sizeof(int));
    }
}

// Adds one int to a set table.
inline void AddKey5F1140_guess(HashTab5F3E70_guess<SetNode5F3E70_guess>* set_guess, int key_guess)
{
    SetNode5F3E70_guess* node_guess = (SetNode5F3E70_guess*)operator new(sizeof(SetNode5F3E70_guess));
    node_guess->key_guess = key_guess;
    node_guess->hash_guess = key_guess;
    set_guess->Link_guess(node_guess, key_guess);
}

// Whether the dynamic zone map holds the key.
inline bool HasDz5F1140_guess(ChainArray5EE640_guess* map_guess, unsigned int key_guess)
{
    for (HashNode5EE5D0_guess* n_guess = ((HashNode5EE5D0_guess**)map_guess->entries_guess)[key_guess % (unsigned int)map_guess->count_guess];
         n_guess != 0; n_guess = n_guess->next_guess)
        if (n_guess->hash_guess == key_guess)
            return true;
    return false;
}

// FUNCTION: TITANIUM 0x005F1140
// Loads a character's saved profile: identity, guild, experience, tasks, quests, adventure and PvP stats.
// @early-stop: budget, structural ndiff=1037, first-diff frame
bool PcProfileCfg5F1140_guess::LoadCfg_guess(KillSource_guess* cfg_guess)
{
    if (PcCharCfg5F1140_guess::LoadCfg_guess(cfg_guess)) {
    char key_guess[64];
    char tok_guess[128];
    char taskKey_guess[128];
    char word_guess[128];
    int i_guess;
    int j_guess;

    guid_guess = cfg_guess->GetInt64_guess("guid", 0);
    lastLastNameChange_guess = cfg_guess->GetInt_guess("m_lastLastNameChange", 0);
    lastNameChangePriv_guess = cfg_guess->GetLong_guess("m_lastNameChangePriv", 1);
    canRequestNameChange_guess = cfg_guess->GetLong_guess("m_CanRequestNameChange", 0) != 0;
    uniqueGuildID_guess = cfg_guess->GetLong_guess("uniqueGuildID", 0);
    experience_guess = cfg_guess->GetInt64_guess("experience", 0);
    isNewCharacter_guess = cfg_guess->GetInt_guess("IsANewCharacter", 0) != 0;
    loginTime_guess = cfg_guess->GetInt_guess("login_time", 0);
    guild_guess = cfg_guess->GetLong_guess("guild", 0);
    created_guess = cfg_guess->GetInt_guess("created", 0);
    lastPlayed_guess = cfg_guess->GetInt_guess("last_played", 0);
    minutesPlayed_guess = cfg_guess->GetInt_guess("minutes_played", 0);
    anonymous_guess = (unsigned char)cfg_guess->GetLong_guess("anonymous", 0);
    gm_guess = (char)cfg_guess->GetLong_guess("gm", 0) != 0;
    gmStealth_guess = (char)cfg_guess->GetLong_guess("gmstealth", 0) != 0;
    guildStatus_guess = (unsigned char)cfg_guess->GetLong_guess("guild_status", 0);
    guildFlags_guess = cfg_guess->GetLong_guess("guild_flags", 0);
    lockoutCharacterReason_guess = cfg_guess->GetLong_guess("LockoutCharacterReason", 0);
    CfgGetText_guess(cfg_guess, "BankInstanceData", bankInstanceData_guess, 20000);
    CfgGetText_guess(cfg_guess, "AltStorageInstanceData", altStorageInstanceData_guess, 20000);
    altStorageTimestamp_guess = cfg_guess->GetLong_guess("AltStorageTimestamp", 0);
    post60Exp_guess = cfg_guess->GetInt_guess("Post60Exp", 0);
    nobilityRank_guess = (unsigned char)cfg_guess->GetLong_guess("NobilityRank", 0);
    doAltExp_guess = (unsigned char)cfg_guess->GetLong_guess("do_alt_exp", 0);
    newAirSupply_guess = cfg_guess->GetLong_guess("new_air_supply", 0);
    CfgGetBytes_guess(cfg_guess, "mBitFlags", bitFlags_guess, 800, 0);
    autoConsentGroup_guess = cfg_guess->GetLong_guess("AutoConsentGroup", 0) != 0;
    autoConsentRaid_guess = cfg_guess->GetLong_guess("AutoConsentRaid", 0) != 0;
    autoConsentGuild_guess = cfg_guess->GetLong_guess("AutoConsentGuild", 0) != 0;
    betaBuffed_guess = cfg_guess->GetLong_guess("BetaBuffed", 0) != 0;
    showHelm_guess = cfg_guess->GetLong_guess("ShowHelm", 1) != 0;
    startingCity_guess = cfg_guess->GetLong_guess("m_StartingCity", -1);
    isVeteranRewardEntitled_guess = cfg_guess->GetLong_guess("IsVeteranRewardEntitled", 0) != 0;

    sprintf(key_guess, "task%d_taskID", 0);
    task_guess.a_guess = cfg_guess->GetLong_guess(key_guess, 0);
    sprintf(key_guess, "task%d_startTime", 0);
    task_guess.b_guess = cfg_guess->GetLong_guess(key_guess, 0);
    for (j_guess = 0; j_guess < 20; ++j_guess) {
        sprintf(key_guess, "task%d_element%d_active", 0, j_guess);
        task_guess.c_guess[j_guess] = cfg_guess->GetLong_guess(key_guess, 1) != 0;
        sprintf(key_guess, "task%d_element%d_count", 0, j_guess);
        task_guess.d_guess[j_guess] = cfg_guess->GetLong_guess(key_guess, 0);
    }

    qtasksAssigned_guess = cfg_guess->GetLong_guess("QTasksAssigned", 0);
    qtasksCompleted_guess = cfg_guess->GetLong_guess("QTasksCompleted", 0);
    qtaskPoints_guess = cfg_guess->GetLong_guess("QTaskPoints", 0);
    qtasksAbandoned_guess = cfg_guess->GetLong_guess("QTasksAbandoned", 0);
    careerQTaskPoints_guess = cfg_guess->GetLong_guess("CareerQTaskPoints", 0);
    ReadInts5F1140_guess(cfg_guess, "RecentQTasks", recentTasks_guess, 10, tok_guess);

    for (i_guess = 0; i_guess < 19; ++i_guess) {
        sprintf(key_guess, "quest%d_taskID", i_guess);
        quests_guess[i_guess].a_guess = cfg_guess->GetLong_guess(key_guess, 0);
        sprintf(key_guess, "quest%d_startTime", i_guess);
        quests_guess[i_guess].b_guess = cfg_guess->GetLong_guess(key_guess, 0);
        for (j_guess = 0; j_guess < 20; ++j_guess) {
            sprintf(key_guess, "quest%d_element%d_active", i_guess, j_guess);
            quests_guess[i_guess].c_guess[j_guess] = cfg_guess->GetLong_guess(key_guess, 1) != 0;
            sprintf(key_guess, "quest%d_element%d_count", i_guess, j_guess);
            quests_guess[i_guess].d_guess[j_guess] = cfg_guess->GetLong_guess(key_guess, 0);
        }
    }

    cfg_guess->GetStringBuf_guess("m_serverCreated", serverCreated_guess, 0x20, "");
    uniquePlayerId_guess = cfg_guess->GetLong_guess("m_uniquePlayerId", 0);
    int now_guess = CurrentTime_guess();

    for (i_guess = 0; i_guess < 5; ++i_guess) {
        sprintf(key_guess, "adventureLastAdventureDefinition%d", i_guess);
        adventure_guess.lastDefinition_guess[i_guess] = cfg_guess->GetLong_guess(key_guess, 0);
        sprintf(key_guess, "adventureLastAdventureDefinitionTime%d", i_guess);
        adventure_guess.lastDefinitionTime_guess[i_guess] = cfg_guess->GetLong_guess(key_guess, 0);
    }
    for (i_guess = 0; i_guess < 6; ++i_guess) {
        sprintf(key_guess, "adventureTotalPointsEarned%d", i_guess);
        adventure_guess.stats_guess[i_guess].totalPoints_guess = cfg_guess->GetLong_guess(key_guess, 0);
    }
    adventure_guess.activeId_guess = cfg_guess->GetLong_guess("adventureActiveAdventureId", 0);
    adventure_guess.activeTheme_guess = cfg_guess->GetLong_guess("adventureActiveAdventureTheme", 0);
    adventure_guess.activeRisk_guess = cfg_guess->GetLong_guess("adventureActiveAdventureRisk", 0);
    adventure_guess.safeReturnZoneId_guess = cfg_guess->GetLong_guess("adventureSafeReturnZoneId", 0);
    adventure_guess.safeReturnX_guess = cfg_guess->GetFloat_guess("adventureSafeReturnX", 0.0f);
    adventure_guess.safeReturnY_guess = cfg_guess->GetFloat_guess("adventureSafeReturnY", 0.0f);
    adventure_guess.safeReturnZ_guess = cfg_guess->GetFloat_guess("adventureSafeReturnZ", 0.0f);
    adventure_guess.statAccepted_guess = cfg_guess->GetLong_guess("adventureStatAccepted", 0);
    adventure_guess.statRejected_guess = cfg_guess->GetLong_guess("adventureStatRejected", 0);

    {
        int succeeded_guess[6];
        int failed_guess[6];
        int succeededHard_guess[6];
        int failedHard_guess[6];
        memset(succeeded_guess, 0, sizeof(succeeded_guess));
        memset(failed_guess, 0, sizeof(failed_guess));
        memset(succeededHard_guess, 0, sizeof(succeededHard_guess));
        memset(failedHard_guess, 0, sizeof(failedHard_guess));
        if (cfg_guess->GetString_guess("adventureStatSucceeded"))
            ReadInts5F1140_guess(cfg_guess, "adventureStatSucceeded", succeeded_guess, 6, tok_guess);
        else
            ReadInts5F1140_guess(cfg_guess, "adventureStatSucceededNormal", succeeded_guess, 6, tok_guess);
        if (cfg_guess->GetString_guess("adventureStatFailed"))
            ReadInts5F1140_guess(cfg_guess, "adventureStatFailed", failed_guess, 6, tok_guess);
        else
            ReadInts5F1140_guess(cfg_guess, "adventureStatFailedNormal", failed_guess, 6, tok_guess);
        ReadInts5F1140_guess(cfg_guess, "adventureStatSucceededHard", succeededHard_guess, 6, tok_guess);
        ReadInts5F1140_guess(cfg_guess, "adventureStatFailedHard", failedHard_guess, 6, tok_guess);
        AdvStat5F1140_guess* stats_guess = adventure_guess.stats_guess;
        stats_guess[0].succeeded_guess = succeeded_guess[0];
        stats_guess[0].failed_guess = failed_guess[0];
        stats_guess[0].succeededHard_guess = succeededHard_guess[0];
        stats_guess[0].failedHard_guess = failedHard_guess[0];
        stats_guess[1].succeeded_guess = succeeded_guess[1];
        stats_guess[1].failed_guess = failed_guess[1];
        stats_guess[1].succeededHard_guess = succeededHard_guess[1];
        stats_guess[1].failedHard_guess = failedHard_guess[1];
        stats_guess[2].succeeded_guess = succeeded_guess[2];
        stats_guess[2].failed_guess = failed_guess[2];
        stats_guess[2].succeededHard_guess = succeededHard_guess[2];
        stats_guess[2].failedHard_guess = failedHard_guess[2];
        stats_guess[3].succeeded_guess = succeeded_guess[3];
        stats_guess[3].failed_guess = failed_guess[3];
        stats_guess[3].succeededHard_guess = succeededHard_guess[3];
        stats_guess[3].failedHard_guess = failedHard_guess[3];
        stats_guess[4].succeeded_guess = succeeded_guess[4];
        stats_guess[4].failed_guess = failed_guess[4];
        stats_guess[4].succeededHard_guess = succeededHard_guess[4];
        stats_guess[4].failedHard_guess = failedHard_guess[4];
        stats_guess[5].succeeded_guess = succeeded_guess[5];
        stats_guess[5].failed_guess = failed_guess[5];
        stats_guess[5].succeededHard_guess = succeededHard_guess[5];
        stats_guess[5].failedHard_guess = failedHard_guess[5];
    }

    adventure_guess.statEntered_guess = cfg_guess->GetLong_guess("adventureStatEntered", 0);
    adventure_guess.statFailedEnter_guess = cfg_guess->GetLong_guess("adventureStatFailedEnter", 0);
    adventure_guess.pointsAvailable_guess = cfg_guess->GetLong_guess("adventurePointsAvailable", 0);
    adventure_guess.pointsAvailableMax_guess = cfg_guess->GetLong_guess("adventurePointsAvailableMax", 0);
    adventure_guess.lastSuccessTime_guess = cfg_guess->GetLong_guess("adventureLastSuccessTime", 0);
    activeSharedTaskId_guess = cfg_guess->GetLong_guess("activeSharedTaskId", 0);
    benefitTimer_guess = cfg_guess->GetLong_guess("m_iBenefitTimer", -1);
    totalFavor_guess = cfg_guess->GetInt64_guess("m_lTotalFavor", 0);
    currentFavor_guess = cfg_guess->GetInt64_guess("m_lCurrentFavor", 0);
    benefitsActive_guess = cfg_guess->GetLong_guess("m_bBenefitsActive", 0) != 0;
    nextItemId_guess = cfg_guess->GetLong_guess("m_nextItemId", 0);
    groupLeadershipExp_guess = cfg_guess->GetDouble_guess("m_groupLeadershipExperience", 0.0);
    raidLeadershipExp_guess = cfg_guess->GetDouble_guess("m_raidLeadershipExperience", 0.0);
    groupLeadershipPoints_guess = cfg_guess->GetLong_guess("m_groupLeadershipPoints", 0);
    raidLeadershipPoints_guess = cfg_guess->GetLong_guess("m_raidLeadershipPoints", 0);
    ReadInts5F1140_guess(cfg_guess, "m_leadershipAbilities", leadershipAbilities_guess, 64, tok_guess);
    doLeadershipExp_guess = (char)cfg_guess->GetLong_guess("do_leadership_exp", 1) != 0;
    hasResetStartingCity_guess = cfg_guess->GetLong_guess("m_hasResetStartingCity", 0) != 0;
    pvpKills_guess = cfg_guess->GetLong_guess("m_pvpKills", 0);
    pvpDeaths_guess = cfg_guess->GetLong_guess("m_pvpDeaths", 0);
    pvpCurrentPoints_guess = cfg_guess->GetLong_guess("m_pvpCurrentPoints", 0);
    pvpTotalPointsEarned_guess = cfg_guess->GetLong_guess("m_pvpTotalPointsEarned", 0);
    pvpKillStreak_guess = cfg_guess->GetLong_guess("pvpKillStreak", 0);
    pvpDeathStreak_guess = cfg_guess->GetLong_guess("pvpDeathStreak", 0);
    pvpCurrentStreak_guess = cfg_guess->GetLong_guess("pvpCurrentStreak", 0);
    CfgGetBytes_guess(cfg_guess, "lastKillvictim_name", lastKill_guess.text_guess, 0x40, 0);
    lastKill_guess.field50_guess = cfg_guess->GetLong_guess("lastKilllastkilltime", 0);
    lastKill_guess.field48_guess = cfg_guess->GetLong_guess("lastKillvictim_class", 0);
    lastKill_guess.field40_guess = cfg_guess->GetLong_guess("lastKillvictim_level", 0);
    lastKill_guess.field44_guess = cfg_guess->GetLong_guess("lastKillvictim_race", 0);
    lastKill_guess.field4C_guess = cfg_guess->GetLong_guess("lastKillzone_id", 0);
    lastKill_guess.field54_guess = cfg_guess->GetLong_guess("lastKillpointsEarned", 0);
    CfgGetBytes_guess(cfg_guess, "lastDeathkiller_name", lastDeath_guess.text_guess, 0x40, 0);
    lastDeath_guess.field50_guess = cfg_guess->GetLong_guess("lastDeathlastdeathtime", 0);
    lastDeath_guess.field48_guess = cfg_guess->GetLong_guess("lastDeathkiller_class", 0);
    lastDeath_guess.field40_guess = cfg_guess->GetLong_guess("lastDeathkiller_level", 0);
    lastDeath_guess.field44_guess = cfg_guess->GetLong_guess("lastDeathkiller_race", 0);
    lastDeath_guess.field4C_guess = cfg_guess->GetLong_guess("lastDeathzone_id", 0);
    lastDeath_guess.field54_guess = cfg_guess->GetLong_guess("lastDeathpointsLost", 0);
    reinterpret_cast<KillOwner_guess*>(this)->Load_guess(cfg_guess);
    infamyLevel_guess = cfg_guess->GetLong_guess("InfamyLevel", 0);
    pvpVitality_guess = cfg_guess->GetLong_guess("PvPVitality", 0);
    lastInfamyTime_guess = cfg_guess->GetLong_guess("LastInfamyTime", 0);
    charityPointsAvailable_guess = cfg_guess->GetLong_guess("m_charityPointsAvailable", 0);
    charityTotalPointsEarned_guess = cfg_guess->GetLong_guess("m_charityTotalPointsEarned", 0);
    goodPointsAvailable_guess = cfg_guess->GetLong_guess("m_goodPointsAvailable", 0);
    evilPointsAvailable_guess = cfg_guess->GetLong_guess("m_evilPointsAvailable", 0);
    goodTotalPointsEarned_guess = cfg_guess->GetLong_guess("m_goodTotalPointsEarned", 0);
    evilTotalPointsEarned_guess = cfg_guess->GetLong_guess("m_evilTotalPointsEarned", 0);

    {
        int list_guess[15000];
        int count_guess = cfg_guess->GetLong_guess("RecipeLearnedCount", 0);
        memset(list_guess, 0xFF, sizeof(list_guess));
        ReadInts5F1140_guess(cfg_guess, "RecipeLearnedList", list_guess, 15000, tok_guess);
        for (i_guess = 0; i_guess < count_guess; ++i_guess)
            AddKey5F1140_guess(&recipes_guess, list_guess[i_guess]);

        count_guess = cfg_guess->GetLong_guess("NonrepeatableQuestCount", 0);
        memset(list_guess, 0xFF, sizeof(list_guess));
        ReadInts5F1140_guess(cfg_guess, "NonrepeatableQuestList", list_guess, 15000, tok_guess);
        for (i_guess = 0; i_guess < count_guess; ++i_guess)
            AddKey5F1140_guess(&nonrepeatable_guess, list_guess[i_guess]);
    }

    const char* s_guess = cfg_guess->GetString_guess("CompletedTaskList");
    if (s_guess) {
        int pos_guess = 0;
        int len_guess = strlen(s_guess);
        while (pos_guess < len_guess) {
            pos_guess += Token_guess(s_guess + pos_guess, word_guess, ',');
            AddKey5F1140_guess(&completedTasks_guess, atoi(word_guess));
        }
    }

    char idKey_guess[500];
    char typeKey_guess[500];
    int count_guess = cfg_guess->GetLong_guess("DynamicZoneActiveIDCount", 0);
    for (i_guess = 0; i_guess < count_guess; ++i_guess) {
        sprintf(idKey_guess, "DynamicZoneActiveID%d", i_guess);
        sprintf(typeKey_guess, "DynamicZoneActiveType%d", i_guess);
        cfg_guess->GetLong_guess(idKey_guess, 0);
        cfg_guess->GetLong_guess(typeKey_guess, 0);
        int type_guess = cfg_guess->GetLong_guess(typeKey_guess, 0);
        unsigned int id_guess = cfg_guess->GetLong_guess(idKey_guess, 0);
        if (id_guess != 0 && !HasDz5F1140_guess(&dzMap_guess, id_guess)) {
            int pair_guess[2];
            pair_guess[0] = id_guess;
            pair_guess[1] = type_guess;
            dzMap_guess.Insert_guess(pair_guess, id_guess);
        }
    }
    unsigned int dzId_guess = cfg_guess->GetLong_guess("DynamicZoneActiveID", 0);
    if (dzId_guess != 0 && !HasDz5F1140_guess(&dzMap_guess, dzId_guess)) {
        int pair_guess[2];
        pair_guess[0] = dzId_guess;
        pair_guess[1] = 1;
        dzMap_guess.Insert_guess(pair_guess, dzId_guess);
    }
    dzSafe_guess.x_guess = cfg_guess->GetFloat_guess("DynamicZoneSafeReturnX", 0.0f);
    dzSafe_guess.y_guess = cfg_guess->GetFloat_guess("DynamicZoneSafeReturnY", 0.0f);
    dzSafe_guess.z_guess = cfg_guess->GetFloat_guess("DynamicZoneSafeReturnZ", 0.0f);
    dzSafe_guess.zoneId_guess = cfg_guess->GetLong_guess("DynamicZoneSafeReturnZoneID", 0);

    {
        int replayCount_guess = cfg_guess->GetLong_guess("DynamicZoneNumReplayTimers", 0);
        int eventCount_guess = cfg_guess->GetLong_guess("DynamicZoneNumEventTimers", 0);
        DzTimer5F1140_guess timer_guess;
        timer_guess.field10_guess = 0;
        timer_guess.eventId_guess = -1;
        for (i_guess = 0; i_guess < replayCount_guess; ++i_guess) {
            sprintf(idKey_guess, "DynamicZoneReplayTimerDatasetID%d", i_guess);
            timer_guess.datasetId_guess = cfg_guess->GetLong_guess(idKey_guess, -1);
            sprintf(idKey_guess, "DynamicZoneReplayTimerDZID%d", i_guess);
            timer_guess.dzId_guess = cfg_guess->GetLong_guess(idKey_guess, 0);
            sprintf(idKey_guess, "DynamicZoneReplayTimerExpiration%d", i_guess);
            timer_guess.expiration_guess = cfg_guess->GetLong_guess(idKey_guess, 0);
            if (timer_guess.datasetId_guess != -1 && now_guess < timer_guess.expiration_guess)
                AddDzTimer_guess(&timer_guess);
        }
        timer_guess.field10_guess = 0;
        for (i_guess = 0; i_guess < eventCount_guess; ++i_guess) {
            sprintf(idKey_guess, "DynamicZoneEventTimerDatasetID%d", i_guess);
            timer_guess.datasetId_guess = cfg_guess->GetLong_guess(idKey_guess, -1);
            sprintf(idKey_guess, "DynamicZoneEventTimerEventID%d", i_guess);
            timer_guess.eventId_guess = cfg_guess->GetLong_guess(idKey_guess, 0);
            sprintf(idKey_guess, "DynamicZoneEventTimerExpiration%d", i_guess);
            timer_guess.expiration_guess = cfg_guess->GetLong_guess(idKey_guess, 0);
            sprintf(idKey_guess, "DynamicZoneEventTimerDZID%d", i_guess);
            timer_guess.dzId_guess = cfg_guess->GetLong_guess(idKey_guess, -1);
            if (timer_guess.datasetId_guess != -1 && now_guess < timer_guess.expiration_guess)
                AddDzTimer_guess(&timer_guess);
        }
    }

    {
        int taskCount_guess = cfg_guess->GetLong_guess("SharedTaskReplayTimerCount", 0);
        TaskTimer5F1140_guess task_guess;
        task_guess.field04_guess = 0;
        task_guess.field0C_guess = 0;
        for (i_guess = 0; i_guess < taskCount_guess; ++i_guess) {
            sprintf(taskKey_guess, "SharedTaskReplayTimerGroupID%d", i_guess);
            task_guess.groupId_guess = cfg_guess->GetLong_guess(taskKey_guess, 0);
            sprintf(taskKey_guess, "SharedTaskReplayTimerExpiration%d", i_guess);
            task_guess.expiration_guess = cfg_guess->GetLong_guess(taskKey_guess, 0);
            if (task_guess.groupId_guess > 0 && now_guess < task_guess.expiration_guess)
                AddTaskTimer_guess(&task_guess);
        }
    }

    {
        char buf_guess[2000];
        char a_guess[32];
        char b_guess[32];
        int pos_guess;
        if (cfg_guess->GetLong_guess("QuestHistoryVersion", 0) == 1) {
            cfg_guess->GetStringBuf_guess("QuestHistory", buf_guess, 2000, "");
            pos_guess = 0;
            for (i_guess = 0; i_guess < 50; ++i_guess) {
                pos_guess += Token_guess(buf_guess + pos_guess, a_guess, ',');
                questHistory_guess[i_guess].a_guess = atoi(a_guess);
                pos_guess += Token_guess(buf_guess + pos_guess, a_guess, ',');
                questHistory_guess[i_guess].b_guess = atoi(a_guess);
                pos_guess += Token_guess(buf_guess + pos_guess, a_guess, ',');
                questHistory_guess[i_guess].c_guess = (int)_atoi64(a_guess);
            }
        }

        cfg_guess->GetStringBuf_guess("ProgressionExperience", buf_guess, 0x400, "");
        DblPair5F3E70_guess pair_guess;
        pos_guess = Token_guess(buf_guess, a_guess, ' ');
        pair_guess.key_guess = atoi(a_guess);
        pos_guess += Token_guess(buf_guess + pos_guess, b_guess, ' ');
        pair_guess.value_guess = atof(b_guess);
        while (pair_guess.value_guess >= 0.001) {
            DblNode5F3E70_guess* node_guess = (DblNode5F3E70_guess*)operator new(sizeof(DblNode5F3E70_guess));
            node_guess->pair_guess = pair_guess;
            node_guess->hash_guess = pair_guess.key_guess;
            progression_guess.Link_guess(node_guess, pair_guess.key_guess);
            pos_guess += Token_guess(buf_guess + pos_guess, a_guess, ' ');
            pair_guess.key_guess = atoi(a_guess);
            pos_guess += Token_guess(buf_guess + pos_guess, b_guess, ' ');
            pair_guess.value_guess = atof(b_guess);
        }
    }

    isCorrupted_guess = cfg_guess->GetLong_guess("IsCorrupted", 0) != 0;
    const char* report_guess = cfg_guess->GetString_guess("CorruptionReport");
    if (corruptionReport_guess) {
        delete corruptionReport_guess;
        corruptionReport_guess = 0;
    }
    if (report_guess) {
        size_t size_guess = strlen(report_guess) + 1;
        corruptionReport_guess = (unsigned char*)operator new(size_guess);
        StrncpyTerm_guess(corruptionReport_guess, report_guess, size_guess);
    }
    return true;
    }
    return false;
}

// ---------------------------------------------------------------------------
// Save side of the text profile, 0x005F51F0. The object is the virtual base
// at profile+0xC284; every saved field lies before it.

// 0x6C-byte record, saved by 0x005F2E20.
struct SaveRec6C5F51F0_guess {
    int pad_guess[0x6C / 4];
    // EXTERNAL: TITANIUM 0x005F2E20 SaveRec6C5F51F0_guess::Save_guess
    void Save_guess(TextIoSink_guess* out_guess);
};

// Five-dword record, saved by 0x005F32D0.
struct SaveRec145F51F0_guess {
    int pad_guess[0x14 / 4];
    // EXTERNAL: TITANIUM 0x005F32D0 SaveRec145F51F0_guess::Save_guess
    void Save_guess(TextIoSink_guess* out_guess);
};

// 0x58-byte text header, saved by 0x005F3230.
struct SaveHeader5F51F0_guess {
    int pad_guess[0x58 / 4];
    // EXTERNAL: TITANIUM 0x005F3230 SaveHeader5F51F0_guess::Save_guess
    void Save_guess(TextIoSink_guess* out_guess);
};

// 0xD8-byte icon record, saved by 0x005F3350.
struct SaveBlockD85F51F0_guess {
    int pad_guess[0xD8 / 4];
    // EXTERNAL: TITANIUM 0x005F3350 SaveBlockD85F51F0_guess::Save_guess
    void Save_guess(TextIoSink_guess* out_guess);
};

// 0x84-byte owner of the array at +0x74, saved by 0x005F3DD0.
struct SaveBlock845F51F0_guess {
    int pad_guess[0x84 / 4];
    // EXTERNAL: TITANIUM 0x005F3DD0 SaveBlock845F51F0_guess::Save_guess
    void Save_guess(TextIoSink_guess* out_guess);
};

// Fifty three-dword records, saved by 0x005F2F10.
struct SaveBlock2585F51F0_guess {
    int pad_guess[0x258 / 4];
    // EXTERNAL: TITANIUM 0x005F2F10 SaveBlock2585F51F0_guess::Save_guess
    void Save_guess(TextIoSink_guess* out_guess);
};

// 0x104-byte block, saved by 0x00608DE0.
struct SaveBlock1045F51F0_guess {
    int pad_guess[0x104 / 4];
    // EXTERNAL: TITANIUM 0x00608DE0 SaveBlock1045F51F0_guess::Save_guess
    void Save_guess(TextIoSink_guess* out_guess);
};

// 0x104-byte string record, saved by 0x005F5150.
struct SaveBlock104b5F51F0_guess {
    int pad_guess[0x104 / 4];
    // EXTERNAL: TITANIUM 0x005F5150 SaveBlock104b5F51F0_guess::Save_guess
    void Save_guess(TextIoSink_guess* out_guess);
};

// Dword table, saved by 0x005F3770.
struct SaveBlock13C5F51F0_guess {
    int pad_guess[0x13C / 4];
    // EXTERNAL: TITANIUM 0x005F3770 SaveBlock13C5F51F0_guess::Save_guess
    void Save_guess(TextIoSink_guess* out_guess);
};

// Dword table, saved by 0x005F39C0.
struct SaveBlock1545F51F0_guess {
    int pad_guess[0x154 / 4];
    // EXTERNAL: TITANIUM 0x005F39C0 SaveBlock1545F51F0_guess::Save_guess
    void Save_guess(TextIoSink_guess* out_guess);
};

// List node of 0x005F3CB0: four dwords, link at 0x10.
struct SaveList4Node5F51F0_guess {
    int words_guess[4];                         // 0x00
    SaveList4Node5F51F0_guess* next_guess;      // 0x10
    // EXTERNAL: TITANIUM 0x005F3CB0 SaveList4Node5F51F0_guess::Write_guess
    void Write_guess(TextIoSink_guess* out_guess);
};

// List node of 0x005F31E0: three dwords, link at 0x0C.
struct SaveList3Node5F51F0_guess {
    int a_guess;                                // 0x00
    int b_guess;                                // 0x04
    int c_guess;                                // 0x08
    SaveList3Node5F51F0_guess* next_guess;      // 0x0C
    // EXTERNAL: TITANIUM 0x005F31E0 SaveList3Node5F51F0_guess::Save_guess
    void Save_guess(TextIoSink_guess* out_guess);
};

struct SaveHashTab5F51F0_guess {
    void** entries_guess;                       // 0x00
    int count_guess;                            // 0x04
    int active_guess;                           // 0x08
    int nodeCount_guess;                        // 0x0C
};

// Kill node: 0x58-byte header, hash at 0x58, link at 0x5C.
struct SaveKillNode5F51F0_guess {
    SaveHeader5F51F0_guess hdr_guess;           // 0x00
    unsigned int hash_guess;                    // 0x58
    SaveKillNode5F51F0_guess* next_guess;       // 0x5C
};

// Key/value node: two dwords, hash at 0x08, link at 0x0C.
struct SaveMapNode5F51F0_guess {
    int key_guess;                              // 0x00
    int value_guess;                            // 0x04
    unsigned int hash_guess;                    // 0x08
    SaveMapNode5F51F0_guess* next_guess;        // 0x0C
};

// Key node: key at 0x00, hash at 0x04, link at 0x08.
struct SaveSetNode5F51F0_guess {
    int key_guess;                              // 0x00
    unsigned int hash_guess;                    // 0x04
    SaveSetNode5F51F0_guess* next_guess;        // 0x08
};

// Key and eight-byte value, hash at 0x10, link at 0x14.
struct SaveDblNode5F51F0_guess {
    int key_guess;                              // 0x00
    int pad04_guess;                            // 0x04
    int value_guess[2];                         // 0x08
    unsigned int hash_guess;                    // 0x10
    SaveDblNode5F51F0_guess* next_guess;        // 0x14
};

// One dword, byte by byte.
#define SavePutWord5F51F0_guess(out_guess, value_guess)                         \
    do {                                                                        \
        TextIoSink_guess* sink_ = (out_guess);                                  \
        int value_ = (value_guess);                                             \
        sink_->Put_guess((unsigned char)value_);                                \
        sink_->Put_guess((unsigned char)(value_ >> 8));                         \
        sink_->Put_guess((unsigned char)(value_ >> 16));                        \
        sink_->Put_guess((unsigned char)(value_ >> 24));                        \
        sink_->total_guess += 4;                                                \
    } while (0)

// One byte.
#define SavePutByte5F51F0_guess(out_guess, value_guess)                         \
    do {                                                                        \
        TextIoSink_guess* sink_ = (out_guess);                                  \
        sink_->Put_guess((unsigned char)(value_guess));                         \
        sink_->total_guess += 1;                                                \
    } while (0)

// Eight bytes, low dword first.
#define SavePutQword5F51F0_guess(out_guess, src_guess)                          \
    do {                                                                        \
        TextIoSink_guess* sink_ = (out_guess);                                  \
        const unsigned char* src_ = (const unsigned char*)(src_guess);          \
        for (int i_ = 0; i_ < 8; ++i_)                                          \
            sink_->Put_guess(src_[i_]);                                         \
        sink_->total_guess += 8;                                                \
    } while (0)

// A byte range, each byte written on its own.
#define SavePutBytes5F51F0_guess(out_guess, src_guess, count_guess)             \
    do {                                                                        \
        TextIoSink_guess* sink_ = (out_guess);                                  \
        const unsigned char* src_ = (const unsigned char*)(src_guess);          \
        int count_ = (count_guess);                                             \
        for (int i_ = 0; i_ < count_; ++i_)                                     \
            sink_->Put_guess(src_[i_]);                                         \
        sink_->total_guess += count_;                                           \
    } while (0)

// A dword appended through 0x005EC4D0, from a stack copy.
#define SaveAppendWord5F51F0_guess(out_guess, value_guess)                      \
    do {                                                                        \
        int copy_ = (int)(value_guess);                                         \
        (out_guess)->Append_guess(&copy_, 4);                                   \
    } while (0)

// A byte appended through 0x005EC4D0, from a stack copy.
#define SaveAppendByte5F51F0_guess(out_guess, value_guess)                      \
    do {                                                                        \
        unsigned char copy_ = (unsigned char)(value_guess);                     \
        (out_guess)->Append_guess(&copy_, 1);                                   \
    } while (0)

// Eight bytes appended through 0x005EC4D0, from a stack copy.
#define SaveAppendQword5F51F0_guess(out_guess, value_guess)                     \
    do {                                                                        \
        int copy_[2];                                                           \
        const int* src_ = (value_guess);                                        \
        copy_[0] = src_[0];                                                     \
        copy_[1] = src_[1];                                                     \
        (out_guess)->Append_guess(copy_, 8);                                    \
    } while (0)

// Bucket walk shared by the six hash tables: start at the first non-empty
// bucket, write each chain, then continue at lastHash % count + 1.
#define SAVE_BUCKET_WALK(OUT, NODE, TAB, WRITE_NODE)                          \
    do {                                                                      \
        SaveHashTab5F51F0_guess* tab_ = (TAB);                                \
        int start_guess = (OUT)->BeginCount_guess();                          \
        int count_guess = 0;                                                  \
        int buckets_guess = tab_->count_guess;                                \
        NODE** entries_guess = (NODE**)tab_->entries_guess;                   \
        if (buckets_guess > 0) {                                              \
            int index_guess = 0;                                              \
            NODE* node_guess = entries_guess[0];                              \
            while (node_guess == 0) {                                         \
                ++index_guess;                                                \
                if (index_guess >= buckets_guess)                             \
                    break;                                                    \
                node_guess = entries_guess[index_guess];                      \
            }                                                                 \
            while (node_guess != 0) {                                         \
                unsigned int hash_guess = 0;                                  \
                do {                                                          \
                    WRITE_NODE;                                               \
                    hash_guess = node_guess->hash_guess;                      \
                    node_guess = node_guess->next_guess;                      \
                    ++count_guess;                                            \
                } while (node_guess != 0);                                    \
                int next_guess =                                              \
                    (int)(hash_guess % (unsigned int)buckets_guess) + 1;      \
                if (next_guess >= buckets_guess)                              \
                    break;                                                    \
                node_guess = entries_guess[next_guess];                       \
                while (node_guess == 0) {                                     \
                    ++next_guess;                                             \
                    if (next_guess >= buckets_guess)                          \
                        break;                                                \
                    node_guess = entries_guess[next_guess];                   \
                }                                                             \
            }                                                                 \
        }                                                                     \
        (OUT)->Put4_guess(start_guess, count_guess);                          \
    } while (0)

#define SaveKillTable5F51F0_guess(out_guess, tab_guess)                         \
    SAVE_BUCKET_WALK(out_guess, SaveKillNode5F51F0_guess, tab_guess,            \
                     node_guess->hdr_guess.Save_guess(out_guess))

#define SaveMapTable5F51F0_guess(out_guess, tab_guess)                          \
    SAVE_BUCKET_WALK(out_guess, SaveMapNode5F51F0_guess, tab_guess,             \
                     SaveAppendWord5F51F0_guess(out_guess, node_guess->key_guess); \
                     SaveAppendWord5F51F0_guess(out_guess, node_guess->value_guess))

#define SaveSetTable5F51F0_guess(out_guess, tab_guess)                          \
    SAVE_BUCKET_WALK(out_guess, SaveSetNode5F51F0_guess, tab_guess,             \
                     SaveAppendWord5F51F0_guess(out_guess, node_guess->key_guess))

#define SaveDblTable5F51F0_guess(out_guess, tab_guess)                          \
    SAVE_BUCKET_WALK(out_guess, SaveDblNode5F51F0_guess, tab_guess,             \
                     SaveAppendWord5F51F0_guess(out_guess, node_guess->key_guess); \
                     SaveAppendQword5F51F0_guess(out_guess, node_guess->value_guess))

// Plain list: one count, then four dwords per node.
#define SaveList4Table5F51F0_guess(out_guess, head_guess)                       \
    do {                                                                        \
        TextIoSink_guess* sink_ = (out_guess);                                  \
        SaveList4Node5F51F0_guess* node_ = (head_guess);                        \
        int start_ = sink_->BeginCount_guess();                                 \
        int count_ = 0;                                                         \
        for (; node_ != 0; node_ = node_->next_guess) {                         \
            node_->Write_guess(sink_);                                          \
            ++count_;                                                           \
        }                                                                       \
        sink_->Put4_guess(start_, count_);                                      \
    } while (0)

// Timed list: one count, then the nodes whose time is still in the future.
#define SaveTimeList5F51F0_guess(out_guess, head_guess, now_guess)              \
    do {                                                                        \
        TextIoSink_guess* sink_ = (out_guess);                                  \
        SaveList3Node5F51F0_guess* node_ = (head_guess);                        \
        int now_ = (now_guess);                                                 \
        int start_ = sink_->BeginCount_guess();                                 \
        int count_ = 0;                                                         \
        for (; node_ != 0; node_ = node_->next_guess) {                         \
            if (now_ < node_->c_guess) {                                        \
                node_->b_guess = node_->c_guess - now_;                         \
                node_->Save_guess(sink_);                                       \
                ++count_;                                                       \
            }                                                                   \
        }                                                                       \
        sink_->Put4_guess(start_, count_);                                      \
    } while (0)

// The 0xC284 bytes before the virtual base.
struct SaveFields5F51F0_guess {
    int pad_0000_guess[4];                              // 0x0000
    int arr10_guess[10];                                // 0x0010
    SaveRec6C5F51F0_guess rec38_guess;                  // 0x0038
    SaveRec6C5F51F0_guess recs_a4_guess[19];            // 0x00A4
    unsigned char bytes_8a8_guess[800];                 // 0x08A8
    int pad_0bc8_guess[10];                             // 0x0BC8
    int words_bf0_guess[64];                            // 0x0BF0
    int pad_0cf0_guess[0xD8 / 4];                       // 0x0CF0
    SaveHashTab5F51F0_guess map_dc8_guess;              // 0x0DC8
    SaveHashTab5F51F0_guess set_dd8_guess;              // 0x0DD8
    SaveHashTab5F51F0_guess set_de8_guess;              // 0x0DE8
    SaveHashTab5F51F0_guess set_df8_guess;              // 0x0DF8
    int field_e08_guess;                                // 0x0E08
    int field_e0c_guess;                                // 0x0E0C
    unsigned char field_e10_guess;                      // 0x0E10
    unsigned char pad_0e11_guess[3];                    // 0x0E11
    int field_e14_guess;                                // 0x0E14
    int field_e18_guess;                                // 0x0E18
    int field_e1c_guess;                                // 0x0E1C
    int field_e20_guess;                                // 0x0E20
    unsigned char field_e24_guess;                      // 0x0E24
    unsigned char field_e25_guess;                      // 0x0E25
    unsigned char field_e26_guess;                      // 0x0E26
    unsigned char pad_0e27_guess[1];                    // 0x0E27
    int field_e28_guess;                                // 0x0E28
    unsigned char field_e2c_guess;                      // 0x0E2C
    unsigned char field_e2d_guess;                      // 0x0E2D
    unsigned char pad_0e2e_guess[2];                    // 0x0E2E
    int field_e30_guess;                                // 0x0E30
    int field_e34_guess;                                // 0x0E34
    unsigned char field_e38_guess;                      // 0x0E38
    unsigned char pad_0e39_guess[3];                    // 0x0E39
    int field_e3c_guess;                                // 0x0E3C
    int field_e40_guess;                                // 0x0E40
    int field_e44_guess;                                // 0x0E44
    int field_e48_guess;                                // 0x0E48
    int field_e4c_guess;                                // 0x0E4C
    int pad_0e50_guess[1];                              // 0x0E50
    int field_e54_guess;                                // 0x0E54
    SaveRec145F51F0_guess rec_e58_guess;                // 0x0E58
    SaveList4Node5F51F0_guess* list_e6c_guess;          // 0x0E6C
    int field_e70_guess;                                // 0x0E70
    int pad_0e74_guess[1];                              // 0x0E74
    int field_e78_guess[2];                             // 0x0E78
    int field_e80_guess[2];                             // 0x0E80
    unsigned char field_e88_guess;                      // 0x0E88
    unsigned char pad_0e89_guess[7];                    // 0x0E89
    int field_e90_guess[2];                             // 0x0E90
    int field_e98_guess[2];                             // 0x0E98
    int field_ea0_guess;                                // 0x0EA0
    int field_ea4_guess;                                // 0x0EA4
    unsigned char field_ea8_guess;                      // 0x0EA8
    unsigned char field_ea9_guess;                      // 0x0EA9
    unsigned char pad_0eaa_guess[2];                    // 0x0EAA
    int field_eac_guess;                                // 0x0EAC
    int field_eb0_guess;                                // 0x0EB0
    int field_eb4_guess;                                // 0x0EB4
    int field_eb8_guess;                                // 0x0EB8
    int field_ebc_guess;                                // 0x0EBC
    int field_ec0_guess;                                // 0x0EC0
    int field_ec4_guess;                                // 0x0EC4
    SaveHeader5F51F0_guess hdr_ec8_guess;               // 0x0EC8
    SaveHeader5F51F0_guess hdr_f20_guess;               // 0x0F20
    SaveHashTab5F51F0_guess kills_f78_guess;            // 0x0F78
    int field_f88_guess;                                // 0x0F88
    int field_f8c_guess;                                // 0x0F8C
    int field_f90_guess;                                // 0x0F90
    int field_f94_guess;                                // 0x0F94
    int field_f98_guess;                                // 0x0F98
    int field_f9c_guess;                                // 0x0F9C
    unsigned char field_fa0_guess;                      // 0x0FA0
    unsigned char field_fa1_guess;                      // 0x0FA1
    unsigned char pad_0fa2_guess[2];                    // 0x0FA2
    int field_fa4_guess;                                // 0x0FA4
    int field_fa8_guess;                                // 0x0FA8
    int field_fac_guess;                                // 0x0FAC
    int field_fb0_guess;                                // 0x0FB0
    int field_fb4_guess;                                // 0x0FB4
    int field_fb8_guess;                                // 0x0FB8
    unsigned char field_fbc_guess;                      // 0x0FBC
    unsigned char pad_0fbd_guess[3];                    // 0x0FBD
    int field_fc0_guess;                                // 0x0FC0
    int field_fc4_guess;                                // 0x0FC4
    char text_fc8_guess[0x20];                          // 0x0FC8
    SaveBlockD85F51F0_guess rec_fe8_guess;              // 0x0FE8
    SaveBlock845F51F0_guess block_10c0_guess;           // 0x10C0
    SaveList3Node5F51F0_guess* list_1144_guess;         // 0x1144
    SaveBlock2585F51F0_guess block_1148_guess;          // 0x1148
    SaveBlock1045F51F0_guess block_13a0_guess;          // 0x13A0
    SaveBlock104b5F51F0_guess block_14a4_guess;         // 0x14A4
    unsigned char field_15a8_guess;                     // 0x15A8
    unsigned char pad_15a9_guess[3];                    // 0x15A9
    int field_15ac_guess;                               // 0x15AC
    char names_15b0_guess[6][0x40];                     // 0x15B0
    char text_1730_guess[0x40];                         // 0x1730
    SaveBlock13C5F51F0_guess block_1770_guess;          // 0x1770
    SaveBlock1545F51F0_guess block_18ac_guess;          // 0x18AC
    int field_1a00_guess;                               // 0x1A00
    int field_1a04_guess;                               // 0x1A04
    int field_1a08_guess;                               // 0x1A08
    int pad_1a0c_guess[1];                              // 0x1A0C
    int field_1a10_guess[2];                            // 0x1A10
    int field_1a18_guess;                               // 0x1A18
    int field_1a1c_guess;                               // 0x1A1C
    unsigned char field_1a20_guess;                     // 0x1A20
    unsigned char field_1a21_guess;                     // 0x1A21
    unsigned char field_1a22_guess;                     // 0x1A22
    unsigned char field_1a23_guess;                     // 0x1A23
    char text_1a24_guess[0x20];                         // 0x1A24
    int pad_1a44_guess[1];                              // 0x1A44
    int field_1a48_guess[2];                            // 0x1A48
    unsigned char field_1a50_guess;                     // 0x1A50
    unsigned char pad_1a51_guess[3];                    // 0x1A51
    int field_1a54_guess;                               // 0x1A54
    int field_1a58_guess;                               // 0x1A58
    unsigned char field_1a5c_guess;                     // 0x1A5C
    unsigned char pad_1a5d_guess[3];                    // 0x1A5D
    int field_1a60_guess;                               // 0x1A60
    char text_1a64_guess[3000];                         // 0x1A64
    char text_261c_guess[20000];                        // 0x261C
    char text_743c_guess[20000];                        // 0x743C
    int field_c25c_guess;                               // 0xC25C
    int field_c260_guess;                               // 0xC260
    SaveHashTab5F51F0_guess dbl_c264_guess;             // 0xC264
    int pad_c274_guess[4];                              // 0xC274
};

// The virtual base: a marker word so the base is not empty, the base save,
// and the save of the surrounding profile.
struct SaveBase5F51F0_guess {
    int pad_guess;                                      // at the base address
    // EXTERNAL: TITANIUM 0x005FB100 SaveBase5F51F0_guess::BaseSave_guess
    void BaseSave_guess(TextIoSink_guess* out_guess);
    void Save_guess(TextIoSink_guess* out_guess);
};

struct SaveProfile5F51F0_guess : SaveFields5F51F0_guess, SaveBase5F51F0_guess {
};

// FUNCTION: TITANIUM 0x005F51F0
// Writes a character's full save profile to the text output: base fields, records, timers, kill/map/set tables.
// @early-stop: budget, structural ndiff=3776, first-diff frame
void SaveBase5F51F0_guess::Save_guess(TextIoSink_guess* out_guess)
{
    SaveProfile5F51F0_guess* p_guess = static_cast<SaveProfile5F51F0_guess*>(this);

    BaseSave_guess(out_guess);

    SavePutBytes5F51F0_guess(out_guess, p_guess->arr10_guess, sizeof(p_guess->arr10_guess));
    p_guess->rec38_guess.Save_guess(out_guess);
    for (unsigned int i_guess = 0;
         i_guess < sizeof(p_guess->recs_a4_guess) / sizeof(*p_guess->recs_a4_guess); ++i_guess)
        p_guess->recs_a4_guess[i_guess].Save_guess(out_guess);
    SavePutBytes5F51F0_guess(out_guess, p_guess->bytes_8a8_guess, sizeof(p_guess->bytes_8a8_guess));
    SavePutBytes5F51F0_guess(out_guess, p_guess->words_bf0_guess, sizeof(p_guess->words_bf0_guess));
    for (unsigned int i_guess = 0;
         i_guess < sizeof(p_guess->names_15b0_guess) / sizeof(*p_guess->names_15b0_guess); ++i_guess)
        out_guess->SaveSub_guess(p_guess->names_15b0_guess[i_guess]);

    SavePutWord5F51F0_guess(out_guess, p_guess->field_e08_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e0c_guess);
    SavePutByte5F51F0_guess(out_guess, p_guess->field_e10_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e14_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e18_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e1c_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e20_guess);
    SavePutByte5F51F0_guess(out_guess, p_guess->field_e24_guess);
    SavePutByte5F51F0_guess(out_guess, p_guess->field_e25_guess);
    SavePutByte5F51F0_guess(out_guess, p_guess->field_e26_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e28_guess);
    SavePutByte5F51F0_guess(out_guess, p_guess->field_e2c_guess);
    SavePutByte5F51F0_guess(out_guess, p_guess->field_e2d_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e30_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e34_guess);
    SavePutByte5F51F0_guess(out_guess, p_guess->field_e38_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e3c_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e40_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e44_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e48_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e4c_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e54_guess);
    p_guess->rec_e58_guess.Save_guess(out_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_e70_guess);
    SavePutQword5F51F0_guess(out_guess, p_guess->field_e78_guess);
    SavePutQword5F51F0_guess(out_guess, p_guess->field_e80_guess);
    SavePutByte5F51F0_guess(out_guess, p_guess->field_e88_guess);
    SavePutQword5F51F0_guess(out_guess, p_guess->field_e90_guess);
    SavePutQword5F51F0_guess(out_guess, p_guess->field_e98_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_ea0_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_ea4_guess);
    SavePutByte5F51F0_guess(out_guess, p_guess->field_ea8_guess);
    SavePutByte5F51F0_guess(out_guess, p_guess->field_ea9_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_eac_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_eb0_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_eb4_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_eb8_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_ebc_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_ec0_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_ec4_guess);
    p_guess->hdr_ec8_guess.Save_guess(out_guess);
    p_guess->hdr_f20_guess.Save_guess(out_guess);

    SavePutWord5F51F0_guess(out_guess, p_guess->field_f88_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_f8c_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_f90_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_f94_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_f98_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_f9c_guess);
    SavePutByte5F51F0_guess(out_guess, p_guess->field_fa0_guess);
    SavePutByte5F51F0_guess(out_guess, p_guess->field_fa1_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_fa4_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_fa8_guess);
    SavePutWord5F51F0_guess(out_guess, p_guess->field_fac_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_fb0_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_fb4_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_fb8_guess);
    SaveAppendByte5F51F0_guess(out_guess, p_guess->field_fbc_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_fc0_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_fc4_guess);
    out_guess->SaveSub_guess(p_guess->text_fc8_guess);
    p_guess->rec_fe8_guess.Save_guess(out_guess);
    p_guess->block_10c0_guess.Save_guess(out_guess);
    p_guess->block_1148_guess.Save_guess(out_guess);
    p_guess->block_13a0_guess.Save_guess(out_guess);
    p_guess->block_14a4_guess.Save_guess(out_guess);
    SaveAppendByte5F51F0_guess(out_guess, p_guess->field_15a8_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_15ac_guess);
    out_guess->SaveSub_guess(p_guess->text_1730_guess);
    p_guess->block_1770_guess.Save_guess(out_guess);
    p_guess->block_18ac_guess.Save_guess(out_guess);

    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_1a00_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_1a04_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_1a08_guess);
    SaveAppendQword5F51F0_guess(out_guess, p_guess->field_1a10_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_1a18_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_1a1c_guess);
    SaveAppendByte5F51F0_guess(out_guess, p_guess->field_1a20_guess);
    SaveAppendByte5F51F0_guess(out_guess, p_guess->field_1a21_guess);
    SaveAppendByte5F51F0_guess(out_guess, p_guess->field_1a22_guess);
    SaveAppendByte5F51F0_guess(out_guess, p_guess->field_1a23_guess);
    out_guess->SaveSub_guess(p_guess->text_1a24_guess);
    SaveAppendQword5F51F0_guess(out_guess, p_guess->field_1a48_guess);
    out_guess->SaveSub_guess(p_guess->text_1a64_guess);
    out_guess->SaveSub_guess(p_guess->text_261c_guess);
    out_guess->SaveSub_guess(p_guess->text_743c_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_c25c_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_c260_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_1a60_guess);
    SaveAppendByte5F51F0_guess(out_guess, p_guess->field_1a50_guess);
    SaveAppendByte5F51F0_guess(out_guess, p_guess->field_1a5c_guess);
    SaveAppendWord5F51F0_guess(out_guess, p_guess->field_1a54_guess);

    SaveList4Table5F51F0_guess(out_guess, p_guess->list_e6c_guess);
    SaveTimeList5F51F0_guess(out_guess, p_guess->list_1144_guess, CurrentTime_guess());
    SaveKillTable5F51F0_guess(out_guess, &p_guess->kills_f78_guess);
    SaveMapTable5F51F0_guess(out_guess, &p_guess->map_dc8_guess);
    SaveSetTable5F51F0_guess(out_guess, &p_guess->set_dd8_guess);
    SaveSetTable5F51F0_guess(out_guess, &p_guess->set_de8_guess);
    SaveDblTable5F51F0_guess(out_guess, &p_guess->dbl_c264_guess);
    SaveSetTable5F51F0_guess(out_guess, &p_guess->set_df8_guess);
}

// ---- 0x005EEEE0: writes the 0xC284-byte profile block as text. `this` points just past the block. ----

// Typed view of the profile block (0xC284 bytes, ending at `this`).
#pragma pack(push, 4)
union ProfileBlock5EEEE0_guess {
    unsigned char b_guess[0xC284];
    char c_guess[0xC284];
    int w_guess[0xC284 / 4];
    float f_guess[0xC284 / 4];

    int& I_guess(unsigned int off_guess) { return *reinterpret_cast<int*>(&b_guess[off_guess]); }
    unsigned char& B_guess(unsigned int off_guess) { return b_guess[off_guess]; }
    char* S_guess(unsigned int off_guess) { return &c_guess[off_guess]; }
    float& F_guess(unsigned int off_guess) { return *reinterpret_cast<float*>(&b_guess[off_guess]); }
    double& D_guess(unsigned int off_guess) { return *reinterpret_cast<double*>(&b_guess[off_guess]); }
    char*& P_guess(unsigned int off_guess) { return *reinterpret_cast<char**>(&b_guess[off_guess]); }
};
#pragma pack(pop)

// PvP kill node: name at 0x00, six ints at 0x40..0x54, hash at 0x58, next at 0x5C.
struct PvpNode5EEEE0_guess {
    char name_guess[0x40];
    int f40_guess;
    int f44_guess;
    int f48_guess;
    int f4C_guess;
    int f50_guess;
    int f54_guess;
    unsigned int hash_guess;
    PvpNode5EEEE0_guess* next_guess;
};

// Id node (recipes, non-repeatable quests, completed tasks): id, hash at 0x04, next at 0x08.
struct IdNode5EEEE0_guess {
    int id_guess;
    unsigned int hash_guess;
    IdNode5EEEE0_guess* next_guess;
};

// Dynamic-zone active node: id, type at 0x04, hash at 0x08, next at 0x0C.
struct ZoneNode5EEEE0_guess {
    int id_guess;
    int type_guess;
    unsigned int hash_guess;
    ZoneNode5EEEE0_guess* next_guess;
};

// Progression node: id, double experience at 0x08, hash at 0x10, next at 0x14.
struct ProgNode5EEEE0_guess {
    int id_guess;
    int pad04_guess;
    double exp_guess;
    unsigned int hash_guess;
    ProgNode5EEEE0_guess* next_guess;
};

// Event timer node: dataset at 0x00, expiration at 0x04, event at 0x08, dz id at 0x0C, next at 0x10.
struct EventNode5EEEE0_guess {
    int dataset_guess;
    int expiration_guess;
    int event_guess;
    int dz_guess;
    EventNode5EEEE0_guess* next_guess;
};

// Shared-task replay timer: group at 0x00, expiration at 0x08, next at 0x0C.
struct ReplayNode5EEEE0_guess {
    int group_guess;
    int pad04_guess;
    int expiration_guess;
    ReplayNode5EEEE0_guess* next_guess;
};

// The virtual base: the character view; Fill (0x005FA4A0) takes (out, size) and returns the length.
struct CharView5EEEE0_guess {
    // EXTERNAL: TITANIUM 0x005FA4A0 CharView5EEEE0_guess::Fill_guess
    int Fill_guess(char* out_guess, int size_guess);
};

// Eight bytes of prefix, then the vbptr at +8 of the block.
struct Prefix8_5EEEE0_guess {
    int field00_guess;
    int field04_guess;
};

struct VbHolder5EEEE0_guess : Prefix8_5EEEE0_guess, virtual CharView5EEEE0_guess {
};

// Appends byte values as "%d," / "%d\n" (0x005ED080).
// EXTERNAL: TITANIUM 0x005ED080 Emit5EEEE0_guess
void __cdecl Emit5EEEE0_guess(char* out_guess, int* pos_guess, const void* src_guess, int size_guess);

// CXStr plus the one-char append (0x00572060).
struct TextStr5EEEE0_guess : CXStr {
    TextStr5EEEE0_guess(const char* text_guess) : CXStr(text_guess) {}
    // EXTERNAL: TITANIUM 0x00572060 TextStr5EEEE0_guess::AppendChar_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10043670 TextStr5EEEE0_guess::AppendChar_guess
    void AppendChar_guess(char c_guess);
};

// The writer's `this`: the sub-object that starts 0xC284 bytes into the profile block.
struct ProfileTail5EEEE0_guess {
    ProfileBlock5EEEE0_guess* Block_guess() { return reinterpret_cast<ProfileBlock5EEEE0_guess*>(this) - 1; }
    int WriteText_guess(char* out_guess, int arg_guess);
};

// First non-empty bucket at or after `from` (0 if none): where each chain walk starts.
static void* FirstHead5EEEE0_guess(void** heads_guess, int count_guess, int from_guess)
{
    for (int i_guess = from_guess; i_guess < count_guess; ++i_guess) {
        if (heads_guess[i_guess] != 0)
            return heads_guess[i_guess];
    }
    return 0;
}

// Appends the values as "a,b,...,z\n".
static int PutList5EEEE0_guess(char* out_guess, int len_guess, const int* vals_guess, int n_guess)
{
    for (int i_guess = 0; i_guess < n_guess; ++i_guess)
        len_guess += sprintf(out_guess + len_guess, i_guess == n_guess - 1 ? "%d\n" : "%d,", vals_guess[i_guess]);
    return len_guess;
}

// FUNCTION: TITANIUM 0x005EEEE0
// Writes the remainder of a character profile as key=value text: guild, experience, quests, tasks, PvP, timers.
// @early-stop: budget, structural ndiff=3107, first-diff frame
int ProfileTail5EEEE0_guess::WriteText_guess(char* out_guess, int arg_guess)
{
    ProfileBlock5EEEE0_guess* blk_guess = Block_guess();
    int len_guess = reinterpret_cast<VbHolder5EEEE0_guess*>(blk_guess)->Fill_guess(out_guess, arg_guess);
    int ids_guess[15000];
    char text_guess[512];
    char num_guess[128];

    len_guess += sprintf(out_guess + len_guess, "guid=%I64u\n", blk_guess->I_guess(0x1A48),
                         blk_guess->I_guess(0x1A4C));
    len_guess += sprintf(out_guess + len_guess, "uniqueGuildID=%d\n", blk_guess->I_guess(0x1A08));
    len_guess += sprintf(out_guess + len_guess, "experience=%I64d\n", blk_guess->I_guess(0x1A10),
                         blk_guess->I_guess(0x1A14));
    len_guess += sprintf(out_guess + len_guess, "login_time=%d\n", blk_guess->I_guess(0xE08));
    len_guess += sprintf(out_guess + len_guess, "guild=%d\n", blk_guess->I_guess(0xE0C));
    len_guess += sprintf(out_guess + len_guess, "created=%d\n", blk_guess->I_guess(0xE18));
    len_guess += sprintf(out_guess + len_guess, "last_played=%d\n", blk_guess->I_guess(0xE1C));
    len_guess += sprintf(out_guess + len_guess, "minutes_played=%d\n", blk_guess->I_guess(0xE20));
    len_guess += sprintf(out_guess + len_guess, "anonymous=%d\n", (unsigned int)blk_guess->B_guess(0xE24));
    len_guess += sprintf(out_guess + len_guess, "gm=%d\n", blk_guess->B_guess(0xE25) != 0);
    len_guess += sprintf(out_guess + len_guess, "gmstealth=%d\n", blk_guess->B_guess(0xE26) != 0);
    len_guess += sprintf(out_guess + len_guess, "guild_status=%d\n", (unsigned int)blk_guess->B_guess(0xE10));
    len_guess += sprintf(out_guess + len_guess, "guild_flags=%d\n", blk_guess->I_guess(0xE14));
    len_guess += sprintf(out_guess + len_guess, "new_air_supply=%d\n", blk_guess->I_guess(0xE30));
    len_guess += sprintf(out_guess + len_guess, "Post60Exp=%d\n", blk_guess->I_guess(0xE28));
    len_guess += sprintf(out_guess + len_guess, "NobilityRank=%d\n", (unsigned int)blk_guess->B_guess(0xE2C));
    len_guess += sprintf(out_guess + len_guess, "do_alt_exp=%d\n", (unsigned int)blk_guess->B_guess(0xE2D));
    len_guess += sprintf(out_guess + len_guess, "m_serverCreated=%s\n", blk_guess->S_guess(0xFC8));
    len_guess += sprintf(out_guess + len_guess, "m_uniquePlayerId=%d\n", blk_guess->I_guess(0xE54));
    len_guess += sprintf(out_guess + len_guess, "IsANewCharacter=%d\n", blk_guess->B_guess(0xE38) != 0);
    len_guess += sprintf(out_guess + len_guess, "m_iBenefitTimer=%d\n", blk_guess->I_guess(0xE70));
    len_guess += sprintf(out_guess + len_guess, "m_lTotalFavor=%I64d\n", blk_guess->I_guess(0xE78),
                         blk_guess->I_guess(0xE7C));
    len_guess += sprintf(out_guess + len_guess, "m_lCurrentFavor=%I64d\n", blk_guess->I_guess(0xE80),
                         blk_guess->I_guess(0xE84));
    len_guess += sprintf(out_guess + len_guess, "m_bBenefitsActive=%d\n", blk_guess->B_guess(0xE88) != 0);
    len_guess += sprintf(out_guess + len_guess, "QTasksAssigned=%d\n", blk_guess->I_guess(0xE3C));
    len_guess += sprintf(out_guess + len_guess, "QTasksCompleted=%d\n", blk_guess->I_guess(0xE40));
    len_guess += sprintf(out_guess + len_guess, "QTaskPoints=%d\n", blk_guess->I_guess(0xE44));
    len_guess += sprintf(out_guess + len_guess, "QTasksAbandoned=%d\n", blk_guess->I_guess(0xE4C));
    len_guess += sprintf(out_guess + len_guess, "CareerQTaskPoints=%d\n", blk_guess->I_guess(0xE48));
    len_guess += sprintf(out_guess + len_guess, "adventureActiveAdventureId=%d\n", blk_guess->I_guess(0x1010));
    len_guess += sprintf(out_guess + len_guess, "adventureActiveAdventureTheme=%d\n", blk_guess->I_guess(0x1014));
    len_guess += sprintf(out_guess + len_guess, "adventureActiveAdventureRisk=%d\n", blk_guess->I_guess(0x1018));
    len_guess += sprintf(out_guess + len_guess, "adventureSafeReturnZoneId=%d\n", blk_guess->I_guess(0x101C));
    len_guess += sprintf(out_guess + len_guess, "adventureSafeReturnX=%f\n", blk_guess->F_guess(0x1020));
    len_guess += sprintf(out_guess + len_guess, "adventureSafeReturnY=%f\n", blk_guess->F_guess(0x1024));
    len_guess += sprintf(out_guess + len_guess, "adventureSafeReturnZ=%f\n", blk_guess->F_guess(0x1028));
    len_guess += sprintf(out_guess + len_guess, "adventureStatAccepted=%d\n", blk_guess->I_guess(0x102C));
    len_guess += sprintf(out_guess + len_guess, "adventureStatRejected=%d\n", blk_guess->I_guess(0x1030));
    len_guess += sprintf(out_guess + len_guess, "adventureStatFailedEnter=%d\n", blk_guess->I_guess(0x1038));
    len_guess += sprintf(out_guess + len_guess, "adventureStatEntered=%d\n", blk_guess->I_guess(0x1034));
    len_guess += sprintf(out_guess + len_guess, "adventurePointsAvailable=%d\n", blk_guess->I_guess(0x103C));
    len_guess += sprintf(out_guess + len_guess, "adventurePointsAvailableMax=%d\n", blk_guess->I_guess(0x1040));
    len_guess += sprintf(out_guess + len_guess, "adventureLastSuccessTime=%d\n", blk_guess->I_guess(0x1044));
    len_guess += sprintf(out_guess + len_guess, "m_groupLeadershipExperience=%.3f\n", blk_guess->D_guess(0xE90));
    len_guess += sprintf(out_guess + len_guess, "m_raidLeadershipExperience=%.3f\n", blk_guess->D_guess(0xE98));
    len_guess += sprintf(out_guess + len_guess, "m_groupLeadershipPoints=%d\n", blk_guess->I_guess(0xEA0));
    len_guess += sprintf(out_guess + len_guess, "m_raidLeadershipPoints=%d\n", blk_guess->I_guess(0xEA4));
    len_guess += sprintf(out_guess + len_guess, "do_leadership_exp=%d\n", blk_guess->B_guess(0xEA8) != 0);
    len_guess += sprintf(out_guess + len_guess, "m_hasResetStartingCity=%d\n", blk_guess->B_guess(0xEA9) != 0);
    len_guess += sprintf(out_guess + len_guess, "m_pvpKills=%d\n", blk_guess->I_guess(0xEAC));
    len_guess += sprintf(out_guess + len_guess, "m_pvpDeaths=%d\n", blk_guess->I_guess(0xEB0));
    len_guess += sprintf(out_guess + len_guess, "m_pvpCurrentPoints=%d\n", blk_guess->I_guess(0xEB4));
    len_guess += sprintf(out_guess + len_guess, "m_pvpTotalPointsEarned=%d\n", blk_guess->I_guess(0xEB8));
    len_guess += sprintf(out_guess + len_guess, "pvpKillStreak=%d\n", blk_guess->I_guess(0xEBC));
    len_guess += sprintf(out_guess + len_guess, "pvpDeathStreak=%d\n", blk_guess->I_guess(0xEC0));
    len_guess += sprintf(out_guess + len_guess, "pvpCurrentStreak=%d\n", blk_guess->I_guess(0xEC4));
    len_guess += sprintf(out_guess + len_guess, "lastKilllastkilltime=%d\n", blk_guess->I_guess(0xF18));
    len_guess += sprintf(out_guess + len_guess, "lastKillvictim_class=%d\n", blk_guess->I_guess(0xF10));
    len_guess += sprintf(out_guess + len_guess, "lastKillvictim_level=%d\n", blk_guess->I_guess(0xF08));
    len_guess += sprintf(out_guess + len_guess, "lastKillvictim_race=%d\n", blk_guess->I_guess(0xF0C));
    len_guess += sprintf(out_guess + len_guess, "lastKillzone_id=%d\n", blk_guess->I_guess(0xF14));
    len_guess += sprintf(out_guess + len_guess, "lastKillpointsEarned=%d\n", blk_guess->I_guess(0xF1C));
    len_guess += sprintf(out_guess + len_guess, "lastDeathlastdeathtime=%d\n", blk_guess->I_guess(0xF70));
    len_guess += sprintf(out_guess + len_guess, "lastDeathkiller_class=%d\n", blk_guess->I_guess(0xF68));
    len_guess += sprintf(out_guess + len_guess, "lastDeathkiller_level=%d\n", blk_guess->I_guess(0xF60));
    len_guess += sprintf(out_guess + len_guess, "lastDeathkiller_race=%d\n", blk_guess->I_guess(0xF64));
    len_guess += sprintf(out_guess + len_guess, "lastDeathzone_id=%d\n", blk_guess->I_guess(0xF6C));
    len_guess += sprintf(out_guess + len_guess, "lastDeathpointsLost=%d\n", blk_guess->I_guess(0xF74));
    len_guess += sprintf(out_guess + len_guess, "InfamyLevel=%d\n", blk_guess->I_guess(0xF88));
    len_guess += sprintf(out_guess + len_guess, "PvPVitality=%d\n", blk_guess->I_guess(0xF8C));
    len_guess += sprintf(out_guess + len_guess, "LastInfamyTime=%d\n", blk_guess->I_guess(0xF90));
    len_guess += sprintf(out_guess + len_guess, "m_lastLastNameChange=%d\n", blk_guess->I_guess(0xF94));
    len_guess += sprintf(out_guess + len_guess, "m_lastNameChangePriv=%d\n", blk_guess->I_guess(0xF98));
    len_guess += sprintf(out_guess + len_guess, "m_CanRequestNameChange=%d\n", blk_guess->B_guess(0xFBC) != 0);
    len_guess += sprintf(out_guess + len_guess, "m_charityPointsAvailable=%d\n", blk_guess->I_guess(0xFA4));
    len_guess += sprintf(out_guess + len_guess, "m_charityTotalPointsEarned=%d\n", blk_guess->I_guess(0xFA8));
    len_guess += sprintf(out_guess + len_guess, "m_goodPointsAvailable=%d\n", blk_guess->I_guess(0xFAC));
    len_guess += sprintf(out_guess + len_guess, "m_evilPointsAvailable=%d\n", blk_guess->I_guess(0xFB4));
    len_guess += sprintf(out_guess + len_guess, "m_goodTotalPointsEarned=%d\n", blk_guess->I_guess(0xFB0));
    len_guess += sprintf(out_guess + len_guess, "m_evilTotalPointsEarned=%d\n", blk_guess->I_guess(0xFB8));
    len_guess += sprintf(out_guess + len_guess, "activeSharedTaskId=%d\n", blk_guess->I_guess(0x10C0));
    len_guess += sprintf(out_guess + len_guess, "DynamicZoneSafeReturnX=%f\n", blk_guess->F_guess(0xE5C));
    len_guess += sprintf(out_guess + len_guess, "DynamicZoneSafeReturnY=%f\n", blk_guess->F_guess(0xE60));
    len_guess += sprintf(out_guess + len_guess, "DynamicZoneSafeReturnZ=%f\n", blk_guess->F_guess(0xE64));
    len_guess += sprintf(out_guess + len_guess, "DynamicZoneSafeReturnZoneID=%d\n", blk_guess->I_guess(0xE58));
    len_guess += sprintf(out_guess + len_guess, "BankInstanceData=%s\n", blk_guess->S_guess(0x261C));
    len_guess += sprintf(out_guess + len_guess, "AltStorageInstanceData=%s\n", blk_guess->S_guess(0x743C));
    len_guess += sprintf(out_guess + len_guess, "AltStorageTimestamp=%d\n", blk_guess->I_guess(0xC25C));
    len_guess += sprintf(out_guess + len_guess, "AutoConsentGroup=%d\n", blk_guess->B_guess(0x1A21) != 0);
    len_guess += sprintf(out_guess + len_guess, "AutoConsentRaid=%d\n", blk_guess->B_guess(0x1A22) != 0);
    len_guess += sprintf(out_guess + len_guess, "AutoConsentGuild=%d\n", blk_guess->B_guess(0x1A23) != 0);
    len_guess += sprintf(out_guess + len_guess, "LockoutCharacterReason=%d\n", blk_guess->I_guess(0xC260));
    len_guess += sprintf(out_guess + len_guess, "m_nextItemId=%d\n", blk_guess->I_guess(0x1A60));
    len_guess += sprintf(out_guess + len_guess, "BetaBuffed=%d\n", blk_guess->B_guess(0x1A50) != 0);
    len_guess += sprintf(out_guess + len_guess, "m_StartingCity=%d\n", blk_guess->I_guess(0x1A54));
    len_guess += sprintf(out_guess + len_guess, "IsVeteranRewardEntitled=%d\n", blk_guess->B_guess(0x1A20) != 0);
    len_guess += sprintf(out_guess + len_guess, "ShowHelm=%d\n", blk_guess->B_guess(0x1A5C) != 0);

    len_guess += sprintf(out_guess + len_guess, "RecentQTasks=");
    len_guess = PutList5EEEE0_guess(out_guess, len_guess,
                                    reinterpret_cast<const int*>(&blk_guess->b_guess[0x10]), 10);

    len_guess += sprintf(out_guess + len_guess, "mBitFlags=");
    Emit5EEEE0_guess(out_guess, &len_guess, &blk_guess->b_guess[0x8A8], 800);

    len_guess += sprintf(out_guess + len_guess, "m_leadershipAbilities=");
    len_guess = PutList5EEEE0_guess(out_guess, len_guess,
                                    reinterpret_cast<const int*>(&blk_guess->b_guess[0xBF0]), 64);

    if (blk_guess->I_guess(0x38) != 0) {
        len_guess += sprintf(out_guess + len_guess, "task%d_taskID=%d\n", 0, blk_guess->I_guess(0x38));
        len_guess += sprintf(out_guess + len_guess, "task%d_startTime=%d\n", 0, blk_guess->I_guess(0x3C));
        int e_guess = 0;
        for (unsigned int off_guess = 0x1C; off_guess < 0x6C; off_guess += 4, ++e_guess) {
            len_guess += sprintf(out_guess + len_guess, "task%d_element%d_active=%d\n", 0, e_guess,
                                 blk_guess->B_guess(0x40 + e_guess) != 0);
            if (blk_guess->I_guess(0x38 + off_guess) != 0)
                len_guess += sprintf(out_guess + len_guess, "task%d_element%d_count=%d\n", 0, e_guess,
                                     blk_guess->I_guess(0x38 + off_guess));
        }
    }

    {
        unsigned int base_guess = 0;
        int quest_guess = 0;
        do {
            if (blk_guess->I_guess(0xA4 + base_guess) != 0) {
                len_guess += sprintf(out_guess + len_guess, "quest%d_taskID=%d\n", quest_guess,
                                     blk_guess->I_guess(0xA4 + base_guess));
                len_guess += sprintf(out_guess + len_guess, "quest%d_startTime=%d\n", quest_guess,
                                     blk_guess->I_guess(0xA4 + base_guess + 4));
                int e_guess = 0;
                for (unsigned int off_guess = 0x1C; off_guess < 0x6C; off_guess += 4, ++e_guess) {
                    len_guess += sprintf(out_guess + len_guess, "quest%d_element%d_active=%d\n", quest_guess,
                                         e_guess, blk_guess->B_guess(0xAC + base_guess + e_guess) != 0);
                    if (blk_guess->I_guess(0xA4 + base_guess + off_guess) != 0)
                        len_guess += sprintf(out_guess + len_guess, "quest%d_element%d_count=%d\n", quest_guess,
                                             e_guess, blk_guess->I_guess(0xA4 + base_guess + off_guess));
                }
            }
            quest_guess++;
            base_guess += 0x6C;
        } while (base_guess < 0x804);
    }

    for (int i_guess = 0; i_guess < 5; ++i_guess) {
        len_guess += sprintf(out_guess + len_guess, "adventureLastAdventureDefinition%d=%d\n", i_guess,
                             blk_guess->I_guess(0xFE8 + 4 * i_guess));
        len_guess += sprintf(out_guess + len_guess, "adventureLastAdventureDefinitionTime%d=%d\n", i_guess,
                             blk_guess->I_guess(0xFFC + 4 * i_guess));
    }
    for (int i_guess = 0; i_guess < 6; ++i_guess) {
        if (blk_guess->I_guess(0x1058 + 20 * i_guess) != 0)
            len_guess += sprintf(out_guess + len_guess, "adventureTotalPointsEarned%d=%d\n", i_guess,
                                 blk_guess->I_guess(0x1058 + 20 * i_guess));
    }

    // The 24 stat words in list order (six per list: SucceededNormal, FailedNormal, SucceededHard, FailedHard).
    int stat_guess[24];
    stat_guess[0] = blk_guess->I_guess(0x1048);
    stat_guess[1] = blk_guess->I_guess(0x105C);
    stat_guess[2] = blk_guess->I_guess(0x1070);
    stat_guess[3] = blk_guess->I_guess(0x1084);
    stat_guess[4] = blk_guess->I_guess(0x1098);
    stat_guess[5] = blk_guess->I_guess(0x10AC);
    stat_guess[6] = blk_guess->I_guess(0x104C);
    stat_guess[7] = blk_guess->I_guess(0x1060);
    stat_guess[8] = blk_guess->I_guess(0x1074);
    stat_guess[9] = blk_guess->I_guess(0x1088);
    stat_guess[10] = blk_guess->I_guess(0x109C);
    stat_guess[11] = blk_guess->I_guess(0x10B0);
    stat_guess[12] = blk_guess->I_guess(0x1050);
    stat_guess[13] = blk_guess->I_guess(0x1064);
    stat_guess[14] = blk_guess->I_guess(0x1078);
    stat_guess[15] = blk_guess->I_guess(0x108C);
    stat_guess[16] = blk_guess->I_guess(0x10A0);
    stat_guess[17] = blk_guess->I_guess(0x10B4);
    stat_guess[18] = blk_guess->I_guess(0x1054);
    stat_guess[19] = blk_guess->I_guess(0x1068);
    stat_guess[20] = blk_guess->I_guess(0x107C);
    stat_guess[21] = blk_guess->I_guess(0x1090);
    stat_guess[22] = blk_guess->I_guess(0x10A4);
    stat_guess[23] = blk_guess->I_guess(0x10B8);
    len_guess += sprintf(out_guess + len_guess, "adventureStatSucceededNormal=");
    len_guess = PutList5EEEE0_guess(out_guess, len_guess, &stat_guess[0], 6);
    len_guess += sprintf(out_guess + len_guess, "adventureStatFailedNormal=");
    len_guess = PutList5EEEE0_guess(out_guess, len_guess, &stat_guess[6], 6);
    len_guess += sprintf(out_guess + len_guess, "adventureStatSucceededHard=");
    len_guess = PutList5EEEE0_guess(out_guess, len_guess, &stat_guess[12], 6);
    len_guess += sprintf(out_guess + len_guess, "adventureStatFailedHard=");
    len_guess = PutList5EEEE0_guess(out_guess, len_guess, &stat_guess[18], 6);

    len_guess += sprintf(out_guess + len_guess, "lastKillvictim_name=");
    Emit5EEEE0_guess(out_guess, &len_guess, &blk_guess->b_guess[0xEC8], 0x40);
    len_guess += sprintf(out_guess + len_guess, "lastDeathkiller_name=");
    Emit5EEEE0_guess(out_guess, &len_guess, &blk_guess->b_guess[0xF20], 0x40);
    len_guess += sprintf(out_guess + len_guess, "NumKillsLast24Hours=%d\n", blk_guess->I_guess(0xF80));

    // PvP kill list: heads at 0xF78, bucket count at 0xF7C.
    {
        int pvpCount_guess = blk_guess->I_guess(0xF7C);
        void** pvpHeads_guess = reinterpret_cast<void**>(blk_guess->I_guess(0xF78));
        int pvpIdx_guess = 0;
        PvpNode5EEEE0_guess* pvp_guess =
            (PvpNode5EEEE0_guess*)FirstHead5EEEE0_guess(pvpHeads_guess, pvpCount_guess, 0);
        while (pvp_guess != 0) {
            unsigned int lastHash_guess = 0;
            while (pvp_guess != 0) {
                sprintf(text_guess, "%s,%d,%d,%d,%d,%d,%d", pvp_guess->name_guess, pvp_guess->f40_guess,
                        pvp_guess->f44_guess, pvp_guess->f48_guess, pvp_guess->f4C_guess, pvp_guess->f50_guess,
                        pvp_guess->f54_guess);
                len_guess += sprintf(out_guess + len_guess, "PvPKillLast24Hours%d=%s\n", pvpIdx_guess, text_guess);
                pvpIdx_guess++;
                lastHash_guess = pvp_guess->hash_guess;
                pvp_guess = pvp_guess->next_guess;
            }
            int next_guess = (int)(lastHash_guess % (unsigned int)pvpCount_guess) + 1;
            if (pvpCount_guess <= next_guess)
                break;
            pvp_guess = (PvpNode5EEEE0_guess*)FirstHead5EEEE0_guess(pvpHeads_guess, pvpCount_guess, next_guess);
        }
    }

    // Recipe ids: heads at 0xDD8, bucket count at 0xDDC.
    int learned_guess = 0;
    {
        int recipeCount_guess = blk_guess->I_guess(0xDDC);
        void** recipeHeads_guess = reinterpret_cast<void**>(blk_guess->I_guess(0xDD8));
        IdNode5EEEE0_guess* id_guess =
            (IdNode5EEEE0_guess*)FirstHead5EEEE0_guess(recipeHeads_guess, recipeCount_guess, 0);
        while (id_guess != 0) {
            unsigned int lastHash_guess = 0;
            while (id_guess != 0) {
                ids_guess[learned_guess++] = id_guess->id_guess;
                lastHash_guess = id_guess->hash_guess;
                id_guess = id_guess->next_guess;
            }
            int next_guess = (int)(lastHash_guess % (unsigned int)recipeCount_guess) + 1;
            if (recipeCount_guess <= next_guess)
                break;
            id_guess = (IdNode5EEEE0_guess*)FirstHead5EEEE0_guess(recipeHeads_guess, recipeCount_guess, next_guess);
        }
    }
    len_guess += sprintf(out_guess + len_guess, "RecipeLearnedCount=%d\n", learned_guess);
    len_guess += sprintf(out_guess + len_guess, "RecipeLearnedList=");
    if (learned_guess < 1)
        len_guess += sprintf(out_guess + len_guess, "\n");
    else
        len_guess = PutList5EEEE0_guess(out_guess, len_guess, ids_guess, learned_guess);

    // Non-repeatable quest ids: heads at 0xDE8, bucket count at 0xDEC.
    int nonrep_guess = 0;
    {
        int nonrepCount_guess = blk_guess->I_guess(0xDEC);
        void** nonrepHeads_guess = reinterpret_cast<void**>(blk_guess->I_guess(0xDE8));
        IdNode5EEEE0_guess* id_guess =
            (IdNode5EEEE0_guess*)FirstHead5EEEE0_guess(nonrepHeads_guess, nonrepCount_guess, 0);
        while (id_guess != 0) {
            unsigned int lastHash_guess = 0;
            while (id_guess != 0) {
                ids_guess[nonrep_guess++] = id_guess->id_guess;
                lastHash_guess = id_guess->hash_guess;
                id_guess = id_guess->next_guess;
            }
            int next_guess = (int)(lastHash_guess % (unsigned int)nonrepCount_guess) + 1;
            if (nonrepCount_guess <= next_guess)
                break;
            id_guess = (IdNode5EEEE0_guess*)FirstHead5EEEE0_guess(nonrepHeads_guess, nonrepCount_guess, next_guess);
        }
    }
    len_guess += sprintf(out_guess + len_guess, "NonrepeatableQuestCount=%d\n", nonrep_guess);
    len_guess += sprintf(out_guess + len_guess, "NonrepeatableQuestList=");
    if (nonrep_guess < 1)
        len_guess += sprintf(out_guess + len_guess, "\n");
    else
        len_guess = PutList5EEEE0_guess(out_guess, len_guess, ids_guess, nonrep_guess);

    // Completed tasks, joined with ',' in walk order: heads at 0xDF8, bucket count at 0xDFC.
    TextStr5EEEE0_guess completed_guess("");
    {
        int completedCount_guess = blk_guess->I_guess(0xDFC);
        void** completedHeads_guess = reinterpret_cast<void**>(blk_guess->I_guess(0xDF8));
        bool first_guess = true;
        IdNode5EEEE0_guess* id_guess =
            (IdNode5EEEE0_guess*)FirstHead5EEEE0_guess(completedHeads_guess, completedCount_guess, 0);
        while (id_guess != 0) {
            unsigned int lastHash_guess = 0;
            while (id_guess != 0) {
                if (!first_guess)
                    completed_guess.AppendChar_guess(',');
                first_guess = false;
                _itoa(id_guess->id_guess, num_guess, 10);
                completed_guess += num_guess;
                lastHash_guess = id_guess->hash_guess;
                id_guess = id_guess->next_guess;
            }
            int next_guess = (int)(lastHash_guess % (unsigned int)completedCount_guess) + 1;
            if (completedCount_guess <= next_guess)
                break;
            id_guess = (IdNode5EEEE0_guess*)FirstHead5EEEE0_guess(completedHeads_guess, completedCount_guess, next_guess);
        }
    }
    len_guess += sprintf(out_guess + len_guess, "CompletedTaskList=%s\n", static_cast<char*>(completed_guess));
    len_guess += sprintf(out_guess + len_guess, "DynamicZoneActiveIDCount=%d\n", blk_guess->I_guess(0xDD0));

    // Dynamic-zone active list: heads at 0xDC8, bucket count at 0xDCC.
    {
        int zoneCount_guess = blk_guess->I_guess(0xDCC);
        void** zoneHeads_guess = reinterpret_cast<void**>(blk_guess->I_guess(0xDC8));
        int zoneIdx_guess = 0;
        ZoneNode5EEEE0_guess* z_guess =
            (ZoneNode5EEEE0_guess*)FirstHead5EEEE0_guess(zoneHeads_guess, zoneCount_guess, 0);
        while (z_guess != 0) {
            unsigned int lastHash_guess = 0;
            while (z_guess != 0) {
                len_guess += sprintf(out_guess + len_guess, "DynamicZoneActiveID%d=%d\n", zoneIdx_guess,
                                     z_guess->id_guess);
                len_guess += sprintf(out_guess + len_guess, "DynamicZoneActiveType%d=%d\n", zoneIdx_guess,
                                     z_guess->type_guess);
                zoneIdx_guess++;
                lastHash_guess = z_guess->hash_guess;
                z_guess = z_guess->next_guess;
            }
            int next_guess = (int)(lastHash_guess % (unsigned int)zoneCount_guess) + 1;
            if (zoneCount_guess <= next_guess)
                break;
            z_guess = (ZoneNode5EEEE0_guess*)FirstHead5EEEE0_guess(zoneHeads_guess, zoneCount_guess, next_guess);
        }
    }

    // Event timers: head at 0xE6C (a list), live entries only.
    int now_guess = CurrentTime_guess();
    int evIdx_guess = 0;
    for (EventNode5EEEE0_guess* ev_guess = (EventNode5EEEE0_guess*)blk_guess->I_guess(0xE6C); ev_guess != 0;
         ev_guess = ev_guess->next_guess) {
        if (now_guess < ev_guess->expiration_guess) {
            len_guess += sprintf(out_guess + len_guess, "DynamicZoneEventTimerDatasetID%d=%d\n", evIdx_guess,
                                 ev_guess->dataset_guess);
            len_guess += sprintf(out_guess + len_guess, "DynamicZoneEventTimerEventID%d=%d\n", evIdx_guess,
                                 ev_guess->event_guess);
            len_guess += sprintf(out_guess + len_guess, "DynamicZoneEventTimerExpiration%d=%d\n", evIdx_guess,
                                 ev_guess->expiration_guess);
            len_guess += sprintf(out_guess + len_guess, "DynamicZoneEventTimerDZID%d=%d\n", evIdx_guess,
                                 ev_guess->dz_guess);
            evIdx_guess++;
        }
    }
    len_guess += sprintf(out_guess + len_guess, "DynamicZoneNumEventTimers=%d\n", evIdx_guess);

    // Shared-task replay timers: head at 0x1144.
    evIdx_guess = 0;
    for (ReplayNode5EEEE0_guess* rp_guess = (ReplayNode5EEEE0_guess*)blk_guess->I_guess(0x1144); rp_guess != 0;
         rp_guess = rp_guess->next_guess) {
        if (now_guess < rp_guess->expiration_guess) {
            len_guess += sprintf(out_guess + len_guess, "SharedTaskReplayTimerGroupID%d=%d\n", evIdx_guess,
                                 rp_guess->group_guess);
            len_guess += sprintf(out_guess + len_guess, "SharedTaskReplayTimerExpiration%d=%d\n", evIdx_guess,
                                 rp_guess->expiration_guess);
            evIdx_guess++;
        }
    }
    len_guess += sprintf(out_guess + len_guess, "SharedTaskReplayTimerCount=%d\n", evIdx_guess);
    len_guess += sprintf(out_guess + len_guess, "QuestHistoryVersion=1\n");
    len_guess += sprintf(out_guess + len_guess, "QuestHistory=");
    for (int n_guess = 0; n_guess < 0x32; ++n_guess) {
        unsigned int at_guess = 0x1148 + 12 * n_guess;
        len_guess += sprintf(out_guess + len_guess, "%d,%d,%d,", blk_guess->I_guess(at_guess),
                             blk_guess->I_guess(at_guess + 4), blk_guess->I_guess(at_guess + 8));
    }
    len_guess += sprintf(out_guess + len_guess, "\n");

    len_guess += sprintf(out_guess + len_guess, "ProgressionExperience=");
    {
        int progCount_guess = blk_guess->I_guess(0xC268);
        void** progHeads_guess = reinterpret_cast<void**>(blk_guess->I_guess(0xC264));
        ProgNode5EEEE0_guess* p_guess =
            (ProgNode5EEEE0_guess*)FirstHead5EEEE0_guess(progHeads_guess, progCount_guess, 0);
        while (p_guess != 0) {
            unsigned int lastHash_guess = 0;
            while (p_guess != 0) {
                if (0.0 < p_guess->exp_guess)
                    len_guess += sprintf(out_guess + len_guess, "%d %.3f ", p_guess->id_guess, p_guess->exp_guess);
                lastHash_guess = p_guess->hash_guess;
                p_guess = p_guess->next_guess;
            }
            int next_guess = (int)(lastHash_guess % (unsigned int)progCount_guess) + 1;
            if (progCount_guess <= next_guess)
                break;
            p_guess = (ProgNode5EEEE0_guess*)FirstHead5EEEE0_guess(progHeads_guess, progCount_guess, next_guess);
        }
    }
    len_guess += sprintf(out_guess + len_guess, "\n");
    len_guess += sprintf(out_guess + len_guess, "IsCorrupted=%d\n", blk_guess->B_guess(0xC274) != 0);
    len_guess += sprintf(out_guess + len_guess, "CorruptionReport=%s\n",
                         blk_guess->P_guess(0xC278) != 0 ? blk_guess->P_guess(0xC278) : "No Report");
    return len_guess;
}
