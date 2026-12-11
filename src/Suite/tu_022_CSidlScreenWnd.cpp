// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 22 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* memory);

// The 16-byte CXRect passed by value (user copy ctor and empty dtor make the argument a named temporary, as tu_047).
struct CXRectCtor022_guess {
    int left_guess;                     // 0x00
    int top_guess;                      // 0x04
    int right_guess;                    // 0x08
    int bottom_guess;                   // 0x0C
    CXRectCtor022_guess() : left_guess(0), top_guess(0), right_guess(0), bottom_guess(0) {}
    CXRectCtor022_guess(const CXRectCtor022_guess& other_guess)
        : left_guess(other_guess.left_guess), top_guess(other_guess.top_guess),
          right_guess(other_guess.right_guess), bottom_guess(other_guess.bottom_guess) {}
    ~CXRectCtor022_guess() {}
};

struct CXWnd;

// CXWnd's constructor (eqmain 0x10050740): (parent, id, rect by value); the callee cleans 24 bytes.
struct CXWndCtor022_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10050740 CXWndCtor022_guess::CXWndCtor022_guess
    // EXTERNAL: TITANIUM 0x005A1290 CXWndCtor022_guess::CXWndCtor022_guess
    CXWndCtor022_guess(CXWnd* parent_guess, int id_guess, CXRectCtor022_guess rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1CXWndCtor022_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A0940 ??1CXWndCtor022_guess@@UAE@XZ
    virtual ~CXWndCtor022_guess();
    char pad_004_guess[0x11C - 0x04];   // 0x04
};

// One element of the screen's array: a polymorphic object, deleted through its vtable (slot 0, scalar deleting).
struct SuiteElem22_guess {
    virtual ~SuiteElem22_guess();
};

// Counted array of elements: count at +0, data at +4, capacity at +8. A bad index throws (0x10003550).
struct SuiteArr22_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ SuiteElem22_guess** data_guess;
    /*0x08*/ int cap_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 SuiteArr22_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 SuiteArr22_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    SuiteElem22_guess* At_guess(int i) {
        if (i < count_guess && i >= 0 && data_guess)
            return data_guess[i];
        Fail_guess();
    }
    // Frees the block and clears the three words.
    void Free_guess() {
        if (data_guess != 0)
            operator delete(data_guess);
        data_guess = 0;
        cap_guess = 0;
        count_guess = 0;
    }
    ~SuiteArr22_guess() { Free_guess(); }
};

// The CSidlScreenWnd layout the destructor sees (the constructor 0x10054020 is below, with its own layout).
// Its first own virtual is declared, not defined, so the vtable is the external one (0x100C0A08), not a copy made here.
struct SuiteSidlDtor22_guess : CXWndCtor022_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100C0A08 ??_7SuiteSidlDtor22_guess@@6B@
    // EXTERNAL: TITANIUM 0x006646F8 ??_7SuiteSidlDtor22_guess@@6B@
    virtual void Slot0_guess();
    virtual ~SuiteSidlDtor22_guess();
    // Scalar deleting destructor: runs the dtor, frees `this` if flags bit 0 is set, returns `this`.
    void* DeleteDtor_guess(unsigned char flags);
    /*0x11C*/ unsigned char field_11c_guess;
    /*0x120*/ CXStr screen_120_guess;
    /*0x124*/ unsigned char pad_124_guess[0x128 - 0x124];
    /*0x128*/ SuiteArr22_guess children_128_guess;
    /*0x134*/ unsigned char field_134_guess;
    /*0x135*/ unsigned char pad_135_guess[0x140 - 0x135];
    /*0x140*/ CXStr field_140_guess;
};

// FUNCTION: TITANIUM_EQMAIN 0x10053940
// FUNCTION: TITANIUM 0x005A3100
// Destroys a SIDL screen window, deleting every child window and freeing the child list.
SuiteSidlDtor22_guess::~SuiteSidlDtor22_guess()
{
    for (int i = 0; i < children_128_guess.count_guess; ++i)
        delete children_128_guess.At_guess(i);
    children_128_guess.Free_guess();
}

// Sidl screen view: the CXStr at +0x120 is an inline handle (LEA ECX,[esi+0x120], then operator=), not the
// CXStr* that titanium/core_decls.h declares there (real name unknown; the sibling class is CSidlScreenWnd).
struct SuiteSidlScreen22_guess {
    /*0x000*/ unsigned char pad_000_guess[0x120];
    /*0x120*/ CXStr screen_120_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10052A90 SuiteSidlScreen22_guess::RefreshPiece22_guess
    // EXTERNAL: TITANIUM 0x005A2130 SuiteSidlScreen22_guess::RefreshPiece22_guess
    void RefreshPiece22_guess();
    void AssignScreen22_guess(const CXStr& name_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10053A50
// FUNCTION: TITANIUM 0x005A3210
// Stores the piece name on the window and immediately refreshes that piece.
void SuiteSidlScreen22_guess::AssignScreen22_guess(const CXStr& name_guess)
{
    screen_120_guess = name_guess;
    RefreshPiece22_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10053B80
// FUNCTION: TITANIUM 0x005A3340
// Compiler-generated scalar deleting destructor for the SIDL screen window; no game logic.
void* SuiteSidlDtor22_guess::DeleteDtor_guess(unsigned char flags)
{
    this->SuiteSidlDtor22_guess::~SuiteSidlDtor22_guess();
    if (flags & 1)
        operator delete(this);
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);

struct SuiteGroup22_guess;

// A button as the group code sees it: 70 unknown virtual slots, then the group hook at +0x118 (one argument).
struct SuiteBtn22_guess {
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
    virtual void V44_guess(); virtual void V45_guess();
    /*0x118*/ virtual void Hook118_guess(SuiteGroup22_guess* group_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x1006A970 SuiteBtn22_guess::SetCheck
    // EXTERNAL: TITANIUM 0x005BB140 SuiteBtn22_guess::SetCheck
    void SetCheck(bool checked_guess);
};

// Counted array of buttons (the group's member at +0x08): count, data, capacity.
struct SuiteBtnArr22_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ SuiteBtn22_guess** data_guess;
    /*0x08*/ int cap_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 SuiteBtnArr22_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x00574C10 SuiteBtnArr22_guess::Reserve_guess
    void Reserve_guess(int newCount_guess);
    void Push_guess(SuiteBtn22_guess* value_guess) {
        int index_guess = count_guess;
        if (index_guess >= 0) {
            Reserve_guess(index_guess + 1);
            if (data_guess != 0) {
                count_guess = index_guess + 1;
                data_guess[index_guess] = value_guess;
            }
        }
    }
};

// The CXStr compare as the group's name uses it: this = the string, one const CXStr& argument.
struct SuiteNameMatch22_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 SuiteNameMatch22_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 SuiteNameMatch22_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

// A button group, 0x1C bytes: name (CXStr) at +4, buttons at +8, selected index at +0x18.
struct SuiteGroup22_guess {
    /*0x00*/ unsigned char pad_000_guess[0x04];
    /*0x04*/ CXStr name_04_guess;
    /*0x08*/ SuiteBtnArr22_guess buttons_08_guess;
    /*0x14*/ unsigned char pad_014_guess[0x04];
    /*0x18*/ int selected_18_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10053820 SuiteGroup22_guess::SuiteGroup22_guess
    // EXTERNAL: TITANIUM 0x005A2FE0 SuiteGroup22_guess::SuiteGroup22_guess
    SuiteGroup22_guess(CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100520C0 SuiteGroup22_guess::GetText_guess
    // EXTERNAL: TITANIUM 0x005A1550 SuiteGroup22_guess::GetText_guess
    CXStr GetText_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x10052A10 SuiteGroup22_guess::Select_guess
    // EXTERNAL: TITANIUM 0x005A20B0 SuiteGroup22_guess::Select_guess
    void Select_guess(SuiteBtn22_guess* button_guess);
};

// Counted array of groups (the host's list at +0x128): count, data, capacity. A bad index throws.
struct SuiteGroupArr22_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ SuiteGroup22_guess** data_guess;
    /*0x08*/ int cap_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 SuiteGroupArr22_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 SuiteGroupArr22_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    SuiteGroup22_guess* At_guess(int i) {
        if (i < count_guess && i >= 0 && data_guess)
            return data_guess[i];
        Fail_guess();
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 SuiteGroupArr22_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x00574C10 SuiteGroupArr22_guess::Reserve_guess
    void Reserve_guess(int newCount_guess);
    void Push_guess(SuiteGroup22_guess* value_guess) {
        int index_guess = count_guess;
        if (index_guess >= 0) {
            Reserve_guess(index_guess + 1);
            if (data_guess != 0) {
                count_guess = index_guess + 1;
                data_guess[index_guess] = value_guess;
            }
        }
    }
};

// The host window: its group list at +0x128.
struct SuiteGroupHost22_guess {
    /*0x000*/ unsigned char pad_000_guess[0x128];
    /*0x128*/ SuiteGroupArr22_guess groups_128_guess;

    void AddButton_guess(const CXStr& name_guess, SuiteBtn22_guess* button_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10053BA0
// @early-stop: budget, structural ndiff=129, first-diff frame
// FUNCTION: TITANIUM 0x005A3360
// Adds a button to the named button group, creating the group and selecting the button when new.
void SuiteGroupHost22_guess::AddButton_guess(const CXStr& name_guess, SuiteBtn22_guess* button_guess)
{
    SuiteGroupArr22_guess* groups_guess = &groups_128_guess;
    for (int i = 0; i < groups_guess->count_guess; ++i) {
        SuiteGroup22_guess* group_guess = groups_guess->At_guess(i);
        int hit_guess;
        {
            CXStr text_guess = group_guess->GetText_guess();
            hit_guess = ((SuiteNameMatch22_guess*)&text_guess)->Match_guess(name_guess);
        }
        if (hit_guess) {
            group_guess->buttons_08_guess.Push_guess(button_guess);
            button_guess->Hook118_guess(group_guess);
            button_guess->SetCheck(false);
            return;
        }
    }
    SuiteGroup22_guess* group_guess = new SuiteGroup22_guess(name_guess);
    group_guess->buttons_08_guess.Push_guess(button_guess);
    button_guess->Hook118_guess(group_guess);
    button_guess->SetCheck(false);
    group_guess->Select_guess(button_guess);
    groups_guess->Push_guess(group_guess);
}

// Chunked int array at +0xCC of its owner (the Suite ArrayClass2 layout, as in tu_087): count +0x00,
// chunk size +0x04, mask +0x08, shift +0x0C, chunk table +0x10, chunk count +0x14, enabled flag +0x18.
struct SuiteChunkArray22_guess {
    int count_guess;                    // 0x00
    int chunkSize_guess;                // 0x04
    unsigned int mask_guess;            // 0x08
    int shift_guess;                    // 0x0C
    int** buckets_guess;                // 0x10
    int chunkCount_guess;               // 0x14
    char enabled_guess;                 // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 SuiteChunkArray22_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x00407279 SuiteChunkArray22_guess::Assure_guess
    void Assure_guess(int wanted_guess);
};

// Owner of the chunked array (real name unknown).
struct SuiteArrayOwner22_guess {
    char pad_000_guess[0xCC];
    SuiteChunkArray22_guess chunks_guess;   // 0xCC
    void Push_guess(int value_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10053D80
// FUNCTION: TITANIUM 0x0059B7B0
// Appends one integer value to this object's chunked array, growing it as needed.
void SuiteArrayOwner22_guess::Push_guess(int value_guess)
{
    SuiteChunkArray22_guess* arr_guess = &chunks_guess;
    int index = arr_guess->count_guess;
    if (index >= 0) {
        arr_guess->Assure_guess(index + 1);
        if (arr_guess->enabled_guess) {
            arr_guess->count_guess = index + 1;
        }
        if (arr_guess->enabled_guess) {
            arr_guess->buckets_guess[index >> arr_guess->shift_guess][index & arr_guess->mask_guess] = value_guess;
        }
    }
}

struct CXWnd;

// The popup/context-menu registry behind the global at 0x102E27F0 (tu_021's g_popupMenu21).
struct SuitePopupMenu22_guess {
    /*0x000*/ unsigned char pad_000_guess[0x1154];
    /*0x1154*/ int field_1154_guess;
};
#define g_popupMenu22_guess SUITE_GLOBAL(SuitePopupMenu22_guess*, 0x0099D414, 0x102E27F0)

// The screen-name setter as Init sees it (its body is above; this caller keeps the call).
struct SuiteAssignCall22_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10053A50 SuiteAssignCall22_guess::AssignScreen_guess
    // EXTERNAL: TITANIUM 0x005A3210 SuiteAssignCall22_guess::AssignScreen_guess
    void AssignScreen_guess(const CXStr& name_guess);
};

// The window rect setter as these methods see it (a CXWnd member; tu_020's declaration).
struct SuiteRectCall22_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 SuiteRectCall22_guess::SetRect_guess
    // EXTERNAL: TITANIUM 0x0059FB00 SuiteRectCall22_guess::SetRect_guess
    void SetRect_guess(const int* rect_guess);
};

// A screen-space rect as the window code passes it: left, top, right, bottom.
struct SuiteRect22_guess {
    int left_guess;                    // +0x00
    int top_guess;                     // +0x04
    int right_guess;                   // +0x08
    int bottom_guess;                  // +0x0C
};

struct SuiteChild22_guess;

// Counted array of child pointers: count at +0, data at +4. A bad index throws.
struct SuiteChildArray22_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ SuiteChild22_guess** data_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 SuiteChildArray22_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 SuiteChildArray22_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    SuiteChild22_guess* At_guess(int i) {
        if (i < count_guess && i >= 0 && data_guess)
            return data_guess[i];
        Fail_guess();
    }
};

// The child list the screen keeps at +0x124: the array sits at +0x6C.
struct SuiteChildList22_guess {
    /*0x00*/ char pad_00_guess[0x6C];
    /*0x6C*/ SuiteChildArray22_guess children_6c_guess;
};

// EXTERNAL: TITANIUM_EQMAIN 0x10074CA0 TRACE_MESSAGE
// EXTERNAL: TITANIUM 0x005C0C30 TRACE_MESSAGE
void __cdecl TRACE_MESSAGE(const char* format_guess, ...);
// The shared empty string both images pass as the trace's first %s.
#define g_emptyStr22_guess SUITE_ARRAY(char, 0x0063F53F, 0x100B82F4)

// The Sidl screen window as Init sees it: 70 unknown virtual slots, LoadIniInfo at +0x118, then the
// data at its offsets (0x15C bytes, as tu_021's view).
struct SuiteInitWnd22_guess {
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
    virtual void V38_guess();
    // Slot 0x39 (+0xE4): the rect the window is drawn in, returned through the out pointer.
    virtual SuiteRect22_guess* GetViewRect22_guess(SuiteRect22_guess* out_guess);
    virtual void V3A_guess(); virtual void V3B_guess();
    virtual void V3C_guess(); virtual void V3D_guess(); virtual void V3E_guess(); virtual void V3F_guess();
    virtual void V40_guess(); virtual void V41_guess(); virtual void V42_guess(); virtual void V43_guess();
    virtual void V44_guess(); virtual void V45_guess();
    /*0x118*/ virtual void LoadIniInfo_guess();

    /*0x004*/ unsigned char pad_004_guess[0x34];
    /*0x038*/ int field_38_guess;
    /*0x03C*/ unsigned char pad_03C_guess[0x28];
    /*0x064*/ unsigned int windowStyle_guess;
    /*0x068*/ unsigned char pad_068_guess[0x49];
    /*0x0B1*/ unsigned char fades_guess;
    /*0x0B2*/ unsigned char pad_0B2_guess[0x1A];
    /*0x0CC*/ SuiteChunkArray22_guess chunks_cc_guess;
    /*0x0E8*/ unsigned char pad_0E8_guess[0x10C - 0xE8];
    /*0x10C*/ int offY_10c_guess;             // view origin: subtracted from top and bottom
    /*0x110*/ unsigned char pad_110_guess[0x114 - 0x110];
    /*0x114*/ int offX_114_guess;             // view origin: subtracted from left and right
    /*0x118*/ unsigned char pad_118_guess[0x120 - 0x118];
    /*0x120*/ CXStr screen_120_guess;
    /*0x124*/ SuiteChildList22_guess* piece_124_guess;
    /*0x128*/ unsigned char pad_128_guess[0x10];
    /*0x138*/ unsigned char state_138_guess;
    /*0x139*/ unsigned char pad_139_guess[0x3];
    /*0x13C*/ unsigned int enableIni_13C_guess;
    /*0x140*/ CXStr iniName_140_guess;
    /*0x144*/ int iniVersion_144_guess;
    /*0x148*/ int width_148_guess;
    /*0x14C*/ int height_14C_guess;
    /*0x150*/ int contextId_150_guess;
    /*0x154*/ void* defaultChild_154_guess;
    /*0x158*/ int field_158_guess;

    void Init(CXWnd* parent_guess, CXStr* screen_guess, unsigned int flags_guess, int iniVersion_guess,
        char* blockName_guess);
    void InitWithRect_guess(CXWnd* parent_guess, int arg_38_guess, const int* rect_guess, CXStr* screen_guess,
        unsigned int flags_guess, int iniVersion_guess, const char* blockName_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x1004F8F0 SuiteInitWnd22_guess::BaseDrawBackground_guess
    // EXTERNAL: TITANIUM 0x005A0220 SuiteInitWnd22_guess::BaseDrawBackground_guess
    int BaseDrawBackground_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D050 SuiteInitWnd22_guess::GetClientClipRect_guess
    // EXTERNAL: TITANIUM 0x0059D6C0 SuiteInitWnd22_guess::GetClientClipRect_guess
    SuiteRect22_guess GetClientClipRect_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x10052C30 SuiteInitWnd22_guess::DrawChild22_guess
    // EXTERNAL: TITANIUM 0x005A22D0 SuiteInitWnd22_guess::DrawChild22_guess
    int DrawChild22_guess(SuiteChild22_guess* child_guess, SuiteRect22_guess* rect_guess,
        SuiteRect22_guess* clip_guess);
    int DrawBackground22_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10053A70
// FUNCTION: TITANIUM 0x005A3230
// Draws the screen background, then each child of the active piece inside the clip rectangle.
int SuiteInitWnd22_guess::DrawBackground22_guess()
{
    int result_guess = -1;
    SuiteRect22_guess rect_guess;
    GetViewRect22_guess(&rect_guess);
    SuiteRect22_guess clip_guess = GetClientClipRect_guess();
    if (BaseDrawBackground_guess() < 0) {
        TRACE_MESSAGE("%s at: %s, %d\n", g_emptyStr22_guess, "C:\\EQ\\Suite\\Suite\\SidlScreenWnd.cpp", 0x13e);
    } else {
        int x_guess = offX_114_guess;
        int y_guess = offY_10c_guess;
        rect_guess.left_guess -= x_guess;
        rect_guess.right_guess -= x_guess;
        rect_guess.top_guess -= y_guess;
        rect_guess.bottom_guess -= y_guess;
        bool failed_guess = false;
        if (piece_124_guess != 0) {
            int count_guess = piece_124_guess->children_6c_guess.count_guess;
            for (int i = 0; i < count_guess; ++i) {
                if (DrawChild22_guess(piece_124_guess->children_6c_guess.At_guess(i), &rect_guess, &clip_guess) < 0) {
                    TRACE_MESSAGE("%s at: %s, %d\n", g_emptyStr22_guess, "C:\\EQ\\Suite\\Suite\\SidlScreenWnd.cpp", 0x14b);
                    failed_guess = true;
                    break;
                }
            }
        }
        if (!failed_guess)
            result_guess = 0;
    }
    return result_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10053DD0
// FUNCTION: TITANIUM 0x005A3540
// Initializes a SIDL screen from a rectangle, screen name, flags and INI block, then loads its INI.
void SuiteInitWnd22_guess::InitWithRect_guess(CXWnd* parent_guess, int arg_38_guess, const int* rect_guess,
    CXStr* screen_guess, unsigned int flags_guess, int iniVersion_guess, const char* blockName_guess)
{
    SuiteChunkArray22_guess* arr_guess = &chunks_cc_guess;
    int index_guess = arr_guess->count_guess;
    if (index_guess >= 0) {
        arr_guess->Assure_guess(index_guess + 1);
        if (arr_guess->enabled_guess) {
            arr_guess->count_guess = index_guess + 1;
            arr_guess->buckets_guess[index_guess >> arr_guess->shift_guess][index_guess & arr_guess->mask_guess] = 0xE;
        }
    }

    iniVersion_144_guess = iniVersion_guess;
    piece_124_guess = 0;
    defaultChild_154_guess = 0;
    ((SuiteAssignCall22_guess*)this)->AssignScreen_guess(*screen_guess);

    field_158_guess = -1;
    fades_guess = 1;
    windowStyle_guess |= 0x800;
    width_148_guess = 0x280;
    height_14C_guess = 0x1E0;
    ((SuiteRectCall22_guess*)this)->SetRect_guess(rect_guess);
    field_38_guess = arg_38_guess;
    enableIni_13C_guess = flags_guess;
    if (blockName_guess != 0) {
        iniName_140_guess = blockName_guess;
    } else {
        iniName_140_guess = *screen_guess;
    }
    if ((windowStyle_guess & 0x200) == 0) {
        enableIni_13C_guess &= 0xFFFFFFFD;
    }
    contextId_150_guess = -2;
    if (g_popupMenu22_guess != 0) {
        contextId_150_guess = (parent_guess == 0) ? g_popupMenu22_guess->field_1154_guess : -1;
    }
    state_138_guess = (unsigned char)((flags_guess >> 9) & 1);
    LoadIniInfo_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10053F00
// FUNCTION: TITANIUM 0x005A3670
// Initializes a SIDL screen from its name, flags and INI block at default 640x480, then loads INI.
void SuiteInitWnd22_guess::Init(CXWnd* parent_guess, CXStr* screen_guess, unsigned int flags_guess,
    int iniVersion_guess, char* blockName_guess)
{
    SuiteChunkArray22_guess* arr_guess = &chunks_cc_guess;
    int index_guess = arr_guess->count_guess;
    if (index_guess >= 0) {
        arr_guess->Assure_guess(index_guess + 1);
        if (arr_guess->enabled_guess) {
            arr_guess->count_guess = index_guess + 1;
            arr_guess->buckets_guess[index_guess >> arr_guess->shift_guess][index_guess & arr_guess->mask_guess] = 0xE;
        }
    }

    iniVersion_144_guess = iniVersion_guess;
    piece_124_guess = 0;
    defaultChild_154_guess = 0;
    ((SuiteAssignCall22_guess*)this)->AssignScreen_guess(*screen_guess);

    field_158_guess = -1;
    fades_guess = 1;
    windowStyle_guess |= 0x800;
    width_148_guess = 0x280;
    height_14C_guess = 0x1E0;
    enableIni_13C_guess = flags_guess;
    if (blockName_guess != 0) {
        iniName_140_guess = blockName_guess;
    } else {
        iniName_140_guess = *screen_guess;
    }
    if ((windowStyle_guess & 0x200) == 0) {
        enableIni_13C_guess &= 0xFFFFFFFD;
    }
    contextId_150_guess = -2;
    if (g_popupMenu22_guess != 0) {
        contextId_150_guess = (parent_guess == 0) ? g_popupMenu22_guess->field_1154_guess : -1;
    }
    state_138_guess = (unsigned char)((flags_guess >> 9) & 1);
    LoadIniInfo_guess();
}

// 8 bytes at 0x128: a CXStr at +4 (built first, as a member), then the constructor sets the int at +0.
struct SuitePair022_guess {
    int field_00_guess;                 // 0x00
    CXStr str_04_guess;                 // 0x04
    SuitePair022_guess() { field_00_guess = 0; }
};

// The CSidlScreenWnd whose vtable is 0x100C0A08 (its constructor is 0x10054020). Its first own virtual is declared,
// not defined, so the vtable is the external one, not a copy made here.
struct SuiteSidlCtor22_guess : CXWndCtor022_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100C0A08 ??_7SuiteSidlCtor22_guess@@6B@
    // EXTERNAL: TITANIUM 0x006646F8 ??_7SuiteSidlCtor22_guess@@6B@
    virtual void Key22_guess();
    SuiteSidlCtor22_guess(CXWnd* parent_guess, int id_guess, const CXRectCtor022_guess& rect_guess,
        CXStr* screen_guess);
    unsigned char field_11c_guess;      // 0x11C
    CXStr screen_120_guess;             // 0x120
    unsigned char pad_124_guess[0x128 - 0x124];   // 0x124
    SuitePair022_guess pair_128_guess;  // 0x128
    int field_130_guess;                // 0x130
    unsigned char field_134_guess;      // 0x134
    unsigned char pad_135_guess[0x140 - 0x135];   // 0x135
    CXStr field_140_guess;              // 0x140
};

// FUNCTION: TITANIUM_EQMAIN 0x10054020
// FUNCTION: TITANIUM 0x005A3790
// Constructs a SIDL screen window for a parent, id, rectangle and screen name, then loads its INI.
SuiteSidlCtor22_guess::SuiteSidlCtor22_guess(CXWnd* parent_guess, int id_guess,
    const CXRectCtor022_guess& rect_guess, CXStr* screen_guess)
    : CXWndCtor022_guess(parent_guess, id_guess, rect_guess), field_11c_guess(0), screen_120_guess(),
      field_130_guess(0), field_134_guess(1), field_140_guess()
{
    ((SuiteInitWnd22_guess*)this)->InitWithRect_guess(parent_guess, id_guess, (const int*)&rect_guess,
        screen_guess, 0xFFFFFEFF, 1, 0);
}

// The CSidlScreenWnd whose constructor is 0x100540E0 (the base CXWnd gets a zero rect). Its first own virtual is
// declared, not defined, so the vtable is the external one (0x100C0A08), not a copy made here.
struct CSidlScreenCtor22_guess : CXWndCtor022_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100C0A08 ??_7CSidlScreenCtor22_guess@@6B@
    // EXTERNAL: TITANIUM 0x006646F8 ??_7CSidlScreenCtor22_guess@@6B@
    virtual void Key_guess();
    CSidlScreenCtor22_guess(CXWnd* parent_guess, CXStr* screen_guess, int flags_guess, int iniVersion_guess,
        char* blockName_guess);
    char pad_11c_guess[0x120 - 0x11C];      // 0x11C
    CXStr screen_120_guess;                 // 0x120
    char pad_124_guess[0x128 - 0x124];      // 0x124
    SuitePair022_guess pair_128_guess;      // 0x128 (its CXStr at +0x12C is built first)
    int field_130_guess;                    // 0x130
    unsigned char field_134_guess;          // 0x134
    char pad_135_guess[0x140 - 0x135];      // 0x135
    CXStr iniName_140_guess;                // 0x140
};

// FUNCTION: TITANIUM_EQMAIN 0x100540E0
// FUNCTION: TITANIUM 0x005A3850
// Constructs a CSidlScreenWnd from screen name, flags, INI version and optional block, then loads INI.
CSidlScreenCtor22_guess::CSidlScreenCtor22_guess(CXWnd* parent_guess, CXStr* screen_guess, int flags_guess,
    int iniVersion_guess, char* blockName_guess)
    : CXWndCtor022_guess(parent_guess, 0, CXRectCtor022_guess()), screen_120_guess(), pair_128_guess(),
      field_130_guess(0), field_134_guess(1), iniName_140_guess()
{
    ((SuiteInitWnd22_guess*)this)->Init(parent_guess, screen_guess, flags_guess, iniVersion_guess, blockName_guess);
}

// Layouts of the parameter and holder for 0x100541A0 (real names unknown).
struct SuiteFlagged_guess {
    /*0x000*/ unsigned char pad_000[0x22B];
    /*0x22B*/ unsigned char flag_22B;       /* nonzero: forward the call */
};

struct SuiteTarget_guess {
    /*0x000*/ unsigned char pad_000_guess[0x08];
    /*0x008*/ int field_08_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100773F0 SuiteTarget_guess::FUN_100773f0_guess
    // EXTERNAL: TITANIUM 0x005C5180 SuiteTarget_guess::FUN_100773f0_guess
    void FUN_100773f0_guess(SuiteFlagged_guess* p);
    // EXTERNAL: TITANIUM_EQMAIN 0x10077BD0 SuiteTarget_guess::HandleImeComposition_guess
    // EXTERNAL: TITANIUM 0x005C5960 SuiteTarget_guess::HandleImeComposition_guess
    int HandleImeComposition_guess(unsigned int flags);
    // EXTERNAL: TITANIUM_EQMAIN 0x10077A70 SuiteTarget_guess::FUN_10077a70_guess
    // EXTERNAL: TITANIUM 0x005C5800 SuiteTarget_guess::FUN_10077a70_guess
    int FUN_10077a70_guess(int value_guess);
};

struct SuiteHolder_guess {
    /*0x000*/ unsigned int pad_000[3];
    /*0x00C*/ SuiteTarget_guess* target_00c;
    int SetImeTargetWnd_guess(SuiteFlagged_guess* p);
};

struct SuiteQuery_guess {
    int CanProcessImeMessage_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10054190
// FUNCTION: TITANIUM 0x005ACE50
// Default IME message filter: always returns 1, so every message may be processed.
int SuiteQuery_guess::CanProcessImeMessage_guess()
{
    return 1;
}

// FUNCTION: TITANIUM_EQMAIN 0x100541A0
// FUNCTION: TITANIUM 0x005ACE60
// Sets or clears the IME target window; null or flagged windows are forwarded to the current text target.
int SuiteHolder_guess::SetImeTargetWnd_guess(SuiteFlagged_guess* p)
{
    if (p == 0 || p->flag_22B != 0) {
        target_00c->FUN_100773f0_guess(p);
    }
    return 0;
}

// 0x10054280, 0x100542A0 and 0x100542B0 have no eqgame twin known yet: they are compiled for eqmain only.
#include <windows.h>
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// Layouts for 0x10054280 and 0x100542A0/0x100542B0 (real names unknown).
struct SuiteLayout_guess {
    DWORD GetImePropertyFlags_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x100A94BC ImmGetProperty_guess
// EXTERNAL: TITANIUM 0x005DC0F2 ImmGetProperty_guess
DWORD __stdcall ImmGetProperty_guess(HKL layout, DWORD index);
// EXTERNAL: TITANIUM_EQMAIN 0x100A94CE ImmGetContext_guess
// EXTERNAL: TITANIUM 0x005DC104 ImmGetContext_guess
HIMC __stdcall ImmGetContext_guess(HWND hwnd);
// EXTERNAL: TITANIUM_EQMAIN 0x100A94D4 ImmAssociateContext_guess
// EXTERNAL: TITANIUM 0x005DC10A ImmAssociateContext_guess
HIMC __stdcall ImmAssociateContext_guess(HWND hwnd, HIMC himc);
// EXTERNAL: TITANIUM_EQMAIN 0x100A94C8 ImmNotifyIME_guess
// EXTERNAL: TITANIUM 0x005DC0FE ImmNotifyIME_guess
BOOL __stdcall ImmNotifyIME_guess(HIMC himc, DWORD action, DWORD index, DWORD value);
// EXTERNAL: TITANIUM_EQMAIN 0x100A94C2 ImmReleaseContext_guess
// EXTERNAL: TITANIUM 0x005DC0F8 ImmReleaseContext_guess
BOOL __stdcall ImmReleaseContext_guess(HWND hwnd, HIMC himc);

// Maps the current keyboard layout to a language code (0 English, 1 French, 2 German, 3 Korean,
// 4 traditional Chinese, 5 simplified Chinese, 6 Japanese).
// FUNCTION: TITANIUM_EQMAIN 0x100541C0
// @early-stop: budget, structural ndiff=31, first-diff shape
// FUNCTION: TITANIUM 0x005ACE80
int GetKeyboardLanguage_guess()
{
    switch ((int)GetKeyboardLayout(0) & 0xFFFF) {
    case 0x0409: case 0x0809: case 0x0C09: case 0x1009: case 0x1409:
        return 0;
    case 0x1809: case 0x1C09: case 0x2009: case 0x2409: case 0x2809: case 0x2C09:
        break;
    case 0x040C: case 0x080C: case 0x0C0C: case 0x100C: case 0x140C:
        return 1;
    case 0x0407: case 0x0807: case 0x0C07: case 0x1007: case 0x1407:
        return 2;
    case 0x0412: case 0x0812:
        return 3;
    case 0x0404: case 0x0C04:
        return 4;
    case 0x0804: case 0x1004:
        return 5;
    case 0x0411:
        return 6;
    default:
        return 0;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054280
// FUNCTION: TITANIUM 0x005ACF40
// Returns the IME property flags Windows reports for the current keyboard layout.
DWORD SuiteLayout_guess::GetImePropertyFlags_guess()
{
    HKL layout = GetKeyboardLayout(0);
    return ImmGetProperty_guess(layout, 4);
}

struct SuiteNode_guess {
    /*0x000*/ int field_000;
    /*0x004*/ unsigned char pad_004[0x18];
    /*0x01C*/ int field_01c;
    int GetMode_guess();
    int GetHwnd_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100542A0
// FUNCTION: TITANIUM 0x005ACF60
// Returns the object's +0x1C word, which the IME manager reads as its mode.
int SuiteNode_guess::GetMode_guess()
{
    return field_01c;
}

// FUNCTION: TITANIUM_EQMAIN 0x100542B0
// FUNCTION: TITANIUM 0x005ACF70
// Getter for the object's window handle, stored at offset 0.
int SuiteNode_guess::GetHwnd_guess()
{
    return field_000;
}

// The 0x10054280 getter as the caller sees it (its body is above; this caller keeps the call).
struct SuiteLayoutCall22_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10054280 SuiteLayoutCall22_guess::GetImePropertyFlags_guess
    // EXTERNAL: TITANIUM 0x005ACF40 SuiteLayoutCall22_guess::GetImePropertyFlags_guess
    DWORD GetImePropertyFlags_guess();
};

// Sink at +0x14 of the owner: its method 0x10078120 takes the value at +0x0C (real name unknown).
struct SuiteSink22_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10078120 SuiteSink22_guess::EnsureImeWindow_guess
    // EXTERNAL: TITANIUM 0x005C5EB0 SuiteSink22_guess::EnsureImeWindow_guess
    void EnsureImeWindow_guess(int value_guess);
};

// Owner of 0x100542C0 (real name unknown): words at +0x04 and +0x1C, value at +0x0C, sink at +0x14.
struct SuiteStarter22_guess {
    /*0x000*/ unsigned char pad_000_guess[0x04];
    /*0x004*/ int field_04_guess;
    /*0x008*/ unsigned char pad_008_guess[0x04];
    /*0x00C*/ int field_0c_guess;
    /*0x010*/ unsigned char pad_010_guess[0x04];
    /*0x014*/ SuiteSink22_guess* sink_14_guess;
    /*0x018*/ unsigned char pad_018_guess[0x04];
    /*0x01C*/ int field_1c_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x100541C0 SuiteStarter22_guess::FUN_100541c0_guess
    // EXTERNAL: TITANIUM 0x005ACE80 SuiteStarter22_guess::FUN_100541c0_guess
    int FUN_100541c0_guess();
    int InitImeContext_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100542C0
// FUNCTION: TITANIUM 0x005ACF80
// Initializes IME from the keyboard language and IME version, then reports its stored context to the sink.
int SuiteStarter22_guess::InitImeContext_guess()
{
    field_1c_guess = FUN_100541c0_guess();
    field_04_guess = ((SuiteLayoutCall22_guess*)this)->GetImePropertyFlags_guess();
    sink_14_guess->EnsureImeWindow_guess(field_0c_guess);
    return 0;
}

// Object whose state word sits at +0x18 (real name unknown). Its callee reads that word through `this`.
struct SuiteProbe_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10040800 SuiteProbe_guess::Field18_guess
    // EXTERNAL: TITANIUM 0x00604A00 SuiteProbe_guess::Field18_guess
    int Field18_guess();
    bool IsImeEnabled_guess();
    bool IsImeDisabled_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100542F0
// FUNCTION: TITANIUM 0x005ACFB0
// Reports IME as enabled: true whenever the state word is not the disabled value 2.
bool SuiteProbe_guess::IsImeEnabled_guess()
{
    return Field18_guess() != 2;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054300
// FUNCTION: TITANIUM 0x005ACFC0
// Reports IME as disabled: true only when the state word equals 2.
bool SuiteProbe_guess::IsImeDisabled_guess()
{
    return Field18_guess() == 2;
}

// The caret-like object at +0x10 and its setters (real name unknown).
struct SuiteCaret22_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10077CA0 SuiteCaret22_guess::SetFromWnd_guess
    // EXTERNAL: TITANIUM 0x005C5A30 SuiteCaret22_guess::SetFromWnd_guess
    int SetFromWnd_guess(SuiteTarget_guess* w);
};

// The input-method object at +0x14 (real name unknown).
struct SuiteIme22_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10077D10 SuiteIme22_guess::Clear_guess
    // EXTERNAL: TITANIUM 0x005C5AA0 SuiteIme22_guess::Clear_guess
    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078030 SuiteIme22_guess::UpdateImeConversionStatus_guess
    // EXTERNAL: TITANIUM 0x005C5DC0 SuiteIme22_guess::UpdateImeConversionStatus_guess
    void UpdateImeConversionStatus_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078120 SuiteIme22_guess::EnsureImeWindow_guess
    // EXTERNAL: TITANIUM 0x005C5EB0 SuiteIme22_guess::EnsureImeWindow_guess
    void EnsureImeWindow_guess(SuiteTarget_guess* target_guess);
};

// The two state getters as the callers see them; their bodies are in this file above.
struct SuiteProbeCall22_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10054300 SuiteProbeCall22_guess::IsImeDisabled_guess
    // EXTERNAL: TITANIUM 0x005ACFC0 SuiteProbeCall22_guess::IsImeDisabled_guess
    bool IsImeDisabled_guess();
};

struct SuiteNodeCall22_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100542A0 SuiteNodeCall22_guess::Mode_guess
    // EXTERNAL: TITANIUM 0x005ACF60 SuiteNodeCall22_guess::Mode_guess
    int Mode_guess();
};

// The owner of those objects: pointer at +0xC, caret at +0x10, IME at +0x14.
struct SuiteImeOwner_guess {
    /*0x000*/ HWND hwnd_000_guess;
    /*0x004*/ unsigned char pad_004_guess[0x04];
    /*0x008*/ HIMC himc_008_guess;
    /*0x00C*/ SuiteTarget_guess* target_00c;
    /*0x010*/ SuiteCaret22_guess* caret_010;
    /*0x014*/ SuiteIme22_guess* ime_014;

    // EXTERNAL: TITANIUM_EQMAIN 0x100542A0 SuiteImeOwner_guess::Mode_guess
    // EXTERNAL: TITANIUM 0x005ACF60 SuiteImeOwner_guess::Mode_guess
    int Mode_guess();
    void SetImeContextEnabled_guess(bool enable_guess);
    void EnableIme_guess();
    void DisableIme_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10040810 SuiteImeOwner_guess::FUN_10040810_guess
    // EXTERNAL: TITANIUM 0x00604A10 SuiteImeOwner_guess::FUN_10040810_guess
    void FUN_10040810_guess(int value_guess);
    int ForwardImeFlags_guess(unsigned int flags);
    int UpdateImeCaret_guess();
    int RefreshIme_guess();
    int DispatchImeMessage_guess(int value_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100543B0
// @early-stop: budget, structural ndiff=10, first-diff call_form
// FUNCTION: TITANIUM 0x005AD070
// Sends an IME message to the active text target unless IME is disabled.
int SuiteImeOwner_guess::DispatchImeMessage_guess(int value_guess)
{
    if (((SuiteProbeCall22_guess*)this)->IsImeDisabled_guess())
        return 1;
    return target_00c->FUN_10077a70_guess(value_guess);
}

// The same owner seen through its flag word at +0x04 (real name unknown).
struct SuiteImeFlags22_guess {
    /*0x000*/ HWND hwnd_000_guess;
    /*0x004*/ unsigned int flags_004_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10040810 SuiteImeFlags22_guess::SetState_guess
    // EXTERNAL: TITANIUM 0x00604A10 SuiteImeFlags22_guess::SetState_guess
    void SetState_guess(int value_guess);
    int CheckImeMode_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100543D0
// @early-stop: budget, structural ndiff=11, first-diff shape
// FUNCTION: TITANIUM 0x005AD090
// Rejects an IME message when the input mode is outside 4-6 and flag 0x10000 is set, clearing state.
int SuiteImeFlags22_guess::CheckImeMode_guess()
{
    if (((SuiteProbeCall22_guess*)this)->IsImeDisabled_guess())
        return 1;
    int mode = ((SuiteNodeCall22_guess*)this)->Mode_guess();
    if ((mode < 4 || mode > 6) && (flags_004_guess & 0x10000) != 0) {
        SetState_guess(0);
        return 0;
    }
    return 1;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054310
// FUNCTION: TITANIUM 0x005ACFD0
// Enables or disables the window's IME context, saving it on detach and completing composition.
void SuiteImeOwner_guess::SetImeContextEnabled_guess(bool enable_guess)
{
    HIMC himc = himc_008_guess;
    bool empty = (himc == 0);
    if (enable_guess) {
        if (!empty) {
            ImmAssociateContext_guess(hwnd_000_guess, himc);
            himc_008_guess = 0;
            ime_014->EnsureImeWindow_guess(target_00c);
        }
    }
    else {
        if (empty) {
            himc_008_guess = ImmGetContext_guess(hwnd_000_guess);
            if (Mode_guess() == 3)
                target_00c->field_08_guess = 0;
            if (himc_008_guess != 0) {
                ImmNotifyIME_guess(himc_008_guess, 0x15, 1, 0);
                ImmAssociateContext_guess(hwnd_000_guess, 0);
                ImmReleaseContext_guess(hwnd_000_guess, himc_008_guess);
                ime_014->Clear_guess();
            }
        }
    }
}

// The 0x10054310 setter as these callers see it (its body is above; they keep the call).
struct SuiteImeCall22_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10054310 SuiteImeCall22_guess::SetImeContextEnabled_guess
    // EXTERNAL: TITANIUM 0x005ACFD0 SuiteImeCall22_guess::SetImeContextEnabled_guess
    void SetImeContextEnabled_guess(bool enable_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100544A0
// FUNCTION: TITANIUM 0x005AD160
// Re-enables IME input and sets the IME state word to 0, the enabled value.
void SuiteImeOwner_guess::EnableIme_guess()
{
    ((SuiteImeCall22_guess*)this)->SetImeContextEnabled_guess(true);
    FUN_10040810_guess(0);
}

// FUNCTION: TITANIUM_EQMAIN 0x100544C0
// FUNCTION: TITANIUM 0x005AD180
// Disables IME input and sets the IME state word to 2, the disabled value.
void SuiteImeOwner_guess::DisableIme_guess()
{
    ((SuiteImeCall22_guess*)this)->SetImeContextEnabled_guess(false);
    FUN_10040810_guess(2);
}

// FUNCTION: TITANIUM_EQMAIN 0x10054410
// @early-stop: budget, structural ndiff=18, first-diff call_form
// FUNCTION: TITANIUM 0x005AD0D0
// Passes IME flags to the text target; in composition modes 4-6 only flags with bit 0x800 set get through.
int SuiteImeOwner_guess::ForwardImeFlags_guess(unsigned int flags)
{
    if (((SuiteProbeCall22_guess*)this)->IsImeDisabled_guess())
        return 1;
    int mode = ((SuiteNodeCall22_guess*)this)->Mode_guess();
    if (mode < 4 || mode > 6 || (flags & 0x800) != 0)
        return target_00c->HandleImeComposition_guess(flags);
    return 1;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054450
// @early-stop: budget, structural ndiff=14, first-diff shape
// FUNCTION: TITANIUM 0x005AD110
// Moves the IME caret to the active text target while in composition modes 4-6.
int SuiteImeOwner_guess::UpdateImeCaret_guess()
{
    if (((SuiteProbeCall22_guess*)this)->IsImeDisabled_guess())
        return 1;
    int mode = ((SuiteNodeCall22_guess*)this)->Mode_guess();
    if (mode >= 4 && mode <= 6) {
        caret_010->SetFromWnd_guess(target_00c);
        return 1;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054480
// FUNCTION: TITANIUM 0x005AD140
// Clears the IME object when disabled, then refreshes the IME UI.
int SuiteImeOwner_guess::RefreshIme_guess()
{
    if (((SuiteProbeCall22_guess*)this)->IsImeDisabled_guess())
        ime_014->Clear_guess();
    ime_014->UpdateImeConversionStatus_guess();
    return 0;
}