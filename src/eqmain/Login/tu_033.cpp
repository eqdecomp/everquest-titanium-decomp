// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 33: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"
#include "eqmain/layouts.h"
#include "eqmain/cxstr_inline.h"

// The object at +0x184 of the owner: a vtable with the slot at +0x100 (index 64), and an int at +0x10C.
struct Tu033Obj_guess {
    virtual void s00_guess(); virtual void s01_guess(); virtual void s02_guess(); virtual void s03_guess();
    virtual void s04_guess(); virtual void s05_guess(); virtual void s06_guess(); virtual void s07_guess();
    virtual void s08_guess(); virtual void s09_guess(); virtual void s10_guess(); virtual void s11_guess();
    virtual void s12_guess(); virtual void s13_guess(); virtual void s14_guess(); virtual void s15_guess();
    virtual void s16_guess(); virtual void s17_guess(); virtual void s18_guess(); virtual void s19_guess();
    virtual void s20_guess(); virtual void s21_guess(); virtual void s22_guess(); virtual void s23_guess();
    virtual void s24_guess(); virtual void s25_guess(); virtual void s26_guess(); virtual void s27_guess();
    virtual void s28_guess(); virtual void s29_guess(); virtual void s30_guess(); virtual void s31_guess();
    virtual void s32_guess(); virtual void s33_guess(); virtual void s34_guess(); virtual void s35_guess();
    virtual void s36_guess(); virtual void s37_guess(); virtual void s38_guess(); virtual void s39_guess();
    virtual void s40_guess(); virtual void s41_guess(); virtual void s42_guess(); virtual void s43_guess();
    virtual void s44_guess(); virtual void s45_guess(); virtual void s46_guess(); virtual void s47_guess();
    virtual void s48_guess(); virtual void s49_guess(); virtual void s50_guess(); virtual void s51_guess();
    virtual void s52_guess(); virtual void s53_guess(); virtual void s54_guess(); virtual void s55_guess();
    virtual void s56_guess(); virtual void s57_guess(); virtual void s58_guess(); virtual void s59_guess();
    virtual void s60_guess(); virtual void s61_guess(); virtual void s62_guess(); virtual void s63_guess();
    virtual void Slot64_guess(int v);

    char pad_guess[0x10C - 4];
    int field10C_guess;
};

// Owner: the object pointer sits at +0x184.
struct Tu033_guess {
    char pad_guess[0x184];
    Tu033Obj_guess* ptr184_guess;

    int Key_guess(int key, unsigned flags, char enable);
};

// Primary base (0x15C bytes), destructor 0x10053940.
struct Tu033BaseA_guess {
    virtual ~Tu033BaseA_guess();
    char pad_04_guess[0x158];
};
// EXTERNAL: TITANIUM_EQMAIN 0x10053940 ??1Tu033BaseA_guess@@UAE@XZ

// Second base at +0x15C, destructor 0x10017BE0.
struct Tu033BaseB_guess {
    virtual ~Tu033BaseB_guess();
};
// EXTERNAL: TITANIUM_EQMAIN 0x10017BE0 ??1Tu033BaseB_guess@@UAE@XZ

// Third base at +0x160 (vtable 0x100BBBA0, no destructor).
struct Tu033IfaceC_guess {
    virtual void Poke_guess();
};

// Member at +0x16C, destructor 0x1000C820.
struct Tu033List_guess {
    void* head_guess;
    int count_guess;
    ~Tu033List_guess();
};
// EXTERNAL: TITANIUM_EQMAIN 0x1000C820 ??1Tu033List_guess@@QAE@XZ

// EXTERNAL: TITANIUM_EQMAIN 0x100BDFD8 ??_7Tu033Wnd_guess@@6BTu033BaseA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BDF18 ??_7Tu033Wnd_guess@@6BTu033BaseB_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7Tu033Wnd_guess@@6BTu033IfaceC_guess@@@
struct Tu033Wnd_guess : Tu033BaseA_guess, Tu033BaseB_guess, Tu033IfaceC_guess {
    int f_164_guess;           // 0x164
    int f_168_guess;           // 0x168
    Tu033List_guess list_guess; // 0x16C
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F30 Tu033Wnd_guess::Tu033Wnd_guess
    Tu033Wnd_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
    ~Tu033Wnd_guess();
    void* Delete_guess(unsigned flags);
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F10 Tu033Wnd_guess::AddPage_guess
    void AddPage_guess(CXWnd* page_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10035BF0 Tu033Wnd_guess::ResetPages_guess
    void ResetPages_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100360A0
// Empty destructor for the web-order window base; member and base cleanup is left to the compiler.
Tu033Wnd_guess::~Tu033Wnd_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x10036120
// Deleting destructor for the web-order window base: destroys it, then frees it when the low flag bit is set.
void* Tu033Wnd_guess::Delete_guess(unsigned flags)
{
    this->Tu033Wnd_guess::~Tu033Wnd_guess();
    if (flags & 1)
        operator delete(this);
    return this;
}

// Shared string handed to the page base (a CXStr global).
#define g_pageStr033_guess EQ_GLOBAL(CXStr, 0x102E2458)

// EXTERNAL: TITANIUM_EQMAIN 0x100BE148 ??_7LoginWebOrderWnd_guess@@6BTu033BaseA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBD0 ??_7LoginWebOrderWnd_guess@@6BTu033BaseB_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7LoginWebOrderWnd_guess@@6BTu033IfaceC_guess@@@
struct LoginWebOrderWnd_guess : Tu033Wnd_guess {
    char pad_174_guess[0x184 - 0x174];
    /*0x184*/ CXWnd* display_guess;
    /*0x188*/ CXWnd* accept_guess;
    /*0x18C*/ CXWnd* decline_guess;
    LoginWebOrderWnd_guess(CXWnd* parent_guess, CXStr a_guess, int unused_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10036630 LoginWebOrderWnd_guess::Init_guess
    void Init_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10036700 LoginWebOrderWnd_guess::Refresh_guess
    void Refresh_guess();
    bool Activate_guess();
    void OpenWebOrder_guess(int unused_guess);
    int WndNotification(CXWnd* sender_guess, unsigned int message_guess, void* data_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10036200
// Constructs the web-order notice window, creating its Sidl children and adding accept/decline as pages.
LoginWebOrderWnd_guess::LoginWebOrderWnd_guess(CXWnd* parent_guess, CXStr a_guess, int unused_guess, CXStr name_guess)
    : Tu033Wnd_guess(parent_guess, a_guess, g_pageStr033_guess, name_guess)
{
    display_guess = 0;
    accept_guess = 0;
    decline_guess = 0;
    CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
    if (wnd_guess->SidlPiece != 0) {
        wnd_guess->CreateChildrenFromSidl();
        display_guess = wnd_guess->GetChildItem("Order_Display");
        accept_guess = wnd_guess->GetChildItem("Order_AcceptButton");
        AddPage_guess(accept_guess);
        decline_guess = wnd_guess->GetChildItem("Order_DeclineButton");
        AddPage_guess(decline_guess);
    }
}

// Settings store at 0x100F96A8; SetBool_guess (0x1001C3E0) landed in tu_013.cpp.
struct Tu033Settings_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001C3E0 Tu033Settings_guess::SetBool_guess
    void SetBool_guess(CXStr section_guess, CXStr key_guess, int value_guess, int arg_guess);
};
#define g_settings033_guess EQ_GLOBAL(Tu033Settings_guess, 0x100F96A8)

// Owner reached through the global at 0x100F108C.
struct Tu033Client_guess {
    char pad_guess[0x31C];
    unsigned int field31C_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1000AAF0 Tu033Client_guess::SetWebLink_guess
    void SetWebLink_guess(CXStr url_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10008600 Tu033Client_guess::RecordWebOrder_guess
    void RecordWebOrder_guess(int id_guess);
    void SetViewedWebOrder_guess(int id_guess, int value_guess);
};
#define g_client033_guess EQ_GLOBAL(Tu033Client_guess*, 0x100F108C)

// Settings store at 0x100F967C (the object itself, not a pointer).
struct Tu033Ini_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001BB30 Tu033Ini_guess::GetString_guess
    const char* GetString_guess(const char* section_guess, const char* key_guess,
        const char* default_guess, bool add_guess);
};
#define g_ini033_guess EQ_GLOBAL(Tu033Ini_guess, 0x100F967C)

// Read-only action text handed to the login manager at 0x100BBA18.
#define g_actionText033b_guess EQ_ARRAY(char, 0x100BBA18)

// String table object at 0x100F10C0.
#define g_strings033_guess EQ_GLOBAL(StringTable, 0x100F10C0)

// FUNCTION: TITANIUM_EQMAIN 0x10036140
// Stores whether the given web-order offer was viewed under the MISC settings key HasViewedWebOrder<id>.
void Tu033Client_guess::SetViewedWebOrder_guess(int id_guess, int value_guess)
{
    char key_guess[4100];
    sprintf(key_guess, "HasViewedWebOrder%d", id_guess);
    g_settings033_guess.SetBool_guess("MISC", key_guess, value_guess, 1);
}

// FUNCTION: TITANIUM_EQMAIN 0x10036420
// Key handler stepping the linked object's target by -/+0x62 on keys 0xC9/0xD1; its exact UI purpose is unclear.
int Tu033_guess::Key_guess(int key, unsigned flags, char enable)
{
    bool bit2 = ((flags >> 2) & 1) != 0;
    bool bit0 = (flags & 1) != 0;
    bool bit1 = ((flags >> 1) & 1) != 0;
    bool ok = false;
    if (enable) {
        switch (key) {
        case 0xC9:
            if (!bit0 || bit1 || bit2) break;
            if (ptr184_guess) ptr184_guess->Slot64_guess(ptr184_guess->field10C_guess - 0x62);
            ok = true;
            break;
        case 0xD1:
            if (!bit0 || bit1 || bit2) break;
            if (ptr184_guess) ptr184_guess->Slot64_guess(ptr184_guess->field10C_guess + 0x62);
            ok = true;
            break;
        }
    }
    return ok ? 0 : -1;
}

// Record at +0xE8 of the login manager: its first dword is the sound id.
struct Tu033LoginSub_guess {
    /*0x00*/ int id_guess;
};

// Login manager at 0x100F108C: the offer flag at +0x310 and the record at +0xE8.
struct Tu033Login_guess {
    char pad_000_guess[0xE8];
    /*0xE8*/ Tu033LoginSub_guess sub_e8_guess;
    char pad_0ec_guess[0x310 - 0xEC];
    /*0x310*/ unsigned char flag310_guess;
};
#define g_login033_guess EQ_GLOBAL(Tu033Login_guess*, 0x100F108C)

// The object at 0x100F1084: plays the effect number it is handed.
struct Tu033Event_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10012450 Tu033Event_guess::PlayId_guess
    void PlayId_guess(int id_guess, int a_guess, int b_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10012750 Tu033Event_guess::Run_guess
    void Run_guess(int id_guess, int zero_guess, int neg_guess);
};
#define g_event033_guess EQ_GLOBAL(Tu033Event_guess*, 0x100F1084)

// The manager at 0x100F1090: takes three strings by value.
struct Tu033Mgr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10015F90 Tu033Mgr_guess::Show_guess
    void Show_guess(CXStr a_guess, CXStr b_guess, CXStr c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014A10 Tu033Mgr_guess::Detach_guess
    void Detach_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10014600 Tu033Mgr_guess::Request_guess
    void Request_guess(Tu033BaseB_guess* cb_guess, int arg_guess, int zero_guess,
        CXStr action_guess, CXStr section_guess, int flag_guess);
};
#define g_mgr033_guess EQ_GLOBAL(Tu033Mgr_guess*, 0x100F1090)

// Read-only action text handed to the login manager at 0x100BBA1C.
#define g_actionText033_guess EQ_ARRAY(char, 0x100BBA1C)

// The page as seen from its +0x168 string.
struct Tu033OrderPage_guess {
    char pad_000_guess[0x168];
    /*0x168*/ CXStr str168_guess;

    void Init_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10036630
// Opens the order page: cues a login event when flagged and shows the page text with its action.
// @early-stop: budget, structural ndiff=9, first-diff shape
void Tu033OrderPage_guess::Init_guess()
{
    if (g_login033_guess->flag310_guess != 0) {
        Tu033LoginSub_guess* sub_guess = &g_login033_guess->sub_e8_guess;
        if (sub_guess != 0) {
            g_event033_guess->PlayId_guess(sub_guess->id_guess, 0, 0xA);
        }
    }
    g_mgr033_guess->Show_guess(str168_guess, g_actionText033_guess, "default");
}

// FUNCTION: TITANIUM_EQMAIN 0x10036700
// Refreshes the web-order notice: enables accept/decline and shows the text of the selected offer.
void LoginWebOrderWnd_guess::Refresh_guess()
{
    if (accept_guess != 0) {
        accept_guess->Enabled = 1;
    }
    if (decline_guess != 0) {
        decline_guess->Enabled = 1;
    }
    if (display_guess != 0) {
        bool found_guess = false;
        int ids_guess[5] = {0x17b2, 0x17ae, 0x17af, 0x17b0, 0x17b1};
        int id_guess = 0x17b2;
        unsigned int index_guess = g_client033_guess->field31C_guess;
        if (index_guess < 5) {
            id_guess = ids_guess[index_guess];
        }
        char* text_guess = g_strings033_guess.getString(id_guess, &found_guess);
        if (found_guess) {
            ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(text_guess), 1, 0);
        } else {
            Init_guess();
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100367C0
// Activates the web-order notice: initializes it if needed, refreshes its offer text and resets the page focus.
bool LoginWebOrderWnd_guess::Activate_guess()
{
    if (((CSidlScreenWnd*)this)->SidlPiece == 0)
        Init_guess();
    Refresh_guess();
    ResetPages_guess();
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x100367F0
// Handles accept and decline clicks on the web-order notice: opens the offer link or records it and clears it.
int LoginWebOrderWnd_guess::WndNotification(CXWnd* sender_guess, unsigned int message_guess, void* data_guess)
{
    if (message_guess == 1) {
        int id_guess = g_client033_guess->field31C_guess;
        if (sender_guess == accept_guess) {
            OpenWebOrder_guess(id_guess);
            g_client033_guess->RecordWebOrder_guess(id_guess);
            return 0;
        }
        if (sender_guess == decline_guess) {
            g_client033_guess->RecordWebOrder_guess(id_guess);
            reinterpret_cast<Tu033OrderPage_guess*>(this)->Init_guess();
            return 0;
        }
    }
    return reinterpret_cast<CSidlScreenWnd*>(this)->CSidlScreenWnd::WndNotification(
        sender_guess, message_guess, data_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100364B0
// Opens the selected web order: reads its store link, marks it viewed and sends the request to the manager.
// @early-stop: budget, diff ndiff=3, first-diff shape
void LoginWebOrderWnd_guess::OpenWebOrder_guess(int unused_guess)
{
    char key_guess[1028];
    int id_guess = g_client033_guess->field31C_guess;
    sprintf(key_guess, "WebOrderLink%d", id_guess);
    CXStr url_guess(g_ini033_guess.GetString_guess("CLIENT", key_guess, "https://store.station.sony.com/", 0));
    g_client033_guess->SetWebLink_guess(url_guess);
    g_client033_guess->SetViewedWebOrder_guess(g_client033_guess->field31C_guess, 1);
    g_event033_guess->Run_guess(g_client033_guess->field31C_guess, 0, -1);
    g_mgr033_guess->Detach_guess();
    g_mgr033_guess->Request_guess(static_cast<Tu033BaseB_guess*>(this), 0x1786, 0,
        CXStr(g_actionText033b_guess), CXStr("default"), 10);
}
