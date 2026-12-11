// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 74 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// EXTERNAL: TITANIUM_EQMAIN 0x1008D8E0 EntryValue
// EXTERNAL: TITANIUM 0x005DACE0 EntryValue
extern "C" int __cdecl EntryValue(CXStr* str);

// EXTERNAL: TITANIUM_EQMAIN 0x1008DA30 GetRecordSize_guess
// EXTERNAL: TITANIUM 0x005DAE30 GetRecordSize_guess
int __cdecl GetRecordSize_guess(int* count);

struct XMLStream074_guess;

// A sub-object with a vptr: slot 1 is ValueEntry (as XMLEntry071 in tu_071); slots 2 and 3 are the stream Read/Write.
class Entry074_guess
{
public:
    virtual ~Entry074_guess();
    virtual int ValueEntry_guess();
    virtual void Read_guess(XMLStream074_guess* stream_guess);
    virtual void Write_guess(XMLStream074_guess* stream_guess);
};

// A serial stream: +4 is the cursor, a byte pointer moved on by 4 per int.
struct XMLStream074_guess
{
    int field00_guess;              // 0x00
    char* pos_guess;                // 0x04

    // EXTERNAL: TITANIUM_EQMAIN 0x1008DC10 XMLStream074_guess::ReadArray_guess
    // EXTERNAL: TITANIUM 0x005DB010 XMLStream074_guess::ReadArray_guess
    void ReadArray_guess(void* array_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DAE0 XMLStream074_guess::WriteArray_guess
    // EXTERNAL: TITANIUM 0x005DAEE0 XMLStream074_guess::WriteArray_guess
    void WriteArray_guess(const void* array_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10071A00 XMLStream074_guess::ReadStr_guess
    // EXTERNAL: TITANIUM 0x005C2750 XMLStream074_guess::ReadStr_guess
    void ReadStr_guess(CXStr* str_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D900 XMLStream074_guess::WriteStr_guess
    // EXTERNAL: TITANIUM 0x005DAD00 XMLStream074_guess::WriteStr_guess
    void WriteStr_guess(const CXStr* str_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x1007BF00 ReadHeader_guess
// EXTERNAL: TITANIUM 0x005C9C90 ReadHeader_guess
void __stdcall ReadHeader_guess(XMLStream074_guess* stream_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x1007BFA0 WriteHeader_guess
// EXTERNAL: TITANIUM 0x005C9D30 WriteHeader_guess
void __stdcall WriteHeader_guess(XMLStream074_guess* stream_guess);

// A segmented array at +0xF0: count at +0, mask at +8, shift at +0xC, block table at +0x10.
struct SegArray074_guess
{
    int count_guess;                // 0x00
    int alloc_guess;                // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    int** blocks_guess;             // 0x10
};

// The owner: a count at +0xF0; Total2 is a member (defined in tu_071).
struct Node074_guess
{
    char pad00_guess[0xE8];         // 0x00
    CXStr stre8_guess;              // 0xE8
    Entry074_guess kidec_guess;     // 0xEC (its 4 bytes end at the count)
    int count_guess;                // 0xF0
    char padf4_guess[0x28];         // 0xF4
    Entry074_guess kid11c_guess;    // 0x11C
    char pad120_guess[0x2C];        // 0x120
    int field14c_guess;             // 0x14C
    int field150_guess;             // 0x150
    int kid154_guess;               // 0x154

    // EXTERNAL: TITANIUM_EQMAIN 0x1007BED0 Node074_guess::Total2_guess
    // EXTERNAL: TITANIUM 0x005C9C60 Node074_guess::Total2_guess
    int Total2_guess();
    int Total3_guess();
    int Size_guess();
    void Read_guess(XMLStream074_guess* stream_guess);
    void Write_guess(XMLStream074_guess* stream_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007CD30
// FUNCTION: TITANIUM 0x005CAAC0
// Serialized byte size of this node: text, both child entries, two integers and trailing array.
int Node074_guess::Total3_guess() {
    int total = Total2_guess();
    total += EntryValue(&stre8_guess);
    Entry074_guess* e = &kidec_guess;
    total += e->ValueEntry_guess();
    e = &kid11c_guess;
    total = total + e->ValueEntry_guess() + 8;
    return GetRecordSize_guess(&kid154_guess) + total;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007CD80
// FUNCTION: TITANIUM 0x005CAB10
// Reads a node from the stream: header, text string, two child entries, two ints and array.
void Node074_guess::Read_guess(XMLStream074_guess* stream_guess) {
    ReadHeader_guess(stream_guess);
    stream_guess->ReadStr_guess(&stre8_guess);
    Entry074_guess* e = &kidec_guess;
    e->Read_guess(stream_guess);
    e = &kid11c_guess;
    e->Read_guess(stream_guess);
    field14c_guess = *(int*)stream_guess->pos_guess;
    stream_guess->pos_guess += 4;
    field150_guess = *(int*)stream_guess->pos_guess;
    stream_guess->pos_guess += 4;
    stream_guess->ReadArray_guess(&kid154_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007CE00
// FUNCTION: TITANIUM 0x005CAB90
// Writes a node to the stream: header, text string, two child entries, two ints and array.
void Node074_guess::Write_guess(XMLStream074_guess* stream_guess) {
    WriteHeader_guess(stream_guess);
    stream_guess->WriteStr_guess(&stre8_guess);
    Entry074_guess* e = &kidec_guess;
    e->Write_guess(stream_guess);
    e = &kid11c_guess;
    e->Write_guess(stream_guess);
    *(int*)stream_guess->pos_guess = field14c_guess;
    stream_guess->pos_guess += 4;
    *(int*)stream_guess->pos_guess = field150_guess;
    stream_guess->pos_guess += 4;
    stream_guess->WriteArray_guess(&kid154_guess);
}

// The serialized node: its base loader (0x1007BF00/0x1007BFA0) and size (0x1007BED0) are in other objects.
class BookData074_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1007BED0 BookData074_guess::TotalNode_guess
    // EXTERNAL: TITANIUM 0x005C9C60 BookData074_guess::TotalNode_guess
    int TotalNode_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1007BF00 BookData074_guess::ReadBase_guess
    // EXTERNAL: TITANIUM 0x005C9C90 BookData074_guess::ReadBase_guess
    void ReadBase_guess(XMLStream074_guess* stream_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007BFA0 BookData074_guess::WriteBase_guess
    // EXTERNAL: TITANIUM 0x005C9D30 BookData074_guess::WriteBase_guess
    void WriteBase_guess(XMLStream074_guess* stream_guess);

    int SizeBook_guess();
    void ReadBook_guess(XMLStream074_guess* stream_guess);
    void WriteBook_guess(XMLStream074_guess* stream_guess);

    char pad00_guess[0xE8];             // 0x00..0xE7
    int fieldE8_guess;                  // 0xE8
    int fieldEC_guess;                  // 0xEC
    SegArray074_guess arrayF0_guess;    // 0xF0
};

// FUNCTION: TITANIUM_EQMAIN 0x1007CE80
// FUNCTION: TITANIUM 0x005CAC10
// Serialized byte size of this UI data record: base fields, two extra integers and its array.
int BookData074_guess::SizeBook_guess() {
    int total = TotalNode_guess() + 8;
    return GetRecordSize_guess(&arrayF0_guess.count_guess) + total;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007CEB0
// FUNCTION: TITANIUM 0x005CAC40
// Reads the UI data record's base fields, two extra integers and its array from the stream.
void BookData074_guess::ReadBook_guess(XMLStream074_guess* stream_guess) {
    ReadBase_guess(stream_guess);
    fieldE8_guess = *(int*)stream_guess->pos_guess;
    stream_guess->pos_guess += 4;
    fieldEC_guess = *(int*)stream_guess->pos_guess;
    stream_guess->pos_guess += 4;
    stream_guess->ReadArray_guess(&arrayF0_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007CF00
// FUNCTION: TITANIUM 0x005CAC90
// Writes the UI data record's base fields, two extra integers and its array to the stream.
void BookData074_guess::WriteBook_guess(XMLStream074_guess* stream_guess) {
    WriteBase_guess(stream_guess);
    *(int*)stream_guess->pos_guess = fieldE8_guess;
    stream_guess->pos_guess += 4;
    *(int*)stream_guess->pos_guess = fieldEC_guess;
    stream_guess->pos_guess += 4;
    stream_guess->WriteArray_guess(&arrayF0_guess);
}

// The owner of a 4-byte int at +0xE8 and a segmented array at +0xEC (its count at +0). Slots 1-3 are the three below.
class SegNode074_guess
{
public:
    virtual ~SegNode074_guess();
    virtual int Value_guess();
    virtual void Read_guess(XMLStream074_guess* stream_guess);
    virtual void Write_guess(XMLStream074_guess* stream_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x1007BED0 SegNode074_guess::Total2_guess
    // EXTERNAL: TITANIUM 0x005C9C60 SegNode074_guess::Total2_guess
    int Total2_guess();

    char pad04_guess[0xE4];             // 0x04..0xE7
    int fieldE8_guess;                  // 0xE8
    SegArray074_guess arrayEC_guess;    // 0xEC
};

// FUNCTION: TITANIUM_EQMAIN 0x1007CF50
// FUNCTION: TITANIUM 0x005CACE0
// Serialized byte size of this segment node: base header, integer field and child array.
int SegNode074_guess::Value_guess()
{
    int total_guess = Total2_guess() + 4;
    return GetRecordSize_guess(&arrayEC_guess.count_guess) + total_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007CF80
// FUNCTION: TITANIUM 0x005CAD10
// Reads a segment node: header, one integer field and its child array.
void SegNode074_guess::Read_guess(XMLStream074_guess* stream_guess)
{
    ReadHeader_guess(stream_guess);
    fieldE8_guess = *(int*)stream_guess->pos_guess;
    stream_guess->pos_guess += 4;
    stream_guess->ReadArray_guess(&arrayEC_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007CFB0
// FUNCTION: TITANIUM 0x005CAD40
// Writes a segment node: header, one integer field and its child array.
void SegNode074_guess::Write_guess(XMLStream074_guess* stream_guess)
{
    WriteHeader_guess(stream_guess);
    *(int*)stream_guess->pos_guess = fieldE8_guess;
    stream_guess->pos_guess += 4;
    stream_guess->WriteArray_guess(&arrayEC_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007D040
// FUNCTION: TITANIUM 0x005CADD0
// Serialized byte size of this node's own text and counted value list, not its child entries.
int Node074_guess::Size_guess() {
    int total = Total2_guess();
    total += 5;
    return GetRecordSize_guess(&count_guess) + total;
}

// A serialized block with five flags at +0xE8..+0xEC, then the array at +0xF0.
class FlagBook074_guess
{
public:
    char pad00_guess[0xE8];             // 0x00..0xE7
    bool flagE8_guess;                  // 0xE8
    bool flagE9_guess;                  // 0xE9
    bool flagEA_guess;                  // 0xEA
    bool flagEB_guess;                  // 0xEB
    bool flagEC_guess;                  // 0xEC
    SegArray074_guess arrayF0_guess;    // 0xF0

    void Read_guess(XMLStream074_guess* stream_guess);
    void Write_guess(XMLStream074_guess* stream_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007D070
// FUNCTION: TITANIUM 0x005CAE00
void FlagBook074_guess::Read_guess(XMLStream074_guess* stream_guess) {
    ReadHeader_guess(stream_guess);
    flagE8_guess = (*stream_guess->pos_guess++ != 0) ? true : false;
    flagE9_guess = (*stream_guess->pos_guess++ != 0) ? true : false;
    flagEA_guess = (*stream_guess->pos_guess++ != 0) ? true : false;
    flagEB_guess = (*stream_guess->pos_guess++ != 0) ? true : false;
    flagEC_guess = (*stream_guess->pos_guess++ != 0) ? true : false;
    stream_guess->ReadArray_guess(&arrayF0_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007D110
// FUNCTION: TITANIUM 0x005CAEA0
void FlagBook074_guess::Write_guess(XMLStream074_guess* stream_guess) {
    WriteHeader_guess(stream_guess);
    *(bool*)stream_guess->pos_guess = flagE8_guess != 0;
    stream_guess->pos_guess += 1;
    *(bool*)stream_guess->pos_guess = flagE9_guess != 0;
    stream_guess->pos_guess += 1;
    *(bool*)stream_guess->pos_guess = flagEA_guess != 0;
    stream_guess->pos_guess += 1;
    *(bool*)stream_guess->pos_guess = flagEB_guess != 0;
    stream_guess->pos_guess += 1;
    *(bool*)stream_guess->pos_guess = flagEC_guess != 0;
    stream_guess->pos_guess += 1;
    stream_guess->WriteArray_guess(&arrayF0_guess);
}
