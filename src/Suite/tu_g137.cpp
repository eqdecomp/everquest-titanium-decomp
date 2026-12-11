// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 137 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
#include <windows.h>

// Bounds-checked array: `if (i < N) return data[i]; __debugbreak();` (the original's operator[] int3).
template <class T, unsigned int N>
struct BoundedArray_guess {
    T data[N];

    T& operator[](int index) {
        if ((unsigned int)index < N) {
            return data[index];
        }
        __debugbreak();
        return data[index];
    }
};

struct SuiteTextStore_guess {
    // EXTERNAL: TITANIUM 0x00609630 SuiteTextStore_guess::LookupValue_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1002E640 SuiteTextStore_guess::LookupValue_guess
    char* LookupValue_guess(const char* key);
};

// EXTERNAL: TITANIUM 0x005769A0 NextField_guess
int NextField_guess(const char* src, char* dst, int sep);

// FUNCTION: TITANIUM 0x00604D10
// Writes a list of float settings to saved text as a comma-separated line.
void FormatFloats_guess(char* buf, int* offset, const float* vals, int count) {
    for (int i = 0; i < count; i++) {
        if (i == count - 1)
            *offset += sprintf(buf + *offset, "%f\n", vals[i]);
        else
            *offset += sprintf(buf + *offset, "%f,", vals[i]);
    }
}

// FUNCTION: TITANIUM 0x00604D70
// Reads a list of float settings from saved text, using defaults for missing entries.
void ParseFloats_guess(SuiteTextStore_guess* store, const char* key, float* out, int count, float dflt) {
    int pos = 0;
    char* s = store->LookupValue_guess(key);
    if (s != 0) {
        char field[128];
        int len = strlen(s);
        for (int i = 0; i < count; i++) {
            if (pos < len) {
                pos += NextField_guess(s + pos, field, ',');
                out[i] = (float)atof(field);
            } else
                out[i] = dflt;
        }
    } else {
        for (int i = 0; i < count; i++) out[i] = dflt;
    }
}

/* Byte reader: data, size, cursor (unsigned compares). */
struct StrReader_guess {
    char* data_guess;           // 0x00
    unsigned int size_guess;    // 0x04
    unsigned int pos_guess;     // 0x08
    // EXTERNAL: TITANIUM 0x00454F79 StrReader_guess::ReadString_guess
    bool ReadString_guess(char* dest_guess, unsigned int count_guess);
    void Read_guess(void* dst_guess, unsigned int n_guess)
    {
        if (pos_guess + n_guess <= size_guess) {
            memcpy(dst_guess, data_guess + pos_guess, n_guess);
            pos_guess += n_guess;
        }
    }
    void ReadText_guess(char* dst_guess, unsigned int n_guess)
    {
        unsigned int len_guess = strlen(data_guess + pos_guess) + 1;
        if (pos_guess + len_guess <= size_guess) {
            strncpy(dst_guess, data_guess + pos_guess, n_guess);
            dst_guess[n_guess - 1] = 0;
            pos_guess += len_guess;
        } else {
            dst_guess[0] = 0;
        }
    }
};

/* One item: two ints, then a 0x40-byte text (0x48 bytes). */
struct RecItem_guess {
    int a_guess;                // 0x00
    int b_guess;                // 0x04
    char text_guess[0x40];      // 0x08
};

/* A record: a 0x20-byte header string, then four items. */
struct Rec_guess {
    char header_guess[0x20];        // 0x00
    RecItem_guess items_guess[4];   // 0x20
    void Read_guess(StrReader_guess* reader_guess);
};

// FUNCTION: TITANIUM 0x00604E50
// Reads one saved bandolier set, its name and four item entries, from the character data stream.
void Rec_guess::Read_guess(StrReader_guess* reader_guess)
{
    reader_guess->ReadString_guess(header_guess, 0x20);
    for (int i_guess = 0; i_guess < 4; i_guess++) {
        reader_guess->ReadText_guess(items_guess[i_guess].text_guess, 0x40);
        reader_guess->Read_guess(&items_guess[i_guess].a_guess, 4);
        reader_guess->Read_guess(&items_guess[i_guess].b_guess, 4);
    }
}

// Polymorphic base at +0; its ctor (0x005FE720) is in another object. The vptr is shared with the base.
struct Base132_guess {
    // EXTERNAL: TITANIUM 0x005FE720 Base132_guess::Base132_guess
    Base132_guess();
    virtual ~Base132_guess();
};

// Five dwords, read by 0x00454FCD.
struct Words5_137_guess {
    // EXTERNAL: TITANIUM 0x00454FCD Words5_137_guess::Read_guess
    void Read_guess(StrReader_guess* reader_guess);
    int w_guess[5];
};

struct Pair137_guess {
    int a_guess;
    int b_guess;
};

// Object of 0xB65C bytes (tu_g132 declares the same ctor as EXTERNAL). Vftable word at +0.
struct Big132_guess : Base132_guess {
    // EXTERNAL: TITANIUM 0x00604F00 Big132_guess::Init_guess
    void Init_guess();
    // EXTERNAL: TITANIUM 0x0066C46C ??_7Big132_guess@@6B@
    // EXTERNAL: TITANIUM_EQMAIN 0x100BDFD8 ??_7Big132_guess@@6B@
    virtual ~Big132_guess();
    Big132_guess();
    // EXTERNAL: TITANIUM 0x005FDC50 Big132_guess::Probe_guess
    char Probe_guess(StrReader_guess* reader_guess);
    char Load_guess(StrReader_guess* reader_guess);
    void LoadAbilities_guess(SuiteTextStore_guess* store, const char* section);
    void LoadBandoliers_guess(SuiteTextStore_guess* store, const char* section);

    char pad4_guess[0x128c - 4];                                // 0x0004
    BoundedArray_guess<Words5_137_guess, 5> things_guess;       // 0x128c
    BoundedArray_guess<int, 22> w12f0_guess;                    // 0x12f0
    BoundedArray_guess<Pair137_guess, 240> p1348_guess;         // 0x1348
    BoundedArray_guess<int, 9> w1ac8_guess;                     // 0x1ac8
    BoundedArray_guess<int, 2048> w1aec_guess;                  // 0x1aec
    BoundedArray_guess<int, 100> w3aec_guess;                   // 0x3aec
    BoundedArray_guess<int, 10> sum3c7c_guess;                  // 0x3c7c
    BoundedArray_guess<int, 20> w3ca4_guess;                    // 0x3ca4
    BoundedArray_guess<int, 20> w3cf4_guess;                    // 0x3cf4
    BoundedArray_guess<int, 20> w3d44_guess;                    // 0x3d44
    BoundedArray_guess<int, 30> w3d94_guess;                    // 0x3d94
    BoundedArray_guess<Rec_guess, 20> recs_guess;               // 0x3e0c
    BoundedArray_guess<RecItem_guess, 4> items_guess;           // 0x570c
    BoundedArray_guess<Pair137_guess, 5> p582c_guess;           // 0x582c
    char pad5854_guess[8];                                      // 0x5854
    int w585c_guess;                                            // 0x585c
    unsigned char b5860_guess;                                  // 0x5860
    unsigned char b5861_guess;                                  // 0x5861
    char pad5862_guess[2];                                      // 0x5862
    int w5864_guess;                                            // 0x5864
    unsigned char b5868_guess[7];                               // 0x5868
    char pad586f_guess;                                         // 0x586f
    int w5870_guess;                                            // 0x5870
    char text5874_guess[2000];                                  // 0x5874
    char text6044_guess[2000];                                  // 0x6044
    char text6814_guess[20000];                                 // 0x6814
    int wb634_guess;                                            // 0xb634
    unsigned char bb638_guess;                                  // 0xb638
    unsigned char bb639_guess;                                  // 0xb639
    char padb63a_guess[2];                                      // 0xb63a
    int wb63c_guess;                                            // 0xb63c
    char padb640_guess[4];                                      // 0xb640
    int wb644_guess;                                            // 0xb644
    int wb648_guess;                                            // 0xb648
    char padb64c_guess[4];                                      // 0xb64c
    int wb650_guess;                                            // 0xb650
    int wb654_guess;                                            // 0xb654
    char tailb658_guess[4];                                     // 0xb658
};

// Table with a checked index: an index past N traps (int3), then the access still happens.
#define Bounded137_guess BoundedArray_guess

// 0x14-byte record at +0x128C (5 of them).
struct Rec14_137_guess {
    int a_guess;        // +0x00
    int b_guess;        // +0x04
    int c_guess;        // +0x08
    float d_guess;      // +0x0C (9.0f)
    int e_guess;        // +0x10
};

// 0x140-byte record at +0x3E0C (20 of them).
struct Block137_guess {
    unsigned char b00_guess;                    // +0x00
    unsigned char pad01_guess[0x20 - 0x01];
    int i20_guess;                              // +0x20
    int i24_guess;                              // +0x24
    unsigned char b28_guess;                    // +0x28
    unsigned char pad29_guess[0x68 - 0x29];
    int i68_guess;                              // +0x68
    int i6C_guess;                              // +0x6C
    unsigned char b70_guess;                    // +0x70
    unsigned char pad71_guess[0xB0 - 0x71];
    int iB0_guess;                              // +0xB0
    int iB4_guess;                              // +0xB4
    unsigned char bB8_guess;                    // +0xB8
    unsigned char padB9_guess[0xF8 - 0xB9];
    int iF8_guess;                              // +0xF8
    int iFC_guess;                              // +0xFC
    unsigned char b100_guess;                   // +0x100
    unsigned char pad101_guess[0x140 - 0x101];
};

// 0x48-byte record at +0x570C (4 of them).
struct Rec48_137_guess {
    int i00_guess;                              // +0x00
    int i04_guess;                              // +0x04
    unsigned char b08_guess;                    // +0x08
    unsigned char pad09_guess[0x48 - 0x09];
};

struct Obj137_guess {
    // EXTERNAL: TITANIUM 0x005FBBE0 Obj137_guess::Prep_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10003D40 Obj137_guess::Prep_guess
    void Prep_guess();

    unsigned char pad000_guess[0x128C];                 // 0x0000
    Bounded137_guess<Rec14_137_guess, 5> recs_guess;    // 0x128C
    Bounded137_guess<int, 22> cache_guess;              // 0x12F0
    Bounded137_guess<Pair137_guess, 240> pairs_guess;   // 0x1348
    Bounded137_guess<int, 9> slots_guess;               // 0x1AC8
    Bounded137_guess<int, 2048> big_guess;              // 0x1AEC
    Bounded137_guess<int, 100> arr100_guess;            // 0x3AEC
    Bounded137_guess<int, 10> arr10_guess;              // 0x3C7C
    Bounded137_guess<int, 20> arr20a_guess;             // 0x3CA4
    Bounded137_guess<int, 20> arr20b_guess;             // 0x3CF4
    Bounded137_guess<int, 20> arr20c_guess;             // 0x3D44
    Bounded137_guess<int, 30> arr30_guess;              // 0x3D94
    Bounded137_guess<Block137_guess, 20> blocks_guess;  // 0x3E0C
    Bounded137_guess<Rec48_137_guess, 4> recs48_guess;  // 0x570C
    Bounded137_guess<Pair137_guess, 5> pairs2_guess;    // 0x582C
    Bounded137_guess<int, 2> ints_guess;                // 0x5854
    int int585C_guess;                                  // 0x585C
    unsigned char b5860_guess;                          // 0x5860
    unsigned char b5861_guess;                          // 0x5861
    unsigned char pad5862_guess[2];
    int int5864_guess;                                  // 0x5864
    unsigned char b5868_guess;                          // 0x5868
    unsigned char b5869_guess;                          // 0x5869
    unsigned char b586A_guess;                          // 0x586A
    unsigned char b586B_guess;                          // 0x586B
    unsigned char b586C_guess;                          // 0x586C
    unsigned char b586D_guess;                          // 0x586D
    unsigned char pad586E_guess[2];
    int int5870_guess;                                  // 0x5870
    int raw5874_guess[500];                             // 0x5874
    int raw6044_guess[500];                             // 0x6044
    int raw6814_guess[5000];                            // 0x6814
    int intB634_guess;                                  // 0xB634
    unsigned char bB638_guess;                          // 0xB638
    unsigned char bB639_guess;                          // 0xB639
    unsigned char padB63A_guess[2];
    int intB63C_guess;                                  // 0xB63C
    int intB640_guess;                                  // 0xB640
    int intB644_guess;                                  // 0xB644
    int intB648_guess;                                  // 0xB648
    unsigned char padB64C_guess[4];
    int intB650_guess;                                  // 0xB650
    int intB654_guess;                                  // 0xB654
    unsigned char bB658_guess;                          // 0xB658

    void Reset_guess();
};

// FUNCTION: TITANIUM 0x00604F00
// Resets the character profile to a clean default state, clearing stored arrays and records.
// @early-stop: tiebreak, structural ndiff=134, first-diff shape
void Obj137_guess::Reset_guess()
{
    Prep_guess();
    unsigned i;
    i = 0;
    do {
        Rec14_137_guess& r_guess = recs_guess[i];
        r_guess.c_guess = 0;
        r_guess.b_guess = 0;
        r_guess.e_guess = 0;
        r_guess.d_guess = 9.0f;
        r_guess.a_guess = 0;
    } while (++i < 5);
    i = 0;
    do { cache_guess[i] = 0; } while (++i < 22);
    i = 0;
    do {
        Pair137_guess& p_guess = pairs_guess[i];
        p_guess.a_guess = 0;
        p_guess.b_guess = 0;
    } while (++i < 240);
    i = 0;
    do { slots_guess[i] = 0; } while (++i < 9);
    i = 0;
    do { big_guess[i] = 0; } while (++i < 2048);
    i = 0;
    do { arr100_guess[i] = 0; } while (++i < 100);
    i = 0;
    do { arr10_guess[i] = 0; } while (++i < 10);
    i = 0;
    do { arr20a_guess[i] = 0; } while (++i < 20);
    i = 0;
    do { arr20b_guess[i] = 0; } while (++i < 20);
    i = 0;
    do { arr20c_guess[i] = 0; } while (++i < 20);
    i = 0;
    do { arr30_guess[i] = 0; } while (++i < 30);
    for (i = 0; i < 20; ++i) {
        Block137_guess& k_guess = blocks_guess[i];
        k_guess.b00_guess = 0;
        k_guess.i20_guess = 0;
        k_guess.i24_guess = 0;
        k_guess.b28_guess = 0;
        k_guess.i68_guess = 0;
        k_guess.i6C_guess = 0;
        k_guess.b70_guess = 0;
        k_guess.iB0_guess = 0;
        k_guess.iB4_guess = 0;
        k_guess.bB8_guess = 0;
        k_guess.iF8_guess = 0;
        k_guess.iFC_guess = 0;
        k_guess.b100_guess = 0;
    }
    for (i = 0; i < 4; ++i) {
        Rec48_137_guess& s_guess = recs48_guess[i];
        s_guess.i00_guess = 0;
        s_guess.i04_guess = 0;
        s_guess.b08_guess = 0;
    }
    for (i = 0; i < 5; ++i) {
        Pair137_guess& q_guess = pairs2_guess[i];
        q_guess.b_guess = 0;
        q_guess.a_guess = -1;
    }
    for (i = 0; i < 2; ++i)
        ints_guess[i] = 0;
    b5868_guess = 0xff;
    b5869_guess = 0xff;
    b586A_guess = 0xff;
    b586B_guess = 0xff;
    b586C_guess = 0xff;
    b586D_guess = 0xff;
    b5860_guess = 0;
    int5864_guess = 0;
    int5870_guess = 0;
    intB634_guess = 0;
    intB63C_guess = 0;
    bB638_guess = 0;
    bB639_guess = 0;
    intB640_guess = 0;
    intB644_guess = 0;
    intB648_guess = 0;
    intB650_guess = 0;
    intB654_guess = 0;
    bB658_guess = 0;
    int585C_guess = 0x18C;
    b5861_guess = 1;
    for (i = 0; i < 500; ++i)
        raw5874_guess[i] = 0;
    for (i = 0; i < 500; ++i)
        raw6044_guess[i] = 0;
    for (i = 0; i < 5000; ++i)
        raw6814_guess[i] = 0;
}

// FUNCTION: TITANIUM 0x006051D0
// Loads the saved alternate-ability list, up to 240 pairs, from the character profile text.
void Big132_guess::LoadAbilities_guess(SuiteTextStore_guess* store, const char* section)
{
    int pos = 0;
    CXStr key(section);
    key += "AlternateAbilities";
    const char* text = store->LookupValue_guess(key);
    if (text != 0) {
        char buf2[128];
        char buf1[128];
        int len = strlen(text);
        for (int i = 0; i < 240; ++i) {
            int first = 0;
            int second = 0;
            if (pos < len) {
                pos += NextField_guess(text + pos, buf1, ',');
                int split = NextField_guess(buf1, buf2, '^');
                first = atoi(buf2);
                NextField_guess(buf1 + split, buf2, '^');
                second = atoi(buf2);
            }
            p1348_guess[i].b_guess = second;
            p1348_guess[i].a_guess = first;
        }
    }
}

// EXTERNAL: TITANIUM 0x005769E0 CopyArg_guess
int __cdecl CopyArg_guess(const char* src_guess, char* dst_guess, int max_guess, char sep_guess,
    char trim_guess);
// EXTERNAL: TITANIUM 0x00577000 FormatTerm_guess
int __cdecl FormatTerm_guess(char* buffer_guess, unsigned int count_guess, const char* format_guess,
    ...);

// The 0x1900 bytes at +0x3E0C (20 sets of 0x140), indexed by byte offset with a checked operator[].
struct BandolierBytes605340_guess {
    char data_guess[0x1900];

    char& operator[](unsigned int offset_guess)
    {
        if (offset_guess >= 0x1900)
            __debugbreak();
        return data_guess[offset_guess];
    }
};

// The bandolier table of this object at +0x3E0C.
struct BandolierTable605340_guess {
    unsigned char pad00_guess[0x3E0C];          // 0x0000
    BandolierBytes605340_guess bytes_guess;     // 0x3E0C

    void FormatSets_guess(char* buffer_guess, int size_guess, int* offset_guess, const char* prefix_guess);
};

// Writes every non-empty bandolier set at buffer + *offset, advancing *offset.
// FUNCTION: TITANIUM 0x00605340
// Saves every populated bandolier set to profile text as a named four-item list.
// @early-stop: budget, structural ndiff=26, first-diff shape
void BandolierTable605340_guess::FormatSets_guess(char* buffer_guess, int size_guess, int* offset_guess, const char* prefix_guess)
{
    BandolierBytes605340_guess& bytes_ref_guess = bytes_guess;
    int index_guess = 0;
    for (int off_guess = 0; off_guess < 0x1900; off_guess += 0x140) {
        if (bytes_ref_guess[off_guess] != 0) {
            *offset_guess += FormatTerm_guess(buffer_guess + *offset_guess, size_guess - *offset_guess, "%sBandolier%d=", prefix_guess, index_guess);
            *offset_guess += FormatTerm_guess(buffer_guess + *offset_guess, size_guess - *offset_guess, "\"%s\"", &bytes_guess[off_guess]);
            for (int j_guess = 0; j_guess < 4; ++j_guess) {
                *offset_guess += FormatTerm_guess(buffer_guess + *offset_guess, size_guess - *offset_guess, "^%d", ((Rec_guess*)&bytes_guess[off_guess])->items_guess[j_guess].a_guess);
            }
            *offset_guess += FormatTerm_guess(buffer_guess + *offset_guess, size_guess - *offset_guess, "\n");
        }
        ++index_guess;
    }
}

// FUNCTION: TITANIUM 0x00605470
// Loads up to 20 saved bandolier sets, each a name and four item values, from the profile text store.
// @early-stop: budget, structural ndiff=13, first-diff shape
void Big132_guess::LoadBandoliers_guess(SuiteTextStore_guess* store, const char* section)
{
    int i;
    CXStr key;
    char name[0x10] = {0};
    Rec_guess set;
    char token[0x80] = {0};
    for (i = 0; i < 20; ++i) {
        set.header_guess[0] = 0;
        set.items_guess[0].a_guess = 0;
        set.items_guess[0].b_guess = 0;
        set.items_guess[0].text_guess[0] = 0;
        set.items_guess[1].a_guess = 0;
        set.items_guess[1].b_guess = 0;
        set.items_guess[1].text_guess[0] = 0;
        set.items_guess[2].a_guess = 0;
        set.items_guess[2].b_guess = 0;
        set.items_guess[2].text_guess[0] = 0;
        set.items_guess[3].a_guess = 0;
        set.items_guess[3].b_guess = 0;
        set.items_guess[3].text_guess[0] = 0;
        key = section;
        key += "Bandolier%d";
        FormatTerm_guess(name, 0x10, key, i);
        char* text = store->LookupValue_guess(name);
        if (text != 0) {
            int pos = CopyArg_guess(text, set.header_guess, 0x20, '^', 1);
            for (int j = 0; j < 4; ++j) {
                pos += NextField_guess(text + pos, token, '^');
                set.items_guess[j].a_guess = atoi(token);
            }
        }
        recs_guess[i] = set;
    }
}

// FUNCTION: TITANIUM 0x00605680
// Loads a character profile data block from a stream, restoring its arrays, records and stored text.
// @early-stop: budget, structural ndiff=617, first-diff shape
char Big132_guess::Load_guess(StrReader_guess* reader_guess) {
    DWORD tick_guess = GetTickCount();
    if (Probe_guess(reader_guess)) {
        {
            unsigned i = 0;
            do {
                things_guess[i].Read_guess(reader_guess);
            } while (++i < 5);
        }
        {
            unsigned i = 0;
            do {
                reader_guess->Read_guess(&w12f0_guess[i], 4);
            } while (++i < 22);
        }
        {
            unsigned i = 0;
            do {
                reader_guess->Read_guess(&p1348_guess[i].a_guess, 4);
                reader_guess->Read_guess(&p1348_guess[i].b_guess, 4);
            } while (++i < 240);
        }
        {
            unsigned i = 0;
            do {
                reader_guess->Read_guess(&w1ac8_guess[i], 4);
            } while (++i < 9);
        }
        {
            unsigned i = 0;
            do {
                reader_guess->Read_guess(&w1aec_guess[i], 4);
            } while (++i < 2048);
        }
        {
            unsigned i = 0;
            do {
                reader_guess->Read_guess(&w3aec_guess[i], 4);
            } while (++i < 100);
        }
        int ptr_guess = (int)reader_guess;
        {
            unsigned i = 0;
            do {
                if (reader_guess->pos_guess + 4 <= reader_guess->size_guess) {
                    ptr_guess = *(int*)(reader_guess->data_guess + reader_guess->pos_guess);
                    reader_guess->pos_guess += 4;
                }
                sum3c7c_guess[i] = ptr_guess + tick_guess;
            } while (++i < 10);
        }
        {
            unsigned i = 0;
            do {
                reader_guess->Read_guess(&w3ca4_guess[i], 4);
            } while (++i < 20);
        }
        {
            unsigned i = 0;
            do {
                reader_guess->Read_guess(&w3cf4_guess[i], 4);
            } while (++i < 20);
        }
        {
            unsigned i = 0;
            do {
                reader_guess->Read_guess(&w3d44_guess[i], 4);
            } while (++i < 20);
        }
        {
            unsigned i = 0;
            do {
                reader_guess->Read_guess(&w3d94_guess[i], 4);
            } while (++i < 30);
        }
        {
            unsigned i = 0;
            do {
                recs_guess[i].Read_guess(reader_guess);
            } while (++i < 20);
        }
        {
            unsigned i = 0;
            do {
                reader_guess->ReadText_guess(items_guess[i].text_guess, 0x40);
                reader_guess->Read_guess(&items_guess[i].a_guess, 4);
                reader_guess->Read_guess(&items_guess[i].b_guess, 4);
            } while (++i < 4);
        }
        {
            unsigned i = 0;
            do {
                reader_guess->Read_guess(&p582c_guess[i].a_guess, 4);
                reader_guess->Read_guess(&p582c_guess[i].b_guess, 4);
            } while (++i < 5);
        }
        reader_guess->Read_guess(&w585c_guess, 4);
        reader_guess->Read_guess(&b5860_guess, 1);
        reader_guess->Read_guess(&b5861_guess, 1);
        reader_guess->Read_guess(&w5864_guess, 4);
        reader_guess->Read_guess(&b5868_guess[0], 1);
        reader_guess->Read_guess(&b5868_guess[1], 1);
        reader_guess->Read_guess(&b5868_guess[2], 1);
        reader_guess->Read_guess(&b5868_guess[3], 1);
        reader_guess->Read_guess(&b5868_guess[4], 1);
        reader_guess->Read_guess(&b5868_guess[5], 1);
        reader_guess->Read_guess(&b5868_guess[6], 1);
        reader_guess->Read_guess(&w5870_guess, 4);
        reader_guess->ReadText_guess(text5874_guess, 2000);
        reader_guess->ReadText_guess(text6044_guess, 2000);
        reader_guess->ReadText_guess(text6814_guess, 20000);
        reader_guess->Read_guess(&wb634_guess, 4);
        reader_guess->Read_guess(&wb63c_guess, 4);
        reader_guess->Read_guess(&bb638_guess, 1);
        reader_guess->Read_guess(&bb639_guess, 1);
        reader_guess->Read_guess(&wb644_guess, 4);
        reader_guess->Read_guess(&wb648_guess, 4);
        reader_guess->Read_guess(&wb650_guess, 4);
        reader_guess->Read_guess(&wb654_guess, 4);
        return 1;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x00605D20
// Constructs a new character-profile object and initializes its default contents.
Big132_guess::Big132_guess() {
    Init_guess();
}

// Base class: its destructor (0x005FE790) is a vptr store and a tail jump to its own base.
struct Derived134_guess {
    // EXTERNAL: TITANIUM 0x005FE790 ??1Derived134_guess@@UAE@XZ
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DE20 ??1Derived134_guess@@UAE@XZ
    virtual ~Derived134_guess();
};

// Owner of the 0x00605D70 destructor (the scalar deleting form is 0x00608050 in tu_g138).
struct Owner608050_guess : Derived134_guess {
    // EXTERNAL: TITANIUM 0x0066C46C ??_7Owner608050_guess@@6B@
    // EXTERNAL: TITANIUM_EQMAIN 0x100BDFD8 ??_7Owner608050_guess@@6B@
    // EXTERNAL: TITANIUM 0x00604F00 Owner608050_guess::Body_guess
    void Body_guess();
    virtual ~Owner608050_guess();
};



// FUNCTION: TITANIUM 0x00605D70
// Destructor of an unidentified owner object; its game role is unclear from this unit.
Owner608050_guess::~Owner608050_guess()
{
    Body_guess();
}
