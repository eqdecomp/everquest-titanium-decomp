// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 17: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"

/* Second base at +0x15C: polymorphic, 0x30 bytes. Slot 33 (0x84) is called with no arguments. */
struct LoginSetSecond_guess {
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03();
    virtual void S04(); virtual void S05(); virtual void S06(); virtual void S07();
    virtual void S08(); virtual void S09(); virtual void S10(); virtual void S11();
    virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15();
    virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
    virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23();
    virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27();
    virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31();
    virtual void S32();
    /*0x084*/ virtual void Vfn33_guess();

    /*0x004*/ unsigned char pad_004[0x30 - 0x004];
};

struct LoginSetHead_guess {
    /*0x000*/ unsigned char pad_000[0x15C];
};

struct LoginSetCell_guess {
    /*0x000*/ unsigned char pad_000[0x7C];
    /*0x07C*/ int src_07c_guess;
    /*0x080*/ unsigned char pad_080[0x13C - 0x080];
    /*0x13C*/ int dst_13c_guess;
};

struct LoginSet_guess : LoginSetHead_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FF30 LoginSet_guess::Stop_guess
    void Stop_guess(int a, int b);
    // EXTERNAL: TITANIUM_EQMAIN 0x1002A050 LoginSet_guess::Apply_guess
    void Apply_guess(int v);

    /*0x15C*/ LoginSetSecond_guess second_15c_guess;
    /*0x18C*/ int state_18c_guess;
    /*0x190*/ LoginSetCell_guess* cell_190_guess[15];

    void Setup_guess(int state, int arg);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002A3B0
// Prepares the login set for a state change, applies the argument, and refreshes its 15 cells.
void LoginSet_guess::Setup_guess(int state, int arg)
{
    Stop_guess(0, 1);
    second_15c_guess.Vfn33_guess();
    state_18c_guess = state;
    Apply_guess(arg);
    LoginSetCell_guess** p = &cell_190_guess[1];
    int n = 3;
    do {
        p[-1]->dst_13c_guess = p[-1]->src_07c_guess;
        p[0]->dst_13c_guess = p[0]->src_07c_guess;
        p[1]->dst_13c_guess = p[1]->src_07c_guess;
        p[2]->dst_13c_guess = p[2]->src_07c_guess;
        LoginSetCell_guess* last = p[3];
        p += 5;
        last->dst_13c_guess = last->src_07c_guess;
    } while (--n != 0);
    Stop_guess(1, 1);
}

/* A window whose vtable slot 0xFC is SetWindowText(const CXStr&). */
struct TextWnd_guess {
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03();
    virtual void S04(); virtual void S05(); virtual void S06(); virtual void S07();
    virtual void S08(); virtual void S09(); virtual void S10(); virtual void S11();
    virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15();
    virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
    virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23();
    virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27();
    virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31();
    virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35();
    virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39();
    virtual void S40(); virtual void S41(); virtual void S42(); virtual void S43();
    virtual void S44(); virtual void S45(); virtual void S46(); virtual void S47();
    virtual void S48(); virtual void S49(); virtual void S50(); virtual void S51();
    virtual void S52(); virtual void S53(); virtual void S54(); virtual void S55();
    virtual void S56(); virtual void S57(); virtual void S58(); virtual void S59();
    virtual void S60(); virtual void S61(); virtual void S62();
    /*0x0FC*/ virtual void SetWindowText_guess(const CXStr& text);
    virtual void S64(); virtual void S65(); virtual void S66(); virtual void S67();
    virtual void S68(); virtual void S69(); virtual void S70(); virtual void S71();
    virtual void S72(); virtual void S73(); virtual void S74(); virtual void S75();
    /*0x130*/ virtual CXStr GetWindowText_guess() const;

    // EXTERNAL: TITANIUM_EQMAIN 0x1004C790 TextWnd_guess::HasFocus_guess
    bool HasFocus_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D540 TextWnd_guess::Activate_guess
    void Activate_guess(int on);

    /*0x004*/ unsigned char pad_004[0x5D - 0x004];
    /*0x05D*/ unsigned char state_05d_guess;
};

/* A window's text CXStr at +0x74 (CXWnd::WindowText). */
struct WindowTextWnd_guess {
    /*0x000*/ unsigned char pad_000[0x74];
    /*0x074*/ CXStr text_074_guess;

    CXStr GetWindowText_guess() const;
};

/* The interface the login window implements at +0x15C. */
struct LoginCallback_guess {
    virtual void OnConnect_guess(bool failed, int arg, CXStr a, CXStr b);
    virtual void OnReply_guess(bool chat, int arg, CXStr s, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10);
    bool OnStatus_guess(char flag);
};

/* The poll holder at +0x2E0 of the global at 0x100F108C. */
struct PollFlag_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10016B20 PollFlag_guess::Read_3c_guess
    unsigned char Read_3c_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10016B30 PollFlag_guess::Write_3c_guess
    void Write_3c_guess(unsigned char v);
};

struct PollHolder_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10016EC0 PollHolder_guess::GetPoll_guess
    PollFlag_guess* GetPoll_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10016EF0 PollHolder_guess::Show_guess
    void Show_guess();

    /*0x000*/ unsigned char pad_000[0x20];
};

struct MainObj_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10007630 MainObj_guess::GetStr_guess
    CXStr* GetStr_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10007D70 MainObj_guess::ShouldShowOffer_guess
    bool ShouldShowOffer_guess(int expansion, int days, int views, int minutes);
    // EXTERNAL: TITANIUM_EQMAIN 0x10008B80 MainObj_guess::HasNewNews_guess
    bool HasNewNews_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10008C70 MainObj_guess::SaveLastViewed_guess
    void SaveLastViewed_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100080A0 MainObj_guess::ShouldShowWebOrder_guess
    bool ShouldShowWebOrder_guess(int n, int days, int minViews, int minutes);
    // EXTERNAL: TITANIUM_EQMAIN 0x1000AAF0 MainObj_guess::Set_guess
    void Set_guess(CXStr text);

    /*0x000*/ unsigned char pad_000[0x0E8];
    /*0x0E8*/ int tag_0e8_guess;
    /*0x0EC*/ CXStr str_0ec_guess;
    /*0x0F0*/ unsigned char pad_0f0[0x2E0 - 0x0F0];
    /*0x2E0*/ PollHolder_guess polls_2e0_guess;
    /*0x300*/ int offer_300_guess;
    /*0x304*/ int offer_304_guess;
    /*0x308*/ int offer_308_guess;
    /*0x30C*/ int offer_30c_guess;
    /*0x310*/ unsigned char flag_310_guess;
    /*0x311*/ unsigned char pad_311[0x31C - 0x311];
    /*0x31C*/ int web_31c_guess;
    /*0x320*/ int web_320_guess;
    /*0x324*/ int web_324_guess;
    /*0x328*/ int web_328_guess;
};
#define g_mainObj_guess EQ_GLOBAL(MainObj_guess*, 0x100F108C)


inline bool OfferCheck_guess(int expansion, int days, int views, int minutes)
{
    return g_mainObj_guess->ShouldShowOffer_guess(expansion, days, views, minutes);
}

inline bool WebCheck_guess(int n, int days, int minViews, int minutes)
{
    return g_mainObj_guess->ShouldShowWebOrder_guess(n, days, minViews, minutes);
}

struct LoginWndBase_guess {
    virtual ~LoginWndBase_guess();
    /*0x004*/ unsigned char pad_004[0x15C - 0x004];
};

struct Login0840Obj_guess;
struct Login0840Iface_guess;

struct LoginMgr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10014460 LoginMgr_guess::Attach_guess
    void Attach_guess(void* handler, CXStr name, int zero, CXStr action, CXStr section, int flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014A10 LoginMgr_guess::Reset_guess
    void Reset_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10014600 LoginMgr_guess::Request_guess
    void Request_guess(LoginCallback_guess* cb, int arg, int zero, CXStr action, CXStr section, int flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014A40 LoginMgr_guess::Set198_guess
    void Set198_guess(CXStr value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014AD0 LoginMgr_guess::Set19c_guess
    void Set19c_guess(CXStr value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10015F90 LoginMgr_guess::Open_guess
    void Open_guess(CXStr a, CXStr action, CXStr section);

    /*0x000*/ unsigned char pad_000[0x1C];
    /*0x01C*/ int x1c_guess;
};
#define g_loginMgr_guess EQ_GLOBAL(LoginMgr_guess*, 0x100F1090)

struct RefB_guess {
    /*0x000*/ unsigned char pad_000[0x8];
    /*0x008*/ int count_008_guess;
};

struct RefA_guess {
    /*0x000*/ unsigned char pad_000[0x4];
    /*0x004*/ RefB_guess* b_004_guess;
};

/* Third base at +0x160 (vtable 0x100BBBA0). */
struct LoginWndIfaceB_guess {
    virtual void Poke_guess();
};

/* Page base built by 0x10035F30: window at 0, interfaces at +0x15C and +0x160,
   members up to +0x184 (its ctor initializes the CXStr at +0x168). */
struct LoginWndPage_guess : LoginWndBase_guess, LoginCallback_guess, LoginWndIfaceB_guess {
    /*0x164*/ unsigned char pad_164[0x168 - 0x164];
    /*0x168*/ CXStr str_168_guess;
    /*0x16C*/ unsigned char pad_16c[0x184 - 0x16C];

    // EXTERNAL: TITANIUM_EQMAIN 0x10035F30 LoginWndPage_guess::LoginWndPage_guess
    LoginWndPage_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 ??1LoginWndPage_guess@@UAE@XZ
    virtual ~LoginWndPage_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F10 LoginWndPage_guess::AddPage_guess
    void AddPage_guess(CXWnd* page_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BBF28 ??_7LoginConnectWnd_guess@@6BLoginWndBase_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBF28 ??_7LoginConnectWnd_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBE68 ??_7LoginConnectWnd_guess@@6BLoginCallback_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBE68 ??_7LoginConnectWnd_guess@@6BLoginWndPage_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7LoginConnectWnd_guess@@6BLoginWndIfaceB_guess@@@
struct LoginConnectWnd_guess : LoginWndPage_guess {
    /*0x184*/ TextWnd_guess* child_184_guess;
    /*0x188*/ TextWnd_guess* child_188_guess;
    /*0x18C*/ TextWnd_guess* child_18c_guess;
    /*0x190*/ TextWnd_guess* child_190_guess;
    /*0x194*/ TextWnd_guess* child_194_guess;
    /*0x198*/ TextWnd_guess* text_198_guess;
    /*0x19C*/ CXStr str_19c_guess;
    /*0x1A0*/ TextWnd_guess* child_1a0_guess;
    /*0x1A4*/ char state_1a4_guess;
    /*0x1A5*/ unsigned char flag_1a5_guess;
    /*0x1A6*/ unsigned char pad_1a6[0x1A8 - 0x1A6];
    /*0x1A8*/ CXStr str_1a8_guess;
    /*0x1AC*/ RefA_guess* ref_1ac_guess;

    LoginConnectWnd_guess(CXWnd* parent_guess, CXStr name_guess, int unused_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10035BF0 LoginConnectWnd_guess::Prepare_guess
    void Prepare_guess();
    void SetState_guess(char state);
    void RefreshFields_guess();
    void OnConnect_guess(bool failed, int arg, CXStr a, CXStr b);
    void OnReply_guess(bool chat, int arg, CXStr s, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10);
    int WndNotification_guess(CXWnd* sender, unsigned int message, void* data);
    void Refresh_guess();
};

// Shared string handed to the page base (a CXStr global).
#define g_loginPageStr_guess EQ_GLOBAL(CXStr, 0x102E22A0)

// FUNCTION: TITANIUM_EQMAIN 0x1002A490
// Builds the login window and binds its username, password and button controls from the Sidl layout.
// @early-stop: unknown, diff ndiff=3, first-diff shape
LoginConnectWnd_guess::LoginConnectWnd_guess(CXWnd* parent_guess, CXStr name_guess, int unused_guess)
    : LoginWndPage_guess(parent_guess, name_guess, g_loginPageStr_guess, (char*)name_guess)
{
    str_1a8_guess = "loggedin";
    flag_1a5_guess = 0;
    ref_1ac_guess = 0;
    child_184_guess = 0;
    child_188_guess = 0;
    child_18c_guess = 0;
    child_190_guess = 0;
    child_194_guess = 0;
    text_198_guess = 0;
    child_1a0_guess = 0;
    CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
    if (wnd_guess->SidlPiece != 0) {
        wnd_guess->CreateChildrenFromSidl();
        child_194_guess = (TextWnd_guess*)wnd_guess->GetChildItem("UsernameEdit");
        AddPage_guess((CXWnd*)child_194_guess);
        text_198_guess = (TextWnd_guess*)wnd_guess->GetChildItem("PasswordEdit");
        AddPage_guess((CXWnd*)text_198_guess);
        child_184_guess = (TextWnd_guess*)wnd_guess->GetChildItem("ConnectButton");
        AddPage_guess((CXWnd*)child_184_guess);
        child_188_guess = (TextWnd_guess*)wnd_guess->GetChildItem("QuickConnectButton");
        AddPage_guess((CXWnd*)child_188_guess);
        child_18c_guess = (TextWnd_guess*)wnd_guess->GetChildItem("ChatButton");
        AddPage_guess((CXWnd*)child_18c_guess);
        child_190_guess = (TextWnd_guess*)wnd_guess->GetChildItem("CancelButton");
        AddPage_guess((CXWnd*)child_190_guess);
        child_1a0_guess = (TextWnd_guess*)wnd_guess->GetChildItem("QuickConnectToLabel");
        if (text_198_guess != 0) {
            ((CXWnd*)text_198_guess)->WindowStyle |= 0x20000;
        }
        if (child_188_guess != 0) {
            child_188_guess->state_05d_guess = 0;
            str_19c_guess = ((WindowTextWnd_guess*)child_188_guess)->GetWindowText_guess();
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002A980
// Switches the login window state and updates its buttons, gating Quick Connect on available entries.
void LoginConnectWnd_guess::SetState_guess(char state)
{
    if (state_1a4_guess != state) {
        state_1a4_guess = state;
        if (child_184_guess != 0) {
            child_184_guess->state_05d_guess = state;
        }
        if (child_188_guess != 0) {
            if (state != 0) {
                if (ref_1ac_guess != 0 && ref_1ac_guess->b_004_guess != 0 && ref_1ac_guess->b_004_guess->count_008_guess > 0) {
                    child_188_guess->state_05d_guess = state_1a4_guess;
                }
            } else {
                child_188_guess->state_05d_guess = state_1a4_guess;
            }
        }
        if (child_190_guess != 0) {
            child_190_guess->state_05d_guess = state_1a4_guess;
        }
        if (child_18c_guess != 0) {
            child_18c_guess->state_05d_guess = state_1a4_guess;
        }
        if (child_194_guess != 0) {
            child_194_guess->state_05d_guess = state_1a4_guess;
        }
        if (text_198_guess != 0) {
            text_198_guess->state_05d_guess = state_1a4_guess;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002A450
// Getter for the text a window currently holds.
CXStr WindowTextWnd_guess::GetWindowText_guess() const
{
    return text_074_guess;
}

/* Base at +0x000 (0x19C bytes, layout only). Its non-virtual dtor runs last. */
struct TextRowBase_guess {
    /*0x000*/ unsigned char pad_000[0x19C];

    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 ??1TextRowBase_guess@@QAE@XZ
    ~TextRowBase_guess();
};

/* Two CXStr members. The dtor destroys 0x1A8 first, then 0x19C (reverse declaration order). */
struct TextRow_guess : TextRowBase_guess {
    /*0x19C*/ CXStr str_19c_guess;
    /*0x1A0*/ unsigned char pad_1a0[0x1A8 - 0x1A0];
    /*0x1A8*/ CXStr str_1a8_guess;

    ~TextRow_guess();
    void* Delete_guess(unsigned char flags_guess);
};

// Scalar deleting destructor: runs the destructor, then frees the object when bit 0 is set.
// FUNCTION: TITANIUM_EQMAIN 0x1002AA40
// Destroys a login text row and frees it only when the delete flag is set.
void* TextRow_guess::Delete_guess(unsigned char flags_guess)
{
    this->TextRow_guess::~TextRow_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1002AA60
// Destructor for a login text row; it has no extra game-side cleanup of its own.
TextRow_guess::~TextRow_guess()
{
}

/* A CXStr with no rep, or a rep of length zero or less. */
inline bool CXStrIsEmpty_guess(const CXStr& s)
{
    return s.Ptr == 0 || s.Ptr->length <= 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1002AAF0
// Fills an empty username from the saved account name, refreshes Quick Connect and clears the password.
// @early-stop: budget, diff ndiff=2, first-diff shape
void LoginConnectWnd_guess::RefreshFields_guess()
{
    Prepare_guess();
    CXStr name = *g_mainObj_guess->GetStr_guess();
    bool empty = child_194_guess != 0 && CXStrIsEmpty_guess(child_194_guess->GetWindowText_guess());
    if (empty) {
        child_194_guess->SetWindowText_guess(*g_mainObj_guess->GetStr_guess());
    }
    if (text_198_guess != 0) {
        if (name.Ptr != 0 && name.Ptr->length > 0) {
            ((CXWnd*)text_198_guess)->SetFocus();
            text_198_guess->Activate_guess(1);
        }
        text_198_guess->SetWindowText_guess(CXStr());
    }
    if (child_1a0_guess != 0) {
        TextWnd_guess* w = child_188_guess;
        w->state_05d_guess = 0;
        RefA_guess* r = (RefA_guess*)&g_mainObj_guess->tag_0e8_guess;
        ref_1ac_guess = r;
        if (r != 0 && r->b_004_guess != 0 && r->b_004_guess->count_008_guess > 0) {
            child_1a0_guess->SetWindowText_guess(*(CXStr*)&r->b_004_guess);
            child_188_guess->state_05d_guess = 1;
        }
    }
    SetState_guess(1);
    g_mainObj_guess->flag_310_guess = 0;
}

/* The settings store at 0x100F967C: GetText returns the stored (or default) text. */
struct SettingsText017_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001BB30 SettingsText017_guess::GetText_guess
    const char* GetText_guess(const char* section_guess, const char* key_guess, const char* default_guess,
        bool add_guess);
};
#define g_settings017_guess EQ_GLOBAL(SettingsText017_guess, 0x100F967C)

/* The login-state object at 0x100F1084: the state the window tests at +0x194. */
struct LoginState017_guess {
    /*0x000*/ unsigned char pad_000[0x194];
    /*0x194*/ int state_194_guess;
};
#define g_loginState017_guess EQ_GLOBAL(LoginState017_guess*, 0x100F1084)

// EXTERNAL: TITANIUM_EQMAIN 0x10020FD0 GrammarError_guess
char* __cdecl GrammarError_guess(StringTable* table_guess, int kind_guess, char* out_guess, int id_guess,
    char* a_guess, char* b_guess, char* c_guess, char* d_guess, char* e_guess, char* f_guess, char* g_guess,
    char* h_guess, char* i_guess);
#define g_kind017_guess EQ_GLOBAL(int, 0x102E1D34)

// A link line: the message text with its URL filled in (0x10061CE0).
// EXTERNAL: TITANIUM_EQMAIN 0x10061CE0 FormatLink_guess
CXStr __cdecl FormatLink_guess(int mode_guess, const CXStr& text_guess, const CXStr& url_guess);

// Calls the login window's state setter at 0x1002A980 with the owner pointer at this-0x15C. The
// original's downcast has no null test; the honest cast here costs a few instructions.

// Fetches the three support URLs and shows them as links in message 0x177B.
// FUNCTION: TITANIUM_EQMAIN 0x1002ACD0
// Handles a network-status check: resets the login request and shows status, downtime and help links.
// @early-stop: budget, structural ndiff=29, first-diff shape
bool LoginCallback_guess::OnStatus_guess(char flag)
{
    if (flag != 0 && g_loginState017_guess->state_194_guess == 2) {
        g_loginMgr_guess->Reset_guess();

        const char* text_guess = EQ_ARRAY(StringTable, 0x100F10C0)->getString(0x1787, 0);
        CXStr url_guess(g_settings017_guess.GetText_guess("CLIENT", "NetworkStatusURL",
            "http://eqlive.station.sony.com/support/network_status.jsp", 0));
        CXStr status_guess = FormatLink_guess(0x1B, text_guess, url_guess);

        text_guess = EQ_ARRAY(StringTable, 0x100F10C0)->getString(0x1788, 0);
        url_guess = g_settings017_guess.GetText_guess("CLIENT", "DowntimeURL",
            "http://eqlive.station.sony.com/support/scheduled_downtime.jsp", 0);
        CXStr downtime_guess = FormatLink_guess(0x1B, text_guess, url_guess);

        text_guess = EQ_ARRAY(StringTable, 0x100F10C0)->getString(0x1789, 0);
        url_guess = g_settings017_guess.GetText_guess("CLIENT", "EQHelpURL", "www.station.com/kb", 0);
        CXStr help_guess = FormatLink_guess(0x1B, text_guess, url_guess);

        char buffer_guess[1024];
        CXStr msg_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind017_guess, buffer_guess,
            0x177B, (char*)status_guess, (char*)downtime_guess, (char*)help_guess, 0, 0, 0, 0, 0, 0));
        g_loginMgr_guess->Attach_guess(static_cast<LoginConnectWnd_guess*>(this) ? this : 0, msg_guess, 0, "Connect",
            "default", -1);
    }
    static_cast<LoginConnectWnd_guess*>(this)->SetState_guess(1);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x1002B050
// After a successful connection, starts the next login request and clears the password field.
void LoginConnectWnd_guess::OnConnect_guess(bool failed, int arg, CXStr a, CXStr b)
{
    if (!failed) {
        g_loginMgr_guess->Reset_guess();
        g_loginMgr_guess->Request_guess(this, arg, 0, "Connect", "default", -1);
        if (text_198_guess != 0) {
            text_198_guess->SetWindowText_guess(CXStr());
        }
        SetState_guess(1);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002BD80
// Routes a login reply to the poll, news or logged-in page, including chat and expansion-offer variants.
void LoginConnectWnd_guess::OnReply_guess(bool chat, int arg, CXStr s, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    bool offer = OfferCheck_guess(g_mainObj_guess->offer_300_guess, g_mainObj_guess->offer_304_guess,
        g_mainObj_guess->offer_308_guess, g_mainObj_guess->offer_30c_guess);
    bool web = WebCheck_guess(g_mainObj_guess->web_31c_guess, g_mainObj_guess->web_320_guess,
        g_mainObj_guess->web_324_guess, g_mainObj_guess->web_328_guess);

    if (chat) {
        PollFlag_guess* poll = g_mainObj_guess->polls_2e0_guess.GetPoll_guess();
        if (poll != 0 && !poll->Read_3c_guess()) {
            CXStr page("chatpoll");
            g_mainObj_guess->polls_2e0_guess.Show_guess();
            if (offer) {
                page = "chatpoll_orderexpansion";
            } else if (web) {
                page = "chatpoll_ordergeneric";
            }
            if (g_loginMgr_guess->x1c_guess != 0) {
                g_loginMgr_guess->Set198_guess("connect");
                g_loginMgr_guess->Set19c_guess((char*)page);
            } else {
                g_loginMgr_guess->Open_guess(str_168_guess, "connect", (char*)page);
            }
            poll = g_mainObj_guess->polls_2e0_guess.GetPoll_guess();
            if (poll != 0) {
                poll->Write_3c_guess(1);
            }
        } else if (g_mainObj_guess->HasNewNews_guess()) {
            CXStr page("chatnews");
            if (offer) {
                page = "chatnews_orderexpansion";
            } else if (web) {
                page = "chatnews_ordergeneric";
            }
            if (g_loginMgr_guess->x1c_guess != 0) {
                g_loginMgr_guess->Set198_guess("connect");
                g_loginMgr_guess->Set19c_guess((char*)page);
            } else {
                g_loginMgr_guess->Open_guess(str_168_guess, "connect", (char*)page);
            }
            g_mainObj_guess->SaveLastViewed_guess();
        } else {
            if (g_loginMgr_guess->x1c_guess != 0) {
                g_loginMgr_guess->Set198_guess("connect");
                g_loginMgr_guess->Set19c_guess(str_1a8_guess);
            } else {
                g_loginMgr_guess->Open_guess(str_168_guess, "connect", str_1a8_guess);
            }
        }
        SetState_guess(1);
    } else {
        PollFlag_guess* poll = g_mainObj_guess->polls_2e0_guess.GetPoll_guess();
        if (poll != 0 && !poll->Read_3c_guess()) {
            CXStr page("loginpoll");
            g_mainObj_guess->polls_2e0_guess.Show_guess();
            if (offer) {
                page = "loginpoll_orderexpansion";
            } else if (web) {
                page = "loginpoll_ordergeneric";
            }
            if (g_loginMgr_guess->x1c_guess != 0) {
                g_loginMgr_guess->Set198_guess("connect");
                g_loginMgr_guess->Set19c_guess((char*)page);
            } else {
                g_loginMgr_guess->Open_guess(str_168_guess, "connect", (char*)page);
            }
            poll = g_mainObj_guess->polls_2e0_guess.GetPoll_guess();
            if (poll != 0) {
                poll->Write_3c_guess(1);
            }
        } else if (g_mainObj_guess->HasNewNews_guess()) {
            CXStr page("news");
            if (offer) {
                page = "news_orderexpansion";
            } else if (web) {
                page = "news_ordergeneric";
            }
            if (g_loginMgr_guess->x1c_guess != 0) {
                g_loginMgr_guess->Set198_guess("connect");
                g_loginMgr_guess->Set19c_guess((char*)page);
            } else {
                g_loginMgr_guess->Open_guess(str_168_guess, "connect", (char*)page);
            }
            g_mainObj_guess->SaveLastViewed_guess();
        }
        CXStr page("loggedin");
        if (offer) {
            page = "loggedin_orderexpansion";
        } else if (web) {
            page = "loggedin_ordergeneric";
        }
        if (g_loginMgr_guess->x1c_guess != 0) {
            g_loginMgr_guess->Set198_guess("connect");
            g_loginMgr_guess->Set19c_guess((char*)page);
        } else {
            LoginCallback_guess* cb = this;
            g_loginMgr_guess->Request_guess(cb, 0x177C, 0, "connect", (char*)page, -1);
        }
        SetState_guess(1);
    }
}

// The object behind the pointer at +0x50 of the login callback: its name string at +4.
struct Login0840Info_guess {
    /*0x000*/ unsigned char pad_000[4];
    /*0x004*/ CXStr name_004_guess;
};

// The login callback sub-object at +0x15C: the page text at +0x4C and a server at +0x50.
struct Login0840Iface_guess {
    /*0x000*/ unsigned char pad_000[0x4C];
    /*0x04C*/ CXStr str_4c_guess;
    /*0x050*/ Login0840Info_guess* info_50_guess;

    void Result_guess(char flag_guess, int arg2_guess, CXStr text_guess, int arg4_guess, int arg5_guess);
};

struct Login0840Head_guess {
    /*0x000*/ unsigned char pad_000[0x15C];
};

struct Login0840Obj_guess : Login0840Head_guess, Login0840Iface_guess {
};

// EXTERNAL: TITANIUM_EQMAIN 0x10021060 FormatText_guess
char* __cdecl FormatText_guess(StringTable* table_guess, int kind_guess, char* buffer_guess, int id_guess,
    int flags_guess, char* name_guess);
#define g_kind0840_guess EQ_GLOBAL(int, 0x102E1D34)

// FUNCTION: TITANIUM_EQMAIN 0x1002A840
// Reports a failed login result: formats an error naming the login target and attaches a connect action.
void Login0840Iface_guess::Result_guess(char flag_guess, int arg2_guess, CXStr text_guess, int arg4_guess,
    int arg5_guess)
{
    if (flag_guess == 0) {
        CXStr msg_guess(FormatText_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind0840_guess,
            EQ_ARRAY(char, 0x100D89D8), 0x177d, 1, (char*)info_50_guess->name_004_guess));
        Login0840Iface_guess* handler_guess = static_cast<Login0840Obj_guess*>(this) ? this : 0;
        g_loginMgr_guess->Attach_guess(handler_guess, msg_guess, 0, "connect", str_4c_guess, -1);
    }
}

// The login application at 0x100F108C: the connect path sets the account name and password text.
struct LoginApp_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10007650 LoginApp_guess::SetName_guess
    void SetName_guess(CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100076B0 LoginApp_guess::SetText_guess
    void SetText_guess(CXStr text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1000A740 LoginApp_guess::StartMusic_guess
    void StartMusic_guess();
};
#define g_loginApp_guess EQ_GLOBAL(LoginApp_guess*, 0x100F108C)

// A CXStr with text: its handle and its length.
inline bool HasText_guess(const CXStr& text_guess)
{
    return text_guess.Ptr != 0 && text_guess.Ptr->length != 0;
}

// Connect: with an account name and a password, request the login; otherwise show the account page.
// FUNCTION: TITANIUM_EQMAIN 0x1002C470
// Submits the entered account and password to start login, or shows the account web link when either is blank.
void LoginConnectWnd_guess::Refresh_guess()
{
    bool ready_guess = child_194_guess != 0 && text_198_guess != 0
        && HasText_guess(child_194_guess->GetWindowText_guess())
        && HasText_guess(text_198_guess->GetWindowText_guess());
    if (ready_guess) {
        g_loginMgr_guess->Request_guess(this, 0x177A, 1, EQ_ARRAY(char, 0x100B82F4),
            EQ_ARRAY(char, 0x100B877C), -1);
        SetState_guess(0);
        g_loginApp_guess->SetName_guess(child_194_guess->GetWindowText_guess());
        g_loginApp_guess->SetText_guess(text_198_guess->GetWindowText_guess());
        g_loginApp_guess->StartMusic_guess();
    } else if (g_loginMgr_guess != 0) {
        const char* account_guess = EQ_ARRAY(StringTable, 0x100F10C0)->getString(0x1784, 0);
        const char* url_guess = g_settings017_guess.GetText_guess("CLIENT", "AccountURL",
            "http://eqlive.station.sony.com", 0);
        CXStr urlStr_guess(url_guess);
        const CXStr& page_guess = FormatLink_guess(0x1b, account_guess, urlStr_guess);
        char buffer_guess[1024];
        GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind017_guess, buffer_guess, 0x1783,
            (char*)page_guess, 0, 0, 0, 0, 0, 0, 0, 0);
        g_loginMgr_guess->Attach_guess(static_cast<LoginCallback_guess*>(this), buffer_guess, 0,
            "Connect", "default", -1);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002C7A0
// Handles login-window clicks and focus for connect, quick connect, chat, cancel, and the edit fields.
int LoginConnectWnd_guess::WndNotification_guess(CXWnd* sender, unsigned int message, void* data)
{
    if (message == 1) {
        OfferCheck_guess(g_mainObj_guess->offer_300_guess, g_mainObj_guess->offer_304_guess,
            g_mainObj_guess->offer_308_guess, g_mainObj_guess->offer_30c_guess);
        WebCheck_guess(g_mainObj_guess->web_31c_guess, g_mainObj_guess->web_320_guess,
            g_mainObj_guess->web_324_guess, g_mainObj_guess->web_328_guess);
        if (sender == (CXWnd*)child_184_guess) {
            str_1a8_guess = "loggedin";
            flag_1a5_guess = 0;
            Refresh_guess();
            return 0;
        }
        if (sender == (CXWnd*)child_188_guess) {
            str_1a8_guess = "loggedin";
            flag_1a5_guess = 1;
            Refresh_guess();
            return 0;
        }
        if (sender == (CXWnd*)child_190_guess) {
            g_loginMgr_guess->Open_guess(str_168_guess, "cancel", "default");
            return 0;
        }
        if (sender == (CXWnd*)child_18c_guess) {
            str_1a8_guess = "loggedinchat";
            Refresh_guess();
            return 0;
        }
        if (child_194_guess != 0 && child_194_guess->HasFocus_guess()) {
            ((CXWnd*)text_198_guess)->SetFocus();
            return 0;
        }
        if (text_198_guess != 0 && text_198_guess->HasFocus_guess()) {
            str_1a8_guess = "loggedin";
            flag_1a5_guess = 0;
            Refresh_guess();
            return 0;
        }
    }
    else if (message == 0x1b && data != 0) {
        g_mainObj_guess->Set_guess(CXStr((const char*)data));
        return 0;
    }
    return ((CSidlScreenWnd*)this)->WndNotification(sender, message, data);
}
