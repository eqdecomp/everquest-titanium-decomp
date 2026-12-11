// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 29: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/types.h"
#include "eqmain/crt.h"
#include <windows.h>

// Range object at 0x1B4 of the screen: min at 0x3C, max at 0x44.
struct ScrollRange_guess {
    unsigned char pad_0000_guess[0x3c];
    int lo_3c_guess; // 0x3C
    unsigned char pad_040_guess[0x44 - 0x40];
    int hi_44_guess; // 0x44
};

// Slider object at 0x1B0 of the screen (members of an unnamed class).
struct Slider_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D220 Slider_guess::Get_guess
    int Get_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D210 Slider_guess::Set_guess
    void Set_guess(int value_guess);
};

// Login screen (or one of its panes): child windows at 0x184..0x1AC, cached enable flag at 0x1B8.
struct LoginScreen_guess : CXWnd {
    unsigned char pad_11c_guess[0x184 - 0x11c];
    CXWnd* wnd_184_guess; // 0x184
    CXWnd* wnd_188_guess; // 0x188
    CXWnd* wnd_18c_guess; // 0x18C
    CXWnd* wnd_190_guess; // 0x190
    CXWnd* wnd_194_guess; // 0x194
    CListWnd* list_198_guess; // 0x198
    unsigned char pad_19c_guess[0x1a4 - 0x19c];
    CXWnd* wnd_1a4_guess; // 0x1A4
    CXWnd* wnd_1a8_guess; // 0x1A8
    CXWnd* wnd_1ac_guess; // 0x1AC
    Slider_guess* slider_1b0_guess; // 0x1B0
    ScrollRange_guess* range_1b4_guess; // 0x1B4
    char enabled_1b8_guess; // 0x1B8
    unsigned char pad_1b9_guess[0x1d0 - 0x1b9];
    CXStr text_1d0_guess; // 0x1D0
    unsigned char pad_1d4_guess[0x1d8 - 0x1d4];
    __int64 last_tick_1d8_guess; // 0x1D8
    __int64 interval_1e0_guess;  // 0x1E0
    int offset_1e8_guess;        // 0x1E8

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D580 LoginScreen_guess::IsVisible_guess
    char IsVisible_guess();
    void Poll_guess();
    void SetEnabled_guess(char enabled_guess);
    void SelectMatch_guess();
};

// CXStr-derived views of a list line: Op at 0x10044D00 takes one int argument (ret 4).
struct CXStrOp_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044D00 CXStrOp_guess::Op_guess
    void Op_guess(int arg_guess);
};

struct CXStrCompare_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x100450D0 CXStrCompare_guess::Compare_guess
    int Compare_guess(const CXStr& other_guess, int ignoreCase_guess) const;
};

// Base window whose dtor is 0x100360A0.
struct TextWndBase_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 ??1TextWndBase_guess@@QAE@XZ
    ~TextWndBase_guess();
    unsigned char pad_000_guess[0x1d0];
};

// Window holding a CXStr at 0x1D0.
struct TextWnd_guess : TextWndBase_guess {
    CXStr text_1d0_guess; // 0x1D0
    void* Delete_guess(unsigned int flags_guess);
    ~TextWnd_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10033F60
// Deleting destructor for the text window; storage is freed only when the low flag bit is set.
void* TextWnd_guess::Delete_guess(unsigned int flags_guess) {
    this->~TextWnd_guess();
    if (flags_guess & 1) operator delete(this);
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10033F80
// Trivial destructor for the text window; its body is empty.
TextWnd_guess::~TextWnd_guess() {
}

// Scalar deleting dtor: the dtor at 0x10032BB0 is external to this object.
struct Login029Dtor_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10032BB0 ??1Login029Dtor_guess@@QAE@XZ
    ~Login029Dtor_guess();
    void* Delete_guess(unsigned int flags_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10032E20
// Deleting destructor for a login-screen helper; storage is freed only when flag bit 0 is set.
void* Login029Dtor_guess::Delete_guess(unsigned int flags_guess) {
    this->~Login029Dtor_guess();
    if (flags_guess & 1) operator delete(this);
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10032E40
// Steps the login screen's slider back on a timer, wrapping at the range end, then runs frame processing.
void LoginScreen_guess::Poll_guess() {
    if (IsVisible_guess() && slider_1b0_guess) {
        int now_guess = (int)GetTickCount();
        if (now_guess - last_tick_1d8_guess > interval_1e0_guess) {
            last_tick_1d8_guess = now_guess;
            int pos_guess = slider_1b0_guess->Get_guess();
            if (offset_1e8_guess + pos_guess < 0) {
                pos_guess = 0;
                if (range_1b4_guess) pos_guess = range_1b4_guess->hi_44_guess - range_1b4_guess->lo_3c_guess;
            } else {
                pos_guess = pos_guess - 1;
            }
            slider_1b0_guess->Set_guess(pos_guess);
        }
    }
    CXWnd::OnProcessFrame();
}

// FUNCTION: TITANIUM_EQMAIN 0x10033170
// Sets the login screen's enabled state and propagates it to all its child controls.
void LoginScreen_guess::SetEnabled_guess(char enabled_guess) {
    if (enabled_1b8_guess != enabled_guess) {
        enabled_1b8_guess = enabled_guess;
        if (wnd_184_guess) wnd_184_guess->Enabled = enabled_guess;
        if (wnd_188_guess) wnd_188_guess->Enabled = enabled_1b8_guess;
        if (wnd_18c_guess) wnd_18c_guess->Enabled = enabled_1b8_guess;
        if (wnd_190_guess) wnd_190_guess->Enabled = enabled_1b8_guess;
        if (wnd_194_guess) wnd_194_guess->Enabled = enabled_1b8_guess;
        if (wnd_1a4_guess) wnd_1a4_guess->Enabled = enabled_1b8_guess;
        if (wnd_1a8_guess) wnd_1a8_guess->Enabled = enabled_1b8_guess;
        if (wnd_1ac_guess) wnd_1ac_guess->Enabled = enabled_1b8_guess;
    }
}

// Server-select window built by 0x100339A0 on the page base 0x10035F30.
#define g_emptyStr029_guess EQ_GLOBAL(CXStr, 0x102E23EC)

struct Login029Sub_guess {
    int unk_00_guess;
    CXStr name_04_guess; // 0x04
    unsigned char pad_08_guess[0x38 - 0x08];
    CXStr key_38_guess; // 0x38
};

struct ServerList029_guess;
struct Btn029_guess;
struct Login029Callback_guess;
struct Login029Conn_guess {
    unsigned char pad_000_guess[0x408];
    int state_408_guess; // 0x408
};

struct Login029Mgr_guess {
    unsigned char pad_000_guess[0x8];
    Login029Conn_guess* conn_8_guess; // 0x08
    unsigned char pad_00c_guess[0xe8 - 0xc];
    Login029Sub_guess sub_e8_guess; // 0xE8
    unsigned char pad_124_guess[0x2dd - 0x124];
    char admin_2dd_guess; // 0x2DD
    unsigned char pad_2de_guess[0x2fc - 0x2de];
    unsigned int flags_2fc_guess; // 0x2FC
    unsigned char pad_300_guess[0x310 - 0x300];
    char disable_310_guess; // 0x310
    unsigned char pad_311_guess[0x318 - 0x311];
    char patch_318_guess; // 0x318
    // EXTERNAL: TITANIUM_EQMAIN 0x10007840 Login029Mgr_guess::GetServerList_guess
    ServerList029_guess* GetServerList_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100102D0 Login029Mgr_guess::Chat_guess
    void Chat_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10007880 Login029Mgr_guess::Other_guess
    void Other_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10010160 Login029Mgr_guess::Sort_guess
    void Sort_guess(int mode_guess, int ascending_guess);
};
#define g_mgr029_guess EQ_GLOBAL(Login029Mgr_guess*, 0x100F108C)

// Server list view: column and colour fields past CListWnd.
struct Login029List_guess : CListWnd {
    unsigned char pad_140_guess[0x159 - 0x140];
    unsigned char flag_159_guess; // 0x159
    unsigned char pad_15a_guess[0x160 - 0x15a];
    int height_160_guess; // 0x160
    unsigned char pad_164_guess[0x16c - 0x164];
    int sel_16c_guess; // 0x16C

    void SetSel16c_guess(int v_guess) { sel_16c_guess = v_guess; }
    void Grow_guess(int dh_guess) {
        flag_159_guess = 1;
        height_160_guess += dh_guess;
    }
};

// Button whose slot 63 takes a CXStr.
struct Login029Btn_guess {
    virtual void S00_guess(); virtual void S01_guess(); virtual void S02_guess(); virtual void S03_guess();
    virtual void S04_guess(); virtual void S05_guess(); virtual void S06_guess(); virtual void S07_guess();
    virtual void S08_guess(); virtual void S09_guess(); virtual void S10_guess(); virtual void S11_guess();
    virtual void S12_guess(); virtual void S13_guess(); virtual void S14_guess(); virtual void S15_guess();
    virtual void S16_guess(); virtual void S17_guess(); virtual void S18_guess(); virtual void S19_guess();
    virtual void S20_guess(); virtual void S21_guess(); virtual void S22_guess(); virtual void S23_guess();
    virtual void S24_guess(); virtual void S25_guess(); virtual void S26_guess(); virtual void S27_guess();
    virtual void S28_guess(); virtual void S29_guess(); virtual void S30_guess(); virtual void S31_guess();
    virtual void S32_guess(); virtual void S33_guess(); virtual void S34_guess(); virtual void S35_guess();
    virtual void S36_guess(); virtual void S37_guess(); virtual void S38_guess(); virtual void S39_guess();
    virtual void S40_guess(); virtual void S41_guess(); virtual void S42_guess(); virtual void S43_guess();
    virtual void S44_guess(); virtual void S45_guess(); virtual void S46_guess(); virtual void S47_guess();
    virtual void S48_guess(); virtual void S49_guess(); virtual void S50_guess(); virtual void S51_guess();
    virtual void S52_guess(); virtual void S53_guess(); virtual void S54_guess(); virtual void S55_guess();
    virtual void S56_guess(); virtual void S57_guess(); virtual void S58_guess(); virtual void S59_guess();
    virtual void S60_guess(); virtual void S61_guess(); virtual void S62_guess();
    virtual void SetText_guess(const CXStr& text_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x1005D230 Login029Btn_guess::GetIndex_guess
    unsigned int GetIndex_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D210 Login029Btn_guess::Set_guess
    void Set_guess(int value_guess);
};

static inline int StrLen029_guess(const CXStr& s_guess) {
    return s_guess.Ptr ? s_guess.Ptr->length : 0;
}

struct Login029Head_guess {
    virtual void Poke_guess();
    unsigned char pad_04_guess[0x15C - 4];
};
struct Login029IfaceA_guess {
    virtual void Poke_guess();
};
struct Login029IfaceB_guess {
    virtual void Poke_guess();
};

struct Login029Page_guess : Login029Head_guess, Login029IfaceA_guess, Login029IfaceB_guess {
    unsigned char pad_164_guess[0x168 - 0x164];
    CXStr text_168_guess; // 0x168
    unsigned char pad_16c_guess[0x184 - 0x16c];
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F30 Login029Page_guess::Login029Page_guess
    Login029Page_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 Login029Page_guess::~Login029Page_guess
    ~Login029Page_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F10 Login029Page_guess::AddPage_guess
    void AddPage_guess(CXWnd* page_guess);
};

// Tick timer: last tick and interval.
struct Login029Timer_guess {
    __int64 last_guess;     // 0x00
    __int64 interval_guess; // 0x08
    Login029Timer_guess() : last_guess(0), interval_guess(0) {}
};

// The global at 0x100F108C as seen by the row code: the byte at +0x2DD gates the status text,
// the dword at +0x2FC is the mask of expansions the account owns.
struct Login029App_guess {
    unsigned char pad_000_guess[0x2dd];
    unsigned char flag_2dd_guess; // 0x2DD
    unsigned char pad_2de_guess[0x2fc - 0x2de];
    unsigned int mask_2fc_guess; // 0x2FC
    // EXTERNAL: TITANIUM_EQMAIN 0x10007910 Login029App_guess::Find_guess
    int Find_guess(const char* key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10007960 Login029App_guess::GetExpansionTitle_guess
    CXStr GetExpansionTitle_guess(int expansion_guess);
};
#define g_app029_guess EQ_GLOBAL(Login029App_guess*, 0x100F108C)
#define g_word029_guess EQ_GLOBAL(int, 0x102E1D34)
#define g_strings029_guess EQ_GLOBAL(StringTable, 0x100F10C0)
// Mask of the expansion bits the client offers (10 xrefs).
#define g_slotMask029_guess EQ_GLOBAL(int, 0x100D31D4)

// Lowest expansion bit the client offers that the account does not own, or 0 when all are owned.
static inline int FreeSlot029_guess() {
    int bit_guess = g_slotMask029_guess;
    for (; bit_guess >= 2; bit_guess >>= 1) {
        if ((bit_guess & g_app029_guess->mask_2fc_guess) == 0) {
            return bit_guess;
        }
    }
    return 0;
}

// One server row: name at +4, status text at +0x38, flags at +0x30 and +0x40, a value at +0x44.
struct ServerRow029_guess {
    int id_00_guess;                // 0x00
    CXStr name_04_guess;            // 0x04
    unsigned char pad_08_guess[0x30 - 0x08];
    unsigned long flags_30_guess;   // 0x30
    unsigned char pad_34_guess[0x38 - 0x34];
    CXStr status_38_guess;          // 0x38
    unsigned char pad_3c_guess[4];
    unsigned long flags_40_guess;   // 0x40
    int value_44_guess;             // 0x44
};

struct CXStrAppend029_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 CXStrAppend029_guess::Append_guess
    void Append_guess(const CXStr& x_guess);
};

// CXStr built from an int: its constructor formats the value (0x10043AD0).
struct CXStrInt029_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043AD0 CXStrInt029_guess::CXStrInt029_guess
    CXStrInt029_guess(int value_guess, int width_guess, int radix_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format_guess
void Format_guess(CXStr* out_guess, const char* format_guess, ...);

// Formats a string-table entry into out: kind, buffer, id, then the string arguments.
// EXTERNAL: TITANIUM_EQMAIN 0x10020FD0 GrammarError_guess
char* __cdecl GrammarError_guess(StringTable* table_guess, int kind_guess, char* out_guess, int id_guess,
    char* a_guess, char* b_guess, char* c_guess, char* d_guess, int e_guess, int f_guess, int g_guess, int h_guess,
    int i_guess);

// The list's colour setter (not in the shared header).
struct ServerListColors029_guess : CListWnd {
    // EXTERNAL: TITANIUM_EQMAIN 0x10060D30 ServerListColors029_guess::SetItemColor_guess
    void SetItemColor_guess(int index_guess, int column_guess, unsigned long color_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BDA58 ??_7LoginServerSelectWnd_guess@@6BLogin029Head_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BD998 ??_7LoginServerSelectWnd_guess@@6BLogin029IfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7LoginServerSelectWnd_guess@@6BLogin029IfaceB_guess@@@
struct LoginServerSelectWnd_guess : Login029Page_guess {
    CXWnd* exit_184_guess;          // 0x184
    CXWnd* chat_188_guess;          // 0x188
    CXWnd* news_18c_guess;          // 0x18C
    CXWnd* play_190_guess;          // 0x190
    CXWnd* playLast_194_guess;      // 0x194
    Login029List_guess* list_198_guess; // 0x198
    CXWnd* listLabel_19c_guess;     // 0x19C
    CXWnd* lastLabel_1a0_guess;     // 0x1A0
    Btn029_guess* wnd_1a4_guess;    // 0x1A4
    CXWnd* credits_1a8_guess;       // 0x1A8
    CXWnd* order_1ac_guess;         // 0x1AC
    CXWnd* expLabel_1b0_guess;      // 0x1B0
    CXWnd* expWnd_1b4_guess;        // 0x1B4
    char enabled_1b8_guess;         // 0x1B8
    char flag_1b9_guess;            // 0x1B9
    unsigned char pad_1ba_guess[2];
    int unk_1bc_guess;              // 0x1BC
    unsigned long color_1c0_guess;  // 0x1C0
    unsigned long color_1c4_guess;  // 0x1C4
    unsigned long color_1c8_guess;  // 0x1C8
    unsigned long color_1cc_guess;  // 0x1CC
    CXStr text_1d0_guess;           // 0x1D0
    int unk_1d4_guess;              // 0x1D4
    Login029Timer_guess timer_1d8_guess; // 0x1D8
    int offset_1e8_guess;           // 0x1E8

    LoginServerSelectWnd_guess(CXWnd* parent_guess, CXStr name_guess, int unused_guess);
    void AddServerRow_guess(ServerRow029_guess* row_guess);
    void RefreshServers_guess();
    void SetOrderText_guess();
    void UpdateExpansionStatus_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10035BF0 LoginServerSelectWnd_guess::ResetPages_guess
    void ResetPages_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10035CE0 LoginServerSelectWnd_guess::SelectPage_guess
    char SelectPage_guess(CXWnd* page_guess);
    void Activate_guess();
    int WndNotification(CXWnd* sender_guess, unsigned int message_guess, void* data_guess);
    Btn029_guess* Exit_guess() { return reinterpret_cast<Btn029_guess*>(exit_184_guess); }
    Login029Callback_guess* Callback_guess() {
        return reinterpret_cast<Login029Callback_guess*>(static_cast<Login029IfaceA_guess*>(this));
    }
};

// FUNCTION: TITANIUM_EQMAIN 0x10032EE0
// Adds one server to the server-select list, with a colored name row and a status cell based on its flags.
void LoginServerSelectWnd_guess::AddServerRow_guess(ServerRow029_guess* arg_guess)
{
    if (list_198_guess == 0) {
        return;
    }
    ServerRow029_guess* row_guess = arg_guess;
    unsigned long color_guess = 0xffffffff;
    if (row_guess->flags_30_guess & 8) {
        color_guess = color_1c0_guess;
    } else if (row_guess->flags_30_guess & 0x10) {
        color_guess = color_1c4_guess;
    }
    if (g_app029_guess->Find_guess((char*)row_guess->status_38_guess) != g_word029_guess) {
        color_guess = color_1cc_guess;
    }
    CXStr text_guess("     ");
    ((CXStrAppend029_guess*)&text_guess)->Append_guess(row_guess->name_04_guess);
    int row_index_guess = list_198_guess->AddString(text_guess, color_guess, 0, 0);
    if (row_guess->flags_40_guess & 4) {
        CXStr s_guess(g_strings029_guess.getString(0x1777, (bool*)&arg_guess));
        if (g_app029_guess->flag_2dd_guess != 0 && (row_guess->flags_40_guess & 1)) {
            Format_guess(&s_guess, "%s (%s)", g_strings029_guess.getString(0x1777, (bool*)&arg_guess),
                g_strings029_guess.getString(0x1776, (bool*)&arg_guess));
        }
        list_198_guess->SetItemText(row_index_guess, 1, s_guess);
        ((ServerListColors029_guess*)list_198_guess)->SetItemColor_guess(row_index_guess, 1, 0xffc0c0c0);
    } else if (row_guess->flags_40_guess & 1) {
        CXStr s_guess(g_strings029_guess.getString(0x1776, (bool*)&arg_guess));
        list_198_guess->SetItemText(row_index_guess, 1, s_guess);
        ((ServerListColors029_guess*)list_198_guess)->SetItemColor_guess(row_index_guess, 1, 0xffff0000);
    } else {
        if (g_app029_guess->flag_2dd_guess != 0) {
            CXStrInt029_guess s_guess(row_guess->value_44_guess, -1, 0x20);
            list_198_guess->SetItemText(row_index_guess, 1, s_guess);
        } else {
            CXStr s_guess(g_strings029_guess.getString(0x1775, (bool*)&arg_guess));
            list_198_guess->SetItemText(row_index_guess, 1, s_guess);
        }
        ((ServerListColors029_guess*)list_198_guess)->SetItemColor_guess(row_index_guess, 1, color_1c8_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100339A0
// Creates the server-select page, binds its named controls, styles the list and enables the Play Last button.
LoginServerSelectWnd_guess::LoginServerSelectWnd_guess(CXWnd* parent_guess, CXStr name_guess, int unused_guess)
    : Login029Page_guess(parent_guess, name_guess, g_emptyStr029_guess, (char*)name_guess)
{
    exit_184_guess = 0;
    news_18c_guess = 0;
    chat_188_guess = 0;
    play_190_guess = 0;
    list_198_guess = 0;
    lastLabel_1a0_guess = 0;
    playLast_194_guess = 0;
    color_1c0_guess = 0xff98ba7a;
    color_1c4_guess = 0xffffda60;
    color_1c8_guess = 0xff98ba7a;
    color_1cc_guess = 0xffc0c0c0;
    wnd_1a4_guess = 0;
    credits_1a8_guess = 0;
    order_1ac_guess = 0;
    expLabel_1b0_guess = 0;
    expWnd_1b4_guess = 0;
    offset_1e8_guess = 0;
    timer_1d8_guess.last_guess = 0;
    timer_1d8_guess.interval_guess = 20;
    enabled_1b8_guess = 1;
    CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
    if (wnd_guess->SidlPiece != 0) {
        wnd_guess->CreateChildrenFromSidl();
        news_18c_guess = wnd_guess->GetChildItem("NewsButton");
        AddPage_guess(news_18c_guess);
        chat_188_guess = wnd_guess->GetChildItem("ChatButton");
        AddPage_guess(chat_188_guess);
        play_190_guess = wnd_guess->GetChildItem("PlayButton");
        AddPage_guess(play_190_guess);
        exit_184_guess = wnd_guess->GetChildItem("ExitButton");
        AddPage_guess(exit_184_guess);
        credits_1a8_guess = wnd_guess->GetChildItem("CreditsButton");
        AddPage_guess(credits_1a8_guess);
        playLast_194_guess = wnd_guess->GetChildItem("PlayLastServerButton");
        AddPage_guess(playLast_194_guess);
        list_198_guess = (Login029List_guess*)wnd_guess->GetChildItem("ServerList");
        listLabel_19c_guess = wnd_guess->GetChildItem("ServerListLabel");
        lastLabel_1a0_guess = wnd_guess->GetChildItem("LastServerLabel");
        order_1ac_guess = wnd_guess->GetChildItem("OrderExpansionButton");
        expLabel_1b0_guess = wnd_guess->GetChildItem("ExpansionsLabel");
        expWnd_1b4_guess = wnd_guess->GetChildItem("ExpansionsWindow");
        if (expLabel_1b0_guess != 0) {
            expLabel_1b0_guess->Unknown0x061 = 1;
        }
        if (list_198_guess != 0) {
            list_198_guess->SetColors(0xffffffff, 0xfff1dd9d, 0xff222d3e);
            list_198_guess->SetSel16c_guess(-1);
            list_198_guess->Grow_guess(4);
            list_198_guess->SetColumnJustification(1, 1);
            unk_1bc_guess = 0;
            flag_1b9_guess = 1;
            list_198_guess->WindowStyle |= 0x40000;
        }
        if (playLast_194_guess != 0) {
            playLast_194_guess->Enabled = 0;
            Login029Sub_guess* sub_guess = &g_mgr029_guess->sub_e8_guess;
            if (sub_guess != 0 && sub_guess->name_04_guess.Ptr != 0 && sub_guess->name_04_guess.Ptr->length != 0
                && StrLen029_guess(sub_guess->name_04_guess) > 0) {
                reinterpret_cast<Login029Btn_guess*>(playLast_194_guess)->SetText_guess(sub_guess->name_04_guess);
                playLast_194_guess->Enabled = 1;
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10033220
// Finds the server row matching the saved name, selects it and enables Play; disables Play if none match.
void LoginScreen_guess::SelectMatch_guess() {
    if (list_198_guess != 0) {
        int count_guess = list_198_guess->ItemsCount;
        for (int i_guess = 0; i_guess < count_guess; ++i_guess) {
            CXStr text_guess = list_198_guess->GetItemText(i_guess, 0);
            ((CXStrOp_guess&)text_guess).Op_guess(0x20);
            if (((CXStrCompare_guess&)text_guess).Compare_guess(text_1d0_guess, 1) == 0) {
                list_198_guess->SetCurSel(i_guess);
                if (wnd_190_guess) wnd_190_guess->Enabled = 1;
                if (wnd_194_guess) wnd_194_guess->Enabled = 1;
                return;
            }
        }
        if (wnd_190_guess) wnd_190_guess->Enabled = 0;
    }
}

// Sets the order-expansion button's text to the first expansion slot the account does not own.
// FUNCTION: TITANIUM_EQMAIN 0x10033330
// Labels the Order Expansion button for the expansion currently available to order.
void LoginServerSelectWnd_guess::SetOrderText_guess()
{
    if (order_1ac_guess == 0) {
        return;
    }
    switch (int slot_guess = FreeSlot029_guess()) {
    case 2: {
        CXStr text_guess(g_strings029_guess.getString(0x178e, 0));
        ((Login029Btn_guess*)order_1ac_guess)->SetText_guess(text_guess);
        break;
    }
    case 4: {
        CXStr text_guess(g_strings029_guess.getString(0x1790, 0));
        ((Login029Btn_guess*)order_1ac_guess)->SetText_guess(text_guess);
        break;
    }
    case 8: {
        CXStr text_guess(g_strings029_guess.getString(0x1792, 0));
        ((Login029Btn_guess*)order_1ac_guess)->SetText_guess(text_guess);
        break;
    }
    case 0x10: {
        CXStr text_guess(g_strings029_guess.getString(0x1794, 0));
        ((Login029Btn_guess*)order_1ac_guess)->SetText_guess(text_guess);
        break;
    }
    case 0x20: {
        CXStr text_guess(g_strings029_guess.getString(0x1796, 0));
        ((Login029Btn_guess*)order_1ac_guess)->SetText_guess(text_guess);
        break;
    }
    case 0x40: {
        CXStr text_guess(g_strings029_guess.getString(0x1798, 0));
        ((Login029Btn_guess*)order_1ac_guess)->SetText_guess(text_guess);
        break;
    }
    case 0x80: {
        CXStr text_guess(g_strings029_guess.getString(0x179a, 0));
        ((Login029Btn_guess*)order_1ac_guess)->SetText_guess(text_guess);
        break;
    }
    case 0x100: {
        CXStr text_guess(g_strings029_guess.getString(0x179c, 0));
        ((Login029Btn_guess*)order_1ac_guess)->SetText_guess(text_guess);
        break;
    }
    case 0x200: {
        CXStr text_guess(g_strings029_guess.getString(0x17b4, 0));
        ((Login029Btn_guess*)order_1ac_guess)->SetText_guess(text_guess);
        break;
    }
    case 0x400: {
        CXStr text_guess(g_strings029_guess.getString(0x17b5, 0));
        ((Login029Btn_guess*)order_1ac_guess)->SetText_guess(text_guess);
        break;
    }
    default: {
        CXStr text_guess(g_strings029_guess.getString(0x179e, 0));
        ((Login029Btn_guess*)order_1ac_guess)->SetText_guess(text_guess);
        break;
    }
    }
}

// Builds the expansion status text ("owned of total", the two title lists) and puts it in the window at
// 0x1B0, saving its scroll index before resetting it to the top.
// FUNCTION: TITANIUM_EQMAIN 0x10033640
// Rebuilds the expansions label with owned/missing counts and names, then resets its scroll offset.
void LoginServerSelectWnd_guess::UpdateExpansionStatus_guess()
{
    if (expLabel_1b0_guess == 0) {
        return;
    }
    int owned_count_guess = 0;
    int unowned_count_guess = 0;
    char owned_guess[2048];
    char unowned_guess[2048];
    memset(owned_guess, 0, sizeof(owned_guess));
    memset(unowned_guess, 0, sizeof(unowned_guess));
    for (int bit_guess = 2; bit_guess <= g_slotMask029_guess; bit_guess <<= 1) {
        char* dst_guess;
        bool owned_ok_guess = (g_app029_guess->mask_2fc_guess & bit_guess) != 0;
        if (owned_ok_guess) {
            dst_guess = owned_guess;
            ++owned_count_guess;
        } else {
            dst_guess = unowned_guess;
            ++unowned_count_guess;
        }
        int len_guess = (int)strlen(dst_guess);
        int id_guess = 0x17a0 + (len_guess > 0);
        GrammarError_guess(&g_strings029_guess, g_word029_guess, dst_guess + len_guess,
            id_guess, (char*)g_app029_guess->GetExpansionTitle_guess(bit_guess),
            0, 0, 0, 0, 0, 0, 0, 0);
    }
    char buf_guess[4096];
    if (owned_count_guess > 0) {
        GrammarError_guess(&g_strings029_guess, g_word029_guess, buf_guess, 0x17a2, owned_guess,
            0, 0, 0, 0, 0, 0, 0, 0);
        strcpy(owned_guess, buf_guess);
    }
    if (unowned_count_guess > 0) {
        GrammarError_guess(&g_strings029_guess, g_word029_guess, buf_guess, 0x17a3, unowned_guess,
            0, 0, 0, 0, 0, 0, 0, 0);
        strcpy(unowned_guess, buf_guess);
    }
    CXStrInt029_guess owned_text_guess(owned_count_guess, -1, 0x20);
    CXStrInt029_guess total_text_guess(owned_count_guess + unowned_count_guess, -1, 0x20);
    GrammarError_guess(&g_strings029_guess, g_word029_guess, buf_guess, 0x179f,
        (char*)owned_text_guess, (char*)total_text_guess, owned_guess, unowned_guess,
        0, 0, 0, 0, 0);
    CXStr status_guess(buf_guess);
    reinterpret_cast<Login029Btn_guess*>(expLabel_1b0_guess)->SetText_guess(status_guess);
    offset_1e8_guess = reinterpret_cast<Login029Btn_guess*>(expLabel_1b0_guess)->GetIndex_guess();
    reinterpret_cast<Login029Btn_guess*>(expLabel_1b0_guess)->Set_guess(0);
}

// Manager at 0x100F1090 whose Show takes the status text and two event names by value.
struct Login029Callback_guess;
struct Login029ShowMgr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10015F90 Login029ShowMgr_guess::Show_guess
    void Show_guess(CXStr a_guess, CXStr b_guess, CXStr c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014600 Login029ShowMgr_guess::Request_guess
    void Request_guess(Login029Callback_guess* cb_guess, int arg_guess, int zero_guess,
        CXStr action_guess, CXStr section_guess, int flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100147D0 Login029ShowMgr_guess::Request2_guess
    void Request2_guess(Login029Callback_guess* cb_guess, int arg_guess, CXStr a_guess, CXStr b_guess,
        CXStr c_guess, int d_guess, int e_guess, int f_guess, int g_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014A10 Login029ShowMgr_guess::Detach_guess
    void Detach_guess();
};
#define g_showMgr029_guess EQ_GLOBAL(Login029ShowMgr_guess*, 0x100F1090)

// Callback subobject at +0x15C of the login page: text at +0x0C, a window at +0x48.
struct Login029Callback_guess {
    unsigned char pad_000_guess[0x0c];
    CXStr text_0c_guess; // 0x0C
    unsigned char pad_010_guess[0x48 - 0x10];
    CXWnd* wnd_48_guess; // 0x48

    void OnConnect_guess(bool failed_guess, int arg_guess, CXStr msg_guess, int code_guess, int extra_guess);
    void OnResult_guess(char success_guess, int a_guess, CXStr b_guess, int c_guess, CXStr d_guess, int e_guess);
    void OnReply_guess(bool chat_guess, int arg_guess, CXStr s_guess, int a3_guess, int a4_guess,
        int a5_guess, int a6_guess, int a7_guess, int a8_guess, int a9_guess, int a10_guess);
    void OnRefresh_guess(char refresh_guess, int arg_guess, CXStr s_guess, int a4_guess, int a5_guess);
};

// Complete page: the callback base sits at +0x15C.
struct Login029Screen_guess : Login029Head_guess, Login029Callback_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10033170 Login029Screen_guess::SetEnabled_guess
    void SetEnabled_guess(char enabled_guess);
};

// Connection result for the server-select page: when the connect succeeded, ask the login server
// for the server list and enable the page; the manager takes the page's callback interface.
// FUNCTION: TITANIUM_EQMAIN 0x10033FF0
// After a successful connection, sends the next default request and re-enables the login screen.
void Login029Callback_guess::OnConnect_guess(bool failed_guess, int arg_guess, CXStr msg_guess,
    int code_guess, int extra_guess)
{
    if (!failed_guess) {
        Login029Callback_guess* cb_guess =
            reinterpret_cast<Login029Head_guess*>(this) - 1 ? this : 0;
        g_showMgr029_guess->Request_guess(cb_guess, arg_guess, 0, "", "default", -1);
        reinterpret_cast<Login029Screen_guess*>(
            reinterpret_cast<Login029Head_guess*>(this) - 1)->SetEnabled_guess(1);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100340B0
// Handles a login chat reply, showing success or requesting the default page, then re-enables the screen.
// @early-stop: budget, structural ndiff=34, first-diff call_form
void Login029Callback_guess::OnReply_guess(bool chat_guess, int arg_guess, CXStr s_guess, int a3_guess,
    int a4_guess, int a5_guess, int a6_guess, int a7_guess, int a8_guess, int a9_guess, int a10_guess)
{
    if (chat_guess) {
        g_showMgr029_guess->Show_guess(text_0c_guess, "chat", "success");
        static_cast<Login029Screen_guess&>(*this).SetEnabled_guess(1);
    } else {
        Login029Callback_guess* cb_guess = static_cast<Login029Screen_guess*>(this) ? this : 0;
        g_showMgr029_guess->Request_guess(cb_guess, arg_guess, 0, "", "default", -1);
        static_cast<Login029Screen_guess&>(*this).SetEnabled_guess(1);
        g_showMgr029_guess->Show_guess(text_0c_guess, "chat", "default");
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10034230
// Re-enables the requesting window; on success shows chat success and re-enables the login screen.
void Login029Callback_guess::OnResult_guess(char success_guess, int a_guess, CXStr b_guess, int c_guess, CXStr d_guess, int e_guess)
{
    if (wnd_48_guess != 0) {
        wnd_48_guess->Enabled = 1;
    }
    if (success_guess) {
        g_showMgr029_guess->Show_guess(text_0c_guess, "chat", "success");
        static_cast<Login029Screen_guess*>(this)->SetEnabled_guess(1);
    }
}

// Slot 0x130 of the list's vtable (index 76) is its clear; the slots before it are filler.
struct Login029ListV_guess {
    virtual void S00_guess(); virtual void S01_guess(); virtual void S02_guess(); virtual void S03_guess();
    virtual void S04_guess(); virtual void S05_guess(); virtual void S06_guess(); virtual void S07_guess();
    virtual void S08_guess(); virtual void S09_guess(); virtual void S10_guess(); virtual void S11_guess();
    virtual void S12_guess(); virtual void S13_guess(); virtual void S14_guess(); virtual void S15_guess();
    virtual void S16_guess(); virtual void S17_guess(); virtual void S18_guess(); virtual void S19_guess();
    virtual void S20_guess(); virtual void S21_guess(); virtual void S22_guess(); virtual void S23_guess();
    virtual void S24_guess(); virtual void S25_guess(); virtual void S26_guess(); virtual void S27_guess();
    virtual void S28_guess(); virtual void S29_guess(); virtual void S30_guess(); virtual void S31_guess();
    virtual void S32_guess(); virtual void S33_guess(); virtual void S34_guess(); virtual void S35_guess();
    virtual void S36_guess(); virtual void S37_guess(); virtual void S38_guess(); virtual void S39_guess();
    virtual void S40_guess(); virtual void S41_guess(); virtual void S42_guess(); virtual void S43_guess();
    virtual void S44_guess(); virtual void S45_guess(); virtual void S46_guess(); virtual void S47_guess();
    virtual void S48_guess(); virtual void S49_guess(); virtual void S50_guess(); virtual void S51_guess();
    virtual void S52_guess(); virtual void S53_guess(); virtual void S54_guess(); virtual void S55_guess();
    virtual void S56_guess(); virtual void S57_guess(); virtual void S58_guess(); virtual void S59_guess();
    virtual void S60_guess(); virtual void S61_guess(); virtual void S62_guess(); virtual void S63_guess();
    virtual void S64_guess(); virtual void S65_guess(); virtual void S66_guess(); virtual void S67_guess();
    virtual void S68_guess(); virtual void S69_guess(); virtual void S70_guess(); virtual void S71_guess();
    virtual void S72_guess(); virtual void S73_guess(); virtual void S74_guess(); virtual void S75_guess();
    virtual void Clear_guess();
};

// Server list node: row at +0, next at +4, prev at +8.
struct ServerNode029_guess {
    ServerRow029_guess* row_00_guess;   // 0x00
    ServerNode029_guess* next_04_guess; // 0x04
    ServerNode029_guess* prev_08_guess; // 0x08
};

// Server list: head at +0, cursor at +8, next at +0xC, prev at +0x10, count at +0x14.
struct ServerList029_guess {
    ServerNode029_guess* head_00_guess; // 0x00
    unsigned char pad_04_guess[4];      // 0x04
    ServerNode029_guess* cur_08_guess;  // 0x08
    ServerNode029_guess* next_0c_guess; // 0x0C
    ServerNode029_guess* prev_10_guess; // 0x10
    int count_14_guess;                 // 0x14

    // EXTERNAL: TITANIUM_EQMAIN 0x1000A040 ServerList029_guess::Reset_guess
    ServerNode029_guess* Reset_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10009FF0 ServerList029_guess::Step_guess
    ServerNode029_guess* Step_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10034320
// Clears and rebuilds the server list with grouped headers, adds all rows, then restores the saved match.
// @early-stop: budget, structural ndiff=77, first-diff frame
void LoginServerSelectWnd_guess::RefreshServers_guess() {
    if (list_198_guess != 0) {
        reinterpret_cast<Login029ListV_guess*>(list_198_guess)->Clear_guess();
    }
    bool none_done_guess = false;
    bool mid_done_guess = false;
    bool top_done_guess = false;
    CXStr hdr_top_guess(g_strings029_guess.getString(0x177e, 0));
    CXStr hdr_mid_guess(g_strings029_guess.getString(0x177f, 0));
    CXStr hdr_none_guess(g_strings029_guess.getString(0x1780, 0));
    ServerList029_guess* list_guess = g_mgr029_guess->GetServerList_guess();
    if (list_guess != 0 && list_guess->count_14_guess > 0) {
        ServerNode029_guess* node_guess = list_guess->head_00_guess;
        list_guess->cur_08_guess = node_guess;
        list_guess->prev_10_guess = 0;
        list_guess->next_0c_guess = node_guess != 0 ? node_guess->next_04_guess : 0;
        while (node_guess != 0) {
            ServerRow029_guess* row_guess = node_guess->row_00_guess;
            ServerNode029_guess* advance_guess = 0;
            if (list_guess->cur_08_guess == 0) {
                ServerNode029_guess* n_guess = list_guess->next_0c_guess;
                if (n_guess != 0) {
                    list_guess->cur_08_guess = n_guess;
                    list_guess->prev_10_guess = n_guess->prev_08_guess;
                    list_guess->next_0c_guess = n_guess->next_04_guess;
                    advance_guess = n_guess;
                }
            } else {
                ServerNode029_guess* cur_guess = list_guess->cur_08_guess;
                advance_guess = cur_guess->next_04_guess;
                list_guess->prev_10_guess = cur_guess;
                list_guess->cur_08_guess = cur_guess->next_04_guess;
                ServerNode029_guess* after_guess = list_guess->cur_08_guess;
                list_guess->next_0c_guess = after_guess != 0 ? after_guess->next_04_guess : 0;
            }
            unsigned long flags_guess = row_guess->flags_30_guess;
            if ((flags_guess & 0x10) == 0) {
                if ((flags_guess & 8) == 0) {
                    if (!none_done_guess) {
                        none_done_guess = true;
                        if (list_198_guess != 0) list_198_guess->AddString(hdr_none_guess, 0xffffffff, 0, 0);
                    }
                } else if (!mid_done_guess) {
                    mid_done_guess = true;
                    if (list_198_guess != 0) list_198_guess->AddString(hdr_mid_guess, color_1c0_guess, 0, 0);
                }
            } else if (!top_done_guess) {
                top_done_guess = true;
                if (list_198_guess != 0) list_198_guess->AddString(hdr_top_guess, color_1c4_guess, 0, 0);
            }
            AddServerRow_guess(row_guess);
            node_guess = advance_guess;
        }
    }
    reinterpret_cast<LoginScreen_guess*>(this)->SelectMatch_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10034FD0
// If the refresh succeeded, rebuilds the server list; otherwise requests the default server-list page.
// @early-stop: budget, structural ndiff=18, first-diff call_form
void Login029Callback_guess::OnRefresh_guess(char refresh_guess, int arg_guess, CXStr s_guess, int a4_guess, int a5_guess)
{
    if (refresh_guess) {
        reinterpret_cast<LoginServerSelectWnd_guess*>(static_cast<Login029Screen_guess*>(this))->RefreshServers_guess();
    } else {
        Login029Callback_guess* cb_guess = static_cast<Login029Screen_guess*>(this) ? this : 0;
        g_showMgr029_guess->Request_guess(cb_guess, arg_guess, 0, "", "default", -1);
    }
}

// A button window (0x180 bytes), seen through its vtable.
struct Btn029_guess {
    virtual void V00_guess(); virtual void V01_guess(); virtual void V02_guess(); virtual void V03_guess();
    virtual void V04_guess(); virtual void V05_guess(); virtual void V06_guess(); virtual void V07_guess();
    virtual void V08_guess(); virtual void V09_guess(); virtual void V10_guess(); virtual void V11_guess();
    virtual void V12_guess(); virtual void V13_guess(); virtual void V14_guess(); virtual void V15_guess();
    virtual void V16_guess(); virtual void V17_guess(); virtual void V18_guess(); virtual void V19_guess();
    virtual void V20_guess(); virtual void V21_guess(); virtual void V22_guess(); virtual void V23_guess();
    virtual void V24_guess(); virtual void V25_guess(); virtual void V26_guess(); virtual void V27_guess();
    virtual void V28_guess(); virtual void V29_guess(); virtual void V30_guess(); virtual void V31_guess();
    virtual void V32_guess(); virtual void V33_guess(); virtual void V34_guess(); virtual void V35_guess();
    virtual void V36_guess(); virtual void V37_guess(); virtual void V38_guess(); virtual void V39_guess();
    virtual void V40_guess(); virtual void V41_guess(); virtual void V42_guess(); virtual void V43_guess();
    virtual void V44_guess(); virtual void V45_guess(); virtual void V46_guess(); virtual void V47_guess();
    virtual void Show_guess(char show_guess, char flag_guess); // 0xC0
    virtual void V49_guess(); virtual void V50_guess(); virtual void V51_guess();
    virtual void V52_guess(); virtual void V53_guess(); virtual void V54_guess(); virtual void V55_guess();
    virtual CXRect GetRect_guess() const; // 0xE0
    virtual void V57_guess(); virtual void V58_guess(); virtual void V59_guess(); virtual void V60_guess();
    virtual void SetFont_guess(int font_guess); // 0xF4
    virtual void V62_guess();
    virtual void SetText_guess(const CXStr& text_guess); // 0xFC

    // EXTERNAL: TITANIUM_EQMAIN 0x1006A500 Btn029_guess::Btn029_guess
    Btn029_guess(CXWnd* parent_guess, int id_guess, const CXRect& rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D520 Btn029_guess::SetAlpha_guess
    void SetAlpha_guess(int alpha_guess);

    unsigned char pad_004_guess[0x5d - 0x4];
    unsigned char Enabled;         // 0x5D
    unsigned char pad_05e_guess[0x61 - 0x5e];
    unsigned char Unknown0x061;    // 0x61
    unsigned char pad_062_guess[0x64 - 0x62];
    unsigned int WindowStyle;      // 0x64
    unsigned char pad_068_guess[0x7c - 0x68];
    int val_7c_guess;              // 0x7C
    unsigned char pad_080_guess[0x9c - 0x80];
    int val_9c_guess;              // 0x9C
    int val_a0_guess;              // 0xA0
    int val_a4_guess;              // 0xA4
    int val_a8_guess;              // 0xA8
    unsigned char flag_ac_guess;   // 0xAC
    unsigned char flag_ad_guess;   // 0xAD
    unsigned char flag_ae_guess;   // 0xAE
    unsigned char flag_af_guess;   // 0xAF
    unsigned char pad_0b0_guess[0xc8 - 0xb0];
    int font_c8_guess;             // 0xC8
    unsigned char pad_0cc_guess[0x158 - 0xcc];
    unsigned long color_158_guess; // 0x158
    unsigned long color_15c_guess; // 0x15C
    unsigned long color_160_guess; // 0x160
    unsigned long color_164_guess; // 0x164
    unsigned long color_168_guess; // 0x168
    unsigned long color_16c_guess; // 0x16C
    unsigned long color_170_guess; // 0x170
    unsigned long color_174_guess; // 0x174
    unsigned long color_178_guess; // 0x178
    unsigned long color_17c_guess; // 0x17C
};

#define g_expMask029_guess EQ_GLOBAL(unsigned int, 0x100D31D0)

static inline void Enable029_guess(CXWnd* wnd_guess, bool on_guess) {
    wnd_guess->Enabled = on_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10034550
// @early-stop: budget, structural ndiff=177, first-diff shape
// Shows the server-select page: refills the list, reselects the last server, adds the admin button.
void LoginServerSelectWnd_guess::Activate_guess() {
    LoginScreen_guess* screen_guess = reinterpret_cast<LoginScreen_guess*>(this);
    ResetPages_guess();
    RefreshServers_guess();
    screen_guess->SetEnabled_guess(1);
    if (playLast_194_guess) playLast_194_guess->Enabled = 0;
    Login029Sub_guess* sub_guess = &g_mgr029_guess->sub_e8_guess;
    if (sub_guess != 0) {
        text_1d0_guess = sub_guess->name_04_guess;
        screen_guess->SelectMatch_guess();
    }
    char ok_guess = 0;
    if (playLast_194_guess != 0 && playLast_194_guess->Enabled != 0)
        ok_guess = SelectPage_guess(playLast_194_guess);
    if (ok_guess == 0 && play_190_guess != 0)
        SelectPage_guess(play_190_guess);
    Login029Conn_guess* conn_guess = g_mgr029_guess->conn_8_guess;
    if (conn_guess != 0) {
        if (conn_guess->state_408_guess == -1) {
            g_showMgr029_guess->Request_guess(Callback_guess(), 0x6e, 0, "", "default", -1);
        } else if (conn_guess->state_408_guess == -2) {
            g_showMgr029_guess->Request_guess(Callback_guess(), 0x6f, 0, "", "default", -1);
        }
    }
    if (order_1ac_guess) {
        if ((g_mgr029_guess->flags_2fc_guess & g_expMask029_guess) != g_expMask029_guess)
            Enable029_guess(order_1ac_guess, 1);
        else
            Enable029_guess(order_1ac_guess, 0);
    }
    SetOrderText_guess();
    UpdateExpansionStatus_guess();
    timer_1d8_guess.last_guess = GetTickCount() + 5000;
    if (wnd_1a4_guess == 0 && g_mgr029_guess->admin_2dd_guess && Exit_guess()) {
        CXRect rect_guess = reinterpret_cast<Btn029_guess*>(this)->GetRect_guess();
        rect_guess.left = 0;
        rect_guess.right = 0x73;
        rect_guess.top = 0;
        rect_guess.bottom = 0x1f;
        wnd_1a4_guess = new Btn029_guess(reinterpret_cast<CXWnd*>(this), 0, rect_guess);
        wnd_1a4_guess->val_a4_guess = 0x78;
        wnd_1a4_guess->val_9c_guess = 0xf;
        wnd_1a4_guess->val_a8_guess = 5;
        wnd_1a4_guess->val_a0_guess = 0x2e;
        wnd_1a4_guess->flag_ae_guess = 0;
        wnd_1a4_guess->flag_ac_guess = 1;
        wnd_1a4_guess->flag_af_guess = 0;
        wnd_1a4_guess->flag_ad_guess = 1;
        wnd_1a4_guess->WindowStyle |= 0x180;
        wnd_1a4_guess->Unknown0x061 = 1;
        wnd_1a4_guess->color_158_guess = Exit_guess()->color_158_guess;
        wnd_1a4_guess->color_15c_guess = Exit_guess()->color_15c_guess;
        wnd_1a4_guess->color_160_guess = Exit_guess()->color_160_guess;
        wnd_1a4_guess->color_168_guess = Exit_guess()->color_168_guess;
        wnd_1a4_guess->color_164_guess = Exit_guess()->color_164_guess;
        wnd_1a4_guess->color_16c_guess = Exit_guess()->color_16c_guess;
        wnd_1a4_guess->color_170_guess = Exit_guess()->color_170_guess;
        wnd_1a4_guess->color_174_guess = Exit_guess()->color_174_guess;
        wnd_1a4_guess->color_17c_guess = Exit_guess()->color_17c_guess;
        wnd_1a4_guess->color_178_guess = Exit_guess()->color_178_guess;
        wnd_1a4_guess->SetFont_guess(Exit_guess()->font_c8_guess);
        wnd_1a4_guess->val_7c_guess = Exit_guess()->val_7c_guess;
        wnd_1a4_guess->SetAlpha_guess(100);
        wnd_1a4_guess->WindowStyle |= 0x40400;
        {
            CXStr admin_guess("Admin");
            wnd_1a4_guess->SetText_guess(admin_guess);
        }
        bool found_guess = false;
        CXStr tip_guess = g_strings029_guess.getString(0xdf7f, &found_guess);
        if (found_guess) wnd_1a4_guess->SetText_guess(tip_guess);
        wnd_1a4_guess->Show_guess(1, 1);
    } else if (wnd_1a4_guess != 0) {
        wnd_1a4_guess->Show_guess(g_mgr029_guess->admin_2dd_guess, 1);
    }
    if (g_mgr029_guess->disable_310_guess) screen_guess->SetEnabled_guess(0);
    if (g_mgr029_guess->patch_318_guess) {
        g_mgr029_guess->patch_318_guess = 0;
        g_showMgr029_guess->Request2_guess(Callback_guess(), 0x17a5, "patch", "yes", "no", 1, 0, 0, -1);
    }
}

struct Login029Sound_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10012450 Login029Sound_guess::Connect_guess
    void Connect_guess(int id_guess, int a_guess, int b_guess);
};
#define g_sound029_guess EQ_GLOBAL(Login029Sound_guess*, 0x100F1084)
#define g_action029_guess EQ_ARRAY(char, 0x100B82F4)

// FUNCTION: TITANIUM_EQMAIN 0x10034A70
// Server-select clicks: opens exit/news/chat/credits/order, connects to chosen or last server, sorts the list.
// @early-stop: tiebreak, diff ndiff=13, first-diff shape
int LoginServerSelectWnd_guess::WndNotification(CXWnd* sender_guess, unsigned int message_guess, void* data_guess) {
    if (message_guess == 1) {
        if (sender_guess == exit_184_guess) {
            g_showMgr029_guess->Show_guess(text_168_guess, "exit", "default");
            return 0;
        }
        if (sender_guess == news_18c_guess) {
            g_showMgr029_guess->Show_guess(text_168_guess, "news", "default");
            return 0;
        }
        if (sender_guess == chat_188_guess) {
            reinterpret_cast<LoginScreen_guess*>(this)->SetEnabled_guess(0);
            g_mgr029_guess->Chat_guess();
            return 0;
        }
        if (sender_guess == reinterpret_cast<CXWnd*>(wnd_1a4_guess)) {
            reinterpret_cast<LoginScreen_guess*>(this)->SetEnabled_guess(0);
            g_mgr029_guess->Other_guess();
            return 0;
        }
        if (sender_guess == credits_1a8_guess) {
            g_showMgr029_guess->Show_guess(text_168_guess, "credits", "default");
            return 0;
        }
        if (sender_guess == order_1ac_guess) {
            g_showMgr029_guess->Show_guess(text_168_guess, "order", "default");
            return 0;
        }
        if (sender_guess == playLast_194_guess) {
            Login029Sub_guess* last_guess = &g_mgr029_guess->sub_e8_guess;
            if (last_guess != 0) {
                if (g_app029_guess->Find_guess((char*)last_guess->key_38_guess) == g_word029_guess) {
                    g_sound029_guess->Connect_guess(last_guess->unk_00_guess, 0, 10);
                    reinterpret_cast<LoginScreen_guess*>(this)->SetEnabled_guess(0);
                    return 0;
                }
                g_showMgr029_guess->Detach_guess();
                g_showMgr029_guess->Request_guess(Callback_guess(), 0x178c, 0, g_action029_guess, "default", -1);
            }
            return 0;
        }
        if (sender_guess == play_190_guess) {
            if (list_198_guess != 0) {
                int sel_guess = list_198_guess->GetCurSel();
                if (sel_guess != -1) {
                    CXStr text_guess = list_198_guess->GetItemText(sel_guess, 0);
                    ((CXStrOp_guess&)text_guess).Op_guess(0x20);
                    ServerList029_guess* servers_guess = g_mgr029_guess->GetServerList_guess();
                    if (servers_guess != 0) {
                        ServerNode029_guess* node_guess = servers_guess->Reset_guess();
                        while (node_guess != 0) {
                            ServerRow029_guess* server_guess = node_guess->row_00_guess;
                            node_guess = servers_guess->Step_guess();
                            if (server_guess != 0) {
                                CXStr name_guess(server_guess->name_04_guess);
                                ((CXStrOp_guess&)name_guess).Op_guess(0x20);
                                if (((CXStrCompare_guess&)text_guess).Compare_guess(name_guess, 1) == 0) {
                                    if (g_app029_guess->flag_2dd_guess
                                        || g_app029_guess->Find_guess((char*)server_guess->status_38_guess) == g_word029_guess) {
                                        g_sound029_guess->Connect_guess(server_guess->id_00_guess, 0, 10);
                                        reinterpret_cast<LoginScreen_guess*>(this)->SetEnabled_guess(0);
                                        break;
                                    }
                                    g_showMgr029_guess->Detach_guess();
                                    g_showMgr029_guess->Request_guess(Callback_guess(), 0x178c, 0, g_action029_guess, "default", -1);
                                }
                            }
                        }
                    }
                }
            }
            return 0;
        }
        if (sender_guess == (CXWnd*)list_198_guess) {
            int cur_guess = list_198_guess->GetCurSel();
            text_1d0_guess = list_198_guess->GetItemText(cur_guess, 0);
            ((CXStrOp_guess&)text_1d0_guess).Op_guess(0x20);
            if (play_190_guess != 0 && !play_190_guess->Enabled) play_190_guess->Enabled = 1;
        }
    } else if (message_guess == 0xf && sender_guess == (CXWnd*)list_198_guess) {
        int mode_guess = 0;
        if (unk_1bc_guess == 1) mode_guess = 2;
        int ascending_guess = !flag_1b9_guess;
        if ((int)data_guess != unk_1bc_guess) {
            unk_1bc_guess = (int)data_guess;
            if ((int)data_guess == 0) mode_guess = 0;
            else if ((int)data_guess == 1) mode_guess = 2;
        } else {
            flag_1b9_guess = !flag_1b9_guess;
            ascending_guess = !flag_1b9_guess;
        }
        g_mgr029_guess->Sort_guess(mode_guess, ascending_guess);
        RefreshServers_guess();
    }
    return reinterpret_cast<CSidlScreenWnd*>(this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
}
