// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 12: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"

// Scalar deleting destructors of classes known only by their vtable: each class's destructor stores
// the vtable that holds its scalar deleting destructor.

// Primary base at +0 (vtable 0x100B87D8).
struct LoginAppBase_guess {
    virtual void Slot0_guess();
    virtual ~LoginAppBase_guess() {}
};
// EXTERNAL: TITANIUM_EQMAIN 0x100B87D8 ??_7LoginAppBase_guess@@6B@

// Second polymorphic base at +4 (vtable 0x100BBBA0).
struct IfaceB_guess {
    virtual void Poke_guess();
};
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7IfaceB_guess@@6B@

// EXTERNAL: TITANIUM_EQMAIN 0x100BABD8 ??_7Vt100BABD8_guess@@6BLoginAppBase_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7Vt100BABD8_guess@@6BIfaceB_guess@@@
struct Vt100BABD8_guess : LoginAppBase_guess, IfaceB_guess {
    CXStr s_08_guess;   // 0x08
    CXStr s_0c_guess;   // 0x0C
    Vt100BABD8_guess(CXStr a_guess, CXStr b_guess);
    ~Vt100BABD8_guess();
    Vt100BABD8_guess* Delete_guess(unsigned char flags_guess);
};

struct Tu012Sub_guess {
    int pad_00_guess[0x101];  // 0x000..0x403
    int f_404_guess;          // 0x404
};

struct Tu012Net_guess {
    int pad_00_guess[2];      // 0x00..0x07
    Tu012Sub_guess* p_08_guess;  // 0x08
};

struct Tu012Obj_guess {
    int pad_00_guess[3];   // 0x00..0x0B
    int f_0c_guess;        // 0x0C
    void Note_guess(int arg_guess);
    int Probe_guess(int arg_guess);
    int* Field0c_guess();
};

// Globals: a gate object pointer at 0x102E2FB0 (its member is called with it as `this`), and a net
// object pointer at 0x100F108C (field +8 -> sub-object, +0x404).
struct Tu012Gate_guess {
    int pad_00_guess;          // 0x00
    unsigned char f_04_guess;  // 0x04
    // EXTERNAL: TITANIUM_EQMAIN 0x1008F100 Tu012Gate_guess::Gated800_guess
    int Gated800_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1008F110 Tu012Gate_guess::Gated600_guess
    int Gated600_guess();
};
#define g_pGate_guess EQ_GLOBAL(Tu012Gate_guess*, 0x102E2FB0)
#define g_pNet_guess EQ_GLOBAL(Tu012Net_guess*, 0x100F108C)

// Window-manager object at 0x102E286C: only the two int fields written here are known.
struct Tu012WinMgr_guess {
    int pad_00_guess[0x3B];  // 0x00..0xEB
    int f_ec_guess;          // 0xEC
    int f_f0_guess;          // 0xF0
};
#define g_pWinMgr_guess EQ_GLOBAL(Tu012WinMgr_guess*, 0x102E286C)

// Class whose vtable holds this function (slot at 0x18 in vtable 0x100B87B0).
struct Tu012View_guess {
    virtual void v00_guess();
    virtual void v01_guess();
    virtual void v02_guess();
    virtual void v03_guess();
    virtual void v04_guess();
    virtual void v05_guess();
    virtual void v06_guess();
    virtual void v07_guess();
    virtual void v08_guess();
    virtual int GetX_guess();   // 0x24
    virtual int GetY_guess();   // 0x28
    // EXTERNAL: TITANIUM_EQMAIN 0x1008F190 Tu012View_guess::AfterMove_guess
    void AfterMove_guess();
    void Move_guess(int x_guess, int y_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10017AE0
// Moves the view to the requested X/Y position, then runs its after-move handler.
void Tu012View_guess::Move_guess(int x_guess, int y_guess) {
    if (GetX_guess() != x_guess || GetY_guess() != y_guess) {
        g_pWinMgr_guess->f_ec_guess = x_guess;
        g_pWinMgr_guess->f_f0_guess = y_guess;
    }
    AfterMove_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10017B30
// Returns the global gate object's +0x04 flag byte, or 0 when no gate is registered.
unsigned char Tu012_GateFlag_guess() {
    if (g_pGate_guess != 0) {
        return g_pGate_guess->f_04_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10017B50
int Tu012_Gate800_guess() {
    if (g_pGate_guess != 0) {
        return g_pGate_guess->Gated800_guess();
    }
    return 800;
}

// FUNCTION: TITANIUM_EQMAIN 0x10017B70
int Tu012_Gate600_guess() {
    if (g_pGate_guess != 0) {
        return g_pGate_guess->Gated600_guess();
    }
    return 600;
}

// FUNCTION: TITANIUM_EQMAIN 0x10017BE0
// Empty destructor for the two-string holder; its CXStr members clean themselves up.
Vt100BABD8_guess::~Vt100BABD8_guess() {
}

// FUNCTION: TITANIUM_EQMAIN 0x10017BB0
// Returns the network sub-object's +0x404 int, or 0 if either the network or sub-object is absent.
// @early-stop: unknown, diff ndiff=1, first-diff order_only
int Tu012_NetField404_guess() {
    if (g_pNet_guess != 0 && g_pNet_guess->p_08_guess != 0) {
        return g_pNet_guess->p_08_guess->f_404_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10017C60
// Stub that always returns false (0); it performs no other work.
unsigned char Tu012_FalseRet_guess() {
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10017C70
// No-op notification hook; an empty body that does nothing when a parent sends a note.
void Tu012Obj_guess::Note_guess(int arg_guess) {
}

// FUNCTION: TITANIUM_EQMAIN 0x10017C80
// Stub returning 0 for an int-returning interface slot; it does no other work.
int Tu012_ZeroRet_guess() {
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10017CA0
// No-match override of the named-record probe; always returns 0 (record not found).
int Tu012Obj_guess::Probe_guess(int arg_guess) {
    return 0;
}

// Scalar deleting destructor (vtable 0x100BABD8 slot 29; the destructor 0x10017BE0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x10017CB0
// Returns the address of the object's +0x0C int field, which callers use as a map key.
int* Tu012Obj_guess::Field0c_guess() {
    return &f_0c_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10017CC0
// Stores the first CXStr argument at +0x0C and the second at +0x08.
Vt100BABD8_guess::Vt100BABD8_guess(CXStr a_guess, CXStr b_guess) {
    s_0c_guess = a_guess;
    s_08_guess = b_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10017D80
// Deleting destructor; destroys the pair and frees the memory only when the low flag bit is set.
Vt100BABD8_guess* Vt100BABD8_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BABD8_guess::~Vt100BABD8_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}
