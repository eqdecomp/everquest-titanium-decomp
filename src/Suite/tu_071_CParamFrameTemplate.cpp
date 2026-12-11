// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 71 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// A serial stream (tu_064's XMLStream064_guess shape): +4 is the cursor, a byte pointer moved on by 4 per int.
struct XMLStream071_guess
{
    int field00_guess;              // 0x00
    char* pos_guess;                // 0x04

    // EXTERNAL: TITANIUM_EQMAIN 0x10071A00 XMLStream071_guess::ReadStr_guess
    // EXTERNAL: TITANIUM 0x005C2750 XMLStream071_guess::ReadStr_guess
    void ReadStr_guess(CXStr* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D900 XMLStream071_guess::Bind_guess
    // EXTERNAL: TITANIUM 0x005DAD00 XMLStream071_guess::Bind_guess
    void Bind_guess(CXStr* value);
};

// The +0x20 sub-object: a CXMLData (tu_064): vtable slots 1-3 are ValueEntry, Read and Write.
class XMLEntry071_guess
{
public:
    virtual ~XMLEntry071_guess();
    virtual int ValueEntry_guess();
    virtual void Read_guess(XMLStream071_guess* s);
    virtual void Write_guess(XMLStream071_guess* s);

    int id_guess;                   // 0x04
    int pos_guess;                  // 0x08
    int length_guess;               // 0x0C
    int type_guess;                 // 0x10
    CXStr name_guess;               // 0x14
    CXStr value_guess;              // 0x18
};

// Vtable eqmain 0x100C0D98: slot 1 (0x1007B8B0), slot 2 (0x1007B8D0), slot 3 (0x1007B920).
class Vtbl_100C0D98_guess
{
public:
    virtual ~Vtbl_100C0D98_guess();
    virtual int Slot1_guess();
    virtual void Slot2_guess(XMLStream071_guess* s);
    virtual void Slot3_guess(XMLStream071_guess* s);

    // EXTERNAL: TITANIUM_EQMAIN 0x10078540 Vtbl_100C0D98_guess::ValueSum_guess
    // EXTERNAL: TITANIUM 0x005C62D0 Vtbl_100C0D98_guess::ValueSum_guess
    int ValueSum_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078560 Vtbl_100C0D98_guess::Load_guess
    // EXTERNAL: TITANIUM 0x005C62F0 Vtbl_100C0D98_guess::Load_guess
    void Load_guess(XMLStream071_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x10078580 Vtbl_100C0D98_guess::Save_guess
    // EXTERNAL: TITANIUM 0x005C6310 Vtbl_100C0D98_guess::Save_guess
    void Save_guess(XMLStream071_guess* s);

    int id_guess;                   // 0x04
    int pos_guess;                  // 0x08
    int length_guess;               // 0x0C
    int type_guess;                 // 0x10
    CXStr name_guess;               // 0x14
    CXStr value_guess;              // 0x18
    CXStr extra_1c_guess;           // 0x1C
    XMLEntry071_guess sub_guess;    // 0x20
    int pad_3c_guess[11];           // 0x3C
    int f68_guess;                  // 0x68
    int f6c_guess;                  // 0x6C
    int f70_guess;                  // 0x70
};

// The host the bind gets: FindPiece looks up a Ui2DAnimation piece by name and type, WriteInt stores a keyed int.
class Host071_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DFB0 Host071_guess::FindPiece_guess
    // EXTERNAL: TITANIUM 0x005DB3B0 Host071_guess::FindPiece_guess
    void FindPiece_guess(const CXStr& name, const CXStr& type, int id);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049970 Host071_guess::WriteInt_guess
    // EXTERNAL: TITANIUM 0x00595170 Host071_guess::WriteInt_guess
    void WriteInt_guess(const CXStr& key, int value);
};

// Base of the class below (tu_066's CParamClass_guess): 0x20 bytes, vptr at 0, ctor 0x100784E0.
class CParamClass_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100784E0 ??0CParamClass_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C6270 ??0CParamClass_guess@@QAE@XZ
    CParamClass_guess();
    virtual ~CParamClass_guess();

    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 CParamClass_guess::Slot5_guess
    // EXTERNAL: TITANIUM 0x005C6330 CParamClass_guess::Slot5_guess
    bool Slot5_guess(int flags);
    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 CParamClass_guess::Attach_guess
    // EXTERNAL: TITANIUM 0x005C63B0 CParamClass_guess::Attach_guess
    bool Attach_guess(Host071_guess* host);

    int id_guess;                 // 0x04
    int pos_guess;                  // 0x08
    int length_guess;               // 0x0C
    int type_guess;                 // 0x10
    CXStr name_guess;               // 0x14
    CXStr value_guess;              // 0x18
    CXStr extra_1c_guess;           // 0x1C
};

// Vtable eqmain 0x100C0BCC: the base (0x20 bytes) plus seventeen ints at 0x20..0x60.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0BCC ??_7CParamFrameTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E54 ??_7CParamFrameTemplate_guess@@6B@
class CParamFrameTemplate_guess : public CParamClass_guess
{
public:
    CParamFrameTemplate_guess();
    virtual ~CParamFrameTemplate_guess();
    // Vtable slot 4 (0x100C0BDC).
    bool Setup_guess(int arg);
    bool Bind_guess(Host071_guess* host);

    int f20_guess;                  // 0x20
    int f24_guess;                  // 0x24
    int f28_guess;                  // 0x28
    int f2c_guess;                  // 0x2C
    int f30_guess;                  // 0x30
    int f34_guess;                  // 0x34
    int f38_guess;                  // 0x38
    int f3c_guess;                  // 0x3C
    int f40_guess;                  // 0x40
    int f44_guess;                  // 0x44
    int f48_guess;                  // 0x48
    int f4c_guess;                  // 0x4C
    int f50_guess;                  // 0x50
    int f54_guess;                  // 0x54
    int f58_guess;                  // 0x58
    int f5c_guess;                  // 0x5C
    int f60_guess;                  // 0x60
};

// FUNCTION: TITANIUM_EQMAIN 0x1007A540
// FUNCTION: TITANIUM 0x005C82D0
// Constructor for the FrameTemplate XML node: names the tag and zeroes the animation and overlap fields.
CParamFrameTemplate_guess::CParamFrameTemplate_guess() : CParamClass_guess() {
    pos_guess = 10;
    name_guess = "FrameTemplate";
    f20_guess = 0;
    f24_guess = 0;
    f28_guess = 0;
    f2c_guess = 0;
    f30_guess = 0;
    f34_guess = 0;
    f38_guess = 0;
    f3c_guess = 0;
    f40_guess = 0;
    f44_guess = 0;
    f48_guess = 0;
    f4c_guess = 0;
    f50_guess = 0;
    f54_guess = 0;
    f58_guess = 0;
    f5c_guess = 0;
    f60_guess = 0;
}

// The Setup argument: Lookup (name, class, out) and ReadInt (key, out), both thiscall.
struct Reader071_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E650 Reader071_guess::Lookup_guess
    // EXTERNAL: TITANIUM 0x005DBA50 Reader071_guess::Lookup_guess
    bool Lookup_guess(const CXStr& name_guess, const CXStr& class_guess, int* out_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049560 Reader071_guess::ReadInt_guess
    // EXTERNAL: TITANIUM 0x00594D60 Reader071_guess::ReadInt_guess
    bool ReadInt_guess(const CXStr& key_guess, int* out_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007A800
// FUNCTION: TITANIUM 0x005C8590
// Reads a FrameTemplate's thirteen edge/middle animations and four overlap ints from the SIDL reader.
bool CParamFrameTemplate_guess::Setup_guess(int arg)
{
    Slot5_guess(arg);
    Reader071_guess* r = (Reader071_guess*)arg;
    r->Lookup_guess("TopLeft", "Ui2DAnimation", &f20_guess);
    r->Lookup_guess("Top", "Ui2DAnimation", &f24_guess);
    r->Lookup_guess("TopRight", "Ui2DAnimation", &f28_guess);
    r->Lookup_guess("RightTop", "Ui2DAnimation", &f2c_guess);
    r->Lookup_guess("Right", "Ui2DAnimation", &f30_guess);
    r->Lookup_guess("RightBottom", "Ui2DAnimation", &f34_guess);
    r->Lookup_guess("BottomRight", "Ui2DAnimation", &f38_guess);
    r->Lookup_guess("Bottom", "Ui2DAnimation", &f3c_guess);
    r->Lookup_guess("BottomLeft", "Ui2DAnimation", &f40_guess);
    r->Lookup_guess("LeftTop", "Ui2DAnimation", &f44_guess);
    r->Lookup_guess("Left", "Ui2DAnimation", &f48_guess);
    r->Lookup_guess("LeftBottom", "Ui2DAnimation", &f4c_guess);
    r->Lookup_guess("Middle", "Ui2DAnimation", &f50_guess);
    r->ReadInt_guess("OverlapLeft", &f54_guess);
    r->ReadInt_guess("OverlapTop", &f58_guess);
    r->ReadInt_guess("OverlapRight", &f5c_guess);
    r->ReadInt_guess("OverlapBottom", &f60_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007AEE0
// FUNCTION: TITANIUM 0x005C8C70
// Looks up a FrameTemplate's thirteen animations by name and writes its four overlap values to the XML document.
bool CParamFrameTemplate_guess::Bind_guess(Host071_guess* host)
{
    Attach_guess(host);
    {
        CXStr type("Ui2DAnimation");
        CXStr name("TopLeft");
        host->FindPiece_guess(name, type, f20_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("Top");
        host->FindPiece_guess(name, type, f24_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("TopRight");
        host->FindPiece_guess(name, type, f28_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("RightTop");
        host->FindPiece_guess(name, type, f2c_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("Right");
        host->FindPiece_guess(name, type, f30_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("RightBottom");
        host->FindPiece_guess(name, type, f34_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("BottomRight");
        host->FindPiece_guess(name, type, f38_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("Bottom");
        host->FindPiece_guess(name, type, f3c_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("BottomLeft");
        host->FindPiece_guess(name, type, f40_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("LeftTop");
        host->FindPiece_guess(name, type, f44_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("Left");
        host->FindPiece_guess(name, type, f48_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("LeftBottom");
        host->FindPiece_guess(name, type, f4c_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("Middle");
        host->FindPiece_guess(name, type, f50_guess);
    }
    {
        CXStr key("OverlapLeft");
        host->WriteInt_guess(key, f54_guess);
    }
    {
        CXStr key("OverlapTop");
        host->WriteInt_guess(key, f58_guess);
    }
    {
        CXStr key("OverlapRight");
        host->WriteInt_guess(key, f5c_guess);
    }
    {
        CXStr key("OverlapBottom");
        host->WriteInt_guess(key, f60_guess);
    }
    return true;
}

// The record read by 0x1007A5E0: Load, then seventeen ints at +0x20..+0x60, each from the stream cursor.
struct Record071_guess {
    int pad00_guess[8];                 // 0x00
    int f20_guess[17];                  // 0x20 .. 0x60, step 4

    void Read_guess(XMLStream071_guess* s);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007A5E0
// FUNCTION: TITANIUM 0x005C8370
// Reads a record's common header plus seventeen consecutive integers of unknown purpose from the stream.
void Record071_guess::Read_guess(XMLStream071_guess* s) {
    ((Vtbl_100C0D98_guess*)this)->Load_guess(s);
    f20_guess[0] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[1] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[2] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[3] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[4] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[5] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[6] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[7] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[8] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[9] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[10] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[11] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[12] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[13] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[14] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[15] = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f20_guess[16] = *(int*)s->pos_guess;
    s->pos_guess += 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007B8B0
// FUNCTION: TITANIUM 0x005C9640
// Returns the serialized size of the record: its base size, its child entry plus a 12-byte tail.
int Vtbl_100C0D98_guess::Slot1_guess() {
    int a = ValueSum_guess();
    XMLEntry071_guess* e = &sub_guess;
    int b = e->ValueEntry_guess();
    return b + 12 + a;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007B8D0
// FUNCTION: TITANIUM 0x005C9660
// Reads the record's base fields, its child XML entry and three trailing integers from the stream.
void Vtbl_100C0D98_guess::Slot2_guess(XMLStream071_guess* s) {
    Load_guess(s);
    XMLEntry071_guess* e = &sub_guess;
    e->Read_guess(s);
    f68_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f6c_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f70_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007B920
// FUNCTION: TITANIUM 0x005C96B0
// Writes the record's base fields, its child XML entry and three trailing integers to the stream.
void Vtbl_100C0D98_guess::Slot3_guess(XMLStream071_guess* s) {
    Save_guess(s);
    XMLEntry071_guess* e = &sub_guess;
    e->Write_guess(s);
    *(int*)s->pos_guess = f68_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f6c_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f70_guess;
    s->pos_guess += 4;
}

// EXTERNAL: TITANIUM_EQMAIN 0x1008D8E0 EntryValue
// EXTERNAL: TITANIUM 0x005DACE0 EntryValue
extern "C" int __cdecl EntryValue(CXStr* str);

// Layout from the target's displacements (not the Vtbl class: its +0x20 sub-object spans +0x2C).
// +0x20 and +0x8C are CXStr handles; +0x2C, +0x50 and +0x90 are embedded entries (slot 1 called).
struct Node071_guess {
    int pad00_guess[8];                 // 0x00
    CXStr str20_guess;                  // 0x20
    int pad24_guess[2];                 // 0x24
    XMLEntry071_guess kid2c_guess;      // 0x2C
    int pad48_guess[2];                 // 0x48
    XMLEntry071_guess kid50_guess;      // 0x50
    int pad6c_guess[8];                 // 0x6C
    CXStr str8c_guess;                  // 0x8C
    XMLEntry071_guess kid90_guess;      // 0x90

    int Total_guess();
    int TotalPlus_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1007B970
// FUNCTION: TITANIUM 0x005C9700
// Returns a node's serialized size: base fields, two strings, three child entries and fixed overhead.
int Node071_guess::Total_guess() {
    // ValueSum is Vtbl's (0x10078540): one name per address.
    int total = ((Vtbl_100C0D98_guess*)this)->ValueSum_guess();
    total = total + EntryValue(&str20_guess) + 5;
    total += kid2c_guess.ValueEntry_guess();
    total = total + kid50_guess.ValueEntry_guess() + 0x15;
    total += EntryValue(&str8c_guess);
    return kid90_guess.ValueEntry_guess() + total;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007BC20
// FUNCTION: TITANIUM 0x005C99B0
// Returns the node's serialized size plus one, a size variant used by an outer entry.
int Node071_guess::TotalPlus_guess() {
    return Total_guess() + 1;
}

// A node of the CXMLData shape (tu_064): vptr at +0, slot 1 ValueEntry, slot 2 Read, slot 3 Write.
// +0x20 is an int; eight XMLEntry071_guess sub-objects sit at +0x24, 0x188, 0x2EC, 0x334, 0x37C, 0x3C4,
// 0x40C, 0x470. The bytes between them are not used by the functions below.
class XMLNode071_guess
{
public:
    virtual ~XMLNode071_guess();
    virtual int ValueEntry_guess();                  // slot 1
    virtual void Read_guess(XMLStream071_guess* s);  // slot 2
    virtual void Write_guess(XMLStream071_guess* s); // slot 3

    // EXTERNAL: TITANIUM_EQMAIN 0x10078540 XMLNode071_guess::ValueSum_guess
    // EXTERNAL: TITANIUM 0x005C62D0 XMLNode071_guess::ValueSum_guess
    int ValueSum_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078560 XMLNode071_guess::Load_guess
    // EXTERNAL: TITANIUM 0x005C62F0 XMLNode071_guess::Load_guess
    void Load_guess(XMLStream071_guess* s);

    char pad04_guess[0x1C];                 // 0x04
    int f20_guess;                          // 0x20
    XMLEntry071_guess sub24_guess;          // 0x24
    char pad40_guess[0x148];                // 0x40
    XMLEntry071_guess sub188_guess;         // 0x188
    char pad1a4_guess[0x148];               // 0x1A4
    XMLEntry071_guess sub2ec_guess;         // 0x2EC
    char pad308_guess[0x2C];                // 0x308
    XMLEntry071_guess sub334_guess;         // 0x334
    char pad350_guess[0x2C];                // 0x350
    XMLEntry071_guess sub37c_guess;         // 0x37C
    char pad398_guess[0x2C];                // 0x398
    XMLEntry071_guess sub3c4_guess;         // 0x3C4
    char pad3e0_guess[0x2C];                // 0x3E0
    XMLEntry071_guess sub40c_guess;         // 0x40C
    char pad428_guess[0x48];                // 0x428
    XMLEntry071_guess sub470_guess;         // 0x470
};



// Aggregate node: vptr at +0 (slot 1 ValueEntry, slot 2 Read, slot 3 Write). Children at +0x20, +0x68, +0xB0 and
// +0x118 (XMLEntry shape); a CXStr at +0x114.
class Aggregate071_guess
{
public:
    virtual ~Aggregate071_guess();
    virtual int ValueEntry_guess();
    virtual void Read_guess(XMLStream071_guess* s);
    virtual void Write_guess(XMLStream071_guess* s);

    char pad04_guess[0x1C];                 // 0x04
    XMLEntry071_guess child20_guess;        // 0x20
    char pad3c_guess[0x2C];                 // 0x3C
    XMLEntry071_guess child68_guess;        // 0x68
    char pad84_guess[0x2C];                 // 0x84
    XMLEntry071_guess childb0_guess;        // 0xB0
    char padcc_guess[0x48];                 // 0xCC
    CXStr name_guess;                       // 0x114
    XMLEntry071_guess child118_guess;       // 0x118
};

// Object of vtable 0x100C0BCC (slot 3 = Write, 0x100C0BD8). Words 0x20..0x60 are plain ints, written in order.
class Words071_guess
{
public:
    virtual ~Words071_guess();
    virtual int ValueEntry_guess();
    virtual void Read_guess(XMLStream071_guess* s);
    virtual void Write_guess(XMLStream071_guess* s);

    char pad04_guess[0x1C];                 // 0x04
    int f20_guess;                          // 0x20
    int f24_guess;                          // 0x24
    int f28_guess;                          // 0x28
    int f2c_guess;                          // 0x2C
    int f30_guess;                          // 0x30
    int f34_guess;                          // 0x34
    int f38_guess;                          // 0x38
    int f3c_guess;                          // 0x3C
    int f40_guess;                          // 0x40
    int f44_guess;                          // 0x44
    int f48_guess;                          // 0x48
    int f4c_guess;                          // 0x4C
    int f50_guess;                          // 0x50
    int f54_guess;                          // 0x54
    int f58_guess;                          // 0x58
    int f5c_guess;                          // 0x5C
    int f60_guess;                          // 0x60
};

// FUNCTION: TITANIUM_EQMAIN 0x1007A6F0
// FUNCTION: TITANIUM 0x005C8480
// Writes the record's common header followed by seventeen integer fields (0x20-0x60) to the stream.
void Words071_guess::Write_guess(XMLStream071_guess* s) {
    ((Vtbl_100C0D98_guess*)this)->Save_guess(s);
    *(int*)s->pos_guess = f20_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f24_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f28_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f2c_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f30_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f34_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f38_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f3c_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f40_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f44_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f48_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f4c_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f50_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f54_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f58_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f5c_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f60_guess;
    s->pos_guess += 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007B5C0
// FUNCTION: TITANIUM 0x005C9350
// Returns the serialized size of an aggregate: base fields, its name and four child entries.
int Aggregate071_guess::ValueEntry_guess() {
    int sum = ((Vtbl_100C0D98_guess*)this)->ValueSum_guess();
    XMLEntry071_guess* e = &child20_guess;
    sum += e->ValueEntry_guess();
    e = &child68_guess;
    sum += e->ValueEntry_guess();
    e = &childb0_guess;
    sum += e->ValueEntry_guess();
    sum += EntryValue(&name_guess);
    e = &child118_guess;
    return e->ValueEntry_guess() + sum;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007B620
// FUNCTION: TITANIUM 0x005C93B0
// Reads an aggregate's base fields, its name and four child entries from the stream.
void Aggregate071_guess::Read_guess(XMLStream071_guess* s) {
    ((Vtbl_100C0D98_guess*)this)->Load_guess(s);
    XMLEntry071_guess* e = &child20_guess;
    e->Read_guess(s);
    e = &child68_guess;
    e->Read_guess(s);
    e = &childb0_guess;
    e->Read_guess(s);
    s->ReadStr_guess(&name_guess);
    e = &child118_guess;
    e->Read_guess(s);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007B680
// FUNCTION: TITANIUM 0x005C9410
// Writes an aggregate's base fields, its name and four child entries to the stream.
void Aggregate071_guess::Write_guess(XMLStream071_guess* s) {
    ((Vtbl_100C0D98_guess*)this)->Save_guess(s);
    XMLEntry071_guess* e = &child20_guess;
    e->Write_guess(s);
    e = &child68_guess;
    e->Write_guess(s);
    e = &childb0_guess;
    e->Write_guess(s);
    s->Bind_guess(&name_guess);
    e = &child118_guess;
    e->Write_guess(s);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007B6E0
// FUNCTION: TITANIUM 0x005C9470
// Returns the serialized size of an XML node: base fields plus eight child entries.
int XMLNode071_guess::ValueEntry_guess() {
    int n = ValueSum_guess();
    n += 4;
    XMLEntry071_guess* e = &sub24_guess;
    n += e->ValueEntry_guess();
    e = &sub188_guess;
    n += e->ValueEntry_guess();
    e = &sub2ec_guess;
    n += e->ValueEntry_guess();
    e = &sub334_guess;
    n += e->ValueEntry_guess();
    e = &sub37c_guess;
    n += e->ValueEntry_guess();
    e = &sub3c4_guess;
    n += e->ValueEntry_guess();
    e = &sub40c_guess;
    n += e->ValueEntry_guess();
    e = &sub470_guess;
    return n + e->ValueEntry_guess();
}


// FUNCTION: TITANIUM_EQMAIN 0x1007B770
// FUNCTION: TITANIUM 0x005C9500
// Reads an XML node's base fields, one integer and eight child entries from the stream.
void XMLNode071_guess::Read_guess(XMLStream071_guess* s) {
    Load_guess(s);
    f20_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    XMLEntry071_guess* e = &sub24_guess;
    e->Read_guess(s);
    e = &sub188_guess;
    e->Read_guess(s);
    e = &sub2ec_guess;
    e->Read_guess(s);
    e = &sub334_guess;
    e->Read_guess(s);
    e = &sub37c_guess;
    e->Read_guess(s);
    e = &sub3c4_guess;
    e->Read_guess(s);
    e = &sub40c_guess;
    e->Read_guess(s);
    e = &sub470_guess;
    e->Read_guess(s);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007B810
// FUNCTION: TITANIUM 0x005C95A0
// Writes an XML node's base fields, one integer and eight child entries to the stream.
void XMLNode071_guess::Write_guess(XMLStream071_guess* s) {
    ((Vtbl_100C0D98_guess*)this)->Save_guess(s);
    *(int*)s->pos_guess = f20_guess;
    s->pos_guess += 4;
    XMLEntry071_guess* e = &sub24_guess;
    e->Write_guess(s);
    e = &sub188_guess;
    e->Write_guess(s);
    e = &sub2ec_guess;
    e->Write_guess(s);
    e = &sub334_guess;
    e->Write_guess(s);
    e = &sub37c_guess;
    e->Write_guess(s);
    e = &sub3c4_guess;
    e->Write_guess(s);
    e = &sub40c_guess;
    e->Write_guess(s);
    e = &sub470_guess;
    e->Write_guess(s);
}

// Object of vtable 0x100C0DB0 (slot 3 = Write, 0x100C0DBC): Node071's layout with a vptr. Bools at +0x28 and
// +0x74..+0x78, ints at +0x24 and +0x7C..+0x88, CXStr at +0x20 and +0x8C, entries at +0x2C, +0x50 and +0x90.
class Form071_guess
{
public:
    virtual ~Form071_guess();
    virtual int ValueEntry_guess();
    virtual void Read_guess(XMLStream071_guess* s);
    virtual void Write_guess(XMLStream071_guess* s);

    char pad04_guess[0x1C];                 // 0x04
    CXStr str20_guess;                      // 0x20
    int f24_guess;                          // 0x24
    bool b28_guess;                         // 0x28
    char pad29_guess[3];                    // 0x29
    XMLEntry071_guess sub2c_guess;          // 0x2C
    char pad48_guess[8];                    // 0x48
    XMLEntry071_guess sub50_guess;          // 0x50
    char pad6c_guess[8];                    // 0x6C
    bool b74_guess;                         // 0x74
    bool b75_guess;                         // 0x75
    bool b76_guess;                         // 0x76
    bool b77_guess;                         // 0x77
    bool b78_guess;                         // 0x78
    char pad79_guess[3];                    // 0x79
    int f7c_guess;                          // 0x7C
    int f80_guess;                          // 0x80
    int f84_guess;                          // 0x84
    int f88_guess;                          // 0x88
    CXStr str8c_guess;                      // 0x8C
    XMLEntry071_guess sub90_guess;          // 0x90
};

// FUNCTION: TITANIUM_EQMAIN 0x1007B9D0
// FUNCTION: TITANIUM 0x005C9760
void Form071_guess::Read_guess(XMLStream071_guess* s) {
    ((Vtbl_100C0D98_guess*)this)->Load_guess(s);
    s->ReadStr_guess(&str20_guess);
    f24_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    b28_guess = (*s->pos_guess++ != 0) ? true : false;
    sub2c_guess.Read_guess(s);
    sub50_guess.Read_guess(s);
    b74_guess = (*s->pos_guess++ != 0) ? true : false;
    b75_guess = (*s->pos_guess++ != 0) ? true : false;
    b76_guess = (*s->pos_guess++ != 0) ? true : false;
    b77_guess = (*s->pos_guess++ != 0) ? true : false;
    b78_guess = (*s->pos_guess++ != 0) ? true : false;
    f7c_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f80_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f84_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    f88_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    s->ReadStr_guess(&str8c_guess);
    sub90_guess.Read_guess(s);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007BB00
// FUNCTION: TITANIUM 0x005C9890
void Form071_guess::Write_guess(XMLStream071_guess* s) {
    ((Vtbl_100C0D98_guess*)this)->Save_guess(s);
    s->Bind_guess(&str20_guess);
    *(int*)s->pos_guess = f24_guess;
    s->pos_guess += 4;
    *(bool*)s->pos_guess = b28_guess != 0;
    s->pos_guess += 1;
    XMLEntry071_guess* e = &sub2c_guess;
    e->Write_guess(s);
    e = &sub50_guess;
    e->Write_guess(s);
    *(bool*)s->pos_guess = b74_guess != 0;
    s->pos_guess += 1;
    *(bool*)s->pos_guess = b75_guess != 0;
    s->pos_guess += 1;
    *(bool*)s->pos_guess = b76_guess != 0;
    s->pos_guess += 1;
    *(bool*)s->pos_guess = b77_guess != 0;
    s->pos_guess += 1;
    *(bool*)s->pos_guess = b78_guess != 0;
    s->pos_guess += 1;
    *(int*)s->pos_guess = f7c_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f80_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f84_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = f88_guess;
    s->pos_guess += 4;
    s->Bind_guess(&str8c_guess);
    e = &sub90_guess;
    e->Write_guess(s);
}

// Form071 plus a flag byte at +0xDC (base is 0xAC bytes). Slot 3 (Write) of its vtable is 0x1007BC70.
class Flag071_guess : public Form071_guess
{
public:
    virtual void Write_guess(XMLStream071_guess* s);
    virtual void Read_guess(XMLStream071_guess* s);

    char pad_ac_guess[0x30];                // 0xAC
    bool bdc_guess;                         // 0xDC
};

// FUNCTION: TITANIUM_EQMAIN 0x1007BC30
// FUNCTION: TITANIUM 0x005C99C0
// Reads a form template plus one extra trailing boolean flag.
void Flag071_guess::Read_guess(XMLStream071_guess* s) {
    Form071_guess::Read_guess(s);
    bdc_guess = (*s->pos_guess++ != 0) ? true : false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007BC70
// FUNCTION: TITANIUM 0x005C9A00
// Saves a flag form's base data and its single boolean setting to the XML stream.
void Flag071_guess::Write_guess(XMLStream071_guess* s) {
    Form071_guess::Write_guess(s);
    *(bool*)s->pos_guess = bdc_guess != 0;
    s->pos_guess += 1;
}

// The base Read is reached as a call, not inlined: a view that only declares it (its body is above).
struct Flag071ReadView_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1007BC30 Flag071ReadView_guess::Read_guess
    // EXTERNAL: TITANIUM 0x005C99C0 Flag071ReadView_guess::Read_guess
    void Read_guess(XMLStream071_guess* s);
};

// Flag071 plus an int at +0xE0 (Flag071 is 0xE0 bytes): its Read calls the base Read, then reads the int.
class FlagInt071_guess : public Flag071_guess
{
public:
    virtual void Read_guess(XMLStream071_guess* s);

    int fe0_guess;                          // 0xE0
};

// FUNCTION: TITANIUM_EQMAIN 0x1007BCB0
// FUNCTION: TITANIUM 0x005C9A30
// Loads a flag form's base data and its single extra integer from the XML stream.
void FlagInt071_guess::Read_guess(XMLStream071_guess* s) {
    ((Flag071ReadView_guess*)this)->Read_guess(s);
    fe0_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
}

// Flag071_guess (0xE0 bytes with its bool at +0xDC) plus three bools at +0xE0..+0xE2.
struct Flag071E_guess : Flag071_guess {
    bool be0_guess;                     // 0xE0
    bool be1_guess;                     // 0xE1
    bool be2_guess;                     // 0xE2

    void Read_guess(XMLStream071_guess* s);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007BCF0
// FUNCTION: TITANIUM 0x005C9AA0
// Loads a flag form's base data and its three extra booleans from the XML stream.
void Flag071E_guess::Read_guess(XMLStream071_guess* s) {
    ((Flag071ReadView_guess*)this)->Read_guess(s);
    be0_guess = (*s->pos_guess++ != 0) ? true : false;
    be1_guess = (*s->pos_guess++ != 0) ? true : false;
    be2_guess = (*s->pos_guess++ != 0) ? true : false;
}

// The base Write is reached as a call, not inlined: a view that only declares it (its body is above).
struct Flag071WriteView_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1007BC70 Flag071WriteView_guess::Write_guess
    // EXTERNAL: TITANIUM 0x005C9A00 Flag071WriteView_guess::Write_guess
    void Write_guess(XMLStream071_guess* s);
};

// Flag071 plus three bool flags at +0xE0, +0xE1 and +0xE2.
class Bools071_guess : public Flag071_guess
{
public:
    virtual void Write_guess(XMLStream071_guess* s);

    bool be0_guess;                         // 0xE0
    bool be1_guess;                         // 0xE1
    bool be2_guess;                         // 0xE2
};

// FUNCTION: TITANIUM_EQMAIN 0x1007BD60
// FUNCTION: TITANIUM 0x005C9B10
// Saves a flag form's base data and its three extra booleans to the XML stream.
void Bools071_guess::Write_guess(XMLStream071_guess* s) {
    ((Flag071WriteView_guess*)this)->Write_guess(s);
    *(bool*)s->pos_guess = be0_guess != 0;
    s->pos_guess += 1;
    *(bool*)s->pos_guess = be1_guess != 0;
    s->pos_guess += 1;
    *(bool*)s->pos_guess = be2_guess != 0;
    s->pos_guess += 1;
}

// Flag071 plus one int at +0xE0.
class Int071_guess : public Flag071_guess
{
public:
    virtual void Write_guess(XMLStream071_guess* s);

    int f_e0_guess;                         // 0xE0
};

// FUNCTION: TITANIUM_EQMAIN 0x1007BDC0
// FUNCTION: TITANIUM 0x005C9A60
// Saves a flag form's base data and its single extra integer to the XML stream.
void Int071_guess::Write_guess(XMLStream071_guess* s) {
    ((Flag071WriteView_guess*)this)->Write_guess(s);
    *(int*)s->pos_guess = f_e0_guess;
    s->pos_guess += 4;
}

// Node071_guess plus the CXStr at +0xE0 (the base is 0xAC bytes, so the pad is 13 ints).
struct Node071E_guess : Node071_guess {
    int pad_ac_guess[13];               // 0xAC
    CXStr stre0_guess;                  // 0xE0

    int Total2_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1007BED0
// FUNCTION: TITANIUM 0x005C9C60
// Returns the serialized size of a node, adding its extra string field to the base total.
int Node071E_guess::Total2_guess() {
    int total = Total_guess();
    total += 4;
    return EntryValue(&stre0_guess) + total + 4;
}

// Form071_guess (0xAC bytes) plus four bools at +0xDC..+0xDF, a CXStr at +0xE0 and an int at +0xE4.
struct Form071E_guess : Form071_guess {
    int pad_ac_guess[12];               // 0xAC
    bool bdc_guess;                     // 0xDC
    bool bdd_guess;                     // 0xDD
    bool bde_guess;                     // 0xDE
    bool bdf_guess;                     // 0xDF
    CXStr stre0_guess;                  // 0xE0
    int fe4_guess;                      // 0xE4

    void Read_guess(XMLStream071_guess* s);
    void Write_guess(XMLStream071_guess* s);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007BFA0
// FUNCTION: TITANIUM 0x005C9D30
// Saves an extended form's four extra flags, string, and integer to the XML stream.
void Form071E_guess::Write_guess(XMLStream071_guess* s) {
    Form071_guess::Write_guess(s);
    *(bool*)s->pos_guess = bdc_guess != 0;
    s->pos_guess += 1;
    *(bool*)s->pos_guess = bdd_guess != 0;
    s->pos_guess += 1;
    *(bool*)s->pos_guess = bde_guess != 0;
    s->pos_guess += 1;
    *(bool*)s->pos_guess = bdf_guess != 0;
    s->pos_guess += 1;
    s->Bind_guess(&stre0_guess);
    *(int*)s->pos_guess = fe4_guess;
    s->pos_guess += 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007BF00
// FUNCTION: TITANIUM 0x005C9C90
// Loads an extended form's four extra flags, string, and integer from the XML stream.
void Form071E_guess::Read_guess(XMLStream071_guess* s) {
    Form071_guess::Read_guess(s);
    bdc_guess = (*s->pos_guess++ != 0) ? true : false;
    bdd_guess = (*s->pos_guess++ != 0) ? true : false;
    bde_guess = (*s->pos_guess++ != 0) ? true : false;
    bdf_guess = (*s->pos_guess++ != 0) ? true : false;
    s->ReadStr_guess(&stre0_guess);
    fe4_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
}

// Flag071 (0xE0 bytes) plus an int at +0xE0, a CXStr at +0xE4 and an entry at +0xE8 (slot 2 = Read, slot 3 = Write).
class Ext071_guess : public Flag071_guess
{
public:
    virtual int ValueEntry_guess();
    virtual void Read_guess(XMLStream071_guess* s);
    virtual void Write_guess(XMLStream071_guess* s);

    int fe0_guess;                          // 0xE0
    CXStr stre4_guess;                     // 0xE4
    XMLEntry071_guess sube8_guess;          // 0xE8
};

// FUNCTION: TITANIUM_EQMAIN 0x1007BE30
// FUNCTION: TITANIUM 0x005C9BC0
// Loads an extension form's integer, string, and nested entry from the XML stream.
void Ext071_guess::Read_guess(XMLStream071_guess* s) {
    ((Flag071ReadView_guess*)this)->Read_guess(s);
    fe0_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    s->ReadStr_guess(&stre4_guess);
    sube8_guess.Read_guess(s);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007BE80
// FUNCTION: TITANIUM 0x005C9C10
// Saves an extension form's integer, string, and nested entry to the XML stream.
void Ext071_guess::Write_guess(XMLStream071_guess* s) {
    ((Flag071WriteView_guess*)this)->Write_guess(s);
    *(int*)s->pos_guess = fe0_guess;
    s->pos_guess += 4;
    s->Bind_guess(&stre4_guess);
    sube8_guess.Write_guess(s);
}

// The base total is reached as a call, not inlined: a view that only declares it (its body is above).
struct Node071TotalView_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1007BC20 Node071TotalView_guess::TotalPlus_guess
    // EXTERNAL: TITANIUM 0x005C99B0 Node071TotalView_guess::TotalPlus_guess
    int TotalPlus_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1007BDF0
// FUNCTION: TITANIUM 0x005C9B80
// Computes the serialized value size of an extension, including its string and nested entry.
int Ext071_guess::ValueEntry_guess() {
    int n = ((Node071TotalView_guess*)this)->TotalPlus_guess() + 4;
    n += EntryValue(&stre4_guess);
    return sube8_guess.ValueEntry_guess() + n;
}