// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 138 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
#include <windows.h>

// Owner of the 0x00605D70 destructor (EH frame, body in another object). Only the scalar deleting form here.
struct Owner608050_guess {
    // EXTERNAL: TITANIUM 0x00605D70 Owner608050_guess::~Owner608050_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 Owner608050_guess::~Owner608050_guess
    ~Owner608050_guess();
    void* ScalarDelete608050_guess(unsigned char flags_guess);
};

// Global operator delete (0x0060D0D5), declared without <new>.
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* p_guess);

// Stream written by 0x00608DE0 and 0x00607F80: length at +0, buffer at +4, a position counter at +0x10.
struct Stream608DE0_guess {
    int len_guess;                              // +0x00
    char* buf_guess;                            // +0x04
    int pad08_guess[2];                         // +0x08
    int pos_guess;                              // +0x10

    // EXTERNAL: TITANIUM 0x005EC030 Stream608DE0_guess::Reserve_guess
    void Reserve_guess(int size_guess);
    // EXTERNAL: TITANIUM 0x005EC4D0 Stream608DE0_guess::Write_guess
    void Write_guess(const void* src_guess, int size_guess);
    // EXTERNAL: TITANIUM 0x005F2DC0 Stream608DE0_guess::WriteByte_guess
    void WriteByte_guess(const void* src_guess);

    void PutByte_guess(unsigned char value_guess) {
        Write_guess(&value_guess, 1);
    }
    void PutWord_guess(int value_guess) {
        Write_guess(&value_guess, 4);
    }

    void Put_guess(unsigned char c) {
        int n = len_guess;
        if (n >= 0) {
            Reserve_guess(n + 1);
            if (buf_guess) {
                len_guess = n + 1;
                buf_guess[n] = c;
            }
        }
    }
};

// Entry of the four-slot table at +0x20: stride 0x48, two dwords, then the name block.
struct Entry607F80_guess {
    int a_guess;                                // +0x00
    int b_guess;                                // +0x04
    char name_guess[0x40];                      // +0x08..+0x47
};

// Object of 0x00607F80: a flag byte at +0, the table at +0x20.
struct Save607F80_guess {
    unsigned char flag_guess;                   // +0x00
    unsigned char pad01_guess[0x1F];            // +0x01..+0x1F
    Entry607F80_guess table_guess[4];           // +0x20..+0x13F

    void Save_guess(Stream608DE0_guess* s_guess);
};

// Dword as four bytes through Put, then the position advances by 4.
static void PutDword607F80_guess(Stream608DE0_guess* s_guess, int w) {
    for (unsigned int k = 0; k < 4; ++k) {
        s_guess->Put_guess(((unsigned char*)&w)[k]);
    }
    s_guess->pos_guess += 4;
}

// FUNCTION: TITANIUM 0x00607F80
// Writes one record's flag and its four named two-value entries to the save stream.
// @early-stop: budget, diff ndiff=12, first-diff shape
void Save607F80_guess::Save_guess(Stream608DE0_guess* s_guess) {
    s_guess->WriteByte_guess(&flag_guess);
    Entry607F80_guess* e = table_guess;
    int count = 4;
    do {
        s_guess->WriteByte_guess(e->name_guess);
        PutDword607F80_guess(s_guess, e->a_guess);
        PutDword607F80_guess(s_guess, e->b_guess);
        ++e;
        --count;
    } while (count != 0);
}

// FUNCTION: TITANIUM 0x00608050
// Deleting destructor: runs the class destructor and frees the object when flag bit 0 is set.
void* Owner608050_guess::ScalarDelete608050_guess(unsigned char flags_guess) {
    this->Owner608050_guess::~Owner608050_guess();
    if (flags_guess & 1) operator delete(this);
    return this;
}

// Fixed-size array whose operator[] checks the index and traps, then still returns the element
// (include/titanium/bounded_array.h shape, local copy: tree files do not include titanium/*.h).
template <class T, unsigned int N>
struct ZeroBounded_guess {
    T data[N];

    T& operator[](int index) {
        if ((unsigned int)index < N) {
            return data[index];
        }
        __debugbreak();
        return data[index];
    }
};

// Five-slot array at +0x128C: 0x14-byte element; its Save is FUN_005F32D0 (one pointer argument, RET 4).
struct Elem608070_guess {
    unsigned char raw_guess[0x14];
    // EXTERNAL: TITANIUM 0x005F32D0 Elem608070_guess::Save_guess
    void Save_guess(Stream608DE0_guess* s_guess);
};

// Two dwords read as one 8-byte element (the 0x1348 and 0x582C tables).
struct Pair608070_guess {
    int a_guess;
    int b_guess;
};

// Object of 0x00608070: the tables from +0x128C to +0xB658, the strings at +0x5874, +0x6044, +0x6814.
struct Obj608070_guess {
    unsigned char pad0000_guess[0x128c];                        // +0x0000..+0x128B
    ZeroBounded_guess<Elem608070_guess, 5> elems_guess;         // +0x128C
    ZeroBounded_guess<int, 22> words12f0_guess;                 // +0x12F0
    ZeroBounded_guess<Pair608070_guess, 240> pairs1348_guess;   // +0x1348
    ZeroBounded_guess<int, 9> words1ac8_guess;                  // +0x1AC8
    ZeroBounded_guess<int, 2048> words1aec_guess;               // +0x1AEC
    ZeroBounded_guess<int, 100> words3aec_guess;                // +0x3AEC
    ZeroBounded_guess<unsigned int, 10> times3c7c_guess;        // +0x3C7C
    ZeroBounded_guess<int, 20> words3ca4_guess;                 // +0x3CA4
    ZeroBounded_guess<int, 20> words3cf4_guess;                 // +0x3CF4
    ZeroBounded_guess<int, 20> words3d44_guess;                 // +0x3D44
    ZeroBounded_guess<int, 30> words3d94_guess;                 // +0x3D94
    ZeroBounded_guess<Save607F80_guess, 20> objs3e0c_guess;     // +0x3E0C
    ZeroBounded_guess<Entry607F80_guess, 4> entries570c_guess;  // +0x570C
    ZeroBounded_guess<Pair608070_guess, 5> pairs582c_guess;     // +0x582C
    unsigned char pad5854_guess[8];                             // +0x5854
    int dw585c_guess;                                           // +0x585C
    unsigned char b5860_guess;                                  // +0x5860
    unsigned char b5861_guess;                                  // +0x5861
    unsigned char pad5862_guess[2];                             // +0x5862
    int dw5864_guess;                                           // +0x5864
    unsigned char b5868_guess;                                  // +0x5868
    unsigned char b5869_guess;                                  // +0x5869
    unsigned char b586a_guess;                                  // +0x586A
    unsigned char b586b_guess;                                  // +0x586B
    unsigned char b586c_guess;                                  // +0x586C
    unsigned char b586d_guess;                                  // +0x586D
    unsigned char b586e_guess;                                  // +0x586E
    unsigned char pad586f_guess;                                // +0x586F
    int dw5870_guess;                                           // +0x5870
    char str5874_guess[0x7d0];                                  // +0x5874
    char str6044_guess[0x7d0];                                  // +0x6044
    char str6814_guess[0x7d0];                                  // +0x6814
    unsigned char pad6fe4_guess[0x4650];                        // +0x6FE4..+0xB633
    int dwb634_guess;                                           // +0xB634
    unsigned char bb638_guess;                                  // +0xB638
    unsigned char bb639_guess;                                  // +0xB639
    unsigned char padb63a_guess[2];                             // +0xB63A
    int dwb63c_guess;                                           // +0xB63C
    unsigned char padb640_guess[4];                             // +0xB640
    int dwb644_guess;                                           // +0xB644
    int dwb648_guess;                                           // +0xB648
    unsigned char padb64c_guess[4];                             // +0xB64C
    int dwb650_guess;                                           // +0xB650
    int dwb654_guess;                                           // +0xB654

    void Save_guess(Stream608DE0_guess* s_guess);
    // EXTERNAL: TITANIUM 0x005FE7D0 Obj608070_guess::BaseSave_guess
    void BaseSave_guess(Stream608DE0_guess* s_guess);
};

// FUNCTION: TITANIUM 0x00608070
// Serializes a character's full save record: appearance, armor, faction, abilities, timers and homes.
void Obj608070_guess::Save_guess(Stream608DE0_guess* s_guess) {
    DWORD now_guess = GetTickCount();
    int w_guess;
    BaseSave_guess(s_guess);
    for (int i = 0; i < 5; ++i) {
        elems_guess[i].Save_guess(s_guess);
    }
    for (int i = 0; i < 22; ++i) {
        w_guess = words12f0_guess[i];
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
    }
    for (int i = 0; i < 240; ++i) {
        w_guess = pairs1348_guess[i].a_guess;
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
        w_guess = pairs1348_guess[i].b_guess;
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
    }
    for (int i = 0; i < 9; ++i) {
        w_guess = words1ac8_guess[i];
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
    }
    for (int i = 0; i < 2048; ++i) {
        w_guess = words1aec_guess[i];
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
    }
    for (int i = 0; i < 100; ++i) {
        w_guess = words3aec_guess[i];
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
    }
    for (int i = 0; i < 10; ++i) {
        DWORD t_guess = times3c7c_guess[i];
        int r_guess;
        if (t_guess < now_guess) {
            r_guess = 0;
        } else {
            r_guess = (int)(t_guess - now_guess);
        }
        w_guess = r_guess;
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
    }
    for (int i = 0; i < 20; ++i) {
        w_guess = words3ca4_guess[i];
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
    }
    for (int i = 0; i < 20; ++i) {
        w_guess = words3cf4_guess[i];
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
    }
    for (int i = 0; i < 20; ++i) {
        w_guess = words3d44_guess[i];
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
    }
    for (int i = 0; i < 30; ++i) {
        w_guess = words3d94_guess[i];
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
    }
    for (int i = 0; i < 20; ++i) {
        objs3e0c_guess[i].Save_guess(s_guess);
    }
    for (int i = 0; i < 4; ++i) {
        s_guess->WriteByte_guess(entries570c_guess[i].name_guess);
        w_guess = entries570c_guess[i].a_guess;
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
        w_guess = entries570c_guess[i].b_guess;
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
    }
    for (int i = 0; i < 5; ++i) {
        w_guess = pairs582c_guess[i].a_guess;
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
        w_guess = pairs582c_guess[i].b_guess;
        for (unsigned int k = 0; k < 4; ++k) {
            s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
        }
        s_guess->pos_guess += 4;
    }
    w_guess = dw585c_guess;
    for (unsigned int k = 0; k < 4; ++k) {
        s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
    }
    s_guess->pos_guess += 4;
    s_guess->Put_guess(b5860_guess);
    s_guess->pos_guess += 1;
    s_guess->Put_guess(b5861_guess);
    s_guess->pos_guess += 1;
    w_guess = dw5864_guess;
    for (unsigned int k = 0; k < 4; ++k) {
        s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
    }
    s_guess->pos_guess += 4;
    s_guess->Put_guess(b5868_guess);
    s_guess->pos_guess += 1;
    s_guess->Put_guess(b5869_guess);
    s_guess->pos_guess += 1;
    s_guess->Put_guess(b586a_guess);
    s_guess->pos_guess += 1;
    s_guess->Put_guess(b586b_guess);
    s_guess->pos_guess += 1;
    s_guess->Put_guess(b586c_guess);
    s_guess->pos_guess += 1;
    s_guess->Put_guess(b586d_guess);
    s_guess->pos_guess += 1;
    s_guess->Put_guess(b586e_guess);
    s_guess->pos_guess += 1;
    w_guess = dw5870_guess;
    for (unsigned int k = 0; k < 4; ++k) {
        s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
    }
    s_guess->pos_guess += 4;
    s_guess->WriteByte_guess(str5874_guess);
    s_guess->WriteByte_guess(str6044_guess);
    s_guess->WriteByte_guess(str6814_guess);
    w_guess = dwb634_guess;
    for (unsigned int k = 0; k < 4; ++k) {
        s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
    }
    s_guess->pos_guess += 4;
    w_guess = dwb63c_guess;
    for (unsigned int k = 0; k < 4; ++k) {
        s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
    }
    s_guess->pos_guess += 4;
    s_guess->Put_guess(bb638_guess);
    s_guess->pos_guess += 1;
    s_guess->Put_guess(bb639_guess);
    s_guess->pos_guess += 1;
    w_guess = dwb644_guess;
    for (unsigned int k = 0; k < 4; ++k) {
        s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
    }
    s_guess->pos_guess += 4;
    w_guess = dwb648_guess;
    for (unsigned int k = 0; k < 4; ++k) {
        s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
    }
    s_guess->pos_guess += 4;
    w_guess = dwb650_guess;
    for (unsigned int k = 0; k < 4; ++k) {
        s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
    }
    s_guess->pos_guess += 4;
    w_guess = dwb654_guess;
    for (unsigned int k = 0; k < 4; ++k) {
        s_guess->Put_guess(((unsigned char*)&w_guess)[k]);
    }
    s_guess->pos_guess += 4;
}

// 4-byte element of the 19-slot array at +0xB8: constructor 0x00608B80, destructor 0x005D7230.
struct Slot608D80_guess {
    int field00_guess;                          // +0x00
    // EXTERNAL: TITANIUM 0x00608B80 Slot608D80_guess::Slot608D80_guess
    Slot608D80_guess();
    // EXTERNAL: TITANIUM 0x005D7230 Slot608D80_guess::~Slot608D80_guess
    ~Slot608D80_guess();
    Slot608D80_guess& operator=(int value_guess) {
        field00_guess = value_guess;
        return *this;
    }
};

// Object of 0x00608C20: 18 Slot608D80_guess elements at +0x48, then Init_guess on the object.
// 12-byte slot of 0x00608B90: two ints, then a flag at +8.
struct Stamp608B90_guess {
    int a_guess;                                // +0
    int b_guess;                                // +4
    bool flag_guess;                            // +8
    void Clear_guess() {
        flag_guess = false;
        a_guess = 0;
        b_guess = 0;
    }
};

struct Obj608C20_guess {
    Stamp608B90_guess slots_guess[6];           // +0x00..+0x47
    Slot608D80_guess words48_guess[18];         // +0x48..+0x8F
    time_t stamp_guess;                         // +0x90
    void Init_guess();
    Obj608C20_guess();
};

// FUNCTION: TITANIUM 0x00608B90
// Resets a timed record: clears its six slots and eighteen words and stamps the current time.
void Obj608C20_guess::Init_guess() {
    for (int i = 0; i < 6; ++i) {
        slots_guess[i].Clear_guess();
    }
    for (int j = 0; j < 18; ++j) {
        words48_guess[j] = 0;
    }
    stamp_guess = time(0);
}

// FUNCTION: TITANIUM 0x00608C20
// Default constructor: creates an empty six-slot timed record stamped with the current time.
Obj608C20_guess::Obj608C20_guess() {
    Init_guess();
}

struct Stream608DE0_guess;

// Reader the 0x00608C50 loader pulls from: buffer at +0, size at +4, read position at +8.
struct Reader608C50_guess {
    char* data_guess;                           // +0x00
    unsigned int capacity_guess;                // +0x04
    unsigned int position_guess;                // +0x08

    void Read_guess(void* destination_guess, unsigned int size_guess) {
        if (position_guess + size_guess <= capacity_guess) {
            memcpy(destination_guess, data_guess + position_guess, size_guess);
            position_guess += size_guess;
        }
    }

    // EXTERNAL: TITANIUM 0x00454F79 Reader608C50_guess::ReadString_guess
    bool ReadString_guess(char* destination_guess, unsigned int size_guess);
};

// Object of 0x00608DE0: 18 words at +0x48, an int at +0x90, strings at +0x94 and +0xD4, four values at +0xF4..+0x100.
struct Save608DE0_guess {
    unsigned char pad00_guess[0x48];            // +0x00
    int words48_guess[18];                      // +0x48..+0x8F
    int field90_guess;                          // +0x90
    char name94_guess[0x40];                    // +0x94..+0xD3
    char nameD4_guess[0x20];                    // +0xD4..+0xF3
    int fieldF4_guess;                          // +0xF4
    int fieldF8_guess;                          // +0xF8
    int fieldFC_guess;                          // +0xFC
    int field100_guess;                         // +0x100

    void Load_guess(Reader608C50_guess* s_guess);
    void Save_guess(Stream608DE0_guess* s_guess);
};

// FUNCTION: TITANIUM 0x00608C50
// Loads one record's five integers, two fixed name strings and eighteen words; game meaning unclear.
void Save608DE0_guess::Load_guess(Reader608C50_guess* s_guess) {
    s_guess->Read_guess(&field90_guess, 4);
    s_guess->Read_guess(&fieldF4_guess, 4);
    s_guess->Read_guess(&fieldF8_guess, 4);
    s_guess->Read_guess(&fieldFC_guess, 4);
    s_guess->Read_guess(&field100_guess, 4);
    s_guess->ReadString_guess(name94_guess, 0x40);
    s_guess->ReadString_guess(nameD4_guess, 0x20);
    int* pw = words48_guess;
    int count = 18;
    do {
        s_guess->Read_guess(pw, 4);
        ++pw;
        --count;
    } while (count != 0);
}

// Block: flag byte at +0, words at +0x40..+0x4C, 25 words at +0x54, 19 slots at +0xB8.
struct ZeroedBlock_guess {
    bool flag_guess;                            // +0x00
    char pad01_guess[0x3F];                     // +0x01..+0x3F, not touched here
    int f40_guess;                              // +0x40
    int f44_guess;                              // +0x44
    int f48_guess;                              // +0x48
    int f4c_guess;                              // +0x4C
    int pad50_guess;                            // +0x50, not touched here
    int words54_guess[25];                      // +0x54..+0xB7
    ZeroBounded_guess<Slot608D80_guess, 19> words_b8_guess;  // +0xB8..+0x103
    ZeroedBlock_guess();
    void ClearBlock_guess();
};

// FUNCTION: TITANIUM 0x00608D40
// Returns the block to its empty state: clears the flag, four header ints, nineteen slots and words.
void ZeroedBlock_guess::ClearBlock_guess() {
    flag_guess = false;
    f40_guess = 0;
    f44_guess = 0;
    f48_guess = 0;
    f4c_guess = 0;
    for (int i = 0; i < 19; ++i) {
        words_b8_guess[i] = 0;
    }
    memset(words54_guess, 0, sizeof(words54_guess));
}

// FUNCTION: TITANIUM 0x00608D80
// Constructs the block empty: flag, four header ints, nineteen slots and twenty-five words all zero.
ZeroedBlock_guess::ZeroedBlock_guess() {
    flag_guess = false;
    f40_guess = 0;
    f44_guess = 0;
    f48_guess = 0;
    f4c_guess = 0;
    for (int i = 0; i < 19; ++i) {
        words_b8_guess[i] = 0;
    }
    memset(words54_guess, 0, sizeof(words54_guess));
}

// FUNCTION: TITANIUM 0x00608DE0
// Writes one record's five integers, two name strings and eighteen words to the stream; meaning unclear.
// @early-stop: budget, diff ndiff=6, first-diff shape
void Save608DE0_guess::Save_guess(Stream608DE0_guess* s_guess) {
    Stream608DE0_guess* s = s_guess;
    {
        int tmp = field90_guess;
        s->Write_guess(&tmp, 4);
    }
    {
        int tmp = fieldF4_guess;
        s->Write_guess(&tmp, 4);
    }
    {
        int tmp = fieldF8_guess;
        s->Write_guess(&tmp, 4);
    }
    {
        int tmp = fieldFC_guess;
        s->Write_guess(&tmp, 4);
    }
    {
        int tmp = field100_guess;
        s->Write_guess(&tmp, 4);
    }
    s->WriteByte_guess(name94_guess);
    s->WriteByte_guess(nameD4_guess);
    int count = 18;
    int* pw = words48_guess;
    do {
        int w = *pw;
        const char* src = (const char*)&w;
        for (unsigned int k = 0; k < 4; ++k) {
            int n = s->len_guess;
            if (n >= 0) {
                s->Reserve_guess(n + 1);
                if (s->buf_guess != 0) {
                    s->len_guess = n + 1;
                    s->buf_guess[n] = src[k];
                }
            }
        }
        s->pos_guess += 4;
        ++pw;
        --count;
    } while (count != 0);
}

// Header written by 0x00608FD0: four flag bytes, then four words.
struct Save608FD0_guess {
    unsigned char b0_guess;                     // +0x00
    unsigned char b1_guess;                     // +0x01
    unsigned char b2_guess;                     // +0x02
    unsigned char b3_guess;                     // +0x03
    int f04_guess;                              // +0x04
    int f08_guess;                              // +0x08
    int f0c_guess;                              // +0x0C
    int f10_guess;                              // +0x10

    void Load_guess(Reader608C50_guess* r_guess);
    void Save_guess(Stream608DE0_guess* s_guess);
};

// FUNCTION: TITANIUM 0x00608EF0
// Loads a packed record of four flags and four integers; what the record represents is unclear.
void Save608FD0_guess::Load_guess(Reader608C50_guess* r_guess) {
    r_guess->Read_guess(&b3_guess, 1);
    r_guess->Read_guess(&f10_guess, 4);
    r_guess->Read_guess(&b2_guess, 1);
    r_guess->Read_guess(&f0c_guess, 4);
    r_guess->Read_guess(&f08_guess, 4);
    r_guess->Read_guess(&b1_guess, 1);
    r_guess->Read_guess(&f04_guess, 4);
    r_guess->Read_guess(&b0_guess, 1);
}

// FUNCTION: TITANIUM 0x00608FD0
// Writes the packed four-flag, four-integer record expected by the matching loader; game meaning unclear.
void Save608FD0_guess::Save_guess(Stream608DE0_guess* s_guess) {
    s_guess->PutByte_guess(b3_guess);
    s_guess->PutWord_guess(f10_guess);
    s_guess->PutByte_guess(b2_guess);
    s_guess->PutWord_guess(f0c_guess);
    s_guess->PutWord_guess(f08_guess);
    s_guess->PutByte_guess(b1_guess);
    s_guess->PutWord_guess(f04_guess);
    s_guess->PutByte_guess(b0_guess);
}

// 0x38-byte block the 0x0057xxxx loader helpers fill; the asm stores name the fields.
struct LoadBlock_guess {
    int f00_guess;                  // +0x00 (param_3)
    int f04_guess;                  // +0x04 (param_4)
    int f08_guess;                  // +0x08, not set here
    int f0c_guess;                  // +0x0C (param_1)
    int f10_guess;                  // +0x10 (*param_2 on entry)
    int f14_guess;                  // +0x14 (result, read after the close)
    int pad18_guess[2];             // +0x18..+0x1F, not set here
    void (*f20_guess)();            // +0x20 (0x00609090)
    void (*f24_guess)();            // +0x24 (0x00609140)
    int f28_guess;                  // +0x28 (0 on entry)
    int pad2c_guess[3];             // +0x2C..+0x37, not set here
};

// EXTERNAL: TITANIUM 0x00609090 Proc609090_guess
void Proc609090_guess();
// EXTERNAL: TITANIUM 0x00609140 Proc609140_guess
void Proc609140_guess();
// EXTERNAL: TITANIUM 0x0057B460 HdrOpenA_guess
int HdrOpenA_guess(LoadBlock_guess* b, int arg_guess, const char* version, int size);
// EXTERNAL: TITANIUM 0x0057B630 HdrOpenB_guess
int HdrOpenB_guess(LoadBlock_guess* b, const char* version, int size);
// EXTERNAL: TITANIUM 0x0057A1A0 HdrReadA_guess
int HdrReadA_guess(LoadBlock_guess* b, int n);
// EXTERNAL: TITANIUM 0x0057B650 HdrReadB_guess
int HdrReadB_guess(LoadBlock_guess* b, int n);
// EXTERNAL: TITANIUM 0x0057A430 HdrCloseA_guess
int HdrCloseA_guess(LoadBlock_guess* b);
// EXTERNAL: TITANIUM 0x0057B4E0 HdrCloseB_guess
int HdrCloseB_guess(LoadBlock_guess* b);

// FUNCTION: TITANIUM 0x006091E0
// Opens a 1.1.2-format file using the caller argument and passes back a header-derived value; purpose unclear.
int LoadVersioned_guess(int a1_guess, int* p2_guess, int a3_guess, int a4_guess, int a5_guess) {
    LoadBlock_guess h;
    h.f00_guess = a3_guess;
    h.f04_guess = a4_guess;
    h.f0c_guess = a1_guess;
    h.f10_guess = *p2_guess;
    h.f20_guess = Proc609090_guess;
    h.f24_guess = Proc609140_guess;
    h.f28_guess = 0;
    int r = HdrOpenA_guess(&h, a5_guess, "1.1.2", 0x38);
    if (r != 0) return r;
    int st = HdrReadA_guess(&h, 4);
    if (st != 1) {
        HdrCloseA_guess(&h);
        r = -5;
        if (st != 0) return st;
    } else {
        r = HdrCloseA_guess(&h);
        *p2_guess = h.f14_guess;
    }
    return r;
}

// FUNCTION: TITANIUM 0x00609290
// Opens the same 1.1.2-format file without that argument and returns the header-derived value; purpose unclear.
int LoadVersioned4_guess(int a1_guess, int* p2_guess, int a3_guess, int a4_guess) {
    LoadBlock_guess h;
    h.f00_guess = a3_guess;
    h.f04_guess = a4_guess;
    h.f0c_guess = a1_guess;
    h.f10_guess = *p2_guess;
    h.f20_guess = Proc609090_guess;
    h.f24_guess = Proc609140_guess;
    int r = HdrOpenB_guess(&h, "1.1.2", 0x38);
    if (r != 0) return r;
    int st = HdrReadB_guess(&h, 4);
    if (st != 1) {
        HdrCloseB_guess(&h);
        r = -5;
        if (st != 0) return st;
    } else {
        r = HdrCloseB_guess(&h);
        *p2_guess = h.f14_guess;
    }
    return r;
}

// FUNCTION: TITANIUM 0x00609330
// Returns the header's size value on a successful 1.1.2 load of at least four bytes, else zero.
// @early-stop: budget, structural ndiff=12, first-diff shape
int LoadSized_guess(int a1_guess, int a2_guess, int a3_guess, int size_guess, int a5_guess) {
    if (size_guess < 4) return 0;
    int r = LoadVersioned_guess(a3_guess, &size_guess, a1_guess, a2_guess, a5_guess);
    return r != 0 ? 0 : size_guess;
}

// FUNCTION: TITANIUM 0x00609370
// Returns the header's length value when the record count is at least one, else zero.
unsigned int LoadSized4_guess(int a1_guess, int count_guess, int a3_guess, unsigned int value_guess) {
    if (count_guess < 1) return 0;
    unsigned int len_guess = value_guess;
    if (LoadVersioned4_guess(a3_guess, (int*)&len_guess, a1_guess, count_guess) != 0) return 0;
    return len_guess;
}

// EXTERNAL: TITANIUM 0x00574860 SkipWhitespace_guess
int __cdecl SkipWhitespace_guess(const char* text, int* length);

// FUNCTION: TITANIUM 0x006093B0
// Totals the whitespace characters in the run starting at the given text position.
int __stdcall SumWhitespace_guess(int length_guess) {
    const char* cursor = (const char*)length_guess;
    int total = 0;
    while (SkipWhitespace_guess(cursor, &length_guess) != 0) {
        cursor += length_guess;
        total += length_guess;
    }
    return total;
}

// List entry as the walk reads it: key at +4, next at +8.
struct Entry_guess {
    int text_guess;         // +0, name offset (read by 0x00609490)
    int key;                // +4
    Entry_guess* next;      // +8
};

struct Finder_guess {
    // EXTERNAL: TITANIUM 0x004FF9C9 Finder_guess::Bucket_guess
    Entry_guess* Bucket_guess(unsigned int hash_guess);
    Entry_guess* Find_guess(Entry_guess* p);
    // Same VA as Find_guess above; the original calls it, not inlined.
    // EXTERNAL: TITANIUM 0x00609460 Finder_guess::NextSameKey_guess
    Entry_guess* NextSameKey_guess(Entry_guess* p);
};

// FUNCTION: TITANIUM 0x00609460
// Finds the next entry in the collision chain that shares the given entry's key.
Entry_guess* Finder_guess::Find_guess(Entry_guess* p) {
    int key = p->key;
    Entry_guess* e = p->next;
    while (e) {
        if (e->key == key) return e;
        e = e->next;
    }
    return 0;
}

// Object of 0x00609490: the hash index pointer at +0x04.
struct NameTable609490_guess {
    int f00_guess;                              // +0x00, not read here
    Finder_guess* index_guess;                  // +0x04
    int ReadName_guess(char* out_guess, int key_guess);
    // Same VA as SumWhitespace_guess above; a member call, so ECX = this.
    // EXTERNAL: TITANIUM 0x006093B0 NameTable609490_guess::Sum_guess
    int Sum_guess(int length_guess);
    int Lookup_guess(char* name_guess);
    int GetInt_guess(char* name_guess, int default_guess);
    __int64 GetInt64_guess(char* name_guess, __int64 default_guess);
    long GetLong_guess(char* name_guess, long default_guess);
    int CopyLookup_guess(char* name_guess, int dst_guess, int count_guess, char* src_guess);
    float LookupF_guess(char* name_guess, float def_guess);
    double LookupD_guess(char* name_guess, double def_guess);
    int LookupAlias_guess(char* name_guess);
};

// EXTERNAL: TITANIUM 0x004B1357 ??H@YA?AUCXStr@@ABU0@PBD@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100246A0 ??H@YA?AUCXStr@@ABU0@PBD@Z
CXStr operator+(const CXStr& left_guess, const char* right_guess);

// The 0x00609490 table as the loader sees it: same VAs as the members below, the original calls them, not inlined.
struct IniTable138_guess {
    // EXTERNAL: TITANIUM 0x00609540 IniTable138_guess::GetInt_guess
    int GetInt_guess(char* name_guess, int default_guess);
    // EXTERNAL: TITANIUM 0x00609630 IniTable138_guess::Find_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1002E640 IniTable138_guess::Find_guess
    char* Find_guess(char* name_guess);
    // EXTERNAL: TITANIUM 0x00609640 IniTable138_guess::CopyText_guess
    char* CopyText_guess(char* name_guess, char* dst_guess, int count_guess, const char* default_guess);
};

// Copies one comma-separated field into dst, returns the characters consumed.
// EXTERNAL: TITANIUM 0x005769A0 NextField138_guess
int NextField138_guess(const char* src_guess, char* dst_guess, int sep_guess);

// Reads a string setting into buf, or clears buf.
// EXTERNAL: TITANIUM 0x005ED0F0 ReadString138_guess
void ReadString138_guess(IniTable138_guess* table_guess, const char* key_guess, char* buf_guess, int count_guess);

// Reads count comma-separated floats, dflt for the missing ones.
// EXTERNAL: TITANIUM 0x00604D70 ReadFloats138_guess
void ReadFloats138_guess(IniTable138_guess* table_guess, const char* key_guess, float* out_guess, int count_guess,
                         float dflt_guess);

// Comma-separated ints, FILL for the missing ones (the int form of 0x005ED170, written out at each use).
#define READ_INTS138_GUESS(KEY, OUT, COUNT, FILL)                                                \
    {                                                                                          \
        int pos_guess = 0;                                                                     \
        char* text_guess = table_guess->Find_guess(KEY);                                       \
        if (text_guess != 0) {                                                                 \
            int len_guess = strlen(text_guess);                                                \
            for (int i = 0; i < (COUNT); ++i) {                                                \
                if (pos_guess < len_guess) {                                                   \
                    pos_guess += NextField138_guess(text_guess + pos_guess, field_guess, ','); \
                    (OUT)[i] = atoi(field_guess);                                              \
                } else {                                                                       \
                    (OUT)[i] = (FILL);                                                         \
                }                                                                              \
            }                                                                                  \
        } else {                                                                               \
            for (int i = 0; i < (COUNT); ++i)                                                  \
                (OUT)[i] = (FILL);                                                             \
        }                                                                                      \
    }

// Bind point: zone, then x, y, z, heading (0x14 bytes).
struct Home138_guess {
    int zone_guess;                             // +0x00
    float x_guess;                              // +0x04
    float y_guess;                              // +0x08
    float z_guess;                              // +0x0C
    float heading_guess;                        // +0x10
    void Reset_guess() {
        zone_guess = 0;
        x_guess = 0.0f;
        y_guess = 0.0f;
        z_guess = 9.0f;
        heading_guess = 0.0f;
    }
};

// Potion belt slot: two ints, then the name (0x48 bytes).
struct BeltSlot138_guess {
    int id_guess;                               // +0x00
    int icon_guess;                             // +0x04
    char name_guess[0x40];                      // +0x08
    void Clear_guess() {
        id_guess = 0;
        icon_guess = 0;
        name_guess[0] = 0;
    }
};

// Tribute benefit: id and tier.
struct Tribute138_guess {
    int id_guess;                               // +0x00
    int tier_guess;                             // +0x04
};

// The 0xB65C-byte character record (vftable 0x0066C46C); the loader is slot 3.
struct CharRecord138_guess {
    unsigned char pad0000_guess[0x128C];                    // +0x0000
    ZeroBounded_guess<Home138_guess, 5> homes_guess;        // +0x128C
    int armorType_guess[22];                                // +0x12F0
    unsigned char pad1348_guess[0x780];                     // +0x1348
    int bodyTint_guess[9];                                  // +0x1AC8
    int faction_guess[0x800];                               // +0x1AEC
    int combatAbilities_guess[100];                         // +0x3AEC
    ZeroBounded_guess<int, 10> spellUsed_guess;             // +0x3C7C
    int combatTimers_guess[20];                             // +0x3CA4
    int linkedTimers_guess[20];                             // +0x3CF4
    int recastTimers_guess[20];                             // +0x3D44
    int aaTimers_guess[30];                                 // +0x3D94
    unsigned char pad3e0c_guess[0x1900];                    // +0x3E0C
    ZeroBounded_guess<BeltSlot138_guess, 4> belt_guess;     // +0x570C
    ZeroBounded_guess<Tribute138_guess, 5> tribute_guess;   // +0x582C
    int pad5854_guess[2];                                   // +0x5854
    int deity_guess;                                        // +0x585C
    bool pkill_guess;                                       // +0x5860
    char highestLevel_guess;                                // +0x5861
    char pad5862_guess[2];                                  // +0x5862
    int sobriety_guess;                                     // +0x5864
    char hairColor_guess;                                   // +0x5868
    char beardColor_guess;                                  // +0x5869
    char leftEye_guess;                                     // +0x586A
    char rightEye_guess;                                    // +0x586B
    char hair_guess;                                        // +0x586C
    char beard_guess;                                       // +0x586D
    char oldFace_guess;                                     // +0x586E
    char pad586f_guess;                                     // +0x586F
    int abilityPts_guess;                                   // +0x5870
    char petSave_guess[2000];                               // +0x5874
    char pocketPetSave_guess[2000];                         // +0x6044
    char inventory_guess[20000];                            // +0x6814
    int lastShield_guess;                                   // +0xB634
    bool sneak_guess;                                       // +0xB638
    bool hide_guess;                                        // +0xB639
    char padb63a_guess[2];                                  // +0xB63A
    int totalAAs_guess;                                     // +0xB63C
    int padb640_guess;                                      // +0xB640
    int primActor_guess;                                    // +0xB644
    int secdActor_guess;                                    // +0xB648
    int padb64c_guess;                                      // +0xB64C
    int titlePrefix_guess;                                  // +0xB650
    int titleSuffix_guess;                                  // +0xB654
    int padb658_guess;                                      // +0xB658

    // EXTERNAL: TITANIUM 0x005FC6E0 CharRecord138_guess::LoadBase_guess
    bool LoadBase_guess(IniTable138_guess* table_guess, char* section_guess);
    // EXTERNAL: TITANIUM 0x006051D0 CharRecord138_guess::LoadMore_guess
    void LoadMore_guess(IniTable138_guess* table_guess, char* key_guess);
    // EXTERNAL: TITANIUM 0x00605470 CharRecord138_guess::LoadExtra_guess
    void LoadExtra_guess(IniTable138_guess* table_guess, char* key_guess);
    bool Load_guess(IniTable138_guess* table_guess, char* section_guess);
};

// FUNCTION: TITANIUM 0x00606800
// Loads a character profile from an INI section: looks, inventory, pets, faction, abilities, timers and homes.
// @early-stop: tiebreak, structural ndiff=677, first-diff eh_state
bool CharRecord138_guess::Load_guess(IniTable138_guess* table_guess, char* section_guess)
{
    char field_guess[128];
    DWORD now_guess = GetTickCount();
    CXStr key_guess(section_guess);
    CXStr name_guess;
    if (key_guess.Ptr != 0 && key_guess.Ptr->length != 0)
        key_guess += ".";
    if (LoadBase_guess(table_guess, section_guess)) {
    name_guess = key_guess + "deity";
    deity_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "highest_level";
    highestLevel_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "sobriety";
    sobriety_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "HairColor";
    hairColor_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "BeardColor";
    beardColor_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "LeftEye";
    leftEye_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "RightEye";
    rightEye_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "Hair";
    hair_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "Beard";
    beard_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "OldFace";
    oldFace_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "AbilityPts";
    abilityPts_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "pkill";
    pkill_guess = (char)table_guess->GetInt_guess(name_guess, 0) != 0;
    name_guess = key_guess + "InventoryInstanceData";
    ReadString138_guess(table_guess, name_guess, inventory_guess, 20000);
    name_guess = key_guess + "PetSaveString";
    table_guess->CopyText_guess(name_guess, petSave_guess, 2000, "");
    name_guess = key_guess + "PocketPetSaveString";
    table_guess->CopyText_guess(name_guess, pocketPetSave_guess, 2000, "");
    name_guess = key_guess + "primActor";
    primActor_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "secdActor";
    secdActor_guess = table_guess->GetInt_guess(name_guess, 0);

    name_guess = key_guess + "NewArmorType";
    READ_INTS138_GUESS(name_guess,armorType_guess, 22, 0);

    name_guess = key_guess + "m_newBodyTint";
    {
        int pos_guess = 0;
        char* text_guess = table_guess->Find_guess(name_guess);
        if (text_guess != 0) {
            int len_guess = strlen(text_guess);
            for (int i = 0; i < 9; ++i) {
                if (pos_guess < len_guess) {
                    pos_guess += NextField138_guess(text_guess + pos_guess, field_guess, ',');
                    bodyTint_guess[i] = atol(field_guess);
                } else {
                    bodyTint_guess[i] = 0;
                }
            }
        } else {
            for (int i = 0; i < 9; ++i)
                bodyTint_guess[i] = 0;
        }
    }

    name_guess = key_guess + "factiontable";
    READ_INTS138_GUESS(name_guess,faction_guess, 0x800, 0);
    name_guess = key_guess + "KnownCombatAbilities";
    READ_INTS138_GUESS(name_guess,combatAbilities_guess, 100, 0);
    name_guess = key_guess + "spell_used";
    READ_INTS138_GUESS(name_guess,spellUsed_guess.data, 10, 0);
    for (int i = 0; i < 10; ++i)
        spellUsed_guess[i] += now_guess;
    name_guess = key_guess + "AATimers";
    READ_INTS138_GUESS(name_guess,aaTimers_guess, 30, 0);
    name_guess = key_guess + "m_tmLastShield";
    lastShield_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "CombatAbilityTimers";
    READ_INTS138_GUESS(name_guess,combatTimers_guess, 20, 0);
    name_guess = key_guess + "LinkedSpellTimers";
    READ_INTS138_GUESS(name_guess,linkedTimers_guess, 20, 0);
    name_guess = key_guess + "ItemRecastTimers";
    READ_INTS138_GUESS(name_guess,recastTimers_guess, 20, 0);
    name_guess = key_guess + "TotalAAsSpent";
    totalAAs_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "m_bSneak";
    sneak_guess = table_guess->GetInt_guess(name_guess, 0) != 0;
    name_guess = key_guess + "m_bHide";
    hide_guess = table_guess->GetInt_guess(name_guess, 0) != 0;
    name_guess = key_guess + "titlePrefixID";
    titlePrefix_guess = table_guess->GetInt_guess(name_guess, 0);
    name_guess = key_guess + "titleSuffixID";
    titleSuffix_guess = table_guess->GetInt_guess(name_guess, 0);

    char benefit_guess[256];
    for (int t = 0; t < 5; ++t) {
        sprintf(benefit_guess, "TributeBenefit%d", t);
        name_guess = key_guess + benefit_guess;
        int pair_guess[2];
        READ_INTS138_GUESS(name_guess,pair_guess, 2, -1);
        tribute_guess[t].id_guess = pair_guess[0];
        tribute_guess[t].tier_guess = pair_guess[1];
    }

    name_guess = key_guess + "PotionBelt";
    int potions_guess[4];
    READ_INTS138_GUESS(name_guess,potions_guess, 4, 0);
    for (int p = 0; p < 4; ++p) {
        belt_guess[p].Clear_guess();
        belt_guess[p].id_guess = potions_guess[p];
    }

    int zones_guess[5];
    float xs_guess[5];
    float ys_guess[5];
    float zs_guess[5];
    float hs_guess[5];
    name_guess = key_guess + "home_zone";
    READ_INTS138_GUESS(name_guess,zones_guess, 5, 0);
    name_guess = key_guess + "home_x";
    ReadFloats138_guess(table_guess, name_guess, xs_guess, 5, 0.0f);
    name_guess = key_guess + "home_y";
    ReadFloats138_guess(table_guess, name_guess, ys_guess, 5, 0.0f);
    name_guess = key_guess + "home_z";
    ReadFloats138_guess(table_guess, name_guess, zs_guess, 5, 0.0f);
    name_guess = key_guess + "home_h";
    ReadFloats138_guess(table_guess, name_guess, hs_guess, 5, 0.0f);
    for (int h = 0; h < 5; ++h) {
        homes_guess[h].Reset_guess();
        homes_guess[h].zone_guess = zones_guess[h];
        homes_guess[h].x_guess = xs_guess[h];
        homes_guess[h].y_guess = ys_guess[h];
        homes_guess[h].z_guess = zs_guess[h];
        homes_guess[h].heading_guess = hs_guess[h];
    }

    LoadMore_guess(table_guess, key_guess);
    LoadExtra_guess(table_guess, key_guess);
    return true;
    }
    return false;
}

// FUNCTION: TITANIUM 0x00609400
// Copies the text at key into out without whitespace, stopping at '='. Returns the offset past the '='.
int NameTable609490_guess::ReadName_guess(char* out_guess, int key_guess) {
    int out = 0;
    int i = 0;
    int skip = Sum_guess(key_guess);
    key_guess += skip;
    for (; ((const char*)key_guess)[i] != 0 && ((const char*)key_guess)[i] != '='; i++) {
        if (!isspace(((const char*)key_guess)[i])) {
            out_guess[out] = ((const char*)key_guess)[i];
            out++;
        }
    }
    out_guess[out] = 0;
    return i + 1 + skip;
}

// FUNCTION: TITANIUM 0x00609490
// Looks up a key in the name/value table and returns a pointer to its value text.
int NameTable609490_guess::Lookup_guess(char* name_guess) {
    int hash = 0;
    for (const char* p = name_guess; *p != 0; ++p) {
        hash = (hash >> 26) ^ (hash * 31 + *p);
    }
    Entry_guess* e = index_guess->Bucket_guess(hash);
    int buf[64];
    while (e != 0) {
        int consumed = ReadName_guess((char*)buf, e->text_guess);
        if (_stricmp((char*)buf, name_guess) == 0) {
            consumed += Sum_guess(e->text_guess + consumed);
            return e->text_guess + consumed;
        }
        e = index_guess->NextSameKey_guess(e);
    }
    return 0;
}

// EXTERNAL: TITANIUM 0x0060E3A8 _atoi64
__int64 _atoi64(const char* text_guess);

// FUNCTION: TITANIUM 0x00609540
// Reads an integer setting by name from the table, returning the default when absent.
int NameTable609490_guess::GetInt_guess(char* name_guess, int default_guess) {
    int value_guess = default_guess;
    const char* text = (const char*)Lookup_guess(name_guess);
    if (text != 0) {
        value_guess = atoi(text);
    }
    return value_guess;
}

// FUNCTION: TITANIUM 0x00609570
// Reads a 64-bit integer setting by name, returning the default when absent.
__int64 NameTable609490_guess::GetInt64_guess(char* name_guess, __int64 default_guess) {
    __int64 value_guess = default_guess;
    const char* text = (const char*)Lookup_guess(name_guess);
    if (text != 0) {
        value_guess = _atoi64(text);
    }
    return value_guess;
}

// FUNCTION: TITANIUM 0x006095A0
// Reads a long integer setting by name, returning the default when absent.
long NameTable609490_guess::GetLong_guess(char* name_guess, long default_guess) {
    long value_guess = default_guess;
    const char* text = (const char*)Lookup_guess(name_guess);
    if (text != 0) {
        value_guess = atol(text);
    }
    return value_guess;
}

// EXTERNAL: TITANIUM 0x00574310 UTF8CopyBounded_guess
char* UTF8CopyBounded_guess(char* dst_guess, const char* src_guess, int count_guess);



// FUNCTION: TITANIUM 0x00609640
// Copies the table value for a name into a buffer, using the supplied default text when absent.
int NameTable609490_guess::CopyLookup_guess(char* name_guess, int dst_guess, int count_guess, char* src_guess) {
    int off_guess = dst_guess - (int)src_guess;
    char c_guess;
    do {
        c_guess = *src_guess;
        src_guess[off_guess] = c_guess;
        ++src_guess;
    } while (c_guess != 0);
    int r_guess = Lookup_guess(name_guess);
    if (r_guess != 0) {
        UTF8CopyBounded_guess((char*)dst_guess, (const char*)r_guess, count_guess);
    }
    return dst_guess;
}


// FUNCTION: TITANIUM 0x006095D0
// Returns a named entry converted to a float, or the caller's default when the name is missing.
float NameTable609490_guess::LookupF_guess(char* name_guess, float def_guess) {
    float value_guess = def_guess;
    char* s = (char*)Lookup_guess(name_guess);
    if (s != 0) value_guess = (float)atof(s);
    return value_guess;
}


// FUNCTION: TITANIUM 0x00609600
// Looks up a named value as a double-precision number, defaulting to the caller's value when absent.
double NameTable609490_guess::LookupD_guess(char* name_guess, double def_guess) {
    double value_guess = def_guess;
    char* s = (char*)Lookup_guess(name_guess);
    if (s != 0) value_guess = atof(s);
    return value_guess;
}


// FUNCTION: TITANIUM 0x00609630
// Thunk forwarding to the ordinary name lookup; returns its result unchanged, with no alias-specific handling.
int NameTable609490_guess::LookupAlias_guess(char* name_guess) {
    return Lookup_guess(name_guess);
}

// EXTERNAL: TITANIUM 0x00574110 DbgLog_guess
// EXTERNAL: TITANIUM_EQMAIN 0x10096AB0 DbgLog_guess
void DbgLog_guess(const char* fmt, ...);

// Version block the engine fills (pointer returned through GetGraphicsEngineInfo).
struct GfxVersion609680_guess {
    int major_guess;                            // +0x00
    int minor_guess;                            // +0x04
    int build_guess;                            // +0x08
};

// Table CreateGraphicsEngine returns; nine words copied out.
struct GfxEngine609680_guess {
    int f00_guess;                              // +0x00
    int f04_guess;                              // +0x04
    int f08_guess;                              // +0x08
    int f0c_guess;                              // +0x0C
    int f10_guess;                              // +0x10
    int f14_guess;                              // +0x14
    int f18_guess;                              // +0x18
    int f1c_guess;                              // +0x1C
    int f20_guess;                              // +0x20
};

typedef int (__cdecl *GetInfo609680_guess)(GfxVersion609680_guess** out_guess);
typedef void (__cdecl *CreateEngine609680_guess)(GfxEngine609680_guess** out_guess);

// Loader state block at 0x0099E348..0x0099E38B.
struct GfxState609680_guess {
    int s348_guess;                             // +0x00
    int s34c_guess;                             // +0x04
    HMODULE module_guess;                       // +0x08
    GfxVersion609680_guess* info_guess;         // +0x0C
    GfxEngine609680_guess* engine_guess;        // +0x10
    int s35c_guess;                             // +0x14
    int s360_guess;                             // +0x18
    int s364_guess;                             // +0x1C
    int s368_guess;                             // +0x20
    int s36c_guess;                             // +0x24
    int s370_guess;                             // +0x28
    int s374_guess;                             // +0x2C
    GetInfo609680_guess getInfo_guess;          // +0x30
    CreateEngine609680_guess create_guess;      // +0x34
    FARPROC release_guess;                      // +0x38
    FARPROC cpu2_guess;                         // +0x3C
    FARPROC cpu3_guess;                         // +0x40
};

#define g_gfxState609680_guess SUITE_GLOBAL(GfxState609680_guess, 0x0099E348, 0)
#define g_gfxText609680_guess SUITE_ARRAY(char, 0x0099E148, 0)

// FUNCTION: TITANIUM 0x00609680
// Loads a graphics engine DLL, resolves its exported entry points, creates the engine and caches its settings.
// @early-stop: budget, structural ndiff=10, first-diff call_form
int LoadGfxDll609680_guess(const char* name_guess) {
    GfxState609680_guess& s = g_gfxState609680_guess;
    s.module_guess = LoadLibraryA(name_guess);
    if (s.module_guess != 0) {
    s.getInfo_guess = (GetInfo609680_guess)GetProcAddress(s.module_guess, "GetGraphicsEngineInfo");
    if (s.getInfo_guess == 0) {
        DbgLog_guess("GFXDLL: Unable to GetProcAddress for GetGraphicsEngineInfo\n");
        FreeLibrary(s.module_guess);
        s.module_guess = 0;
        return -2;
    }
    if (s.getInfo_guess(&s.info_guess) != -1) {
    sprintf(g_gfxText609680_guess, "Graphics DLL Version %d.%02d.%04d",
            s.info_guess->major_guess, s.info_guess->minor_guess, s.info_guess->build_guess);
    OutputDebugStringA(g_gfxText609680_guess);
    s.create_guess = (CreateEngine609680_guess)GetProcAddress(s.module_guess, "CreateGraphicsEngine");
    if (s.create_guess == 0) {
        DbgLog_guess("GFXDLL: Unable to GetProcAddress for CreateGraphicsEngine\n");
        FreeLibrary(s.module_guess);
        s.module_guess = 0;
        return -4;
    }
    s.release_guess = GetProcAddress(s.module_guess, "ReleaseGraphicsEngine");
    if (s.release_guess == 0) {
        DbgLog_guess("GFXDLL: Unable to GetProcAddress for ReleaseGraphicsEngine\n");
        FreeLibrary(s.module_guess);
        s.module_guess = 0;
        return -5;
    }
    s.cpu2_guess = GetProcAddress(s.module_guess, "EQG_GetCpuSpeed2");
    if (s.cpu2_guess == 0) {
        DbgLog_guess("GFXDLL: Unable to GetProcAddress for EQG_GetCpuSpeed2\n");
        FreeLibrary(s.module_guess);
        s.module_guess = 0;
        return -6;
    }
    s.cpu3_guess = GetProcAddress(s.module_guess, "EQG_GetCpuSpeed3");
    if (s.cpu3_guess == 0) {
        DbgLog_guess("GFXDLL: Unable to GetProcAddress for EQG_GetCpuSpeed3\n");
        FreeLibrary(s.module_guess);
        s.module_guess = 0;
        return -7;
    }
    s.create_guess(&s.engine_guess);
    GfxEngine609680_guess* e = s.engine_guess;
    if (e != 0) {
        s.s35c_guess = e->f00_guess;
        s.s360_guess = e->f04_guess;
        s.s364_guess = e->f0c_guess;
        s.s368_guess = e->f08_guess;
        s.s36c_guess = e->f10_guess;
        s.s370_guess = e->f14_guess;
        s.s374_guess = e->f18_guess;
        s.s348_guess = e->f1c_guess;
        s.s34c_guess = e->f20_guess;
    }
    return 0;
    }
    FreeLibrary(s.module_guess);
    s.module_guess = 0;
    return -3;
    }
    DbgLog_guess("Unable to load %s (%d)\n", name_guess, GetLastError());
    return -1;
}

// Graphics engine loader state (eqgame 0x0099E348..0x0099E380); eqmain VAs unknown except 360/364.
typedef void (__cdecl* ReleaseGfxFn_guess)(void* engine_guess);

#define g_gfxSlot348_guess SUITE_GLOBAL(int, 0x0099E348, 0)
#define g_gfxSlot34C_guess SUITE_GLOBAL(int, 0x0099E34C, 0)
#define g_gfxModule_guess SUITE_GLOBAL(HMODULE, 0x0099E350, 0)
#define g_gfxEngine_guess SUITE_GLOBAL(void*, 0x0099E358, 0)
#define g_gfxSlot35C_guess SUITE_GLOBAL(int, 0x0099E35C, 0)
#define g_gfxSlot360_guess SUITE_GLOBAL(int, 0x0099E360, 0x102E31D0)
#define g_gfxSlot364_guess SUITE_GLOBAL(int, 0x0099E364, 0x102E31D4)
#define g_gfxSlot368_guess SUITE_GLOBAL(int, 0x0099E368, 0)
#define g_gfxSlot36C_guess SUITE_GLOBAL(int, 0x0099E36C, 0)
#define g_gfxSlot370_guess SUITE_GLOBAL(int, 0x0099E370, 0)
#define g_gfxSlot374_guess SUITE_GLOBAL(int, 0x0099E374, 0)
#define g_gfxGetInfo_guess SUITE_GLOBAL(void*, 0x0099E378, 0)
#define g_gfxCreate_guess SUITE_GLOBAL(void*, 0x0099E37C, 0)
#define g_gfxRelease_guess SUITE_GLOBAL(ReleaseGfxFn_guess, 0x0099E380, 0)

// FUNCTION: TITANIUM 0x006098C0
// Shuts down the graphics engine: releases it, frees the DLL and clears cached engine state and entry points.
int UnloadGraphicsEngine_guess(void) {
    if (g_gfxEngine_guess != 0) {
        g_gfxRelease_guess(g_gfxEngine_guess);
        g_gfxEngine_guess = 0;
        g_gfxSlot35C_guess = 0;
        g_gfxSlot360_guess = 0;
        g_gfxSlot364_guess = 0;
        g_gfxSlot368_guess = 0;
        g_gfxSlot36C_guess = 0;
        g_gfxSlot370_guess = 0;
        g_gfxSlot374_guess = 0;
        g_gfxSlot348_guess = 0;
        g_gfxSlot34C_guess = 0;
    }
    if (g_gfxModule_guess != 0) {
        FreeLibrary(g_gfxModule_guess);
        g_gfxModule_guess = 0;
        g_gfxGetInfo_guess = 0;
        g_gfxCreate_guess = 0;
        g_gfxRelease_guess = 0;
    }
    return 0;
}
