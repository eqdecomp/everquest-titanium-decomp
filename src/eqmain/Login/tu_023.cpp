// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 23: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"
#include "eqmain/layouts.h"
#include "eqmain/cxstr_inline.h"

// Primary base of the login pages (0x15C bytes); its virtual dtor is 0x100360A0 (see tu_020).
struct Login023Base_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 ??1Login023Base_guess@@UAE@XZ
    virtual ~Login023Base_guess();
    unsigned char pad_04_guess[0x15C - 4];
};

// Polymorphic bases at +0x15C and +0x160 (vtable 0x100BBBA0 at +0x160).
struct ItemList360_guess;

struct Login023IfaceA_guess {
    virtual void Poke_guess();
    void Scan_guess(ItemList360_guess* list_guess);
};

struct Login023IfaceB_guess {
    virtual void Poke_guess();
};

// Page base built by 0x10035F30: window base plus the two page interfaces.
struct Login023PageRoot_guess : Login023Base_guess, Login023IfaceA_guess, Login023IfaceB_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F30 Login023PageRoot_guess::Login023PageRoot_guess
    Login023PageRoot_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F10 Login023PageRoot_guess::AddPage_guess
    void AddPage_guess(CXWnd* page_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BD080 ??_7Login023PageBase_guess@@6BLogin023Base_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BCFC0 ??_7Login023PageBase_guess@@6BLogin023IfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7Login023PageBase_guess@@6BLogin023IfaceB_guess@@@
struct Login023PageBase_guess : Login023PageRoot_guess {
    /*0x164*/ unsigned char pad_164_guess[0x184 - 0x164];
    /*0x184*/ CXWnd* display_guess;
    /*0x188*/ CXWnd* okButton_guess;

    Login023PageBase_guess(CXWnd* parent_guess, CXStr name_guess, int arg_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BD080 ??_7LoginHelpWnd_guess@@6BLogin023Base_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BCFC0 ??_7LoginHelpWnd_guess@@6BLogin023IfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7LoginHelpWnd_guess@@6BLogin023IfaceB_guess@@@
// Window class on the page base.
struct LoginHelpWnd_guess : Login023PageBase_guess {
    LoginHelpWnd_guess(CXWnd* parent_guess, CXStr name_guess, int arg_guess);
};

// The second string handed to the page base (0x102E2328).
#define g_pageArg023_guess EQ_GLOBAL(CXStr, 0x102E2328)

// FUNCTION: TITANIUM_EQMAIN 0x1002E0A0
// Constructs a page object; all setup is left to its base constructor.
LoginHelpWnd_guess::LoginHelpWnd_guess(CXWnd* parent_guess, CXStr name_guess, int arg_guess)
    : Login023PageBase_guess(parent_guess, name_guess, arg_guess)
{
}

// Object at +0x184 of the owner: its method takes a CXStr*, then two zero ints (callee pops 12).
struct Call150_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10066840 Call150_guess::Start_guess
    void Start_guess(CXStr* text_guess, int a_guess, int b_guess);
};

// A parsed item: attribute lookup by name, and a type test.
struct Item290_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10021150 Item290_guess::Find_guess
    CXStr* Find_guess(CXStr key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 Item290_guess::IsType_guess
    int IsType_guess(const char* type_guess);
};

// List of items with a cursor.
struct ItemList360_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10021270 ItemList360_guess::First_guess
    Item290_guess* First_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100212A0 ItemList360_guess::Next_guess
    Item290_guess* Next_guess();
};

// Primary base, 0x15C bytes.
struct Owner150Base_guess {
    virtual void Slot00_guess();
    unsigned char pad_04_guess[0x15C - 4];
};

// Second base at +0x15C: its slot scans a list of items.
struct Owner150Iface_guess {
    virtual void Scan_guess(ItemList360_guess* list_guess);
};

// Owner: the object pointer sits at +0x184.
struct Owner150_guess : Owner150Base_guess, Owner150Iface_guess {
    unsigned char pad_160_guess[0x184 - 0x160];
    Call150_guess* obj184_guess; // 0x184

    void Run_guess(CXStr arg_guess);
    void AddItem_guess(Item290_guess* item_guess);
    void Scan_guess(ItemList360_guess* list_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002E150
// Starts the attached operation with the supplied text, if it exists.
void Owner150_guess::Run_guess(CXStr arg_guess) {
    if (obj184_guess != 0) {
        obj184_guess->Start_guess(&arg_guess, 0, 0);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002E290
// Starts this owner using the item's textfile value.
void Owner150_guess::AddItem_guess(Item290_guess* item_guess) {
    if (item_guess != 0) {
        CXStr text_guess = *item_guess->Find_guess(CXStr("textfile"));
        Run_guess(text_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002E360
// Scans the page items and remembers the textfile of the last textfield.
// @early-stop: budget, structural ndiff=54, first-diff frame
void Login023IfaceA_guess::Scan_guess(ItemList360_guess* list_guess) {
    if (list_guess == 0) {
        return;
    }
    CXStr unused_guess; // never read; destroyed at exit
    Item290_guess* item_guess = list_guess->First_guess();
    if (item_guess != 0) {
        do {
            if (item_guess->IsType_guess("textfield")) {
                CXStr text_guess = *item_guess->Find_guess(CXStr("textfile"));
                g_pageArg023_guess = text_guess;
            }
            item_guess = list_guess->Next_guess();
        } while (item_guess != 0);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002E400
// Sets up a login page's Display and OK button, then scans its item list.
Login023PageBase_guess::Login023PageBase_guess(CXWnd* parent_guess, CXStr name_guess, int arg_guess)
    : Login023PageRoot_guess(parent_guess, name_guess, g_pageArg023_guess, name_guess)
{
    display_guess = 0;
    okButton_guess = 0;
    CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
    if (wnd_guess->SidlPiece != 0) {
        wnd_guess->CreateChildrenFromSidl();
        display_guess = wnd_guess->GetChildItem("Display");
        okButton_guess = wnd_guess->GetChildItem("OKButton");
        AddPage_guess(okButton_guess);
        ((Login023IfaceA_guess*)this)->Scan_guess((ItemList360_guess*)arg_guess);
    }
}

// Polymorphic sub-object at +0x15C of the object held at +0x1D4 (slots 0x84 and 0x8C of its vtable).
struct PollSub_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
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
    virtual void Activate_guess();              /* slot 33 (0x84) */
    virtual void Slot34_guess();
    virtual unsigned char Ready_guess();        /* slot 35 (0x8C), tested as a byte */
};

struct PollObj_guess {
    /*0x000*/ unsigned char pad_000[0x28];
    /*0x028*/ void* parent_28_guess;
    /*0x02C*/ unsigned char pad_02c[0x15C - 0x2C];
    /*0x15C*/ PollSub_guess sub_15c;
    /*0x160*/ unsigned char pad_160[0x184 - 0x160];
    /*0x184*/ void* display_184_guess;
    /*0x188*/ unsigned char flag_188;
    /*0x189*/ unsigned char pad_189[0x190 - 0x189];
    /*0x190*/ int value_190_guess;
    /*0x194*/ int value_194_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1002DAE0 PollObj_guess::Show_guess
    void Show_guess(CXStr text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1002FE90 PollObj_guess::Notify_guess
    void Notify_guess(char flag_guess);

    void ResetSel_guess() {
        value_190_guess = -1;
        value_194_guess = -1;
    }
    void SetParent_guess(void* parent_guess) {
        parent_28_guess = parent_guess;
    }
};

struct PollWnd_guess {
    /*0x000*/ unsigned char pad_000[0x1D4];
    /*0x1D4*/ PollObj_guess* poll_1d4;

    int Frame_guess();
    void Set_guess(int id_guess);
};

// Hash bucket node: value pointer, key, next node.
struct HashNode_guess {
    /*0x00*/ unsigned int* value_guess;
    /*0x04*/ unsigned int key_guess;
    /*0x08*/ HashNode_guess* next_guess;

    HashNode_guess* NextSame_guess() {
        unsigned int k = key_guess;
        for (HashNode_guess* p = next_guess; p != 0; p = p->next_guess) {
            if (p->key_guess == k) {
                return p;
            }
        }
        return 0;
    }
};

// Stored value: its key sits at +0x10.
struct HashValue_guess {
    /*0x00*/ unsigned char pad_000[0x10];
    /*0x10*/ unsigned int key_guess;
};

// Member table at +0x1A8 of the index: bucket array and bucket count.
struct HashTable_guess {
    /*0x00*/ HashNode_guess** buckets_guess;
    /*0x04*/ unsigned int count_guess;
    /*0x08*/ int used_guess;
    /*0x0C*/ int field_0c_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10016B40 HashTable_guess::Clear_guess
    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1000A150 HashTable_guess::Insert_guess
    void Insert_guess(unsigned int* const& value_guess, unsigned int hash_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10004A50 HashTable_guess::Resize_guess
    void Resize_guess(unsigned int count);
    HashTable_guess() {
        buckets_guess = 0;
        count_guess = 0;
        used_guess = 0;
        field_0c_guess = 0;
        Resize_guess(500);
    }
    ~HashTable_guess() {
        Clear_guess();
        HashNode_guess** buckets = buckets_guess;
        operator delete(buckets);
    }
    HashNode_guess* First_guess() {
        for (int i = 0; i < (int)count_guess; i++) {
            HashNode_guess* p = buckets_guess[i];
            if (p != 0) {
                return p;
            }
        }
        return 0;
    }
    HashNode_guess* Next_guess(HashNode_guess* node) {
        int i = (int)(node->key_guess % count_guess);
        HashNode_guess* p = node->next_guess;
        if (p != 0) {
            return p;
        }
        for (i++; i < (int)count_guess; i++) {
            p = buckets_guess[i];
            if (p != 0) {
                return p;
            }
        }
        return 0;
    }
};

// Object at +0x1C4 of the index: slot 76 (vtable 0x130) is called last.
struct Slots1C4_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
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
    virtual void Slot64_guess();
    virtual void Slot65_guess();
    virtual void Slot66_guess();
    virtual void Slot67_guess();
    virtual void Slot68_guess();
    virtual void Slot69_guess();
    virtual void Slot70_guess();
    virtual void Slot71_guess();
    virtual void Slot72_guess();
    virtual void Slot73_guess();
    virtual void Slot74_guess();
    virtual void Slot75_guess();
    virtual void Slot76_guess();
    virtual void Slot77_guess();
    virtual void Slot78_guess();                /* 0x138 */
};

struct LoginEntryBase_guess;
struct LoginEntry_guess;

// Global login manager: its entry table sits at +0x2CC.
struct LoginMgr023_guess {
    /*0x000*/ unsigned char pad_000[0x2CC];
    /*0x2CC*/ HashTable_guess entries_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1000BF50 LoginMgr023_guess::Remove_guess
    void Remove_guess(LoginEntry_guess* entry_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100078E0 LoginMgr023_guess::Select_guess
    void Select_guess(LoginEntry_guess* entry_guess);
};
#define g_loginMgr023_guess EQ_GLOBAL(LoginMgr023_guess*, 0x100F108C)

// Manager polled once the index has been emptied.
struct LoginMgr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10014A10 LoginMgr_guess::Detach_guess
    void Detach_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10015F90 LoginMgr_guess::Login_guess
    void Login_guess(CXStr name_guess, CXStr text_guess, CXStr server_guess);
};
#define g_loginMgr_guess EQ_GLOBAL(LoginMgr_guess*, 0x100F1090)

// Window: the button at +0x188 is the sender compare in WndNotification; the CXStr at +0x168 is passed on.
struct LoginWnd023_guess : CSidlScreenWnd {
    /*0x15C*/ unsigned char pad_15c_guess[0x168 - 0x15C];
    /*0x168*/ CXStr name_guess;
    /*0x16C*/ unsigned char pad_16c_guess[0x188 - 0x16C];
    /*0x188*/ CXWnd* button_guess;

    int WndNotification(CXWnd* sender, unsigned int message, void* data);
};

// Client data at 0x100BC300: the second text argument of the login call.
#define g_loginText023_guess EQ_ARRAY(char, 0x100BC300)

// FUNCTION: TITANIUM_EQMAIN 0x1002E1B0
// Handles the login button by sending the name and login text to the default server.
int LoginWnd023_guess::WndNotification(CXWnd* sender, unsigned int message, void* data) {
    if (message == 1 && sender == button_guess) {
        g_loginMgr_guess->Login_guess(name_guess, g_loginText023_guess, "default");
        return 0;
    }
    return CSidlScreenWnd::WndNotification(sender, message, data);
}

// CXStr built from an int: its constructor formats the value (0x10043AD0).
struct CXStrInt_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043AD0 CXStrInt_guess::CXStrInt_guess
    CXStrInt_guess(int value_guess, int width_guess, int radix_guess);
};

// Object at +0x1C8 of the index: slot 63 (vtable 0xFC) fills a CXStr.
struct TextField_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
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
    virtual void GetText_guess(CXStr* text_guess);  /* slot 63 (0xFC) */
};

// A CXStr whose destructor is the shared out-of-line one.
struct CXStrLocal023_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 ??1CXStrLocal023_guess@@QAE@XZ
    ~CXStrLocal023_guess();
};

// Wider view of an edit field: slot 76 (0x130) fills a CXStr.
struct EditText023_guess : TextField_guess {
    virtual void Slot64_guess();
    virtual void Slot65_guess();
    virtual void Slot66_guess();
    virtual void Slot67_guess();
    virtual void Slot68_guess();
    virtual void Slot69_guess();
    virtual void Slot70_guess();
    virtual void Slot71_guess();
    virtual void Slot72_guess();
    virtual void Slot73_guess();
    virtual void Slot74_guess();
    virtual void Slot75_guess();
    virtual CXStrLocal023_guess GetText130_guess();  /* slot 76 (0x130), returns by value */
};

// A CXStr read as an integer.
struct CXStrNum023_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10042AD0 CXStrNum023_guess::ToInt_guess
    int ToInt_guess() const;
};

struct HashIndex_guess {
    /*0x000*/ unsigned char pad_000[0x124];
    /*0x124*/ int field_124_guess;
    /*0x128*/ unsigned char pad_128[0x1A0 - 0x128];
    /*0x1A0*/ unsigned long colorOn_guess;
    /*0x1A4*/ unsigned long colorOff_guess;
    /*0x1A8*/ HashTable_guess tbl_guess;
    /*0x1B8*/ unsigned char pad_1b8[0x1C4 - 0x1B8];
    /*0x1C4*/ Slots1C4_guess* obj_1c4_guess;
    /*0x1C8*/ TextField_guess* obj_1c8_guess;
    /*0x1CC*/ TextField_guess* obj_1cc_guess;
    /*0x1D0*/ TextField_guess* obj_1d0_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10035BF0 HashIndex_guess::ResetPages_guess
    void ResetPages_guess();
    void AddFromFields_guess();

    HashNode_guess* Lookup_guess(unsigned int key) {
        for (HashNode_guess* p = tbl_guess.buckets_guess[key % tbl_guess.count_guess]; p != 0; p = p->next_guess) {
            if (p->key_guess == key) {
                return p;
            }
        }
        return 0;
    }
    HashNode_guess* First_guess() {
        for (int i = 0; i < (int)tbl_guess.count_guess; i++) {
            HashNode_guess* p = tbl_guess.buckets_guess[i];
            if (p != 0) {
                return p;
            }
        }
        return 0;
    }
    HashNode_guess* Next_guess(HashNode_guess* node) {
        int i = (int)(node->key_guess % tbl_guess.count_guess);
        HashNode_guess* p = node->next_guess;
        if (p != 0) {
            return p;
        }
        for (i++; i < (int)tbl_guess.count_guess; i++) {
            p = tbl_guess.buckets_guess[i];
            if (p != 0) {
                return p;
            }
        }
        return 0;
    }

    unsigned int* Find_guess(unsigned int key);
    HashValue_guess* FindAt_guess(unsigned int key);
    void Clear_guess();
    void Drain_guess();
    LoginEntry_guess* Add_guess(LoginEntryBase_guess* entry);
    void Refresh_guess();
    bool SyncFields_guess();
};

// Entry data: key, two strings, a flag.
struct LoginEntryBase_guess {
    /*0x00*/ int key_guess;
    /*0x04*/ CXStr name_guess;
    /*0x08*/ CXStr text_guess;
    /*0x0C*/ unsigned char flag_guess;

    LoginEntryBase_guess() {
        key_guess = -1;
        flag_guess = 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10006C40 LoginEntryBase_guess::LoginEntryBase_guess
    LoginEntryBase_guess(int key_arg_guess, CXStr name_arg_guess, CXStr text_arg_guess, bool flag_arg_guess);
    ~LoginEntryBase_guess();
    void Reset_guess();
};

// Entry built from another entry, plus an extra int and a done byte.
struct LoginEntry_guess : LoginEntryBase_guess {
    /*0x10*/ int extra_guess;
    /*0x14*/ unsigned char done_guess;

    LoginEntry_guess(const LoginEntryBase_guess& src, int extra);
};

// FUNCTION: TITANIUM_EQMAIN 0x1002E5D0
// Empty destructor for a login entry; it releases no resources.
LoginEntryBase_guess::~LoginEntryBase_guess() {
}

// FUNCTION: TITANIUM_EQMAIN 0x1002E640
// Resets a login entry by invoking its destructor in place.
void LoginEntryBase_guess::Reset_guess() {
    this->~LoginEntryBase_guess();
}

// EXTERNAL: TITANIUM_EQMAIN 0x10035E90 Callee650_guess
void __stdcall Callee650_guess(int v_guess);

// FUNCTION: TITANIUM_EQMAIN 0x1002E650
// Thunk: forwards its argument to another routine and always reports success.
int __stdcall Forward650_guess(int v_guess) {
    Callee650_guess(v_guess);
    return 1;
}

// The string catalog sits at 0x100F10C0 as an object, not a pointer.
#define g_stringTable023_guess EQ_GLOBAL(StringTable, 0x100F10C0)

// FUNCTION: TITANIUM_EQMAIN 0x1002E670
// Shows the poll text for a string-table id and clears the poll's selections.
void PollWnd_guess::Set_guess(int id_guess) {
    if (poll_1d4 != 0) {
        CXStr text_guess(g_stringTable023_guess.getString(id_guess, 0));
        poll_1d4->SetParent_guess(this);
        poll_1d4->Show_guess(text_guess);
        poll_1d4->ResetSel_guess();
        poll_1d4->sub_15c.Slot30_guess();
        poll_1d4->Notify_guess(0);
        poll_1d4->sub_15c.Slot31_guess();
        PollObj_guess* page_guess = poll_1d4;
        page_guess->flag_188 = 0;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002E790
// Per-frame poll update: activates the poll when it is visible and ready.
int PollWnd_guess::Frame_guess() {
    if (((CSidlScreenWndVirtuals_guess*)this)->IsVisible_guess() && poll_1d4 != 0) {
        if (poll_1d4->sub_15c.Ready_guess() && poll_1d4->flag_188 != 0) {
            poll_1d4->sub_15c.Activate_guess();
        }
    }
    return ((CXWnd*)this)->CXWnd::OnProcessFrame();
}

// FUNCTION: TITANIUM_EQMAIN 0x1002E7F0
// Creates a login entry copy with a list row and its done flag cleared.
LoginEntry_guess::LoginEntry_guess(const LoginEntryBase_guess& src, int extra) {
    *(LoginEntryBase_guess*)this = src;
    extra_guess = extra;
    done_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1002E880
// Looks up a login entry by its key in the hash index.
unsigned int* HashIndex_guess::Find_guess(unsigned int key) {
    HashNode_guess* node = Lookup_guess(key);
    while (node != 0) {
        unsigned int* value = node->value_guess;
        node = node->NextSame_guess();
        if (*value == key) {
            return value;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1002E8E0
// Finds the login entry for a given list-row number.
HashValue_guess* HashIndex_guess::FindAt_guess(unsigned int key) {
    HashNode_guess* node = tbl_guess.First_guess();
    while (node != 0) {
        HashValue_guess* value = (HashValue_guess*)node->value_guess;
        node = tbl_guess.Next_guess(node);
        if (value->key_guess == key) {
            return value;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1002E960
// Adds a login entry to the macro list and hash index, showing key, name and text.
LoginEntry_guess* HashIndex_guess::Add_guess(LoginEntryBase_guess* entry) {
    if (entry == 0 || obj_1c4_guess == 0) {
        return 0;
    }
    unsigned long color = entry->flag_guess ? colorOn_guess : colorOff_guess;
    CXStrInt_guess keyText(entry->key_guess, -1, 0x20);
    int row = ((CListWnd*)obj_1c4_guess)->AddString(keyText, color, 0, 0);
    ((CListWnd*)obj_1c4_guess)->SetItemText(row, 1, entry->name_guess);
    ((CListWnd*)obj_1c4_guess)->SetItemText(row, 2, entry->text_guess);
    LoginEntry_guess* added = new LoginEntry_guess(*entry, row);
    tbl_guess.Insert_guess((unsigned int*)added, entry->key_guess);
    return added;
}

// FUNCTION: TITANIUM_EQMAIN 0x1002EA90
// Deletes all indexed login entries and empties the macro list.
void HashIndex_guess::Drain_guess() {
    HashNode_guess* node = tbl_guess.First_guess();
    while (node != 0) {
        LoginEntry_guess* value = (LoginEntry_guess*)node->value_guess;
        node = tbl_guess.Next_guess(node);
        if (value != 0) {
            void (LoginEntry_guess::*reset_guess)() = &LoginEntry_guess::Reset_guess;
            (value->*reset_guess)();
            operator delete(value);
        }
    }
    tbl_guess.Clear_guess();
    if (obj_1c4_guess != 0) {
        obj_1c4_guess->Slot76_guess();
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002F290
// Rebuilds the macro list from the login manager's current entries.
void HashIndex_guess::Refresh_guess() {
    Drain_guess();
    HashTable_guess* tbl = &g_loginMgr023_guess->entries_guess;
    if (tbl == 0) {
        return;
    }
    HashNode_guess* node = tbl->First_guess();
    while (node != 0) {
        LoginEntryBase_guess* entry = (LoginEntryBase_guess*)node->value_guess;
        node = tbl->Next_guess(node);
        Add_guess(entry);
    }
    obj_1c4_guess->Slot78_guess();
}

// Scalar deleting destructor of classes known only by their vtable: each class's destructor stores
// the vtable that holds its scalar deleting destructor.

// Base at 0 (0x1A0 bytes); its dtor 0x1002DA00 is Vt100BC790 in tu_020.
struct Vt100BC790_guess : Login023Base_guess, Login023IfaceA_guess, Login023IfaceB_guess {
    unsigned char pad_164_guess[0x190 - 0x164];
    /*0x190*/ int sel190_guess;
    /*0x194*/ int sel194_guess;
    unsigned char pad_198_guess[0x1A0 - 0x198];
    // EXTERNAL: TITANIUM_EQMAIN 0x1002D880 ??0Vt100BC790_guess@@QAE@PAUCXWnd@@UCXStr@@@Z
    Vt100BC790_guess(CXWnd* parent_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1002DA00 ??1Vt100BC790_guess@@UAE@XZ
    ~Vt100BC790_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F10 Vt100BC790_guess::AddPage_guess
    void AddPage_guess(CXWnd* page_guess);
};

// Shared name string handed to the page base.
#define g_pageName023_guess EQ_GLOBAL(CXStr, 0x102E2344)

// The macro list: extra fields past CListWnd.
struct MacroList023_guess : CListWnd {
    unsigned char pad_140_guess[0x154 - 0x140];
    /*0x154*/ int field_154_guess;
    /*0x158*/ bool flag_158_guess;
    /*0x159*/ bool flag_159_guess;
    unsigned char pad_15a_guess[0x160 - 0x15A];
    /*0x160*/ int field_160_guess;

    void Widen_guess() {
        flag_159_guess = true;
        field_160_guess += 4;
    }
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BCC40 ??_7Vt100BCC40_guess@@6BLogin023Base_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BCB80 ??_7Vt100BCC40_guess@@6BLogin023IfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7Vt100BCC40_guess@@6BLogin023IfaceB_guess@@@
struct Vt100BCC40_guess : Vt100BC790_guess {
    /*0x1A0*/ unsigned long colorOn_guess;
    /*0x1A4*/ unsigned long colorOff_guess;
    /*0x1A8*/ HashTable_guess tbl_guess;
    /*0x1B8*/ CXWnd* okButton_guess;
    /*0x1BC*/ CXWnd* cancelButton_guess;
    /*0x1C0*/ CXWnd* addButton_guess;
    /*0x1C4*/ MacroList023_guess* macroList_guess;
    /*0x1C8*/ CXWnd* idEdit_guess;
    /*0x1CC*/ CXWnd* nameEdit_guess;
    /*0x1D0*/ CXWnd* macroEdit_guess;
    /*0x1D4*/ int arg_guess;
    /*0x1D8*/ CXWnd* useButton_guess;
    Vt100BCC40_guess(CXWnd* parent_guess, int arg);
    ~Vt100BCC40_guess();
    Vt100BCC40_guess* Delete_guess(unsigned char flags_guess);
    void Use_guess();
    int WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess);
};

// A CXStr built from an int and freed by the shared out-of-line destructor.
struct CXStrInt023_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043AD0 ??0CXStrInt023_guess@@QAE@HHH@Z
    CXStrInt023_guess(int value_guess, int width_guess, int radix_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 ??1CXStrInt023_guess@@QAE@XZ
    ~CXStrInt023_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1002EB30
// Constructs the macro dialog and wires its edit fields, buttons and list.
Vt100BCC40_guess::Vt100BCC40_guess(CXWnd* parent_guess, int arg)
    : Vt100BC790_guess(parent_guess, g_pageName023_guess)
{
    colorOn_guess = 0xFFFFDA60;
    colorOff_guess = 0xFFFFFFFF;
    CSidlScreenWnd* wnd = reinterpret_cast<CSidlScreenWnd*>(this);
    if (wnd->SidlPiece != 0) {
        idEdit_guess = wnd->GetChildItem("IDEdit");
        AddPage_guess(idEdit_guess);
        nameEdit_guess = wnd->GetChildItem("NameEdit");
        AddPage_guess(nameEdit_guess);
        macroEdit_guess = wnd->GetChildItem("MacroEdit");
        AddPage_guess(macroEdit_guess);
        addButton_guess = wnd->GetChildItem("AddButton");
        AddPage_guess(addButton_guess);
        useButton_guess = wnd->GetChildItem("UseButton");
        AddPage_guess(useButton_guess);
        okButton_guess = wnd->GetChildItem("OKButton");
        AddPage_guess(okButton_guess);
        cancelButton_guess = wnd->GetChildItem("CancelButton");
        AddPage_guess(cancelButton_guess);
        macroList_guess = (MacroList023_guess*)wnd->GetChildItem("MacroList");
        if (macroList_guess != 0) {
            macroList_guess->Widen_guess();
            macroList_guess->SetColors(0xFFFFFFFF, 0xFFF1DD9D, 0xFF8C6B1C);
            macroList_guess->field_154_guess = 0;
            macroList_guess->WindowStyle |= 0x40000;
        }
        arg_guess = arg;
        sel190_guess = -1;
        sel194_guess = -1;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1002EEC0
// Destroys the macro dialog, freeing the login entries it indexed.
Vt100BCC40_guess::~Vt100BCC40_guess() {
    HashNode_guess* node = tbl_guess.First_guess();
    while (node != 0) {
        LoginEntryBase_guess* value = (LoginEntryBase_guess*)node->value_guess;
        node = tbl_guess.Next_guess(node);
        delete value;
    }
    tbl_guess.Clear_guess();
}

// Drops the entries that were completed, then empties the index.
// FUNCTION: TITANIUM_EQMAIN 0x1002EFB0
// Removes completed login entries, clears the list and detaches the pending login.
void HashIndex_guess::Clear_guess() {
    HashNode_guess* node = tbl_guess.First_guess();
    while (node != 0) {
        LoginEntry_guess* value = (LoginEntry_guess*)node->value_guess;
        node = tbl_guess.Next_guess(node);
        if (value->done_guess) {
            g_loginMgr023_guess->Remove_guess(value);
        }
    }
    Drain_guess();
    g_loginMgr_guess->Detach_guess();
}

// Acts on the selected list row, or shows string 0x150 when there is none.
// FUNCTION: TITANIUM_EQMAIN 0x1002F240
// Uses the selected login entry, or shows the no-selection message when none is chosen.
// @early-stop: unknown, diff ndiff=2, first-diff order_only
void Vt100BCC40_guess::Use_guess() {
    if (macroList_guess != 0) {
        int sel_guess = macroList_guess->GetCurSel();
        if (sel_guess >= 0) {
            LoginEntry_guess* entry_guess = (LoginEntry_guess*)((HashIndex_guess*)this)->FindAt_guess(sel_guess);
            if (entry_guess != 0) {
                g_loginMgr023_guess->Select_guess(entry_guess);
                g_loginMgr_guess->Detach_guess();
                return;
            }
        }
    }
    ((PollWnd_guess*)this)->Set_guess(0x150);
}

// Reads the three edit fields and adds or updates the matching entry.
// FUNCTION: TITANIUM_EQMAIN 0x1002F050
// Adds or updates the list entry from the ID, name and text fields, rejecting an invalid or flagged ID.
void HashIndex_guess::AddFromFields_guess() {
    if (obj_1c8_guess == 0 || obj_1cc_guess == 0 || obj_1d0_guess == 0 || obj_1c4_guess == 0) {
        ((PollWnd_guess*)this)->Set_guess(0x14D);
        return;
    }
    CXStrLocal023_guess idText_guess = ((EditText023_guess*)obj_1c8_guess)->GetText130_guess();
    CXStrLocal023_guess nameText_guess = ((EditText023_guess*)obj_1cc_guess)->GetText130_guess();
    CXStrLocal023_guess textText_guess = ((EditText023_guess*)obj_1d0_guess)->GetText130_guess();
    int id_guess = ((CXStrNum023_guess*)&idText_guess)->ToInt_guess();
    if (id_guess < 1) {
        ((PollWnd_guess*)this)->Set_guess(0x14E);
    } else {
        LoginEntry_guess* entry_guess = (LoginEntry_guess*)Find_guess(id_guess);
        if (entry_guess != 0) {
            if (entry_guess->flag_guess != 0) {
                ((PollWnd_guess*)this)->Set_guess(0x14F);
            } else {
                entry_guess->name_guess = nameText_guess;
                entry_guess->text_guess = textText_guess;
                entry_guess->done_guess = 1;
                ((CListWnd*)obj_1c4_guess)->SetItemText(entry_guess->extra_guess, 1, entry_guess->name_guess);
                ((CListWnd*)obj_1c4_guess)->SetItemText(entry_guess->extra_guess, 2, entry_guess->text_guess);
            }
        } else {
            LoginEntryBase_guess rec_guess(id_guess, nameText_guess, textText_guess, false);
            LoginEntry_guess* added_guess = Add_guess(&rec_guess);
            if (added_guess != 0) {
                added_guess->done_guess = 1;
                obj_1c4_guess->Slot78_guess();
            }
        }
    }
}

// Scalar deleting destructor (vtable 0x100BCC40 slot 1; the destructor 0x1002EEC0 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x1002F320
// Deleting destructor of the entry-list dialog; frees it only when bit 0 of the flags is set.
Vt100BCC40_guess* Vt100BCC40_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100BCC40_guess::~Vt100BCC40_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// Reads the three fields into a string, then rebuilds the index.
// FUNCTION: TITANIUM_EQMAIN 0x1002F340
// Resets the dialog's pages and refreshes the panel after reading its three text fields; false when inactive.
bool HashIndex_guess::SyncFields_guess() {
    if (field_124_guess == 0) {
        return false;
    }
    ResetPages_guess();
    CXStr text;
    if (obj_1c8_guess != 0) {
        obj_1c8_guess->GetText_guess(&text);
    }
    if (obj_1cc_guess != 0) {
        obj_1cc_guess->GetText_guess(&text);
    }
    if (obj_1d0_guess != 0) {
        obj_1d0_guess->GetText_guess(&text);
    }
    Refresh_guess();
    return true;
}

// The macro list's notifications: its four buttons, the selected row and its column toggle.
// FUNCTION: TITANIUM_EQMAIN 0x1002F410
// Handles the dialog's buttons and selection: clear, cancel, add, use, and fill editors from the picked entry.
// @early-stop: budget, structural ndiff=11, first-diff call_form
int Vt100BCC40_guess::WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess) {
    if (message_guess == 1) {
        if (sender_guess == okButton_guess) {
            ((HashIndex_guess*)this)->Clear_guess();
            return 0;
        }
        if (sender_guess == cancelButton_guess) {
            ((HashIndex_guess*)this)->Drain_guess();
            g_loginMgr_guess->Detach_guess();
            return 0;
        }
        if (sender_guess == addButton_guess) {
            ((HashIndex_guess*)this)->AddFromFields_guess();
            return 0;
        }
        if (sender_guess == useButton_guess) {
            Use_guess();
            return 0;
        }
        if (sender_guess == macroList_guess) {
            LoginEntry_guess* entry_guess = (LoginEntry_guess*)((HashIndex_guess*)this)->FindAt_guess(
                macroList_guess->GetCurSel());
            if (entry_guess != 0) {
                if (idEdit_guess != 0) {
                    CXStrInt023_guess keyText_guess(entry_guess->key_guess, -1, 0x20);
                    ((TextField_guess*)idEdit_guess)->GetText_guess(&keyText_guess);
                }
                if (nameEdit_guess != 0) {
                    ((TextField_guess*)nameEdit_guess)->GetText_guess(&entry_guess->name_guess);
                }
                if (macroEdit_guess != 0) {
                    ((TextField_guess*)macroEdit_guess)->GetText_guess(&entry_guess->text_guess);
                }
            }
            return 0;
        }
    } else if (message_guess == 0xF && sender_guess == macroList_guess) {
        if (macroList_guess->field_154_guess == (int)data_guess) {
            macroList_guess->flag_158_guess = !macroList_guess->flag_158_guess;
        } else {
            macroList_guess->field_154_guess = (int)data_guess;
        }
        ((Slots1C4_guess*)macroList_guess)->Slot78_guess();
    }
    return reinterpret_cast<CSidlScreenWnd*>(this)->CSidlScreenWnd::WndNotification(
        sender_guess, message_guess, data_guess);
}
