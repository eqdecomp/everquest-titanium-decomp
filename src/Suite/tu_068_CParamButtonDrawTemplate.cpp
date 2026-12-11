// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 68 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// A serial stream: +0 unknown, +4 the current position (a byte pointer, moved on by 4 per int).
struct XMLStream068_guess
{
    int field00_guess;              // 0x00
    char* pos_guess;                // 0x04
};

// Base (vtable eqmain 0x100C0B84): 0x20 bytes, vptr at 0.
class CParamClass_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100784E0 CParamClass_guess::CParamClass_guess
    // EXTERNAL: TITANIUM 0x005C6270 CParamClass_guess::CParamClass_guess
    CParamClass_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 ??1CParamClass_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B2350 ??1CParamClass_guess@@UAE@XZ
    virtual ~CParamClass_guess();

    // EXTERNAL: TITANIUM_EQMAIN 0x10078560 CParamClass_guess::Load066_guess
    // EXTERNAL: TITANIUM 0x005C62F0 CParamClass_guess::Load066_guess
    void Load066_guess(XMLStream068_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x10078580 CParamClass_guess::Save066_guess
    // EXTERNAL: TITANIUM 0x005C6310 CParamClass_guess::Save066_guess
    void Save066_guess(XMLStream068_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 CParamClass_guess::Slot5_guess
    // EXTERNAL: TITANIUM 0x005C6330 CParamClass_guess::Slot5_guess
    bool Slot5_guess(int flags);
    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 CParamClass_guess::Bind066_guess
    // EXTERNAL: TITANIUM 0x005C63B0 CParamClass_guess::Bind066_guess
    bool Bind066_guess(struct Reader068_guess* r);

    int id_guess;                  // 0x04
    int pos_guess;                  // 0x08
    int length_guess;               // 0x0C
    int type_guess;                 // 0x10
    CXStr name_guess;               // 0x14
    CXStr value_guess;              // 0x18
    CXStr extra_guess;              // 0x1C
};

// The Setup argument: Lookup takes a name CXStr, a class CXStr and an int*, thiscall, ret 12.
struct Reader068_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E650 Reader068_guess::Lookup_guess
    // EXTERNAL: TITANIUM 0x005DBA50 Reader068_guess::Lookup_guess
    bool Lookup_guess(const CXStr& name_guess, const CXStr& class_guess, int* out_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DFB0 Reader068_guess::FindPiece_guess
    // EXTERNAL: TITANIUM 0x005DB3B0 Reader068_guess::FindPiece_guess
    void FindPiece_guess(const CXStr& name_guess, const CXStr& class_guess, int id_guess);
};

// Vtable eqmain 0x100C0BB4: the base plus ten ints at 0x20..0x44. Slot 1 is Save, slot 2 Slot2_guess.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0BB4 ??_7CParamButtonDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E3C ??_7CParamButtonDrawTemplate_guess@@6B@
class CParamButtonDrawTemplate_guess : public CParamClass_guess
{
public:
    CParamButtonDrawTemplate_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100579D0 ??1CParamButtonDrawTemplate_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B23F0 ??1CParamButtonDrawTemplate_guess@@UAE@XZ
    virtual ~CParamButtonDrawTemplate_guess();
    virtual void Save_guess(XMLStream068_guess* s);
    virtual void Slot2_guess(XMLStream068_guess* s);
    // Vtable slot 4 (0x100C0BC4).
    bool Setup_guess(int arg);
    // Vtable slot 5 (0x100C0BC8).
    bool Bind_guess(Reader068_guess* r);

    int field20_guess;              // 0x20
    int field24_guess;              // 0x24
    int field28_guess;              // 0x28
    int field2c_guess;              // 0x2C
    int field30_guess;              // 0x30
    int field34_guess;              // 0x34
    int field38_guess;              // 0x38
    int field3c_guess;              // 0x3C
    int field40_guess;              // 0x40
    int field44_guess;              // 0x44
};

// FUNCTION: TITANIUM_EQMAIN 0x10078EA0
// FUNCTION: TITANIUM 0x005C6C30
// Creates the ButtonDrawTemplate XML data node and clears its ten animation slots.
CParamButtonDrawTemplate_guess::CParamButtonDrawTemplate_guess() : CParamClass_guess() {
    pos_guess = 7;
    name_guess = "ButtonDrawTemplate";
    field20_guess = 0;
    field24_guess = 0;
    field28_guess = 0;
    field2c_guess = 0;
    field30_guess = 0;
    field34_guess = 0;
    field38_guess = 0;
    field3c_guess = 0;
    field40_guess = 0;
    field44_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078F30
// FUNCTION: TITANIUM 0x005C6CC0
// Loads the ten button-state animation references of a ButtonDrawTemplate from saved UI data.
void CParamButtonDrawTemplate_guess::Slot2_guess(XMLStream068_guess* s)
{
    Load066_guess(s);
    field20_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field24_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field28_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field2c_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field30_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field34_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field38_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field3c_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field40_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field44_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078FE0
// FUNCTION: TITANIUM 0x005C6D70
// Writes the ten button-state animation references of a ButtonDrawTemplate to saved UI data.
void CParamButtonDrawTemplate_guess::Save_guess(XMLStream068_guess* s)
{
    Save066_guess(s);
    *(int*)s->pos_guess = field20_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field24_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field28_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field2c_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field30_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field34_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field38_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field3c_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field40_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field44_guess;
    s->pos_guess += 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x10079090
// FUNCTION: TITANIUM 0x005C6E20
// Resolves the ten named button-state and decal animations into a ButtonDrawTemplate.
bool CParamButtonDrawTemplate_guess::Setup_guess(int arg)
{
    Slot5_guess(arg);
    Reader068_guess* r = (Reader068_guess*)arg;
    r->Lookup_guess("Normal", "Ui2DAnimation", &field20_guess);
    r->Lookup_guess("Pressed", "Ui2DAnimation", &field24_guess);
    r->Lookup_guess("Flyby", "Ui2DAnimation", &field28_guess);
    r->Lookup_guess("Disabled", "Ui2DAnimation", &field2c_guess);
    r->Lookup_guess("PressedFlyby", "Ui2DAnimation", &field30_guess);
    r->Lookup_guess("NormalDecal", "Ui2DAnimation", &field34_guess);
    r->Lookup_guess("PressedDecal", "Ui2DAnimation", &field38_guess);
    r->Lookup_guess("FlybyDecal", "Ui2DAnimation", &field3c_guess);
    r->Lookup_guess("DisabledDecal", "Ui2DAnimation", &field40_guess);
    r->Lookup_guess("PressedFlybyDecal", "Ui2DAnimation", &field44_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10079530
// FUNCTION: TITANIUM 0x005C72C0
// Rebinds the ten named button-state and decal animations to an existing ButtonDrawTemplate host.
bool CParamButtonDrawTemplate_guess::Bind_guess(Reader068_guess* r)
{
    Bind066_guess(r);
    r->FindPiece_guess("Normal", "Ui2DAnimation", field20_guess);
    r->FindPiece_guess("Pressed", "Ui2DAnimation", field24_guess);
    r->FindPiece_guess("Flyby", "Ui2DAnimation", field28_guess);
    r->FindPiece_guess("Disabled", "Ui2DAnimation", field2c_guess);
    r->FindPiece_guess("PressedFlyby", "Ui2DAnimation", field30_guess);
    r->FindPiece_guess("NormalDecal", "Ui2DAnimation", field34_guess);
    r->FindPiece_guess("PressedDecal", "Ui2DAnimation", field38_guess);
    r->FindPiece_guess("FlybyDecal", "Ui2DAnimation", field3c_guess);
    r->FindPiece_guess("DisabledDecal", "Ui2DAnimation", field40_guess);
    r->FindPiece_guess("PressedFlybyDecal", "Ui2DAnimation", field44_guess);
    return true;
}
