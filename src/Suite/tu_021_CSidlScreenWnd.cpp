// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 21 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// A 12-byte holder with a heap buffer at +0x4; this target is its destructor (real name unknown).
struct SuiteBufHolder_guess {
    /*0x00*/ int field_00;
    /*0x04*/ char* buffer_04;
    /*0x08*/ int field_08;

    ~SuiteBufHolder_guess();
};

// A rect as the window code returns it: top at +4, bottom at +0xC.
struct SuiteRect21_guess {
    /*0x00*/ int left_guess;
    /*0x04*/ int top_guess;
    /*0x08*/ int right_guess;
    /*0x0C*/ int bottom_guess;
};

// The window base whose slot at +0x44 forwards to the parent (tu_016's SuiteWnd_guess).
struct SuiteWndBase21_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D420 SuiteWndBase21_guess::ForwardSlot17_guess
    // EXTERNAL: TITANIUM 0x0059DA90 SuiteWndBase21_guess::ForwardSlot17_guess
    int ForwardSlot17_guess(void* point_guess, unsigned int flags_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004CAA0 SuiteWndBase21_guess::FirstChild_guess
    // EXTERNAL: TITANIUM 0x0059D110 SuiteWndBase21_guess::FirstChild_guess
    SuiteWndBase21_guess* FirstChild_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004CAC0 SuiteWndBase21_guess::NextSibling_guess
    // EXTERNAL: TITANIUM 0x0059D130 SuiteWndBase21_guess::NextSibling_guess
    SuiteWndBase21_guess* NextSibling_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D1F0 SuiteWndBase21_guess::ChildRect_guess
    // EXTERNAL: TITANIUM 0x0059D860 SuiteWndBase21_guess::ChildRect_guess
    SuiteRect21_guess* ChildRect_guess(SuiteRect21_guess* out_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D4A0 SuiteWndBase21_guess::ForwardSlot32_guess
    // EXTERNAL: TITANIUM 0x0059DB10 SuiteWndBase21_guess::ForwardSlot32_guess
    int ForwardSlot32_guess(void* wnd_guess, unsigned int msg_guess, void* data_guess);
};

// The context-menu manager behind the popup global.
struct SuitePopupMenu21_guess {
    // vtable slots 0x00..0x46: names unknown
    virtual void V00_guess(); virtual void V01_guess(); virtual void V02_guess(); virtual void V03_guess();
    virtual void V04_guess(); virtual void V05_guess(); virtual void V06_guess(); virtual void V07_guess();
    virtual void V08_guess(); virtual void V09_guess(); virtual void V0A_guess(); virtual void V0B_guess();
    virtual void V0C_guess(); virtual void V0D_guess(); virtual void V0E_guess(); virtual void V0F_guess();
    virtual void V10_guess(); virtual void V11_guess(); virtual void V12_guess(); virtual void V13_guess();
    virtual void V14_guess(); virtual void V15_guess(); virtual void V16_guess(); virtual void V17_guess();
    virtual void V18_guess(); virtual void V19_guess(); virtual void V1A_guess(); virtual void V1B_guess();
    virtual void V1C_guess(); virtual void V1D_guess(); virtual void V1E_guess(); virtual void V1F_guess();
    virtual void V20_guess(); virtual void V21_guess(); virtual void V22_guess(); virtual void V23_guess();
    virtual void V24_guess(); virtual void V25_guess(); virtual void V26_guess(); virtual void V27_guess();
    virtual void V28_guess(); virtual void V29_guess(); virtual void V2A_guess(); virtual void V2B_guess();
    virtual void V2C_guess(); virtual void V2D_guess(); virtual void V2E_guess(); virtual void V2F_guess();
    virtual void V30_guess(); virtual void V31_guess(); virtual void V32_guess(); virtual void V33_guess();
    virtual void V34_guess(); virtual void V35_guess(); virtual void V36_guess(); virtual void V37_guess();
    virtual void V38_guess(); virtual void V39_guess(); virtual void V3A_guess(); virtual void V3B_guess();
    virtual void V3C_guess(); virtual void V3D_guess(); virtual void V3E_guess(); virtual void V3F_guess();
    virtual void V40_guess(); virtual void V41_guess(); virtual void V42_guess(); virtual void V43_guess();
    virtual void V44_guess(); virtual void V45_guess(); virtual void V46_guess();
    // Slot 0x47 (+0x11C): called with the window and its notify data.
    virtual void Slot47_guess(void* wnd_guess, void* data_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10051020 SuitePopupMenu21_guess::Popup_guess
    // EXTERNAL: TITANIUM 0x005ADC20 SuitePopupMenu21_guess::Popup_guess
    void Popup_guess(int id_guess, void* point_guess, void* owner_guess);
};
#define g_popupMenu21_guess SUITE_GLOBAL(SuitePopupMenu21_guess*, 0x0099D414, 0x102E27F0)

struct SuiteChildList21_guess;
struct SuiteSidlPiece21_guess;
struct SuiteListWnd21_guess;

// A Sidl screen: the fields this file reads, at their offsets.
struct SuiteSidlWnd21_guess {
    // vtable slots 0x00..0x38: names unknown (the slot at +0xE4 is GetViewRect_guess below)
    virtual void V00_guess(); virtual void V01_guess(); virtual void V02_guess(); virtual void V03_guess();
    virtual void V04_guess(); virtual void V05_guess(); virtual void V06_guess(); virtual void V07_guess();
    virtual void V08_guess(); virtual void V09_guess(); virtual void V0A_guess(); virtual void V0B_guess();
    virtual void V0C_guess(); virtual void V0D_guess(); virtual void V0E_guess(); virtual void V0F_guess();
    virtual void V10_guess(); virtual void V11_guess(); virtual void V12_guess(); virtual void V13_guess();
    virtual void V14_guess(); virtual void V15_guess(); virtual void V16_guess(); virtual void V17_guess();
    virtual void V18_guess(); virtual void V19_guess(); virtual void V1A_guess(); virtual void V1B_guess();
    virtual void V1C_guess(); virtual void V1D_guess(); virtual void V1E_guess(); virtual void V1F_guess();
    virtual void V20_guess(); virtual void V21_guess(); virtual void V22_guess(); virtual int OnShow_guess();
    virtual void V24_guess();
    // Slot 0x25 (+0x94): OnResize(width, height), called on each child.
    virtual int OnResize_guess(int width_guess, int height_guess);
    virtual void V26_guess(); virtual void V27_guess();
    virtual void V28_guess(); virtual void V29_guess(); virtual void V2A_guess(); virtual void V2B_guess();
    virtual void V2C_guess(); virtual void V2D_guess(); virtual void V2E_guess(); virtual void V2F_guess();
    virtual void V30_guess(int a_guess, int b_guess); virtual void V31_guess(); virtual void V32_guess(); virtual void V33_guess();
    virtual void V34_guess(); virtual void V35_guess(); virtual void V36_guess(); virtual void V37_guess();
    virtual void V38_guess();
    /*0x004*/ char pad_004_guess[0x0C - 0x04];
    /*0x00C*/ int fadeDelay_0c_guess;
    /*0x010*/ int fadeDuration_10_guess;
    /*0x014*/ unsigned char fadeToAlpha_14_guess;
    /*0x015*/ char pad_015_guess;
    /*0x016*/ bool locked_16_guess;
    /*0x017*/ char pad_017_guess[0x28 - 0x17];
    /*0x028*/ int field_28_guess;
    /*0x02C*/ char pad_02c_guess[0x38 - 0x2C];
    /*0x038*/ int field_38_guess;
    /*0x03C*/ SuiteRect21_guess rect_3c_guess;
    /*0x04C*/ SuiteRect21_guess rect_4c_guess;
    /*0x05C*/ char visible_5c_guess;
    /*0x05D*/ char pad_05d_guess;
    /*0x05E*/ bool minimized_5e_guess;
    /*0x05F*/ char pad_05f_guess[0x64 - 0x5F];
    /*0x064*/ union { unsigned char flags_64_guess; int field_64_guess; };
    /*0x068*/ char pad_068_guess[0x80 - 0x68];
    /*0x080*/ unsigned char bgBlue_80_guess;
    /*0x081*/ unsigned char bgGreen_81_guess;
    /*0x082*/ unsigned char bgRed_82_guess;
    /*0x083*/ char pad_083_guess[0x94 - 0x83];
    /*0x094*/ int bgType_94_guess;
    /*0x098*/ char pad_098_guess[0xB0 - 0x98];
    /*0x0B0*/ unsigned char alpha_b0_guess;
    /*0x0B1*/ bool fades_b1_guess;
    /*0x0B2*/ char pad_0b2_guess[0xC8 - 0xB2];
    /*0x0C8*/ int field_c8_guess;
    /*0x0CC*/ char pad_0cc_guess[0x108 - 0xCC];
    /*0x108*/ int range_108_guess;
    /*0x10C*/ int range_10c_guess;
    /*0x110*/ int hsbRange_110_guess;
    /*0x114*/ int hsbLimit_114_guess;
    /*0x118*/ bool flag_118_guess;
    /*0x119*/ char pad_119_guess[0x120 - 0x119];
    /*0x120*/ CXStr name_120_guess;
    /*0x124*/ union {
        SuiteChildList21_guess* children_124_guess;
        SuiteSidlPiece21_guess* piece_124_guess;
    };
    /*0x128*/ char pad_128_guess[0x138 - 0x128];
    /*0x138*/ bool flag_138_guess;
    /*0x139*/ char pad_139_guess[0x13C - 0x139];
    /*0x13C*/ unsigned int flags_13c_guess;
    /*0x140*/ CXStr text_140_guess;
    /*0x144*/ int iniVersion_144_guess;
    /*0x148*/ char pad_148_guess[0x150 - 0x148];
    /*0x150*/ int contextMenuId_150_guess;
    /*0x154*/ SuiteSidlWnd21_guess* defaultChild_154_guess;
    /*0x158*/ int contextMenuRef_158_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1004FD50 SuiteSidlWnd21_guess::FindChild_guess
    // EXTERNAL: TITANIUM 0x005A08A0 SuiteSidlWnd21_guess::FindChild_guess
    int FindChild_guess(const CXStr& name_guess);
    void StoreIniVis_guess();
    void EnableIniStorage(int enable_guess, char* name_guess);
    void LoadIniListWnd(SuiteListWnd21_guess* list_guess, const char* prefix_guess);
    void StoreIniListWnd_guess(SuiteListWnd21_guess* list_guess, const char* prefix_guess);
    int ConvertToRes(int pos_guess, int size_guess, int from_guess, int to_guess);
    int GetChildItem_guess(const CXStr& name_guess);
    int HandleRButtonDown_guess(void* point_guess, unsigned int flags_guess);
    void CalculateVSBRange();
    void CalculateHSBRange();
    // The window's screen rect: out pointer in, the same pointer back in EAX (ret 4, direct call).
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 SuiteSidlWnd21_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 SuiteSidlWnd21_guess::GetScreenRect_guess
    SuiteRect21_guess* GetScreenRect_guess(SuiteRect21_guess* out_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10075460 SuiteSidlWnd21_guess::ContainsValue_guess
    // EXTERNAL: TITANIUM 0x005BDC40 SuiteSidlWnd21_guess::ContainsValue_guess
    bool ContainsValue_guess(int value_guess);
    void CreateChildrenFromSidl_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 SuiteSidlWnd21_guess::SetRect_guess
    // EXTERNAL: TITANIUM 0x0059FB00 SuiteSidlWnd21_guess::SetRect_guess
    void SetRect_guess(const SuiteRect21_guess* rc_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10024780 SuiteSidlWnd21_guess::SetFields21_guess
    // EXTERNAL: TITANIUM 0x005A14F0 SuiteSidlWnd21_guess::SetFields21_guess
    void SetFields21_guess(unsigned int a_guess, unsigned char b_guess, unsigned int c_guess,
        unsigned char d_guess, unsigned int e_guess, unsigned char f_guess, unsigned int g_guess,
        unsigned char h_guess);
    void LoadSidlScreen_guess();
    int WndNotification_guess(void* wnd_guess, unsigned int msg_guess, void* data_guess);
    SuiteSidlWnd21_guess* GetSidlPiece(const CXStr& name_guess);
    int DrawSidlPiece_guess(SuiteSidlPiece21_guess* piece_guess, SuiteRect21_guess* rect_guess,
        SuiteRect21_guess* clip_guess);
    // Slot 0x39 (+0xE4): the rect the window is drawn in.
    virtual SuiteRect21_guess* GetViewRect_guess(SuiteRect21_guess* out_guess);
    // Slots 0x3A..0x46: names unknown.
    virtual void V3A_guess(); virtual void V3B_guess(); virtual void V3C_guess(); virtual void V3D_guess();
    virtual void V3E_guess(SuiteSidlWnd21_guess* child_guess); virtual void V3F_guess(void* rect_guess); virtual void V40_guess(); virtual void V41_guess();
    virtual void V42_guess(); virtual void V43_guess(); virtual void V44_guess(); virtual void V45_guess();
    virtual void V46_guess();
    // Slot 0x47 (+0x11C): the ini store the show path calls.
    virtual void StoreIniInfo_guess();
};

// The window finder behind the global at 0x102E2874.
struct SuiteWndFinder21_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10059200 SuiteWndFinder21_guess::FindChildPiece_guess
    // EXTERNAL: TITANIUM 0x005B39D0 SuiteWndFinder21_guess::FindChildPiece_guess
    SuiteSidlWnd21_guess* FindChildPiece_guess(SuiteSidlWnd21_guess* window_guess, SuiteSidlWnd21_guess* child_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005B610 SuiteWndFinder21_guess::FindTemplate_guess
    // EXTERNAL: TITANIUM 0x005B5C70 SuiteWndFinder21_guess::FindTemplate_guess
    SuiteSidlPiece21_guess* FindTemplate_guess(const CXStr& name_guess);
    // The piece's kind (0..3); -1 when it is none of the manager's.
    // EXTERNAL: TITANIUM 0x005B4750 SuiteWndFinder21_guess::FindPieceKind_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A000 SuiteWndFinder21_guess::FindPieceKind_guess
    int FindPieceKind_guess(SuiteSidlPiece21_guess* piece_guess);
};
#define g_wndFinder21_guess SUITE_GLOBAL(SuiteWndFinder21_guess*, 0x0099D3F4, 0x102E2874)

// The UI ini file name (login); null when there is none.
// EXTERNAL: TITANIUM_EQMAIN 0x10017E60 SuiteNewUiIni_guess
// EXTERNAL: TITANIUM 0x00559545 SuiteNewUiIni_guess
const char* __cdecl SuiteNewUiIni_guess();

// Reads an int setting (login).
// EXTERNAL: TITANIUM_EQMAIN 0x10017F70 SuiteGetSettingInt_guess
// EXTERNAL: TITANIUM 0x005595B5 SuiteGetSettingInt_guess
int __cdecl SuiteGetSettingInt_guess(const char* section_guess, const char* key_guess, int default_guess,
    bool add_guess);

// Writes one ini value (section, key, value).
// EXTERNAL: TITANIUM_EQMAIN 0x10096970 SuiteWriteIniValue_guess
// EXTERNAL: TITANIUM 0x0060BF20 SuiteWriteIniValue_guess
void __cdecl SuiteWriteIniValue_guess(const char* section_guess, const char* key_guess, const char* value_guess);

// Writes one line to UIErrors.txt.
// EXTERNAL: TITANIUM_EQMAIN 0x100961A0 SuiteUiErrorLog_guess
// EXTERNAL: TITANIUM 0x0060B580 SuiteUiErrorLog_guess
void __cdecl SuiteUiErrorLog_guess(const char* msg_guess);

// Releases a context-menu id (a bare return in eqmain; cdecl, one argument).
// EXTERNAL: TITANIUM_EQMAIN 0x10051FD0 SuiteReleaseMenuId21_guess
// EXTERNAL: TITANIUM 0x0055969A SuiteReleaseMenuId21_guess
void __cdecl SuiteReleaseMenuId21_guess(int id_guess);

// FUNCTION: TITANIUM_EQMAIN 0x10052100
// FUNCTION: TITANIUM 0x005A1590
// Recomputes the vertical scrollbar range from the tallest child whenever vertical scrolling is enabled.
void SuiteSidlWnd21_guess::CalculateVSBRange()
{
    if ((flags_64_guess & 1) != 0) {
        SuiteRect21_guess rc_guess;
        SuiteRect21_guess* view_guess = GetViewRect_guess(&rc_guess);
        int height_guess = view_guess->bottom_guess - view_guess->top_guess;
        int max_guess = view_guess->bottom_guess - view_guess->top_guess;
        SuiteWndBase21_guess* child_guess = ((SuiteWndBase21_guess*)this)->FirstChild_guess();
        if (child_guess != 0) {
            do {
                SuiteRect21_guess* r_guess = child_guess->ChildRect_guess(&rc_guess);
                if (r_guess->bottom_guess > max_guess) {
                    max_guess = r_guess->bottom_guess;
                }
                child_guess = child_guess->NextSibling_guess();
            } while (child_guess != 0);
        }
        if (max_guess <= height_guess) {
            range_108_guess = 0;
            range_10c_guess = 0;
            return;
        }
        SuiteRect21_guess* now_guess = GetViewRect_guess(&rc_guess);
        int range_guess = now_guess->top_guess - now_guess->bottom_guess + max_guess + 5;
        range_108_guess = range_guess;
        if (range_10c_guess > range_guess) {
            range_10c_guess = range_guess;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100521C0
// FUNCTION: TITANIUM 0x005A1650
// Recomputes the horizontal scrollbar range from the widest child whenever horizontal scrolling is enabled.
void SuiteSidlWnd21_guess::CalculateHSBRange()
{
    if ((flags_64_guess & 2) != 0) {
        SuiteRect21_guess rc_guess;
        SuiteRect21_guess* view_guess = GetViewRect_guess(&rc_guess);
        int width_guess = view_guess->right_guess - view_guess->left_guess;
        int max_guess = view_guess->right_guess - view_guess->left_guess;
        SuiteWndBase21_guess* child_guess = ((SuiteWndBase21_guess*)this)->FirstChild_guess();
        if (child_guess != 0) {
            do {
                SuiteRect21_guess* r_guess = child_guess->ChildRect_guess(&rc_guess);
                if (r_guess->right_guess > max_guess) {
                    max_guess = r_guess->right_guess;
                }
                child_guess = child_guess->NextSibling_guess();
            } while (child_guess != 0);
        }
        if (max_guess <= width_guess) {
            hsbRange_110_guess = 0;
            hsbLimit_114_guess = 0;
            return;
        }
        SuiteRect21_guess* now_guess = GetViewRect_guess(&rc_guess);
        int range_guess = now_guess->left_guess - now_guess->right_guess + max_guess + 5;
        hsbRange_110_guess = range_guess;
        if (hsbLimit_114_guess > range_guess) {
            hsbLimit_114_guess = range_guess;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10052270
// FUNCTION: TITANIUM 0x005A1700
// Resizes every child to the window's size and refreshes the scrollbar ranges when its size changed.
int SuiteSidlWnd21_guess::OnResize_guess(int width_guess, int height_guess)
{
    SuiteRect21_guess rc_guess;
    SuiteRect21_guess rc2_guess;
    SuiteRect21_guess* screen_guess = GetScreenRect_guess(&rc_guess);
    if (screen_guess->right_guess - screen_guess->left_guess != width_guess) {
        CalculateHSBRange();
    }
    screen_guess = GetScreenRect_guess(&rc_guess);
    if (screen_guess->bottom_guess - screen_guess->top_guess != height_guess) {
        CalculateVSBRange();
    }
    SuiteWndBase21_guess* child_guess = ((SuiteWndBase21_guess*)this)->FirstChild_guess();
    if (child_guess != 0) {
        do {
            SuiteRect21_guess* a_guess = GetScreenRect_guess(&rc_guess);
            SuiteRect21_guess* b_guess = GetScreenRect_guess(&rc2_guess);
            ((SuiteSidlWnd21_guess*)child_guess)->OnResize_guess(b_guess->right_guess - b_guess->left_guess,
                a_guess->bottom_guess - a_guess->top_guess);
            child_guess = child_guess->NextSibling_guess();
        } while (child_guess != 0);
    }
    return 0;
}

// A screen piece's placement: two flags, two 16-byte rects.
struct SuiteTexAnim21_guess;
struct SuiteSidlPiece21_guess {
    /*0x00*/ char pad_00_guess[0x24];
    /*0x24*/ int field_24_guess;
    /*0x28*/ char pad_28_guess[0x2C - 0x28];
    /*0x2C*/ int index_2c_guess;
    /*0x30*/ bool relative_30_guess;
    /*0x31*/ bool flip_31_guess;
    /*0x32*/ unsigned char flag_32_guess;
    /*0x33*/ unsigned char flag_33_guess;
    /*0x34*/ unsigned char flag_34_guess;
    /*0x35*/ unsigned char flag_35_guess;
    /*0x36*/ char pad_36_guess[0x38 - 0x36];
    /*0x38*/ int field_38_guess;
    /*0x3C*/ int field_3c_guess;
    /*0x40*/ int field_40_guess;
    /*0x44*/ int field_44_guess;
    /*0x48*/ SuiteRect21_guess rect_48_guess;
    union {
        struct {
            /*0x58*/ CXStr text_58_guess;
            /*0x5C*/ int field_5c_guess;
        };
        /*0x58*/ char pad_58_guess[0x60 - 0x58];
    };
    union {
        /*0x60*/ int field_60_guess;
        /*0x60*/ unsigned char flag_60_guess;
    };
    union {
        /*0x64*/ unsigned short value_64_guess;
        /*0x64*/ SuiteTexAnim21_guess* anim_64_guess;
    };
    /*0x68*/ int field_68_guess;
};

// The window as the placement function reads it: four side flags at 0xAC.
struct SuitePieceHost21_guess {
    /*0x000*/ char pad_000_guess[0xAC];
    /*0x0AC*/ bool flag_ac_guess;
    /*0x0AD*/ bool flag_ad_guess;
    /*0x0AE*/ bool flag_ae_guess;
    /*0x0AF*/ bool flag_af_guess;

    void GetPieceRect_guess(SuiteRect21_guess* out_guess, SuiteSidlPiece21_guess* piece_guess,
        SuiteRect21_guess* area_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10052320
// FUNCTION: TITANIUM 0x005A17B0
// Computes a SIDL piece's rectangle, anchoring or flipping it inside the given area.
void SuitePieceHost21_guess::GetPieceRect_guess(SuiteRect21_guess* out_guess, SuiteSidlPiece21_guess* piece_guess,
    SuiteRect21_guess* area_guess)
{
    int left_guess = piece_guess->rect_48_guess.left_guess;
    int top_guess = piece_guess->rect_48_guess.top_guess;
    int right_guess = piece_guess->rect_48_guess.right_guess;
    int bottom_guess = piece_guess->rect_48_guess.bottom_guess;
    if (piece_guess->relative_30_guess && piece_guess->flip_31_guess) {
        left_guess = flag_ae_guess ? piece_guess->field_40_guess
            : area_guess->right_guess - piece_guess->field_40_guess - area_guess->left_guess;
        right_guess = flag_af_guess ? piece_guess->field_44_guess
            : area_guess->right_guess - piece_guess->field_44_guess - area_guess->left_guess;
        top_guess = flag_ac_guess ? piece_guess->field_38_guess
            : area_guess->bottom_guess - piece_guess->field_38_guess - area_guess->top_guess;
        bottom_guess = flag_ad_guess ? piece_guess->field_3c_guess
            : area_guess->bottom_guess - piece_guess->field_3c_guess - area_guess->top_guess;
    } else if (piece_guess->relative_30_guess) {
        int x_guess = area_guess->left_guess;
        int y_guess = area_guess->top_guess;
        left_guess += x_guess;
        right_guess += x_guess;
        top_guess += y_guess;
        bottom_guess += y_guess;
    }
    out_guess->right_guess = right_guess;
    out_guess->top_guess = top_guess;
    out_guess->left_guess = left_guess;
    out_guess->bottom_guess = bottom_guess;
}

// Show hook: stores the ini info through slot 0x47, then returns 0.
// FUNCTION: TITANIUM 0x005A1880
// On-show hook: writes the window's ini settings via StoreIniInfo and returns 0.
int SuiteSidlWnd21_guess::OnShow_guess()
{
    StoreIniInfo_guess();
    return 0;
}

// The UI-storage flag (eqmain 0x100D5624; the eqgame twin's address is not in this tree).
#define g_iniStorageOn21_guess SUITE_GLOBAL(unsigned char, 0x00799438, 0x100D5624)

// Reports the screen resolution, 800x600 when there is no display.
// EXTERNAL: TITANIUM_EQMAIN 0x10018040 SuiteGetScreenRes21_guess
// EXTERNAL: TITANIUM 0x005595DB SuiteGetScreenRes21_guess
void __cdecl SuiteGetScreenRes21_guess(int* width_guess, int* height_guess);

// FUNCTION: TITANIUM_EQMAIN 0x10052400
// @early-stop: tiebreak, diff ndiff=92, first-diff shape
// FUNCTION: TITANIUM 0x005A1890
// Writes INIVersion, position, size, background tint, fade and lock settings of the window to the UI ini.
void SuiteSidlWnd21_guess::StoreIniInfo_guess()
{
    int keyBuf_guess[64];
    int valueBuf_guess[64];
    char* key_guess = (char*)keyBuf_guess;
    char* value_guess = (char*)valueBuf_guess;
    if (g_iniStorageOn21_guess == 0) {
        return;
    }
    int right_guess;
    int bottom_guess;
    int x_guess;
    int y_guess;
    if (minimized_5e_guess) {
        y_guess = rect_4c_guess.top_guess;
        x_guess = rect_4c_guess.left_guess;
        right_guess = rect_4c_guess.right_guess;
        bottom_guess = rect_4c_guess.bottom_guess;
    } else {
        y_guess = rect_3c_guess.top_guess;
        x_guess = rect_3c_guess.left_guess;
        right_guess = rect_3c_guess.right_guess;
        bottom_guess = rect_3c_guess.bottom_guess;
    }
    int height_guess = bottom_guess - y_guess;
    int width_guess = right_guess - x_guess;
    int resX_guess;
    int resY_guess;
    SuiteGetScreenRes21_guess(&resX_guess, &resY_guess);
    if (field_28_guess != 0 || SuiteNewUiIni_guess() == 0) {
        return;
    }
    sprintf(key_guess, "INIVersion");
    sprintf(value_guess, "%d", iniVersion_144_guess);
    SuiteWriteIniValue_guess(text_140_guess, "INIVersion", value_guess);
    if ((flags_13c_guess & 1) != 0) {
        sprintf(key_guess, "XPos%dx%d", resX_guess, resY_guess);
        sprintf(value_guess, "%d", x_guess);
        SuiteWriteIniValue_guess(text_140_guess, key_guess, value_guess);
        sprintf(key_guess, "YPos%dx%d", resX_guess, resY_guess);
        sprintf(value_guess, "%d", y_guess);
        SuiteWriteIniValue_guess(text_140_guess, key_guess, value_guess);
    }
    if ((flags_13c_guess & 2) != 0) {
        sprintf(key_guess, "Width%dx%d", resX_guess, resY_guess);
        sprintf(value_guess, "%d", width_guess);
        SuiteWriteIniValue_guess(text_140_guess, key_guess, value_guess);
        sprintf(key_guess, "Height%dx%d", resX_guess, resY_guess);
        sprintf(value_guess, "%d", height_guess);
        SuiteWriteIniValue_guess(text_140_guess, key_guess, value_guess);
    }
    if ((flags_13c_guess & 0x10) != 0) {
        unsigned char blue_guess = bgBlue_80_guess;
        unsigned char green_guess = bgGreen_81_guess;
        sprintf(value_guess, "%d", bgRed_82_guess);
        SuiteWriteIniValue_guess(text_140_guess, "BGTint.red", value_guess);
        sprintf(value_guess, "%d", green_guess);
        SuiteWriteIniValue_guess(text_140_guess, "BGTint.green", value_guess);
        sprintf(value_guess, "%d", blue_guess);
        SuiteWriteIniValue_guess(text_140_guess, "BGTint.blue", value_guess);
        sprintf(value_guess, "%d", bgType_94_guess);
        SuiteWriteIniValue_guess(text_140_guess, "BGType", value_guess);
    }
    if ((flags_13c_guess & 8) != 0) {
        sprintf(value_guess, "%s", fades_b1_guess ? "true" : "false");
        SuiteWriteIniValue_guess(text_140_guess, "Fades", value_guess);
        sprintf(value_guess, "%d", fadeDelay_0c_guess);
        SuiteWriteIniValue_guess(text_140_guess, "Delay", value_guess);
        sprintf(value_guess, "%d", fadeDuration_10_guess);
        SuiteWriteIniValue_guess(text_140_guess, "Duration", value_guess);
        sprintf(value_guess, "%d", alpha_b0_guess);
        SuiteWriteIniValue_guess(text_140_guess, "Alpha", value_guess);
        sprintf(value_guess, "%d", fadeToAlpha_14_guess);
        SuiteWriteIniValue_guess(text_140_guess, "FadeToAlpha", value_guess);
    }
    sprintf(value_guess, "%s", locked_16_guess ? "true" : "false");
    SuiteWriteIniValue_guess(text_140_guess, "Locked", value_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10052840
// FUNCTION: TITANIUM 0x005A1CD0
// Writes the window's visibility to the UI ini as Show when visibility saving is enabled.
void SuiteSidlWnd21_guess::StoreIniVis_guess()
{
    int buf_guess[64];
    SuiteNewUiIni_guess();
    if ((flags_13c_guess & 0x100) != 0) {
        sprintf((char*)buf_guess, "%d", visible_5c_guess != 0);
        SuiteWriteIniValue_guess(text_140_guess, "Show", (char*)buf_guess);
        flag_138_guess = visible_5c_guess != 0;
    }
}

// Sets the ini flags and section, then loads and stores the ini info.
// FUNCTION: TITANIUM 0x005A1D40
// Sets the window's ini flags and section name, then stores its current settings.
void SuiteSidlWnd21_guess::EnableIniStorage(int enable_guess, char* name_guess)
{
    flags_13c_guess = enable_guess;
    if (name_guess != 0) {
        text_140_guess = name_guess;
    } else {
        text_140_guess = name_120_guess;
    }
    V46_guess();
    StoreIniInfo_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x100528B0
// FUNCTION: TITANIUM 0x005A1D90
// Converts a position and size from one screen resolution to another, keeping it on screen.
int SuiteSidlWnd21_guess::ConvertToRes(int pos_guess, int size_guess, int from_guess, int to_guess)
{
    int r_guess = pos_guess;
    if (from_guess != to_guess) {
        if (pos_guess > 0) {
            int end_guess = pos_guess + size_guess;
            if (end_guess >= from_guess) {
                r_guess = to_guess - size_guess;
            } else {
                int half_guess = from_guess / 2;
                if (pos_guess <= half_guess && end_guess <= half_guess) {
                    r_guess = pos_guess;
                } else if (pos_guess > half_guess) {
                    r_guess = end_guess - size_guess - from_guess + to_guess;
                } else {
                    r_guess = to_guess / 2 - half_guess + pos_guess;
                }
            }
        } else {
            r_guess = 0;
        }
    }
    if (r_guess < 0) {
        r_guess = 0;
    }
    if (r_guess + size_guess > to_guess) {
        r_guess = to_guess - size_guess;
    }
    return r_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10052930
// FUNCTION: TITANIUM 0x005A1E10
// Finds a child window by name; clears a flag and logs a UI error when it is missing.
int SuiteSidlWnd21_guess::GetChildItem_guess(const CXStr& name_guess)
{
    int msg_guess[128];
    int found_guess = FindChild_guess(name_guess);
    if (found_guess == 0) {
        flag_118_guess = 0;
        sprintf((char*)msg_guess, "Error: Could not find child %s in window %s\n", (char*)name_guess,
            (char*)name_120_guess);
        SuiteUiErrorLog_guess((char*)msg_guess);
    }
    return found_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x100529A0
// FUNCTION: TITANIUM 0x005A1E80
// Right-click handler: opens the window's context menu at the point, or forwards if there is none.
int SuiteSidlWnd21_guess::HandleRButtonDown_guess(void* point_guess, unsigned int flags_guess)
{
    SuitePopupMenu21_guess* popup_guess = g_popupMenu21_guess;
    if (popup_guess == 0) {
        return ((SuiteWndBase21_guess*)this)->ForwardSlot17_guess(point_guess, flags_guess);
    }
    int id_guess = contextMenuId_150_guess;
    if (id_guess == -2) {
        return 0;
    }
    if (id_guess > -1) {
        popup_guess->Popup_guess(id_guess, point_guess, this);
        return 0;
    }
    return ((SuiteWndBase21_guess*)this)->ForwardSlot17_guess(point_guess, flags_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100529E0
// FUNCTION: TITANIUM 0x005A1EC0
// Reads a section's stored UI ini version, returning 1 when the new UI ini is unavailable.
int __cdecl SuiteGetIniVersion_guess(const char* section_guess)
{
    if (SuiteNewUiIni_guess() == 0) {
        return 1;
    }
    return SuiteGetSettingInt_guess(section_guess, "INIVersion", 1, 1);
}

// The UI-storage flag (eqgame 0x00799438). The eqmain address is not in this tree: 0 marks it unknown.
#define g_uiStorageFlag_guess SUITE_GLOBAL(unsigned char, 0x00799438, 0x00000000)

// A list window as this function reads it: the flag at +0x15C, the column count and width as members.
struct SuiteListWnd21_guess {
    /*0x000*/ char pad_000_guess[0x15C];
    /*0x15C*/ unsigned char flag_15c_guess;

    // EXTERNAL: TITANIUM 0x0050E2C3 SuiteListWnd21_guess::GetColumnCount_guess
    int GetColumnCount_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005DB90 SuiteListWnd21_guess::GetColumnWidth_guess
    // EXTERNAL: TITANIUM 0x00598170 SuiteListWnd21_guess::GetColumnWidth_guess
    int GetColumnWidth_guess(int index_guess);
    // EXTERNAL: TITANIUM 0x005981F0 SuiteListWnd21_guess::SetColumnWidth_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1005DC10 SuiteListWnd21_guess::SetColumnWidth_guess
    void SetColumnWidth_guess(int index_guess, int width_guess);
};

// Reads each column's width back from the UI ini ("<prefix>_ColWidth_<i>") and sets it when the ini has one.
// FUNCTION: TITANIUM 0x005A1EF0
// Restores a list window's column widths from the UI ini under the given prefix.
void SuiteSidlWnd21_guess::LoadIniListWnd(SuiteListWnd21_guess* list_guess, const char* prefix_guess)
{
    int key_guess[64];
    if (SuiteNewUiIni_guess() != 0 && g_uiStorageFlag_guess != 0 && list_guess != 0 && prefix_guess != 0) {
        int version_guess = SuiteGetIniVersion_guess(text_140_guess);
        bool add_guess = version_guess >= iniVersion_144_guess;
        if (list_guess->flag_15c_guess != 0) {
            int count_guess = list_guess->GetColumnCount_guess();
            for (int i = 0; i < count_guess; ++i) {
                sprintf((char*)key_guess, "%s_ColWidth_%d", prefix_guess, i);
                int width_guess = SuiteGetSettingInt_guess(text_140_guess, (char*)key_guess, -1, add_guess);
                if (width_guess != -1) {
                    list_guess->SetColumnWidth_guess(i, width_guess);
                }
            }
        }
    }
}

// Writes each column's width to the UI ini as "<prefix>_ColWidth_<i>" in this screen's ini section.
// FUNCTION: TITANIUM 0x005A1FE0
// Saves each column width of a list window to the UI ini under the given prefix.
void SuiteSidlWnd21_guess::StoreIniListWnd_guess(SuiteListWnd21_guess* list_guess, const char* prefix_guess)
{
    int key_guess[64];
    int value_guess[64];
    if (SuiteNewUiIni_guess() != 0 && g_uiStorageFlag_guess != 0 && list_guess != 0 && prefix_guess != 0
        && list_guess->flag_15c_guess != 0) {
        int count_guess = list_guess->GetColumnCount_guess();
        for (int i = 0; i < count_guess; ++i) {
            sprintf((char*)key_guess, "%s_ColWidth_%d", prefix_guess, i);
            sprintf((char*)value_guess, "%d", list_guess->GetColumnWidth_guess(i));
            SuiteWriteIniValue_guess(text_140_guess, (char*)key_guess, (char*)value_guess);
        }
    }
}

// A button in the group: only its check state is touched (layout unknown).
struct SuiteButton21_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1006A970 SuiteButton21_guess::SetCheck
    // EXTERNAL: TITANIUM 0x005BB140 SuiteButton21_guess::SetCheck
    void SetCheck(bool checked);
};

// Counted array of button pointers: count at +0, data at +4. A bad index throws.
struct SuiteButtonArray21_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ SuiteButton21_guess** data_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 SuiteButtonArray21_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 SuiteButtonArray21_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    SuiteButton21_guess* At_guess(int i) {
        if (i < count_guess && i >= 0 && data_guess)
            return data_guess[i];
        Fail_guess();
    }
};

// A button group: its buttons and the selected index (real name unknown).
struct SuiteButtonGroup21_guess {
    /*0x000*/ unsigned char pad_000_guess[0x08];
    /*0x008*/ SuiteButtonArray21_guess buttons_guess;
    /*0x010*/ unsigned char pad_010_guess[0x08];
    /*0x018*/ int selected_guess;

    void Select_guess(SuiteButton21_guess* button_guess);
};

// Checks the matching button, clears the rest, and remembers its index (or -1).
// FUNCTION: TITANIUM_EQMAIN 0x10052A10
// FUNCTION: TITANIUM 0x005A20B0
// Selects one button in the group: checks it, unchecks every other button and records it.
void SuiteButtonGroup21_guess::Select_guess(SuiteButton21_guess* button_guess)
{
    selected_guess = -1;
    for (int i = 0; i < buttons_guess.count_guess; ++i) {
        if (buttons_guess.At_guess(i) == button_guess) {
            buttons_guess.At_guess(i)->SetCheck(true);
            selected_guess = i;
        } else {
            buttons_guess.At_guess(i)->SetCheck(false);
        }
    }
}

// Counted array of child pointers: count at +0, data at +4. A bad index throws.
struct SuiteChildArray21_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ SuiteSidlWnd21_guess** data_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 SuiteChildArray21_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 SuiteChildArray21_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    SuiteSidlWnd21_guess* At_guess(int i) {
        if (i < count_guess && i >= 0 && data_guess)
            return data_guess[i];
        Fail_guess();
    }
    SuiteSidlWnd21_guess*& Ref_guess(int i) {
        if (i < count_guess && i >= 0 && data_guess)
            return data_guess[i];
        Fail_guess();
    }
};

// The child list the screen keeps at +0x124: the array sits at +0x6C.
struct SuiteChildList21_guess {
    /*0x00*/ char pad_00_guess[0x6C];
    /*0x6C*/ SuiteChildArray21_guess children_6c_guess;
};

// The window manager: its window array sits at +0xF4 (count, then data); +0x104 is the current font.
struct SuiteFont21_guess;
struct SuiteMgr21_guess {
    /*0x000*/ char pad_000_guess[0xF4];
    /*0x0F4*/ SuiteChildArray21_guess windows_f4_guess;
    /*0x0FC*/ char pad_0fc_guess[0x104 - 0xFC];
    /*0x104*/ SuiteFont21_guess* font_104_guess;

    // EXTERNAL: TITANIUM 0x0043A6E4 SuiteMgr21_guess::GetFont_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10003D10 SuiteMgr21_guess::GetFont_guess
    SuiteFont21_guess* GetFont_guess(int index_guess);
};

// The UI singleton at 0x102E27EC: its first field points at the manager.
struct SuiteUi21_guess {
    /*0x00*/ SuiteMgr21_guess* manager_guess;
};
#define g_pSuiteUi21_guess SUITE_GLOBAL(SuiteUi21_guess*, 0x0099D334, 0x102E27EC)

// Finds the screen piece named in the window's name, copies its placement, and shows its window.
// FUNCTION: TITANIUM_EQMAIN 0x10052A90
// FUNCTION: TITANIUM 0x005A2130
// Finds the window's SIDL template and applies its rect, alignment, flags and referenced data.
void SuiteSidlWnd21_guess::LoadSidlScreen_guess()
{
    piece_124_guess = g_wndFinder21_guess->FindTemplate_guess(name_120_guess);
    if (piece_124_guess != 0) {
        field_38_guess = piece_124_guess->field_24_guess;
        field_c8_guess = piece_124_guess->field_68_guess;
        field_64_guess = piece_124_guess->field_60_guess;
        if (piece_124_guess->flip_31_guess == 0) {
            SetRect_guess(&piece_124_guess->rect_48_guess);
        } else {
            SetFields21_guess(piece_124_guess->field_40_guess, piece_124_guess->flag_34_guess,
                piece_124_guess->field_38_guess, piece_124_guess->flag_32_guess,
                piece_124_guess->field_44_guess, piece_124_guess->flag_35_guess,
                piece_124_guess->field_3c_guess, piece_124_guess->flag_33_guess);
        }
        V3F_guess(&piece_124_guess->pad_58_guess);
        SuiteSidlWnd21_guess* elem_guess =
            g_pSuiteUi21_guess->manager_guess->windows_f4_guess.At_guess(piece_124_guess->index_2c_guess);
        if (elem_guess != 0) {
            V3E_guess(elem_guess);
        }
        if (field_28_guess != 0) {
            V30_guess(1, 1);
        }
    }
    V43_guess();
}

// Window notify: 0x1D loads the screen, 9 releases its menu id, 10 stores the visibility; 0x23 and 0x14 end here.
// Anything else goes to the base class.
// FUNCTION: TITANIUM_EQMAIN 0x10052B90
// FUNCTION: TITANIUM 0x005A2230
// Handles SIDL reload, context-menu release, visibility save and popup events; forwards the rest.
int SuiteSidlWnd21_guess::WndNotification_guess(void* wnd_guess, unsigned int msg_guess, void* data_guess)
{
    if (msg_guess == 0x1d) {
        LoadSidlScreen_guess();
        return 0;
    }
    if (msg_guess == 9) {
        if (contextMenuRef_158_guess != -1) {
            SuiteReleaseMenuId21_guess(contextMenuRef_158_guess);
        }
        return 0;
    }
    if (msg_guess == 10) {
        StoreIniVis_guess();
    } else {
        if (msg_guess == 0x23) {
            V46_guess();
            return 0;
        }
        if (msg_guess == 0x14) {
            if (g_popupMenu21_guess != 0) {
                g_popupMenu21_guess->Slot47_guess(this, data_guess);
            }
            return 0;
        }
    }
    return ((SuiteWndBase21_guess*)this)->ForwardSlot32_guess(wnd_guess, msg_guess, data_guess);
}

// The texture animation a piece can point at (its draw is out of line).
struct SuiteTexAnim21_guess {
    // EXTERNAL: TITANIUM 0x005B1910 SuiteTexAnim21_guess::Draw_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10074400 SuiteTexAnim21_guess::Draw_guess
    int Draw_guess(const SuiteRect21_guess& rect_guess, const SuiteRect21_guess& clip_guess, int extra_guess,
        unsigned int color_guess);
};

// The font a text piece is drawn with (its draw is out of line).
struct SuiteFont21_guess {
    // EXTERNAL: TITANIUM 0x005A3A60 SuiteFont21_guess::DrawWrappedText_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100513C0 SuiteFont21_guess::DrawWrappedText_guess
    int DrawWrappedText_guess(const CXStr& text_guess, const SuiteRect21_guess& rect_guess,
        const SuiteRect21_guess& clip_guess, int a5_guess, unsigned short a6_guess, int a7_guess);
};

// The empty string the traces start with.
#define g_emptyStr21_guess SUITE_ARRAY(char, 0x0063F53F, 0x100B82F4)

// Call-only view of the placement helper: it returns the rect by value (hidden return pointer).
struct SuitePieceHostCall21_guess {
    // EXTERNAL: TITANIUM 0x005A17B0 SuitePieceHostCall21_guess::GetPieceRect_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10052320 SuitePieceHostCall21_guess::GetPieceRect_guess
    SuiteRect21_guess GetPieceRect_guess(SuiteSidlPiece21_guess* piece_guess, SuiteRect21_guess* area_guess);
};

// Writes one formatted line to the trace (Suite's TRACE_MESSAGE).
// EXTERNAL: TITANIUM 0x005C0C30 SuiteTrace21_guess
// EXTERNAL: TITANIUM_EQMAIN 0x10074CA0 SuiteTrace21_guess
void __cdecl SuiteTrace21_guess(const char* format_guess, ...);

// Draws one screen piece: kind 2 is text, kind 3 a texture animation; 0 and 1 only place the piece.
// FUNCTION: TITANIUM_EQMAIN 0x10052C30
// @early-stop: budget, structural ndiff=38, first-diff shape
// FUNCTION: TITANIUM 0x005A22D0
// Draws one SIDL piece: its wrapped text at the computed rect or its texture animation.
int SuiteSidlWnd21_guess::DrawSidlPiece_guess(SuiteSidlPiece21_guess* piece_guess, SuiteRect21_guess* rect_guess,
    SuiteRect21_guess* clip_guess)
{
    SuiteRect21_guess rc_guess;
    rc_guess.left_guess = rc_guess.top_guess = rc_guess.right_guess = rc_guess.bottom_guess = 0;
    switch (g_wndFinder21_guess->FindPieceKind_guess(piece_guess)) {
    case 0:
        ((SuitePieceHostCall21_guess*)this)->GetPieceRect_guess(piece_guess, rect_guess);
        break;
    case 1:
        ((SuitePieceHostCall21_guess*)this)->GetPieceRect_guess(piece_guess, rect_guess);
        return 0;
    case 2:
        rc_guess = ((SuitePieceHostCall21_guess*)this)->GetPieceRect_guess(piece_guess, rect_guess);
        if (piece_guess->flag_60_guess != 0) {
            SuiteFont21_guess* font_guess =
                g_pSuiteUi21_guess->manager_guess->GetFont_guess(piece_guess->index_2c_guess);
            if (font_guess == 0) {
                font_guess = g_pSuiteUi21_guess->manager_guess->font_104_guess;
                if (font_guess == 0) {
                    break;
                }
            }
            int style_guess = piece_guess->field_5c_guess;
            if (font_guess->DrawWrappedText_guess(piece_guess->text_58_guess, rc_guess, *clip_guess,
                    style_guess, piece_guess->value_64_guess, 0) < 0) {
                SuiteTrace21_guess("%s at: %s, %d\n", g_emptyStr21_guess,
                    "C:\\EQ\\Suite\\Suite\\SidlScreenWnd.cpp", 0x181);
                return -1;
            }
        }
        break;
    case 3:
        rc_guess = ((SuitePieceHostCall21_guess*)this)->GetPieceRect_guess(piece_guess, rect_guess);
        if (piece_guess->anim_64_guess != 0) {
            if (piece_guess->anim_64_guess->Draw_guess(rc_guess, *clip_guess, -1, 0xff000000) < 0) {
                SuiteTrace21_guess("%s at: %s, %d\n", g_emptyStr21_guess,
                    "C:\\EQ\\Suite\\Suite\\SidlScreenWnd.cpp", 0x18c);
                return -1;
            }
        }
        break;
    }
    return 0;
}

// Writes a printf-style message into a CXStr (the first argument is its address).
// EXTERNAL: TITANIUM 0x005738B0 SuiteFormat21_guess
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 SuiteFormat21_guess
void SuiteFormat21_guess(CXStr* out_guess, const char* format_guess, ...);

// The +0x28 name of a child window: CXStr::Match runs on it.
struct SuiteChildName21_guess : CXStr {
    // EXTERNAL: TITANIUM 0x00572650 SuiteChildName21_guess::Match_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 SuiteChildName21_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

// A child window seen through its name at +0x28.
struct SuiteChildNameHost21_guess {
    /*0x00*/ char pad_00_guess[0x28];
    /*0x28*/ SuiteChildName21_guess name_28_guess;
};

// Returns the first child whose +0x28 name matches; otherwise logs the miss and returns 0.
// FUNCTION: TITANIUM 0x005A2490
// Returns the SIDL child whose name matches, or logs an error when no child matches.
SuiteSidlWnd21_guess* SuiteSidlWnd21_guess::GetSidlPiece(const CXStr& name_guess)
{
    if (children_124_guess != 0) {
        int count_guess = children_124_guess->children_6c_guess.count_guess;
        for (int i = 0; i < count_guess; ++i) {
            if (((SuiteChildNameHost21_guess*)children_124_guess->children_6c_guess.Ref_guess(i))
                    ->name_28_guess.Match_guess(name_guess)) {
                return children_124_guess->children_6c_guess.At_guess(i);
            }
        }
    }
    CXStr msg_guess;
    SuiteFormat21_guess(&msg_guess, "Error: Could not find child %s in window %s\n", (char*)name_guess,
        (char*)name_120_guess);
    SuiteUiErrorLog_guess((char*)msg_guess);
    return 0;
}

// Walks the child list; a child that reports kind 0x14 gets OnResize(-1, -1) and may become the default child.
// FUNCTION: TITANIUM_EQMAIN 0x10052DF0
// FUNCTION: TITANIUM 0x005A25B0
// Resizes each SIDL child from the template and remembers the first child flagged as default.
void SuiteSidlWnd21_guess::CreateChildrenFromSidl_guess()
{
    if (children_124_guess != 0) {
        for (int i = 0; i < children_124_guess->children_6c_guess.count_guess; ++i) {
            SuiteSidlWnd21_guess* child_guess = children_124_guess->children_6c_guess.At_guess(i);
            if (child_guess->ContainsValue_guess(0x14)) {
                SuiteSidlWnd21_guess* found_guess = g_wndFinder21_guess->FindChildPiece_guess(this, child_guess);
                if (found_guess != 0) {
                    found_guess->OnResize_guess(-1, -1);
                    if (defaultChild_154_guess == 0 && (found_guess->flags_64_guess & 1) != 0) {
                        defaultChild_154_guess = found_guess;
                    }
                }
            }
        }
        OnResize_guess(-1, -1);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100537F0
// FUNCTION: TITANIUM 0x005A2FB0
// Destructor: releases the owned character buffer and clears the holder's pointer and size.
SuiteBufHolder_guess::~SuiteBufHolder_guess()
{
    if (buffer_04 != 0) {
        delete[] buffer_04;
    }
    buffer_04 = 0;
    field_08 = 0;
    field_00 = 0;
}

// A polymorphic string holder: vtable at +0, a CXStr at +4, a heap buffer at +0xC (real name unknown).
// EXTERNAL: TITANIUM_EQMAIN 0x100C0A04 ??_7SuiteStrBuf21_guess@@6B@
// EXTERNAL: TITANIUM 0x006646F0 ??_7SuiteStrBuf21_guess@@6B@
// A flag that starts set (real type unknown).
struct SuiteFlag21_guess {
    bool value_guess;

    SuiteFlag21_guess() : value_guess(true) {}
    ~SuiteFlag21_guess() {}
};

struct SuiteStrBuf21_guess {
    /*0x04*/ CXStr name_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ char* buffer_0c_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ SuiteFlag21_guess flag_14_guess;
    /*0x18*/ int field_18_guess;

    SuiteStrBuf21_guess(CXStr name_guess);
    virtual ~SuiteStrBuf21_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10053820
// @early-stop: budget, structural ndiff=7, first-diff shape
// FUNCTION: TITANIUM 0x005A2FE0
// Constructs a named string buffer with an empty buffer and an invalid (-1) index.
SuiteStrBuf21_guess::SuiteStrBuf21_guess(CXStr name_guess)
    : field_08_guess(0), buffer_0c_guess(0), field_10_guess(0)
{
    field_18_guess = -1;
    name_04_guess = name_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x100538B0
// FUNCTION: TITANIUM 0x005A3070
// GENERATED: SuiteStrBuf21_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x100538D0
// FUNCTION: TITANIUM 0x005A3090
// Destructor: frees the named buffer's character data and clears its size and pointer fields.
SuiteStrBuf21_guess::~SuiteStrBuf21_guess()
{
    if (buffer_0c_guess != 0) {
        delete[] buffer_0c_guess;
    }
    buffer_0c_guess = 0;
    field_10_guess = 0;
    field_08_guess = 0;
}
