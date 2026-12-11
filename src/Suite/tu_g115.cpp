// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 115 (TU map).
#include "suite/suite.h"
#include <windows.h>

/* The cell at +0x0C of the IME manager: GetPair (0x005C5190) and SetCompositionWindow (0x005C5210). */
struct IMECell115_guess
{
    // EXTERNAL: TITANIUM 0x005C5190 IMECell115_guess::GetPair_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10077400 IMECell115_guess::GetPair_guess
    void GetPair_guess(POINT* out);
    // EXTERNAL: TITANIUM 0x005C5210 IMECell115_guess::SetCompositionWindow_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10077480 IMECell115_guess::SetCompositionWindow_guess
    int SetCompositionWindow_guess(int x, int y);
};

/* The two bytes at the start of an int argument, as a one-character string: the char, then NUL. */
struct WideChar2_guess
{
    char b0_guess;      // 0x00
    char b1_guess;      // 0x01
};

/* The IME manager: the cell at +0x0C, a flag byte at +0x21. */
struct CIMEManager_guess
{
    /*0x000*/ unsigned char pad_000_guess[0x0C];
    /*0x00C*/ IMECell115_guess* cell_00c_guess;
    /*0x010*/ unsigned char pad_010_guess[0x11];
    /*0x021*/ char flag_021_guess;

    // EXTERNAL: TITANIUM 0x005AD070 CIMEManager_guess::DispatchImeMessage_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100543B0 CIMEManager_guess::DispatchImeMessage_guess
    int DispatchImeMessage_guess(unsigned int c);
    // EXTERNAL: TITANIUM 0x005AD090 CIMEManager_guess::CheckImeMode_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100543D0 CIMEManager_guess::CheckImeMode_guess
    int CheckImeMode_guess();
    // EXTERNAL: TITANIUM 0x005AD090 CIMEManager_guess::FUN_005ad090b_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100543D0 CIMEManager_guess::FUN_005ad090b_guess
    int FUN_005ad090b_guess();
    // EXTERNAL: TITANIUM 0x005ACF80 CIMEManager_guess::InitImeContext_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100542C0 CIMEManager_guess::InitImeContext_guess
    void InitImeContext_guess();
    // EXTERNAL: TITANIUM 0x005ACE50 CIMEManager_guess::CanProcessImeMessage_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10054190 CIMEManager_guess::CanProcessImeMessage_guess
    int CanProcessImeMessage_guess();
    // EXTERNAL: TITANIUM 0x005ACE50 CIMEManager_guess::FUN_005ace50b_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10054190 CIMEManager_guess::FUN_005ace50b_guess
    int FUN_005ace50b_guess();
    // EXTERNAL: TITANIUM 0x005AD110 CIMEManager_guess::UpdateImeCaret_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10054450 CIMEManager_guess::UpdateImeCaret_guess
    int UpdateImeCaret_guess();
    // EXTERNAL: TITANIUM 0x005AD140 CIMEManager_guess::RefreshIme_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10054480 CIMEManager_guess::RefreshIme_guess
    void RefreshIme_guess();
    // EXTERNAL: TITANIUM 0x005AD0D0 CIMEManager_guess::ForwardImeFlags_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10054410 CIMEManager_guess::ForwardImeFlags_guess
    int ForwardImeFlags_guess(unsigned int flags);
    // EXTERNAL: TITANIUM 0x00604A00 CIMEManager_guess::FUN_00604a00_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10040800 CIMEManager_guess::FUN_00604a00_guess
    int FUN_00604a00_guess();

    int HandleMessage_guess(unsigned int msg, int wParam, int lParam);
};

// FUNCTION: TITANIUM 0x005AD310
// Routes the game window's IME messages for text entry to composition, mode, caret and candidate handlers.
// @early-stop: tiebreak, structural ndiff=33, first-diff shape
int CIMEManager_guess::HandleMessage_guess(unsigned int msg, int wParam, int lParam)
{
    switch (msg) {
    case 0x102:
        if (flag_021_guess != 0) return 1;
        {
            int c = wParam;
            if (iscntrl(c)) break;
            ((WideChar2_guess*)&wParam)->b0_guess = (char)c;
            ((WideChar2_guess*)&wParam)->b1_guess = 0;
            MultiByteToWideChar(0, 0, (LPCSTR)&wParam, 2, (LPWSTR)&msg, 4);
        }
        if (DispatchImeMessage_guess(msg) == 0) break;
        return 1;
    case 0x10d:
        flag_021_guess = 1;
        if (CheckImeMode_guess() == 0) break;
        return 1;
    case 0x51:
        InitImeContext_guess();
        return 1;
    case 0x10e:
        flag_021_guess = 0;
        if (FUN_005ad090b_guess() == 0) break;
        return 1;
    case 0x10f:
        if (ForwardImeFlags_guess(lParam) == 0) break;
        {
            POINT pt;
            cell_00c_guess->GetPair_guess(&pt);
            cell_00c_guess->SetCompositionWindow_guess(pt.x, pt.y);
        }
        return 1;
    case 0x282:
        switch (wParam) {
        case 5:
            if (UpdateImeCaret_guess() == 0) break;
            return 1;
        case 3:
            if (CanProcessImeMessage_guess() == 0) break;
            return 1;
        case 4:
            if (FUN_005ace50b_guess() == 0) break;
            return 1;
        case 6:
        case 7:
        case 8:
            RefreshIme_guess();
            return 1;
        default:
            return 1;
        }
        break;
    case 0x100:
    case 0x101:
    case 0x290:
    case 0x291:
        if (FUN_00604a00_guess() == 1) break;
        return 1;
    case 0x286:
        break;
    default:
        return 1;
    }
    return 0;
}
