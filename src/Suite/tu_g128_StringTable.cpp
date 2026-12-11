// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 128 (TU map).
#include "suite/suite.h"

// The 17-byte key text at +0x08 of the Fields object. SetKeyIfValid_guess is the landed 0x00602E00.
struct StringTableKey_guess {
    char text_guess[17];                    // 0x00..0x10
    // EXTERNAL: TITANIUM 0x00602E00 StringTableKey_guess::SetKeyIfValid_guess
    void SetKeyIfValid_guess(const char* key_guess);
};

// Fields read by the functions below, at their asm offsets. Not a header class.
struct StringTableRecord_guess;

struct StringTableFields_guess {
    // Polymorphic: the vptr is at +0; slot 4 (+0x10) is the virtual call in Validate_guess.
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual int Slot02_guess(int a2_guess, int v_guess);
    virtual float Slot03_guess();
    virtual bool Slot04_guess(int value_guess);
    virtual void Slot05_guess();
    virtual StringTableFields_guess* Slot06_guess(const char* text_guess);
    char pad_004_guess[0x08 - 4];
    StringTableKey_guess key08_guess;       // 0x08..0x18
    char pad_019_guess[0x1C - 0x19];
    int field1C_guess;                      // 0x1C
    StringTableFields_guess* child20_guess[10];  // 0x20..0x47, tree children
    int field48_guess;                      // 0x48
    int field4C_guess;                      // 0x4C
    int field50_guess;                      // 0x50
    int field54_guess;                      // 0x54
    int field58_guess;                      // 0x58
    int field5C_guess;                      // 0x5C
    unsigned char byte60_guess;             // 0x60
    char pad_061_guess[0x64 - 0x61];
    int field64_guess;                      // 0x64
    int field68_guess;                      // 0x68
    char pad_06C_guess[0x70 - 0x6C];
    int field70_guess;                      // 0x70: low half of a double (a double member would 8-align the class)
    int field74_guess;                      // 0x74: high half
    unsigned char byte78_guess;             // 0x78
    char pad_079_guess[0x7C - 0x79];
    int field7C_guess;                      // 0x7C
    int field80_guess;                      // 0x80
    int field84_guess;                      // 0x84
    int field88_guess;                      // 0x88
    int field8C_guess;                      // 0x8C
    int field90_guess;                      // 0x90
    int field94_guess;                      // 0x94
    int field98_guess;                      // 0x98
    int field9C_guess;                      // 0x9C
    int fieldA0_guess;                      // 0xA0

    int Get94_guess();
    int Get98_guess();
    int Get240_guess();
    int Get88_guess();
    int Get8C_guess();
    bool MatchesTree_guess(int value_guess);
    bool IsField90One_guess();
    int Get1C_guess();
    int Get1CPlus40_guess();
    int Get1CPlus90_guess();
    unsigned char GetByteD6_guess();
    unsigned char GetByteDC_guess();
    unsigned char GetByteDE_guess();
    int GetByte12C_guess();
    int GetByte12D_guess();
    int GetByte24D_guess();
    int GetInt244_guess();
    int GetByte135_guess();
    int GetIntB0_guess();
    int GetIntBC_guess();
    int GetInt168_guess();
    int GetInt16C_guess();
    int GetInt170_guess();
    unsigned char GetByte2B0_guess();
    int Get270_guess();
    int Get274_guess();
    int Get2A0_guess();
    int Get2A4_guess();
    int Get2A8_guess();

    // EXTERNAL: TITANIUM 0x005ECCC0 StringTableFields_guess::GetByteD5_guess
    int GetByteD5_guess();
    // EXTERNAL: TITANIUM 0x005EC630 StringTableFields_guess::GetChild_guess
    int GetChild_guess(int index_guess);
    // EXTERNAL: TITANIUM 0x005ECD20 StringTableFields_guess::Forward_guess
    int Forward_guess(int index_guess);
    // EXTERNAL: TITANIUM 0x005ECC90 StringTableFields_guess::GetInt248_guess
    int GetInt248_guess();
    // EXTERNAL: TITANIUM 0x005ECC30 StringTableFields_guess::GetByte26D_guess
    int GetByte26D_guess();
    bool Validate_guess();
    // EXTERNAL: TITANIUM 0x005ACF60 StringTableFields_guess::GetMode_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100542A0 StringTableFields_guess::GetMode_guess
    int GetMode_guess();
    char HasSameRecord_guess(StringTableRecord_guess* arg_guess);
    char ChildHasSame_guess(StringTableRecord_guess* arg_guess);
    bool IsReady_guess();
    unsigned char IsByteD5One_guess();
    int GetF8_guess();
    int GetFC_guess();
    int GetAbs298_guess();
    int GetInt29C_guess();
    int WalkByteD2Tree_guess(bool flag_guess);
    int TreeOk_guess(bool flag_guess);
    int SumByteD1Tree_guess(bool flag_guess);
    int FindByte130_guess(bool flag_guess);
    int GetByte131Tree_guess(bool flag_guess);
    int GetInt104Tree_guess(bool flag_guess);
    int GetInt100Tree_guess(bool flag_guess);
    void AccumByte131Tree_guess(int* p2_guess, int* p3_guess, int* p4_guess, int* p5_guess, int* p6_guess, char flag_guess);
    int MaxByte12ETree_guess(bool flag_guess);
    int SumByte133Tree_guess(bool flag_guess);
    // EXTERNAL: TITANIUM 0x005ECC00 StringTableFields_guess::GetByte134_guess
    int GetByte134_guess();
    int CountPairs_guess(bool flag_guess);
    bool HasSum133_guess();
    int MaxByType_guess(int type_guess, int amount_guess, char recurse_guess);
    unsigned char Tree2C0_guess(bool flag_guess);
    bool HasByte12BTree_guess(bool flag_guess);
    int SumTree_guess(bool flag_guess);
    int SumInt2B4Tree_guess(bool flag_guess);
    int Scaled27CTree_guess(bool flag_guess);
    unsigned int Pairs_guess(int a1_guess, int a2_guess, bool a3_guess);
    int ScaledSum_guess(bool flag_guess);
    int ScaledTree_guess(bool flag_guess);
    int ScaledE5Tree_guess(bool flag_guess);
    int ScaledE6Tree_guess(bool flag_guess);
    int ScaledEATree_guess(bool flag_guess);
    int ScaledE8Tree_guess(bool flag_guess);
    int ScaledE9Tree_guess(bool flag_guess);
    int ScaledE1Tree_guess(bool flag_guess);
    int ScaledE0Tree_guess(bool flag_guess);
    int ScaledE3Tree_guess(bool flag_guess);
    int ScaledE2Tree_guess(bool flag_guess);
    int ScaledDFTree_guess(bool flag_guess);
    int ScaledECTree_guess(bool flag_guess);
    int ScaledF0Tree_guess(bool flag_guess);
    int ScaledF4Tree_guess(bool flag_guess);
    int Scaled21CTree_guess(bool flag_guess);
    int Scaled234Tree_guess(bool flag_guess);
    int Scaled238Tree_guess(bool flag_guess);
    int Scaled224Tree_guess(bool flag_guess);
    int Scaled220Tree_guess(bool flag_guess);
    int Scaled228Tree_guess(bool flag_guess);
    int Scaled218Tree_guess(bool flag_guess);
    int Scaled280Tree_guess(bool flag_guess);
    int Scaled284Tree_guess(bool flag_guess);
    int Scaled288Tree_guess(bool flag_guess);
    int Scaled28CTree_guess(bool flag_guess);
    int Scaled294Tree_guess(bool flag_guess);
    int MaxScaled290Tree_guess(bool flag_guess, int base_guess);
    int KeyedScaledTree_guess(int key_guess, bool flag_guess);
    int SumScaled_guess(bool flag_guess);
    int ScaledRatio_guess(float divisor_guess, int mult_guess);
    int GetInt110Tree_guess(int key_guess, bool flag_guess);
    // EXTERNAL: TITANIUM 0x005EC760 StringTableFields_guess::IsStackable
    unsigned char IsStackable();
    bool MatchesKey_guess(StringTableFields_guess* other_guess, bool flag_guess);
    int FormatTree_guess();
    int Serialize_guess(char* buf_guess);
    // EXTERNAL: TITANIUM 0x005ECA30 StringTableFields_guess::MaxD4_guess
    int MaxD4_guess(bool flag_guess);
    // EXTERNAL: TITANIUM 0x005ECAA0 StringTableFields_guess::MaxInt108_guess
    int MaxInt108_guess(int flag_guess);
    bool ParseRecord_guess(char* text_guess, int arg2_guess);
};

// Object at +0x1C of the Fields object. Offsets as in the asm.
struct StringTableRecord_guess {
    char pad_000_guess[0xB0];
    int intB0_guess;                        // 0xB0
    char pad_0B4_guess[0xB8 - 0xB4];
    int intB8_guess;                        // 0xB8
    int intBC_guess;                        // 0xBC
    char pad_0C0_guess[0xD1 - 0xC0];
    unsigned char byteD1_guess;             // 0xD1
    unsigned char byteD2_guess;             // 0xD2
    unsigned char byteD3_guess;             // 0xD3
    char pad_0D4_guess[0xD5 - 0xD4];
    unsigned char byteD5_guess;             // 0xD5
    unsigned char byteD6_guess;             // 0xD6
    char pad_0D7_guess[0xDC - 0xD7];
    unsigned char byteDC_guess;             // 0xDC
    char pad_0DD_guess[0xDE - 0xDD];
    unsigned char byteDE_guess;             // 0xDE
    char pad_0DF_guess[0xE5 - 0xDF];
    signed char byteE5_guess;               // 0xE5 (MOVSX)
    char pad_0E6_guess[0xE7 - 0xE6];
    char byteE7_guess;                      // 0xE7
    char pad_0E8_guess[0xF8 - 0xE8];
    int intF8_guess;                        // 0xF8
    int intFC_guess;                        // 0xFC
    int int100_guess;                       // 0x100
    int int104_guess;                       // 0x104
    char pad_108_guess[0x128 - 0x108];
    unsigned char byte128_guess;            // 0x128
    unsigned char byte129_guess;            // 0x129
    unsigned char byte12A_guess;            // 0x12A
    char pad_12B_guess[0x130 - 0x12B];
    unsigned char byte130_guess;            // 0x130
    unsigned char byte131_guess;            // 0x131
    char pad_132_guess[0x168 - 0x132];
    int int168_guess;                       // 0x168
    int int16C_guess;                       // 0x16C
    int int170_guess;                       // 0x170
    char pad_174_guess[0x240 - 0x174];
    int field240_guess;                     // 0x240
    char pad_244_guess[0x270 - 0x244];
    int field270_guess;                     // 0x270
    int field274_guess;                     // 0x274
    char pad_278_guess[0x27C - 0x278];
    int field27C_guess;                     // 0x27C
    char pad_280_guess[0x298 - 0x280];
    int field298_guess;                     // 0x298
    int field29C_guess;                     // 0x29C
    int field2A0_guess;                     // 0x2A0
    int field2A4_guess;                     // 0x2A4
    int field2A8_guess;                     // 0x2A8
    char pad_2AC_guess[0x2B0 - 0x2AC];
    unsigned char byte2B0_guess;            // 0x2B0
    char pad_2B1_guess[0x2B2 - 0x2B1];
    unsigned char byte2B2_guess;            // 0x2B2
    char pad_2B3_guess[0x2C0 - 0x2B3];
    unsigned char byte2C0_guess;            // 0x2C0

    // EXTERNAL: TITANIUM 0x00601F10 StringTableRecord_guess::Same_guess
    char Same_guess(StringTableRecord_guess* other_guess);
    // EXTERNAL: TITANIUM 0x00601300 StringTableRecord_guess::Serialize_guess
    int Serialize_guess(char* buf_guess);
};

// operator delete (0x0060D0D5, the CRT's delete), declared here: this file does not include <new>.
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* memory);

// One slot of the table, 8 bytes. The text at +0x04 is freed before the slot.
struct StringTableSlot_guess {
    int field00_guess;                      // 0x00
    void* text_guess;                       // 0x04

    StringTableSlot_guess() : field00_guess(0), text_guess(0) {}
    ~StringTableSlot_guess() { operator delete(text_guess); }
    // EXTERNAL: TITANIUM 0x005DF790 StringTableSlot_guess::Parse_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10021FF0 StringTableSlot_guess::Parse_guess
    int Parse_guess(FILE* file_guess, int version_guess);
};

// The table object (pStringTable): slot array, a field and the slot count.
struct StringTableSlots_guess {
    StringTableSlot_guess** slots_guess;    // 0x00
    int field04_guess;                      // 0x04
    int count_guess;                        // 0x08

    void Clear_guess();
};

// FUNCTION: TITANIUM 0x005DF9B0
// Frees every slot's text and slot record, frees the slot array, then resets the table to empty.
void StringTableSlots_guess::Clear_guess() {
    for (int i = 0; i < count_guess; i++) {
        StringTableSlot_guess* slot = slots_guess[i];
        if (slot != 0) {
            operator delete(slot->text_guess);
            operator delete(slot);
        }
    }
    operator delete(slots_guess);
    count_guess = 0;
    field04_guess = 0;
}

// FUNCTION: TITANIUM 0x005DFC40
// Reports whether the record byte at +0xD5 equals 1.
unsigned char StringTableFields_guess::IsByteD5One_guess() { return GetByteD5_guess() == 1; }

// FUNCTION: TITANIUM 0x005DFC50
// Rejects a node with children, byteD5 set, failed virtual 0x29A test, or total/count mismatch.
bool StringTableFields_guess::Validate_guess() {
    if (GetByteD5_guess() == 1) return false;
    for (int i = 0; i < 10; i++) {
        if (GetChild_guess(i) != 0) return false;
    }
    if (!Slot04_guess(0x29A)) return false;
    if (Forward_guess(0) != -1 && GetInt248_guess() > 0) {
        int f58_guess = field58_guess;
        if (f58_guess != GetInt248_guess()) return false;
    }
    return true;
}

// FUNCTION: TITANIUM 0x005DFCC0
// Reports whether the node's own +0x90 field equals 1.
bool StringTableFields_guess::IsField90One_guess() { return field90_guess == 1; }

// FUNCTION: TITANIUM 0x005DFCD0
int StringTableFields_guess::Get94_guess() { return field94_guess; }

// FUNCTION: TITANIUM 0x005DFCE0
int StringTableFields_guess::Get88_guess() { return field88_guess; }

// FUNCTION: TITANIUM 0x005DFCF0
int StringTableFields_guess::Get8C_guess() { return field8C_guess; }

// FUNCTION: TITANIUM 0x005DFD00
// Searches this node and its ten child branches for a record whose +0xB0 key equals the value.
bool StringTableFields_guess::MatchesTree_guess(int value_guess) {
    if (((StringTableRecord_guess*)field1C_guess)->intB0_guess == value_guess) return true;
    for (int i = 0; i < 10; i++) {
        if (child20_guess[i] != 0) {
            if (child20_guess[i]->MatchesTree_guess(value_guess)) return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM 0x005DFD50
// Checks this node's record and its descendant records for one equal to the supplied record.
char StringTableFields_guess::HasSameRecord_guess(StringTableRecord_guess* arg_guess) {
    if (arg_guess == 0) return 0;
    if (((StringTableRecord_guess*)GetMode_guess())->Same_guess(arg_guess)) return 1;
    if (GetByteD5_guess() == 1) {
        int i = 0;
        if (GetByte26D_guess() > 0) {
            do {
                StringTableFields_guess* child = (StringTableFields_guess*)GetChild_guess(i);
                if (child != 0) {
                    if (((StringTableRecord_guess*)child->GetMode_guess())->Same_guess(arg_guess)) return 1;
                    for (int j = 0; j < 5; j++) {
                        if (child->GetChild_guess(j) != 0) {
                            if (((StringTableRecord_guess*)((StringTableFields_guess*)child->GetChild_guess(j))->GetMode_guess())->Same_guess(arg_guess)) return 1;
                        }
                    }
                }
                i++;
            } while (i < GetByte26D_guess());
        }
    } else {
        for (int k = 0; k < 5; k++) {
            if (GetChild_guess(k) != 0) {
                if (((StringTableRecord_guess*)((StringTableFields_guess*)GetChild_guess(k))->GetMode_guess())->Same_guess(arg_guess)) return 1;
            }
        }
    }
    return 0;
}

// EXTERNAL: TITANIUM 0x00576AE0 EscapeArg_guess
int EscapeArg_guess(char* dst, const char* src, char esc, char prefix, char quote);

// Appends "|<v>" and advances the write pointer.
static inline void AppendInt_guess(char*& p, int v) { p += sprintf(p, "%c%d", '|', v); }
static inline void AppendUInt_guess(char*& p, unsigned int v) { p += sprintf(p, "%c%u", '|', v); }
static inline void AppendUInt_guess(char*& p, int hi_guess, int lo_guess) { p += sprintf(p, "%c%u", '|', lo_guess, hi_guess); }
static inline void AppendFloat_guess(char*& p, float v) { p += sprintf(p, "%c%f", '|', v); }

// FUNCTION: TITANIUM 0x005DFE50
// Writes the node's numeric fields and its record plus ten child records as a pipe-delimited row.
// @early-stop: tiebreak, diff ndiff=9, first-diff shape
int StringTableFields_guess::Serialize_guess(char* buf_guess) {
    char tmp_guess[32000];
    char* p = buf_guess + sprintf(buf_guess, "%d", field48_guess);
    AppendInt_guess(p, field7C_guess);
    AppendInt_guess(p, field4C_guess);
    AppendInt_guess(p, field88_guess);
    AppendInt_guess(p, field8C_guess);
    AppendInt_guess(p, field98_guess);
    AppendUInt_guess(p, field84_guess, field80_guess);
    AppendUInt_guess(p, field54_guess);
    AppendInt_guess(p, field58_guess);
    AppendInt_guess(p, field5C_guess);
    AppendInt_guess(p, byte60_guess != 0);
    if (byte60_guess != 0) {
        AppendInt_guess(p, field64_guess);
        AppendInt_guess(p, field68_guess);
        AppendFloat_guess(p, Slot03_guess());
        AppendInt_guess(p, byte78_guess);
        AppendInt_guess(p, field9C_guess);
        AppendInt_guess(p, fieldA0_guess);
    }
    int rec = field1C_guess;
    if (rec == 0) throw rec;
    ((StringTableRecord_guess*)rec)->Serialize_guess(tmp_guess);
    p += EscapeArg_guess(p, tmp_guess, '|', 1, 1);
    for (int i = 0; i < 10; i++) {
        if (child20_guess[i] != 0) {
            child20_guess[i]->Serialize_guess(tmp_guess);
            p += EscapeArg_guess(p, tmp_guess, '|', 1, 1);
        } else {
            *p++ = '|';
            *p = '\0';
        }
    }
    return p - buf_guess;
}

// FUNCTION: TITANIUM 0x005E00A0
// Ready test: record, byteD5/byte2B2 clear, forward positive, no kids, total 0x248<=0 or field58>0.
bool StringTableFields_guess::IsReady_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return false;
    if (((StringTableRecord_guess*)p)->byte2B2_guess == 0) return false;
    if (Forward_guess(0) <= 0) return false;
    for (int i = 0; i < 10; i++) {
        if (GetChild_guess(i) != 0) return false;
    }
    if (Forward_guess(0) == -1) return false;
    if (GetInt248_guess() <= 0 || field58_guess > 0) return true;
    return false;
}

// FUNCTION: TITANIUM 0x005E0130
int StringTableFields_guess::SumByteD1Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    int total = ((StringTableRecord_guess*)p)->byteD1_guess;
    if (flag_guess && ((StringTableRecord_guess*)p)->byteD5_guess == 0) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->SumByteD1Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// FUNCTION: TITANIUM 0x005E0190
// Finds the first nonzero record byte 0x130 on this node or, when flag is set, its immediate children.
int StringTableFields_guess::FindByte130_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess == 0) {
        if (((StringTableRecord_guess*)p)->byte130_guess != 0) return ((StringTableRecord_guess*)p)->byte130_guess;
        if (flag_guess) {
            for (int i = 0; i < 5; i++) {
                if (child20_guess[i] != 0) {
                    int c = child20_guess[i]->field1C_guess;
                    if (c == 0) throw c;
                    if (((StringTableRecord_guess*)c)->byte130_guess != 0) {
                        return ((StringTableRecord_guess*)child20_guess[i]->field1C_guess)->byte130_guess;
                    }
                }
            }
        }
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005E0230
// Returns the first nonzero record byte 0x131 on this node or, when flag is set, its immediate children.
int StringTableFields_guess::GetByte131Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess == 0) {
        unsigned char b = ((StringTableRecord_guess*)p)->byte131_guess;
        if (b != 0) return b;
        if (flag_guess) {
            for (int i = 0; i < 5; i++) {
                if (child20_guess[i] != 0) {
                    int c = child20_guess[i]->field1C_guess;
                    if (c == 0) throw c;
                    if (((StringTableRecord_guess*)c)->byte131_guess != 0) {
                        return ((StringTableRecord_guess*)child20_guess[i]->field1C_guess)->byte131_guess;
                    }
                }
            }
        }
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005E02D0
int StringTableFields_guess::GetInt104Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    if (((StringTableRecord_guess*)p)->int104_guess != 0) {
        return ((StringTableRecord_guess*)field1C_guess)->int104_guess;
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                return child20_guess[i]->GetInt104Tree_guess(flag_guess);
            }
        }
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005E0350
int StringTableFields_guess::GetInt100Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    if (((StringTableRecord_guess*)p)->int100_guess != 0) {
        return ((StringTableRecord_guess*)field1C_guess)->int100_guess;
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                return child20_guess[i]->GetInt100Tree_guess(flag_guess);
            }
        }
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005E03D0
// Adds each record's byte 0x131 into one of five buckets chosen by byte 0x130, recursing five children.
void StringTableFields_guess::AccumByte131Tree_guess(int* p2_guess, int* p3_guess, int* p4_guess, int* p5_guess, int* p6_guess, char flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess == 0) {
        switch (((StringTableRecord_guess*)p)->byte130_guess) {
        case 1: *p4_guess += ((StringTableRecord_guess*)p)->byte131_guess; break;
        case 2: *p2_guess += ((StringTableRecord_guess*)p)->byte131_guess; break;
        case 3: *p3_guess += ((StringTableRecord_guess*)p)->byte131_guess; break;
        case 4: *p5_guess += ((StringTableRecord_guess*)p)->byte131_guess; break;
        case 5: *p6_guess += ((StringTableRecord_guess*)p)->byte131_guess; break;
        }
        if (flag_guess) {
            for (int i = 0; i < 5; i++) {
                if (child20_guess[i] != 0) {
                    child20_guess[i]->AccumByte131Tree_guess(p2_guess, p3_guess, p4_guess, p5_guess, p6_guess, flag_guess);
                }
            }
        }
    }
}

// Record at +0x1C of the Fields object: bytes at 0x12E and 0x133.
struct StringTableRecordMid_guess {
    char pad_000_guess[0x12E];
    unsigned char byte12E_guess;            // 0x12E
    char pad_12F_guess[0x133 - 0x12F];
    unsigned char byte133_guess;            // 0x133
};

// FUNCTION: TITANIUM 0x005E04C0
// Returns the largest record byte 0x12E found in this node and, when flag is set, its five child branches.
int StringTableFields_guess::MaxByte12ETree_guess(bool flag_guess) {
    int result = 0;
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int v = ((StringTableRecordMid_guess*)p)->byte12E_guess;
    if (v > result) result = v;
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                int r = child20_guess[i]->MaxByte12ETree_guess(flag_guess);
                if (r > result) result = r;
            }
        }
    }
    return result;
}

// FUNCTION: TITANIUM 0x005E0540
int StringTableFields_guess::SumByte133Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordMid_guess*)p)->byte133_guess;
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->SumByte133Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// FUNCTION: TITANIUM 0x005E05B0
// Returns the absolute value of record +0x298, or 0 when record byte 0xD5 is nonzero.
int StringTableFields_guess::GetAbs298_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess == 0) {
        return abs(((StringTableRecord_guess*)p)->field298_guess);
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005E05F0
// Returns record +0x29C, or 0 when record byte 0xD5 is nonzero.
int StringTableFields_guess::GetInt29C_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess == 0) {
        return ((StringTableRecord_guess*)p)->field29C_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005E0620
int StringTableFields_guess::WalkByteD2Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    int r = ((StringTableRecord_guess*)field1C_guess)->byteD2_guess;
    if (!(((StringTableRecord_guess*)field1C_guess)->byteD5_guess == 1 ||
          ((StringTableRecord_guess*)p)->byteD5_guess == 0) || r == 0) {
        return r;
    }
    if (flag_guess) {
        int i = 0;
        while (child20_guess[i] == 0 || (r = child20_guess[i]->WalkByteD2Tree_guess(flag_guess)) != 0) {
            i++;
            if (i >= 10) return r;
        }
        r = 0;
    }
    return r;
}

// FUNCTION: TITANIUM 0x005E06A0
// Tree integrity check: byte 0xD3 must be set and field 0x5C clear along the visited branches.
int StringTableFields_guess::TreeOk_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) {
        if (((StringTableRecord_guess*)p)->byteD5_guess == 1) {
            int i = 0;
            if (GetByte26D_guess() > 0) {
                do {
                    if (child20_guess[i] != 0) {
                        if (child20_guess[i]->TreeOk_guess(flag_guess) == 0) return 0;
                        if (field5C_guess != 0) return 0;
                    }
                    i++;
                } while (i < GetByte26D_guess());
            }
        }
        return ((StringTableRecord_guess*)field1C_guess)->byteD3_guess;
    }
    if (((StringTableRecord_guess*)p)->byteD3_guess == 0 || field5C_guess != 0) return 0;
    if (!flag_guess) return 1;
    for (int i = 0; i < 10; i++) {
        if (child20_guess[i] != 0) {
            if (child20_guess[i]->TreeOk_guess(flag_guess) == 0) return 0;
            if (field5C_guess != 0) return 0;
        }
    }
    return 1;
}

// Record at +0x1C of the Fields object: the byte at 0x12B (the tree flag read by 0x005E0770).
struct StringTableRecord12B_guess {
    char pad_000_guess[0x12B];
    unsigned char byte12B_guess;            // 0x12B
};

// FUNCTION: TITANIUM 0x005E0770
// Reports whether this node or, when flag is set, any descendant has a nonzero record byte 0x12B.
bool StringTableFields_guess::HasByte12BTree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    int r = ((StringTableRecord12B_guess*)field1C_guess)->byte12B_guess;
    if (((StringTableRecord_guess*)field1C_guess)->byteD5_guess == 0 && r == 0) {
        if (flag_guess) {
            for (int i = 0; i < 10; i++) {
                if (child20_guess[i] != 0) {
                    r = child20_guess[i]->HasByte12BTree_guess(flag_guess);
                    if (r) return true;
                }
            }
        }
        return r != 0;
    }
    return r != 0;
}

// FUNCTION: TITANIUM 0x005E0800
// Sums record +0xB8 across this node and, when flag is set, its ten child branches.
int StringTableFields_guess::SumTree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    int total_guess = ((StringTableRecord_guess*)field1C_guess)->intB8_guess;
    if (((StringTableRecord_guess*)field1C_guess)->byteD5_guess != 0) return total_guess;
    if (flag_guess) {
        for (int i = 0; i < 10; i++) {
            if (child20_guess[i] != 0) {
                total_guess += child20_guess[i]->SumTree_guess(flag_guess);
            }
        }
    }
    return total_guess;
}

// FUNCTION: TITANIUM 0x005E0860
// Counts records matching a key pair, adding their bytes 0x129/0x12A and, with flag, recursing children.
unsigned int StringTableFields_guess::Pairs_guess(int a1_guess, int a2_guess, bool a3_guess) {
    int total_guess = 0;
    if (field1C_guess == 0) throw total_guess;
    int v_guess = Slot02_guess(a2_guess, ((StringTableRecord_guess*)field1C_guess)->int100_guess);
    int d_guess = ((StringTableRecord_guess*)field1C_guess)->int104_guess;
    if (((StringTableRecord_guess*)field1C_guess)->byteD5_guess != 0) return 0;
    if (d_guess != 0 && v_guess != 0) {
        if (v_guess == a1_guess && d_guess == a2_guess) {
            total_guess = ((StringTableRecord_guess*)field1C_guess)->byte12A_guess
                        + ((StringTableRecord_guess*)field1C_guess)->byte129_guess;
        }
    } else if (d_guess == 0) {
        if (v_guess != 0 && v_guess == a1_guess) {
            total_guess = ((StringTableRecord_guess*)field1C_guess)->byte12A_guess;
        }
    } else {
        if (d_guess == a2_guess) {
            total_guess = ((StringTableRecord_guess*)field1C_guess)->byte129_guess;
        }
    }
    if (a3_guess) {
        for (int i = 0; i < 10; i++) {
            if (child20_guess[i] != 0) {
                total_guess += child20_guess[i]->Pairs_guess(a1_guess, a2_guess, a3_guess);
            }
        }
    }
    return total_guess;
}

// FUNCTION: TITANIUM 0x005E0940
// Returns record +0xF8, or 0 when record byte 0xD5 is nonzero.
int StringTableFields_guess::GetF8_guess() {
    int result = 0;
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess == 0) {
        result = ((StringTableRecord_guess*)p)->intF8_guess;
    }
    return result;
}

// FUNCTION: TITANIUM 0x005E0970
// Returns record +0xFC, or 0 when record byte 0xD5 is nonzero.
int StringTableFields_guess::GetFC_guess() {
    int result = 0;
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess == 0) {
        result = ((StringTableRecord_guess*)p)->intFC_guess;
    }
    return result;
}

// FUNCTION: TITANIUM 0x005E09A0
// Returns the record's byte 0xD6 without testing record byte 0xD5.
unsigned char StringTableFields_guess::GetByteD6_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->byteD6_guess;
}

// FUNCTION: TITANIUM 0x005E09D0
// Returns the record's byte 0xDC without testing record byte 0xD5.
unsigned char StringTableFields_guess::GetByteDC_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->byteDC_guess;
}

// FUNCTION: TITANIUM 0x005E0A00
// Returns the record's byte 0xDE without testing record byte 0xD5.
unsigned char StringTableFields_guess::GetByteDE_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->byteDE_guess;
}

// FUNCTION: TITANIUM 0x005E0A30
unsigned char StringTableFields_guess::Tree2C0_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    unsigned char r = ((StringTableRecord_guess*)field1C_guess)->byte2C0_guess;
    if ((((StringTableRecord_guess*)field1C_guess)->byteD5_guess == 1 || ((StringTableRecord_guess*)p)->byteD5_guess == 0) && r == 0) {
        if (flag_guess) {
            for (int i = 0; i < 10; i++) {
                if (child20_guess[i] != 0) {
                    r = child20_guess[i]->Tree2C0_guess(flag_guess);
                    if (r != 0) return r;
                }
            }
        }
        return r;
    }
    return r;
}

// FUNCTION: TITANIUM 0x005E0BC0
// Returns the node's own +0x98 field, a percentage scale applied to tree totals.
int StringTableFields_guess::Get98_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return field98_guess;
}

// FUNCTION: TITANIUM 0x005E0BF0
// Returns the record's +0x240 field; its game meaning is not established.
int StringTableFields_guess::Get240_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->field240_guess;
}

// FUNCTION: TITANIUM 0x005E0EC0
// Returns the node's +0x1C record pointer, throwing when it is null.
int StringTableFields_guess::Get1C_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return p;
}

// FUNCTION: TITANIUM 0x005E0EE0
// Returns the record address plus 0x40, a pointer into the record's +0x40 area.
int StringTableFields_guess::Get1CPlus40_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return p + 0x40;
}

// FUNCTION: TITANIUM 0x005E0F00
// Returns the record address plus 0x90, a pointer into the record's +0x90 area.
int StringTableFields_guess::Get1CPlus90_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return p + 0x90;
}

// FUNCTION: TITANIUM 0x005E0F30
// Returns the record's +0xB0 key used by tree matching against a target value.
int StringTableFields_guess::GetIntB0_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->intB0_guess;
}

// FUNCTION: TITANIUM 0x005E0F60
// Returns the record's +0xBC field; its game meaning is not established.
int StringTableFields_guess::GetIntBC_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->intBC_guess;
}

// FUNCTION: TITANIUM 0x005E0F90
// Returns the record's +0x168 field; its game meaning is not established.
int StringTableFields_guess::GetInt168_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->int168_guess;
}

// FUNCTION: TITANIUM 0x005E0FC0
// Returns the record's +0x16C field; its game meaning is not established.
int StringTableFields_guess::GetInt16C_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->int16C_guess;
}

// FUNCTION: TITANIUM 0x005E0FF0
// Returns the record's +0x170 field; its game meaning is not established.
int StringTableFields_guess::GetInt170_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->int170_guess;
}

// FUNCTION: TITANIUM 0x005E1020
// Returns the record's byte 0x2B0; its game meaning is not established.
unsigned char StringTableFields_guess::GetByte2B0_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->byte2B0_guess;
}

// FUNCTION: TITANIUM 0x005E1050
// Returns the record's +0x270 field; its game meaning is not established.
int StringTableFields_guess::Get270_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->field270_guess;
}

// FUNCTION: TITANIUM 0x005E1080
// Returns the record's +0x274 field; its game meaning is not established.
int StringTableFields_guess::Get274_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->field274_guess;
}

// FUNCTION: TITANIUM 0x005E10B0
// Returns the record's +0x2A0 field; its game meaning is not established.
int StringTableFields_guess::Get2A0_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->field2A0_guess;
}

// FUNCTION: TITANIUM 0x005E10E0
// Returns the record's +0x2A4 field; its game meaning is not established.
int StringTableFields_guess::Get2A4_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->field2A4_guess;
}

// FUNCTION: TITANIUM 0x005E1110
// Returns the record's +0x2A8 field; its game meaning is not established.
int StringTableFields_guess::Get2A8_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecord_guess*)p)->field2A8_guess;
}

// Record table at +0x1BC of the target object (five 16-byte records, accessors in another file).
struct Table128_guess {
    // EXTERNAL: TITANIUM 0x00600F00 Table128_guess::GetB_guess
    unsigned char GetB_guess(int index_guess);
    // EXTERNAL: TITANIUM 0x00600F20 Table128_guess::GetA_guess
    unsigned char GetA_guess(int index_guess);
    // EXTERNAL: TITANIUM 0x00600F40 Table128_guess::GetFlag_guess
    unsigned char GetFlag_guess(int index_guess);
    // EXTERNAL: TITANIUM 0x00600F60 Table128_guess::GetValue_guess
    int GetValue_guess(int index_guess);
};

struct Target128_guess {
    char pad_000_guess[0x1BC];
    Table128_guess table_1bc_guess;         // 0x1BC
};

struct Owner128_guess {
    char pad_000_guess[0x1C];
    int target_1c_guess;                    // 0x1C, pointer to Target128_guess

    int GetA_guess(int index_guess);
    int GetFlag_guess(int index_guess);
    int GetB_guess(int index_guess);
    int GetValue_guess(int index_guess);
};

// FUNCTION: TITANIUM 0x005E1140
int Owner128_guess::GetA_guess(int index_guess) {
    if (target_1c_guess == 0) {
        throw target_1c_guess;
    }
    Target128_guess* target_guess = (Target128_guess*)target_1c_guess;
    return target_guess->table_1bc_guess.GetA_guess(index_guess);
}

// FUNCTION: TITANIUM 0x005E1170
int Owner128_guess::GetFlag_guess(int index_guess) {
    if (target_1c_guess == 0) {
        throw target_1c_guess;
    }
    Target128_guess* target_guess = (Target128_guess*)target_1c_guess;
    return target_guess->table_1bc_guess.GetFlag_guess(index_guess);
}

// FUNCTION: TITANIUM 0x005E11A0
int Owner128_guess::GetB_guess(int index_guess) {
    if (target_1c_guess == 0) {
        throw target_1c_guess;
    }
    Target128_guess* target_guess = (Target128_guess*)target_1c_guess;
    return target_guess->table_1bc_guess.GetB_guess(index_guess);
}

// FUNCTION: TITANIUM 0x005E11D0
int Owner128_guess::GetValue_guess(int index_guess) {
    if (target_1c_guess == 0) {
        throw target_1c_guess;
    }
    Target128_guess* target_guess = (Target128_guess*)target_1c_guess;
    return target_guess->table_1bc_guess.GetValue_guess(index_guess);
}

// FUNCTION: TITANIUM 0x005E1200
int StringTableFields_guess::Scaled27CTree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord_guess*)field1C_guess)->field27C_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->Scaled27CTree_guess(flag_guess);
            }
        }
    }
    return total;
}

// EXTERNAL: TITANIUM 0x004B2056 ParseLong128_guess
int __cdecl ParseLong128_guess(const char* input_guess, int* output_guess, int option_guess);
// EXTERNAL: TITANIUM 0x004B1BBB ParseNumeric128_guess
int __cdecl ParseNumeric128_guess(const char* input_guess, double* output_guess, int option_guess);
// EXTERNAL: TITANIUM 0x00408E74 ParseBool128_guess
int __cdecl ParseBool128_guess(const char* input_guess, void* output_guess, int option_guess);
// EXTERNAL: TITANIUM 0x005769E0 CopyArg_guess
int __cdecl CopyArg_guess(char* src_guess, char* dst_guess, int max_guess, char sep_guess, char trim_guess);

// FUNCTION: TITANIUM 0x005E12E0
// Parses one string-table record, filling its key, numeric fields and up to ten child entries.
// @early-stop: budget, diff ndiff=9, first-diff shape
bool StringTableFields_guess::ParseRecord_guess(char* text_guess, int arg2_guess) {
    bool flag_guess = false;
    int count = 0;
    int consumed_guess = ParseLong128_guess(text_guess, &count, 0x7c);
    int n = count;
    char* p = text_guess + consumed_guess;
    if (n >= 7) flag_guess = true;
    if (n >= 5) {
        char name_guess[17];
        strncpy(name_guess, p, 16);
        name_guess[16] = 0;
        p += 17;
        key08_guess.SetKeyIfValid_guess(name_guess);
    }
    p += ParseLong128_guess(p, &field50_guess, 0x7c);
    p += ParseLong128_guess(p, &field48_guess, 0x7c);
    p += ParseLong128_guess(p, &field7C_guess, 0x7c);
    p += ParseLong128_guess(p, &field4C_guess, 0x7c);
    if (n >= 2) p += ParseLong128_guess(p, &field54_guess, 0x7c);
    if (n >= 3) p += ParseLong128_guess(p, &field58_guess, 0x7c);
    if (n >= 4) p += ParseLong128_guess(p, &field5C_guess, 0x7c);
    if (n >= 6) {
        p += ParseLong128_guess(p, &count, 0x7c);
        byte60_guess = count != 0;
        if (byte60_guess) {
            p += ParseLong128_guess(p, &field64_guess, 0x7c);
            p += ParseLong128_guess(p, &field68_guess, 0x7c);
            p += ParseNumeric128_guess(p, (double*)&field70_guess, 0x7c);
            p += ParseBool128_guess(p, &byte78_guess, 0x7c);
        }
    }
    char rest_guess[5000];
    char item_guess[5000];
    char* cursor_guess = rest_guess;
    CopyArg_guess(p, cursor_guess, 5000, 0x7c, 1);
    for (int i = 0; i < 10; i++) {
        child20_guess[i] = 0;
        cursor_guess += CopyArg_guess(cursor_guess, item_guess, 5000, 0x7c, 1);
        if (item_guess[0] != 0) {
            child20_guess[i] = Slot06_guess(item_guess);
        }
    }
    return !flag_guess;
}

// Two ints, 8 bytes per entry (the table at +0x138).
struct StringTablePair_guess {
    int first_guess;                        // +0x00 of the entry
    int second_guess;                       // +0x04 of the entry
};

// Block that the lookup object points at (+0x1C). Offsets as in the asm.
struct StringTableBlock_guess {
    char pad_000_guess[0x10C];
    int int10C_guess;                           // 0x10C
    char pad_110_guess[0x124 - 0x110];
    int int124_guess;                           // 0x124
    unsigned char byte128_guess;                // 0x128
    char pad_129_guess[0x138 - 0x129];
    StringTablePair_guess pairs_138_guess[8];   // 0x138, 8 bytes each
    int ints_178_guess[4];                      // 0x178
    int ints_188_guess[4];                      // 0x188
};

struct StringTableLookup_guess {
    char pad_000_guess[0x1C];
    StringTableBlock_guess* block_guess;        // 0x1C

    int Get178_guess(int index_guess);
    int Get188_guess(int index_guess);
    int Get138_guess(int index_guess);
    unsigned char GetByte13C_guess(int index_guess);
    bool GetFlag138_guess(int index_guess);
    int GetB128_guess();
    int Get10C_guess();
    int Get124_guess();
};

// FUNCTION: TITANIUM 0x005E0B30
// Accessor for byte 0x128 of the attached string-table block; its meaning is unknown.
int StringTableLookup_guess::GetB128_guess()
{
    int p_guess = (int)block_guess;
    if (p_guess == 0) throw p_guess;
    return ((StringTableBlock_guess*)p_guess)->byte128_guess;
}

// FUNCTION: TITANIUM 0x005E0B60
int StringTableLookup_guess::Get10C_guess()
{
    int p_guess = (int)block_guess;
    if (p_guess == 0) throw p_guess;
    return ((StringTableBlock_guess*)p_guess)->int10C_guess;
}

// FUNCTION: TITANIUM 0x005E0B90
int StringTableLookup_guess::Get124_guess()
{
    int p_guess = (int)block_guess;
    if (p_guess == 0) throw p_guess;
    return ((StringTableBlock_guess*)p_guess)->int124_guess;
}

// FUNCTION: TITANIUM 0x005E0C20
// Returns the indexed element of the block's four-int 0x178 array.
int StringTableLookup_guess::Get178_guess(int index_guess)
{
    int p_guess = (int)block_guess;
    if (p_guess == 0) throw p_guess;
    return ((StringTableBlock_guess*)p_guess)->ints_178_guess[index_guess];
}


// FUNCTION: TITANIUM 0x005E0C50
// Returns the indexed element of the block's four-int 0x188 array.
int StringTableLookup_guess::Get188_guess(int index_guess)
{
    int p_guess = (int)block_guess;
    if (p_guess == 0) throw p_guess;
    return ((StringTableBlock_guess*)p_guess)->ints_188_guess[index_guess];
}


// FUNCTION: TITANIUM 0x005E0C80
// Returns the first integer of the indexed 0x138 pair, or zero outside indices 0 to 4.
int StringTableLookup_guess::Get138_guess(int index_guess)
{
    if (index_guess >= 0 && index_guess < 5) {
        int p_guess = (int)block_guess;
        if (p_guess == 0) throw p_guess;
        return ((StringTableBlock_guess*)p_guess)->pairs_138_guess[index_guess].first_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005E0CC0
// Returns the second byte of the indexed 0x138 pair, defaulting to 1 outside indices 0 to 4.
unsigned char StringTableLookup_guess::GetByte13C_guess(int index_guess)
{
    unsigned char result = 1;
    if (index_guess >= 0 && index_guess < 5) {
        int p_guess = (int)block_guess;
        if (p_guess == 0) throw p_guess;
        result = (unsigned char)((StringTableBlock_guess*)p_guess)->pairs_138_guess[index_guess].second_guess;
    }
    return result;
}

// FUNCTION: TITANIUM 0x005E0D00
// Reports whether the indexed 0x138 pair's first value is nonzero, defaulting to true outside 0 to 4.
bool StringTableLookup_guess::GetFlag138_guess(int index_guess)
{
    bool result = true;
    if (index_guess >= 0 && index_guess < 5) {
        int p_guess = (int)block_guess;
        if (p_guess == 0) throw p_guess;
        result = ((StringTableBlock_guess*)p_guess)->pairs_138_guess[index_guess].first_guess != 0;
    }
    return result;
}

// Record at +0x1C of the Fields object: bytes at 0x12C and 0x135, int at 0x244.
struct StringTableRecordTail_guess {
    char pad_000_guess[0x12C];
    unsigned char byte12C_guess;            // 0x12C
    char pad_12D_guess[0x135 - 0x12D];
    unsigned char byte135_guess;            // 0x135
    char pad_136_guess[0x244 - 0x136];
    int int244_guess;                       // 0x244
};

// FUNCTION: TITANIUM 0x005E0D40
// Accessor for record byte 0x12C; its game meaning is unknown.
int StringTableFields_guess::GetByte12C_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecordTail_guess*)p)->byte12C_guess;
}

// FUNCTION: TITANIUM 0x005E0D70
// Accessor for record integer 0x244; its game meaning is unknown.
int StringTableFields_guess::GetInt244_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecordTail_guess*)p)->int244_guess;
}

// FUNCTION: TITANIUM 0x005E0DA0
// Accessor for record byte 0x135; its game meaning is unknown.
int StringTableFields_guess::GetByte135_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecordTail_guess*)p)->byte135_guess;
}

// Record at +0x1C of the Fields object: bytes at 0x12D (unsigned) and 0x24D (signed, MOVSX).
struct StringTableRecordHigh_guess {
    char pad_000_guess[0x12D];
    unsigned char byte12D_guess;            // 0x12D
    char pad_12E_guess[0x24D - 0x12E];
    char byte24D_guess;                     // 0x24D
};

// FUNCTION: TITANIUM 0x005E0E60
// Accessor for record byte 0x24D; its game meaning is unknown.
int StringTableFields_guess::GetByte24D_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecordHigh_guess*)p)->byte24D_guess;
}

// FUNCTION: TITANIUM 0x005E0E90
// Accessor for record byte 0x12D; its game meaning is unknown.
int StringTableFields_guess::GetByte12D_guess() {
    int p = field1C_guess;
    if (p == 0) throw p;
    return ((StringTableRecordHigh_guess*)p)->byte12D_guess;
}

// Object that the holder's +0x1C points at. Offsets as in the asm.
struct StringTableTarget_guess {
    char pad_000_guess[0x12F];
    unsigned char flag12F_guess;            // 0x12F
    char pad_130_guess[0x160 - 0x130];
    int int160_guess;                       // 0x160
    char pad_164_guess[0x22C - 0x164];
    int int22C_guess;                       // 0x22C
    int int230_guess;                       // 0x230
    char pad_234_guess[0x24C - 0x234];
    unsigned char byte24C_guess;            // 0x24C
    char pad_24D_guess[0x26F - 0x24D];
    unsigned char byte26F_guess;            // 0x26F
};

struct StringTableHolder_guess {
    char pad_000_guess[0x1C];
    int target_1c_guess;                    // 0x1C, StringTableTarget_guess*

    int GetFlag12F_guess(int index_guess);
    int GetInt160_guess();
    int GetInt22C_guess();
    int GetInt230_guess();
    int GetByte26F_guess();
    unsigned char GetByte24C_guess();
};

// FUNCTION: TITANIUM 0x005E0AA0
// Accessor for the target's flag byte at 0x12F; the index argument is unused.
int StringTableHolder_guess::GetFlag12F_guess(int index_guess) {
    int p_guess = target_1c_guess;
    if (p_guess == 0) throw p_guess;
    return ((StringTableTarget_guess*)p_guess)->flag12F_guess;
}

// FUNCTION: TITANIUM 0x005E0AD0
int StringTableHolder_guess::GetInt160_guess() {
    int p_guess = target_1c_guess;
    if (p_guess == 0) throw p_guess;
    return ((StringTableTarget_guess*)p_guess)->int160_guess;
}

// FUNCTION: TITANIUM 0x005E0B00
int StringTableHolder_guess::GetInt22C_guess() {
    int p_guess = target_1c_guess;
    if (p_guess == 0) throw p_guess;
    return ((StringTableTarget_guess*)p_guess)->int22C_guess;
}

// FUNCTION: TITANIUM 0x005E0DD0
int StringTableHolder_guess::GetInt230_guess() {
    int p_guess = target_1c_guess;
    if (p_guess == 0) throw p_guess;
    return ((StringTableTarget_guess*)p_guess)->int230_guess;
}

// FUNCTION: TITANIUM 0x005E0E00
int StringTableHolder_guess::GetByte26F_guess() {
    int p_guess = target_1c_guess;
    if (p_guess == 0) throw p_guess;
    return ((StringTableTarget_guess*)p_guess)->byte26F_guess;
}

// FUNCTION: TITANIUM 0x005E0E30
unsigned char StringTableHolder_guess::GetByte24C_guess() {
    int p_guess = target_1c_guess;
    if (p_guess == 0) throw p_guess;
    return ((StringTableTarget_guess*)p_guess)->byte24C_guess;
}

// Sorted array of pointers to entries, keyed by each entry's first dword. Offsets as in the asm.
struct SortedPtrs128_guess {
    unsigned int** data_guess;              // 0x00
    int capacity_guess;                     // 0x04
    int size_guess;                         // 0x08
    int field0C_guess;                      // 0x0C

    SortedPtrs128_guess();
    void Grow_guess();
    unsigned int* Find_guess(unsigned int key_guess, int base_guess, int count_guess);
    void Add_guess(unsigned int* entry_guess);
    const char* GetString_guess(unsigned int id_guess, unsigned char* found_guess);
    int load_guess(const char* path_guess, unsigned char flags_guess);
    void Append_guess(unsigned int* entry_guess) {
        Grow_guess();
        data_guess[size_guess] = entry_guess;
        size_guess++;
    }
};



// FUNCTION: TITANIUM 0x005DF840
// Makes room for more entries in the sorted string-table pointer array.
void SortedPtrs128_guess::Grow_guess() {
    if (size_guess == capacity_guess) {
        capacity_guess += 0x400;
        unsigned int** fresh_guess = new unsigned int*[capacity_guess];
        memset(fresh_guess, 0, capacity_guess * 4);
        for (int i = 0; i < size_guess; i++) {
            fresh_guess[i] = data_guess[i];
        }
        if (data_guess) {
            delete[] data_guess;
        }
        data_guess = fresh_guess;
    }
}


// EXTERNAL: TITANIUM 0x004999D8 StringTablePrintf128_guess
// EXTERNAL: TITANIUM_EQMAIN 0x1009A6FA StringTablePrintf128_guess
int __cdecl StringTablePrintf128_guess(const char* format_guess, ...);

// FUNCTION: TITANIUM 0x005DF8B0
// Binary-searches the sorted string-table entries by ID and returns the match.
// @early-stop: budget, diff ndiff=24, first-diff shape
unsigned int* SortedPtrs128_guess::Find_guess(unsigned int key_guess, int base_guess, int count_guess) {
    unsigned int** table_guess = data_guess;
    if (count_guess != 0) {
        do {
            int half_guess = count_guess / 2;
            int idx_guess = half_guess + base_guess;
            unsigned int* entry_guess = table_guess[idx_guess];
            unsigned int value_guess = *entry_guess;
            if (value_guess == key_guess) {
                return entry_guess;
            }
            if (value_guess > key_guess) {
                count_guess = half_guess;
            } else {
                count_guess = count_guess - half_guess - 1;
                base_guess = idx_guess + 1;
            }
        } while (count_guess != 0);
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005DF900
// Inserts a string-table entry in ID-sorted order, warning if the same ID already exists.
void SortedPtrs128_guess::Add_guess(unsigned int* entry_guess) {
    Grow_guess();
    int i_guess = 0;
    if (size_guess > 0) {
        unsigned int key_guess = *entry_guess;
        for (; i_guess < size_guess; i_guess++) {
            if (*data_guess[i_guess] > key_guess) {
                if (*data_guess[i_guess] == key_guess) {
                    StringTablePrintf128_guess("StringTable ERROR: 2nd add of same ID (%d) ignored.\n", key_guess);
                } else {
                    for (int n_guess = size_guess; n_guess > i_guess; n_guess--) {
                        data_guess[n_guess] = data_guess[n_guess - 1];
                    }
                }
                break;
            }
        }
    }
    data_guess[i_guess] = entry_guess;
    size_guess = size_guess + 1;
}

// FUNCTION: TITANIUM 0x005DF980
// Initializes an empty sorted string-table pointer collection.
SortedPtrs128_guess::SortedPtrs128_guess() {
    capacity_guess = 0;
    size_guess = 0;
    data_guess = 0;
    Grow_guess();
    field0C_guess = 0;
}

// "..." text pointer (0x007997F0 in eqgame) and the static text buffer (0x0099DB60).
#define g_stringNotFoundText_guess SUITE_GLOBAL(const char*, 0x007997F0, 0)
#define g_stringErrBuf_guess SUITE_ARRAY(char, 0x0099DB60, 0)

// FUNCTION: TITANIUM 0x005DFA00
// Returns the string for an ID, or a formatted not-found message containing that ID.
const char* SortedPtrs128_guess::GetString_guess(unsigned int id_guess, unsigned char* found_guess) {
    StringTableSlot_guess* slot_guess = (StringTableSlot_guess*)Find_guess(id_guess, 0, size_guess);
    if (slot_guess != 0) {
        if (found_guess != 0) *found_guess = 1;
        return (const char*)slot_guess->text_guess;
    }
    sprintf(g_stringErrBuf_guess, "%s (%d)", g_stringNotFoundText_guess, id_guess);
    if (found_guess != 0) *found_guess = 0;
    return g_stringErrBuf_guess;
}

// EXTERNAL: TITANIUM 0x00574240 SuiteWalkValid_guess
// EXTERNAL: TITANIUM_EQMAIN 0x10022960 SuiteWalkValid_guess
int __cdecl SuiteWalkValid_guess(const char* text_guess);

// FUNCTION: TITANIUM 0x005DFA60
// Loads an EQST file, parsing every entry with optional UTF-8 checks and ID sorting.
// @early-stop: budget, diff ndiff=7, first-diff shape
int SortedPtrs128_guess::load_guess(const char* path_guess, unsigned char flags_guess) {
    FILE* file_guess = fopen(path_guess, "r");
    if (file_guess == 0) {
        sprintf(g_stringErrBuf_guess, "StringTable ERROR: could not open to save file %s\n", path_guess);
        return 1;
    }
    char* buf_guess = new char[0x1064];
    fgets(buf_guess, 0x1000, file_guess);
    if (strncmp("EQST", buf_guess, 4) != 0) {
        sprintf(g_stringErrBuf_guess, "StringTable ERROR: file %s not recognized as EQST file\n", path_guess);
        return 5;
    }
    int count_guess;
    int version_guess;
    sscanf(buf_guess, "%*4s%d", &version_guess);
    fgets(buf_guess, 0x1000, file_guess);
    int n_guess;
    if (sscanf(buf_guess, "%d %d", &count_guess, &n_guess) != 2) {
        sprintf(g_stringErrBuf_guess, "StringTable ERROR: could not open to save file %s\n", path_guess);
        return 2;
    }
    operator delete(buf_guess);
    field0C_guess = count_guess;
    for (int i = 0; i < n_guess; i++) {
        StringTableSlot_guess* mem_guess = new StringTableSlot_guess;
        if (mem_guess->Parse_guess(file_guess, version_guess) != 0) {
            sprintf(g_stringErrBuf_guess, "StringTable ERROR: could not parse Item %d\n", i);
            delete mem_guess;
        } else {
            if ((flags_guess & 1) != 0 && SuiteWalkValid_guess((const char*)mem_guess->text_guess) == 0) {
                sprintf(g_stringErrBuf_guess, "StringTable ERROR: string not UTF8 valid (%d)\n", mem_guess->field00_guess);
                operator delete(mem_guess->text_guess);
                operator delete(mem_guess);
            } else if ((flags_guess & 2) != 0) {
                Add_guess((unsigned int*)mem_guess);
            } else {
                Append_guess((unsigned int*)mem_guess);
            }
        }
    }
    return 0;
}

// Record at +0x1C of the Fields object: the int at 0x2B4.
struct StringTableRecord2B4_guess {
    char pad_000_guess[0x2B4];
    int int2B4_guess;                       // 0x2B4
};

// FUNCTION: TITANIUM 0x005E14C0
int StringTableFields_guess::SumInt2B4Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord2B4_guess*)field1C_guess)->int2B4_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->SumInt2B4Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// FUNCTION: TITANIUM 0x005E15A0
// Counts the first five 0x138 pairs with a nonzero first value, optionally skipping zero second bytes.
int StringTableFields_guess::CountPairs_guess(bool flag_guess) {
    int count = 0;
    if (GetByteD5_guess() == 0) {
        for (int i = 0; i < 5; i++) {
            bool present = true;
            if (i >= 0 && i < 5) {
                int p = field1C_guess;
                if (p == 0) throw p;
                present = ((StringTableBlock_guess*)p)->pairs_138_guess[i].first_guess != 0;
            }
            if (present) {
                if (flag_guess && i >= 0 && i < 5) {
                    int p = field1C_guess;
                    if (p == 0) throw p;
                    if ((unsigned char)((StringTableBlock_guess*)p)->pairs_138_guess[i].second_guess == 0) continue;
                }
                count++;
            }
        }
    }
    return count;
}

// FUNCTION: TITANIUM 0x005E1640
// Returns false when entry byte 0x134 is 0x1B, 0x1C, 0x2B or 0x2C; else tests the 0x133 sum.
bool StringTableFields_guess::HasSum133_guess() {
    if (GetByte134_guess() != 0x1B && GetByte134_guess() != 0x1C &&
        GetByte134_guess() != 0x2B && GetByte134_guess() != 0x2C) {
        return SumByte133Tree_guess(true);
    }
    return false;
}

// FUNCTION: TITANIUM 0x005E1690
// Computes a rounded ratio from the entry tree total using the supplied divisor and multiplier.
int StringTableFields_guess::ScaledRatio_guess(float divisor_guess, int mult_guess) {
    if (WalkByteD2Tree_guess(true) != 0) {
        if (TreeOk_guess(true) != 0) {
            if (SumTree_guess(true) > 0) {
                int total_guess = SumTree_guess(true);
                int v_guess = (int)((float)total_guess / divisor_guess + 0.5) * mult_guess;
                if (v_guess >= 10000000) {
                    v_guess += 50;
                    v_guess -= v_guess % 100;
                }
                return v_guess;
            }
        }
    }
    return 0;
}

// Record at +0x1C of the Fields object: the signed byte at 0xE4 (MOVSX).
struct StringTableRecordE4_guess {
    char pad_000_guess[0xE4];
    signed char byteE4_guess;               // 0xE4
};

// Same shape as ScaledE6Tree_guess (0x005E19B0): a fresh read of field1C for each null test.
// FUNCTION: TITANIUM 0x005E1710
int StringTableFields_guess::SumScaled_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordE4_guess*)field1C_guess)->byteE4_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->SumScaled_guess(flag_guess);
            }
        }
    }
    return total;
}

// FUNCTION: TITANIUM 0x005E17F0
int StringTableFields_guess::ScaledE5Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord_guess*)field1C_guess)->byteE5_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledE5Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// FUNCTION: TITANIUM 0x005E18D0
int StringTableFields_guess::ScaledSum_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord_guess*)field1C_guess)->byteE7_guess;
    int q0_guess = field1C_guess;
    if (q0_guess == 0) throw q0_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int q_guess = field1C_guess;
        if (q_guess == 0) throw q_guess;
        if (field98_guess != 100) {
            if (field1C_guess == 0) throw field1C_guess;
            total = abs(field98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledSum_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the signed byte at 0xE6 (MOVSX).
struct StringTableRecordE6_guess {
    char pad_000_guess[0xE6];
    signed char byteE6_guess;               // 0xE6
};

// FUNCTION: TITANIUM 0x005E19B0
int StringTableFields_guess::ScaledE6Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordE6_guess*)field1C_guess)->byteE6_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledE6Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the signed byte at 0xEA (MOVSX).
struct StringTableRecordEA_guess {
    char pad_000_guess[0xEA];
    signed char byteEA_guess;               // 0xEA
};

// FUNCTION: TITANIUM 0x005E1A90
int StringTableFields_guess::ScaledEATree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordEA_guess*)field1C_guess)->byteEA_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledEATree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the signed byte at 0xE8 (MOVSX).
struct StringTableRecordE8_guess {
    char pad_000_guess[0xE8];
    signed char byteE8_guess;               // 0xE8
};

// FUNCTION: TITANIUM 0x005E1B70
int StringTableFields_guess::ScaledE8Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordE8_guess*)field1C_guess)->byteE8_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledE8Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the signed byte at 0xE9 (MOVSX).
struct StringTableRecordE9_guess {
    char pad_000_guess[0xE9];
    signed char byteE9_guess;               // 0xE9
};

// FUNCTION: TITANIUM 0x005E1C50
int StringTableFields_guess::ScaledE9Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordE9_guess*)field1C_guess)->byteE9_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledE9Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the signed byte at 0xE1 (MOVSX).
struct StringTableRecordE1_guess {
    char pad_000_guess[0xE1];
    signed char byteE1_guess;               // 0xE1
};

// FUNCTION: TITANIUM 0x005E1D30
int StringTableFields_guess::ScaledE1Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordE1_guess*)field1C_guess)->byteE1_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledE1Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the signed byte at 0xE0 (MOVSX).
struct StringTableRecordE0_guess {
    char pad_000_guess[0xE0];
    signed char byteE0_guess;               // 0xE0
};

// FUNCTION: TITANIUM 0x005E1E10
int StringTableFields_guess::ScaledE0Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordE0_guess*)field1C_guess)->byteE0_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledE0Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the signed byte at 0xE3 (MOVSX).
struct StringTableRecordE3_guess {
    char pad_000_guess[0xE3];
    signed char byteE3_guess;               // 0xE3
};

// FUNCTION: TITANIUM 0x005E1EF0
int StringTableFields_guess::ScaledE3Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordE3_guess*)field1C_guess)->byteE3_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledE3Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the signed byte at 0xE2 (MOVSX).
struct StringTableRecordE2_guess {
    char pad_000_guess[0xE2];
    signed char byteE2_guess;               // 0xE2
};

// FUNCTION: TITANIUM 0x005E1FD0
int StringTableFields_guess::ScaledE2Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordE2_guess*)field1C_guess)->byteE2_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledE2Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the signed byte at 0xDF (MOVSX).
struct StringTableRecordDF_guess {
    char pad_000_guess[0xDF];
    signed char byteDF_guess;               // 0xDF
};

// FUNCTION: TITANIUM 0x005E20B0
int StringTableFields_guess::ScaledDFTree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordDF_guess*)field1C_guess)->byteDF_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledDFTree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0xEC.
struct StringTableRecordEC_guess {
    char pad_000_guess[0xEC];
    int intEC_guess;                        // 0xEC
};

// FUNCTION: TITANIUM 0x005E2190
int StringTableFields_guess::ScaledECTree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordEC_guess*)field1C_guess)->intEC_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledECTree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0xF0.
struct StringTableRecordF0_guess {
    char pad_000_guess[0xF0];
    int intF0_guess;                        // 0xF0
};

// FUNCTION: TITANIUM 0x005E2270
int StringTableFields_guess::ScaledF0Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordF0_guess*)field1C_guess)->intF0_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledF0Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0xF4.
struct StringTableRecordF4_guess {
    char pad_000_guess[0xF4];
    int intF4_guess;                        // 0xF4
};

// FUNCTION: TITANIUM 0x005E2350
int StringTableFields_guess::ScaledF4Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecordF4_guess*)field1C_guess)->intF4_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledF4Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0x21C.
struct StringTableRecord21C_guess {
    char pad_000_guess[0x21C];
    int field21C_guess;                     // 0x21C
};

// FUNCTION: TITANIUM 0x005E2430
int StringTableFields_guess::Scaled21CTree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord21C_guess*)field1C_guess)->field21C_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->Scaled21CTree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0x234.
struct StringTableRecord234_guess {
    char pad_000_guess[0x234];
    int int234_guess;                       // 0x234
};

// FUNCTION: TITANIUM 0x005E2510
int StringTableFields_guess::Scaled234Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord234_guess*)field1C_guess)->int234_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->Scaled234Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0x238.
struct StringTableRecord238_guess {
    char pad_000_guess[0x238];
    int int238_guess;                       // 0x238
};

// FUNCTION: TITANIUM 0x005E25F0
int StringTableFields_guess::Scaled238Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord238_guess*)field1C_guess)->int238_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->Scaled238Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0x224.
struct StringTableRecord224_guess {
    char pad_000_guess[0x224];
    int int224_guess;                       // 0x224
};

// Record at +0x1C of the Fields object: the int at 0x23C.
struct StringTableRecord23C_guess {
    char pad_000_guess[0x23C];
    int int23C_guess;                       // 0x23C
};

// FUNCTION: TITANIUM 0x005E26D0
int StringTableFields_guess::ScaledTree_guess(bool flag_guess) {
    if (((StringTableRecord_guess*)field1C_guess)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord23C_guess*)field1C_guess)->int23C_guess;
    if (field1C_guess == 0) throw 0;
    if (((StringTableRecord_guess*)field1C_guess)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->ScaledTree_guess(flag_guess);
            }
        }
    }
    return total;
}

// FUNCTION: TITANIUM 0x005E27A0
int StringTableFields_guess::Scaled224Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord224_guess*)field1C_guess)->int224_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->Scaled224Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0x220.
struct StringTableRecord220_guess {
    char pad_000_guess[0x220];
    int int220_guess;                       // 0x220
};

// FUNCTION: TITANIUM 0x005E2880
int StringTableFields_guess::Scaled220Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord220_guess*)field1C_guess)->int220_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->Scaled220Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0x228.
struct StringTableRecord228_guess {
    char pad_000_guess[0x228];
    int int228_guess;                       // 0x228
};

// FUNCTION: TITANIUM 0x005E2960
int StringTableFields_guess::Scaled228Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord228_guess*)field1C_guess)->int228_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->Scaled228Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the key at 0x22C and the scale int at 0x230.
struct StringTableRecordKey_guess {
    char pad_000_guess[0x22C];
    int int22C_guess;                       // 0x22C
    int int230_guess;                       // 0x230
};

// FUNCTION: TITANIUM 0x005E2A40
// Subtree total of +0x230 for nodes matching key +0x22C, with optional +0x98 percentage scaling.
int StringTableFields_guess::KeyedScaledTree_guess(int key_guess, bool flag_guess) {
    int p = field1C_guess;
    int total = 0;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    if (key_guess == ((StringTableRecordKey_guess*)p)->int22C_guess) {
        total = ((StringTableRecordKey_guess*)field1C_guess)->int230_guess;
        int q_guess = field1C_guess;
        if (q_guess == 0) throw q_guess;
        if (((StringTableRecord_guess*)p)->field240_guess != 0) {
            int r3_guess = field1C_guess;
            if (r3_guess == 0) throw r3_guess;
            if (field98_guess != 100) {
                total = abs(Get98_guess()) * total / 100;
            }
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->KeyedScaledTree_guess(key_guess, flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0x218.
struct StringTableRecord218_guess {
    char pad_000_guess[0x218];
    int int218_guess;                       // 0x218
};

// FUNCTION: TITANIUM 0x005E2B30
int StringTableFields_guess::Scaled218Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord218_guess*)field1C_guess)->int218_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->Scaled218Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0x280.
struct StringTableRecord280_guess {
    char pad_000_guess[0x280];
    int int280_guess;                       // 0x280
};

// FUNCTION: TITANIUM 0x005E2C10
int StringTableFields_guess::Scaled280Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord280_guess*)field1C_guess)->int280_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->Scaled280Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0x284.
struct StringTableRecord284_guess {
    char pad_000_guess[0x284];
    int int284_guess;                       // 0x284
};

// FUNCTION: TITANIUM 0x005E2CF0
int StringTableFields_guess::Scaled284Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord284_guess*)field1C_guess)->int284_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->Scaled284Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0x288.
struct StringTableRecord288_guess {
    char pad_000_guess[0x288];
    int int288_guess;                       // 0x288
};

// FUNCTION: TITANIUM 0x005E2DD0
int StringTableFields_guess::Scaled288Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord288_guess*)field1C_guess)->int288_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->Scaled288Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0x28C.
struct StringTableRecord28C_guess {
    char pad_000_guess[0x28C];
    int int28C_guess;                       // 0x28C
};

// FUNCTION: TITANIUM 0x005E2EB0
int StringTableFields_guess::Scaled28CTree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord28C_guess*)field1C_guess)->int28C_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->Scaled28CTree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int at 0x290.
struct StringTableRecord290_guess {
    char pad_000_guess[0x290];
    int int290_guess;                       // 0x290
};

// FUNCTION: TITANIUM 0x005E2F90
// Subtree maximum of the unknown +0x290 stat, compared against the caller's base after optional +0x98 scaling.
int StringTableFields_guess::MaxScaled290Tree_guess(bool flag_guess, int base_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord290_guess*)field1C_guess)->int290_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    int result_guess = base_guess;
    if (total > result_guess) result_guess = total;
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                int r = child20_guess[i]->MaxScaled290Tree_guess(flag_guess, 0);
                if (r > result_guess) result_guess = r;
            }
        }
    }
    return result_guess;
}

// Record at +0x1C of the Fields object: the int at 0x294.
struct StringTableRecord294_guess {
    char pad_000_guess[0x294];
    int int294_guess;                       // 0x294
};

// FUNCTION: TITANIUM 0x005E3080
int StringTableFields_guess::Scaled294Tree_guess(bool flag_guess) {
    int p = field1C_guess;
    if (p == 0) throw p;
    if (((StringTableRecord_guess*)p)->byteD5_guess != 0) return 0;
    int total = ((StringTableRecord294_guess*)field1C_guess)->int294_guess;
    int q_guess = field1C_guess;
    if (q_guess == 0) throw q_guess;
    if (((StringTableRecord_guess*)p)->field240_guess != 0) {
        int r3_guess = field1C_guess;
        if (r3_guess == 0) throw r3_guess;
        int f98_guess = field98_guess;
        if (f98_guess != 100) {
            int r4_guess = field1C_guess;
            if (r4_guess == 0) throw r4_guess;
            total = abs(f98_guess) * total / 100;
        }
    }
    if (flag_guess) {
        for (int i = 0; i < 5; i++) {
            if (child20_guess[i] != 0) {
                total += child20_guess[i]->Scaled294Tree_guess(flag_guess);
            }
        }
    }
    return total;
}

// Record at +0x1C of the Fields object: the int pair at 0x10C and 0x110.
struct StringTableRecord10C_guess {
    char pad_000_guess[0x10C];
    int int10C_guess;                       // 0x10C
    int int110_guess;                       // 0x110
};

// FUNCTION: TITANIUM 0x005E3160
// Largest +0x110 value across the subtree among nodes typed +0x10C, with type 0x33 treated as a wildcard.
int StringTableFields_guess::GetInt110Tree_guess(int key_guess, bool flag_guess) {
    int result = 0;
    if (((StringTableRecord_guess*)Get1C_guess())->byteD5_guess == 0) {
        if (((StringTableRecord10C_guess*)Get1C_guess())->int10C_guess == key_guess ||
            ((StringTableRecord10C_guess*)Get1C_guess())->int10C_guess == 0x33) {
            result = ((StringTableRecord10C_guess*)field1C_guess)->int110_guess;
        }
        if (flag_guess) {
            for (int i = 0; i < 10; i++) {
                if (child20_guess[i] != 0) {
                    int r = child20_guess[i]->GetInt110Tree_guess(key_guess, flag_guess);
                    if (result < r) result = r;
                }
            }
        }
    }
    return result;
}

// FUNCTION: TITANIUM 0x005E3210
// Largest +0xF8 stat scaled by amount percent among subtree nodes of type +0x128, limited by +0xFC.
int StringTableFields_guess::MaxByType_guess(int type_guess, int amount_guess, char recurse_guess) {
    int result_guess = 0;
    StringTableRecord_guess* record_guess = (StringTableRecord_guess*)Get1C_guess();
    if (record_guess->byteD5_guess == 0) {
        StringTableRecord_guess* match_guess = (StringTableRecord_guess*)Get1C_guess();
        if (match_guess->byte128_guess == type_guess) {
            result_guess = ((StringTableRecord_guess*)field1C_guess)->intF8_guess * amount_guess / 100;
            if (((StringTableRecord_guess*)field1C_guess)->intFC_guess > 0 && result_guess > match_guess->intFC_guess) {
                result_guess = match_guess->intFC_guess;
            }
        }
        if (recurse_guess != 0) {
            for (int i = 0; i < 10; i++) {
                if (child20_guess[i] != 0) {
                    int child_result_guess = child20_guess[i]->MaxByType_guess(type_guess, amount_guess, recurse_guess);
                    if (child_result_guess > result_guess) result_guess = child_result_guess;
                }
            }
        }
    }
    return result_guess;
}

// FUNCTION: TITANIUM 0x005E32E0
// Tests whether two entries share matching +0x80/+0x84 keys, with stackability controlling the +0xB0 tiebreak.
// @early-stop: budget, diff ndiff=6, first-diff shape
bool StringTableFields_guess::MatchesKey_guess(StringTableFields_guess* other_guess, bool flag_guess) {
    if (other_guess == 0) return false;
    flag_guess = !flag_guess || other_guess->IsStackable() != 0;
    int f80_other_guess = other_guess->field80_guess;
    int f80_this_guess = field80_guess;
    int f84_other_guess = other_guess->field84_guess;
    int f84_this_guess = field84_guess;
    bool same_guess;
    if (f80_this_guess != f80_other_guess || f84_this_guess != f84_other_guess) same_guess = false;
    else same_guess = true;
    if (other_guess->byte60_guess == 0) {
        if (!same_guess && (f80_this_guess != f80_other_guess || f84_this_guess != f84_other_guess)) {
            if (GetIntB0_guess() != other_guess->GetIntB0_guess()) {
                int qa_guess = field1C_guess;
                if (qa_guess == 0) throw qa_guess;
                int va_guess = ((StringTableRecord_guess*)qa_guess)->intB0_guess;
                int qb_guess = other_guess->field1C_guess;
                if (qb_guess == 0) throw qb_guess;
                if (va_guess != ((StringTableRecord_guess*)qb_guess)->intB0_guess || !flag_guess) return false;
            }
        }
        return true;
    }
    return same_guess;
}

// Record at +0x1C of the Fields object: the fields FormatTree reads. Offsets as in the asm.
struct StringTableRecordFmt_guess {
    char pad_000_guess[0xB0];
    int intB0_guess;                        // 0xB0
    char pad_0B4_guess[0xBC - 0xB4];
    int intBC_guess;                        // 0xBC
    char pad_0C0_guess[0x12C - 0xC0];
    unsigned char byte12C_guess;            // 0x12C
    char pad_12D_guess[0x240 - 0x12D];
    int field240_guess;                     // 0x240
    char pad_244_guess[0x24D - 0x244];
    signed char byte24D_guess;              // 0x24D
    char pad_24E_guess[0x26F - 0x24E];
    unsigned char byte26F_guess;            // 0x26F
    int field270_guess;                     // 0x270
    int field274_guess;                     // 0x274
};

// EXTERNAL: TITANIUM 0x00577000 FormatText_guess
void __cdecl FormatText_guess(char* buffer_guess, unsigned int size_guess, const char* format_guess, ...);
// EXTERNAL: TITANIUM 0x00576FD0 AppendBounded_guess
void __cdecl AppendBounded_guess(char* dst_guess, const char* src_guess, unsigned int size_guess);
// EXTERNAL: TITANIUM 0x00574890 FinishString_guess
int __cdecl FinishString_guess(const char* text_guess);

// FUNCTION: TITANIUM 0x005E33F0
// Formats display text for a node: ID/name, first five child IDs, then type-specific aggregate stats.
// @early-stop: budget, structural ndiff=188, first-diff frame
int StringTableFields_guess::FormatTree_guess() {
    char buf404_guess[1024];
    char buf804_guess[1024];
    char num_guess[12];
    bool flag = false;
    StringTableFields_guess** ptr = child20_guess;
    int p = field1C_guess;
    if (p == 0) throw p;
    int p2 = field1C_guess;
    if (p2 == 0) throw p2;
    FormatText_guess(buf404_guess, 0x400, "%d%s", ((StringTableRecordFmt_guess*)p)->intB0_guess,
                     (const char*)p2);
    buf804_guess[0] = 0;
    if (GetByteD5_guess() == 1) {
        int q = field1C_guess;
        if (q == 0) throw q;
        unsigned char b = ((StringTableRecordFmt_guess*)q)->byte26F_guess;
        FormatText_guess(buf804_guess, 0x400, "%x%d%09X%d", GetByte26D_guess(), b, SumTree_guess(true),
                         SumByteD1Tree_guess(true));
    } else if (GetByteD5_guess() == 2) {
        int q = field1C_guess;
        if (q == 0) throw q;
        signed char c = ((StringTableRecordFmt_guess*)q)->byte24D_guess;
        FormatText_guess(buf804_guess, 0x400, "%d%d%09X", SumByteD1Tree_guess(true), c, SumTree_guess(true));
    } else if (GetByteD5_guess() == 0) {
        int q = field1C_guess;
        if (q == 0) throw q;
        flag = ((StringTableRecordFmt_guess*)q)->field240_guess != 0;
        ptr = child20_guess;
        for (int i = 0; i < 5; i++) {
            StringTableFields_guess* child = *ptr;
            int value = -1;
            if (child != 0) {
                int cr = child->field1C_guess;
                if (cr == 0) throw cr;
                value = ((StringTableRecordFmt_guess*)cr)->intB0_guess;
                if (!flag) {
                    int cr2 = child->field1C_guess;
                    if (cr2 == 0) throw cr2;
                    flag = false;
                    if (((StringTableRecordFmt_guess*)cr2)->field240_guess != 0) flag = true;
                } else {
                    flag = true;
                }
            }
            _itoa(value, num_guess, 10);
            strcat(buf404_guess, num_guess);
            ptr++;
        }
        if (flag) {
            int p3 = field1C_guess;
            if (p3 == 0) throw p3;
            int a3 = field1C_guess;
            int f274 = ((StringTableRecordFmt_guess*)a3)->field274_guess;
            if (a3 == 0) throw a3;
            int b3 = field1C_guess;
            int f270 = ((StringTableRecordFmt_guess*)b3)->field270_guess;
            if (b3 == 0) throw b3;
            int c3 = field1C_guess;
            int intBC = ((StringTableRecordFmt_guess*)c3)->intBC_guess;
            if (c3 == 0) throw c3;
            unsigned char b12C = ((StringTableRecordFmt_guess*)p3)->byte12C_guess;
            FormatText_guess(buf804_guess, 0x400, "%d %d %d %d %d %d %d %d %d", b12C, intBC,
                             SumTree_guess(true), MaxD4_guess(true), SumByteD1Tree_guess(true),
                             GetByteD5_guess(), GetByte134_guess(), f270, f274);
        } else {
            int p3 = field1C_guess;
            if (p3 == 0) throw p3;
            int a3 = field1C_guess;
            if (a3 == 0) throw a3;
            int f274 = ((StringTableRecordFmt_guess*)a3)->field274_guess;
            int c3 = field1C_guess;
            if (c3 == 0) throw c3;
            int intBC = ((StringTableRecordFmt_guess*)c3)->intBC_guess;
            int d3 = field1C_guess;
            if (d3 == 0) throw d3;
            unsigned char b12C = ((StringTableRecordFmt_guess*)d3)->byte12C_guess;
            int f270 = ((StringTableRecordFmt_guess*)p3)->field270_guess;
            FormatText_guess(buf804_guess, 0x400, "%d %d %d %d %d %d %d %d %d %d %d %d %d",
                             ScaledF0Tree_guess(true), ScaledECTree_guess(true),
                             f270, b12C, intBC, SumTree_guess(true), SumByteD1Tree_guess(true),
                             MaxInt108_guess(true), MaxD4_guess(true), GetByteD5_guess(),
                             GetByte134_guess(), ScaledF4Tree_guess(true), f274);
        }
    }
    AppendBounded_guess(buf404_guess, buf804_guess, 0x400);
    return FinishString_guess(buf404_guess);
}
