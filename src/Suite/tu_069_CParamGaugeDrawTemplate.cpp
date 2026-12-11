// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 69 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// A serial stream: +0 unknown, +4 the current position (a byte pointer, moved on by 4 per int).
struct XMLStream064_guess
{
    int field00_guess;              // 0x00
    char* pos_guess;                // 0x04
};

// Base (vtable eqmain 0x100C0B84, ctor 0x100784E0): 0x20 bytes, vptr at 0.
class CParamClass_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100784E0 ??0CParamClass_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C6270 ??0CParamClass_guess@@QAE@XZ
    CParamClass_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 ??1CParamClass_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B2350 ??1CParamClass_guess@@UAE@XZ
    virtual ~CParamClass_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078560 CParamClass_guess::Load066_guess
    // EXTERNAL: TITANIUM 0x005C62F0 CParamClass_guess::Load066_guess
    void Load066_guess(XMLStream064_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x10078580 CParamClass_guess::Save066_guess
    // EXTERNAL: TITANIUM 0x005C6310 CParamClass_guess::Save066_guess
    void Save066_guess(XMLStream064_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 CParamClass_guess::Slot5_guess
    // EXTERNAL: TITANIUM 0x005C6330 CParamClass_guess::Slot5_guess
    bool Slot5_guess(int flags);

    int id_guess;                   // 0x04
    int pos_guess;                  // 0x08
    int length_guess;               // 0x0C
    int type_guess;                 // 0x10
    CXStr name_guess;               // 0x14
    CXStr value_guess;              // 0x18
    CXStr extra_guess;              // 0x1C
};

// The host the bind helper gets: FindPiece looks up a Ui2DAnimation piece by name and type (0x1008DFB0).
class Host069_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DFB0 Host069_guess::FindPiece_guess
    // EXTERNAL: TITANIUM 0x005DB3B0 Host069_guess::FindPiece_guess
    void FindPiece_guess(CXStr& name, CXStr& type, int flag);
};

// Vtable eqmain 0x100C203C, ctor 0x100799D0: the base plus six ints at 0x20..0x34.
// EXTERNAL: TITANIUM_EQMAIN 0x100C203C ??_7CParamGaugeDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00665E68 ??_7CParamGaugeDrawTemplate_guess@@6B@
class CParamGaugeDrawTemplate_guess : public CParamClass_guess
{
public:
    CParamGaugeDrawTemplate_guess();
    virtual ~CParamGaugeDrawTemplate_guess();
    void Load_guess(XMLStream064_guess* s);
    void Save_guess(XMLStream064_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 CParamGaugeDrawTemplate_guess::Attach_guess
    // EXTERNAL: TITANIUM 0x005C63B0 CParamGaugeDrawTemplate_guess::Attach_guess
    void Attach_guess(Host069_guess* host);
    bool Bind_guess(Host069_guess* host);
    bool Setup_guess(int flags);

    int field20_guess;              // 0x20
    int field24_guess;              // 0x24
    int field28_guess;              // 0x28
    int field2c_guess;              // 0x2C
    int field30_guess;              // 0x30
    int field34_guess;              // 0x34
};

// FUNCTION: TITANIUM_EQMAIN 0x100799D0
// FUNCTION: TITANIUM 0x005C7760
// Creates the gauge draw template with its six image references cleared.
CParamGaugeDrawTemplate_guess::CParamGaugeDrawTemplate_guess()
{
    pos_guess = 8;
    name_guess = "GaugeDrawTemplate";
    field20_guess = 0;
    field24_guess = 0;
    field28_guess = 0;
    field2c_guess = 0;
    field30_guess = 0;
    field34_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10079A50
// FUNCTION: TITANIUM 0x005C77E0
// Loads the gauge template's six part image references from saved UI XML data.
void CParamGaugeDrawTemplate_guess::Load_guess(XMLStream064_guess* s)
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
}

// FUNCTION: TITANIUM_EQMAIN 0x10079AC0
// FUNCTION: TITANIUM 0x005C7850
// Writes the gauge template's six part image references into saved UI XML data.
void CParamGaugeDrawTemplate_guess::Save_guess(XMLStream064_guess* s)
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
}

// FUNCTION: TITANIUM_EQMAIN 0x10079E10
// FUNCTION: TITANIUM 0x005C7BA0
// Rebinds the gauge's Background, Fill, Lines, LinesFill and left/right end-cap images to a host.
bool CParamGaugeDrawTemplate_guess::Bind_guess(Host069_guess* host)
{
    Attach_guess(host);
    {
        CXStr type("Ui2DAnimation");
        CXStr name("Background");
        host->FindPiece_guess(name, type, field20_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("Fill");
        host->FindPiece_guess(name, type, field24_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("Lines");
        host->FindPiece_guess(name, type, field28_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("LinesFill");
        host->FindPiece_guess(name, type, field2c_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("EndCapRight");
        host->FindPiece_guess(name, type, field30_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("EndCapLeft");
        host->FindPiece_guess(name, type, field34_guess);
    }
    return true;
}

// The object at `flags`: Lookup takes a part CXStr, a key CXStr and an int*, thiscall, ret 12.
struct Obj069_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E650 Obj069_guess::Lookup_guess
    // EXTERNAL: TITANIUM 0x005DBA50 Obj069_guess::Lookup_guess
    void Lookup_guess(const CXStr& part_guess, const CXStr& key_guess, int* value_guess);
};



// FUNCTION: TITANIUM_EQMAIN 0x10079B30
// FUNCTION: TITANIUM 0x005C78C0
// Finds the gauge's six part images in the UI resource cache and installs them on the template.
bool CParamGaugeDrawTemplate_guess::Setup_guess(int flags)
{
    Slot5_guess(flags);
    {
        CXStr key_guess("Ui2DAnimation");
        CXStr part_guess("Background");
        ((Obj069_guess*)flags)->Lookup_guess(part_guess, key_guess, &field20_guess);
    }
    {
        CXStr key_guess("Ui2DAnimation");
        CXStr part_guess("Fill");
        ((Obj069_guess*)flags)->Lookup_guess(part_guess, key_guess, &field24_guess);
    }
    {
        CXStr key_guess("Ui2DAnimation");
        CXStr part_guess("Lines");
        ((Obj069_guess*)flags)->Lookup_guess(part_guess, key_guess, &field28_guess);
    }
    {
        CXStr key_guess("Ui2DAnimation");
        CXStr part_guess("LinesFill");
        ((Obj069_guess*)flags)->Lookup_guess(part_guess, key_guess, &field2c_guess);
    }
    {
        CXStr key_guess("Ui2DAnimation");
        CXStr part_guess("EndCapRight");
        ((Obj069_guess*)flags)->Lookup_guess(part_guess, key_guess, &field30_guess);
    }
    {
        CXStr key_guess("Ui2DAnimation");
        CXStr part_guess("EndCapLeft");
        ((Obj069_guess*)flags)->Lookup_guess(part_guess, key_guess, &field34_guess);
    }
    return true;
}
