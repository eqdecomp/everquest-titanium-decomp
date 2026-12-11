// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 30: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/types.h"

// Scroll object (LoginScreen+0x184): vptr at 0, a field at 0x10C, scroll slot 64 (offset 0x100).
struct Scroll_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Slot4_guess();
    virtual void Slot5_guess();
    virtual void Slot6_guess();
    virtual void Slot7_guess();
    virtual void Slot8_guess();
    virtual void Slot9_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot20_guess();
    virtual void Slot21_guess();
    virtual void Slot22_guess();
    virtual void Slot23_guess();
    virtual void Slot24_guess();
    virtual void Slot25_guess();
    virtual void Slot26_guess();
    virtual void Slot27_guess();
    virtual void Slot28_guess();
    virtual void Slot29_guess();
    virtual void Slot30_guess();
    virtual void Slot31_guess();
    virtual void Slot32_guess();
    virtual void Slot33_guess();
    virtual void Slot34_guess();
    virtual void Slot35_guess();
    virtual void Slot36_guess();
    virtual void Slot37_guess();
    virtual void Slot38_guess();
    virtual void Slot39_guess();
    virtual void Slot40_guess();
    virtual void Slot41_guess();
    virtual void Slot42_guess();
    virtual void Slot43_guess();
    virtual void Slot44_guess();
    virtual void Slot45_guess();
    virtual void Slot46_guess();
    virtual void Slot47_guess();
    virtual void Slot48_guess();
    virtual void Slot49_guess();
    virtual void Slot50_guess();
    virtual void Slot51_guess();
    virtual void Slot52_guess();
    virtual void Slot53_guess();
    virtual void Slot54_guess();
    virtual void Slot55_guess();
    virtual void Slot56_guess();
    virtual void Slot57_guess();
    virtual void Slot58_guess();
    virtual void Slot59_guess();
    virtual void Slot60_guess();
    virtual void Slot61_guess();
    virtual void Slot62_guess();
    virtual void Slot63_guess();
    virtual void Slot64_guess(int offset_guess);
    char pad_0004_guess[0x108];
    int field_10c_guess; // 0x10C
};

// The login callback the login window implements at +0x15C (vptr at its start).
struct LoginCallback_guess {
    virtual void OnConnect_guess(bool failed_guess, int arg_guess, CXStr a_guess, CXStr b_guess);
};

// The text control at +0x28: Start takes the address of a CXStr, then two zero ints (callee pops 12).
struct TextCall_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10066840 TextCall_guess::Start_guess
    void Start_guess(const CXStr& text_guess, int a_guess, int b_guess);
};

// A parsed screen element: its type test and its named attribute lookup.
struct XmlNode_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 XmlNode_guess::IsType_guess
    int IsType_guess(const char* type_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10021150 XmlNode_guess::Attr_guess
    CXStr* Attr_guess(CXStr key_guess);
};

// The element list: its first and next elements.
struct XmlList_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10021270 XmlList_guess::First_guess
    XmlNode_guess* First_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100212A0 XmlList_guess::Next_guess
    XmlNode_guess* Next_guess();
};

// The window's own base: a vptr at 0, the text control at +0x28, padded to the callback at +0x15C.
struct LoginWndBase_guess {
    virtual ~LoginWndBase_guess();
    char pad_004_guess[0x28 - 0x004];
    TextCall_guess* text_28_guess; // 0x28
    char pad_02c_guess[0x15C - 0x02C];
};

struct LoginScreen_guess : LoginWndBase_guess, LoginCallback_guess {
    char pad_160_guess[0x168 - 0x160];
    CXStr text_168_guess; // 0x168
    char pad_16c_guess[0x184 - 0x16C];
    Scroll_guess* scroll_184_guess; // 0x184
    CXWnd* field_188_guess; // 0x188
    int KeyScroll_guess(int key_guess, int unused_guess, char down_guess);
    void SetAndRequest_guess(CXStr text_guess);
    void LoadSection_guess();
    int WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess);
    void TextfieldWalk_guess(XmlList_guess* root_guess);
};

struct Obj108_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10008850 Obj108_guess::SaveSplashExLastOffer_guess
    void SaveSplashExLastOffer_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1000AAF0 Obj108_guess::Set_guess
    void Set_guess(CXStr text_guess);
};
#define g_obj108_guess EQ_GLOBAL(Obj108_guess*, 0x100F108C)

struct LoginMgr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10014A10 LoginMgr_guess::Detach_guess
    void Detach_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10014600 LoginMgr_guess::Request_guess
    void Request_guess(LoginCallback_guess* cb_guess, int arg_guess, int zero_guess, CXStr action_guess, CXStr section_guess, int flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10015F90 LoginMgr_guess::Load_guess
    void Load_guess(CXStr a_guess, CXStr b_guess, CXStr c_guess);
};
#define g_loginMgr_guess EQ_GLOBAL(LoginMgr_guess*, 0x100F1090)
// Read-only action text at 0x100BBA18 (not in the string list, so it is named as data).
#define g_actionText_guess EQ_ARRAY(char, 0x100BBA18)

// FUNCTION: TITANIUM_EQMAIN 0x10035080
// Scrolls the login screen's list up or down one page when Page Up or Page Down is pressed.
int LoginScreen_guess::KeyScroll_guess(int key_guess, int unused_guess, char down_guess) {
    bool handled = false;
    if (down_guess) {
        switch (key_guess) {
        case 0xc9:
            if (scroll_184_guess) scroll_184_guess->Slot64_guess(scroll_184_guess->field_10c_guess - 0x62);
            handled = true;
            break;
        case 0xd1:
            if (scroll_184_guess) scroll_184_guess->Slot64_guess(scroll_184_guess->field_10c_guess + 0x62);
            handled = true;
            break;
        }
    }
    return handled ? 0 : -1;
}

// FUNCTION: TITANIUM_EQMAIN 0x100350E0
// Sets the status text and issues login request 0x1786 with the stored action text for the default section.
void LoginScreen_guess::SetAndRequest_guess(CXStr text_guess)
{
    g_obj108_guess->Set_guess(text_guess);
    g_loginMgr_guess->Detach_guess();
    LoginCallback_guess* cb_guess = this;
    g_loginMgr_guess->Request_guess(cb_guess, 0x1786, 0, CXStr(g_actionText_guess), CXStr("default"), 10);
}

// FUNCTION: TITANIUM_EQMAIN 0x100351C0
// Loads the next login content section ('next') from the default path using the screen's stored text.
void LoginScreen_guess::LoadSection_guess()
{
    g_loginMgr_guess->Load_guess(text_168_guess, CXStr("next"), CXStr("default"));
}

// FUNCTION: TITANIUM_EQMAIN 0x10035260
// Walks the login page XML and starts the URL of every textfield node on the screen's text element.
// @early-stop: unknown, structural ndiff=10, first-diff shape
void LoginScreen_guess::TextfieldWalk_guess(XmlList_guess* root_guess) {
    if (root_guess != 0) {
        CXStr name_guess;
        XmlNode_guess* node_guess = root_guess->First_guess();
        while (node_guess != 0) {
            if (node_guess->IsType_guess("textfield") && text_28_guess != 0) {
                CXStr copy_guess(*node_guess->Attr_guess(CXStr("URL")));
                text_28_guess->Start_guess(copy_guess, 0, 0);
            }
            node_guess = root_guess->Next_guess();
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10035590
// Saves the splash offer and loads the next section on its click; message 0x1b's text becomes a login request.
int LoginScreen_guess::WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess)
{
    if (message_guess == 1) {
        if (sender_guess == field_188_guess) {
            g_obj108_guess->SaveSplashExLastOffer_guess();
            LoadSection_guess();
            return 0;
        }
    }
    else if (message_guess == 0x1b && data_guess != 0) {
        SetAndRequest_guess(CXStr((const char*)data_guess));
        return 0;
    }
    return reinterpret_cast<CSidlScreenWnd*>(this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
}
