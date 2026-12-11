// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 18: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/types.h"
#include "eqmain/cxstr_inline.h"

struct LoginControl_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1006C3E0 LoginControl_guess::CurrentKey_guess
    int CurrentKey_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1006C3F0 LoginControl_guess::SetPage
    void SetPage(int mode_guess, int state_guess);
};

// Entry object: vtable slot 64 (+0x100) takes one int; field at +0x10C.
struct LoginSlot_guess {
    virtual void v00_guess(); virtual void v01_guess(); virtual void v02_guess(); virtual void v03_guess();
    virtual void v04_guess(); virtual void v05_guess(); virtual void v06_guess(); virtual void v07_guess();
    virtual void v08_guess(); virtual void v09_guess(); virtual void v10_guess(); virtual void v11_guess();
    virtual void v12_guess(); virtual void v13_guess(); virtual void v14_guess(); virtual void v15_guess();
    virtual void v16_guess(); virtual void v17_guess(); virtual void v18_guess(); virtual void v19_guess();
    virtual void v20_guess(); virtual void v21_guess(); virtual void v22_guess(); virtual void v23_guess();
    virtual void v24_guess(); virtual void v25_guess(); virtual void v26_guess(); virtual void v27_guess();
    virtual void v28_guess(); virtual void v29_guess(); virtual void v30_guess(); virtual void v31_guess();
    virtual void v32_guess(); virtual void v33_guess(); virtual void v34_guess(); virtual void v35_guess();
    virtual void v36_guess(); virtual void v37_guess(); virtual void v38_guess(); virtual void v39_guess();
    virtual void v40_guess(); virtual void v41_guess(); virtual void v42_guess(); virtual void v43_guess();
    virtual void v44_guess(); virtual void v45_guess(); virtual void v46_guess(); virtual void v47_guess();
    virtual void v48_guess(); virtual void v49_guess(); virtual void v50_guess(); virtual void v51_guess();
    virtual void v52_guess(); virtual void v53_guess(); virtual void v54_guess(); virtual void v55_guess();
    virtual void v56_guess(); virtual void v57_guess(); virtual void v58_guess(); virtual void v59_guess();
    virtual void v60_guess(); virtual void v61_guess(); virtual void v62_guess(); virtual void v63_guess();
    virtual void Slot64_guess(int arg_guess);

    unsigned char pad_004_guess[0x108];
    int field_10c_guess;
};

// Table entry, 12 bytes at +0x188.
struct LoginEntry_guess {
    LoginSlot_guess* slot_guess;   // +0
    int key_guess;                 // +4
    int extra_guess;               // +8
};

struct LoginHandler_guess {
    unsigned char pad_000_guess[0x188];
    LoginEntry_guess entries_guess[11];   // +0x188
    unsigned char pad_20c_guess[0x10];
    LoginControl_guess* control_guess;    // +0x21C

    // EXTERNAL: TITANIUM_EQMAIN 0x10035BF0 LoginHandler_guess::Refresh_guess
    void Refresh_guess();
    bool Handle_guess();
    int Route_guess(int code_guess, int unused_guess, char enable_guess);
};

// Object at +0x4 of the owner: its method takes a CXStr*, then two zero ints (callee pops 12).
struct TextCall_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10066840 TextCall_guess::Start_guess
    void Start_guess(CXStr* text_guess, int a_guess, int b_guess);
};

// CXStr at +0x0, call object at +0x4.
struct TextOwner_guess {
    CXStr text_guess;            // 0x00
    TextCall_guess* call_guess;  // 0x04

    void Set_guess(CXStr arg_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002C9F0
// Sets the owner's text and, if a callback is attached, sends it the new text.
void TextOwner_guess::Set_guess(CXStr arg_guess)
{
    text_guess = arg_guess;
    if (call_guess != 0) {
        call_guess->Start_guess(&arg_guess, 0, 0);
    }
}

// Parsed item: attribute lookup by name, and a type test.
struct ExpansionItem_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10021150 ExpansionItem_guess::Find_guess
    const CXStr& Find_guess(CXStr key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 ExpansionItem_guess::IsType_guess
    int IsType_guess(const char* type_guess);
};

// List of items with a cursor.
struct ExpansionItems_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10021270 ExpansionItems_guess::First_guess
    ExpansionItem_guess* First_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100212A0 ExpansionItems_guess::Next_guess
    ExpansionItem_guess* Next_guess();
};

// 12-byte row: a text owner plus one more field.
struct ExpansionRow_guess {
    TextOwner_guess text_guess;
    int extra_guess;
};

// Page header at 0x00, the credits interface at 0x15C, the rows at 0x184.
struct Login018Head_guess {
    virtual void Poke_guess();
    unsigned char pad_04_guess[0x15C - 4];
};
struct Login018IfaceA_guess {
    virtual void Poke_guess();
    void Init_guess(int list_guess);
};
struct Login018IfaceB_guess {
    virtual void Poke_guess();
};

struct ExpansionList_guess : Login018Head_guess, Login018IfaceA_guess, Login018IfaceB_guess {
    unsigned char pad_164_guess[0x184 - 0x164];
    ExpansionRow_guess rows_guess[11];   // +0x184

    void Load_guess(ExpansionItem_guess* item_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002CBF0
// Fills the eleven expansion rows, Classic through Depths, with the text the given item maps each name to.
void ExpansionList_guess::Load_guess(ExpansionItem_guess* item_guess)
{
    if (item_guess != 0) {
        CXStr text_guess = item_guess->Find_guess(CXStr("Classic"));
        rows_guess[0].text_guess.Set_guess(text_guess);
        text_guess = item_guess->Find_guess(CXStr("Kunark"));
        rows_guess[1].text_guess.Set_guess(text_guess);
        text_guess = item_guess->Find_guess(CXStr("Velious"));
        rows_guess[2].text_guess.Set_guess(text_guess);
        text_guess = item_guess->Find_guess(CXStr("Luclin"));
        rows_guess[3].text_guess.Set_guess(text_guess);
        text_guess = item_guess->Find_guess(CXStr("PoP"));
        rows_guess[4].text_guess.Set_guess(text_guess);
        text_guess = item_guess->Find_guess(CXStr("LoY"));
        rows_guess[5].text_guess.Set_guess(text_guess);
        text_guess = item_guess->Find_guess(CXStr("LDoN"));
        rows_guess[6].text_guess.Set_guess(text_guess);
        text_guess = item_guess->Find_guess(CXStr("Gates"));
        rows_guess[7].text_guess.Set_guess(text_guess);
        text_guess = item_guess->Find_guess(CXStr("Omens"));
        rows_guess[8].text_guess.Set_guess(text_guess);
        text_guess = item_guess->Find_guess(CXStr("Dragons"));
        rows_guess[9].text_guess.Set_guess(text_guess);
        text_guess = item_guess->Find_guess(CXStr("Depths"));
        rows_guess[10].text_guess.Set_guess(text_guess);
    }
}

// The item type this page fills: "textfield" at 0x100BC30C.
#define g_typeName018_guess EQ_ARRAY(char, 0x100BC30C)

// FUNCTION: TITANIUM_EQMAIN 0x1002D020
// Scans the expansion list and loads into this page every item whose type matches the page's type name.
// @early-stop: unknown, structural ndiff=15, first-diff shape
void Login018IfaceA_guess::Init_guess(int list_guess)
{
    if (list_guess != 0) {
        CXStr unused_guess;
        ExpansionItems_guess* items_guess = reinterpret_cast<ExpansionItems_guess*>(list_guess);
        ExpansionItem_guess* item_guess = items_guess->First_guess();
        while (item_guess != 0) {
            if (item_guess->IsType_guess(g_typeName018_guess)) {
                static_cast<ExpansionList_guess*>(this)->Load_guess(item_guess);
            }
            item_guess = items_guess->Next_guess();
        }
    }
}

// Credits window: page base 0x10035F30, eleven expansion tab/page rows at +0x184.
#define g_pageStr018_guess EQ_GLOBAL(CXStr, 0x102E22BC)

struct Login018Page_guess : Login018Head_guess, Login018IfaceA_guess, Login018IfaceB_guess {
    unsigned char pad_164_guess[0x184 - 0x164];
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F30 Login018Page_guess::Login018Page_guess
    Login018Page_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 Login018Page_guess::~Login018Page_guess
    ~Login018Page_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F10 Login018Page_guess::AddPage_guess
    void AddPage_guess(CXWnd* page_guess);
};

// 12-byte row: expansion name, its tab and its page.
struct Login018Row_guess {
    CXStr text_guess;     // +0
    CXWnd* tab_guess;     // +4
    CXWnd* page_guess;    // +8
    // EXTERNAL: TITANIUM_EQMAIN 0x10001000 Login018Row_guess::Login018Row_guess
    Login018Row_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 Login018Row_guess::~Login018Row_guess
    ~Login018Row_guess();
};

struct Login018Timer_guess {
    __int64 last_guess;     // 0x00
    __int64 interval_guess; // 0x08
    Login018Timer_guess() : last_guess(0), interval_guess(0) {}
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BC588 ??_7LoginCreditsWnd_guess@@6BLogin018Head_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BC4C8 ??_7LoginCreditsWnd_guess@@6BLogin018IfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7LoginCreditsWnd_guess@@6BLogin018IfaceB_guess@@@
struct LoginCreditsWnd_guess : Login018Page_guess {
    Login018Row_guess rows_guess[11];   // 0x184
    Login018Timer_guess timer_guess;    // 0x208
    CXWnd* ok_guess;                    // 0x218
    CXWnd* tabs_guess;                  // 0x21C

    LoginCreditsWnd_guess(CXWnd* parent_guess, CXStr name_guess, int arg_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002D0C0
// Creates its SIDL children and wires the OK button, credits tab window and eleven expansion credit tabs/pages.
LoginCreditsWnd_guess::LoginCreditsWnd_guess(CXWnd* parent_guess, CXStr name_guess, int arg_guess)
    : Login018Page_guess(parent_guess, name_guess, g_pageStr018_guess, (char*)name_guess)
{
    timer_guess.last_guess = 0;
    timer_guess.interval_guess = 30;
    for (int i = 0; i < 11; i++) {
        rows_guess[i].tab_guess = 0;
        rows_guess[i].page_guess = 0;
    }
    ok_guess = 0;
    tabs_guess = 0;
    CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
    if (wnd_guess->SidlPiece != 0) {
        wnd_guess->CreateChildrenFromSidl();
        ok_guess = wnd_guess->GetChildItem("OKButton");
        tabs_guess = wnd_guess->GetChildItem("Credits_TabWnd");
        AddPage_guess(ok_guess);
        rows_guess[0].page_guess = wnd_guess->GetChildItem("Credits_Classic_Page");
        rows_guess[0].tab_guess = wnd_guess->GetChildItem("Credits_Classic");
        rows_guess[1].page_guess = wnd_guess->GetChildItem("Credits_Kunark_Page");
        rows_guess[1].tab_guess = wnd_guess->GetChildItem("Credits_Kunark");
        rows_guess[2].page_guess = wnd_guess->GetChildItem("Credits_Velious_Page");
        rows_guess[2].tab_guess = wnd_guess->GetChildItem("Credits_Velious");
        rows_guess[3].page_guess = wnd_guess->GetChildItem("Credits_Luclin_Page");
        rows_guess[3].tab_guess = wnd_guess->GetChildItem("Credits_Luclin");
        rows_guess[4].page_guess = wnd_guess->GetChildItem("Credits_PoP_Page");
        rows_guess[4].tab_guess = wnd_guess->GetChildItem("Credits_PoP");
        rows_guess[5].page_guess = wnd_guess->GetChildItem("Credits_LoY_Page");
        rows_guess[5].tab_guess = wnd_guess->GetChildItem("Credits_LoY");
        rows_guess[6].page_guess = wnd_guess->GetChildItem("Credits_LDoN_Page");
        rows_guess[6].tab_guess = wnd_guess->GetChildItem("Credits_LDoN");
        rows_guess[7].page_guess = wnd_guess->GetChildItem("Credits_Gates_Page");
        rows_guess[7].tab_guess = wnd_guess->GetChildItem("Credits_Gates");
        rows_guess[8].page_guess = wnd_guess->GetChildItem("Credits_Omens_Page");
        rows_guess[8].tab_guess = wnd_guess->GetChildItem("Credits_Omens");
        rows_guess[9].page_guess = wnd_guess->GetChildItem("Credits_Dragons_Page");
        rows_guess[9].tab_guess = wnd_guess->GetChildItem("Credits_Dragons");
        rows_guess[10].page_guess = wnd_guess->GetChildItem("Credits_Depths_Page");
        rows_guess[10].tab_guess = wnd_guess->GetChildItem("Credits_Depths");
        Init_guess(arg_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002CA60
// Refreshes the login panel and switches its tab control to page 10.
bool LoginHandler_guess::Handle_guess()
{
    Refresh_guess();
    if (control_guess != 0) {
        control_guess->SetPage(10, 1);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x1002CA80
// Routes the 0xC9/0xD1 keys to the entry matching the current key, shifting its slot value by 98.
int LoginHandler_guess::Route_guess(int code_guess, int unused_guess, char enable_guess)
{
    bool sent_guess = false;
    if (enable_guess != 0 && control_guess != 0) {
        int key_guess = control_guess->CurrentKey_guess();
        for (int i = 0; i < 11; i++) {
            if (entries_guess[i].key_guess == key_guess) {
                LoginSlot_guess* slot = entries_guess[i].slot_guess;
                if (slot != 0) {
                    switch (code_guess) {
                    case 0xc9:
                        slot->Slot64_guess(slot->field_10c_guess - 0x62);
                        sent_guess = true;
                        break;
                    case 0xd1:
                        slot->Slot64_guess(slot->field_10c_guess + 0x62);
                        sent_guess = true;
                        break;
                    }
                }
                break;
            }
        }
    }
    return sent_guess ? 0 : -1;
}

// The manager at 0x100F1090: takes three strings by value.
struct LoginMgr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10015F90 LoginMgr_guess::Load_guess
    void Load_guess(CXStr a_guess, CXStr b_guess, CXStr c_guess);
};
#define g_loginMgr_guess EQ_GLOBAL(LoginMgr_guess*, 0x100F1090)
// Read-only action text at 0x100BC300 (not in the string list, so it is named as data).
#define g_pageAction_guess EQ_ARRAY(char, 0x100BC300)

// Page window: its text at +0x168 and one child window at +0x218.
struct LoginPage_guess {
    unsigned char pad_000_guess[0x168];
    /*0x168*/ CXStr text_guess;
    unsigned char pad_16c_guess[0x218 - 0x16C];
    /*0x218*/ CXWnd* child_guess;

    int WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002CB10
// On a click from its child, asks the login manager to load this page's action; other messages go to the base.
int LoginPage_guess::WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess)
{
    if (message_guess == 1 && sender_guess == child_guess) {
        g_loginMgr_guess->Load_guess(text_guess, CXStr(g_pageAction_guess), CXStr("default"));
        return 0;
    }
    return reinterpret_cast<CSidlScreenWnd*>(this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
}

