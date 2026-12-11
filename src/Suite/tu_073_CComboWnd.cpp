// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 73 (TU map).
#include "suite/suite.h"

// The serial stream: +4 is the cursor, a byte pointer moved on by 4 per int.
struct XMLStream073_guess
{
    int field00_guess;              // 0x00
    char* pos_guess;                // 0x04

    // EXTERNAL: TITANIUM_EQMAIN 0x1008DB40 XMLStream073_guess::ReadArray_guess
    // EXTERNAL: TITANIUM 0x005DAF40 XMLStream073_guess::ReadArray_guess
    void ReadArray_guess(void* array_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DA90 XMLStream073_guess::WriteArray_guess
    // EXTERNAL: TITANIUM 0x005DAE90 XMLStream073_guess::WriteArray_guess
    void WriteArray_guess(const void* array_guess);

    bool ReadBool_guess() {
        if (*pos_guess++)
            return true;
        return false;
    }
};

// The +0xE8 sub-object: vptr at +0; slot 1 ValueEntry, slot 2 Read, slot 3 Write.
class Entry073_guess
{
public:
    virtual ~Entry073_guess();
    virtual int ValueEntry_guess();
    virtual void Read_guess(XMLStream073_guess* s);
    virtual void Write_guess(XMLStream073_guess* s);

    int id_guess;                   // 0x04
    int pos_guess;                  // 0x08
    int length_guess;               // 0x0C
    int type_guess;                 // 0x10
    int name_guess;                 // 0x14
    int value_guess;                // 0x18
};

// EXTERNAL: TITANIUM_EQMAIN 0x1007BF00 ReadHeader_guess
// EXTERNAL: TITANIUM 0x005C9C90 ReadHeader_guess
void __stdcall ReadHeader_guess(XMLStream073_guess* s);
// EXTERNAL: TITANIUM_EQMAIN 0x1007BFA0 WriteHeader_guess
// EXTERNAL: TITANIUM 0x005C9D30 WriteHeader_guess
void __stdcall WriteHeader_guess(XMLStream073_guess* s);

// The owner: the sub-object at +0xE8, then two ints the stream fills at +0x114 and +0x118.
struct Node073_guess
{
    char pad00_guess[0xE8];         // 0x00
    Entry073_guess sub_guess;       // 0xE8
    char pad104_guess[0x10];        // 0x104
    int f114_guess;                 // 0x114
    int f118_guess;                 // 0x118

    // EXTERNAL: TITANIUM_EQMAIN 0x1007BED0 Node073_guess::Total2_guess
    // EXTERNAL: TITANIUM 0x005C9C60 Node073_guess::Total2_guess
    int Total2_guess();
    int Size_guess();
    void Read_guess(XMLStream073_guess* s);
    void Write_guess(XMLStream073_guess* s);
};

// A segmented array at +0xF0: count at +0 (same fields as the other units' SegArray).
struct SegArray073_guess
{
    int count_guess;                // 0x00
    int alloc_guess;                // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    int** blocks_guess;             // 0x10
};

// EXTERNAL: TITANIUM_EQMAIN 0x1008DA40 SegSize_guess
// EXTERNAL: TITANIUM 0x005DAE40 SegSize_guess
int __cdecl SegSize_guess(SegArray073_guess* array_guess);

// An owner with an int at +0xE8, an int at +0xEC and the array at +0xF0 (no vptr at +0xE8, so not Node073).
class BookData073_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1007BED0 BookData073_guess::TotalNode_guess
    // EXTERNAL: TITANIUM 0x005C9C60 BookData073_guess::TotalNode_guess
    int TotalNode_guess();
    int SizeBook_guess();
    void ReadBook_guess(XMLStream073_guess* s);
    void WriteBook_guess(XMLStream073_guess* s);

    char pad00_guess[0xE8];             // 0x00..0xE7
    int fieldE8_guess;                  // 0xE8
    int fieldEC_guess;                  // 0xEC
    SegArray073_guess arrayF0_guess;    // 0xF0
};

// FUNCTION: TITANIUM_EQMAIN 0x1007C8B0
// FUNCTION: TITANIUM 0x005CA640
// Returns the serialized byte size of a UI record: sub-entry value, base total and two extra ints.
int Node073_guess::Size_guess() {
    int a = Total2_guess();
    Entry073_guess* e = &sub_guess;
    return e->ValueEntry_guess() + a + 8;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007C8D0
// FUNCTION: TITANIUM 0x005CA660
// Reads a UI record from the stream: header, sub-entry and two trailing integer fields.
void Node073_guess::Read_guess(XMLStream073_guess* s) {
    ReadHeader_guess(s);
    Entry073_guess* e = &sub_guess;
    e->Read_guess(s);
    f114_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f118_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007C920
// FUNCTION: TITANIUM 0x005CA6B0
// Writes a UI record to the stream: header, sub-entry and two trailing integer fields.
void Node073_guess::Write_guess(XMLStream073_guess* s) {
    WriteHeader_guess(s);
    Entry073_guess* e = &sub_guess;
    e->Write_guess(s);
    *(int*)s->pos_guess = f114_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f118_guess;
    s->pos_guess += 4;
}

// A sub-object with four ints at +0xE8..+0xF4 (a plain block, no array).
class Quad073_guess
{
public:
    char pad00_guess[0xE8];         // 0x00..0xE7
    int fieldE8_guess;              // 0xE8
    int fieldEC_guess;              // 0xEC
    int fieldF0_guess;              // 0xF0
    int fieldF4_guess;              // 0xF4
    void ReadQuad_guess(XMLStream073_guess* s);
    void WriteQuad_guess(XMLStream073_guess* s);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007C980
// FUNCTION: TITANIUM 0x005CA710
// Reads a UI record whose four integer values follow its header.
void Quad073_guess::ReadQuad_guess(XMLStream073_guess* s) {
    ReadHeader_guess(s);
    fieldE8_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    fieldEC_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    fieldF0_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    fieldF4_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007C9E0
// FUNCTION: TITANIUM 0x005CA770
// Writes a UI record whose four integer values follow its header.
void Quad073_guess::WriteQuad_guess(XMLStream073_guess* s) {
    WriteHeader_guess(s);
    *(int*)s->pos_guess = fieldE8_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = fieldEC_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = fieldF0_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = fieldF4_guess;
    s->pos_guess += 4;
}

// A sub-object with one byte flag at +0xE8 (written as a bool).
class Flag073_guess
{
public:
    char pad00_guess[0xE8];         // 0x00..0xE7
    char flagE8_guess;              // 0xE8
    // EXTERNAL: TITANIUM_EQMAIN 0x1007BF00 Flag073_guess::ReadHeader_guess
    // EXTERNAL: TITANIUM 0x005C9C90 Flag073_guess::ReadHeader_guess
    void ReadHeader_guess(XMLStream073_guess* s);
    void ReadFlag_guess(XMLStream073_guess* s);
    void WriteFlag_guess(XMLStream073_guess* s);
};

// A sub-object with one int at +0xE8 (the value pair).
class Value073_guess
{
public:
    char pad00_guess[0xE8];         // 0x00..0xE7
    int valueE8_guess;              // 0xE8
    void ReadValue_guess(XMLStream073_guess* s);
    void WriteValue_guess(XMLStream073_guess* s);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007CA50
// FUNCTION: TITANIUM 0x005CA7E0
// Reads a UI record's header and a single boolean flag.
void Flag073_guess::ReadFlag_guess(XMLStream073_guess* s) {
    ReadHeader_guess(s);
    flagE8_guess = s->ReadBool_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1007CA90
// FUNCTION: TITANIUM 0x005CA820
// Writes a UI record's header and a single boolean flag.
void Flag073_guess::WriteFlag_guess(XMLStream073_guess* s) {
    WriteHeader_guess(s);
    *(bool*)s->pos_guess = flagE8_guess != 0;
    s->pos_guess += 1;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007CAD0
// FUNCTION: TITANIUM 0x005CA860
// Reads a UI record's header and one integer value.
void Value073_guess::ReadValue_guess(XMLStream073_guess* s) {
    ReadHeader_guess(s);
    valueE8_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007CB00
// FUNCTION: TITANIUM 0x005CA890
// Writes a UI record's header and one integer value.
void Value073_guess::WriteValue_guess(XMLStream073_guess* s) {
    WriteHeader_guess(s);
    *(int*)s->pos_guess = valueE8_guess;
    s->pos_guess += 4;
}

// A sub-object with an int at +0xE8 and three flag bytes at +0xEC..+0xEE.
class Triple073_guess
{
public:
    char pad00_guess[0xE8];         // 0x00..0xE7
    int valueE8_guess;              // 0xE8
    bool flagEC_guess;              // 0xEC
    bool flagED_guess;              // 0xED
    bool flagEE_guess;              // 0xEE
    void ReadTriple_guess(XMLStream073_guess* s);
    void WriteTriple_guess(XMLStream073_guess* s);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007CB40
// FUNCTION: TITANIUM 0x005CA8D0
void Triple073_guess::ReadTriple_guess(XMLStream073_guess* s) {
    ReadHeader_guess(s);
    valueE8_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    flagEC_guess = (*s->pos_guess++ != 0) ? true : false;
    flagED_guess = (*s->pos_guess++ != 0) ? true : false;
    flagEE_guess = (*s->pos_guess++ != 0) ? true : false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007CBC0
// FUNCTION: TITANIUM 0x005CA950
void Triple073_guess::WriteTriple_guess(XMLStream073_guess* s) {
    WriteHeader_guess(s);
    *(int*)s->pos_guess = valueE8_guess;
    s->pos_guess += 4;
    *(bool*)s->pos_guess = flagEC_guess != 0;
    s->pos_guess += 1;
    *(bool*)s->pos_guess = flagED_guess != 0;
    s->pos_guess += 1;
    *(bool*)s->pos_guess = flagEE_guess != 0;
    s->pos_guess += 1;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007CC60
// FUNCTION: TITANIUM 0x005CA9F0
// Likely UI book data: returns the serialized byte size of a record with two integers and an array.
int BookData073_guess::SizeBook_guess() {
    int total = TotalNode_guess() + 8;
    return SegSize_guess(&arrayF0_guess) + total;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007CC90
// FUNCTION: TITANIUM 0x005CAA20
void BookData073_guess::ReadBook_guess(XMLStream073_guess* s) {
    ReadHeader_guess(s);
    fieldE8_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    fieldEC_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    s->ReadArray_guess(&arrayF0_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007CCE0
// FUNCTION: TITANIUM 0x005CAA70
void BookData073_guess::WriteBook_guess(XMLStream073_guess* s) {
    WriteHeader_guess(s);
    *(int*)s->pos_guess = fieldE8_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = fieldEC_guess;
    s->pos_guess += 4;
    s->WriteArray_guess(&arrayF0_guess);
}
