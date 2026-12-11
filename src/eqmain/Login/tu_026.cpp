// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 26: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"
#include "eqmain/cxstr_inline.h"

// Shared name string handed to the OK-dialog page.
#define g_pageName_guess EQ_GLOBAL(CXStr, 0x102E2398)

// Page window base: a SIDL window at 0, interfaces at +0x15C and +0x160.
struct Login026Head_guess {
    virtual void Poke_guess();
    unsigned char pad_04_guess[0x15C - 4];
};

struct Login026IfaceA_guess {
    virtual void Poke_guess();
};

struct Login026IfaceB_guess {
    virtual void Poke_guess();
};

// Page base built by 0x1002E400.
struct Login026PageA_guess : Login026Head_guess, Login026IfaceA_guess, Login026IfaceB_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1002E400 Login026PageA_guess::Login026PageA_guess
    Login026PageA_guess(CXWnd* parent_guess, CXStr name_guess, int arg_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BD080 ??_7LoginNewsWnd_guess@@6BLogin026Head_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BCFC0 ??_7LoginNewsWnd_guess@@6BLogin026IfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7LoginNewsWnd_guess@@6BLogin026IfaceB_guess@@@
struct LoginNewsWnd_guess : Login026PageA_guess {
    LoginNewsWnd_guess(CXWnd* parent_guess, CXStr name_guess, int arg_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002FC50
// Login window constructor with no added setup; its game role is not identifiable from the empty body.
LoginNewsWnd_guess::LoginNewsWnd_guess(CXWnd* parent_guess, CXStr name_guess, int arg_guess)
    : Login026PageA_guess(parent_guess, name_guess, arg_guess)
{
}

// Page base built by 0x1002D880 (the "Display" page).
struct Login026PageB_guess : Login026Head_guess, Login026IfaceA_guess, Login026IfaceB_guess {
    unsigned char pad_164_guess[0x1A0 - 0x164];
    // EXTERNAL: TITANIUM_EQMAIN 0x1002D880 Login026PageB_guess::Login026PageB_guess
    Login026PageB_guess(CXWnd* parent_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 Login026PageB_guess::~Login026PageB_guess
    ~Login026PageB_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F10 Login026PageB_guess::AddPage_guess
    void AddPage_guess(CXWnd* page_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BD278 ??_7Login026WndB_guess@@6BLogin026Head_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BD1B8 ??_7Login026WndB_guess@@6BLogin026IfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7Login026WndB_guess@@6BLogin026IfaceB_guess@@@
struct Login026WndB_guess : Login026PageB_guess {
    /*0x1A0*/ CXWnd* okButton_guess;
    Login026WndB_guess(CXWnd* parent_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002FD00
// Login page constructor that registers the child OK button with the page owner when a SIDL layout exists.
Login026WndB_guess::Login026WndB_guess(CXWnd* parent_guess)
    : Login026PageB_guess(parent_guess, g_pageName_guess)
{
    okButton_guess = 0;
    CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
    if (wnd_guess->SidlPiece != 0) {
        okButton_guess = wnd_guess->GetChildItem("OKButton");
        AddPage_guess(okButton_guess);
    }
}
