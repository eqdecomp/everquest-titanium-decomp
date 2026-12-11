// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 78 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* Base: virtual destructor at 0x1005C760 (vtable eqmain 0x100C0DE0). */
class Vtbl_100C0DE0_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C760 ??1Vtbl_100C0DE0_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B6DE0 ??1Vtbl_100C0DE0_guess@@UAE@XZ
    virtual ~Vtbl_100C0DE0_guess();
};

// Base of the 0x100C2500, 0x100C2518, 0x100C2538, 0x100C2558 and 0x100C2598 classes (vtable 0x100C0DE0): its ctor
// (0x1007EB70) and framed dtor (0x1005C760) are not in this file. The CXStr at +0x14 is built by the base ctor.
class CParamControl_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1007EB70 CParamControl_guess::CParamControl_guess
    // EXTERNAL: TITANIUM 0x005CC970 CParamControl_guess::CParamControl_guess
    CParamControl_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C760 CParamControl_guess::~CParamControl_guess
    // EXTERNAL: TITANIUM 0x005B6DE0 CParamControl_guess::~CParamControl_guess
    virtual ~CParamControl_guess();
    char pad04_guess[4];            // 0x04
    int field08_guess;              // 0x08
    char pad0C_guess[8];            // 0x0C..0x13
    CXStr str14_guess;              // 0x14
};

/* Member at +0xE8 of the 0x100C2500 class: its base (vtable eqmain 0x100C0B84) has the virtual dtor 0x10057930. */
class CParamClass_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 ??1CParamClass_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B2350 ??1CParamClass_guess@@UAE@XZ
    virtual ~CParamClass_guess();
    char pad04_guess[0x28];         // 0x04..0x2B
};

/* The object of vtable eqmain 0x100C2054 (0x2C bytes): its dtor is inline, a vptr store then the base dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2054 ??_7CParamSpellGemDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00665E80 ??_7CParamSpellGemDrawTemplate_guess@@6B@
class CParamSpellGemDrawTemplate_guess : public CParamClass_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1007A0F0 CParamSpellGemDrawTemplate_guess::CParamSpellGemDrawTemplate_guess
    // EXTERNAL: TITANIUM 0x005C7E80 CParamSpellGemDrawTemplate_guess::CParamSpellGemDrawTemplate_guess
    CParamSpellGemDrawTemplate_guess();
    virtual ~CParamSpellGemDrawTemplate_guess() {
    }
};

/* The list at +0x11C: its dtor 0x10047DA0 destroys the elements (as tu_077's SegmentList108). */
struct ComboList11C_guess {
    int count_guess;                // 0x00
    int chunkSize_guess;            // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    void* chunks_guess;             // 0x10
    int chunkCount_guess;           // 0x14
    unsigned char enabled_guess;    // 0x18
    char pad19_guess[3];            // 0x19

    // Default ctor, shared by the 28-byte lists (defined in tu_011).
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ComboList11C_guess::ComboList11C_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 ComboList11C_guess::ComboList11C_guess
    ComboList11C_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10047DA0 ComboList11C_guess::~ComboList11C_guess
    // EXTERNAL: TITANIUM 0x005935A0 ComboList11C_guess::~ComboList11C_guess
    ~ComboList11C_guess();
};

/* Vtable eqmain 0x100C2500 (CComboWnd): its dtor stores the vptr, destroys the +0x11C list and the +0xE8 member,
   then runs the base dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2500 ??_7CParamSpellGem_guess@@6B@
// EXTERNAL: TITANIUM 0x006662F0 ??_7CParamSpellGem_guess@@6B@
class CParamSpellGem_guess : public CParamControl_guess {
public:
    CParamSpellGem_guess();
    void* Delete_guess(unsigned char flags_guess);
    virtual ~CParamSpellGem_guess();
    char pad18_guess[0xD0];               // 0x18..0xE7
    CParamSpellGemDrawTemplate_guess member_E8_guess;   // 0xE8
    int f114_guess;                       // 0x114
    int f118_guess;                       // 0x118
    ComboList11C_guess list_11C_guess;    // 0x11C
};

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

// FUNCTION: TITANIUM_EQMAIN 0x1007EF40
// @early-stop: name-conflict, structural ndiff=1, first-diff shape
// FUNCTION: TITANIUM 0x005CCD40
// Constructor for the spell-gem widget: tags it SpellGem and zeroes its two per-instance fields.
// Base ctor, vtable 0x100C2500, +0xE8 member, +0x11C list, then +0x08 = 0x19, CXStr +0x14 = "SpellGem",
// +0x114 and +0x118 = 0.
CParamSpellGem_guess::CParamSpellGem_guess()
{
    field08_guess = 0x19;
    str14_guess = "SpellGem";
    f114_guess = 0;
    f118_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007EFD0
// FUNCTION: TITANIUM 0x005CCDD0
// Scalar deleting destructor: the dtor call, then operator delete when flag 1 is set.
void* CParamSpellGem_guess::Delete_guess(unsigned char flags_guess) {
    this->CParamSpellGem_guess::~CParamSpellGem_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007EFF0
// FUNCTION: TITANIUM 0x005CCDF0
// Empty destructor for the spell-gem widget; no class-specific cleanup.
CParamSpellGem_guess::~CParamSpellGem_guess()
{
}

/* Vtable eqmain 0x100C2518: its ctor (0x1007F060) runs the base ctor, then stores its vptr, +0x08 = 0x1a,
   CXStr +0x14 = "InvSlot" and +0xE8..+0xF4 = 0. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2518 ??_7CParamInvSlot_guess@@6B@
// EXTERNAL: TITANIUM 0x00666308 ??_7CParamInvSlot_guess@@6B@
class CParamInvSlot_guess : public CParamControl_guess {
public:
    CParamInvSlot_guess();
    char pad18_guess[0xD0];         // 0x18..0xE7
    int fieldE8_guess;              // 0xE8
    int fieldEC_guess;              // 0xEC
    int fieldF0_guess;              // 0xF0
    int fieldF4_guess;              // 0xF4
    virtual ~CParamInvSlot_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1007F060
// FUNCTION: TITANIUM 0x005CCE60
// Constructor for the inventory-slot widget: tags it InvSlot and zeroes its four per-instance fields.
CParamInvSlot_guess::CParamInvSlot_guess()
{
    field08_guess = 0x1a;
    str14_guess = "InvSlot";
    fieldE8_guess = 0;
    fieldEC_guess = 0;
    fieldF0_guess = 0;
    fieldF4_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007F0D0
// FUNCTION: TITANIUM 0x005CCED0
// GENERATED: CParamInvSlot_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x1007F0F0
// FUNCTION: TITANIUM 0x005CCEF0
// Empty destructor for the inventory-slot widget; no class-specific cleanup.
CParamInvSlot_guess::~CParamInvSlot_guess()
{
}

/* Vtable eqmain 0x100C2538: its ctor (0x1007F100) stores that vptr after the base ctor; the destructor stores it and
   tail-jumps to the base dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2538 ??_7CParamEditbox_guess@@6B@
// EXTERNAL: TITANIUM 0x00666328 ??_7CParamEditbox_guess@@6B@
class CParamEditbox_guess : public CParamControl_guess {
public:
    CParamEditbox_guess();
    char pad18_guess[0xD0];         // 0x18..0xE7
    char flagE8_guess;              // 0xE8
    virtual ~CParamEditbox_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1007F100
// FUNCTION: TITANIUM 0x005CCF00
// Constructor for the edit-box widget: tags it Editbox and clears its per-instance flag.
CParamEditbox_guess::CParamEditbox_guess()
{
    field08_guess = 0x1b;
    str14_guess = "Editbox";
    flagE8_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007F160
// FUNCTION: TITANIUM 0x005CCF60
// GENERATED: CParamEditbox_guess::`scalar deleting destructor'


// FUNCTION: TITANIUM_EQMAIN 0x1007F180
// FUNCTION: TITANIUM 0x005CCF80
// Empty destructor for the edit-box widget; no class-specific cleanup.
CParamEditbox_guess::~CParamEditbox_guess()
{
}

// Derived block with vtable 0x100C2558: its dtor stores that vtable, then tail-jumps to the base dtor.
// EXTERNAL: TITANIUM_EQMAIN 0x100C2558 ??_7CParamSlider_guess@@6B@
// EXTERNAL: TITANIUM 0x00666348 ??_7CParamSlider_guess@@6B@
class CParamSlider_guess : public CParamControl_guess {
public:
    CParamSlider_guess();
    void* Delete_guess(unsigned char flags_guess);
    virtual ~CParamSlider_guess();
    char pad18_guess[0xD0];         // 0x18..0xE7
    int field_E8_guess;             // 0xE8
};

// FUNCTION: TITANIUM_EQMAIN 0x1007F190
// FUNCTION: TITANIUM 0x005CCF90
// Base ctor, vtable 0x100C2558, then the body: +0x08 = 0x1c, CXStr +0x14 = "Slider", +0xE8 = 0.
CParamSlider_guess::CParamSlider_guess() : CParamControl_guess() {
    field08_guess = 0x1c;
    str14_guess = "Slider";
    field_E8_guess = 0;
}

// Scalar deleting body: the dtor call, then operator delete when flag 1 is set.


// FUNCTION: TITANIUM_EQMAIN 0x1007F1F0
// FUNCTION: TITANIUM 0x005CCFF0
// Deleting destructor for the slider widget: destroys it, then frees the object when flag 1 is set.
void* CParamSlider_guess::Delete_guess(unsigned char flags_guess) {
    this->CParamSlider_guess::~CParamSlider_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}


// FUNCTION: TITANIUM_EQMAIN 0x1007F210
// FUNCTION: TITANIUM 0x005CD010
// Empty destructor for the slider widget; no class-specific cleanup.
CParamSlider_guess::~CParamSlider_guess() {
}

/* Vtable eqmain 0x100C2578: a ComboWndBase with a Label at +0x08 and +0x14. Its ctor (0x1007F220) stores that vptr
   after the base ctor; its destructor stores it and tail-jumps to the base dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2578 ??_7CParamLabel_guess@@6B@
// EXTERNAL: TITANIUM 0x00666368 ??_7CParamLabel_guess@@6B@
class CParamLabel_guess : public CParamControl_guess {
public:
    CParamLabel_guess();
    char pad18_guess[0xD0];         // 0x18..0xE7
    int field_E8_guess;             // 0xE8
    char flagEC_guess;              // 0xEC
    char flagED_guess;              // 0xED
    char flagEE_guess;              // 0xEE
    virtual ~CParamLabel_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1007F220
// FUNCTION: TITANIUM 0x005CD020
// Base ctor, vtable 0x100C2578, then +0x08 = 0x1d, CXStr +0x14 = "Label", +0xE8..+0xEE = 0.
CParamLabel_guess::CParamLabel_guess()
{
    field08_guess = 0x1d;
    str14_guess = "Label";
    field_E8_guess = 0;
    flagEC_guess = 0;
    flagED_guess = 0;
    flagEE_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007F290
// FUNCTION: TITANIUM 0x005CD090
// GENERATED: CParamLabel_guess::`scalar deleting destructor'


// FUNCTION: TITANIUM_EQMAIN 0x1007F2B0
// FUNCTION: TITANIUM 0x005CD0B0
// Empty destructor for the label widget; no class-specific cleanup.
CParamLabel_guess::~CParamLabel_guess()
{
}

/* Vtable eqmain 0x100C2598: its destructor stores that vptr and tail-jumps to the base dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2598 ??_7CParamSTMLbox_guess@@6B@
// EXTERNAL: TITANIUM 0x00666380 ??_7CParamSTMLbox_guess@@6B@
class CParamSTMLbox_guess : public CParamControl_guess {
public:
    CParamSTMLbox_guess();
    virtual ~CParamSTMLbox_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1007F2C0
// FUNCTION: TITANIUM 0x005CD0C0
// Constructor for the STML text-box widget: tags it STMLbox.
CParamSTMLbox_guess::CParamSTMLbox_guess()
{
    field08_guess = 0x1e;
    str14_guess = "STMLbox";
}

// FUNCTION: TITANIUM_EQMAIN 0x1007F320
// FUNCTION: TITANIUM 0x005CD120
// GENERATED: CParamSTMLbox_guess::`scalar deleting destructor'


// FUNCTION: TITANIUM_EQMAIN 0x1007F340
// FUNCTION: TITANIUM 0x005CD140
// Empty destructor for the STML text-box widget; no class-specific cleanup.
CParamSTMLbox_guess::~CParamSTMLbox_guess()
{
}

/* A 28-byte list: its destructor frees the items (0x100455F0). */
struct ComboList25C4_guess {
    int field00_guess;              // 0x00
    int chunkSize_guess;            // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    void* items_guess;              // 0x10
    int count_guess;                // 0x14
    char enabled_guess;             // 0x18
    char pad19_guess[3];            // 0x19

    // Default ctor, shared by the 28-byte lists (defined in tu_011).
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ComboList25C4_guess::ComboList25C4_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 ComboList25C4_guess::ComboList25C4_guess
    ComboList25C4_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100455F0 ComboList25C4_guess::FreeItems_guess
    // EXTERNAL: TITANIUM 0x00405BFF ComboList25C4_guess::FreeItems_guess
    void FreeItems_guess();
    ~ComboList25C4_guess() { FreeItems_guess(); }
};

/* Vtable eqmain 0x100C25C4: its destructor stores that vptr, frees the list at +0xF0, then runs the base dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C25C4 ??_7CParamCombobox_guess@@6B@
// EXTERNAL: TITANIUM 0x006663AC ??_7CParamCombobox_guess@@6B@
class CParamCombobox_guess : public CParamControl_guess {
public:
    CParamCombobox_guess();
    char pad18_guess[0xD0];         // 0x18..0xE7
    int fieldE8_guess;              // 0xE8
    int fieldEC_guess;              // 0xEC
    ComboList25C4_guess list_guess; // 0xF0
    virtual ~CParamCombobox_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1007F350
// FUNCTION: TITANIUM 0x005CD150
// Constructor for the generic combo-box widget: tags it Combobox and zeroes its two per-instance fields.
// Base ctor (vtable 0x100C0DE0), vptr, list at +0xF0 built, then +0x08 = 0x1f, CXStr +0x14 = "Combobox", +0xE8/+0xEC = 0.
CParamCombobox_guess::CParamCombobox_guess()
{
    field08_guess = 0x1f;
    str14_guess = "Combobox";
    fieldE8_guess = 0;
    fieldEC_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007F3D0
// FUNCTION: TITANIUM 0x005CD1D0
// GENERATED: CParamCombobox_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x1007F3F0
// FUNCTION: TITANIUM 0x005CD1F0
// Empty destructor for the generic combo-box widget; no class-specific cleanup.
CParamCombobox_guess::~CParamCombobox_guess()
{
}
