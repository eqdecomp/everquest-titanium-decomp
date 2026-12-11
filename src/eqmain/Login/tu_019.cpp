// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 19: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"
#include "eqmain/cxstr_inline.h"

// Base whose destructor runs after the array at +0x184 is destroyed.
struct LoginBase_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 LoginBase_guess::~LoginBase_guess
    ~LoginBase_guess();
};

// 12-byte element: a CXStr followed by two ints; its destructor is the shared CXStr one.
struct LoginEntry_guess {
    CXStr text_00_guess;
    int value_04_guess;
    int value_08_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 ??1LoginEntry_guess@@QAE@XZ
    ~LoginEntry_guess();
};

// Owner of the eleven entry strings and of the base subobject.
struct LoginTable_guess : LoginBase_guess {
    unsigned char pad_000_guess[0x184];
    LoginEntry_guess entries_184_guess[11];
    ~LoginTable_guess();
    LoginTable_guess* Delete_guess(unsigned char flags_guess);
};

// Scalar deleting destructor (vtable 0x100BC58C slot; the destructor 0x1002D820 runs first).
// FUNCTION: TITANIUM_EQMAIN 0x1002D800
// Deleting destructor for the login table: destroys it and frees the memory when the low flag bit is set.
LoginTable_guess* LoginTable_guess::Delete_guess(unsigned char flags_guess) {
    this->LoginTable_guess::~LoginTable_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1002D820
// Destructor for the login table; the body is empty, so no per-entry storage is released here.
LoginTable_guess::~LoginTable_guess() {
}

// Page window base (ctor 0x10035F30, dtor 0x100360A0): a SIDL window at 0, interfaces at +0x15C and +0x160.
struct Login019Head_guess {
    virtual ~Login019Head_guess();
    unsigned char pad_04_guess[0x15C - 4];
};

struct Login019IfaceA_guess {
    virtual void Poke_guess();
};

struct Login019IfaceB_guess {
    virtual void Poke_guess();
};

struct Login019Base_guess : Login019Head_guess, Login019IfaceA_guess, Login019IfaceB_guess {
    unsigned char pad_164_guess[0x184 - 0x164];
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F30 Login019Base_guess::Login019Base_guess
    Login019Base_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 Login019Base_guess::~Login019Base_guess
    ~Login019Base_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BC790 ??_7Login019Wnd_guess@@6BLogin019Head_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BC6D0 ??_7Login019Wnd_guess@@6BLogin019IfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7Login019Wnd_guess@@6BLogin019IfaceB_guess@@@
struct Login019Wnd_guess : Login019Base_guess {
    /*0x184*/ CXWnd* display_guess;
    /*0x188*/ unsigned char flag188_guess;
    /*0x18C*/ int pad18c_guess;
    /*0x190*/ int value190_guess;
    /*0x194*/ int value194_guess;
    /*0x198*/ CXStr str198_guess;
    /*0x19C*/ CXStr str19c_guess;

    Login019Wnd_guess(CXWnd* parent_guess, CXStr name_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002D880
// Constructor: builds the login window's SIDL children, caches the 'Display' child, and sets alpha 0x96.
Login019Wnd_guess::Login019Wnd_guess(CXWnd* parent_guess, CXStr name_guess)
    : Login019Base_guess(parent_guess, name_guess, name_guess, (char*)name_guess)
{
    display_guess = 0;
    flag188_guess = 1;
    value190_guess = -1;
    value194_guess = -1;
    CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
    if (wnd_guess->SidlPiece != 0) {
        wnd_guess->CreateChildrenFromSidl();
        display_guess = wnd_guess->GetChildItem("Display");
        wnd_guess->WindowStyle = 0x800;
        wnd_guess->Alpha = 0x96;
    }
}
