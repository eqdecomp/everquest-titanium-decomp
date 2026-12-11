// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 86 (TU map).
#include "suite/suite.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z

struct CXWnd;

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

/* CSidlScreenWnd as this file needs it: 72 virtual slots (vtable 0x100C0A08), 0x15C bytes. */
struct SidlScreenBase_guess
{
    virtual void Slot00_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10053940 ??1SidlScreenBase_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A3100 ??1SidlScreenBase_guess@@UAE@XZ
    virtual ~SidlScreenBase_guess();    // slot 1 (vtable +0x4)
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot20_guess();
    virtual void Slot21_guess();
    virtual void Slot22_guess();
    virtual void Slot23_guess();
    virtual void Slot24_guess();
    virtual void Slot25_guess();
    virtual void Slot26_guess();
    virtual void Slot27_guess();
    virtual void Slot28_guess();
    virtual void Slot29_guess();
    virtual void Slot30_guess();
    virtual void Slot31_guess();
    virtual void Slot32_guess();
    virtual void Slot33_guess();
    virtual void Slot34_guess();
    virtual void Slot35_guess();
    virtual void Slot36_guess();
    virtual void Slot37_guess();
    virtual void Slot38_guess();
    virtual void Slot39_guess();
    virtual void Slot40_guess();
    virtual void Slot41_guess();
    virtual void Slot42_guess();
    virtual void Slot43_guess();
    virtual void Slot44_guess();
    virtual void Slot45_guess();
    virtual void Slot46_guess();
    virtual void Slot47_guess();
    virtual void Slot48_guess();
    virtual void Slot49_guess();
    virtual void Slot50_guess();
    virtual void Slot51_guess();
    virtual void Slot52_guess();
    virtual void Slot53_guess();
    virtual void Slot54_guess();
    virtual void Slot55_guess();
    virtual void Slot56_guess();
    virtual void Slot57_guess();
    virtual void Slot58_guess();
    virtual void Slot59_guess();
    virtual void Slot60_guess();
    virtual void Slot61_guess();
    virtual void Slot62_guess();
    virtual void Slot63_guess();
    virtual void Slot64_guess();
    virtual void Slot65_guess();
    virtual void Slot66_guess();
    virtual void Slot67_guess();
    virtual void Slot68_guess();
    virtual void Slot69_guess();
    virtual void Slot70_guess();
    virtual void Slot71_guess();

    /*0x004*/ char pad_004[0x60];
    /*0x064*/ unsigned int WindowStyle;
    /*0x068*/ char pad_068[0xF4];

    // EXTERNAL: TITANIUM_EQMAIN 0x10054020 SidlScreenBase_guess::SidlScreenBase_guess
    // EXTERNAL: TITANIUM 0x005A3790 SidlScreenBase_guess::SidlScreenBase_guess
    SidlScreenBase_guess(CXWnd* parent, void* screen, int flags, int iniVersion);
    // EXTERNAL: TITANIUM_EQMAIN 0x10052270 SidlScreenBase_guess::BaseMethod_guess
    // EXTERNAL: TITANIUM 0x005A1700 SidlScreenBase_guess::BaseMethod_guess
    void BaseMethod_guess(int a, int b);
};

/* Window class with vtable eqmain 0x100C2C68: 75 slots, one int at 0x15C. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2C68 ??_7Vtbl_100C2C68_guess@@6B@
// EXTERNAL: TITANIUM 0x00666910 ??_7Vtbl_100C2C68_guess@@6B@
struct Vtbl_100C2C68_guess : SidlScreenBase_guess
{
    Vtbl_100C2C68_guess(CXWnd* parent, void* screen, int flags, int iniVersion);
    virtual ~Vtbl_100C2C68_guess();     // overrides slot 1
    virtual void Refresh_guess();       // 0x120
    virtual void Slot73_guess();
    virtual void Slot74_guess();

    void SetValue_guess(int value);
    void SetPair_guess(int a, int b);
    void* ScalarDeletingDtor_guess(unsigned char flags);

    /*0x15C*/ int field_15C;
};

// Small owned object; its destructor does nothing (EQ_Item deletes one at +0x1C).
struct Owned_guess {
    ~Owned_guess();
};

// FUNCTION: TITANIUM 0x005D7230
// Empty destructor; it performs no explicit cleanup and has no evident game-specific role.
Owned_guess::~Owned_guess() {}

// FUNCTION: TITANIUM_EQMAIN 0x100895E0
// FUNCTION: TITANIUM 0x005D7220
// Tears down the SIDL screen object, leaving member cleanup to the SidlScreenBase destructor.
Vtbl_100C2C68_guess::~Vtbl_100C2C68_guess() {}

// FUNCTION: TITANIUM_EQMAIN 0x100895F0
// FUNCTION: TITANIUM 0x005D7240
// Deleting destructor for the screen object: destroys it, then frees the allocation when flag bit 0 is set.
void* Vtbl_100C2C68_guess::ScalarDeletingDtor_guess(unsigned char flags)
{
    this->Vtbl_100C2C68_guess::~Vtbl_100C2C68_guess();
    if (flags & 1)
        operator delete(this);
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10089610
// FUNCTION: TITANIUM 0x005D7260
// Creates a SIDL screen window, clears window-style bit 0x800, and gives its value field the initial value 4.
Vtbl_100C2C68_guess::Vtbl_100C2C68_guess(CXWnd* parent, void* screen, int flags, int iniVersion)
    : SidlScreenBase_guess(parent, screen, flags, iniVersion)
{
    WindowStyle &= ~0x800;
    field_15C = 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x10089650
// FUNCTION: TITANIUM 0x005D72A0
// Updates the screen's numeric value and refreshes its panel so the display reflects it.
void Vtbl_100C2C68_guess::SetValue_guess(int value)
{
    field_15C = value;
    Refresh_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10089670
// FUNCTION: TITANIUM 0x005D72C0
// Two-integer update to the screen that refreshes it first; what the pair represents is unclear.
void Vtbl_100C2C68_guess::SetPair_guess(int a, int b)
{
    Refresh_guess();
    BaseMethod_guess(a, b);
}
