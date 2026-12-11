// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 27: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"
#include "eqmain/layouts.h"
#include "eqmain/cxstr_inline.h"

// Object with a flag byte at +0x5D (layout from the one function here).
struct Tu027Byte_guess {
    char pad_guess[0x5D];
    /*0x5D*/ unsigned char flag5d_guess;
};

// Owner with two object pointers at +0x18C and +0x190.
struct Tu027_guess {
    char pad_guess[0x18C];
    /*0x18C*/ Tu027Byte_guess* a_guess;
    /*0x190*/ Tu027Byte_guess* b_guess;

    void SetFlags_guess(unsigned char v);
};

// The object destroyed at 0x1002DA00 (its destructor stores vtable 0x100BC790; see tu_020).
struct Login027Base_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1002DA00 Login027Base_guess::~Login027Base_guess
    ~Login027Base_guess();
};

// Object at +0x44 of Login027: flag byte at +0x5C.
struct Login027Child_guess {
    char pad_guess[0x5C];
    unsigned char flag5c_guess;
};

// Polymorphic object at +0x1A0 of Login027. Slots 0x84 and 0x88 are indices 33 and 34.
struct Login027Obj_guess {
    virtual void S00_guess(); virtual void S01_guess(); virtual void S02_guess(); virtual void S03_guess();
    virtual void S04_guess(); virtual void S05_guess(); virtual void S06_guess(); virtual void S07_guess();
    virtual void S08_guess(); virtual void S09_guess(); virtual void S10_guess(); virtual void S11_guess();
    virtual void S12_guess(); virtual void S13_guess(); virtual void S14_guess(); virtual void S15_guess();
    virtual void S16_guess(); virtual void S17_guess(); virtual void S18_guess(); virtual void S19_guess();
    virtual void S20_guess(); virtual void S21_guess(); virtual void S22_guess(); virtual void S23_guess();
    virtual void S24_guess(); virtual void S25_guess(); virtual void S26_guess(); virtual void S27_guess();
    virtual void S28_guess(); virtual void S29_guess(); virtual void S30_guess(); virtual void S31_guess();
    virtual void S32_guess();
    virtual void Slot33_guess();
    virtual void Slot34_guess();
};

// Adds nothing to the base, so its own destructor is only the jump thunk at 0x1002FEF0.
struct Login027_guess : Login027Base_guess {
    char pad0_guess[0x28];
    /*0x28*/ CSidlScreenWndVirtuals_guess* parent28_guess;
    char pad1_guess[0x44 - 0x2C];
    /*0x44*/ Login027Child_guess* child44_guess;
    char pad_guess[0x1A0 - 0x48];
    /*0x1A0*/ Login027Obj_guess* obj1a0_guess;

    ~Login027_guess();
    Login027_guess* Delete_guess(unsigned char flags_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10035E90 Login027_guess::Other_guess
    int Other_guess(int v_guess);
    void Notify_guess(char flag_guess);
    int Handle_guess(int mode_guess);
    int WndNotification_guess(CXWnd* sender, unsigned int message, void* data);
    void OnOrderResult_guess(char success_guess, int unused_guess, CXStr text_guess,
        int expansion_guess, int unused2_guess);
};

// The object 0x1002DAB0 works on sits 0x15C bytes before this object (its flag 0x188 is at +0x2C).
// The empty base at offset 0 gives the same address as the class with the callee.
struct Login020Ext_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1002DAB0 Login020Ext_guess::SetFlag188_guess
    void SetFlag188_guess();
};

struct Login027Pad_guess {
    char pad_guess[0x15C];
};

struct Login027Host_guess : Login020Ext_guess, Login027Pad_guess, Login027_guess {
};

// Bit mask of the slots in use (10 xrefs in the client).
#define g_slotMask_guess EQ_GLOBAL(int, 0x100D31D4)

// Record at +0xE8 of the slot object: its first dword is the sound id.
struct Login027Sub_guess {
    /*0x00*/ int id_guess;
};

// Object whose own slot mask sits at +0x2FC and the offer flag at +0x310.
struct Login027Slots_guess {
    char pad0_guess[0xE8];
    /*0xE8*/ Login027Sub_guess sub_e8_guess;
    char pad1_guess[0x2FC - 0xEC];
    /*0x2FC*/ int mask_guess;
    char pad2_guess[0x310 - 0x300];
    /*0x310*/ unsigned char flag310_guess;

    int FreeSlot_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10007AD0 Login027Slots_guess::GetExpansionName_guess
    CXStr GetExpansionName_guess(int expansion_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10007960 Login027Slots_guess::GetExpansionText_guess
    CXStr GetExpansionText_guess(int expansion_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1000AAF0 Login027Slots_guess::Set_guess
    void Set_guess(CXStr text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10008370 Login027Slots_guess::NoteView_guess
    void NoteView_guess(int expansion_guess);
};
#define g_slots027_guess EQ_GLOBAL(Login027Slots_guess*, 0x100F108C)
#define g_strings027_guess EQ_GLOBAL(StringTable, 0x100F10C0)

// Settings store at 0x100F967C (the object itself, not a pointer).
#define g_settings027_guess EQ_GLOBAL(Tu027Settings_guess, 0x100F967C)
struct Tu027Settings_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001B5D0 Tu027Settings_guess::GetString_guess
    CXStr GetString_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, bool add_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001BB30 Tu027Settings_guess::GetText_guess
    const char* GetText_guess(const char* section_guess, const char* key_guess,
        const char* default_guess, bool add_guess);
};

// Read-only action text handed to the login manager at 0x100BBA18 and 0x100BBA1C.
#define g_actionText027_guess EQ_ARRAY(char, 0x100BBA18)
#define g_actionText027b_guess EQ_ARRAY(char, 0x100BBA1C)

// FUNCTION: TITANIUM_EQMAIN 0x1002FE50
// Handles action 1 for the login UI: raises the host flag when the child window is flagged, else delegates.
int Login027_guess::Handle_guess(int mode_guess) {
    if (mode_guess == 1 && child44_guess != 0 && child44_guess->flag5c_guess != 0) {
        static_cast<Login027Host_guess*>(this)->SetFlag188_guess();
        return 1;
    }
    return Other_guess(mode_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1002FE00
// Handles a click on the +0x1A0 child control: sets the host flag, forwards to the parent, consumes it.
int Login027_guess::WndNotification_guess(CXWnd* sender, unsigned int message, void* data) {
    if (message == 1 && sender == reinterpret_cast<CXWnd*>(obj1a0_guess)) {
        reinterpret_cast<Login020Ext_guess*>(this)->SetFlag188_guess();
        CSidlScreenWndVirtuals_guess* parent_guess = parent28_guess;
        if (parent_guess != 0) {
            parent_guess->WndNotification((CXWnd*)this, 1, data);
        }
        return 0;
    }
    return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender, message, data);
}

// FUNCTION: TITANIUM_EQMAIN 0x1002FE90
// Forwards a boolean to the +0x1A0 child object via one of two virtual calls; purpose unclear.
void Login027_guess::Notify_guess(char flag_guess) {
    if (obj1a0_guess != 0) {
        if (flag_guess != 0) {
            obj1a0_guess->Slot34_guess();
            return;
        }
        obj1a0_guess->Slot33_guess();
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002FED0
// Deleting destructor for the expansion-order object: destroys it and conditionally frees its memory.
Login027_guess* Login027_guess::Delete_guess(unsigned char flags_guess) {
    this->Login027_guess::~Login027_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1002FEF0
// Destructor for the expansion-order object; its body performs no additional cleanup.
Login027_guess::~Login027_guess() {
}

// Highest bit of the global mask that this object does not use, or 0 when all are taken.
// FUNCTION: TITANIUM_EQMAIN 0x1002FF00
// Finds the next unclaimed expansion-offer slot in the slot mask, returning its bit or 0 if none.
int Login027Slots_guess::FreeSlot_guess() {
    int bit_guess = g_slotMask_guess;
    for (; bit_guess >= 2; bit_guess >>= 1) {
        if ((bit_guess & mask_guess) == 0) {
            return bit_guess;
        }
    }
    return 0;
}

// Shared string handed to the page base (a CXStr global).
#define g_pageStr_guess EQ_GLOBAL(CXStr, 0x102E23B4)
// Global word; the window's flag at +0x194 is set when it is zero.
#define g_word1d34_guess EQ_GLOBAL(int, 0x102E1D34)

// Page window base: a SIDL window at 0, interfaces at +0x15C and +0x160.
struct Login027Head_guess {
    virtual void Poke_guess();
    unsigned char pad_04_guess[0x15C - 4];
};

struct Login027IfaceA_guess {
    virtual void Poke_guess();
};

struct Login027IfaceB_guess {
    virtual void Poke_guess();
};

// Page base built by 0x10035F30.
struct Login027Page_guess : Login027Head_guess, Login027IfaceA_guess, Login027IfaceB_guess {
    unsigned char pad_164_guess[0x168 - 0x164];
    /*0x168*/ CXStr str168_guess;
    unsigned char pad_16C_guess[0x184 - 0x16C];
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F30 Login027Page_guess::Login027Page_guess
    Login027Page_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 Login027Page_guess::~Login027Page_guess
    ~Login027Page_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F10 Login027Page_guess::AddPage_guess
    void AddPage_guess(CXWnd* page_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10035BF0 Login027Page_guess::ResetPages_guess
    void ResetPages_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BD4C0 ??_7LoginOrderExpansionWnd_guess@@6BLogin027Head_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BD400 ??_7LoginOrderExpansionWnd_guess@@6BLogin027IfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7LoginOrderExpansionWnd_guess@@6BLogin027IfaceB_guess@@@
struct LoginOrderExpansionWnd_guess : Login027Page_guess {
    /*0x184*/ int unk184_guess;
    /*0x188*/ CXWnd* display_guess;
    /*0x18C*/ CXWnd* accept_guess;
    /*0x190*/ CXWnd* decline_guess;
    /*0x194*/ bool flag194_guess;
    LoginOrderExpansionWnd_guess(CXWnd* parent_guess, CXStr a_guess, int unused_guess);
    void Update_guess();
    bool Show_guess();
    void ShowExpansionOffer_guess(int expansion_guess);
    int WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002FF20
// Constructs the expansion-order page and binds its display, Accept, and Decline child controls.
LoginOrderExpansionWnd_guess::LoginOrderExpansionWnd_guess(CXWnd* parent_guess, CXStr a_guess, int unused_guess)
    : Login027Page_guess(parent_guess, a_guess, g_pageStr_guess, "OrderExpansionWindow")
{
    display_guess = 0;
    accept_guess = 0;
    decline_guess = 0;
    unk184_guess = 0;
    flag194_guess = g_word1d34_guess == 0;
    CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
    if (wnd_guess->SidlPiece != 0) {
        wnd_guess->CreateChildrenFromSidl();
        display_guess = wnd_guess->GetChildItem("OrderExp_Display");
        accept_guess = wnd_guess->GetChildItem("OrderExp_AcceptButton");
        AddPage_guess(accept_guess);
        decline_guess = wnd_guess->GetChildItem("OrderExp_DeclineButton");
        AddPage_guess(decline_guess);
    }
}

// Object at +0x188 of Tu027Ctl: slot 0x100 is index 64 (its +0x10C field is read and passed on).
struct Tu027Obj188_guess {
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
    virtual void Call64_guess(int v_guess);
    char pad_guess[0x10C - 4];
    /*0x10C*/ int field10c_guess;
};

// Owner with the object pointer at +0x188.
struct Tu027Ctl_guess {
    char pad_guess[0x188];
    /*0x188*/ Tu027Obj188_guess* obj188_guess;

    int Route_guess(int id_guess, unsigned int flags_guess, char enable_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10030120
// Scrolls the expansion-offer display for unmodified Page Up/Page Down keypresses.
int Tu027Ctl_guess::Route_guess(int id_guess, unsigned int flags_guess, char enable_guess) {
    bool ok_guess = false;
    bool bit2_guess = (flags_guess & 4) != 0;
    bool bit0_guess = (flags_guess & 1) != 0;
    bool bit1_guess = (flags_guess & 2) != 0;
    if (enable_guess != 0) {
        switch (id_guess) {
        case 0xC9:
            if (bit0_guess && !bit1_guess && !bit2_guess) {
                if (obj188_guess != 0) {
                    obj188_guess->Call64_guess(obj188_guess->field10c_guess - 0x62);
                }
                ok_guess = true;
            }
            break;
        case 0xD1:
            if (bit0_guess && !bit1_guess && !bit2_guess) {
                if (obj188_guess != 0) {
                    obj188_guess->Call64_guess(obj188_guess->field10c_guess + 0x62);
                }
                ok_guess = true;
            }
            break;
        }
    }
    return (ok_guess != false) - 1;
}

// The window the manager attaches: its +0x1D4 is the login state.
struct Tu027State_guess : CXWnd {
    // EXTERNAL: TITANIUM_EQMAIN 0x10036D30 Tu027State_guess::Get1D4_guess
    unsigned int Get1D4_guess();
};

// The object at 0x100F1084: plays the effect/music number it is handed.
struct Tu027Event_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10012450 Tu027Event_guess::PlayId_guess
    void PlayId_guess(int id_guess, int a_guess, int b_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100126D0 Tu027Event_guess::PlayMusic_guess
    void PlayMusic_guess(int id_guess, int a_guess, int b_guess);
};
#define g_event027_guess EQ_GLOBAL(Tu027Event_guess*, 0x100F1084)
// EXTERNAL: TITANIUM_EQMAIN 0x10020FD0 GrammarError_guess
char* __cdecl GrammarError_guess(StringTable* table_guess, int kind_guess, char* out_guess, int id_guess,
    char* a_guess, char* b_guess, int c_guess, int d_guess, int e_guess, int f_guess, int g_guess, int h_guess,
    int i_guess);

// The manager at 0x100F1090: takes three strings by value.
struct Tu027Mgr_guess {
    char pad_000_guess[0x20];
    /*0x20*/ CXWnd* window20_guess;
    /*0x24*/ Tu027State_guess* window24_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10015F90 Tu027Mgr_guess::Show_guess
    void Show_guess(CXStr a_guess, CXStr b_guess, CXStr c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014600 Tu027Mgr_guess::Request_guess
    void Request_guess(Login027IfaceA_guess* cb_guess, int arg_guess, int zero_guess,
        CXStr action_guess, CXStr section_guess, int flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100147D0 Tu027Mgr_guess::Exit_guess
    void Exit_guess(Login027IfaceA_guess* cb_guess, int action_guess, CXStr a_guess, CXStr b_guess,
        CXStr c_guess, int d_guess, int e_guess, int f_guess, int flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014A10 Tu027Mgr_guess::Detach_guess
    void Detach_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10014460 Tu027Mgr_guess::Attach_guess
    void Attach_guess(Login027_guess* cb_guess, CXStr name_guess, int zero_guess,
        CXStr action_guess, CXStr section_guess, int flag_guess);
};
#define g_mgr027_guess EQ_GLOBAL(Tu027Mgr_guess*, 0x100F1090)

// The order reply: formats the expansion text and attaches it (success) or resets the page first.
// FUNCTION: TITANIUM_EQMAIN 0x100301B0
// Reports an expansion order result as success or failure and resumes the login flow.
// @early-stop: unknown, structural ndiff=91, first-diff eh_state
void Login027_guess::OnOrderResult_guess(char success_guess, int unused_guess, CXStr text_guess,
    int expansion_guess, int unused2_guess)
{
    char text_buf_guess[4100];
    if (success_guess != 0) {
        CXStr name_guess = g_slots027_guess->GetExpansionText_guess(expansion_guess);
        GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_word1d34_guess, text_buf_guess, 0x17AB,
            (char*)name_guess, 0, 0, 0, 0, 0, 0, 0, 0);
        Login027Host_guess* host_guess = static_cast<Login027Host_guess*>(this);
        Login027_guess* cb_guess = host_guess ? this : 0;
        g_mgr027_guess->Attach_guess(cb_guess, CXStr(text_buf_guess), 0, CXStr(g_actionText027_guess),
            CXStr("success"), -1);
    } else {
        parent28_guess = (CSidlScreenWndVirtuals_guess*)2;
        g_mgr027_guess->Detach_guess();
        CXStr name_guess = g_slots027_guess->GetExpansionText_guess(expansion_guess);
        GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_word1d34_guess, text_buf_guess, 0x17AC,
            (char*)name_guess, 0, 0, 0, 0, 0, 0, 0, 0);
        Login027Host_guess* host_guess = static_cast<Login027Host_guess*>(this);
        Login027_guess* cb_guess = host_guess ? this : 0;
        g_mgr027_guess->Attach_guess(cb_guess, CXStr(text_buf_guess), 0, CXStr(g_actionText027_guess),
            CXStr("default"), -1);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10030400
// Shows an expansion's digital-download offer, or falls back to the Station Store URL text.
void LoginOrderExpansionWnd_guess::ShowExpansionOffer_guess(int expansion_guess)
{
    CXStr name_guess = g_slots027_guess->GetExpansionName_guess(expansion_guess);
    CXStr text_guess = g_settings027_guess.GetString_guess(CXStr("DIGITAL_DOWNLOAD"), name_guess,
        CXStr(""), 0);
    if (text_guess.Ptr != 0 && text_guess.Ptr->length > 0) {
        g_slots027_guess->Set_guess(text_guess);
        g_mgr027_guess->Detach_guess();
        Login027IfaceA_guess* cb_guess = this;
        g_mgr027_guess->Request_guess(cb_guess, 0x17A4, 0, CXStr(g_actionText027_guess),
            CXStr("default"), -1);
    } else {
        text_guess = g_settings027_guess.GetText_guess("DIGITAL_DOWNLOAD", "default",
            "https://store.station.sony.com/", 0);
        g_slots027_guess->Set_guess(text_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100305F0
// Sets the same byte flag on the offer's Accept and Decline buttons; its UI meaning is unclear.
void Tu027_guess::SetFlags_guess(unsigned char v)
{
    if (a_guess) {
        a_guess->flag5d_guess = v;
    }
    if (b_guess) {
        b_guess->flag5d_guess = v;
    }
}

// 8-byte result returned through a hidden pointer, never used.
struct Tu027Size_guess {
    int cx_guess;
    int cy_guess;
    Tu027Size_guess();
};

struct Tu027Stml_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10069A80 Tu027Stml_guess::AppendSTML
    Tu027Size_guess AppendSTML(CXStr text_guess);
};

// Button at +0x18C: slot 0xFC (index 63) takes the text.
struct Tu027Button_guess {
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
};

// FUNCTION: TITANIUM_EQMAIN 0x10030630
// Chooses long or short offer text for the current expansion slot and sets the Accept button caption.
void LoginOrderExpansionWnd_guess::Update_guess()
{
    if (accept_guess != 0) {
        accept_guess->Enabled = 1;
    }
    if (decline_guess != 0) {
        decline_guess->Enabled = 1;
    }
    unk184_guess = 0;
    if (display_guess != 0) {
        if (flag194_guess) {
            switch (g_slots027_guess->FreeSlot_guess()) {
            case 2:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(10000, 0)), 1, 0);
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(10001, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(10002, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(10003, 0)));
                break;
            case 4:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x2715, 0)), 1, 0);
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2716, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2717, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2718, 0)));
                break;
            case 8:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x271A, 0)), 1, 0);
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x271B, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x271C, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x271D, 0)));
                break;
            case 0x10:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x271F, 0)), 1, 0);
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2720, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2721, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2722, 0)));
                break;
            case 0x20:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x2724, 0)), 1, 0);
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2725, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2726, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2727, 0)));
                break;
            case 0x40:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x2729, 0)), 1, 0);
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x272A, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x272B, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x272C, 0)));
                break;
            case 0x80:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x272E, 0)), 1, 0);
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x272F, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2730, 0)));
                break;
            case 0x100:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x2733, 0)), 1, 0);
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2734, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2735, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2736, 0)));
                break;
            case 0x200:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x273F, 0)), 1, 0);
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2740, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2741, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x2742, 0)));
                break;
            case 0x400:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x274C, 0)), 1, 0);
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x274D, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x274E, 0)));
                ((Tu027Stml_guess*)display_guess)->AppendSTML(CXStr(g_strings027_guess.getString(0x274F, 0)));
                break;
            default:
                g_mgr027_guess->Show_guess(str168_guess, "skip", "default");
                return;
            }
        } else {
            switch (g_slots027_guess->FreeSlot_guess()) {
            case 2:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x178D, 0)), 1, 0);
                break;
            case 4:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x178F, 0)), 1, 0);
                break;
            case 8:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x1791, 0)), 1, 0);
                break;
            case 0x10:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x1793, 0)), 1, 0);
                break;
            case 0x20:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x1795, 0)), 1, 0);
                break;
            case 0x40:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x1797, 0)), 1, 0);
                break;
            case 0x80:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x1799, 0)), 1, 0);
                break;
            case 0x100:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x179B, 0)), 1, 0);
                break;
            case 0x200:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x17B3, 0)), 1, 0);
                break;
            case 0x400:
                ((CStmlWnd*)display_guess)->SetSTMLText(CXStr(g_strings027_guess.getString(0x274B, 0)), 1, 0);
                break;
            default:
                g_mgr027_guess->Show_guess(str168_guess, "skip", "default");
                return;
            }
        }
    }
    if (accept_guess != 0) {
        switch (g_slots027_guess->FreeSlot_guess()) {
        case 2:
            ((Tu027Button_guess*)accept_guess)->SetText_guess(g_strings027_guess.getString(0x178E, 0));
            break;
        case 4:
            ((Tu027Button_guess*)accept_guess)->SetText_guess(g_strings027_guess.getString(0x1790, 0));
            break;
        case 8:
            ((Tu027Button_guess*)accept_guess)->SetText_guess(g_strings027_guess.getString(0x1792, 0));
            break;
        case 0x10:
            ((Tu027Button_guess*)accept_guess)->SetText_guess(g_strings027_guess.getString(0x1794, 0));
            break;
        case 0x20:
            ((Tu027Button_guess*)accept_guess)->SetText_guess(g_strings027_guess.getString(0x1796, 0));
            break;
        case 0x40:
            ((Tu027Button_guess*)accept_guess)->SetText_guess(g_strings027_guess.getString(0x1798, 0));
            break;
        case 0x80:
            ((Tu027Button_guess*)accept_guess)->SetText_guess(g_strings027_guess.getString(0x179A, 0));
            break;
        case 0x100:
            ((Tu027Button_guess*)accept_guess)->SetText_guess(g_strings027_guess.getString(0x179C, 0));
            break;
        case 0x200:
            ((Tu027Button_guess*)accept_guess)->SetText_guess(g_strings027_guess.getString(0x17B4, 0));
            break;
        case 0x400:
            ((Tu027Button_guess*)accept_guess)->SetText_guess(g_strings027_guess.getString(0x17B5, 0));
            break;
        default:
            g_mgr027_guess->Show_guess(str168_guess, "skip", "default");
            return;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10031530
// Prepares the expansion-order page for display by refreshing its offer and resetting its pages.
bool LoginOrderExpansionWnd_guess::Show_guess()
{
    Update_guess();
    ResetPages_guess();
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10031550
// Handles Accept/Decline clicks on the order page, records the offer view, and advances or dismisses it.
int LoginOrderExpansionWnd_guess::WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess,
    void* data_guess)
{
    if (message_guess == 1) {
        if (sender_guess == accept_guess) {
            if (flag194_guess) {
                g_mgr027_guess->Detach_guess();
                unk184_guess = 1;
                g_mgr027_guess->Exit_guess((Login027IfaceA_guess*)this, 0x17AA, CXStr(""),
                    CXStr("default"), CXStr("default"), 0, 0, 0, -1);
            } else {
                ShowExpansionOffer_guess(g_slots027_guess->FreeSlot_guess());
            }
            g_slots027_guess->NoteView_guess(g_slots027_guess->FreeSlot_guess());
            return 0;
        }
        if (sender_guess == decline_guess) {
            if (g_slots027_guess->flag310_guess != 0) {
                Login027Sub_guess* sub_guess = &g_slots027_guess->sub_e8_guess;
                if (sub_guess != 0) {
                    g_event027_guess->PlayId_guess(sub_guess->id_guess, 0, 0xA);
                }
            }
            g_slots027_guess->NoteView_guess(g_slots027_guess->FreeSlot_guess());
            g_mgr027_guess->Show_guess(str168_guess, g_actionText027b_guess, "default");
            return 0;
        }
        if (sender_guess == g_mgr027_guess->window24_guess && unk184_guess == 1) {
            unk184_guess = 0;
            if (g_mgr027_guess->window24_guess->Get1D4_guess() == 1) {
                reinterpret_cast<Tu027_guess*>(this)->SetFlags_guess(0);
                g_event027_guess->PlayMusic_guess(g_slots027_guess->FreeSlot_guess(), 0, 0x3C);
            }
        } else if (sender_guess == g_mgr027_guess->window20_guess && unk184_guess == 2) {
            unk184_guess = 0;
            ShowExpansionOffer_guess(g_slots027_guess->FreeSlot_guess());
            reinterpret_cast<Tu027_guess*>(this)->SetFlags_guess(1);
        }
    }
    return reinterpret_cast<CSidlScreenWnd*>(this)->CSidlScreenWnd::WndNotification(
        sender_guess, message_guess, data_guess);
}
