// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 24: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"
#include "eqmain/layouts.h"
#include "eqmain/cxstr_inline.h"

// The global login manager at 0x100F108C.
struct Tu024Mgr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10007850 Tu024Mgr_guess::Release_guess
    void Release_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1000ACC0 Tu024Mgr_guess::LaunchOptionsEditor_guess
    void LaunchOptionsEditor_guess();
};

#define g_mgr024_guess EQ_GLOBAL(Tu024Mgr_guess*, 0x100F108C)

// The login window that owns a page list.
struct Tu024Wnd_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10035BF0 Tu024Wnd_guess::ResetPages_guess
    void ResetPages_guess();
    bool OnActivate_guess();
};

// Shared string handed to the page base (a CXStr global).
#define g_pageStr024_guess EQ_GLOBAL(CXStr, 0x102E2360)

// Page window base: a SIDL window at 0, interfaces at +0x15C and +0x160.
struct Login024Head_guess {
    virtual void Poke_guess();
    unsigned char pad_04_guess[0x15C - 4];
};

struct Login024IfaceA_guess {
    virtual void Poke_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10035E90 Login024IfaceA_guess::Other_guess
    int Other_guess(int code_guess);
    int Handle_guess(int code_guess);
};

struct Login024IfaceB_guess {
    virtual void Poke_guess();
};

// Page base built by 0x10035F30.
struct Login024Page_guess : Login024Head_guess, Login024IfaceA_guess, Login024IfaceB_guess {
    unsigned char pad_164_guess[0x168 - 0x164];
    /*0x168*/ CXStr text_168_guess;
    unsigned char pad_16c_guess[0x184 - 0x16C];
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F30 Login024Page_guess::Login024Page_guess
    Login024Page_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 Login024Page_guess::~Login024Page_guess
    ~Login024Page_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F10 Login024Page_guess::AddPage_guess
    void AddPage_guess(CXWnd* page_guess);
};

// A CXStr built from an int: 0x10043AD0 formats the value with "%d".
struct CXStrInt024_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043AD0 CXStrInt024_guess::CXStrInt024_guess
    CXStrInt024_guess(int value_guess, int width_guess, int radix_guess);
};

// The login manager at 0x100F1090: Show takes three strings by value, and the exit request
// takes the login callback plus three strings and four ints.
struct Tu024LoginMgr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10015F90 Tu024LoginMgr_guess::Show_guess
    void Show_guess(CXStr a_guess, CXStr b_guess, CXStr c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100147D0 Tu024LoginMgr_guess::Exit_guess
    void Exit_guess(Login024IfaceA_guess* cb_guess, int action_guess, CXStr a_guess, CXStr b_guess,
        CXStr c_guess, int d_guess, int e_guess, int f_guess, int g_guess);
};
#define g_loginMgr024_guess EQ_GLOBAL(Tu024LoginMgr_guess*, 0x100F1090)

// Read-only action text at 0x100BBA18 (not in the string list, so it is named as data).
#define g_actionText024_guess EQ_ARRAY(char, 0x100BBA18)

// EXTERNAL: TITANIUM_EQMAIN 0x100BCE70 ??_7LoginMainWnd_guess@@6BLogin024Head_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BCDB0 ??_7LoginMainWnd_guess@@6BLogin024IfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7LoginMainWnd_guess@@6BLogin024IfaceB_guess@@@
struct LoginMainWnd_guess : Login024Page_guess {
    /*0x184*/ CXWnd* connect_guess;
    /*0x188*/ CXWnd* account_guess;
    /*0x18C*/ CXWnd* webpage_guess;
    /*0x190*/ CXWnd* help_guess;
    /*0x194*/ CXWnd* options_guess;
    /*0x198*/ CXWnd* exit_guess;
    LoginMainWnd_guess(CXWnd* parent_guess, CXStr name_guess, int unused_guess);
    int WndNotification(CXWnd* sender_guess, unsigned int message_guess, void* data_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002F600
// Builds the main login page and registers its Connect, Account, Webpage, Help, Options and Exit buttons.
LoginMainWnd_guess::LoginMainWnd_guess(CXWnd* parent_guess, CXStr name_guess, int unused_guess)
    : Login024Page_guess(parent_guess, name_guess, g_pageStr024_guess, (char*)name_guess)
{
    connect_guess = 0;
    account_guess = 0;
    help_guess = 0;
    exit_guess = 0;
    webpage_guess = 0;
    options_guess = 0;
    CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
    if (wnd_guess->SidlPiece != 0) {
        wnd_guess->CreateChildrenFromSidl();
        connect_guess = wnd_guess->GetChildItem("ConnectButton");
        AddPage_guess(connect_guess);
        account_guess = wnd_guess->GetChildItem("AccountButton");
        AddPage_guess(account_guess);
        webpage_guess = wnd_guess->GetChildItem("EQWebpageButton");
        AddPage_guess(webpage_guess);
        help_guess = wnd_guess->GetChildItem("HelpButton");
        AddPage_guess(help_guess);
        options_guess = wnd_guess->GetChildItem("OptionsButton");
        AddPage_guess(options_guess);
        exit_guess = wnd_guess->GetChildItem("ExitButton");
        AddPage_guess(exit_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002F8E0
// Resets the page list and releases a global manager when the window activates, then reports success.
bool Tu024Wnd_guess::OnActivate_guess()
{
    ResetPages_guess();
    g_mgr024_guess->Release_guess();
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x1002F910
// Handles code 1 by starting a login-manager request tagged 'keyboard'; other codes use the default handler.
// @early-stop: unknown, structural ndiff=18, first-diff shape
int Login024IfaceA_guess::Handle_guess(int code_guess)
{
    if (code_guess == 1) {
        CXStrInt024_guess text_guess(code_guess, -1, 0x20);
        Login024Page_guess* page_guess = &static_cast<Login024Page_guess&>(*this);
        g_loginMgr024_guess->Exit_guess(page_guess ? this : 0, 0x1778, "keyboard", text_guess,
            "default", 0, 1, 1, -1);
        return 1;
    }
    return Other_guess(code_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1002FA20
// Handles clicks on the main login page: connect, account, webpage and help actions, options editor, or exit.
int LoginMainWnd_guess::WndNotification(CXWnd* sender_guess, unsigned int message_guess, void* data_guess)
{
    if (message_guess == 1) {
        if (sender_guess == connect_guess) {
            g_loginMgr024_guess->Show_guess(text_168_guess, "connect", "default");
            return 0;
        }
        if (sender_guess == account_guess) {
            g_loginMgr024_guess->Show_guess(text_168_guess, "account", "default");
            return 0;
        }
        if (sender_guess == webpage_guess) {
            g_loginMgr024_guess->Show_guess(text_168_guess, "eqwebpage", "default");
            return 0;
        }
        if (sender_guess == help_guess) {
            g_loginMgr024_guess->Show_guess(text_168_guess, "help", "default");
            return 0;
        }
        if (sender_guess == options_guess) {
            g_mgr024_guess->LaunchOptionsEditor_guess();
            return 0;
        }
        if (sender_guess == exit_guess) {
            g_loginMgr024_guess->Exit_guess((Login024IfaceA_guess*)this, 0x1778, "exit",
                g_actionText024_guess, "default", 0, 1, 1, -1);
            return 0;
        }
    }
    return reinterpret_cast<CSidlScreenWnd*>(this)->CSidlScreenWnd::WndNotification(
        sender_guess, message_guess, data_guess);
}
