// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 20: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"

// Scalar deleting destructors of classes known only by their vtable: each class's destructor stores
// the vtable that holds its scalar deleting destructor.

// Primary base (0x15C bytes); its dtor 0x100360A0 runs after the members.
struct Login020Base_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 ??1Login020Base_guess@@UAE@XZ
    virtual ~Login020Base_guess();
    unsigned char pad_04_guess[0x15C - 4];
};

// String naming this window type (same global tu_009 calls g_type190_guess).
#define g_eulaWndType_guess EQ_GLOBAL(CXStr, 0x102E22F0)

// Polymorphic bases at +0x15C (vtable 0x100BC6D0) and +0x160 (vtable 0x100BBBA0).
struct Login020IfaceA_guess {
    virtual void Poke_guess();
};

struct Login020IfaceB_guess {
    virtual void Poke_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BC790 ??_7Vt100BC790_guess@@6BLogin020Base_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BC6D0 ??_7Vt100BC790_guess@@6BLogin020IfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7Vt100BC790_guess@@6BLogin020IfaceB_guess@@@
struct Vt100BC790_guess : Login020Base_guess, Login020IfaceA_guess, Login020IfaceB_guess {
    unsigned char pad_164_guess[0x198 - 0x164];
    CXStr str198_guess;  // 0x198
    CXStr str19c_guess;  // 0x19C
    ~Vt100BC790_guess();
    Vt100BC790_guess* Delete_guess(unsigned char flags_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002DA00
// Empty destructor for a login-family object; its body does nothing at all.
Vt100BC790_guess::~Vt100BC790_guess() {
}

// Scalar deleting destructor (vtable 0x100BC790 slot 1; the destructor 0x1002DA00 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1002DB80
// Deleting destructor: runs the empty destructor, then frees the object when flag bit 0 is set.
Vt100BC790_guess* Vt100BC790_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BC790_guess::~Vt100BC790_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Object with two flag bytes: +0x2C (set by Set_guess) and +0x188 (set by SetFlag188_guess).
struct Login020_guess {
    char pad_guess[0x2c];
    unsigned char flag2c_guess;
    char pad2_guess[0x188 - 0x2d];
    unsigned char flag188_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10035E90 Login020_guess::Other_guess
    void Other_guess(int v_guess);
    void Set_guess(int v_guess);
    void SetFlag188_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1002DAB0
// Raises the one-byte flag at offset 0x188 on the login object; its game purpose is not evident.
void Login020_guess::SetFlag188_guess() {
    flag188_guess = 1;
}

// FUNCTION: TITANIUM_EQMAIN 0x1002DAC0
// State 1 sets the login object's 0x2C flag; every other state is handed to the object's other handler.
void Login020_guess::Set_guess(int v_guess) {
    if (v_guess == 1) {
        flag2c_guess = 1;
        return;
    }
    Other_guess(v_guess);
}

// Object with a CStmlWnd* at +0x184: SetSTMLText takes the CXStr by value, then false and null.
struct Login020Stml_guess {
    char pad_guess[0x184];
    CStmlWnd* stml184_guess; // 0x184

    void Show_guess(CXStr text_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002DAE0
// Writes the given text into the attached STML text window for display; does nothing when there is none.
void Login020Stml_guess::Show_guess(CXStr text_guess) {
    if (stml184_guess != 0) {
        stml184_guess->SetSTMLText(text_guess, false, 0);
    }
}

// Object at +0x184 of the owner: its method takes a CXStr*, then two zero ints (callee pops 12).
struct Login020Call_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10066840 Login020Call_guess::Start_guess
    void Start_guess(CXStr* text_guess, int a_guess, int b_guess);
};

// Owner: the object pointer sits at +0x184.
struct Login020Owner_guess {
    char pad_guess[0x184];
    Login020Call_guess* obj184_guess; // 0x184

    void Run_guess(CXStr arg_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002DBA0
// Passes a text file name such as license.txt to the EULA page's Display child; no-op when absent.
void Login020Owner_guess::Run_guess(CXStr arg_guess) {
    if (obj184_guess != 0) {
        obj184_guess->Start_guess(&arg_guess, 0, 0);
    }
}

struct ChildWnd_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 ChildWnd_guess::IsType_guess
    int IsType_guess(const char* type_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10021150 ChildWnd_guess::Text_guess
    const CXStr& Text_guess(CXStr key_guess);
};

struct WndList_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10021270 WndList_guess::First_guess
    ChildWnd_guess* First_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100212A0 WndList_guess::Next_guess
    ChildWnd_guess* Next_guess();
};

// The list visitor is the base at +0x15C of the login screen; the owner's obj is at +0x184.
struct ListVisitor_guess {
    virtual void Visit_guess(WndList_guess* list_guess) = 0;
};

// Page base built by 0x10035F30: the SIDL window at 0, the two interfaces at +0x15C and +0x160.
struct Login020Page_guess : Login020Base_guess, ListVisitor_guess, Login020IfaceB_guess {
    unsigned char pad_164_guess[0x168 - 0x164];
    CXStr text_168_guess;             // 0x168
    unsigned char pad_16c_guess[0x184 - 0x16C];
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F30 Login020Page_guess::Login020Page_guess
    Login020Page_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 Login020Page_guess::~Login020Page_guess
    ~Login020Page_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F10 Login020Page_guess::AddPage_guess
    void AddPage_guess(CXWnd* page_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BC9C0 ??_7LoginEulaWnd_guess@@6BLogin020Base_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BC9C0 ??_7LoginEulaWnd_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BC900 ??_7LoginEulaWnd_guess@@6BListVisitor_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7LoginEulaWnd_guess@@6BLogin020IfaceB_guess@@@
struct LoginEulaWnd_guess : Login020Page_guess {
    Login020Call_guess* obj184_guess; // 0x184
    CXWnd* field_188_guess;           // 0x188
    CXWnd* field_18c_guess;           // 0x18C
    LoginEulaWnd_guess(CXWnd* parent_guess, CXStr name_guess, WndList_guess* list_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1002DBA0 LoginEulaWnd_guess::Run_guess
    void Run_guess(CXStr arg_guess);
    int WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess);
    void AddTextField_guess(ChildWnd_guess* wnd_guess);
    virtual void Visit_guess(WndList_guess* list_guess);
};

// Manager at 0x100F1090: Load takes the text and two names by value.
struct Login020Mgr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10015F90 Login020Mgr_guess::Load_guess
    void Load_guess(CXStr a_guess, CXStr b_guess, CXStr c_guess);
};
#define g_loginMgr020_guess EQ_GLOBAL(Login020Mgr_guess*, 0x100F1090)
// Read-only action text at 0x100BBA18 and 0x100BBA1C (not in the string list, named as data).
#define g_actionText020_guess EQ_ARRAY(char, 0x100BBA18)
#define g_actionText020b_guess EQ_ARRAY(char, 0x100BBA1C)

// FUNCTION: TITANIUM_EQMAIN 0x1002DC00
// Accept and Decline clicks ask the login manager to load the matching action; all other messages go to base.
int LoginEulaWnd_guess::WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess) {
    if (message_guess == 1) {
        if (sender_guess == field_188_guess) {
            g_loginMgr020_guess->Load_guess(text_168_guess, CXStr(g_actionText020_guess), CXStr("default"));
            return 0;
        }
        if (sender_guess == field_18c_guess) {
            g_loginMgr020_guess->Load_guess(text_168_guess, CXStr(g_actionText020b_guess), CXStr("default"));
            return 0;
        }
    }
    return reinterpret_cast<CSidlScreenWnd*>(this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1002DD20
// Reads a textfield window's textfile property and passes that file name to the display loader.
void LoginEulaWnd_guess::AddTextField_guess(ChildWnd_guess* wnd_guess) {
    if (wnd_guess) {
        CXStr text_guess = wnd_guess->Text_guess(CXStr("textfile"));
        Run_guess(text_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002DDF0
// Walks the window list and feeds every child of type textfield to AddTextField.
// @early-stop: unknown, diff ndiff=4, first-diff shape
void LoginEulaWnd_guess::Visit_guess(WndList_guess* list_guess) {
    LoginEulaWnd_guess* screen_guess = this;
    if (list_guess) {
        CXStr unused_guess;
        for (ChildWnd_guess* wnd = list_guess->First_guess(); wnd; wnd = list_guess->Next_guess()) {
            if (wnd->IsType_guess("textfield")) {
                screen_guess->AddTextField_guess(wnd);
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002DE90
// Builds the EULA page: creates children, wires Accept and Decline, loads license.txt, adds textfield files.
LoginEulaWnd_guess::LoginEulaWnd_guess(CXWnd* parent_guess, CXStr name_guess, WndList_guess* list_guess)
    : Login020Page_guess(parent_guess, name_guess, g_eulaWndType_guess, "EulaWindow")
{
    obj184_guess = 0;
    field_188_guess = 0;
    field_18c_guess = 0;
    CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
    if (wnd_guess->SidlPiece != 0) {
        wnd_guess->CreateChildrenFromSidl();
        obj184_guess = reinterpret_cast<Login020Call_guess*>(wnd_guess->GetChildItem("Display"));
        field_18c_guess = wnd_guess->GetChildItem("DeclineButton");
        AddPage_guess(field_18c_guess);
        field_188_guess = wnd_guess->GetChildItem("AcceptButton");
        AddPage_guess(field_188_guess);
        Run_guess(CXStr("license.txt"));
        Visit_guess(list_guess);
    }
}
