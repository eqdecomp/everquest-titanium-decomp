// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 72 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// EXTERNAL: TITANIUM_EQMAIN 0x1008D8E0 EntryValue
// EXTERNAL: TITANIUM 0x005DACE0 EntryValue
extern "C" int __cdecl EntryValue(CXStr* entry);

// The base (tu_066's CParamClass_guess): 0x20 bytes, vptr at 0, ctor 0x100784E0, virtual dtor 0x10057930.
class CParamClass_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100784E0 ??0CParamClass_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C6270 ??0CParamClass_guess@@QAE@XZ
    CParamClass_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 ??1CParamClass_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B2350 ??1CParamClass_guess@@UAE@XZ
    virtual ~CParamClass_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 CParamClass_guess::Slot5_guess
    // EXTERNAL: TITANIUM 0x005C6330 CParamClass_guess::Slot5_guess
    bool Slot5_guess(int flags);
    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 CParamClass_guess::InvokeFlag_guess
    // EXTERNAL: TITANIUM 0x005C63B0 CParamClass_guess::InvokeFlag_guess
    bool InvokeFlag_guess(int flags);

    int id_guess;           // 0x04
    int pos_guess;          // 0x08
    int length_guess;       // 0x0C
    int type_guess;         // 0x10
    CXStr name_guess;       // 0x14
    CXStr value_guess;      // 0x18
    CXStr extra_1c_guess;   // 0x1C
};

// Derived class with vtable eqmain 0x100C206C: fields at 0x20..0x30; the ctor 0x1007C030 is the one that stores it.
// EXTERNAL: TITANIUM_EQMAIN 0x100C206C ??_7CParamListboxColumn_guess@@6B@
// EXTERNAL: TITANIUM 0x00665E98 ??_7CParamListboxColumn_guess@@6B@
class CParamListboxColumn_guess : public CParamClass_guess
{
public:
    CParamListboxColumn_guess();
    virtual bool Slot4_guess(int flags);    // vtable 0x100C206C slot 4 (0x1007C1B0)
    bool Save1007C360_guess(int arg);

    int field20_guess;      // 0x20
    CXStr entry24_guess;    // 0x24
    int field28_guess;      // 0x28
    bool flag2c_guess;      // 0x2C
    CXStr entry30_guess;    // 0x30
};

// FUNCTION: TITANIUM_EQMAIN 0x1007C030
// FUNCTION: TITANIUM 0x005C9DC0
// Initializes a ListboxColumn definition and clears its template, width, sortable flag and string fields.
CParamListboxColumn_guess::CParamListboxColumn_guess() {
    pos_guess = 0x15;
    name_guess = "ListboxColumn";
    field20_guess = 0;
    field28_guess = 0;
    flag2c_guess = false;
}

// Two CXStr fields, at 0x24 and 0x30. The member call at 0x10078540 is ValueSum066 (tu_066).
struct Chain1007C0A0_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10078540 Chain1007C0A0_guess::ValueSum_guess
    // EXTERNAL: TITANIUM 0x005C62D0 Chain1007C0A0_guess::ValueSum_guess
    int ValueSum_guess();

    char pad00_guess[0x24];     // 0x00..0x23
    CXStr entry24_guess;        // 0x24
    char pad28_guess[0x8];      // 0x28..0x2F
    CXStr entry30_guess;        // 0x30

    int Total1007C0A0_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1007C0A0
// FUNCTION: TITANIUM 0x005C9E30
// Returns the serialized byte size of a two-string base UI node, including its fixed overhead.
int Chain1007C0A0_guess::Total1007C0A0_guess() {
    int a = ValueSum_guess();
    int t = a + 4;
    t = t + EntryValue(&entry24_guess) + 5;
    return t + EntryValue(&entry30_guess);
}

/* The stream: a byte pointer at +0x04 (tu_064's XMLStream shape); ReadStr takes a CXStr. */
struct XMLStream1007C5A0_guess {
    int field00_guess;      // 0x00
    char* pos_guess;        // 0x04

    // EXTERNAL: TITANIUM_EQMAIN 0x10071A00 XMLStream1007C5A0_guess::ReadStr_guess
    // EXTERNAL: TITANIUM 0x005C2750 XMLStream1007C5A0_guess::ReadStr_guess
    void ReadStr_guess(CXStr* value);
};

// EXTERNAL: TITANIUM_EQMAIN 0x1007BF00 ReadHeader_guess
// EXTERNAL: TITANIUM 0x005C9C90 ReadHeader_guess
void __stdcall ReadHeader_guess(XMLStream1007C5A0_guess* s);

/* The write stream of the Save066 pair: the cursor at +4 is an int (Ghidra's int arithmetic; `add [m],4`). */
struct XMLWrite1007C150_guess {
    int field00_guess;      // 0x00
    int pos_guess;          // 0x04 write cursor

    // EXTERNAL: TITANIUM_EQMAIN 0x1008D900 XMLWrite1007C150_guess::Bind_guess
    // EXTERNAL: TITANIUM 0x005DAD00 XMLWrite1007C150_guess::Bind_guess
    void Bind_guess(CXStr* value);
};

// EXTERNAL: TITANIUM_EQMAIN 0x1007BFA0 WriteHeader_guess
// EXTERNAL: TITANIUM 0x005C9D30 WriteHeader_guess
void __stdcall WriteHeader_guess(XMLWrite1007C150_guess* s);

// The base part is 0x00..0x1F (its Save066 is tu_066's 0x10078580). Fields at 0x20, 0x24, 0x28, 0x2C, 0x30.
struct Chain1007C150_guess {
    char pad00_guess[0x20];             // 0x00..0x1F
    int field20_guess;                  // 0x20
    CXStr entry24_guess;                // 0x24
    int field28_guess;                  // 0x28
    bool flag2c_guess;                  // 0x2C
    char pad_2d_guess[3];               // 0x2D..0x2F
    CXStr entry30_guess;                // 0x30

    // EXTERNAL: TITANIUM_EQMAIN 0x10078580 Chain1007C150_guess::BaseSave_guess
    // EXTERNAL: TITANIUM 0x005C6310 Chain1007C150_guess::BaseSave_guess
    void BaseSave_guess(XMLWrite1007C150_guess* s);
    void Save1007C150_guess(XMLWrite1007C150_guess* s);

    // EXTERNAL: TITANIUM_EQMAIN 0x10078560 Chain1007C150_guess::BaseLoad_guess
    // EXTERNAL: TITANIUM 0x005C62F0 Chain1007C150_guess::BaseLoad_guess
    void BaseLoad_guess(XMLStream1007C5A0_guess* s);
    void Read1007C0D0_guess(XMLStream1007C5A0_guess* s);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007C0D0
// FUNCTION: TITANIUM 0x005C9E60
void Chain1007C150_guess::Read1007C0D0_guess(XMLStream1007C5A0_guess* s) {
    BaseLoad_guess(s);
    field20_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    s->ReadStr_guess(&entry24_guess);
    field28_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    bool b;
    if (*s->pos_guess++)
        b = true;
    else
        b = false;
    flag2c_guess = b;
    s->ReadStr_guess(&entry30_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007C150
// FUNCTION: TITANIUM 0x005C9EE0
void Chain1007C150_guess::Save1007C150_guess(XMLWrite1007C150_guess* s) {
    BaseSave_guess(s);
    *(int*)s->pos_guess = field20_guess;
    s->pos_guess += 4;
    s->Bind_guess(&entry24_guess);
    *(int*)s->pos_guess = field28_guess;
    s->pos_guess += 4;
    *(bool*)s->pos_guess = flag2c_guess != 0;
    s->pos_guess++;
    s->Bind_guess(&entry30_guess);
}

/* The reader the Slot4 load gets as its int argument: CXStr-keyed lookups (tu_083's ComboArg shape, same VAs). */
struct Reader1007C1B0_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E650 Reader1007C1B0_guess::Func_1008E650_guess
    // EXTERNAL: TITANIUM 0x005DBA50 Reader1007C1B0_guess::Func_1008E650_guess
    void Func_1008E650_guess(CXStr& first, CXStr& second, int* flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x100494B0 Reader1007C1B0_guess::Find_guess
    // EXTERNAL: TITANIUM 0x00594CB0 Reader1007C1B0_guess::Find_guess
    void Find_guess(CXStr& key, CXStr& out);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049560 Reader1007C1B0_guess::ReadInt_guess
    // EXTERNAL: TITANIUM 0x00594D60 Reader1007C1B0_guess::ReadInt_guess
    void ReadInt_guess(CXStr& key, int* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049600 Reader1007C1B0_guess::ReadBool_guess
    // EXTERNAL: TITANIUM 0x00594E00 Reader1007C1B0_guess::ReadBool_guess
    void ReadBool_guess(CXStr& key, bool* value);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007C1B0
// FUNCTION: TITANIUM 0x005C9F40
bool CParamListboxColumn_guess::Slot4_guess(int flags) {
    Slot5_guess(flags);
    {
        CXStr frame("FrameTemplate");
        CXStr header("Header");
        ((Reader1007C1B0_guess*)flags)->Func_1008E650_guess(header, frame, &field20_guess);
    }
    {
        CXStr heading("Heading");
        ((Reader1007C1B0_guess*)flags)->Find_guess(heading, entry24_guess);
    }
    {
        CXStr width("Width");
        ((Reader1007C1B0_guess*)flags)->ReadInt_guess(width, &field28_guess);
    }
    {
        CXStr sortable("Sortable");
        ((Reader1007C1B0_guess*)flags)->ReadBool_guess(sortable, &flag2c_guess);
    }
    {
        CXStr dataType("DataType");
        ((Reader1007C1B0_guess*)flags)->Find_guess(dataType, entry30_guess);
    }
    return true;
}

/* An object with a vtable at +0: slot 1 returns an int, slot 2 reads from the stream. */
struct Field1007C510_guess {
    virtual void Slot0_guess();
    virtual int Slot1_guess();
    virtual void Slot2_guess(XMLStream1007C5A0_guess* s);
    virtual void Slot3_guess(XMLWrite1007C150_guess* s);
};

struct Chain1007C510_guess {
    char pad00_guess[0xe0];             // 0x00..0xDF
    CXStr entryE0_guess;                // 0xE0
    char pad_e4_guess[4];               // 0xE4..0xE7
    bool flag_guess;                    // 0xE8
    char pad_e9_guess[3];               // 0xE9..0xEB
    CXStr entryEC_guess;                // 0xEC
    CXStr entryF0_guess;                // 0xF0
    Field1007C510_guess vtF4_guess;     // 0xF4
    char pad_f8_guess[0x44];            // 0xF8..0x13B
    CXStr entry13C_guess;               // 0x13C
    CXStr entry140_guess;               // 0x140
    CXStr entry144_guess;               // 0x144
    Field1007C510_guess vt148_guess;    // 0x148
    char pad_14c_guess[0x20];           // 0x14C..0x16B
    Field1007C510_guess vt16c_guess;    // 0x16C

    // EXTERNAL: TITANIUM_EQMAIN 0x1007BED0 Chain1007C510_guess::Total2_guess
    // EXTERNAL: TITANIUM 0x005C9C60 Chain1007C510_guess::Total2_guess
    int Total2_guess();

    // EXTERNAL: TITANIUM_EQMAIN 0x1007BF00 Chain1007C510_guess::BaseLoad_guess
    // EXTERNAL: TITANIUM 0x005C9C90 Chain1007C510_guess::BaseLoad_guess
    void BaseLoad_guess(XMLStream1007C5A0_guess* s);

    int Total1007C510_guess();
    void Read1007C5A0_guess(XMLStream1007C5A0_guess* s);
    void Save1007C650_guess(XMLWrite1007C150_guess* s);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007C510
// FUNCTION: TITANIUM 0x005CA2A0
// Returns the serialized byte size of a multi-part UI record: base, flag, five strings and three child records.
int Chain1007C510_guess::Total1007C510_guess() {
    int t = Total2_guess() + 1;
    t += EntryValue(&entryEC_guess);
    t += EntryValue(&entryF0_guess);
    t += vtF4_guess.Slot1_guess();
    t += EntryValue(&entry13C_guess);
    t += EntryValue(&entry140_guess);
    t += EntryValue(&entry144_guess);
    t += vt148_guess.Slot1_guess();
    return t + vt16c_guess.Slot1_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1007C5A0
// FUNCTION: TITANIUM 0x005CA330
// Loads a multi-part UI record from a binary stream: base, flag, five strings and three child records.
void Chain1007C510_guess::Read1007C5A0_guess(XMLStream1007C5A0_guess* s) {
    BaseLoad_guess(s);
    bool b;
    if (*s->pos_guess++)
        b = true;
    else
        b = false;
    flag_guess = b;
    s->ReadStr_guess(&entryEC_guess);
    s->ReadStr_guess(&entryF0_guess);
    vtF4_guess.Slot2_guess(s);
    s->ReadStr_guess(&entry13C_guess);
    s->ReadStr_guess(&entry140_guess);
    s->ReadStr_guess(&entry144_guess);
    vt148_guess.Slot2_guess(s);
    vt16c_guess.Slot2_guess(s);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007C650
// FUNCTION: TITANIUM 0x005CA3E0
// Writes a multi-part UI record to a binary stream: base, flag, five strings and three child records.
void Chain1007C510_guess::Save1007C650_guess(XMLWrite1007C150_guess* s) {
    WriteHeader_guess(s);
    *(bool*)s->pos_guess = flag_guess != 0;
    s->pos_guess++;
    s->Bind_guess(&entryEC_guess);
    s->Bind_guess(&entryF0_guess);
    vtF4_guess.Slot3_guess(s);
    s->Bind_guess(&entry13C_guess);
    s->Bind_guess(&entry140_guess);
    s->Bind_guess(&entry144_guess);
    vt148_guess.Slot3_guess(s);
    vt16c_guess.Slot3_guess(s);
}

// Embedded sub-object: vptr at +0, slot 1 returns an int.
class Sub1007C6F0_guess
{
public:
    virtual void Slot0_guess();
    virtual int Value_guess();
};

// The owner: sub-objects at 0xE8, 0x124 and 0x158, and the member call at 0x1007BED0.
struct Owner1007C6F0_guess
{
    char pad00_guess[0xE8];             // 0x00..0xE7
    Sub1007C6F0_guess sub_e8_guess;     // 0xE8
    char pad_ec_guess[0x38];            // 0xEC..0x123
    Sub1007C6F0_guess sub_124_guess;    // 0x124
    char pad_128_guess[0x30];           // 0x128..0x157
    Sub1007C6F0_guess sub_158_guess;    // 0x158

    // EXTERNAL: TITANIUM_EQMAIN 0x1007BED0 Owner1007C6F0_guess::Total2_guess
    // EXTERNAL: TITANIUM 0x005C9C60 Owner1007C6F0_guess::Total2_guess
    int Total2_guess();
    int Total1007C6F0_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1007C6F0
// FUNCTION: TITANIUM 0x005CA480
// Returns the serialized byte size of a three-child UI record, including base and fixed field overhead.
int Owner1007C6F0_guess::Total1007C6F0_guess() {
    int t = Total2_guess();
    t = t + sub_e8_guess.Value_guess() + 4;
    t = t + sub_124_guess.Value_guess() + 1;
    return sub_158_guess.Value_guess() + t + 0x10;
}

// Sub-object with a vtable: slot 2 reads from the stream, slot 3 writes to it.
struct Field1007C7F0_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess(XMLStream1007C5A0_guess* s);
    virtual void Slot3_guess(XMLWrite1007C150_guess* s);
};

// The owner of the Save: sub-objects at 0xE8, 0x124 and 0x158; scalars at 0x120, 0x154, 0x188..0x194.
struct Owner1007C7F0_guess
{
    char pad00_guess[0xE8];             // 0x00..0xE7
    Field1007C7F0_guess sub_e8_guess;   // 0xE8
    char pad_ec_guess[0x34];            // 0xEC..0x11F
    int field120_guess;                 // 0x120
    Field1007C7F0_guess sub_124_guess;  // 0x124
    char pad_128_guess[0x2C];           // 0x128..0x153
    bool flag154_guess;                 // 0x154
    char pad_155_guess[3];              // 0x155..0x157
    Field1007C7F0_guess sub_158_guess;  // 0x158
    char pad_15c_guess[0x2C];           // 0x15C..0x187
    int field188_guess;                 // 0x188
    int field18c_guess;                 // 0x18C
    int field190_guess;                 // 0x190
    int field194_guess;                 // 0x194

    // EXTERNAL: TITANIUM_EQMAIN 0x1007BFA0 Owner1007C7F0_guess::BaseSave_guess
    // EXTERNAL: TITANIUM 0x005C9D30 Owner1007C7F0_guess::BaseSave_guess
    void BaseSave_guess(XMLWrite1007C150_guess* s);
    void Save1007C7F0_guess(XMLWrite1007C150_guess* s);
    void Read1007C730_guess(XMLStream1007C5A0_guess* s);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007C730
// FUNCTION: TITANIUM 0x005CA4C0
// Loads a three-child UI record from a binary stream, including a flag and five fixed integers.
void Owner1007C7F0_guess::Read1007C730_guess(XMLStream1007C5A0_guess* s) {
    ReadHeader_guess(s);
    sub_e8_guess.Slot2_guess(s);
    field120_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    sub_124_guess.Slot2_guess(s);
    flag154_guess = *s->pos_guess++ ? true : false;
    sub_158_guess.Slot2_guess(s);
    field188_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field18c_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field190_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field194_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007C7F0
// FUNCTION: TITANIUM 0x005CA580
// Writes a three-child UI record to a binary stream, including a flag and five fixed integers.
void Owner1007C7F0_guess::Save1007C7F0_guess(XMLWrite1007C150_guess* s) {
    BaseSave_guess(s);
    sub_e8_guess.Slot3_guess(s);
    *(int*)s->pos_guess = field120_guess;
    s->pos_guess += 4;
    sub_124_guess.Slot3_guess(s);
    *(bool*)s->pos_guess = flag154_guess != 0;
    s->pos_guess++;
    sub_158_guess.Slot3_guess(s);
    *(int*)s->pos_guess = field188_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field18c_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field190_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field194_guess;
    s->pos_guess += 4;
}

// The settings object of Save1007C360: members take a key CXStr; values are an int, a bool or a CXStr out.
class Obj1007C360_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DFB0 Obj1007C360_guess::Load_guess
    // EXTERNAL: TITANIUM 0x005DB3B0 Obj1007C360_guess::Load_guess
    void Load_guess(CXStr& first, CXStr& second, int flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049890 Obj1007C360_guess::ReadStr_guess
    // EXTERNAL: TITANIUM 0x00595090 Obj1007C360_guess::ReadStr_guess
    void ReadStr_guess(const CXStr& key, CXStr& out);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049970 Obj1007C360_guess::WriteInt_guess
    // EXTERNAL: TITANIUM 0x00595170 Obj1007C360_guess::WriteInt_guess
    void WriteInt_guess(const CXStr& key, int value);
    // EXTERNAL: TITANIUM_EQMAIN 0x100499F0 Obj1007C360_guess::WriteBool_guess
    // EXTERNAL: TITANIUM 0x005951F0 Obj1007C360_guess::WriteBool_guess
    void WriteBool_guess(const CXStr& key, bool flag);
};



// FUNCTION: TITANIUM_EQMAIN 0x1007C360
// FUNCTION: TITANIUM 0x005CA0F0
bool CParamListboxColumn_guess::Save1007C360_guess(int arg) {
    InvokeFlag_guess(arg);
    {
        CXStr frame("FrameTemplate");
        CXStr header("Header");
        ((Obj1007C360_guess*)arg)->Load_guess(header, frame, field20_guess);
    }
    {
        CXStr heading("Heading");
        ((Obj1007C360_guess*)arg)->ReadStr_guess(heading, entry24_guess);
    }
    {
        CXStr width("Width");
        ((Obj1007C360_guess*)arg)->WriteInt_guess(width, field28_guess);
    }
    {
        CXStr sortable("Sortable");
        ((Obj1007C360_guess*)arg)->WriteBool_guess(sortable, flag2c_guess);
    }
    {
        CXStr dataType("DataType");
        ((Obj1007C360_guess*)arg)->ReadStr_guess(dataType, entry30_guess);
    }
    return true;
}
