// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Suite B object (TU map). Donors (step 7): eqgame 0x004647E6 (src/EverQuest/tu_046_EQMisc.cpp) and
// 0x004D91A1 (src/EverQuest/tu_106_AtlasRender.cpp) compile byte-identical at this object's flags; eqgame links its
// copies from there.
#include "suite/suite.h"
#include "suite/CXStr.h"
#include "titanium/wnd_views.h"
#include <windows.h>
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

typedef CXStr Str_guess;

struct Base_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044960 Base_guess::Get_guess
    // EXTERNAL: TITANIUM 0x00573250 Base_guess::Get_guess
    Str_guess Get_guess(int a, int b);
};

struct W_guess : Base_guess {
    Str_guess F_guess(int a, int b);
};

/* A 4-byte string handle (a CXStr view: assignment and out-of-line destructor are CXStr's). */
struct TextHandle_guess {
    int value_guess;
    TextHandle_guess() : value_guess(0) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10043580 TextHandle_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00571F70 TextHandle_guess::Assign_guess
    void Assign_guess(const TextHandle_guess& source_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 TextHandle_guess::~TextHandle_guess
    // EXTERNAL: TITANIUM 0x004482FB TextHandle_guess::~TextHandle_guess
    ~TextHandle_guess();
};

struct PointValue_guess {
    int x_guess;
    int y_guess;
};

struct TextureInfo_guess {
    unsigned char valid_guess;
    unsigned char pad_1_guess;
    unsigned char pad_2_guess;
    unsigned char pad_3_guess;
    int field_4_guess;
    TextHandle_guess text_8_guess;
    int field_c_guess;
    int field_10_guess;
    int field_14_guess;
    TextureInfo_guess(const TextHandle_guess& text_guess,
                      const PointValue_guess* point_guess);
};

struct CXWnd;

/* A point with a ctor (returned through a hidden slot); its -= is out of line (tu_023). */
struct DragPoint_guess {
    int x_guess;
    int y_guess;
    DragPoint_guess(int x, int y) : x_guess(x), y_guess(y) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x100548E0 ??ZDragPoint_guess@@QAE?AU0@ABU0@@Z
    // EXTERNAL: TITANIUM 0x005ADF10 ??ZDragPoint_guess@@QAE?AU0@ABU0@@Z
    DragPoint_guess operator-=(const DragPoint_guess& b_guess);
};

/* The rect the tooltip is drawn in: left, top, right, bottom. */
struct RectValue_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;
    DragPoint_guess TopLeft_guess() const { return DragPoint_guess(left_guess, top_guess); }
    DragPoint_guess TopRight_guess() const { return DragPoint_guess(right_guess, top_guess); }
    DragPoint_guess BottomLeft_guess() const { return DragPoint_guess(left_guess, bottom_guess); }
    DragPoint_guess BottomRight_guess() const { return DragPoint_guess(right_guess, bottom_guess); }
    int Width_guess() const { return right_guess - left_guess; }
    int Height_guess() const { return bottom_guess - top_guess; }
};

/* A 4-byte CXStr view a callee fills through its hidden return slot or an out-param: no constructor, out-of-line
   dtor (0x10019380), and it converts to the CXStr the header class's operator= takes. */
struct StrTemp_guess {
    int rep_guess;
    operator CXStr&() { return *(CXStr*)this; }
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 StrTemp_guess::~StrTemp_guess
    // EXTERNAL: TITANIUM 0x004482FB StrTemp_guess::~StrTemp_guess
    ~StrTemp_guess();
};

/* The window fields the manager methods below read, at their asm offsets. */
struct CXWndState_guess {
    /*0x000*/ char beforeAlpha_guess[0x0C];
    /*0x00C*/ int fadeDelay_guess;
    /*0x010*/ int fadeDuration_guess;
    /*0x014*/ unsigned char alpha_14_guess;
    /*0x015*/ char before16_guess;
    /*0x016*/ unsigned char flag_16_guess;
    /*0x017*/ char beforeFlag18_guess;
    /*0x018*/ unsigned char flag_18_guess;
    /*0x019*/ unsigned char flag_19_guess;
    /*0x01A*/ char beforeParent_guess[0x28 - 0x1A];
    /*0x028*/ CXWndState_guess* parent_28_guess;
    /*0x02C*/ char beforeEnabled_guess[0x5C - 0x2C];
    /*0x05C*/ unsigned char dShow_guess;
    /*0x05D*/ unsigned char enabled_guess;
    /*0x05E*/ unsigned char flag_5e_guess;
    /*0x05F*/ unsigned char flag_5f_guess;
    /*0x060*/ unsigned char flag_60_guess;
    /*0x061*/ char beforeStyle2_guess[0x64 - 0x61];
    /*0x064*/ unsigned int windowStyle_guess;
    /*0x068*/ char beforePending_guess[0x84 - 0x68];
    /*0x084*/ unsigned char pendingDelete_guess;
    /*0x085*/ char beforeDeleteTimer_guess[0x88 - 0x85];
    /*0x088*/ int deleteTimer_guess;
    /*0x08C*/ unsigned char sizeFlags_8c_guess;
    /*0x08D*/ char beforeB0_guess[0xB0 - 0x8D];
    /*0x0B0*/ unsigned char field_b0_guess;
    /*0x0B1*/ char beforeOrder_guess[0xC0 - 0xB1];
    /*0x0C0*/ int order_c0_guess;           /* the z-order key the window list is sorted by */
    /*0x0C4*/ char beforeRange_guess[0x108 - 0xC4];
    /*0x108*/ int vRange_108_guess;
    /*0x10C*/ int field_10c_guess;
    /*0x110*/ int hRange_110_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 CXWndState_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 CXWndState_guess::GetScreenRect_guess
    RectValue_guess GetScreenRect_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F2C0 CXWndState_guess::MoveTo_guess
    // EXTERNAL: TITANIUM 0x0059FA70 CXWndState_guess::MoveTo_guess
    void MoveTo_guess(PointValue_guess* pt_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 CXWndState_guess::Move_guess
    // EXTERNAL: TITANIUM 0x0059FB00 CXWndState_guess::Move_guess
    void Move_guess(RectValue_guess* rect_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D0D0 CXWndState_guess::IncludesWnd_guess
    // EXTERNAL: TITANIUM 0x0059D740 CXWndState_guess::IncludesWnd_guess
    char IncludesWnd_guess(CXWndState_guess* wnd_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x1004C760 CXWndState_guess::ClearFocus_guess
    // EXTERNAL: TITANIUM 0x0059CDD0 CXWndState_guess::ClearFocus_guess
    void ClearFocus_guess();

    // EXTERNAL: TITANIUM 0x0059CE70 CXWndState_guess::Refade_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C800 CXWndState_guess::Refade_guess
    void Refade_guess();

    // EXTERNAL: TITANIUM 0x0059DBB0 CXWndState_guess::SetFirstChildPointer
    void SetFirstChildPointer(CXWndState_guess* child_guess);
    // EXTERNAL: TITANIUM 0x0059DBC0 CXWndState_guess::SetNextSibPointer
    void SetNextSibPointer(CXWndState_guess* sibling_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x1004F6D0 CXWndState_guess::IsReallyVisible_guess
    // EXTERNAL: TITANIUM 0x0059FEC0 CXWndState_guess::IsReallyVisible_guess
    bool IsReallyVisible_guess() const;

    // EXTERNAL: TITANIUM_EQMAIN 0x1004C9D0 CXWndState_guess::ProcessTransition_guess
    // EXTERNAL: TITANIUM 0x0059D040 CXWndState_guess::ProcessTransition_guess
    int ProcessTransition_guess();

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D540 CXWndState_guess::SetMouseOver_guess
    // EXTERNAL: TITANIUM 0x0059DBD0 CXWndState_guess::SetMouseOver_guess
    void SetMouseOver_guess(bool flag_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x1004F710 CXWndState_guess::GetChildWndAtPoint_guess
    // EXTERNAL: TITANIUM 0x0059FF00 CXWndState_guess::GetChildWndAtPoint_guess
    CXWndState_guess* GetChildWndAtPoint_guess(PointValue_guess* pt_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x10050520 CXWndState_guess::DoAllDrawing_guess
    // EXTERNAL: TITANIUM 0x005A1070 CXWndState_guess::DoAllDrawing_guess
    int DoAllDrawing_guess();

    // EXTERNAL: TITANIUM 0x005A02A0 CXWndState_guess::Settle005A02A0_guess
    void Settle005A02A0_guess();
};

/* Manager calls this function makes that must stay out of line. */
struct CXWndManagerCalls_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10054B40 CXWndManagerCalls_guess::GetFocusWnd_guess
    // EXTERNAL: TITANIUM 0x005AE150 CXWndManagerCalls_guess::GetFocusWnd_guess
    CXWnd* GetFocusWnd_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10054930 CXWndManagerCalls_guess::Invalidate_guess
    // EXTERNAL: TITANIUM 0x005ADF40 CXWndManagerCalls_guess::Invalidate_guess
    void Invalidate_guess();
};

/* GetCursor, called out of line by DrawCursor (the file defines it, so a direct call could be inlined). */
struct CXWndManagerCursorCalls_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10055180 CXWndManagerCursorCalls_guess::GetCursor_guess
    // EXTERNAL: TITANIUM 0x005AE890 CXWndManagerCursorCalls_guess::GetCursor_guess
    HCURSOR GetCursor_guess();
};

struct WndManagerBlockB8_guess;

/* CXWnd's vtable slots at the offsets this TU calls (slot 0xBC takes the old active window). */
struct CXWndSlots_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess(CXWndState_guess* wnd_guess);    /* +0x24: callee pops 4 */
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual HCURSOR Slot12_guess();
    virtual int Slot13_guess(PointValue_guess* pt_guess, int flags_guess);    /* +0x34: LButtonDown */
    virtual int Slot14_guess(PointValue_guess* pt_guess, int flags_guess);    /* +0x38: callee pops 8 */
    virtual void Slot15_guess(PointValue_guess* pt_guess, int packed_guess);    /* +0x3C: callee pops 8 */
    virtual int Slot16_guess(PointValue_guess* pt_guess, int packed_guess);    /* +0x40: callee pops 8 */
    virtual void Slot17_guess(PointValue_guess* pt_guess, int packed_guess);    /* +0x44: callee pops 8 */
    virtual void Slot18_guess(PointValue_guess* pt_guess, int flags_guess);    /* +0x48: callee pops 8 */
    virtual void Slot19_guess(PointValue_guess* pt_guess, int flags_guess);    /* +0x4C: callee pops 8 */
    virtual void Slot20_guess(PointValue_guess* pt_guess, int flags_guess);    /* +0x50: callee pops 8 */
    virtual void Slot21_guess();
    virtual void Slot22_guess();
    virtual void Slot23_guess(PointValue_guess* pt_guess, int packed_guess);    /* +0x5C: callee pops 8 */
    virtual int Slot24_guess(PointValue_guess* pt_guess, int data_guess, int flags_guess); /* +0x60: callee pops 12 */
    virtual int Slot25_guess(int key_guess, int flags_guess, int repeat_guess);  /* +0x64: callee pops 12 */
    virtual void Slot26_guess(PointValue_guess* pt_guess);    /* +0x68: callee pops 4 */
    virtual void Slot27_guess();
    virtual void Slot28_guess();
    virtual void Slot29_guess(WndManagerBlockB8_guess* blk_guess, int packed_guess, int flag_guess);    /* +0x74: callee pops 12 */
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
    virtual void Slot42_guess(CXWndState_guess* wnd_guess);    /* +0xA8: callee pops 4 */
    virtual int Slot43_guess();                               /* +0xAC: OnProcessFrame */
    virtual int Slot44_guess(int a_guess, int b_guess);       /* +0xB0: callee pops 8 */
    virtual int Slot45_guess(int a_guess, int b_guess);       /* +0xB4: callee pops 8 */
    virtual void Slot46_guess();
    virtual void Slot47_guess(CXWndState_guess* old_guess);    /* +0xBC: callee pops 4 */
    virtual void Slot48_guess(int a_guess, int b_guess);    /* +0xC0: callee pops 8 */
    virtual void Slot49_guess();
    virtual void Slot50_guess();
    virtual void Slot51_guess(CXWnd* wnd_guess);    /* +0xCC: callee pops 4 */
    virtual void Slot52_guess();
    virtual CXStr* Slot53_guess(StrTemp_guess* out_guess);    /* +0xD4: callee pops 4 */
    virtual void Slot54_guess(PointValue_guess* pt_guess, int* code_guess);  /* +0xD8: callee pops 8 */
    virtual RectValue_guess Slot55_guess(int piece_guess) const;            /* +0xDC: a piece's rect */
    virtual void Slot56_guess();
    virtual void Slot57_guess();
    virtual void Slot58_guess(PointValue_guess* size_guess) const;          /* +0xE8: the minimum size */
};

/* The manager's window array: element count, then the elements. A bad index throws through the
   container's own Fail (eqmain 0x10003550, eqgame 0x00405492 for the same source). */
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

struct WndList_guess {
    /*0x00*/ int count_guess;
    /*0x04*/ CXWnd** items_guess;
    /*0x08*/ int cap_guess;
    /*0x0C*/ unsigned char flag_guess;
    /*0x0D*/ char pad_guess[3];

    WndList_guess() {
        items_guess = 0;
        count_guess = 0;
        cap_guess = 0;
        flag_guess = 1;
    }

    /* The counted-array dtor: deletes the items, then zeroes them, the capacity and the count. */
    ~WndList_guess() {
        if (items_guess != 0) {
            delete items_guess;
        }
        items_guess = 0;
        cap_guess = 0;
        count_guess = 0;
    }

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 WndList_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 WndList_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();

    CXWnd*& At_guess(int index_guess) {
        if (index_guess < count_guess && index_guess >= 0 && items_guess) {
            return items_guess[index_guess];
        }
        Fail_guess();
    }

    void RemoveAt_guess(int index_guess) {
        if (index_guess < count_guess && items_guess) {
            for (int i = index_guess; i < count_guess - 1; i++) {
                items_guess[i] = items_guess[i + 1];
            }
            count_guess--;
        }
    }

    void RemoveAll_guess() {
        if (items_guess != 0) {
            count_guess = 0;
        }
    }
};

/* The member at 0xB8: 0x24 bytes; its out-of-line dtor (eqmain 0x100782B0, tu_063) runs in the manager's dtor. */
struct WndManagerBlockB8_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10078270 WndManagerBlockB8_guess::WndManagerBlockB8_guess
    // EXTERNAL: TITANIUM 0x005C6000 WndManagerBlockB8_guess::WndManagerBlockB8_guess
    WndManagerBlockB8_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100782B0 WndManagerBlockB8_guess::~WndManagerBlockB8_guess
    // EXTERNAL: TITANIUM 0x005C6040 WndManagerBlockB8_guess::~WndManagerBlockB8_guess
    ~WndManagerBlockB8_guess();
    /*0x00*/ unsigned char pad_00_guess[0x04];
    /*0x04*/ int field_4_guess;
    /*0x08*/ int field_8_guess;
    /*0x0C*/ int field_c_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ int field_14_guess;
    /*0x18*/ int field_18_guess;
    /*0x1C*/ unsigned char pad_1c_guess[0x04];
    /*0x20*/ int field_20_guess;
};

/* The member at 0x118: 8 bytes; its dtor is empty (eqmain 0x10051FD0, as tu_023's IMEBox). */
struct WndManagerBlock118_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10051F80 WndManagerBlock118_guess::WndManagerBlock118_guess
    // EXTERNAL: TITANIUM 0x005ACD20 WndManagerBlock118_guess::WndManagerBlock118_guess
    WndManagerBlock118_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10051FD0 WndManagerBlock118_guess::~WndManagerBlock118_guess
    // EXTERNAL: TITANIUM 0x005D7230 WndManagerBlock118_guess::~WndManagerBlock118_guess
    ~WndManagerBlock118_guess();
    unsigned char pad_guess[0x08];
};

/* An object deleted through its virtual destructor: slot 0, called with 1 (the deleting form). */
struct VirtualDeletable_guess {
    virtual ~VirtualDeletable_guess();
};

/* The object the manager deletes when its flag at +0x69 is set (the global tu_058 names too). */
#define g_wndMgrOwned_guess SUITE_GLOBAL(VirtualDeletable_guess*, 0x0099D3F4, 0x102E2874)

/* CSidlManager (tu_031): 0x268 bytes; its ctor 0x1005C9E0 returns this. The global is its pointer. */
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);
struct SidlMgr24_guess {
    char body_guess[0x268];

    // EXTERNAL: TITANIUM_EQMAIN 0x1005C9E0 SidlMgr24_guess::SidlMgr24_guess
    // EXTERNAL: TITANIUM 0x005B7060 SidlMgr24_guess::SidlMgr24_guess
    SidlMgr24_guess();
};
#define g_sidlMgr24_guess SUITE_GLOBAL(SidlMgr24_guess*, 0x0099D3F4, 0x102E2874)

/* CXWndManager: the window array sits at +0x04; the keyboard focus window is the pointer at +0x44. */
// The manager's vtable (eqmain 0x100C0B28). Its dtor is the only virtual slot declared here.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0B28 ??_7CXWndManager_guess@@6B@
// EXTERNAL: TITANIUM 0x00664D8C ??_7CXWndManager_guess@@6B@
struct CXWndManager_guess {
    virtual ~CXWndManager_guess();
    virtual unsigned char Slot01_guess(CXWndState_guess* wnd_guess);      /* +0x04: callee pops 4, returns AL */
    virtual unsigned char Slot02_guess(CXWnd* wnd_guess);                 /* +0x08: callee pops 4, returns AL */
    virtual unsigned char Slot03_guess(CXWndState_guess* wnd_guess);      /* +0x0C: callee pops 4, returns AL */
    CXWndManager_guess* Delete_guess(unsigned char flags_guess);
    CXWndManager_guess(int sidl_guess, int b_guess, int c_guess, int d_guess);
    WndList_guess  windows_guess;         /* 0x04: count, items, capacity, flag */
    WndList_guess  list_14_guess;         /* 0x14: a counted array the dtor frees */
    int key_24_guess;                     /* 0x24: the repeating key */
    unsigned int tick_28_guess;           /* 0x28: start tick of the key repeat */
    int field_2c_guess;                   /* 0x2C */
    int tick_30_guess;                    /* 0x30: the last-check time of the draw throttle */
    int count_34_guess;                   /* 0x34: key repeats already issued */
    int state_38_guess;                   /* 0x38: the cursor mode (FindWnd's result int) */
    CXWnd* wnd_3c_guess;                  /* 0x3C */
    CXWnd* wnd_40_guess;                  /* 0x40 */
    CXWnd* focusWnd_44_guess;             /* 0x44 */
    CXWndState_guess* wnd_48_guess;       /* 0x48 */
    CXWndState_guess* wnd_4c_guess;       /* 0x4C */
    CXWnd* wnd_50_guess;                  /* 0x50 */
    CXWnd* wnd_54_guess;                  /* 0x54 */
    WndList_guess  list_58_guess;         /* 0x58: count at 0x58, elements at 0x5C, capacity at 0x60 */
    char beforeKeys_guess[0x69 - 0x68];   /* 0x68 */
    unsigned char flag_69_guess;          /* 0x69 */
    char beforeKeys69_guess[0x6C - 0x6A]; /* 0x6A..0x6B */
    int count_6c_guess;                   /* 0x6C */
    unsigned char flag_70_guess;          /* 0x70 */
    char beforeKeys70_guess[0x74 - 0x71]; /* 0x71..0x73 */
    int pos_74_guess;                     /* 0x74 */
    int pos_78_guess;                     /* 0x78 */
    unsigned char key_7c_guess;           /* 0x7C */
    unsigned char key_7d_guess;         /* 0x7D */
    unsigned char key_7e_guess;         /* 0x7E */
    unsigned char key_7f_guess;         /* 0x7F */
    unsigned char key_80_guess;         /* 0x80 */
    unsigned char flag_81_guess;        /* 0x81 */
    unsigned char flag_82_guess;        /* 0x82 */
    unsigned char flag_83_guess;        /* 0x83 */
    int state_84_guess;                 /* 0x84 */
    int state_88_guess;                 /* 0x88 */
    int field_8c_guess;                 /* 0x8C */
    int field_90_guess;                 /* 0x90 */
    PointValue_guess pt_94_guess;       /* 0x94 */
    CXWndState_guess* found_9c_guess;   /* 0x9C */
    int pos_a0_guess;                   /* 0xA0 */
    int pos_a4_guess;                   /* 0xA4 */
    int pos_a8_guess;                   /* 0xA8 */
    int pos_ac_guess;                   /* 0xAC */
    char beforeB8_guess[0xB8 - 0xB0];   /* 0xB0..0xB7 */
    WndManagerBlockB8_guess block_b8_guess; /* 0xB8: 0x24 bytes */
    unsigned char flag_dc_guess;        /* 0xDC */
    char beforeStr_guess[0xE0 - 0xDD];  /* 0xDD..0xDF */
    int tick_e0_guess;                  /* 0xE0: the last-check time (GetTickCount) */
    int flag_e4_guess;                  /* 0xE4: nonzero skips the child walk */
    CXStr str_e8_guess;                 /* 0xE8 */
    int field_ec_guess;                 /* 0xEC */
    int field_f0_guess;                 /* 0xF0 */
    WndList_guess  fonts_guess;         /* 0xF4: font count, items, capacity, flag at 0x100 */
    CXWnd* font_104_guess;              /* 0x104 */
    char beforeField10c_guess[0x10C - 0x108]; /* 0x108..0x10B */
    int field_10c_guess;                /* 0x10C */
    int field_110_guess;                /* 0x110 */
    int field_114_guess;                /* 0x114 */
    WndManagerBlock118_guess block_118_guess; /* 0x118: 8 bytes */
    char beforeCursor_guess[0x134 - 0x120]; /* 0x120..0x133 */
    HCURSOR cur_134_guess;                  /* 0x134 */
    HCURSOR cur_138_guess;                  /* 0x138 */
    char beforeCur13c_guess[0x140 - 0x13C]; /* 0x13C */
    HCURSOR cur_140_guess;                  /* 0x140 */
    HCURSOR cur_144_guess;                  /* 0x144 */
    HCURSOR cur_148_guess;                  /* 0x148 */
    HCURSOR cur_14c_guess;                  /* 0x14C */

    CXWnd* GetFocusWnd_guess();
    void ClearWndRefsC_guess(CXWnd* wnd_guess, char flag_guess);
    void DeleteAllWindows_guess();
    void UpdateChildAndSiblingInfo_guess();
    void Flush_guess();
    bool IsUsableWnd_guess(CXWndState_guess* wnd_guess);
    int DeactivateWnd_guess(CSidlScreenWndVirtuals_guess* wnd_guess);
    int ActivateWnd_guess(CSidlScreenWndVirtuals_guess* wnd_guess);
    int ActivateWndStyle_guess(CXWndState_guess* wnd_guess);
    bool IsWindowActive_guess(CXWndState_guess* wnd_guess);
    bool IsWindowActive2_guess(CXWndState_guess* wnd_guess);
    bool IsWindowPieceDown_guess(CXWndState_guess* wnd_guess, int piece_guess);
    bool DeactivateTopWnd_guess();
    int RemoveWnd_guess(CXWnd* wnd_guess);
    CXWndState_guess* FindWnd_guess(PointValue_guess* pt_guess, int* result_guess);
    bool RemoveFromList58_guess(CXWnd* wnd_guess);
    void AddToList58Front_guess(CXWnd* wnd_guess);
    void CheckInvalidateLastFoundWnd_guess();
    int GetKeyboardFlags_guess();
    int Wheel_guess(int data_guess);
    void ReleasePendingWnds_guess();
    CXWndState_guess* GetFirstChildWnd_guess(CXWndState_guess* wnd_guess);
    CXWndState_guess* GetNextSib_guess(CXWndState_guess* wnd_guess);
    void SetGlobalFadeDuration_guess(int value_guess);
    void SetGlobalFadeDelay_guess(int value_guess);
    void SetGlobalAlpha_guess(unsigned char alpha_guess);
    void SetGlobalFadeToAlpha_guess(unsigned char alpha_guess);
    unsigned char AllAccept_guess();
    int AddFont_guess(CXWnd* font_guess);
    void SetCurrentFont_guess(CXWnd* font_guess);
    HCURSOR GetCursor_guess();
    int DrawCursor();
    int ProcessFrame_guess();
    int AddWndToList_guess(CXWnd* wnd_guess);
    void BringWndToTop_guess(CXWnd* wnd_guess, char flag_guess);
    int NotifyHiddenWnd_guess(CXWnd* wnd_guess);
    CXWnd* GetFont_guess(CXStr* name_guess);
    int DrawWindows();
    int SetPoint_guess(PointValue_guess* pt_guess);
    int HandleMouseMove_guess(int arg_guess);
    int HandleMouseUp_guess(int arg_guess);
    int HandleMouseDispatch_guess(int pt_guess);
    int HandleRButtonUp_guess(PointValue_guess* pt_guess);
    int HandleRButtonUpAfterHeld_guess(PointValue_guess* pt_guess);
    int UpdateHoverWnd_guess(int flag_guess);
    int HandleLButtonDown_guess(int pt_guess);
    int BroadcastSlot32_guess(int a_guess, int b_guess, int c_guess);
    int HandleKeyboardMsg(int key_guess, int down_guess);
    int HandleRButtonDown_guess(PointValue_guess* pt_guess);};

/* The mouse-up dispatcher (0x005B0230), called while a drag state is active. */
struct CXWndManagerDispatch_guess {
    // EXTERNAL: TITANIUM 0x005B0230 CXWndManagerDispatch_guess::HandleMouseUp_guess
    int HandleMouseUp_guess(PointValue_guess* pt_guess);
};

/* The last-found-window cache globals (eqgame 0x0099D418.., eqmain 0x102E2898..). */
#define g_lastFoundWnd_guess SUITE_GLOBAL(CXWnd*, 0x0099D430, 0x102E2898)
#define g_lastFoundFlag_guess SUITE_GLOBAL(int, 0x0099D434, 0x102E289C)
#define g_lastFoundX_guess SUITE_GLOBAL(int, 0x0099D5DC, 0x102E2A44)
#define g_lastFoundY_guess SUITE_GLOBAL(int, 0x0099D5E0, 0x102E2A48)

// FUNCTION: TITANIUM_EQMAIN 0x10054930
// FUNCTION: TITANIUM 0x005ADF40
// Resets the cached window last found under the mouse and its hit-test point.
void CXWndManager_guess::CheckInvalidateLastFoundWnd_guess() {
    g_lastFoundWnd_guess = 0;
    g_lastFoundX_guess = -1000000;
    g_lastFoundY_guess = -1000000;
    g_lastFoundFlag_guess = 0;
}

/* The keyboard-state getter, called out of line at this call site. */
struct CXWndManagerKeyboard_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10054950 CXWndManagerKeyboard_guess::GetKeyboardFlags_guess
    // EXTERNAL: TITANIUM 0x005ADF60 CXWndManagerKeyboard_guess::GetKeyboardFlags_guess
    int GetKeyboardFlags_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10056310
// FUNCTION: TITANIUM 0x005AFE60
// Routes a mouse-wheel event to the window under the cursor and the captured window.
// @early-stop: budget, structural ndiff=55, first-diff shape
int CXWndManager_guess::Wheel_guess(int data_guess) {
    int result_guess = 1;
    if (state_84_guess == 0 || state_84_guess == 0x14) {
        int code_guess = 0x1e;
        CXWndState_guess* found_guess =
            FindWnd_guess((PointValue_guess*)&pos_74_guess, &code_guess);
        if (found_guess != 0) {
            ((CXWndSlots_guess*)found_guess)->Slot24_guess((PointValue_guess*)&pos_74_guess, data_guess,
                ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (code_guess << 16));
            result_guess = 0;
        }
        CXWndState_guess* capture_guess = wnd_48_guess;
        if (found_guess != capture_guess && capture_guess != 0) {
            found_guess = capture_guess;
            ((CXWndSlots_guess*)found_guess)->Slot24_guess((PointValue_guess*)&pos_74_guess, data_guess,
                ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (code_guess << 16));
            result_guess = 0;
        }
    }
    return result_guess;
}

// FUNCTION: TITANIUM 0x005B1480
// Dispatches a right-click to the window under the pointer and to the captured window.
// @early-stop: budget, structural ndiff=43, first-diff shape
int CXWndManager_guess::HandleRButtonDown_guess(PointValue_guess* pt_guess) {
    int code_guess = 0x1e;
    SetPoint_guess(pt_guess);
    CXWndState_guess* found_guess = FindWnd_guess((PointValue_guess*)&pos_74_guess, &code_guess);
    bool skip_guess = found_guess == 0 ||
        (found_guess->flag_19_guess != 0 && (code_guess < 8 || code_guess > 0x11));
    bool result_guess;
    if ((found_guess == 0 || skip_guess) && wnd_48_guess == 0) {
        result_guess = false;
    } else {
        result_guess = true;
    }
    if (state_84_guess != 0 && state_84_guess != 0x14) {
        ((CXWndManagerDispatch_guess*)this)->HandleMouseUp_guess(pt_guess);
        return result_guess;
    }
    if (found_guess != 0 && !skip_guess) {
        if (Slot01_guess(found_guess)) {
            ((CXWndSlots_guess*)found_guess)->Slot16_guess((PointValue_guess*)&pos_74_guess,
                ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (code_guess << 16));
        }
    }
    CXWndState_guess* wnd_guess = wnd_48_guess;
    if (found_guess != wnd_guess && wnd_guess != 0) {
        found_guess = wnd_guess;
        ((CXWndSlots_guess*)found_guess)->Slot16_guess((PointValue_guess*)&pos_74_guess,
            ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (code_guess << 16));
    }
    return result_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054950
// FUNCTION: TITANIUM 0x005ADF60
// Packs the held modifier keys into the flag mask sent with mouse and key events.
int CXWndManager_guess::GetKeyboardFlags_guess() {
    int flags_guess = 0;
    if (key_7d_guess != 0) {
        flags_guess = 1;
    }
    if (key_7e_guess != 0) {
        flags_guess |= 2;
    }
    if (key_7f_guess != 0) {
        flags_guess |= 4;
    }
    if (key_80_guess != 0) {
        flags_guess |= 8;
    }
    return flags_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054980
// FUNCTION: TITANIUM 0x005ADF90
// Clears all tracked keyboard modifier key states.
void CXWndManager_guess::Flush_guess() {
    key_7d_guess = 0;
    key_7e_guess = 0;
    key_7f_guess = 0;
    key_80_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100549A0
// FUNCTION: TITANIUM 0x005ADFB0
// Tests whether a window can take input, honoring the captured and active windows.
bool CXWndManager_guess::IsUsableWnd_guess(CXWndState_guess* wnd_guess) {
    if (wnd_guess == 0) {
        return false;
    } else if (wnd_guess == wnd_48_guess) {
        return true;
    } else if (wnd_guess->enabled_guess == 0) {
        return false;
    } else if (flag_dc_guess == 0) {
        return true;
    } else if (wnd_4c_guess == wnd_guess) {
        return true;
    } else {
        return wnd_guess->IncludesWnd_guess(wnd_4c_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100549E0
// FUNCTION: TITANIUM 0x005ADFF0
// Deactivates a window whose style requests it, hiding it and notifying it first.
int CXWndManager_guess::DeactivateWnd_guess(CSidlScreenWndVirtuals_guess* wnd_guess) {
    if (((CXWndState_guess*)wnd_guess)->windowStyle_guess & 8) {
        wnd_guess->Show(0, 1);
        wnd_guess->WndNotification((CXWnd*)wnd_guess, 10, 0);
        wnd_guess->Deactivate();
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054A20
// FUNCTION: TITANIUM 0x005AE030
// Sends the activation notification to a window whose style requests it.
int CXWndManager_guess::ActivateWnd_guess(CSidlScreenWndVirtuals_guess* wnd_guess) {
    if (((CXWndState_guess*)wnd_guess)->windowStyle_guess & 0x10000) {
        wnd_guess->WndNotification(0, 9, 0);
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054B40
// FUNCTION: TITANIUM 0x005AE150
// Getter for the window that currently holds keyboard focus.
CXWnd* CXWndManager_guess::GetFocusWnd_guess() {
    return focusWnd_44_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054B50
// FUNCTION: TITANIUM 0x005AE160
// Clears the manager's focus, hover and capture references when a window goes away.
void CXWndManager_guess::ClearWndRefsC_guess(CXWnd* wnd_guess, char flag_guess) {
    if (!flag_guess) {
        CXWndState_guess* focus_guess =
            (CXWndState_guess*)((CXWndManagerCalls_guess*)this)->GetFocusWnd_guess();
        for (CXWndState_guess* p_guess = focus_guess; p_guess != 0;
             p_guess = p_guess->parent_28_guess) {
            if (wnd_guess == (CXWnd*)p_guess) {
                focus_guess->ClearFocus_guess();
                break;
            }
        }
        for (CXWndState_guess* p_guess = (CXWndState_guess*)wnd_50_guess; p_guess != 0;
             p_guess = p_guess->parent_28_guess) {
            if (wnd_guess == (CXWnd*)p_guess) {
                wnd_50_guess = 0;
                pos_74_guess = -1000;
                pos_78_guess = -1000;
                break;
            }
        }
        if ((CXWnd*)wnd_48_guess == wnd_guess) {
            int count_guess = --count_6c_guess;
            if (count_guess <= 0) {
                wnd_48_guess = 0;
            }
        }
    }
    ((CXWndManagerCalls_guess*)this)->Invalidate_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10054BE0
// FUNCTION: TITANIUM 0x005AE1F0
// Chooses the active window from this window and its ancestors, using the activation style.
int CXWndManager_guess::ActivateWndStyle_guess(CXWndState_guess* wnd_guess) {
    if (wnd_guess == 0) {
        return 0;
    }
    CXWndState_guess* old_guess = wnd_4c_guess;
    do {
        if (wnd_guess->windowStyle_guess & 0x4000) {
            wnd_4c_guess = wnd_guess;
            ((CXWndSlots_guess*)wnd_guess)->Slot47_guess(old_guess);
            return 0;
        }
        wnd_guess = wnd_guess->parent_28_guess;
    } while (wnd_guess != 0);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054C20
// FUNCTION: TITANIUM 0x005AE230
// Tests whether a window or an ancestor is the manager's active window.
bool CXWndManager_guess::IsWindowActive_guess(CXWndState_guess* wnd_guess) {
    while (wnd_guess != 0) {
        if (wnd_4c_guess == wnd_guess) {
            return true;
        }
        if (wnd_guess->windowStyle_guess & 0x4000) {
            return false;
        }
        wnd_guess = wnd_guess->parent_28_guess;
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054C50
// FUNCTION: TITANIUM 0x005AE260
// Tests whether a window counts as active while the manager is in a mouse-action state.
bool CXWndManager_guess::IsWindowActive2_guess(CXWndState_guess* wnd_guess) {
    if (wnd_guess != 0 && wnd_guess != wnd_48_guess) {
        return false;
    } else {
        int state_guess = state_84_guess;
        return state_guess == 1 || state_guess == 2 || state_guess == 3 ||
               state_guess == 4 || state_guess == 5 || state_guess == 6 ||
               state_guess == 7 || state_guess == 8 || state_guess == 9;
    }
}

// Reads an int setting from the UI ini (the [Main] section).
// EXTERNAL: TITANIUM 0x005595B5 SuiteGetSettingInt_guess
// EXTERNAL: TITANIUM_EQMAIN 0x10017F70 SuiteGetSettingInt_guess
int __cdecl SuiteGetSettingInt_guess(const char* section_guess, const char* key_guess, int default_guess,
    int add_guess);

// FUNCTION: TITANIUM 0x005AE2C0
// Reads the global window fade duration setting, defaulting to 500 milliseconds.
int GetGlobalFadeDuration_guess() {
    return SuiteGetSettingInt_guess("Main", "GlobalFadeDuration", 500, 1);
}

// FUNCTION: TITANIUM 0x005AE2E0
// Reads the global window fade delay setting, defaulting to 2000 milliseconds.
int GetGlobalFadeDelay_guess() {
    return SuiteGetSettingInt_guess("Main", "GlobalFadeDelay", 2000, 1);
}

// FUNCTION: TITANIUM 0x005AE300
// Reads the global window alpha setting, defaulting to 255 for opaque.
int GetGlobalAlpha_guess() {
    return SuiteGetSettingInt_guess("Main", "GlobalAlpha", 0xff, 1);
}

/* The last-found invalidation the original calls out of line (its body cannot be visible at this
   call site, or the compiler would fold it into the conditional stores above). */
struct CXWndManagerInvalidate_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10054930 CXWndManagerInvalidate_guess::Invalidate_guess
    // EXTERNAL: TITANIUM 0x005ADF40 CXWndManagerInvalidate_guess::Invalidate_guess
    void Invalidate_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10054CB0
// FUNCTION: TITANIUM 0x005AE340
// Clears every manager reference to a window, then removes it from the window list and redraws.
int CXWndManager_guess::RemoveWnd_guess(CXWnd* wnd_guess) {
    if (focusWnd_44_guess == wnd_guess) {
        ((CXWndSlots_guess*)focusWnd_44_guess)->Slot42_guess(0);
        focusWnd_44_guess = 0;
    }
    if (wnd_50_guess == wnd_guess) {
        wnd_50_guess = 0;
    }
    if (wnd_3c_guess == wnd_guess) {
        wnd_3c_guess = 0;
    }
    if (wnd_40_guess == wnd_guess) {
        wnd_40_guess = 0;
    }
    if ((CXWnd*)wnd_48_guess == wnd_guess) {
        wnd_48_guess = 0;
    }
    if ((CXWnd*)wnd_4c_guess == wnd_guess) {
        wnd_4c_guess = 0;
    }
    if (wnd_54_guess == wnd_guess) {
        wnd_54_guess = 0;
    }
    if (g_lastFoundWnd_guess == wnd_guess) {
        g_lastFoundWnd_guess = 0;
        g_lastFoundX_guess = -1000000;
        g_lastFoundY_guess = -1000000;
        g_lastFoundFlag_guess = 0;
    }
    ((CXWndManagerInvalidate_guess*)this)->Invalidate_guess();
    for (int i = 0; i < windows_guess.count_guess; i++) {
        if (windows_guess.At_guess(i) == wnd_guess) {
            windows_guess.RemoveAt_guess(i);
            return 0;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054DA0
// FUNCTION: TITANIUM 0x005AE430
// Tracks modifier keys and delivers a key event to the focus chain and visible windows.
// @early-stop: budget, structural ndiff=86, first-diff frame
int CXWndManager_guess::HandleKeyboardMsg(int key_guess, int down_guess) {
    int i;
    int count_guess;
    CXWnd* wnd_guess;
    int result_guess = -1;
    bool handled_guess = false;
    int state_guess = state_84_guess;
    if (state_guess != 0 && state_guess != 0x14) {
        return result_guess;
    }
    switch (key_guess) {
    case 0x2a:
    case 0x36:
        key_7d_guess = (char)down_guess;
        handled_guess = true;
        break;
    case 0x1d:
    case 0x9d:
        key_7e_guess = (char)down_guess;
        handled_guess = true;
        break;
    case 0xb8:
        key_80_guess = (char)down_guess;
        handled_guess = true;
        break;
    case 0x38:
        key_7f_guess = (char)down_guess;
        handled_guess = true;
        break;
    case 0x3a:
        if ((char)down_guess != 0) {
            key_7c_guess = (key_7c_guess == 0);
        }
        handled_guess = true;
        break;
    }
    if (key_7f_guess != 0 || key_80_guess != 0 || key_7e_guess != 0) {
        handled_guess = true;
    }
    if ((char)down_guess != 0) {
        tick_28_guess = GetTickCount();
        count_34_guess = 1;
        if (!handled_guess) {
            state_84_guess = 0x14;
            key_24_guess = key_guess;
        } else {
            key_24_guess = 0;
        }
    } else if (state_guess == 0x14) {
        state_84_guess = 0;
    }
    bool found_guess = false;
    do {
        if (focusWnd_44_guess != 0 && Slot02_guess(focusWnd_44_guess)) {
            CXWndSlots_guess* focus_guess = (CXWndSlots_guess*)focusWnd_44_guess;
            if (focus_guess->Slot25_guess(key_guess,
                    ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess(), down_guess) == 0) {
                result_guess = 0;
                break;
            }
            if (((CXWndState_guess*)focusWnd_44_guess)->parent_28_guess != 0) {
                CXWndSlots_guess* parent_guess =
                    (CXWndSlots_guess*)((CXWndState_guess*)focusWnd_44_guess)->parent_28_guess;
                if (parent_guess->Slot25_guess(key_guess,
                        ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess(), down_guess) == 0) {
                    result_guess = 0;
                    break;
                }
            }
        }
        count_guess = list_58_guess.count_guess;
        for (i = 0; i < count_guess; i++) {
            wnd_guess = list_58_guess.At_guess(i);
            if (wnd_guess != focusWnd_44_guess && ((CXWndState_guess*)wnd_guess)->dShow_guess != 0 &&
                Slot02_guess(wnd_guess)) {
                if (((CXWndSlots_guess*)wnd_guess)->Slot25_guess(
                        key_guess, ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess(), down_guess) == 0) {
                    found_guess = true;
                }
            }
        }
        if (found_guess) {
            result_guess = 0;
        }
    } while (0);
    return result_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10055020
// FUNCTION: TITANIUM 0x005AE730
// Hit-tests captured and visible top-level windows, caching the window under a point.
CXWndState_guess* CXWndManager_guess::FindWnd_guess(PointValue_guess* pt_guess, int* result_guess) {
    CXWndState_guess* found_guess = 0;
    int code_guess;
    int i_guess;
    if (pt_guess->x_guess == g_lastFoundX_guess && pt_guess->y_guess == g_lastFoundY_guess) {
        found_guess = (CXWndState_guess*)g_lastFoundWnd_guess;
        *result_guess = g_lastFoundFlag_guess;
    } else {
        if (wnd_48_guess != 0) {
            code_guess = 0;
            ((CXWndSlots_guess*)wnd_48_guess)->Slot54_guess(pt_guess, &code_guess);
            if (code_guess != 0 && code_guess != 1) {
                *result_guess = code_guess;
                found_guess = wnd_48_guess;
            }
        }
        for (i_guess = windows_guess.count_guess - 1;
             i_guess >= 0 && wnd_48_guess == 0; i_guess--) {
            CXWndState_guess* wnd_guess = (CXWndState_guess*)windows_guess.At_guess(i_guess);
            if (wnd_guess != 0 && wnd_guess->IsReallyVisible_guess() &&
                wnd_guess->parent_28_guess == 0) {
                code_guess = 0;
                ((CXWndSlots_guess*)wnd_guess)->Slot54_guess(pt_guess, &code_guess);
                if (code_guess != 0 && code_guess != 1) {
                    *result_guess = code_guess;
                    found_guess = wnd_guess;
                    if (code_guess == 2) {
                        CXWndState_guess* child_guess = wnd_guess->GetChildWndAtPoint_guess(pt_guess);
                        if (child_guess != 0) {
                            found_guess = child_guess;
                            ((CXWndSlots_guess*)child_guess)->Slot54_guess(pt_guess, result_guess);
                        }
                    }
                    if (found_guess != 0) {
                        break;
                    }
                }
            }
        }
        if (found_guess != 0) {
            g_lastFoundWnd_guess = (CXWnd*)found_guess;
            g_lastFoundX_guess = pt_guess->x_guess;
            g_lastFoundY_guess = pt_guess->y_guess;
            g_lastFoundFlag_guess = *result_guess;
        }
    }
    return found_guess;
}

// FUNCTION: TITANIUM 0x005AE6B0
// Hides and deactivates the topmost shown top-level window that allows it.
bool CXWndManager_guess::DeactivateTopWnd_guess() {
    bool result_guess = false;
    for (int i = windows_guess.count_guess - 1; i >= 0; i--) {
        CXWndState_guess* wnd_guess = (CXWndState_guess*)windows_guess.At_guess(i);
        if (wnd_guess->parent_28_guess == 0 && wnd_guess->dShow_guess && wnd_guess->flag_18_guess) {
            result_guess = ((CSidlScreenWndVirtuals_guess*)wnd_guess)->Show(0, 1) == 0;
            ((CSidlScreenWndVirtuals_guess*)wnd_guess)->Deactivate();
            if (result_guess) {
                ((CSidlScreenWndVirtuals_guess*)wnd_guess)->WndNotification(0, 10, 0);
            }
            break;
        }
    }
    return result_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10055180
// FUNCTION: TITANIUM 0x005AE890
// Chooses the cursor shape for the captured or hovered window, or the current drag state.
HCURSOR CXWndManager_guess::GetCursor_guess() {
    if (state_84_guess == 0 || state_84_guess == 0x14) {
        int local_guess = 0x1e;
        CXWndState_guess* found_guess = FindWnd_guess((PointValue_guess*)&pos_74_guess, &local_guess);
        if (wnd_48_guess != 0) {
            return ((CXWndSlots_guess*)wnd_48_guess)->Slot12_guess();
        }
        if (found_guess != 0) {
            return ((CXWndSlots_guess*)found_guess)->Slot12_guess();
        }
    }
    if (state_84_guess == 0x16) {
        PointValue_guess pos_guess = { pos_74_guess, pos_78_guess };
        if (pos_guess.x_guess == pos_a0_guess && pos_guess.y_guess == pos_a4_guess) {
            return cur_134_guess;
        }
        return cur_138_guess;
    }
    if (state_84_guess == 1) {
        return cur_138_guess;
    }
    switch (state_84_guess) {
    case 3:
    case 5:
        return cur_148_guess;
    case 2:
    case 4:
        return cur_14c_guess;
    case 7:
    case 8:
        return cur_140_guess;
    case 6:
    case 9:
        return cur_144_guess;
    }
    return cur_134_guess;
}

// FUNCTION: TITANIUM 0x005AEA70
// Finalizes a hidden window and notifies the other windows that it hid.
int CXWndManager_guess::NotifyHiddenWnd_guess(CXWnd* wnd_guess) {
    bool found_guess = false;
    int count_guess = windows_guess.count_guess;
    for (int i = 0; i < count_guess; i++) {
        if (windows_guess.At_guess(i) == wnd_guess) {
            found_guess = true;
        }
    }
    if (found_guess && wnd_guess != 0) {
        ((CXWndSlots_guess*)wnd_guess)->Slot48_guess(0, 1);
        ((CXWndState_guess*)wnd_guess)->Settle005A02A0_guess();
        count_guess = windows_guess.count_guess;
        for (int i = 0; i < count_guess; i++) {
            ((CXWndSlots_guess*)windows_guess.At_guess(i))->Slot51_guess(wnd_guess);
        }
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005AE970
// Removes a window from the manager's second window list, reporting whether it was found.
bool CXWndManager_guess::RemoveFromList58_guess(CXWnd* wnd_guess) {
    bool found_guess = false;
    int count_guess = list_58_guess.count_guess;
    for (int i = 0; i < count_guess; i++) {
        if (list_58_guess.At_guess(i) == wnd_guess) {
            list_58_guess.RemoveAt_guess(i);
            found_guess = true;
            break;
        }
    }
    return found_guess;
}

/* The window slot at +0x80 the broadcast calls (callee pops 12, returns int). */
struct CXWndSlot32_guess {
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
    virtual int Slot32_guess(int a_guess, int b_guess, int c_guess);    /* +0x80: callee pops 12 */
};

// FUNCTION: TITANIUM_EQMAIN 0x10055260
// FUNCTION: TITANIUM 0x005AE9F0
// Broadcasts a three-value window notification, stopping if a window returns negative.
int CXWndManager_guess::BroadcastSlot32_guess(int a_guess, int b_guess, int c_guess) {
    int result_guess = -1;
    int count_guess = windows_guess.count_guess;
    for (int i = 0; ; i++) {
        if (i < count_guess) {
            if (((CXWndSlot32_guess*)windows_guess.At_guess(i))->Slot32_guess(a_guess, b_guess, c_guess) < 0) {
                break;
            }
        } else {
            result_guess = 0;
            break;
        }
    }
    return result_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x100552E0
// FUNCTION: TITANIUM 0x005AEB00
// Ages pending-delete windows and releases one when its delay expires.
void CXWndManager_guess::ReleasePendingWnds_guess() {
    for (int i = 0; i < windows_guess.count_guess; i++) {
        CXWndState_guess* wnd_guess = (CXWndState_guess*)windows_guess.At_guess(i);
        if (wnd_guess->pendingDelete_guess != 0) {
            if (wnd_guess->deleteTimer_guess > 5) {
                ((CSidlScreenWndVirtuals_guess*)wnd_guess)->Release_guess(1);
                return;
            }
            wnd_guess->deleteTimer_guess++;
        }
    }
}

/* CXStr's name match, called on the name getter's returned temporary. */
struct CXStrMatch_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 CXStrMatch_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 CXStrMatch_guess::Match_guess
    int Match_guess(const CXStr& other_guess);
};

/* A font in the manager's list: the name getter fills a CXStr through the hidden return slot. */
struct CXWndManagerFont_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10051390 CXWndManagerFont_guess::GetName_guess
    // EXTERNAL: TITANIUM 0x005A3A30 CXWndManagerFont_guess::GetName_guess
    CXStrMatch_guess GetName_guess();
};

// Looks up the font whose name matches; 0 when none does.
// FUNCTION: TITANIUM_EQMAIN 0x100553F0
// FUNCTION: TITANIUM 0x005AEC10
// Finds a loaded font by name in the font list.
CXWnd* CXWndManager_guess::GetFont_guess(CXStr* name_guess) {
    for (int i = 0; i < fonts_guess.count_guess; i++) {
        CXWnd* font_guess = fonts_guess.At_guess(i);
        if (((CXWndManagerFont_guess*)font_guess)->GetName_guess().Match_guess(*name_guess)) {
            return font_guess;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10055340
// FUNCTION: TITANIUM 0x005AEB60
// Finds the first window whose parent is the given window in the manager list.
CXWndState_guess* CXWndManager_guess::GetFirstChildWnd_guess(CXWndState_guess* wnd_guess) {
    int count_guess = windows_guess.count_guess;
    for (int i = 0; i < count_guess; i++) {
        CXWndState_guess* child_guess = (CXWndState_guess*)windows_guess.At_guess(i);
        if (child_guess != 0 && child_guess->parent_28_guess == wnd_guess) {
            return child_guess;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10055390
// FUNCTION: TITANIUM 0x005AEBB0
// Returns the next window in the manager list that shares wnd's parent, or null if none.
CXWndState_guess* CXWndManager_guess::GetNextSib_guess(CXWndState_guess* wnd_guess) {
    CXWndState_guess* parent_guess = wnd_guess->parent_28_guess;
    int count_guess = windows_guess.count_guess;
    bool found_guess = false;
    for (int i = 0; i < count_guess; i++) {
        CXWndState_guess* sibling_guess = (CXWndState_guess*)windows_guess.At_guess(i);
        if (sibling_guess == wnd_guess) {
            found_guess = true;
        } else if (found_guess && sibling_guess->parent_28_guess == parent_guess) {
            return sibling_guess;
        }
    }
    return 0;
}

/* The fade getter, called out of line and read as a byte (the same form as CXWndManagerCalls_guess). */
struct CXWndManagerFade_guess {
    // EXTERNAL: TITANIUM 0x005AE320 CXWndManagerFade_guess::Get_guess
    static unsigned char Get_guess();
};

// Writes one ini value (section, key, value).
// EXTERNAL: TITANIUM 0x0060BF20 SuiteWriteIniValue_guess
// EXTERNAL: TITANIUM_EQMAIN 0x10096970 SuiteWriteIniValue_guess
void __cdecl SuiteWriteIniValue_guess(const char* section_guess, const char* key_guess, const char* value_guess);

/* The duration and delay getters, called out of line (the same form as CXWndManagerFade_guess). */
struct CXWndManagerSettings_guess {
    // EXTERNAL: TITANIUM 0x005AE2C0 CXWndManagerSettings_guess::GetDuration_guess
    static int GetDuration_guess();
    // EXTERNAL: TITANIUM 0x005AE2E0 CXWndManagerSettings_guess::GetDelay_guess
    static int GetDelay_guess();
};

// FUNCTION: TITANIUM 0x005AECE0
// Applies a new fade duration to all top-level windows and saves it as GlobalFadeDuration.
void CXWndManager_guess::SetGlobalFadeDuration_guess(int value_guess) {
    if (value_guess != CXWndManagerSettings_guess::GetDuration_guess()) {
        int count_guess = windows_guess.count_guess;
        for (int i = 0; i < count_guess; i++) {
            if (((CXWndState_guess*)windows_guess.At_guess(i))->parent_28_guess == 0) {
                ((CXWndState_guess*)windows_guess.At_guess(i))->fadeDuration_guess = value_guess;
            }
        }
        int buf_guess[64];
        sprintf((char*)buf_guess, "%d", value_guess);
        SuiteWriteIniValue_guess("Main", "GlobalFadeDuration", (char*)buf_guess);
    }
}

// FUNCTION: TITANIUM 0x005AED70
// Applies a new fade delay to all top-level windows and saves it as GlobalFadeDelay.
void CXWndManager_guess::SetGlobalFadeDelay_guess(int value_guess) {
    if (value_guess != CXWndManagerSettings_guess::GetDelay_guess()) {
        int count_guess = windows_guess.count_guess;
        for (int i = 0; i < count_guess; i++) {
            if (((CXWndState_guess*)windows_guess.At_guess(i))->parent_28_guess == 0) {
                ((CXWndState_guess*)windows_guess.At_guess(i))->fadeDelay_guess = value_guess;
            }
        }
        int buf_guess[64];
        sprintf((char*)buf_guess, "%d", value_guess);
        SuiteWriteIniValue_guess("Main", "GlobalFadeDelay", (char*)buf_guess);
    }
}

/* The alpha getter, called out of line and read as a byte (the same form as CXWndManagerFade_guess). */
struct CXWndManagerAlpha_guess {
    // EXTERNAL: TITANIUM 0x005AE300 CXWndManagerAlpha_guess::Get_guess
    static unsigned char Get_guess();
};

// FUNCTION: TITANIUM 0x005AEE00
// Applies a new global window alpha to all top-level windows and saves it as GlobalAlpha.
void CXWndManager_guess::SetGlobalAlpha_guess(unsigned char alpha_guess) {
    if (alpha_guess != CXWndManagerAlpha_guess::Get_guess()) {
        int count_guess = windows_guess.count_guess;
        for (int i = 0; i < count_guess; i++) {
            if (((CXWndState_guess*)windows_guess.At_guess(i))->parent_28_guess == 0) {
                ((CXWndState_guess*)windows_guess.At_guess(i))->field_b0_guess = alpha_guess;
            }
        }
        int buf_guess[64];
        sprintf((char*)buf_guess, "%d", alpha_guess);
        SuiteWriteIniValue_guess("Main", "GlobalAlpha", (char*)buf_guess);
    }
}

// FUNCTION: TITANIUM 0x005AEEA0
// Applies a new fade target alpha to all top-level windows, restarts their fade, and saves GlobalFadeToAlpha.
void CXWndManager_guess::SetGlobalFadeToAlpha_guess(unsigned char alpha_guess) {
    if (alpha_guess != CXWndManagerFade_guess::Get_guess()) {
        int count_guess = windows_guess.count_guess;
        for (int i = 0; i < count_guess; i++) {
            if (((CXWndState_guess*)windows_guess.At_guess(i))->parent_28_guess == 0) {
                ((CXWndState_guess*)windows_guess.At_guess(i))->alpha_14_guess = alpha_guess;
                ((CXWndState_guess*)windows_guess.At_guess(i))->Refade_guess();
            }
        }
        int buf_guess[64];
        sprintf((char*)buf_guess, "%d", alpha_guess);
        SuiteWriteIniValue_guess("Main", "GlobalFadeToAlpha", (char*)buf_guess);
    }
}

// FUNCTION: TITANIUM 0x005AEF50
// All-accept test: nonzero only when every managed window's slot-0 virtual returns nonzero.
unsigned char CXWndManager_guess::AllAccept_guess() {
    unsigned char result = 1;
    for (int i = 0; i < windows_guess.count_guess && result; i++) {
        result &= ((CSidlScreenWndVirtuals_guess*)windows_guess.At_guess(i))->Slot00_guess();
    }
    return result;
}

/* Suite counted array: count at +0, elements at +4 (the same struct tu_028 defines for its Reserve). */
struct CountedArray28_guess {
    int count_guess;            /*0x00*/
    int* elements_guess;        /*0x04*/
    int capacity_guess;         /*0x08*/
    unsigned char valid_guess;  /*0x0C*/

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 CountedArray28_guess::Reserve28_guess
    // EXTERNAL: TITANIUM 0x00574C10 CountedArray28_guess::Reserve28_guess
    void Reserve28_guess(int newCount_guess);
    void Insert_guess(int index_guess, const int& value_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100554C0
// FUNCTION: TITANIUM 0x005AEFA0
// Inserts a value at the given index in the dynamic integer array, shifting later entries up.
void CountedArray28_guess::Insert_guess(int index_guess, const int& value_guess) {
    if (index_guess < 0) {
        return;
    }
    if (index_guess >= count_guess) {
        Reserve28_guess(index_guess + 1);
        if (elements_guess != 0) {
            count_guess = index_guess + 1;
        }
        if (elements_guess != 0) {
            elements_guess[index_guess] = value_guess;
        }
    } else {
        Reserve28_guess(count_guess + 1);
        if (elements_guess != 0) {
            for (int i = count_guess; i > index_guess; i--) {
                elements_guess[i] = elements_guess[i - 1];
            }
            elements_guess[index_guess] = value_guess;
            count_guess++;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10055540
// FUNCTION: TITANIUM 0x005AF020
// Initializes the window manager, adopting or creating the SIDL manager and resetting input and window state.
// @early-stop: budget, diff ndiff=8, first-diff order_only
CXWndManager_guess::CXWndManager_guess(int sidl_guess, int b_guess, int c_guess, int d_guess)
    : windows_guess(), list_14_guess(),
      focusWnd_44_guess(0), wnd_48_guess(0), list_58_guess(),
      pos_74_guess(0), pos_78_guess(0), field_8c_guess(0), field_90_guess(0),
      pos_a0_guess(0), pos_a4_guess(0), pos_a8_guess(0), pos_ac_guess(0),
      block_b8_guess(), str_e8_guess(), fonts_guess(), block_118_guess()
{
    field_10c_guess = b_guess;
    field_110_guess = -1;
    field_114_guess = -1;
    flag_82_guess = 1;
    key_7d_guess = 0;
    key_7e_guess = 0;
    key_7f_guess = 0;
    key_80_guess = 0;
    key_7c_guess = 0;
    flag_83_guess = 0;
    pos_74_guess = c_guess;
    pos_78_guess = d_guess;
    flag_70_guess = 1;
    state_84_guess = 0;
    flag_81_guess = 0;
    flag_dc_guess = 0;
    count_6c_guess = 0;
    wnd_40_guess = 0;
    focusWnd_44_guess = 0;
    wnd_48_guess = 0;
    wnd_3c_guess = 0;
    wnd_4c_guess = 0;
    wnd_50_guess = 0;
    wnd_54_guess = 0;
    CheckInvalidateLastFoundWnd_guess();
    tick_30_guess = 0;
    field_2c_guess = 0;
    tick_28_guess = 0;
    key_24_guess = 0;
    tick_e0_guess = 0;
    flag_e4_guess = 0;
    state_38_guess = 30;
    font_104_guess = 0;
    if (sidl_guess == 0) {
        g_sidlMgr24_guess = new SidlMgr24_guess();
        flag_69_guess = 1;
    } else {
        g_sidlMgr24_guess = (SidlMgr24_guess*)sidl_guess;
        flag_69_guess = 0;
    }
    field_ec_guess = 0;
    field_f0_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100576C0
// FUNCTION: TITANIUM 0x005B1680
// Returns the index of a font in the manager's font list, appending it if not present.
int CXWndManager_guess::AddFont_guess(CXWnd* font_guess) {
    if (font_guess == 0) {
        return -1;
    }
    for (int i = 0; i < fonts_guess.count_guess; i++) {
        if (fonts_guess.At_guess(i) == font_guess) {
            return i;
        }
    }
    CountedArray28_guess* list_guess = (CountedArray28_guess*)&fonts_guess;
    int index_guess = list_guess->count_guess;
    if (index_guess >= 0) {
        list_guess->Reserve28_guess(index_guess + 1);
        if (list_guess->elements_guess != 0) {
            list_guess->count_guess = index_guess + 1;
        }
        if (list_guess->elements_guess != 0) {
            list_guess->elements_guess[index_guess] = (int)font_guess;
        }
    }
    return list_guess->count_guess - 1;
}

// FUNCTION: TITANIUM_EQMAIN 0x10057730
// FUNCTION: TITANIUM 0x005B16F0
// Makes the given font the manager's current font, registering it in the font list first.
void CXWndManager_guess::SetCurrentFont_guess(CXWnd* font_guess) {
    AddFont_guess(font_guess);
    font_104_guess = font_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10055730
// FUNCTION: TITANIUM 0x005AF210
// Releases every managed window and empties the window list, as at shutdown.
void CXWndManager_guess::DeleteAllWindows_guess() {
    while (windows_guess.count_guess > 0) {
        CXWnd* wnd_guess = windows_guess.At_guess(0);
        if (wnd_guess != 0) {
            ((CSidlScreenWndVirtuals_guess*)wnd_guess)->Release_guess(1);
        }
    }
    windows_guess.RemoveAll_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10055AB0
// FUNCTION: TITANIUM 0x005AF590
// Inserts a window into the z-ordered window list at its order key and invalidates the manager.
// @early-stop: budget, structural ndiff=23, first-diff shape
int CXWndManager_guess::AddWndToList_guess(CXWnd* wnd_guess) {
    int count_guess = windows_guess.count_guess;
    CountedArray28_guess* list_guess = (CountedArray28_guess*)&windows_guess;
    for (int i = 0; i < count_guess; i++) {
        CXWndState_guess* item_guess = (CXWndState_guess*)windows_guess.At_guess(i);
        if (item_guess->order_c0_guess > ((CXWndState_guess*)wnd_guess)->order_c0_guess) {
            list_guess->Insert_guess(i, *(const int*)&wnd_guess);
            ((CXWndManagerInvalidate_guess*)this)->Invalidate_guess();
            return 0;
        }
    }
    int n_guess = list_guess->count_guess;
    if (n_guess >= 0) {
        list_guess->Reserve28_guess(n_guess + 1);
        if (list_guess->elements_guess != 0) {
            list_guess->count_guess = n_guess + 1;
            list_guess->elements_guess[n_guess] = (int)wnd_guess;
        }
    }
    ((CXWndManagerInvalidate_guess*)this)->Invalidate_guess();
    return 0;
}

/* The font at +0x104: measure a string, its line height, and the wrapped draw. */
struct CXWndFont_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10051360 CXWndFont_guess::MeasureText_guess
    // EXTERNAL: TITANIUM 0x005A3A00 CXWndFont_guess::MeasureText_guess
    int MeasureText_guess(const CXStr& text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10051380 CXWndFont_guess::Height_guess
    // EXTERNAL: TITANIUM 0x005A3A20 CXWndFont_guess::Height_guess
    int Height_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100513C0 CXWndFont_guess::DrawWrapped_guess
    // EXTERNAL: TITANIUM 0x005A3A60 CXWndFont_guess::DrawWrapped_guess
    int DrawWrapped_guess(const CXStr& text_guess, const RectValue_guess* rect_guess,
                          const RectValue_guess* clip_guess, int a4_guess, int a5_guess, int a6_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x1004CEC0 TipRect_guess
// EXTERNAL: TITANIUM 0x0059D530 TipRect_guess
RectValue_guess* TipRect_guess(RectValue_guess* rect_guess, PointValue_guess* pt_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x1004CC70 DrawColoredRect_guess
// EXTERNAL: TITANIUM 0x0059D2E0 DrawColoredRect_guess
void DrawColoredRect_guess(RectValue_guess* rect_guess, int color_guess, const RectValue_guess* other_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10074CA0 TRACE_MESSAGE_guess
// EXTERNAL: TITANIUM 0x005C0C30 TRACE_MESSAGE_guess
void __cdecl TRACE_MESSAGE_guess(const char* format_guess, ...);
// EXTERNAL: TITANIUM_EQMAIN 0x10017DA0 DefaultText6000_guess
// EXTERNAL: TITANIUM 0x005595F4 DefaultText6000_guess
StrTemp_guess __cdecl DefaultText6000_guess();
// EXTERNAL: TITANIUM_EQMAIN 0x10017DD0 TableString1771_guess
// EXTERNAL: TITANIUM 0x0055961C TableString1771_guess
StrTemp_guess __cdecl TableString1771_guess();
// EXTERNAL: TITANIUM_EQMAIN 0x10017E00 LoginString_guess
// EXTERNAL: TITANIUM 0x00559644 LoginString_guess
StrTemp_guess __cdecl LoginString_guess();
// EXTERNAL: TITANIUM_EQMAIN 0x10017E30 DefaultText6003_guess
// EXTERNAL: TITANIUM 0x0055966C DefaultText6003_guess
StrTemp_guess __cdecl DefaultText6003_guess();

// FUNCTION: TITANIUM_EQMAIN 0x10055770
// FUNCTION: TITANIUM 0x005AF250
// Draws every visible top-level window and the hover tooltip text for the window under the cursor.
// @early-stop: budget, structural ndiff=89, first-diff shape
int CXWndManager_guess::DrawWindows() {
    if (flag_82_guess == 0 || flag_e4_guess != 0) {
        if (wnd_40_guess != 0) {
            ((CXWndSlots_guess*)wnd_40_guess)->Slot03_guess();
        }
    } else {
        int count_guess = windows_guess.count_guess;
        WndList_guess* list_guess = &windows_guess;
        for (int i_guess = 0; i_guess < count_guess; i_guess++) {
            if (((CXWndState_guess*)list_guess->At_guess(i_guess))->parent_28_guess == 0) {
                if (((CXWndState_guess*)list_guess->At_guess(i_guess))->dShow_guess != 0) {
                    if (Slot03_guess((CXWndState_guess*)list_guess->At_guess(i_guess))) {
                        int r_guess = ((CXWndState_guess*)list_guess->At_guess(i_guess))->DoAllDrawing_guess();
                        if (r_guess < 0) {
                            TRACE_MESSAGE_guess("DoAllDrawing() failed\n");
                            return r_guess;
                        }
                    }
                }
            }
        }
    }
    DWORD now_guess = GetTickCount();
    if (300 < (int)(now_guess - tick_e0_guess)) {
        wnd_54_guess = (CXWnd*)FindWnd_guess((PointValue_guess*)&pos_74_guess, &state_38_guess);
        tick_e0_guess = now_guess;
    }
    if (wnd_54_guess == 0) {
        return 0;
    }
    if (!Slot03_guess((CXWndState_guess*)wnd_54_guess)) {
        return 0;
    }
    bool drawAll_guess = false;
    if (state_38_guess != 2 ||
        (drawAll_guess = true, (((CXWndState_guess*)wnd_54_guess)->windowStyle_guess & 0x2000) == 0)) {
        if (GetTickCount() - tick_30_guess < 0x1f5) {
            return 0;
        }
    }
    CXStr text_guess;
    switch (state_38_guess) {
    case 6:
        text_guess = DefaultText6000_guess();
        break;
    case 5:
        text_guess = TableString1771_guess();
        break;
    case 3:
        if (((CXWndState_guess*)wnd_54_guess)->flag_5e_guess != 0) {
            text_guess = DefaultText6003_guess();
        } else {
            text_guess = LoginString_guess();
        }
        break;
    case 2: {
        StrTemp_guess t_guess;
        text_guess = *((CXWndSlots_guess*)wnd_54_guess)->Slot53_guess(&t_guess);
        break;
    }
    }
    if (text_guess.Ptr != 0 && text_guess.Ptr->length != 0) {
        if (drawAll_guess || font_104_guess == 0) {
            ((CXWndSlots_guess*)wnd_54_guess)->Slot09_guess((CXWndState_guess*)wnd_54_guess);
        } else {
            PointValue_guess pt_guess;
            pt_guess.x_guess = ((CXWndFont_guess*)font_104_guess)->MeasureText_guess(text_guess) + 4;
            pt_guess.y_guess = ((CXWndFont_guess*)font_104_guess)->Height_guess() + 2;
            RectValue_guess rect_guess;
            TipRect_guess(&rect_guess, &pt_guess);
            DrawColoredRect_guess(&rect_guess, 0xC8000080, &rect_guess);
            ((CXWndFont_guess*)font_104_guess)->DrawWrapped_guess(text_guess, &rect_guess, &rect_guess, -1, 0x31, 0);
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10055AA0
// FUNCTION: TITANIUM 0x005AF580
// Sets the current mouse cursor to the one chosen by the window manager.
int CXWndManager_guess::DrawCursor() {
    HCURSOR cursor_guess = ((CXWndManagerCursorCalls_guess*)this)->GetCursor_guess();
    SetCursor(cursor_guess);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10055B50
// FUNCTION: TITANIUM 0x005AF6A0
// Tracks the mouse and edge flags, updates the hover window, and drives window drag, resize and scrollbar moves.
// @early-stop: budget, structural ndiff=395, first-diff frame
int CXWndManager_guess::SetPoint_guess(PointValue_guess* pt_guess) {
    PointValue_guess p_guess0 = *pt_guess;
    PointValue_guess d_guess;
    d_guess.x_guess = p_guess0.x_guess - pos_74_guess;
    d_guess.y_guess = p_guess0.y_guess - pos_78_guess;
    PointValue_guess* pos_guess = (PointValue_guess*)&pos_74_guess;
    *pos_guess = p_guess0;
    int x_guess = p_guess0.x_guess;
    int y_guess = p_guess0.y_guess;
    if (d_guess.x_guess == 0 && d_guess.y_guess == 0) {
        return 0;
    }
    *(PointValue_guess*)&pos_a8_guess = *pos_guess;
    if (d_guess.x_guess != 0 || d_guess.y_guess != 0) {
        tick_30_guess = GetTickCount();
        if (d_guess.x_guess < 0) {
            unsigned char f_guess = flag_83_guess & 0xf3;
            flag_83_guess = f_guess;
            if (x_guess < 0) {
                int n_guess = (f_guess & 3) + 1;
                if (n_guess > 3) {
                    n_guess = 3;
                }
                flag_83_guess = (unsigned char)n_guess | f_guess;
            }
        }
        if (d_guess.x_guess > 0) {
            unsigned char f_guess = flag_83_guess & 0xfc;
            flag_83_guess = f_guess;
            if (x_guess > field_ec_guess) {
                int n_guess = ((f_guess >> 2) & 3) + 1;
                if (n_guess > 3) {
                    n_guess = 3;
                }
                flag_83_guess = (unsigned char)(n_guess << 2) | f_guess;
            }
        }
    }
    if (d_guess.y_guess < 0) {
        unsigned char f_guess = flag_83_guess & 0x3f;
        flag_83_guess = f_guess;
        if (y_guess < 0) {
            int n_guess = ((f_guess >> 4) & 3) + 1;
            if (n_guess > 3) {
                n_guess = 3;
            }
            flag_83_guess = (unsigned char)(n_guess << 4) | f_guess;
        }
    }
    if (d_guess.y_guess > 0) {
        unsigned char f_guess = flag_83_guess & 0xcf;
        flag_83_guess = f_guess;
        if (y_guess > field_f0_guess) {
            int n_guess = (f_guess >> 6) + 1;
            if (n_guess > 3) {
                n_guess = 3;
            }
            flag_83_guess = (unsigned char)(n_guess << 6) | f_guess;
        }
    }
    if (state_84_guess == 0 || state_84_guess == 0x14) {
        if (wnd_48_guess != 0 && (d_guess.x_guess != 0 || d_guess.y_guess != 0)) {
            wnd_48_guess->SetMouseOver_guess(false);
        }
        CXWndState_guess* old_guess = (CXWndState_guess*)wnd_50_guess;
        int oldCode_guess = 0x1e;
        int code_guess = 0x1e;
        CXWndState_guess* found_guess = FindWnd_guess(pos_guess, &code_guess);
        wnd_50_guess = (CXWnd*)found_guess;
        if (old_guess != 0 && old_guess != found_guess && (d_guess.x_guess != 0 || d_guess.y_guess != 0)) {
            ((CXWndSlots_guess*)old_guess)->Slot54_guess(pos_guess, &oldCode_guess);
            old_guess->SetMouseOver_guess(false);
            ((CXWndSlots_guess*)old_guess)->Slot23_guess(pos_guess,
                ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (oldCode_guess << 16));
        }
        if (found_guess != 0 && (d_guess.x_guess != 0 || d_guess.y_guess != 0)) {
            found_guess->SetMouseOver_guess(true);
            ((CXWndSlots_guess*)found_guess)->Slot23_guess(pos_guess,
                ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (code_guess << 16));
        }
    }
    if (state_84_guess == 1 && wnd_48_guess != 0) {
        d_guess.x_guess = pos_guess->x_guess - field_8c_guess;
        d_guess.y_guess = pos_guess->y_guess - field_90_guess;
        wnd_48_guess->MoveTo_guess(&d_guess);
    }
    if (state_84_guess == 0xe && wnd_48_guess != 0) {
        int pos_guess2 = pos_78_guess - field_90_guess;
        int top_guess = ((CXWndSlots_guess*)wnd_48_guess)->Slot55_guess(8).bottom_guess + 1;
        RectValue_guess r_guess = ((CXWndSlots_guess*)wnd_48_guess)->Slot55_guess(9);
        int bottom_guess = r_guess.top_guess - 1;
        if (bottom_guess - top_guess - ((CXWndSlots_guess*)wnd_48_guess)->Slot55_guess(10).Height_guess() < 0) {
            return 0;
        }
        int range_guess = bottom_guess - top_guess -
            ((CXWndSlots_guess*)wnd_48_guess)->Slot55_guess(10).Height_guess();
        if (range_guess == 0) {
            return 0;
        }
        ((CXWndSlots_guess*)wnd_48_guess)->Slot44_guess(4,
            (int)((double)(pos_guess2 - top_guess) / range_guess * wnd_48_guess->vRange_108_guess));
    }
    if (state_84_guess == 0x11 && wnd_48_guess != 0) {
        int pos_guess2 = pos_74_guess - field_8c_guess;
        int left_guess = ((CXWndSlots_guess*)wnd_48_guess)->Slot55_guess(0xd).right_guess + 1;
        RectValue_guess r_guess = ((CXWndSlots_guess*)wnd_48_guess)->Slot55_guess(0xe);
        int right_guess = r_guess.left_guess - 1;
        if (right_guess - left_guess - ((CXWndSlots_guess*)wnd_48_guess)->Slot55_guess(0xf).Width_guess() < 0) {
            return 0;
        }
        int range_guess = right_guess - left_guess -
            ((CXWndSlots_guess*)wnd_48_guess)->Slot55_guess(0xf).Width_guess();
        if (range_guess == 0) {
            return 0;
        }
        ((CXWndSlots_guess*)wnd_48_guess)->Slot45_guess(4,
            (int)((double)(pos_guess2 - left_guess) / range_guess * wnd_48_guess->hRange_110_guess));
    }
    if (state_84_guess == 3 && wnd_48_guess != 0) {
        RectValue_guess r_guess = wnd_48_guess->GetScreenRect_guess();
        RectValue_guess n_guess;
        n_guess.left_guess = r_guess.left_guess;
        n_guess.top_guess = pos_78_guess - field_90_guess;
        n_guess.right_guess = r_guess.right_guess;
        n_guess.bottom_guess = r_guess.bottom_guess;
        wnd_48_guess->Move_guess(&n_guess);
    }
    if (state_84_guess == 5 && wnd_48_guess != 0) {
        RectValue_guess r_guess = wnd_48_guess->GetScreenRect_guess();
        RectValue_guess n_guess;
        n_guess.left_guess = r_guess.left_guess;
        n_guess.top_guess = r_guess.top_guess;
        n_guess.right_guess = r_guess.right_guess;
        n_guess.bottom_guess = pos_78_guess - field_90_guess;
        wnd_48_guess->Move_guess(&n_guess);
    }
    if (state_84_guess == 2 && wnd_48_guess != 0) {
        RectValue_guess r_guess = wnd_48_guess->GetScreenRect_guess();
        RectValue_guess n_guess;
        n_guess.left_guess = pos_74_guess - field_8c_guess;
        n_guess.top_guess = r_guess.top_guess;
        n_guess.right_guess = r_guess.right_guess;
        n_guess.bottom_guess = r_guess.bottom_guess;
        wnd_48_guess->Move_guess(&n_guess);
    }
    if (state_84_guess == 4 && wnd_48_guess != 0) {
        RectValue_guess r_guess = wnd_48_guess->GetScreenRect_guess();
        RectValue_guess n_guess;
        n_guess.left_guess = r_guess.left_guess;
        n_guess.top_guess = r_guess.top_guess;
        n_guess.right_guess = pos_74_guess - field_8c_guess;
        n_guess.bottom_guess = r_guess.bottom_guess;
        wnd_48_guess->Move_guess(&n_guess);
    }
    if (state_84_guess == 6 && wnd_48_guess != 0) {
        RectValue_guess r_guess = wnd_48_guess->GetScreenRect_guess();
        PointValue_guess p_guess = *pos_guess;
        PointValue_guess min_guess;
        ((CXWndSlots_guess*)wnd_48_guess)->Slot58_guess(&min_guess);
        RectValue_guess n_guess;
        n_guess.left_guess = p_guess.x_guess - field_8c_guess;
        n_guess.top_guess = p_guess.y_guess - field_90_guess;
        n_guess.right_guess = r_guess.right_guess;
        n_guess.bottom_guess = r_guess.bottom_guess;
        if (n_guess.right_guess - n_guess.left_guess < min_guess.x_guess) {
            n_guess.left_guess = n_guess.right_guess - min_guess.x_guess;
        }
        if (n_guess.bottom_guess - n_guess.top_guess < min_guess.y_guess) {
            n_guess.top_guess = n_guess.bottom_guess - min_guess.y_guess;
        }
        wnd_48_guess->Move_guess(&n_guess);
    }
    if (state_84_guess == 7 && wnd_48_guess != 0) {
        RectValue_guess r_guess = wnd_48_guess->GetScreenRect_guess();
        PointValue_guess p_guess = *pos_guess;
        PointValue_guess min_guess;
        ((CXWndSlots_guess*)wnd_48_guess)->Slot58_guess(&min_guess);
        RectValue_guess n_guess;
        n_guess.left_guess = r_guess.left_guess;
        n_guess.top_guess = p_guess.y_guess - field_90_guess;
        n_guess.right_guess = p_guess.x_guess - field_8c_guess;
        n_guess.bottom_guess = r_guess.bottom_guess;
        if (n_guess.right_guess - n_guess.left_guess < min_guess.x_guess) {
            n_guess.right_guess = min_guess.x_guess + n_guess.left_guess;
        }
        if (n_guess.bottom_guess - n_guess.top_guess < min_guess.y_guess) {
            n_guess.top_guess = n_guess.bottom_guess - min_guess.y_guess;
        }
        wnd_48_guess->Move_guess(&n_guess);
    }
    if (state_84_guess == 8 && wnd_48_guess != 0) {
        RectValue_guess r_guess = wnd_48_guess->GetScreenRect_guess();
        PointValue_guess p_guess = *pos_guess;
        PointValue_guess min_guess;
        ((CXWndSlots_guess*)wnd_48_guess)->Slot58_guess(&min_guess);
        RectValue_guess n_guess;
        n_guess.left_guess = p_guess.x_guess - field_8c_guess;
        n_guess.top_guess = r_guess.top_guess;
        n_guess.right_guess = r_guess.right_guess;
        n_guess.bottom_guess = p_guess.y_guess - field_90_guess;
        if (n_guess.right_guess - n_guess.left_guess < min_guess.x_guess) {
            n_guess.left_guess = n_guess.right_guess - min_guess.x_guess;
        }
        if (n_guess.bottom_guess - n_guess.top_guess < min_guess.y_guess) {
            n_guess.bottom_guess = min_guess.y_guess + n_guess.top_guess;
        }
        wnd_48_guess->Move_guess(&n_guess);
    }
    if (state_84_guess == 9 && wnd_48_guess != 0) {
        RectValue_guess r_guess = wnd_48_guess->GetScreenRect_guess();
        PointValue_guess p_guess = *pos_guess;
        PointValue_guess min_guess;
        ((CXWndSlots_guess*)wnd_48_guess)->Slot58_guess(&min_guess);
        RectValue_guess n_guess;
        n_guess.left_guess = r_guess.left_guess;
        n_guess.top_guess = r_guess.top_guess;
        n_guess.right_guess = p_guess.x_guess - field_8c_guess;
        n_guess.bottom_guess = p_guess.y_guess - field_90_guess;
        if (n_guess.right_guess - n_guess.left_guess < min_guess.x_guess) {
            n_guess.right_guess = min_guess.x_guess + n_guess.left_guess;
        }
        if (n_guess.bottom_guess - n_guess.top_guess < min_guess.y_guess) {
            n_guess.bottom_guess = min_guess.y_guess + n_guess.top_guess;
        }
        wnd_48_guess->Move_guess(&n_guess);
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005AF630
// Refreshes each window's first-child and next-sibling links from the manager list.
void CXWndManager_guess::UpdateChildAndSiblingInfo_guess() {
    int count_guess = windows_guess.count_guess;
    for (int i = 0; i < count_guess; i++) {
        CXWndState_guess* wnd_guess = (CXWndState_guess*)windows_guess.At_guess(i);
        if (wnd_guess != 0) {
            wnd_guess->SetFirstChildPointer(GetFirstChildWnd_guess(wnd_guess));
            wnd_guess->SetNextSibPointer(GetNextSib_guess(wnd_guess));
        }
    }
}

// FUNCTION: TITANIUM 0x005B0610
// Adds a window to the front of the manager's secondary window list unless already present.
void CXWndManager_guess::AddToList58Front_guess(CXWnd* wnd_guess) {
    for (int i = 0; i < list_58_guess.count_guess; i++) {
        if (list_58_guess.At_guess(i) == wnd_guess) {
            return;
        }
    }
    CountedArray28_guess* list_guess = (CountedArray28_guess*)&list_58_guess;
    if (list_guess->count_guess <= 0) {
        list_guess->Reserve28_guess(1);
        if (list_guess->elements_guess != 0) {
            list_guess->count_guess = 1;
            list_guess->elements_guess[0] = (int)wnd_guess;
        }
    } else {
        list_guess->Reserve28_guess(list_guess->count_guess + 1);
        if (list_guess->elements_guess != 0) {
            for (int i = list_guess->count_guess; i > 0; i--) {
                list_guess->elements_guess[i] = list_guess->elements_guess[i - 1];
            }
            list_guess->elements_guess[0] = (int)wnd_guess;
            list_guess->count_guess++;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100563C0
// FUNCTION: TITANIUM 0x005AFF10
// Tests whether the captured window's pressed piece (border, title, or control) is still under the pointer.
bool CXWndManager_guess::IsWindowPieceDown_guess(CXWndState_guess* wnd_guess, int piece_guess) {
    if (wnd_guess == wnd_48_guess) {
        int code_guess = 30;
        if (FindWnd_guess((PointValue_guess*)&pos_74_guess, &code_guess) == wnd_guess) {
            if (state_84_guess == 10 && piece_guess == 8) {
                return code_guess == 8;
            }
            if (state_84_guess == 13 && piece_guess == 9) {
                return code_guess == 9;
            }
            if (state_84_guess == 11 && piece_guess == 11) {
                return code_guess == 11;
            }
            if (state_84_guess == 12 && piece_guess == 12) {
                return code_guess == 12;
            }
            if (state_84_guess == 15 && piece_guess == 13) {
                return code_guess == 13;
            }
            if (state_84_guess == 16 && piece_guess == 14) {
                return code_guess == 14;
            }
            if (state_84_guess == 18 && piece_guess == 16) {
                return code_guess == 16;
            }
            if (state_84_guess == 19 && piece_guess == 17) {
                return code_guess == 17;
            }
            if (state_84_guess == 21 && code_guess == state_88_guess && piece_guess == code_guess) {
                return true;
            }
        }
    }
    return false;
}

/* The manager's focus fields at CXWndManager_guess's offsets (0x44, 0x48, 0x6C) and the focus methods below. */
struct CXWndFocus_guess {
    /*0x00*/ char beforeFocus_guess[0x44];
    /*0x44*/ CXWnd* focusWnd_44_guess;
    /*0x48*/ CXWndState_guess* wnd_48_guess;
    /*0x4C*/ char beforeCount_guess[0x6C - 0x4C];
    /*0x6C*/ int count_6c_guess;

    int ClearWndRefs_guess(CXWnd* wnd_guess);
    int ClearWndRefsB_guess(CXWnd* wnd_guess);
    CXWnd* SetFocusWnd_guess(CXWnd* wnd_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10056500
// FUNCTION: TITANIUM 0x005B0230
// Routes one mouse event to the hovered and captured windows, finishing clicks, drags, and window activation.
// @early-stop: tiebreak, structural ndiff=22, first-diff shape
int CXWndManager_guess::HandleMouseDispatch_guess(int pt_guess) {
    int code_guess = 0x1e;
    SetPoint_guess((PointValue_guess*)pt_guess);
    PointValue_guess* pos_guess = (PointValue_guess*)&pos_74_guess;
    CXWndState_guess* found_guess = FindWnd_guess(pos_guess, &code_guess);
    if (found_guess != 0) {
        pt_guess = 1;
    } else {
        pt_guess = 0;
        if (wnd_48_guess != 0) {
            pt_guess = 1;
        }
    }
    if (state_84_guess == 0 || state_84_guess == 0x14) {
        if (found_guess != 0 && Slot01_guess(found_guess)) {
            if (((CXWndSlots_guess*)found_guess)->Slot14_guess(pos_guess,
                    ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() |
                        (code_guess << 16)) == -100) {
                pt_guess = 0;
            }
        }
        CXWndState_guess* active_guess = wnd_48_guess;
        if (found_guess != active_guess && active_guess != 0) {
            ((CXWndSlots_guess*)active_guess)->Slot54_guess(pos_guess, &code_guess);
            CXWndState_guess* reread_guess = wnd_48_guess;
            ((CXWndSlots_guess*)reread_guess)->Slot14_guess(pos_guess,
                ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() |
                    (code_guess << 16));
        }
    }
    if (state_84_guess == 0x15) {
        if (code_guess == state_88_guess && found_guess == wnd_48_guess) {
            switch (code_guess) {
            case 3:
                ((CXWndFocus_guess*)this)->ClearWndRefs_guess((CXWnd*)found_guess);
                break;
            case 4:
                ((CXWndFocus_guess*)this)->ClearWndRefsB_guess((CXWnd*)found_guess);
                break;
            case 6:
                DeactivateWnd_guess((CSidlScreenWndVirtuals_guess*)found_guess);
                break;
            case 5:
                ActivateWnd_guess((CSidlScreenWndVirtuals_guess*)found_guess);
                break;
            }
        }
        int count_guess = count_6c_guess - 1;
        state_84_guess = 0;
        count_6c_guess = count_guess;
        if (count_guess <= 0) {
            wnd_48_guess = 0;
        }
    }
    if (state_84_guess == 0x16) {
        state_84_guess = 0;
        found_9c_guess = found_guess;
        pos_a8_guess = pos_guess->x_guess;
        pos_ac_guess = pos_guess->y_guess;
        ((CXWndSlots_guess*)found_guess)->Slot26_guess(&pt_94_guess);
    }
    if (state_84_guess != 0) {
        int count_guess = count_6c_guess - 1;
        state_84_guess = 0;
        count_6c_guess = count_guess;
        if (count_guess <= 0) {
            wnd_48_guess = 0;
        }
    }
    return pt_guess;
}

// FUNCTION: TITANIUM 0x005B0140
// Reports a mouse-button release to the hovered window and to the window holding capture.
// @early-stop: budget, structural ndiff=51, first-diff frame
int CXWndManager_guess::HandleMouseUp_guess(int arg_guess) {
    int code_guess = 0x1e;
    SetPoint_guess((PointValue_guess*)arg_guess);
    PointValue_guess* pt_guess = (PointValue_guess*)&pos_74_guess;
    CXWndState_guess* found_guess = FindWnd_guess(pt_guess, &code_guess);
    bool skip_guess = found_guess == 0 ||
        (found_guess->flag_19_guess != 0 && (code_guess < 8 || code_guess > 0x11));
    if ((found_guess == 0 || skip_guess) && wnd_48_guess == 0) {
        arg_guess = 0;
    } else {
        arg_guess = 1;
    }
    if (state_84_guess == 0 || state_84_guess == 0x14) {
        if (found_guess != 0 && !skip_guess && Slot01_guess(found_guess)) {
            ((CXWndSlots_guess*)found_guess)->Slot19_guess(pt_guess,
                ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (code_guess << 16));
        }
        CXWndState_guess* capture_guess = wnd_48_guess;
        if (found_guess != capture_guess && capture_guess != 0) {
            ((CXWndSlots_guess*)capture_guess)->Slot19_guess(pt_guess,
                ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (code_guess << 16));
        }
    }
    return arg_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x100566B0
// FUNCTION: TITANIUM 0x005B03E0
// Tracks pointer movement, notifying the hovered and captured windows and finishing a pending drag move.
// @early-stop: budget, diff ndiff=8, first-diff order_only
int CXWndManager_guess::HandleMouseMove_guess(int arg_guess) {
    int code_guess = 0x1e;
    SetPoint_guess((PointValue_guess*)arg_guess);
    PointValue_guess* pt_guess = (PointValue_guess*)&pos_74_guess;
    CXWndState_guess* found_guess = FindWnd_guess(pt_guess, &code_guess);
    int flags_guess = ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess();
    bool skip_guess = found_guess == 0 ||
        (found_guess->flag_19_guess != 0 && (code_guess < 8 || code_guess > 0x11));
    if ((found_guess != 0 && !skip_guess) || wnd_48_guess != 0) {
        arg_guess = 1;
    } else {
        arg_guess = 0;
    }
    if (found_guess != 0 && !skip_guess && Slot01_guess(found_guess)) {
        ((CXWndSlots_guess*)found_guess)->Slot17_guess(pt_guess, (code_guess << 16) | flags_guess);
    }
    CXWndState_guess* wnd48_guess = wnd_48_guess;
    if (found_guess != wnd48_guess && wnd48_guess != 0) {
        ((CXWndSlots_guess*)wnd48_guess)->Slot54_guess(pt_guess, &code_guess);
        ((CXWndSlots_guess*)wnd_48_guess)->Slot17_guess(pt_guess, (code_guess << 16) | flags_guess);
    }
    if (state_84_guess == 0x17 && block_b8_guess.field_20_guess != 0) {
        state_84_guess = 0;
        if (found_guess != 0) {
            block_b8_guess.field_8_guess = block_b8_guess.field_4_guess;
            block_b8_guess.field_14_guess = block_b8_guess.field_c_guess;
            block_b8_guess.field_18_guess = block_b8_guess.field_10_guess;
            ((CXWndSlots_guess*)found_guess)->Slot29_guess(&block_b8_guess,
                (code_guess << 16) | flags_guess, 1);
        }
    }
    return arg_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10056800
// FUNCTION: TITANIUM 0x005B0530
// Right-button release: refreshes the captured window's hit code and notifies both hovered and captured windows.
// @early-stop: budget, diff ndiff=16, first-diff shape
int CXWndManager_guess::HandleRButtonUp_guess(PointValue_guess* pt_guess) {
    int code_guess = 0x1e;
    SetPoint_guess(pt_guess);
    PointValue_guess* pt = (PointValue_guess*)&pos_74_guess;
    CXWndState_guess* found_guess = FindWnd_guess(pt, &code_guess);
    bool skip_guess = found_guess == 0 ||
        (found_guess->flag_19_guess != 0 && (code_guess < 8 || code_guess > 0x11));
    int result_guess;
    if (!((found_guess == 0 || skip_guess) && wnd_48_guess == 0)) {
        result_guess = 1;
    } else {
        result_guess = 0;
    }
    if (found_guess != 0 && !skip_guess) {
        if (Slot01_guess(found_guess)) {
            ((CXWndSlots_guess*)found_guess)->Slot18_guess(pt,
                ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (code_guess << 16));
        }
    }
    if (found_guess != wnd_48_guess && wnd_48_guess != 0) {
        ((CXWndSlots_guess*)wnd_48_guess)->Slot54_guess(pt, &code_guess);
        CXWndState_guess* wnd_guess = wnd_48_guess;
        ((CXWndSlots_guess*)wnd_guess)->Slot18_guess(pt,
            ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (code_guess << 16));
    }
    return result_guess;
}

// FUNCTION: TITANIUM 0x005B1580
// Right-button release after a hold: sends the held-release event, or falls back to ordinary release handling.
// @early-stop: budget, structural ndiff=26, first-diff frame
int CXWndManager_guess::HandleRButtonUpAfterHeld_guess(PointValue_guess* pt_guess) {
    int code_guess = 0x1e;
    SetPoint_guess(pt_guess);
    PointValue_guess* pt = (PointValue_guess*)&pos_74_guess;
    CXWndState_guess* found_guess = FindWnd_guess(pt, &code_guess);
    bool skip_guess;
    if (found_guess == 0 ||
        (found_guess->flag_19_guess != 0 && (code_guess < 8 || code_guess > 0x11))) {
        skip_guess = true;
    } else {
        skip_guess = false;
    }
    int result_guess;
    if ((found_guess != 0 && !skip_guess) || wnd_48_guess != 0) {
        result_guess = 1;
    } else {
        result_guess = 0;
    }
    if (state_84_guess != 0 && state_84_guess != 0x14) {
        HandleRButtonUp_guess(pt_guess);
        return result_guess;
    }
    if (found_guess != 0 && !skip_guess) {
        if (Slot01_guess(found_guess)) {
            ((CXWndSlots_guess*)found_guess)->Slot20_guess(pt,
                ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (code_guess << 16));
        }
    }
    if (found_guess != wnd_48_guess && wnd_48_guess != 0) {
        ((CXWndSlots_guess*)wnd_48_guess)->Slot20_guess(pt,
            ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (code_guess << 16));
    }
    return result_guess;
}

// FUNCTION: TITANIUM 0x005B0050
// Updates hover tracking by sending a hover event to the window under the pointer and the captured window.
// @early-stop: budget, structural ndiff=43, first-diff shape
int CXWndManager_guess::UpdateHoverWnd_guess(int flag_guess) {
    int code_guess = 0x1e;
    SetPoint_guess((PointValue_guess*)flag_guess);
    CXWndState_guess* wnd_guess = FindWnd_guess((PointValue_guess*)&pos_74_guess, &code_guess);
    bool bad_guess = wnd_guess == 0 ||
        (wnd_guess->flag_19_guess != 0 && (code_guess < 8 || code_guess > 0x11));
    if ((wnd_guess == 0 || bad_guess) && wnd_48_guess == 0) {
        flag_guess = 0;
    } else {
        flag_guess = 1;
    }
    if (state_84_guess == 0 || state_84_guess == 0x14) {
        if (wnd_guess != 0 && !bad_guess && Slot01_guess(wnd_guess)) {
            ((CXWndSlots_guess*)wnd_guess)->Slot15_guess((PointValue_guess*)&pos_74_guess,
                ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (code_guess << 16));
        }
        int hit_guess = code_guess;
        CXWndState_guess* other_guess = wnd_48_guess;
        if (wnd_guess != other_guess && other_guess != 0) {
            ((CXWndSlots_guess*)other_guess)->Slot15_guess((PointValue_guess*)&pos_74_guess,
                ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess() | (hit_guess << 16));
        }
    }
    return flag_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x100568E0
// FUNCTION: TITANIUM 0x005B06A0
// Per-frame UI update: advances drag and key repeat, runs window transitions, and releases pending windows.
// @early-stop: budget, structural ndiff=57, first-diff shape
int CXWndManager_guess::ProcessFrame_guess() {
    int result_guess = 0;
    int iter_guess = 0;
    if (state_84_guess != 0) {
        if (state_84_guess == 10 && wnd_48_guess != 0) {
            int code_guess = 0x1e;
            ((CXWndSlots_guess*)wnd_48_guess)->Slot54_guess((PointValue_guess*)&pos_74_guess, &code_guess);
            if (code_guess == 8) {
                ((CXWndSlots_guess*)wnd_48_guess)->Slot44_guess(1, 0);
            }
        }
        if (state_84_guess == 0xd && wnd_48_guess != 0) {
            int code_guess = 0x1e;
            ((CXWndSlots_guess*)wnd_48_guess)->Slot54_guess((PointValue_guess*)&pos_74_guess, &code_guess);
            if (code_guess == 9) {
                ((CXWndSlots_guess*)wnd_48_guess)->Slot44_guess(3, 0);
            }
        }
        if (state_84_guess == 0xf && wnd_48_guess != 0) {
            int code_guess = 0x1e;
            ((CXWndSlots_guess*)wnd_48_guess)->Slot54_guess((PointValue_guess*)&pos_74_guess, &code_guess);
            if (code_guess == 0xd) {
                ((CXWndSlots_guess*)wnd_48_guess)->Slot45_guess(1, 0);
            }
        }
        if (state_84_guess == 0x10 && wnd_48_guess != 0) {
            int code_guess = 0x1e;
            ((CXWndSlots_guess*)wnd_48_guess)->Slot54_guess((PointValue_guess*)&pos_74_guess, &code_guess);
            if (code_guess == 0xe) {
                ((CXWndSlots_guess*)wnd_48_guess)->Slot45_guess(3, 0);
            }
        }
        if (state_84_guess == 0xb && wnd_48_guess != 0) {
            int code_guess = 0x1e;
            ((CXWndSlots_guess*)wnd_48_guess)->Slot54_guess((PointValue_guess*)&pos_74_guess, &code_guess);
            if (code_guess == 0xb) {
                ((CXWndSlots_guess*)wnd_48_guess)->Slot44_guess(5, 0);
            }
        }
        if (state_84_guess == 0xc && wnd_48_guess != 0) {
            int code_guess = 0x1e;
            ((CXWndSlots_guess*)wnd_48_guess)->Slot54_guess((PointValue_guess*)&pos_74_guess, &code_guess);
            if (code_guess == 0xc) {
                ((CXWndSlots_guess*)wnd_48_guess)->Slot44_guess(6, 0);
            }
        }
    }
    if (state_84_guess == 0x14 && focusWnd_44_guess != 0) {
        unsigned int delta_guess = GetTickCount() - tick_28_guess;
        if (delta_guess > 0xfa) {
            int limit_guess = (delta_guess - 0xfa) / 50;
            while (count_34_guess < limit_guess && iter_guess < 10) {
                ((CXWndSlots_guess*)focusWnd_44_guess)->Slot25_guess(key_24_guess,
                    ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess(), 1);
                count_34_guess++;
                iter_guess++;
            }
        }
    }
    for (int i_guess = 0; i_guess < windows_guess.count_guess; i_guess++) {
        result_guess = ((CXWndState_guess*)windows_guess.At_guess(i_guess))->ProcessTransition_guess();
        if (result_guess < 0) {
            break;
        }
        if (!((CXWndState_guess*)windows_guess.At_guess(i_guess))->IsReallyVisible_guess()) {
            ((CXWndState_guess*)windows_guess.At_guess(i_guess))->SetMouseOver_guess(0);
        }
        result_guess = ((CXWndSlots_guess*)windows_guess.At_guess(i_guess))->Slot43_guess();
        if (result_guess < 0) {
            break;
        }
    }
    flag_81_guess = 0;
    ReleasePendingWnds_guess();
    return result_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10056B80
// FUNCTION: TITANIUM 0x005B0940
// Raises a window in the manager's z-order, optionally raising its qualifying ancestor windows too.
void CXWndManager_guess::BringWndToTop_guess(CXWnd* wnd_guess, char flag_guess) {
    ((CXWndManagerInvalidate_guess*)this)->Invalidate_guess();
    if (wnd_guess != 0) {
        for (int i = 0; i < windows_guess.count_guess; i++) {
            if (windows_guess.At_guess(i) == wnd_guess) {
                windows_guess.RemoveAt_guess(i);
                AddWndToList_guess(wnd_guess);
                ((CXWndSlots_guess*)wnd_guess)->Slot46_guess();
                break;
            }
        }
        if (flag_guess != 0) {
            for (CXWndState_guess* p_guess = ((CXWndState_guess*)wnd_guess)->parent_28_guess;
                 p_guess != 0 && p_guess->flag_60_guess != 0 && p_guess->flag_5f_guess == 0;
                 p_guess = p_guess->parent_28_guess) {
                BringWndToTop_guess((CXWnd*)p_guess, 1);
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10056C40
// FUNCTION: TITANIUM 0x005B0A00
// Tears down the window manager: deletes all windows and fonts and releases the manager-owned global.
CXWndManager_guess::~CXWndManager_guess() {
    DeleteAllWindows_guess();
    for (int i = 0; i < fonts_guess.count_guess; i++) {
        delete (VirtualDeletable_guess*)fonts_guess.At_guess(i);
    }
    fonts_guess.~WndList_guess();
    if (flag_69_guess != 0) {
        delete g_wndMgrOwned_guess;
        g_wndMgrOwned_guess = 0;
    }
}

/* The capture setter (tu_023): count the repeats, then capture the window. */
struct CaptureCounter_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10054910 CaptureCounter_guess::SetCapture_guess
    // EXTERNAL: TITANIUM 0x00435AA7 CaptureCounter_guess::SetCapture_guess
    void SetCapture_guess(CXWndState_guess* wnd_guess);
};

/* An empty notification a parent gets when a child is brought to top. */
struct ParentNote_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10017C70 ParentNote_guess::Note_guess
    // EXTERNAL: TITANIUM 0x005E8750 ParentNote_guess::Note_guess
    void Note_guess(CXWndState_guess* child_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10056DC0
// FUNCTION: TITANIUM 0x005B0B80
// Handles left-button press: focus, raise, double-click, and starting window moves, resizes, and widget presses.
// @early-stop: budget, structural ndiff=419, first-diff frame
int CXWndManager_guess::HandleLButtonDown_guess(int result_guess) {
    int code_guess = 0x1e;
    SetPoint_guess((PointValue_guess*)result_guess);
    PointValue_guess* pos_guess = (PointValue_guess*)&pos_74_guess;
    CXWndState_guess* found_guess = FindWnd_guess(pos_guess, &code_guess);
    int flags_guess = ((CXWndManagerKeyboard_guess*)this)->GetKeyboardFlags_guess();
    if (found_guess != 0 || wnd_48_guess != 0) {
        result_guess = 1;
    } else {
        result_guess = 0;
    }
    unsigned int delta_guess = GetTickCount() - field_2c_guess;
    field_2c_guess = GetTickCount();
    if (found_guess != wnd_48_guess && wnd_48_guess != 0) {
        ((CXWndSlots_guess*)wnd_48_guess)->Slot13_guess(pos_guess, (code_guess << 16) | flags_guess);
    } else if (found_guess != 0 && Slot01_guess(found_guess)) {
        ActivateWndStyle_guess(found_guess);
        ((CXWndFocus_guess*)this)->SetFocusWnd_guess((CXWnd*)found_guess);
        if (found_guess->flag_60_guess != 0 && found_guess->flag_5f_guess == 0) {
            BringWndToTop_guess((CXWnd*)found_guess, 1);
            for (CXWndState_guess* w_guess = found_guess;
                 w_guess->parent_28_guess != 0 && w_guess->parent_28_guess->flag_60_guess != 0 &&
                 w_guess->parent_28_guess->flag_5f_guess == 0;
                 w_guess = w_guess->parent_28_guess) {
                ((ParentNote_guess*)w_guess->parent_28_guess)->Note_guess(w_guess);
            }
        }
        if (code_guess == 2) {
            bool double_guess = false;
            if ((state_84_guess == 0 || state_84_guess == 0x14) && delta_guess < 0xfa &&
                (CXWnd*)found_guess == wnd_3c_guess) {
                double_guess = true;
            }
            wnd_3c_guess = (CXWnd*)found_guess;
            if (double_guess) {
                flags_guess |= 0x10;
            }
            int r_guess = ((CXWndSlots_guess*)found_guess)->Slot13_guess(pos_guess, flags_guess | 0x20000);
            if (r_guess == -100) {
                result_guess = 0;
            } else if (r_guess < 0) {
                TRACE_MESSAGE_guess("HandleLButtonDown failed\n");
                return result_guess;
            }
        }
        if (code_guess == 6 || code_guess == 3 || code_guess == 4 || code_guess == 5) {
            if (wnd_48_guess != found_guess) {
                count_6c_guess = 1;
            } else {
                count_6c_guess++;
            }
            wnd_48_guess = found_guess;
            state_88_guess = code_guess;
            state_84_guess = 0x15;
        } else if (found_guess->flag_5f_guess == 0) {
            if (code_guess == 7) {
                if (found_guess->flag_16_guess == 0) {
                    state_84_guess = 1;
                    *(PointValue_guess*)&field_8c_guess = *pos_guess;
                    *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().TopLeft_guess();
                    ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                }
            } else if ((found_guess->windowStyle_guess & 0x200) == 0) {
                if (found_guess->parent_28_guess == 0 && found_guess->flag_16_guess == 0) {
                    state_84_guess = 1;
                    *(PointValue_guess*)&field_8c_guess = *pos_guess;
                    *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().TopLeft_guess();
                    ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                }
            } else {
                int old_guess = state_84_guess;
                if (code_guess == 0x13) {
                    if ((found_guess->sizeFlags_8c_guess & 1) && found_guess->flag_16_guess == 0) {
                        state_84_guess = 3;
                        *(PointValue_guess*)&field_8c_guess = *pos_guess;
                        *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().TopLeft_guess();
                        ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                    }
                } else if (code_guess == 0x12) {
                    if ((found_guess->sizeFlags_8c_guess & 0x40) && found_guess->flag_16_guess == 0) {
                        state_84_guess = 2;
                        *(PointValue_guess*)&field_8c_guess = *pos_guess;
                        *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().TopLeft_guess();
                        ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                    }
                } else if (code_guess == 0x15) {
                    if ((found_guess->sizeFlags_8c_guess & 0x10) && found_guess->flag_16_guess == 0) {
                        state_84_guess = 5;
                        *(PointValue_guess*)&field_8c_guess = *pos_guess;
                        *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().BottomRight_guess();
                        ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                    }
                } else if (code_guess == 0x14) {
                    if ((found_guess->sizeFlags_8c_guess & 0x40) && found_guess->flag_16_guess == 0) {
                        state_84_guess = 4;
                        *(PointValue_guess*)&field_8c_guess = *pos_guess;
                        *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().BottomRight_guess();
                        ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                    }
                } else if (code_guess == 0x16) {
                    if ((found_guess->sizeFlags_8c_guess & 0x80) && found_guess->flag_16_guess == 0) {
                        state_84_guess = 6;
                        *(PointValue_guess*)&field_8c_guess = *pos_guess;
                        *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().TopLeft_guess();
                        ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                    }
                } else if (code_guess == 0x17) {
                    if ((found_guess->sizeFlags_8c_guess & 2) && found_guess->flag_16_guess == 0) {
                        state_84_guess = 7;
                        *(PointValue_guess*)&field_8c_guess = *pos_guess;
                        *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().TopRight_guess();
                        ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                    }
                } else if (code_guess == 0x18) {
                    if ((found_guess->sizeFlags_8c_guess & 0x20) && found_guess->flag_16_guess == 0) {
                        state_84_guess = 8;
                        *(PointValue_guess*)&field_8c_guess = *pos_guess;
                        *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().BottomLeft_guess();
                        ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                    }
                } else if (code_guess == 0x19) {
                    if ((found_guess->sizeFlags_8c_guess & 8) && found_guess->flag_16_guess == 0) {
                        state_84_guess = 9;
                        *(PointValue_guess*)&field_8c_guess = *pos_guess;
                        *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().BottomRight_guess();
                        ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                    }
                } else if (code_guess == 0x1a) {
                    if ((found_guess->sizeFlags_8c_guess & 0x80) && found_guess->flag_16_guess == 0) {
                        state_84_guess = 6;
                        *(PointValue_guess*)&field_8c_guess = *pos_guess;
                        *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().TopLeft_guess();
                        ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                    }
                } else if (code_guess == 0x1b) {
                    if ((found_guess->sizeFlags_8c_guess & 0x20) && found_guess->flag_16_guess == 0) {
                        state_84_guess = 8;
                        *(PointValue_guess*)&field_8c_guess = *pos_guess;
                        *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().BottomLeft_guess();
                        ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                    }
                } else if (code_guess == 0x1c) {
                    if ((found_guess->sizeFlags_8c_guess & 2) && found_guess->flag_16_guess == 0) {
                        state_84_guess = 7;
                        *(PointValue_guess*)&field_8c_guess = *pos_guess;
                        *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().TopRight_guess();
                        ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                    }
                } else if (code_guess == 0x1d) {
                    if ((found_guess->sizeFlags_8c_guess & 8) && found_guess->flag_16_guess == 0) {
                        state_84_guess = 9;
                        *(PointValue_guess*)&field_8c_guess = *pos_guess;
                        *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().BottomRight_guess();
                        ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                    }
                }
                if (old_guess == state_84_guess && found_guess->parent_28_guess == 0 &&
                    code_guess >= 0x12 && code_guess <= 0x1d && found_guess->flag_16_guess == 0) {
                    state_84_guess = 1;
                    *(PointValue_guess*)&field_8c_guess = *pos_guess;
                    *(DragPoint_guess*)&field_8c_guess -=found_guess->GetScreenRect_guess().TopLeft_guess();
                    ((CaptureCounter_guess*)this)->SetCapture_guess(found_guess);
                }
            }
        }
        if (code_guess == 8) {
            state_84_guess = 10;
            if (wnd_48_guess != found_guess) {
                count_6c_guess = 1;
            } else {
                count_6c_guess++;
            }
            wnd_48_guess = found_guess;
            ((CXWndSlots_guess*)found_guess)->Slot44_guess(0, 0);
        }
        if (code_guess == 9) {
            state_84_guess = 13;
            if (wnd_48_guess != found_guess) {
                count_6c_guess = 1;
            } else {
                count_6c_guess++;
            }
            wnd_48_guess = found_guess;
            ((CXWndSlots_guess*)found_guess)->Slot44_guess(2, 0);
        }
        if (code_guess == 11) {
            state_84_guess = 11;
            if (wnd_48_guess != found_guess) {
                count_6c_guess = 1;
            } else {
                count_6c_guess++;
            }
            wnd_48_guess = found_guess;
            ((CXWndSlots_guess*)found_guess)->Slot44_guess(5, 0);
        }
        if (code_guess == 12) {
            state_84_guess = 12;
            if (wnd_48_guess != found_guess) {
                count_6c_guess = 1;
            } else {
                count_6c_guess++;
            }
            wnd_48_guess = found_guess;
            ((CXWndSlots_guess*)found_guess)->Slot44_guess(6, 0);
        }
        if (code_guess == 10) {
            state_84_guess = 14;
            *(PointValue_guess*)&field_8c_guess = *pos_guess;
            RectValue_guess r_guess = ((CXWndSlots_guess*)found_guess)->Slot55_guess(10);
            field_8c_guess -= r_guess.left_guess;
            field_90_guess -= r_guess.top_guess;
            if (wnd_48_guess != found_guess) {
                count_6c_guess = 1;
            } else {
                count_6c_guess++;
            }
            wnd_48_guess = found_guess;
        }
        if (code_guess == 13) {
            state_84_guess = 15;
            if (wnd_48_guess != found_guess) {
                count_6c_guess = 1;
            } else {
                count_6c_guess++;
            }
            wnd_48_guess = found_guess;
            ((CXWndSlots_guess*)found_guess)->Slot45_guess(0, 0);
        }
        if (code_guess == 14) {
            state_84_guess = 16;
            if (wnd_48_guess != found_guess) {
                count_6c_guess = 1;
            } else {
                count_6c_guess++;
            }
            wnd_48_guess = found_guess;
            ((CXWndSlots_guess*)found_guess)->Slot45_guess(2, 0);
        }
        if (code_guess == 15) {
            state_84_guess = 17;
            *(PointValue_guess*)&field_8c_guess = *pos_guess;
            RectValue_guess r_guess = ((CXWndSlots_guess*)found_guess)->Slot55_guess(15);
            field_8c_guess -= r_guess.left_guess;
            field_90_guess -= r_guess.top_guess;
            if (wnd_48_guess != found_guess) {
                count_6c_guess = 1;
            } else {
                count_6c_guess++;
            }
            wnd_48_guess = found_guess;
        }
        if (code_guess == 16) {
            state_84_guess = 18;
            if (wnd_48_guess != found_guess) {
                count_6c_guess = 1;
            } else {
                count_6c_guess++;
            }
            wnd_48_guess = found_guess;
            ((CXWndSlots_guess*)found_guess)->Slot45_guess(5, 0);
        }
        if (code_guess == 17) {
            state_84_guess = 19;
            if (wnd_48_guess != found_guess) {
                count_6c_guess = 1;
            } else {
                count_6c_guess++;
            }
            wnd_48_guess = found_guess;
            ((CXWndSlots_guess*)found_guess)->Slot45_guess(6, 0);
        }
    }
    if (state_84_guess == 0x17 && block_b8_guess.field_20_guess != 0) {
        state_84_guess = 0;
        if (found_guess != 0) {
            block_b8_guess.field_8_guess = (int)found_guess;
            block_b8_guess.field_14_guess = pos_guess->x_guess;
            block_b8_guess.field_18_guess = pos_guess->y_guess;
            ((CXWndSlots_guess*)found_guess)->Slot29_guess(&block_b8_guess, (code_guess << 16) | flags_guess, 0);
        }
    }
    return result_guess;
}

// Scalar deleting destructor: run the dtor, then free the memory when flag bit 0 is set.
// FUNCTION: TITANIUM_EQMAIN 0x10057750
// FUNCTION: TITANIUM 0x005B1710
// Destroys the UI window manager's window lists and optionally frees the manager.
CXWndManager_guess* CXWndManager_guess::Delete_guess(unsigned char flags_guess) {
    this->CXWndManager_guess::~CXWndManager_guess();
    if ((flags_guess & 1) != 0) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10057770
// Thunk that forwards to the base value getter; it has no logic of its own.
Str_guess W_guess::F_guess(int a, int b) {
    return Base_guess::Get_guess(a, b);
}

// FUNCTION: TITANIUM_EQMAIN 0x100577A0
// Initializes a UI texture entry from a text handle and point, marking it valid.
TextureInfo_guess::TextureInfo_guess(const TextHandle_guess& text_guess,
                                     const PointValue_guess* point_guess) {
    field_4_guess = 0;
    valid_guess = 1;
    text_8_guess.Assign_guess(text_guess);
    field_c_guess = point_guess->x_guess;
    field_10_guess = point_guess->y_guess;
    field_14_guess = -1;
}

/* An object whose first member is a CXStr (the class is not known yet). */
struct CXStrBox_guess {
    CXStr text_guess;                   // 0x00

    CXStr GetText_guess() const;
};

// FUNCTION: TITANIUM_EQMAIN 0x10057810
// FUNCTION: TITANIUM 0x005D9960
// Getter for the text string owned by this string box.
CXStr CXStrBox_guess::GetText_guess() const {
    return text_guess;
}

/* An object holding a string at 0x20 (the class is not known yet). */
struct CXStrAt20_guess {
    char pad_000_guess[0x20];
    CXStr text_20_guess;                // 0x20

    CXStr GetText_guess() const;
};

// FUNCTION: TITANIUM_EQMAIN 0x10057850
// FUNCTION: TITANIUM 0x005B2270
// Getter for the separate CXStr stored at offset 0x20; its UI role is unclear.
CXStr CXStrAt20_guess::GetText_guess() const {
    return text_20_guess;
}

/* A window's +0x1C link (its active child), walked by SetFocusWnd. */
struct CXWndChild_guess {
    /*0x00*/ char beforeChild_guess[0x1C];
    /*0x1C*/ CXWndChild_guess* child_1c_guess;
};

/* CXWndSlots_guess's order up to slot 41, which SetFocusWnd passes the old window to. */
struct CXWndFocusSlots_guess {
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
    virtual void Slot26_guess(PointValue_guess* pt_guess);    /* +0x68: callee pops 4 */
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
    virtual void Slot41_guess(CXWnd* old_guess);    /* +0xA4: callee pops 4 */
};

// FUNCTION: TITANIUM_EQMAIN 0x10054A40
// FUNCTION: TITANIUM 0x005AE050
// Cleans up focus and reference state for a window whose style includes bit 0x20.
int CXWndFocus_guess::ClearWndRefs_guess(CXWnd* wnd_guess) {
    if (((CXWndState_guess*)wnd_guess)->windowStyle_guess & 0x20) {
        ((CXWndSlots_guess*)wnd_guess)->Slot38_guess();
        if (focusWnd_44_guess == wnd_guess) {
            ((CXWndSlots_guess*)focusWnd_44_guess)->Slot42_guess(0);
            focusWnd_44_guess = 0;
        }
        if ((CXWnd*)wnd_48_guess == wnd_guess) {
            int count_guess = --count_6c_guess;
            if (count_guess <= 0) {
                wnd_48_guess = 0;
            }
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054A90
// FUNCTION: TITANIUM 0x005AE0A0
// Clears focus/reference state for a style-0x10 window, the alternate cleanup variant.
int CXWndFocus_guess::ClearWndRefsB_guess(CXWnd* wnd_guess) {
    if (((CXWndState_guess*)wnd_guess)->windowStyle_guess & 0x10) {
        ((CXWndSlots_guess*)wnd_guess)->Slot39_guess();
        if (focusWnd_44_guess == wnd_guess) {
            ((CXWndSlots_guess*)focusWnd_44_guess)->Slot42_guess(0);
            focusWnd_44_guess = 0;
        }
        if ((CXWnd*)wnd_48_guess == wnd_guess) {
            int count_guess = --count_6c_guess;
            if (count_guess <= 0) {
                wnd_48_guess = 0;
            }
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10054AE0
// FUNCTION: TITANIUM 0x005AE0F0
// Moves keyboard focus to a window, descending to its last child, and notifies old and new targets.
CXWnd* CXWndFocus_guess::SetFocusWnd_guess(CXWnd* wnd_guess) {
    CXWnd* old_guess = focusWnd_44_guess;
    if (old_guess != 0) {
        ((CXWndSlots_guess*)old_guess)->Slot42_guess((CXWndState_guess*)wnd_guess);
    }
    focusWnd_44_guess = wnd_guess;
    if (wnd_guess != 0) {
        for (CXWndChild_guess* child_guess = ((CXWndChild_guess*)wnd_guess)->child_1c_guess;
             child_guess != 0; child_guess = child_guess->child_1c_guess) {
            focusWnd_44_guess = (CXWnd*)child_guess;
        }
    }
    if (focusWnd_44_guess != 0) {
        ((CXWndFocusSlots_guess*)focusWnd_44_guess)->Slot41_guess(old_guess);
    }
    return old_guess;
}

// Reads the [Main] GlobalFadeToAlpha setting (default 0x80) from the UI ini; the result is returned.
// EXTERNAL: TITANIUM 0x005595B5 SuiteGetSettingInt_guess
int __cdecl SuiteGetSettingInt_guess(const char* section_guess, const char* key_guess, int default_guess,
    int add_guess);



// FUNCTION: TITANIUM 0x005AE320
// Reads the global fade-to-alpha UI setting, defaulting to 128 when it is missing.
int GlobalFadeToAlpha_guess() {
    return SuiteGetSettingInt_guess("Main", "GlobalFadeToAlpha", 0x80, 1);
}
