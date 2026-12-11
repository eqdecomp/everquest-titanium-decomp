// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 136 (TU map).
#include "suite/suite.h"

// Five 16-byte records; the accessors take a signed index and return 0 past the end.
struct Entry136_guess
{
    int id_guess;                    // +0x0
    unsigned char a_guess;           // +0x4
    unsigned char b_guess;           // +0x5
    char pad_guess[2];               // +0x6..0x7
    int value_guess;                 // +0x8
    unsigned char flag_guess;        // +0xC
    char pad2_guess[3];              // +0xD..0xF
};

struct Table136_guess
{
    Entry136_guess entries_guess[5];

    int GetId_guess(int index_guess);
    char GetA_guess(int index_guess);
    char GetB_guess(int index_guess);
    unsigned char GetFlag_guess(int index_guess);
    int GetValue_guess(int index_guess);
};

// FUNCTION: TITANIUM 0x00600EE0
// Returns the id of one of the five table entries, or 0 when the index is outside the table.
int Table136_guess::GetId_guess(int index_guess)
{
    if (index_guess < 5) return entries_guess[index_guess].id_guess;
    return 0;
}

// FUNCTION: TITANIUM 0x00600F00
char Table136_guess::GetB_guess(int index_guess)
{
    if (index_guess < 5) return entries_guess[index_guess].b_guess;
    return 0;
}

// FUNCTION: TITANIUM 0x00600F20
char Table136_guess::GetA_guess(int index_guess)
{
    if (index_guess < 5) return entries_guess[index_guess].a_guess;
    return 0;
}

// FUNCTION: TITANIUM 0x00600F40
// Returns the flag byte of one table entry, or 0 when the index is outside the table.
unsigned char Table136_guess::GetFlag_guess(int index_guess)
{
    if (index_guess < 5) return entries_guess[index_guess].flag_guess;
    return 0;
}

// FUNCTION: TITANIUM 0x00600F60
int Table136_guess::GetValue_guess(int index_guess)
{
    if (index_guess < 5) return entries_guess[index_guess].value_guess;
    return 0;
}

struct Rec8_guess
{
    int id_guess;                            // +0
    char flag_guess;                         // +4
    char pad_guess[3];
};

// 16-byte slot at 0x1BC + 16 * i: id, two flags, two ints.
struct Slot136_guess
{
    int id_guess;                    // +0x0
    unsigned char a_guess;           // +0x4
    unsigned char b_guess;           // +0x5
    char pad_guess[2];               // +0x6..0x7
    int c_guess;                     // +0x8
    int d_guess;                     // +0xC

    void Clear_guess()
    {
        id_guess = -1;
        a_guess = 0;
        b_guess = 0;
        c_guess = 0;
        d_guess = 0;
    }
};

// One object: its constructor zeroes it; the accessors below read 0xD8 and 0x2C1.
struct Suite136Rec_guess
{
    char f_000_guess[0x40];                  // 0x00..0x3F
    char f_040_guess[0x50];                  // 0x40..0x8F
    char f_090_guess[30];                    // 0x90..0xAD
    char pad_AE_guess[2];
    int f_0B0_guess[8];                      // 0xB0..0xCF
    unsigned char f_0D0_guess[7];            // 0xD0..0xD6
    char pad_D7_guess;
    int f_D8_guess;                          // 0xD8
    unsigned char f_DC_guess[15];            // 0xDC..0xEA
    int f_EC_guess[15];                      // 0xEC..0x124
    unsigned char f_128_guess[14];           // 0x128..0x135
    Rec8_guess f_138_guess[5];               // 0x138..0x15C
    int f_160_guess[14];                     // 0x160..0x194
    char f_198_guess[32];                    // 0x198..0x1B7
    union
    {
        int f_1B8_guess;                     // 0x1B8
        float f_1B8f_guess;
    };
    union
    {
        Slot136_guess f_1BC_guess[5];        // 0x1BC..0x20B
        Table136_guess f_1BCt_guess;
    };
    int f_20C_guess[16];                     // 0x20C..0x24B
    unsigned char f_24C_guess[2];            // 0x24C..0x24D
    char f_24E_guess[30];                    // 0x24E..0x26B
    unsigned char f_26C_guess[4];            // 0x26C..0x26F
    int f_270_guess[2];                      // 0x270, 0x274
    unsigned char f_278_guess;               // 0x278
    char pad_279_guess[3];
    int f_27C_guess[10];                     // 0x27C..0x2A0
    int f_2A4_guess;                         // 0x2A4
    int f_2A8_guess[2];                      // 0x2A8, 0x2AC
    unsigned char f_2B0_guess[3];            // 0x2B0..0x2B2
    char pad_2B3_guess;
    int f_2B4_guess[2];                      // 0x2B4, 0x2B8
    int f_2BC_guess;                         // 0x2BC
    unsigned char pad_2C0_guess;
    unsigned char f_2C1_guess;               // 0x2C1

    void Init_guess();
    unsigned char Get2C1_guess();
    bool NonZeroD8_guess();
    int GetD8_guess();
    Suite136Rec_guess* Reset_guess();
    int Load_guess(char* input_guess);
    int Serialize_guess(char* buf_guess);

    void SetRec_guess(int i, int id, bool flag) { f_138_guess[i].id_guess = id; f_138_guess[i].flag_guess = flag; }
    void SetSlotId_guess(int i, int v) { if (i < 5) f_1BC_guess[i].id_guess = v; }
    void SetSlotA_guess(int i, unsigned char v) { if (i < 5) f_1BC_guess[i].a_guess = v; }
    void SetSlotB_guess(int i, unsigned char v) { if (i < 5) f_1BC_guess[i].b_guess = v; }
    void SetSlotC_guess(int i, int v) { if (i < 5) f_1BC_guess[i].c_guess = v; }
    void SetSlotD_guess(int i, unsigned char v) { if (i < 5) f_1BC_guess[i].d_guess = v; }
};

static void ResetRecs_guess(Rec8_guess* recs_guess, int count_guess)
{
    int i = 0;
    do
    {
        recs_guess[i].id_guess = 0;
        recs_guess[i].flag_guess = 1;
    } while (++i < count_guess);
}

// FUNCTION: TITANIUM 0x00600F80
// Resets the record to blank defaults so it can be loaded or reused.
void Suite136Rec_guess::Init_guess()
{
    memset(f_000_guess, 0, 0x40);
    memset(f_040_guess, 0, 0x50);
    memset(f_090_guess, 0, 30);
    f_0B0_guess[0] = 0;
    f_0B0_guess[1] = 0;
    f_0B0_guess[2] = 0;
    f_0B0_guess[3] = 0;
    f_0B0_guess[4] = 0;
    f_0B0_guess[5] = 0;
    f_0B0_guess[6] = 0;
    f_0B0_guess[7] = 0;
    f_0D0_guess[0] = 0;
    f_0D0_guess[1] = 0;
    f_0D0_guess[2] = 0;
    f_0D0_guess[3] = 0;
    f_0D0_guess[4] = 0;
    f_0D0_guess[5] = 0;
    f_0D0_guess[6] = 0;
    f_D8_guess = 0;
    f_DC_guess[0] = 0;
    f_DC_guess[1] = 0;
    f_DC_guess[2] = 0;
    f_DC_guess[3] = 0;
    f_DC_guess[4] = 0;
    f_DC_guess[5] = 0;
    f_DC_guess[6] = 0;
    f_DC_guess[7] = 0;
    f_DC_guess[8] = 0;
    f_DC_guess[9] = 0;
    f_DC_guess[10] = 0;
    f_DC_guess[11] = 0;
    f_DC_guess[12] = 0;
    f_DC_guess[13] = 0;
    f_DC_guess[14] = 0;
    f_EC_guess[0] = 0;
    f_EC_guess[1] = 0;
    f_EC_guess[2] = 0;
    f_EC_guess[3] = 0;
    f_EC_guess[4] = 0;
    f_EC_guess[5] = 0;
    f_EC_guess[6] = 0;
    f_EC_guess[7] = 0;
    f_EC_guess[8] = 0;
    f_EC_guess[9] = 0;
    f_EC_guess[10] = 0;
    f_EC_guess[11] = 0;
    f_EC_guess[12] = 0;
    f_EC_guess[13] = 0;
    f_EC_guess[14] = 0;
    f_128_guess[0] = 0;
    f_128_guess[1] = 0;
    f_128_guess[2] = 0;
    f_128_guess[3] = 0;
    f_128_guess[4] = 0;
    f_128_guess[5] = 0;
    f_128_guess[6] = 0;
    f_128_guess[7] = 0;
    f_128_guess[8] = 0;
    f_128_guess[9] = 0;
    f_128_guess[10] = 0;
    f_128_guess[11] = 0;
    f_128_guess[12] = 0;
    f_128_guess[13] = 0;
    ResetRecs_guess(f_138_guess, 5);
    f_160_guess[0] = 0;
    f_160_guess[1] = 0;
    f_160_guess[2] = 0;
    f_160_guess[3] = 0;
    f_160_guess[4] = 0;
    f_160_guess[5] = 0;
    f_160_guess[6] = 0;
    f_160_guess[7] = 0;
    f_160_guess[8] = 0;
    f_160_guess[9] = 0;
    f_160_guess[10] = 0;
    f_160_guess[11] = 0;
    f_160_guess[12] = 0;
    f_160_guess[13] = 0;
    memset(f_198_guess, 0, 32);
    f_1B8_guess = 0;
    f_20C_guess[0] = 0;
    f_20C_guess[1] = 0;
    f_20C_guess[2] = 0;
    f_20C_guess[3] = 0;
    f_20C_guess[4] = 0;
    f_20C_guess[5] = 0;
    f_20C_guess[6] = 0;
    f_20C_guess[7] = 0;
    f_20C_guess[8] = 0;
    f_20C_guess[9] = 0;
    f_20C_guess[10] = 0;
    f_20C_guess[11] = 0;
    f_20C_guess[12] = 0;
    f_20C_guess[13] = 0;
    f_20C_guess[14] = 0;
    f_20C_guess[15] = 0;
    f_24C_guess[0] = 0;
    f_24C_guess[1] = 0;
    memset(f_24E_guess, 0, 30);
    f_26C_guess[0] = 0;
    f_26C_guess[1] = 0;
    f_26C_guess[2] = 0;
    f_26C_guess[3] = 0;
    f_270_guess[0] = 0;
    f_270_guess[1] = 0;
    f_278_guess = 0;
    f_27C_guess[0] = 0;
    f_27C_guess[1] = 0;
    f_27C_guess[2] = 0;
    f_27C_guess[3] = 0;
    f_27C_guess[4] = 0;
    f_27C_guess[5] = 0;
    f_27C_guess[6] = 0;
    f_27C_guess[7] = 0;
    f_27C_guess[8] = 0;
    f_27C_guess[9] = 0;
    f_2A4_guess = -1;
    f_2A8_guess[0] = 0;
    f_2A8_guess[1] = 0;
    f_2B0_guess[0] = 0;
    f_2B0_guess[1] = 0;
    f_2B0_guess[2] = 0;
    f_2B4_guess[0] = 0;
    f_2B4_guess[1] = 0;
    f_2BC_guess = 1;
    f_2C1_guess = 0;
}

// EXTERNAL: TITANIUM 0x00576AE0 EscapeArg_guess
int EscapeArg_guess(char* dst, const char* src, char esc, char prefix, char quote);

inline void PutStr_guess(char*& p, const char* s)
{
    p += EscapeArg_guess(p, s, '|', 1, 0);
}

inline void PutInt_guess(char*& p, int v)
{
    p += sprintf(p, "%c%d", '|', v);
}

inline void PutByte_guess(char*& p, unsigned char v)
{
    p += sprintf(p, "%c%d", '|', v);
}

// Writes the record as '|'-separated text; returns the length written.
// FUNCTION: TITANIUM 0x00601300
// Serializes the complete record into the pipe-delimited text format used for saved table data.
// @early-stop: tiebreak, diff ndiff=14, first-diff shape
int Suite136Rec_guess::Serialize_guess(char* buf_guess)
{
    char* p = buf_guess;
    int i;
    p += sprintf(p, "%d", f_0D0_guess[5]);
    p += EscapeArg_guess(p, f_000_guess, '|', 1, 0);
    p += EscapeArg_guess(p, f_040_guess, '|', 1, 0);
    p += EscapeArg_guess(p, f_090_guess, '|', 1, 0);
    PutInt_guess(p, f_0B0_guess[0]);
    PutInt_guess(p, f_0D0_guess[1]);
    PutInt_guess(p, f_0D0_guess[2]);
    PutInt_guess(p, f_0D0_guess[3]);
    PutInt_guess(p, f_0D0_guess[4]);
    PutInt_guess(p, f_0B0_guess[1]);
    PutInt_guess(p, f_0B0_guess[2]);
    PutInt_guess(p, f_0B0_guess[3]);
    PutInt_guess(p, f_0B0_guess[4]);
    PutInt_guess(p, f_0B0_guess[5]);
    PutInt_guess(p, f_0B0_guess[6]);
    PutInt_guess(p, f_0D0_guess[6]);
    PutInt_guess(p, (char)f_DC_guess[3]);
    PutInt_guess(p, (char)f_DC_guess[6]);
    PutInt_guess(p, (char)f_DC_guess[7]);
    PutInt_guess(p, (char)f_DC_guess[5]);
    PutInt_guess(p, (char)f_DC_guess[4]);
    PutInt_guess(p, (char)f_DC_guess[8]);
    PutInt_guess(p, (char)f_DC_guess[9]);
    PutInt_guess(p, (char)f_DC_guess[10]);
    PutInt_guess(p, (char)f_DC_guess[11]);
    PutInt_guess(p, (char)f_DC_guess[12]);
    PutInt_guess(p, (char)f_DC_guess[13]);
    PutInt_guess(p, (char)f_DC_guess[14]);
    PutInt_guess(p, f_EC_guess[0]);
    PutInt_guess(p, f_EC_guess[1]);
    PutInt_guess(p, f_EC_guess[2]);
    PutInt_guess(p, f_EC_guess[12]);
    PutInt_guess(p, f_EC_guess[3]);
    PutInt_guess(p, f_EC_guess[4]);
    PutInt_guess(p, f_128_guess[0]);
    PutInt_guess(p, f_EC_guess[5]);
    PutInt_guess(p, f_128_guess[1]);
    PutInt_guess(p, f_EC_guess[6]);
    PutInt_guess(p, f_128_guess[3]);
    PutInt_guess(p, f_20C_guess[14]);
    PutInt_guess(p, f_EC_guess[7]);
    PutInt_guess(p, f_EC_guess[8]);
    PutInt_guess(p, f_EC_guess[9]);
    PutInt_guess(p, f_128_guess[4]);
    PutInt_guess(p, f_128_guess[5]);
    PutInt_guess(p, f_128_guess[6]);
    PutInt_guess(p, f_128_guess[7]);
    PutInt_guess(p, f_128_guess[8]);
    PutInt_guess(p, f_128_guess[9]);
    PutInt_guess(p, f_128_guess[10]);
    PutInt_guess(p, f_128_guess[11]);
    p += sprintf(p, "%c%u", '|',f_EC_guess[14]);
    PutInt_guess(p, f_EC_guess[10]);
    PutInt_guess(p, f_EC_guess[11]);
    PutInt_guess(p, f_EC_guess[13]);
    PutInt_guess(p, f_20C_guess[15]);
    PutInt_guess(p, f_128_guess[12]);
    PutInt_guess(p, f_128_guess[13]);
    p += sprintf(p, "%c%f", '|', f_1B8f_guess);
    PutInt_guess(p, f_20C_guess[0]);
    PutInt_guess(p, f_20C_guess[14]);
    PutInt_guess(p, f_20C_guess[1]);
    PutInt_guess(p, f_20C_guess[2]);
    PutInt_guess(p, f_20C_guess[3]);
    PutInt_guess(p, f_20C_guess[4]);
    PutInt_guess(p, f_20C_guess[5]);
    PutInt_guess(p, f_20C_guess[7]);
    PutInt_guess(p, f_20C_guess[8]);
    PutInt_guess(p, f_20C_guess[9]);
    PutInt_guess(p, f_20C_guess[10]);
    PutInt_guess(p, f_20C_guess[11]);
    PutInt_guess(p, f_20C_guess[12]);
    PutInt_guess(p, f_20C_guess[13]);
    for (i = 0; i < 4; i++)
        PutInt_guess(p, f_160_guess[6 + i]);
    for (i = 0; i < 4; i++)
        PutInt_guess(p, f_160_guess[10 + i]);
    PutStr_guess(p, f_198_guess);
    PutInt_guess(p, f_160_guess[0]);
    for (i = 0; i < 5; i++)
    {
        PutInt_guess(p, f_138_guess[i].id_guess);
        PutInt_guess(p, (unsigned char)f_138_guess[i].flag_guess);
    }
    p += sprintf(p, "%c%u", '|',f_160_guess[2]);
    PutInt_guess(p, f_160_guess[3]);
    PutInt_guess(p, f_160_guess[5]);
    PutInt_guess(p, f_26C_guess[0]);
    PutInt_guess(p, f_26C_guess[1]);
    PutInt_guess(p, f_26C_guess[2]);
    PutInt_guess(p, f_26C_guess[3]);
    PutInt_guess(p, f_24C_guess[0]);
    PutInt_guess(p, (char)f_24C_guess[1]);
    PutStr_guess(p, f_24E_guess);
    PutInt_guess(p, f_128_guess[2]);
    PutInt_guess(p, f_160_guess[1]);
    PutInt_guess(p, f_D8_guess);
    PutInt_guess(p, f_DC_guess[0]);
    PutInt_guess(p, f_DC_guess[1]);
    PutInt_guess(p, f_DC_guess[2]);
    PutInt_guess(p, f_270_guess[0]);
    PutInt_guess(p, f_278_guess);
    PutInt_guess(p, f_27C_guess[0]);
    PutInt_guess(p, f_20C_guess[6]);
    PutInt_guess(p, f_27C_guess[1]);
    PutInt_guess(p, f_27C_guess[2]);
    PutInt_guess(p, f_27C_guess[3]);
    PutInt_guess(p, f_27C_guess[4]);
    PutInt_guess(p, f_27C_guess[5]);
    PutInt_guess(p, f_27C_guess[6]);
    PutInt_guess(p, f_27C_guess[7]);
    PutInt_guess(p, f_27C_guess[8]);
    PutInt_guess(p, f_270_guess[1]);
    PutInt_guess(p, f_27C_guess[9]);
    PutInt_guess(p, f_2A4_guess);
    PutInt_guess(p, f_2A8_guess[0]);
    PutInt_guess(p, f_2A8_guess[1]);
    PutInt_guess(p, f_2B0_guess[0]);
    PutInt_guess(p, f_2B0_guess[1]);
    PutInt_guess(p, f_160_guess[4]);
    PutInt_guess(p, f_2B0_guess[2]);
    PutInt_guess(p, f_2B4_guess[0]);
    PutInt_guess(p, f_2BC_guess);
    PutInt_guess(p, pad_2C0_guess);
    PutInt_guess(p, f_2C1_guess);
    for (i = 0; i < 5; i++)
    {
        PutInt_guess(p, f_1BCt_guess.GetId_guess(i));
        PutInt_guess(p, (unsigned char)f_1BCt_guess.GetB_guess(i));
        PutInt_guess(p, (unsigned char)f_1BCt_guess.GetA_guess(i));
        PutInt_guess(p, f_1BCt_guess.GetFlag_guess(i));
        p += sprintf(p, "%c%u", '|',f_1BCt_guess.GetValue_guess(i));
    }
    return p - buf_guess;
}

// FUNCTION: TITANIUM 0x00601EE0
// Returns the record byte at +0x2C1; callers use it as the stackable flag, but its meaning is unconfirmed.
unsigned char Suite136Rec_guess::Get2C1_guess()
{
    return f_2C1_guess;
}

// FUNCTION: TITANIUM 0x00601EF0
// Tests the +0xD8 field for nonzero; callers use it as the has-lore test, but its meaning is unconfirmed.
bool Suite136Rec_guess::NonZeroD8_guess()
{
    return f_D8_guess != 0;
}

// FUNCTION: TITANIUM 0x00601F00
// Returns the +0xD8 field; callers use it as the lore id, but its exact meaning is unconfirmed.
int Suite136Rec_guess::GetD8_guess()
{
    return f_D8_guess;
}

// FUNCTION: TITANIUM 0x00601F60
// Clears the five nested records and five table slots, then reinitializes the record to blank defaults.
Suite136Rec_guess* Suite136Rec_guess::Reset_guess()
{
    ResetRecs_guess(f_138_guess, 5);
    for (int i = 0; i < 5; i++)
        f_1BC_guess[i].Clear_guess();
    Init_guess();
    return this;
}

struct Key136_guess {
    char padding_guess[0xB0];       // 0x00..0xAF
    int f_b0_guess;                 // +0xB0
    char padding2_guess[0xD8 - 0xB4];
    int f_d8_guess;                 // +0xD8
    char padding3_guess[0xDD - 0xDC];
    char f_dd_guess;                // +0xDD
    char Same_guess(Key136_guess* other_guess);
    char Flag_guess();
};



// FUNCTION: TITANIUM 0x00601F10
// Compares two table keys and reports whether they match; which field is compared depends on the key type.
char Key136_guess::Same_guess(Key136_guess* other_guess) {
    int d8_guess = other_guess->f_d8_guess;
    char result_guess = 0;
    if (d8_guess != 0) {
        if (d8_guess > 0) {
            return d8_guess == f_d8_guess;
        }
        result_guess = other_guess->f_b0_guess == f_b0_guess;
    }
    return result_guess;
}


// FUNCTION: TITANIUM 0x00601F50
// Returns the key's one-byte flag field; what the flag means is not identified.
char Key136_guess::Flag_guess() {
    return f_dd_guess;
}

// '|'-separated field readers; each returns the characters consumed.
// EXTERNAL: TITANIUM 0x004905F3 ParseByteToken_guess
int __cdecl ParseByteToken_guess(char* input_guess, unsigned char* output_guess, int delimiter_guess);
// EXTERNAL: TITANIUM 0x005769E0 ReadText_guess
int __cdecl ReadText_guess(char* input_guess, char* output_guess, int size_guess, int delimiter_guess, int flag_guess);
// EXTERNAL: TITANIUM 0x004B2056 ParseLong_guess
int __cdecl ParseLong_guess(char* input_guess, int* output_guess, int delimiter_guess);
// EXTERNAL: TITANIUM 0x00408E74 ParseBoolField_guess
int __cdecl ParseBoolField_guess(char* input_guess, unsigned char* output_guess, int delimiter_guess);
// EXTERNAL: TITANIUM 0x00447496 ParseFloat_guess
int __cdecl ParseFloat_guess(char* input_guess, float* output_guess, int delimiter_guess);

// Reads the whole record from a '|'-separated line; returns the characters consumed.
// FUNCTION: TITANIUM 0x00602030
// Parses a pipe-delimited record back into all fields, including its five nested records and table slots.
// @early-stop: budget, structural ndiff=51, first-diff frame
int Suite136Rec_guess::Load_guess(char* input_guess)
{
    int k;
    int value_guess;
    char buffer_guess[0x800];
    char* p = input_guess;
    int n;
    int i;

    p += ParseByteToken_guess(p, &f_0D0_guess[5], '|');
    p += ReadText_guess(p, f_000_guess, 0x40, '|', 1);
    p += ReadText_guess(p, f_040_guess, 0x50, '|', 1);
    p += ReadText_guess(p, f_090_guess, 30, '|', 1);
    p += ParseLong_guess(p, &f_0B0_guess[0], '|');
    p += ParseByteToken_guess(p, &f_0D0_guess[1], '|');
    p += ParseByteToken_guess(p, &f_0D0_guess[2], '|');
    p += ParseByteToken_guess(p, &f_0D0_guess[3], '|');
    p += ParseByteToken_guess(p, &f_0D0_guess[4], '|');
    p += ParseLong_guess(p, &f_0B0_guess[1], '|');
    p += ParseLong_guess(p, &f_0B0_guess[2], '|');
    p += ParseLong_guess(p, &f_0B0_guess[3], '|');
    p += ParseLong_guess(p, &f_0B0_guess[4], '|');
    p += ParseLong_guess(p, &f_0B0_guess[5], '|');
    p += ParseLong_guess(p, &f_0B0_guess[6], '|');
    p += ParseBoolField_guess(p, &f_0D0_guess[6], '|');
    p += ParseByteToken_guess(p, &f_DC_guess[3], '|');
    p += ParseByteToken_guess(p, &f_DC_guess[6], '|');
    p += ParseByteToken_guess(p, &f_DC_guess[7], '|');
    p += ParseByteToken_guess(p, &f_DC_guess[5], '|');
    p += ParseByteToken_guess(p, &f_DC_guess[4], '|');
    p += ParseByteToken_guess(p, &f_DC_guess[8], '|');
    p += ParseByteToken_guess(p, &f_DC_guess[9], '|');
    p += ParseByteToken_guess(p, &f_DC_guess[10], '|');
    p += ParseByteToken_guess(p, &f_DC_guess[11], '|');
    p += ParseByteToken_guess(p, &f_DC_guess[12], '|');
    p += ParseByteToken_guess(p, &f_DC_guess[13], '|');
    p += ParseByteToken_guess(p, &f_DC_guess[14], '|');
    p += ParseLong_guess(p, &f_EC_guess[0], '|');
    p += ParseLong_guess(p, &f_EC_guess[1], '|');
    p += ParseLong_guess(p, &f_EC_guess[2], '|');
    p += ParseLong_guess(p, &f_EC_guess[12], '|');
    p += ParseLong_guess(p, &f_EC_guess[3], '|');
    p += ParseLong_guess(p, &f_EC_guess[4], '|');
    p += ParseByteToken_guess(p, &f_128_guess[0], '|');
    p += ParseLong_guess(p, &f_EC_guess[5], '|');
    p += ParseByteToken_guess(p, &f_128_guess[1], '|');
    p += ParseLong_guess(p, &f_EC_guess[6], '|');
    p += ParseBoolField_guess(p, &f_128_guess[3], '|');
    p += ParseLong_guess(p, &f_20C_guess[14], '|');
    p += ParseLong_guess(p, &f_EC_guess[7], '|');
    p += ParseLong_guess(p, &f_EC_guess[8], '|');
    p += ParseLong_guess(p, &f_EC_guess[9], '|');
    p += ParseByteToken_guess(p, &f_128_guess[4], '|');
    p += ParseByteToken_guess(p, &f_128_guess[5], '|');
    p += ParseByteToken_guess(p, &f_128_guess[6], '|');
    p += ParseByteToken_guess(p, &f_128_guess[7], '|');
    p += ParseByteToken_guess(p, &f_128_guess[8], '|');
    p += ParseByteToken_guess(p, &f_128_guess[9], '|');
    p += ParseByteToken_guess(p, &f_128_guess[10], '|');
    p += ParseByteToken_guess(p, &f_128_guess[11], '|');
    p += ParseLong_guess(p, &f_EC_guess[14], '|');
    p += ParseLong_guess(p, &f_EC_guess[10], '|');
    p += ParseLong_guess(p, &f_EC_guess[11], '|');
    p += ParseLong_guess(p, &f_EC_guess[13], '|');
    p += ParseLong_guess(p, &f_20C_guess[15], '|');
    p += ParseByteToken_guess(p, &f_128_guess[12], '|');
    p += ParseByteToken_guess(p, &f_128_guess[13], '|');
    p += ParseFloat_guess(p, (float*)&f_1B8_guess, '|');
    p += ParseLong_guess(p, &f_20C_guess[0], '|');
    p += ParseLong_guess(p, &f_20C_guess[14], '|');
    p += ParseLong_guess(p, &f_20C_guess[1], '|');
    p += ParseLong_guess(p, &f_20C_guess[2], '|');
    p += ParseLong_guess(p, &f_20C_guess[3], '|');
    p += ParseLong_guess(p, &f_20C_guess[4], '|');
    p += ParseLong_guess(p, &f_20C_guess[5], '|');
    p += ParseLong_guess(p, &f_20C_guess[7], '|');
    p += ParseLong_guess(p, &f_20C_guess[8], '|');
    p += ParseLong_guess(p, &f_20C_guess[9], '|');
    p += ParseLong_guess(p, &f_20C_guess[10], '|');
    p += ParseLong_guess(p, &f_20C_guess[11], '|');
    p += ParseLong_guess(p, &f_20C_guess[12], '|');
    p += ParseLong_guess(p, &f_20C_guess[13], '|');
    for (i = 0; i < 4; i++)
        p += ParseLong_guess(p, &f_160_guess[6 + i], '|');
    for (i = 0; i < 4; i++)
        p += ParseLong_guess(p, &f_160_guess[10 + i], '|');
    p += ReadText_guess(p, f_198_guess, 32, '|', 1);
    p += ParseLong_guess(p, &f_160_guess[0], '|');
    for (k = 0; k < 5; k++)
    {
        p += ParseLong_guess(p, &value_guess, '|');
        buffer_guess[0] = 0;
        p += ReadText_guess(p, buffer_guess, 0x800, '|', 1);
        SetRec_guess(k, value_guess, atoi(buffer_guess) != 0);
    }
    p += ParseLong_guess(p, &f_160_guess[2], '|');
    p += ParseLong_guess(p, &f_160_guess[3], '|');
    p += ParseLong_guess(p, &f_160_guess[5], '|');
    p += ParseByteToken_guess(p, &f_26C_guess[0], '|');
    p += ParseByteToken_guess(p, &f_26C_guess[1], '|');
    p += ParseByteToken_guess(p, &f_26C_guess[2], '|');
    p += ParseByteToken_guess(p, &f_26C_guess[3], '|');
    p += ParseByteToken_guess(p, &f_24C_guess[0], '|');
    p += ParseByteToken_guess(p, &f_24C_guess[1], '|');
    p += ReadText_guess(p, f_24E_guess, 30, '|', 1);
    p += ParseByteToken_guess(p, &f_128_guess[2], '|');
    p += ParseLong_guess(p, &f_160_guess[1], '|');
    p += ParseLong_guess(p, &f_D8_guess, '|');
    buffer_guess[0] = 0;
    n = ReadText_guess(p, buffer_guess, 0x800, '|', 1);
    f_DC_guess[0] = atoi(buffer_guess) != 0;
    p += n;
    buffer_guess[0] = 0;
    n = ReadText_guess(p, buffer_guess, 0x800, '|', 1);
    f_DC_guess[1] = atoi(buffer_guess) != 0;
    p += n;
    buffer_guess[0] = 0;
    n = ReadText_guess(p, buffer_guess, 0x800, '|', 1);
    f_DC_guess[2] = atoi(buffer_guess) != 0;
    p += n;
    p += ParseLong_guess(p, &f_270_guess[0], '|');
    buffer_guess[0] = 0;
    n = ReadText_guess(p, buffer_guess, 0x800, '|', 1);
    f_278_guess = atoi(buffer_guess) != 0;
    p += n;
    p += ParseLong_guess(p, &f_27C_guess[0], '|');
    p += ParseLong_guess(p, &f_20C_guess[6], '|');
    p += ParseLong_guess(p, &f_27C_guess[1], '|');
    p += ParseLong_guess(p, &f_27C_guess[2], '|');
    p += ParseLong_guess(p, &f_27C_guess[3], '|');
    p += ParseLong_guess(p, &f_27C_guess[4], '|');
    p += ParseLong_guess(p, &f_27C_guess[5], '|');
    p += ParseLong_guess(p, &f_27C_guess[6], '|');
    p += ParseLong_guess(p, &f_27C_guess[7], '|');
    p += ParseLong_guess(p, &f_27C_guess[8], '|');
    p += ParseLong_guess(p, &f_270_guess[1], '|');
    p += ParseLong_guess(p, &f_27C_guess[9], '|');
    p += ParseLong_guess(p, &f_2A4_guess, '|');
    p += ParseLong_guess(p, &f_2A8_guess[0], '|');
    p += ParseLong_guess(p, &f_2A8_guess[1], '|');
    buffer_guess[0] = 0;
    n = ReadText_guess(p, buffer_guess, 0x800, '|', 1);
    f_2B0_guess[0] = atoi(buffer_guess) != 0;
    p += n;
    buffer_guess[0] = 0;
    n = ReadText_guess(p, buffer_guess, 0x800, '|', 1);
    f_2B0_guess[1] = atoi(buffer_guess) != 0;
    p += n;
    p += ParseLong_guess(p, &f_160_guess[4], '|');
    buffer_guess[0] = 0;
    n = ReadText_guess(p, buffer_guess, 0x800, '|', 1);
    f_2B0_guess[2] = atoi(buffer_guess) != 0;
    p += n;
    p += ParseLong_guess(p, &f_2B4_guess[0], '|');
    p += ParseLong_guess(p, &f_2BC_guess, '|');
    buffer_guess[0] = 0;
    n = ReadText_guess(p, buffer_guess, 0x800, '|', 1);
    pad_2C0_guess = atoi(buffer_guess) != 0;
    p += n;
    buffer_guess[0] = 0;
    n = ReadText_guess(p, buffer_guess, 0x800, '|', 1);
    f_2C1_guess = atoi(buffer_guess) != 0;
    p += n;
    for (i = 0; i < 5; i++)
    {
        p += ParseLong_guess(p, &value_guess, '|');
        SetSlotId_guess(i, value_guess);
        p += ParseLong_guess(p, &value_guess, '|');
        SetSlotB_guess(i, (unsigned char)value_guess);
        p += ParseLong_guess(p, &value_guess, '|');
        SetSlotA_guess(i, (unsigned char)value_guess);
        p += ParseLong_guess(p, &value_guess, '|');
        SetSlotD_guess(i, (unsigned char)value_guess);
        p += ParseLong_guess(p, &value_guess, '|');
        SetSlotC_guess(i, value_guess);
    }
    return p - input_guess;
}

// The 64-character base64 alphabet at eqgame 0x0079AC10 (eqmain address filled in by the runner).
#define g_b64Table_guess SUITE_ARRAY(char, 0x0079AC10, 0)

// Base64 of 12 input bytes into 16 characters, no padding.
// FUNCTION: TITANIUM 0x00602AE0
// Encodes 12 raw bytes as 16 Base64 characters using the client's lookup table.
void Base64Block12_guess(const unsigned char* in, unsigned char* out)
{
    out[0] = g_b64Table_guess[in[0] >> 2];
    out[1] = g_b64Table_guess[((in[0] & 3) << 4) | (in[1] >> 4)];
    out[2] = g_b64Table_guess[((in[1] & 0xf) << 2) | (in[2] >> 6)];
    out[3] = g_b64Table_guess[in[2] & 0x3f];
    out[4] = g_b64Table_guess[in[3] >> 2];
    out[5] = g_b64Table_guess[((in[3] & 3) << 4) | (in[4] >> 4)];
    out[6] = g_b64Table_guess[((in[4] & 0xf) << 2) | (in[5] >> 6)];
    out[7] = g_b64Table_guess[in[5] & 0x3f];
    out[8] = g_b64Table_guess[in[6] >> 2];
    out[9] = g_b64Table_guess[((in[6] & 3) << 4) | (in[7] >> 4)];
    out[10] = g_b64Table_guess[((in[7] & 0xf) << 2) | (in[8] >> 6)];
    out[11] = g_b64Table_guess[in[8] & 0x3f];
    out[12] = g_b64Table_guess[in[9] >> 2];
    out[13] = g_b64Table_guess[((in[9] & 3) << 4) | (in[10] >> 4)];
    out[14] = g_b64Table_guess[((in[10] & 0xf) << 2) | (in[11] >> 6)];
    out[15] = g_b64Table_guess[in[11] & 0x3f];
}

// The reverse table: 256 ints indexed by a signed char, built once on first use.
#define g_b64Rev_guess SUITE_GLOBAL(int*, 0x0099DFE0, 0)

// Four characters into three bytes.
inline void Base64Unquad_guess(const int* t, const char* in, unsigned char* out)
{
    int a = t[in[0]];
    int b = t[in[1]];
    int c = t[in[2]];
    int d = t[in[3]];
    out[0] = (unsigned char)((a << 2) | ((b >> 4) & 3));
    out[1] = (unsigned char)(((c >> 2) & 0xf) | (b << 4));
    out[2] = (unsigned char)((c << 6) | d);
}

// Base64 of 16 characters into 12 bytes (the inverse of Base64Block12_guess).
// FUNCTION: TITANIUM 0x00602C60
// Decodes 16 Base64 characters into 12 bytes, building the reverse lookup table on first use.
// @early-stop: budget, diff ndiff=2, first-diff order_only
void Base64Unblock16_guess(const char* in, unsigned char* out)
{
    int* t = g_b64Rev_guess;
    if (t == 0) {
        t = (int*)operator new(256 * sizeof(int));
        memset(t, 0xFF, 256);
        g_b64Rev_guess = t;
        for (int i = 0; i < 64; i++) t[g_b64Table_guess[i]] = i;
    }
    for (int k = 0; k < 4; k++)
        Base64Unquad_guess(t, in + k * 4, out + k * 3);
}

// The 17 bytes at 0x00: a 16-character key and its NUL.
struct KeyText136_guess
{
    char text_guess[17];                     // 0x00..0x10

    void SetKeyIfValid136_guess(const char* key_guess);
};

// FUNCTION: TITANIUM 0x00602E00
// Validates a 16-character encoded key by round-tripping it through Base64, then stores it if valid.
void KeyText136_guess::SetKeyIfValid136_guess(const char* key_guess)
{
    char c;
    if (strlen(key_guess) == 16)
    {
        unsigned char encoded_guess[16];
        unsigned char decoded_guess[12];
        Base64Unblock16_guess(key_guess, decoded_guess);
        Base64Block12_guess(decoded_guess, encoded_guess);
        if (strncmp(key_guess, (const char*)encoded_guess, 16) == 0)
        {
            const char* p = key_guess;
            do
            {
                c = *p;
                text_guess[p - key_guess] = c;
                p++;
            } while (c != 0);
        }
    }
}

// A 16-character field of '0' digits at 0x00 and two flags after it (0x10, 0x11).
struct Digits136_guess
{
    char digits_guess[16];           // 0x00..0x0F
    char flag10_guess;               // 0x10
    char flag11_guess;               // 0x11

    Digits136_guess* Clear_guess();
};

// FUNCTION: TITANIUM 0x00602E80
// Resets the 16-character digit buffer to all '0' and clears the two following flags.
Digits136_guess* Digits136_guess::Clear_guess()
{
    memset(digits_guess, '0', 16);
    flag10_guess = flag11_guess = 0;
    return this;
}
