// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Suite B object (TU map). Donor (step 7): eqgame 0x00435AA7 in src/EverQuest/tu_029_Display.cpp.
#include "suite/suite.h"
#include <windows.h>
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* A value and how many updates in a row kept it. */
struct Counter_guess
{
    char pad_0000_guess[0x48];
    int value_0048_guess;               // 0x48
    char pad_004C_guess[0x20];
    int count_006c_guess;               // 0x6C

    void Update_guess(int value);
};

/* Two ints: x at +0, y at +4. */
struct Point2_guess
{
    int x_0000_guess;                   // 0x00
    int y_0004_guess;                   // 0x04

    void Sub_guess(Point2_guess* out, const Point2_guess* b);
};

// The global operator delete, declared here: a tree file must not include <new>.
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p_guess);

// EXTERNAL: TITANIUM_EQMAIN 0x100A94D4 ImmAssociateContext_guess
// EXTERNAL: TITANIUM 0x005DC10A ImmAssociateContext_guess
extern "C" HIMC __stdcall ImmAssociateContext_guess(HWND hwnd, HIMC himc);

struct CIMEManager_guess;

/* The object at +0x0C: 0x20 bytes, built by 0x10077300 from its owner; its destructor is 0x10077360. */
class IMECell023_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10077300 IMECell023_guess::IMECell023_guess
    // EXTERNAL: TITANIUM 0x005C5090 IMECell023_guess::IMECell023_guess
    IMECell023_guess(CIMEManager_guess* owner_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10077360 IMECell023_guess::~IMECell023_guess
    // EXTERNAL: TITANIUM 0x005C50F0 IMECell023_guess::~IMECell023_guess
    ~IMECell023_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10077400 IMECell023_guess::FUN_10077400_guess
    // EXTERNAL: TITANIUM 0x005C5190 IMECell023_guess::FUN_10077400_guess
    void FUN_10077400_guess(POINT* out_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10077480 IMECell023_guess::FUN_10077480_guess
    // EXTERNAL: TITANIUM 0x005C5210 IMECell023_guess::FUN_10077480_guess
    void FUN_10077480_guess(int x_guess, int y_guess);
    unsigned char pad_guess[0x20];
};

/* The object at +0x10: 8 bytes, built by 0x10077C60; its destructor is empty (0x10051FD0). */
class IMEBox023_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10077C60 IMEBox023_guess::IMEBox023_guess
    // EXTERNAL: TITANIUM 0x005C59F0 IMEBox023_guess::IMEBox023_guess
    IMEBox023_guess(CIMEManager_guess* owner_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10051FD0 IMEBox023_guess::~IMEBox023_guess
    // EXTERNAL: TITANIUM 0x005D7230 IMEBox023_guess::~IMEBox023_guess
    ~IMEBox023_guess();
    unsigned char pad_guess[0x08];
};

/* The object at +0x14: 0x10 bytes, built by 0x10077CF0 from its owner. */
class IMEObj14_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10077CF0 IMEObj14_guess::IMEObj14_guess
    // EXTERNAL: TITANIUM 0x005C5A80 IMEObj14_guess::IMEObj14_guess
    IMEObj14_guess(CIMEManager_guess* owner_guess);
    unsigned char pad_guess[0x10];
};

/* The IME manager (the global at 0x102E2878): window at +0x00, HIMC at +0x08, owned objects at +0x0C, +0x10, +0x14. */
struct CIMEManager_guess
{
    HWND hwnd_000_guess;                    // 0x00
    int pad_004_guess;                      // 0x04
    HIMC himc_008_guess;                    // 0x08
    IMECell023_guess* cell_00c_guess;       // 0x0C
    IMEBox023_guess* box_010_guess;         // 0x10
    IMEObj14_guess* obj_014_guess;          // 0x14
    int state_018_guess;                    // 0x18
    int field_01c_guess;                    // 0x1C
    char flag_020_guess;                    // 0x20
    char flag_021_guess;                    // 0x21

    CIMEManager_guess(HWND hwnd_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x100541A0 CIMEManager_guess::SetImeTargetWnd_guess
    // EXTERNAL: TITANIUM 0x005ACE60 CIMEManager_guess::SetImeTargetWnd_guess
    int SetImeTargetWnd_guess(void* target_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100541C0 CIMEManager_guess::FUN_100541c0_guess
    // EXTERNAL: TITANIUM 0x005ACE80 CIMEManager_guess::FUN_100541c0_guess
    int FUN_100541c0_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10054280 CIMEManager_guess::GetImePropertyFlags_guess
    // EXTERNAL: TITANIUM 0x005ACF40 CIMEManager_guess::GetImePropertyFlags_guess
    DWORD GetImePropertyFlags_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100542C0 CIMEManager_guess::InitImeContext_guess
    // EXTERNAL: TITANIUM 0x005ACF80 CIMEManager_guess::InitImeContext_guess
    void InitImeContext_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100544C0 CIMEManager_guess::DisableIme_guess
    // EXTERNAL: TITANIUM 0x005AD180 CIMEManager_guess::DisableIme_guess
    void DisableIme_guess();
    void Destroy_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100543B0 CIMEManager_guess::DispatchImeMessage_guess
    // EXTERNAL: TITANIUM 0x005AD070 CIMEManager_guess::DispatchImeMessage_guess
    int DispatchImeMessage_guess(int wch_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100543D0 CIMEManager_guess::CheckImeMode_guess
    // EXTERNAL: TITANIUM 0x005AD090 CIMEManager_guess::CheckImeMode_guess
    int CheckImeMode_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100543D0 CIMEManager_guess::FUN_100543d0b_guess
    // EXTERNAL: TITANIUM 0x005AD090 CIMEManager_guess::FUN_100543d0b_guess
    int FUN_100543d0b_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10054410 CIMEManager_guess::ForwardImeFlags_guess
    // EXTERNAL: TITANIUM 0x005AD0D0 CIMEManager_guess::ForwardImeFlags_guess
    int ForwardImeFlags_guess(LPARAM lparam_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10054450 CIMEManager_guess::UpdateImeCaret_guess
    // EXTERNAL: TITANIUM 0x005AD110 CIMEManager_guess::UpdateImeCaret_guess
    int UpdateImeCaret_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10054190 CIMEManager_guess::CanProcessImeMessage_guess
    // EXTERNAL: TITANIUM 0x005ACE50 CIMEManager_guess::CanProcessImeMessage_guess
    int CanProcessImeMessage_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10054190 CIMEManager_guess::FUN_10054190b_guess
    // EXTERNAL: TITANIUM 0x005ACE50 CIMEManager_guess::FUN_10054190b_guess
    int FUN_10054190b_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10054480 CIMEManager_guess::RefreshIme_guess
    // EXTERNAL: TITANIUM 0x005AD140 CIMEManager_guess::RefreshIme_guess
    int RefreshIme_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10040800 CIMEManager_guess::FUN_10040800_guess
    // EXTERNAL: TITANIUM 0x00604A00 CIMEManager_guess::FUN_10040800_guess
    int FUN_10040800_guess();
    int OnIMEMessage_guess(UINT msg_guess, int wparam_guess, LPARAM lparam_guess);
};

/* Two bytes: the 2-byte string passed to MultiByteToWideChar. */
struct Bytes2_guess
{
    BYTE b0_guess;                      // 0x00
    BYTE b1_guess;                      // 0x01
};

// FUNCTION: TITANIUM_EQMAIN 0x100544E0
// FUNCTION: TITANIUM 0x005AD1A0
// Creates the IME manager for the game window with its cell, box and object helpers; starts disabled.
CIMEManager_guess::CIMEManager_guess(HWND hwnd_guess)
{
    hwnd_000_guess = hwnd_guess;
    pad_004_guess = 0;
    himc_008_guess = 0;
    cell_00c_guess = 0;
    state_018_guess = 2;
    field_01c_guess = 0;
    flag_020_guess = 0;
    flag_021_guess = 0;
    flag_020_guess = (GetVersion() < 0x80000000) ? 0 : 1;
    cell_00c_guess = new IMECell023_guess(this);
    box_010_guess = new IMEBox023_guess(this);
    obj_014_guess = new IMEObj14_guess(this);
    field_01c_guess = FUN_100541c0_guess();
    pad_004_guess = GetImePropertyFlags_guess();
    DisableIme_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x100545F0
// FUNCTION: TITANIUM 0x005AD2B0
// Shuts down the window's IME support, freeing its helper objects and restoring its input context.
void CIMEManager_guess::Destroy_guess()
{
    SetImeTargetWnd_guess(0);
    DisableIme_guess();
    if (cell_00c_guess != 0) delete cell_00c_guess;
    if (box_010_guess != 0) delete box_010_guess;
    if (himc_008_guess != 0) ImmAssociateContext_guess(hwnd_000_guess, himc_008_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10054650
// Handles Windows IME and keyboard messages for the game window: characters, composition and notify events.
// @early-stop: tiebreak, structural ndiff=33, first-diff shape
int CIMEManager_guess::OnIMEMessage_guess(UINT msg_guess, int wparam_guess, LPARAM lparam_guess)
{
    do {
        switch (msg_guess) {
        case 0x102:
            if (flag_021_guess) return 1;
            {
                int ch_guess = wparam_guess;
                if (iscntrl(ch_guess)) continue;
                ((Bytes2_guess*)&wparam_guess)->b0_guess = (BYTE)ch_guess;
                ((Bytes2_guess*)&wparam_guess)->b1_guess = 0;
                MultiByteToWideChar(0, 0, (LPCSTR)&wparam_guess, 2, (LPWSTR)&msg_guess, 4);
            }
            if (DispatchImeMessage_guess(msg_guess) == 0) continue;
            return 1;
        case 0x10d:
            flag_021_guess = 1;
            if (CheckImeMode_guess() == 0) continue;
            return 1;
        case 0x51:
            InitImeContext_guess();
            return 1;
        case 0x10e:
            flag_021_guess = 0;
            if (FUN_100543d0b_guess() == 0) continue;
            return 1;
        case 0x100:
        case 0x101:
        case 0x290:
        case 0x291:
            if (FUN_10040800_guess() == 1) continue;
            return 1;
        case 0x10f:
            if (ForwardImeFlags_guess(lparam_guess) == 0) continue;
            {
                POINT pt_guess;
                cell_00c_guess->FUN_10077400_guess(&pt_guess);
                cell_00c_guess->FUN_10077480_guess(pt_guess.x, pt_guess.y);
            }
            return 1;
        case 0x282:
            switch (wparam_guess) {
            case 5:
                if (UpdateImeCaret_guess() == 0) continue;
                return 1;
            case 3:
                if (CanProcessImeMessage_guess() == 0) continue;
                return 1;
            case 4:
                if (FUN_10054190b_guess() == 0) continue;
                return 1;
            case 6:
            case 7:
            case 8:
                RefreshIme_guess();
                return 1;
            }
            break;
        case 0x286:
            continue;
        }
        return 1;
    } while (0);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100548E0
// FUNCTION: TITANIUM 0x005ADF10
// Computes the 2D offset of one point from another by vector subtraction.
void Point2_guess::Sub_guess(Point2_guess* out, const Point2_guess* b) {
    x_0000_guess -= b->x_0000_guess;
    y_0004_guess -= b->y_0004_guess;
    out->x_0000_guess = x_0000_guess;
    out->y_0004_guess = y_0004_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054910
// Counts consecutive updates carrying the same value, restarting the count when the value changes.
void Counter_guess::Update_guess(int value) {
    if (value_0048_guess != value) {
        count_006c_guess = 1;
    } else {
        ++count_006c_guess;
    }
    value_0048_guess = value;
}
