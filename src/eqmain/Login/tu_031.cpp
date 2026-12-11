// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 31: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/types.h"
#include "eqmain/cxstr_inline.h"

// Primary base of the window base (0x15C bytes).
struct Login031Head_guess {
    virtual void Slot00_guess();
    char pad_004_guess[0x124 - 0x004];
    /*0x124*/ void* sidlPiece_guess;
    char pad_128_guess[0x15C - 0x128];
};

// Interfaces at +0x15C and +0x160 of the window base.
struct Login031Second_guess {
    virtual void Slot00_guess();
};

struct Login031Iface_guess {
    virtual void Slot00_guess();
};

// The window base built by the constructor at 0x10035F30.
struct Login031Base_guess : Login031Head_guess, Login031Second_guess, Login031Iface_guess {
    char pad_164_guess[0x188 - 0x164];

    // EXTERNAL: TITANIUM_EQMAIN 0x10035F30 Login031Base_guess::Login031Base_guess
    Login031Base_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 ??1Login031Base_guess@@UAE@XZ
    virtual ~Login031Base_guess();
};

// Four child-window pointers zeroed by their own constructor (0x188..0x194).
struct Login031Kids_guess {
    /*0x00*/ CXWnd* wnd0_guess;
    /*0x04*/ CXWnd* wnd1_guess;
    /*0x08*/ CXWnd* wnd2_guess;
    /*0x0C*/ CXWnd* wnd3_guess;

    Login031Kids_guess() : wnd0_guess(0), wnd1_guess(0), wnd2_guess(0), wnd3_guess(0) {}
};

#define g_splashWndType_guess EQ_GLOBAL(CXStr, 0x102E2424)

// EXTERNAL: TITANIUM_EQMAIN 0x100BDDD8 ??_7LoginSplashWnd_guess@@6BLogin031Head_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBD0 ??_7LoginSplashWnd_guess@@6BLogin031Second_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7LoginSplashWnd_guess@@6BLogin031Iface_guess@@@
struct LoginSplashWnd_guess : Login031Base_guess {
    /*0x188*/ Login031Kids_guess kids_guess;

    LoginSplashWnd_guess(CXWnd* parent_guess, CXStr name_guess, int unused_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10035600
// Builds the Login031 window and populates its SIDL-defined child controls.
LoginSplashWnd_guess::LoginSplashWnd_guess(CXWnd* parent_guess, CXStr name_guess, int unused_guess)
    : Login031Base_guess(parent_guess, name_guess, g_splashWndType_guess, (char*)name_guess)
{
    if (sidlPiece_guess != 0) {
        ((CSidlScreenWnd*)this)->CreateChildrenFromSidl();
    }
}
