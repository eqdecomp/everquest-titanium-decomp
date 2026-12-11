// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 65 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* Base of the class below: its virtual destructor is FUN_10057930 (vtable eqmain 0x100C0B84). */
class CParamClass_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 ??1CParamClass_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B2350 ??1CParamClass_guess@@UAE@XZ
    virtual ~CParamClass_guess();
};

/* Vtable eqmain 0x100C203C: slot 0 is the scalar deleting destructor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C203C ??_7CParamGaugeDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00665E68 ??_7CParamGaugeDrawTemplate_guess@@6B@
class CParamGaugeDrawTemplate_guess : public CParamClass_guess
{
public:
    virtual ~CParamGaugeDrawTemplate_guess();
    bool Flag_guess(int flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x100783E0
// FUNCTION: TITANIUM 0x005C6170
// Virtual predicate that always returns true; the flag it represents is not identified.
bool CParamGaugeDrawTemplate_guess::Flag_guess(int flags)
{
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x100783F0
// FUNCTION: TITANIUM 0x005C6180
// Empty destructor paired with the always-true flag predicate; no resources are released.
CParamGaugeDrawTemplate_guess::~CParamGaugeDrawTemplate_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x10078400
// FUNCTION: TITANIUM 0x005C6190
// GENERATED: CParamGaugeDrawTemplate_guess::`scalar deleting destructor'

/* Vtable eqmain 0x100C2054: derived from CParamClass_guess (tu_070 has the object: ints at 0x20..0x28). */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2054 ??_7CParamSpellGemDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00665E80 ??_7CParamSpellGemDrawTemplate_guess@@6B@
class CParamSpellGemDrawTemplate_guess : public CParamClass_guess
{
public:
    virtual ~CParamSpellGemDrawTemplate_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10078420
// FUNCTION: TITANIUM 0x005C61B0
// Empty destructor for a separate interface; no resources are released and no game state changes.
CParamSpellGemDrawTemplate_guess::~CParamSpellGemDrawTemplate_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x10078430
// FUNCTION: TITANIUM 0x005C61C0
// GENERATED: CParamSpellGemDrawTemplate_guess::`scalar deleting destructor'

/* Vtable eqmain 0x100C206C: derived from CParamClass_guess; CXStr members at 0x24 and 0x30. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C206C ??_7CParamListboxColumn_guess@@6B@
// EXTERNAL: TITANIUM 0x00665E98 ??_7CParamListboxColumn_guess@@6B@
class CParamListboxColumn_guess : public CParamClass_guess
{
public:
    virtual ~CParamListboxColumn_guess();

private:
    char pad04_guess[0x20];     // base fields 0x04..0x23
    CXStr entry24_guess;        // 0x24
    int pad28_guess[2];         // 0x28..0x2F
    CXStr entry30_guess;        // 0x30
};

// FUNCTION: TITANIUM_EQMAIN 0x10078450
// FUNCTION: TITANIUM 0x005C61E0
// Empty destructor for the interface holding two CXStr entries; no explicit cleanup is done.
CParamListboxColumn_guess::~CParamListboxColumn_guess()
{
}

