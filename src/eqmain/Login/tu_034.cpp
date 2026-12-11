// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 34: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"

#include "eqmain/types.h"

// The 8-byte DES key (two dwords) kept in globals.
#define g_desKeyLo_guess EQ_GLOBAL(unsigned int, 0x102E2478)
#define g_desKeyHi_guess EQ_GLOBAL(unsigned int, 0x102E247C)

// A pointer-sized handle passed by value; its destructor releases the pointer.
struct Ref_guess {
    int* ptr_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10043580 ??4Ref_guess@@QAEAAU0@ABU0@@Z
    Ref_guess& operator=(const Ref_guess& other_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100432C0 Ref_guess::Release_guess
    void Release_guess(int* p_guess);
    ~Ref_guess() {
        if (ptr_guess) Release_guess(ptr_guess);
    }
};

// A game object whose method releases the pointer it is given.
struct Obj_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 Obj_guess::Call_guess
    void Call_guess(void* arg_guess);
};

// A 16-byte rectangle; its constructor zeroes the corners right to left.
struct Rect_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;
    Rect_guess() { left_guess = top_guess = right_guess = bottom_guess = 0; }
};

// The string passed to the base constructor.
#define g_loginText_guess EQ_GLOBAL(CXStr, 0x102E2474)

// A child window seen through the rect getter at 0x1004D1F0.
struct LoginChildWnd_guess : CXWnd {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D1F0 LoginChildWnd_guess::GetClientRect_guess
    Rect_guess GetClientRect_guess() const;
};

// Two flag bytes at +0x1D0 and +0x1D1, one dword at +0x1D4; the rest is not known yet.
struct LoginState_guess {
    unsigned char pad_guess[0x1A0];
    Obj_guess* field1A0_guess;
    Obj_guess* field1A4_guess;
    unsigned int field1A8_guess;
    unsigned char pad1AC_guess[0x1B8 - 0x1AC];
    unsigned int field1B8_guess;
    unsigned char pad1BC_guess[0x1C8 - 0x1BC];
    Ref_guess field1C8_guess;
    Ref_guess field1CC_guess;
    unsigned char field1D0_guess;
    unsigned char field1D1_guess;
    unsigned char pad2_guess[2];
    unsigned int field1D4_guess;
    unsigned int Get1D4_guess();
    void SetFlag1D0_guess(unsigned char value_guess);
    void SetFlag1D1_guess(unsigned char value_guess);
    void ReleasePair_guess(unsigned char flag_guess);
    void SetRef1C8_guess(Ref_guess value_guess);
    void SetRef1CC_guess(Ref_guess value_guess);
};

// The window part (CSidlScreenWnd slots, 0x15C bytes); slot 0x80 is WndNotification.
struct LoginWndHead_guess {
    virtual void S00_guess(); virtual void S01_guess(); virtual void S02_guess(); virtual void S03_guess();
    virtual void S04_guess(); virtual void S05_guess(); virtual void S06_guess(); virtual void S07_guess();
    virtual void S08_guess(); virtual void S09_guess(); virtual void S10_guess(); virtual void S11_guess();
    virtual void S12_guess(); virtual void S13_guess(); virtual void S14_guess(); virtual void S15_guess();
    virtual void S16_guess(); virtual void S17_guess(); virtual void S18_guess(); virtual void S19_guess();
    virtual void S20_guess(); virtual void S21_guess(); virtual void S22_guess(); virtual void S23_guess();
    virtual void S24_guess(); virtual void S25_guess(); virtual void S26_guess(); virtual void S27_guess();
    virtual void S28_guess(); virtual void S29_guess(); virtual void S30_guess(); virtual void S31_guess();
    virtual int WndNotification(CXWnd* sender, unsigned int message, void* data);

    /*0x004*/ char pad004_guess[0x28 - 0x4];
    /*0x028*/ LoginWndHead_guess* parent_guess;
    /*0x02C*/ char pad02c_guess[0x124 - 0x2C];
    /*0x124*/ void* sidlPiece_guess;
    /*0x128*/ char pad128_guess[0x15C - 0x128];
};

// The second base at +0x15C: its own vtable and an interface vtable at +0x160.
struct LoginWndSecondBase_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10035E90 LoginWndSecondBase_guess::Event_guess
    virtual int Event_guess(int event_guess);
};

struct LoginWndIface_guess {
    virtual void Poke_guess();
};

struct LoginWndSecond_guess : LoginWndSecondBase_guess, LoginWndIface_guess {
    /*0x164*/ char pad164_guess[0x1A0 - 0x164];
};

// The whole base object: its constructor builds the head, the second base and the page list.
struct LoginWndBase_guess : LoginWndHead_guess, LoginWndSecond_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1002DA00 ??1LoginWndBase_guess@@UAE@XZ
    virtual ~LoginWndBase_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1002D880 LoginWndBase_guess::LoginWndBase_guess
    LoginWndBase_guess(CXWnd* parent_guess, CXStr name_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BE370 ??_7LoginWnd_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BE370 ??_7LoginWnd_guess@@6BLoginWndHead_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BE2B0 ??_7LoginWnd_guess@@6BLoginWndSecond_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BE2B0 ??_7LoginWnd_guess@@6BLoginWndSecondBase_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7LoginWnd_guess@@6BLoginWndIface_guess@@@
struct LoginWnd_guess : LoginWndBase_guess {
    /*0x1A0*/ CXWnd* buttonA_guess;
    /*0x1A4*/ CXWnd* buttonB_guess;
    /*0x1A8*/ Rect_guess rect1a8_guess;
    /*0x1B8*/ Rect_guess rect1b8_guess;
    /*0x1C8*/ CXStr text1c8_guess;
    /*0x1CC*/ CXStr text1cc_guess;
    /*0x1D0*/ unsigned char flag1d0_guess;
    /*0x1D1*/ unsigned char flag1d1_guess;
    /*0x1D2*/ char pad1d2_guess[2];
    /*0x1D4*/ int mode1d4_guess;

    LoginWnd_guess(CXWnd* parent_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014110 LoginWnd_guess::SetText_guess
    void SetText_guess(CXStr text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1002DAB0 LoginWnd_guess::SetFlag188_guess
    void SetFlag188_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F10 LoginWnd_guess::AddPage_guess
    void AddPage_guess(CXWnd* page_guess);
    int WndNotification(CXWnd* sender, unsigned int message, void* data);
    int Event_guess(int event_guess);
};

// Builds the window from the SIDL piece, then keeps the two buttons and their original rectangles.
// FUNCTION: TITANIUM_EQMAIN 0x10036860
// Builds the login Yes/No confirmation window, adding both buttons as pages and caching their rects.
LoginWnd_guess::LoginWnd_guess(CXWnd* parent_guess)
    : LoginWndBase_guess(parent_guess, g_loginText_guess)
{
    buttonA_guess = 0;
    buttonB_guess = 0;
    flag1d0_guess = 0;
    flag1d1_guess = 0;
    mode1d4_guess = 0;
    if (sidlPiece_guess != 0) {
        CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
        buttonB_guess = wnd_guess->GetChildItem("NoButton");
        AddPage_guess(buttonB_guess);
        buttonA_guess = wnd_guess->GetChildItem("YesButton");
        AddPage_guess(buttonA_guess);
        if (buttonB_guess != 0)
            rect1a8_guess = ((LoginChildWnd_guess*)buttonB_guess)->GetClientRect_guess();
        if (buttonA_guess != 0)
            rect1b8_guess = ((LoginChildWnd_guess*)buttonA_guess)->GetClientRect_guess();
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10036A80
// Answers a Yes or No button click by storing that button's text, recording the choice and notifying the parent.
int LoginWnd_guess::WndNotification(CXWnd* sender, unsigned int message, void* data)
{
    if (message == 1) {
        if (sender == buttonA_guess) {
            SetText_guess(text1c8_guess);
            mode1d4_guess = 1;
            SetFlag188_guess();
            if (parent_guess)
                parent_guess->WndNotification((CXWnd*)this, 1, data);
            return 0;
        }
        if (sender == buttonB_guess) {
            SetText_guess(text1cc_guess);
            mode1d4_guess = 0;
            SetFlag188_guess();
            if (parent_guess)
                parent_guess->WndNotification((CXWnd*)this, 1, data);
            return 0;
        }
    }
    return reinterpret_cast<CSidlScreenWnd*>(this)->CSidlScreenWnd::WndNotification(sender, message, data);
}

// FUNCTION: TITANIUM_EQMAIN 0x10036B70
// Answers event 1 by pressing the No or Yes button whose pending flag is set, else falling back to the base.
int LoginWnd_guess::Event_guess(int event_guess)
{
    if (event_guess == 1) {
        if (flag1d0_guess) {
            WndNotification(buttonB_guess, 1, 0);
            return 1;
        }
        if (flag1d1_guess) {
            WndNotification(buttonA_guess, 1, 0);
            return 1;
        }
    }
    return LoginWndSecond_guess::Event_guess(event_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10036BE0
void LoginState_guess::SetFlag1D0_guess(unsigned char value_guess) {
    field1D0_guess = value_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10036BF0
void LoginState_guess::SetFlag1D1_guess(unsigned char value_guess) {
    field1D1_guess = value_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10036C00
// Assigns the reference-counted pointer in the login state's 0x1C8 slot.
void LoginState_guess::SetRef1C8_guess(Ref_guess value_guess) {
    field1C8_guess = value_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10036C60
// Assigns the reference-counted pointer in the login state's 0x1CC slot.
void LoginState_guess::SetRef1CC_guess(Ref_guess value_guess) {
    field1CC_guess = value_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10036CC0
// Hands two login-state fields to the paired objects, swapping which field each gets when the flag is set.
void LoginState_guess::ReleasePair_guess(unsigned char flag_guess) {
    if (flag_guess != 0) {
        if (field1A4_guess) field1A4_guess->Call_guess(&field1B8_guess);
        if (field1A0_guess) field1A0_guess->Call_guess(&field1A8_guess);
    } else {
        if (field1A4_guess) field1A4_guess->Call_guess(&field1A8_guess);
        if (field1A0_guess) field1A0_guess->Call_guess(&field1B8_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10036D30
// Getter of the login state's 0x1D4 mode word, set to 1 by the Yes button and 0 by the No button.
unsigned int LoginState_guess::Get1D4_guess() {
    return field1D4_guess;
}

// The object's real base: its destructor is 0x1002DA00 (tu_020). Only the two string
// handles at +0x1C8 and +0x1CC need destruction, then the base.
struct LoginStateBase_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1002DA00 LoginStateBase_guess::~LoginStateBase_guess
    ~LoginStateBase_guess();
};

struct LoginStateStrings_guess : LoginStateBase_guess {
    char pad_guess[0x1C8];
    /*0x1C8*/ CXStr text1c8_guess;
    /*0x1CC*/ CXStr text1cc_guess;

    ~LoginStateStrings_guess();
    LoginStateStrings_guess* Delete_guess(unsigned char flags_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10036D50
// Deleting destructor for the login state's string holder; frees it when the low flag bit is set.
LoginStateStrings_guess* LoginStateStrings_guess::Delete_guess(unsigned char flags_guess) {
    this->LoginStateStrings_guess::~LoginStateStrings_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10036D70
// Non-deleting destructor for the login state's string holder.
LoginStateStrings_guess::~LoginStateStrings_guess() {
}

// Builds the 128-byte key schedule (16 rounds of two dwords) from the 8-byte key.
// EXTERNAL: TITANIUM_EQMAIN 0x10038370 DesKeySchedule_guess
void __cdecl DesKeySchedule_guess(unsigned int* key_guess, unsigned int* schedule_guess);

// Runs the block cipher over the data with the schedule; flag 0 or 1 picks the direction.
// EXTERNAL: TITANIUM_EQMAIN 0x10037F50 DesCrypt_guess
void __cdecl DesCrypt_guess(unsigned int data0_guess, unsigned int data1_guess, unsigned int data2_guess,
                            unsigned int* schedule_guess, unsigned int* block_guess, int flag_guess);

// FUNCTION: TITANIUM_EQMAIN 0x10037E90
void __cdecl DesGlobalKey0_guess(unsigned int data0_guess, unsigned int data1_guess, unsigned int data2_guess) {
    unsigned int block_guess[2];
    unsigned int schedule_guess[32];
    block_guess[0] = g_desKeyLo_guess;
    block_guess[1] = g_desKeyHi_guess;
    DesKeySchedule_guess(block_guess, schedule_guess);
    DesCrypt_guess(data0_guess, data1_guess, data2_guess, schedule_guess, block_guess, 0);
}

// FUNCTION: TITANIUM_EQMAIN 0x10037EF0
void __cdecl DesGlobalKey1_guess(unsigned int data0_guess, unsigned int data1_guess, unsigned int data2_guess) {
    unsigned int block_guess[2];
    unsigned int schedule_guess[32];
    block_guess[0] = g_desKeyLo_guess;
    block_guess[1] = g_desKeyHi_guess;
    DesKeySchedule_guess(block_guess, schedule_guess);
    DesCrypt_guess(data0_guess, data1_guess, data2_guess, schedule_guess, block_guess, 1);
}
