// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 70 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// A serial stream (tu_064's XMLStream064_guess shape): +4 the current position, an int pointer.
struct XMLStream070_guess
{
    int field00_guess;              // 0x00
    int* cur_guess;                 // 0x04
};

// The owner object the animation loader gets as its one stack argument (tu_081's Obj081 LoadAnim).
class Obj070_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E650 Obj070_guess::LoadAnim_guess
    // EXTERNAL: TITANIUM 0x005DBA50 Obj070_guess::LoadAnim_guess
    void LoadAnim_guess(const CXStr& a, const CXStr& b, int* slot);
};

// Base (vtable eqmain 0x100C0B84, ctor 0x100784E0): 0x20 bytes, vptr at 0.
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
    void Load066_guess(XMLStream070_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x10078580 CParamClass_guess::Save066_guess
    // EXTERNAL: TITANIUM 0x005C6310 CParamClass_guess::Save066_guess
    void Save066_guess(XMLStream070_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 CParamClass_guess::Slot5_guess
    // EXTERNAL: TITANIUM 0x005C6330 CParamClass_guess::Slot5_guess
    bool Slot5_guess(int flags);

    int id_guess;           // 0x04
    int pos_guess;          // 0x08
    int length_guess;       // 0x0C
    int type_guess;         // 0x10
    CXStr name_guess;       // 0x14
    CXStr value_guess;      // 0x18
    CXStr extra_guess;      // 0x1C
};

// The window that binds the spell gem's Ui2DAnimation pieces (the arg of Bind_guess).
class SpellHost_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DFB0 SpellHost_guess::FindPiece_guess
    // EXTERNAL: TITANIUM 0x005DB3B0 SpellHost_guess::FindPiece_guess
    void FindPiece_guess(const CXStr& name, const CXStr& type, int id);
};

// Vtable eqmain 0x100C2054: the base plus three ints at 0x20..0x28.
// EXTERNAL: TITANIUM_EQMAIN 0x100C2054 ??_7CParamSpellGemDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00665E80 ??_7CParamSpellGemDrawTemplate_guess@@6B@
class CParamSpellGemDrawTemplate_guess : public CParamClass_guess
{
public:
    CParamSpellGemDrawTemplate_guess();
    virtual ~CParamSpellGemDrawTemplate_guess();

    void Read20_guess(XMLStream070_guess* s);
    void Write20_guess(XMLStream070_guess* s);
    bool LoadAnims_guess(Obj070_guess* o);

    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 CParamSpellGemDrawTemplate_guess::Attach_guess
    // EXTERNAL: TITANIUM 0x005C63B0 CParamSpellGemDrawTemplate_guess::Attach_guess
    void Attach_guess(SpellHost_guess* host);
    bool Bind_guess(SpellHost_guess* host);

    int f20_guess;          // 0x20
    int f24_guess;          // 0x24
    int f28_guess;          // 0x28
};

// FUNCTION: TITANIUM_EQMAIN 0x1007A0F0
// FUNCTION: TITANIUM 0x005C7E80
// Constructs the SpellGemDrawTemplate XML node and clears its holder, background and highlight animations.
CParamSpellGemDrawTemplate_guess::CParamSpellGemDrawTemplate_guess() : CParamClass_guess() {
    pos_guess = 9;
    name_guess = "SpellGemDrawTemplate";
    f20_guess = 0;
    f24_guess = 0;
    f28_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007A160
// FUNCTION: TITANIUM 0x005C7EF0
// Reads the SpellGemDrawTemplate's three animation ids (holder, background, highlight) after the base node.
void CParamSpellGemDrawTemplate_guess::Read20_guess(XMLStream070_guess* s) {
    Load066_guess(s);
    f20_guess = *s->cur_guess;
    f24_guess = *(++s->cur_guess);
    f28_guess = *(++s->cur_guess);
    ++s->cur_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007A1B0
// FUNCTION: TITANIUM 0x005C7F40
// Writes the SpellGemDrawTemplate's holder, background and highlight animation ids back to the XML stream.
void CParamSpellGemDrawTemplate_guess::Write20_guess(XMLStream070_guess* s) {
    Save066_guess(s);
    *s->cur_guess = f20_guess;
    *(++s->cur_guess) = f24_guess;
    *(++s->cur_guess) = f28_guess;
    ++s->cur_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007A200
// FUNCTION: TITANIUM 0x005C7F90
// Loads the SpellGemDrawTemplate's Holder, Background and Highlight Ui2DAnimation pieces from the UI object.
bool CParamSpellGemDrawTemplate_guess::LoadAnims_guess(Obj070_guess* o) {
    Slot5_guess((int)o);
    {
        CXStr anim("Ui2DAnimation");
        CXStr name("Holder");
        o->LoadAnim_guess(name, anim, &f20_guess);
    }
    {
        CXStr anim("Ui2DAnimation");
        CXStr name("Background");
        o->LoadAnim_guess(name, anim, &f24_guess);
    }
    {
        CXStr anim("Ui2DAnimation");
        CXStr name("Highlight");
        o->LoadAnim_guess(name, anim, &f28_guess);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007A3A0
// FUNCTION: TITANIUM 0x005C8130
// Finds and binds the SpellGemDrawTemplate's Holder, Background and Highlight animations on a spell-gem host.
bool CParamSpellGemDrawTemplate_guess::Bind_guess(SpellHost_guess* host) {
    Attach_guess(host);
    {
        CXStr type("Ui2DAnimation");
        CXStr name("Holder");
        host->FindPiece_guess(name, type, f20_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("Background");
        host->FindPiece_guess(name, type, f24_guess);
    }
    {
        CXStr type("Ui2DAnimation");
        CXStr name("Highlight");
        host->FindPiece_guess(name, type, f28_guess);
    }
    return true;
}
