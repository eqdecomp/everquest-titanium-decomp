// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 60 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// The source object the ctor takes: a flag at +0xDC, an XML id at +0xE0.
struct Tpl060Src_guess {
    char pad_0000_guess[0xDC];      // 0x00
    unsigned char flag_dc_guess;    // 0xDC
    char pad_00dd_guess[3];         // 0xDD
    unsigned int xml_e0_guess;      // 0xE0
    CXStr e4_guess;                 // 0xE4
    unsigned int e8_guess;          // 0xE8
};

// Segmented int list at this+4 (layout of IntSegList010_guess): count, mask, shift, block table, flag.
struct SegList060_guess {
    int count_guess;                // 0x00
    int pad04_guess;                // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    int** blocks_guess;             // 0x10
    int pad14_guess;                // 0x14
    char flag_guess;                // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 SegList060_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00548095 SegList060_guess::Grow_guess
    void Grow_guess(int newCount_guess);

    // Appends one int: grow first, then count and the item are stored if the flag is set.
    void Add_guess(int value_guess) {
        int n_guess = count_guess;
        if (n_guess >= 0) {
            Grow_guess(n_guess + 1);
            if (flag_guess != 0)
                count_guess = n_guess + 1;
            if (flag_guess != 0)
                blocks_guess[n_guess >> shift_guess][n_guess & mask_guess] = value_guess;
        }
    }
};

// The argument of the 0x10075AD0 ctor (void* in the derived ctors): flag bytes, a CXStr at 0xE0, an int at 0xE4.
struct Init060_guess {
    unsigned char pad_00_guess[0x28];
    unsigned char flag_28_guess;            // 0x28
    unsigned char pad_29_guess[0x74 - 0x29];
    unsigned char flag_74_guess;            // 0x74
    unsigned char pad_75_guess[0xDC - 0x75];
    unsigned char flag_dc_guess;            // 0xDC
    unsigned char flag_dd_guess;            // 0xDD
    unsigned char flag_de_guess;            // 0xDE
    unsigned char flag_df_guess;            // 0xDF
    CXStr str_e0_guess;                     // 0xE0
    int field_e4_guess;                     // 0xE4
};

// Base of vtable 0x100C1FF8: its ctor is 0x100754B0 (TabWnd59's ctor, object 59), its virtual dtor 0x100752F0.
struct TabBase060_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100754B0 ??0TabBase060_guess@@QAE@PAUInit060_guess@@@Z
    // EXTERNAL: TITANIUM 0x005BDC90 ??0TabBase060_guess@@QAE@PAUInit060_guess@@@Z
    TabBase060_guess(Init060_guess* init_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100752F0 ??1TabBase060_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005BDAD0 ??1TabBase060_guess@@UAE@XZ
    virtual ~TabBase060_guess();
};

// Class of vtable 0x100C1FF0 as its base ctor sees it: the list at +4 and a flag at +0x60.
// EXTERNAL: TITANIUM_EQMAIN 0x100C1FF0 ??_7Vt100C1FF0Base_guess@@6B@
// EXTERNAL: TITANIUM 0x006658D8 ??_7Vt100C1FF0Base_guess@@6B@
struct Vt100C1FF0Base_guess : TabBase060_guess {
    Vt100C1FF0Base_guess(Tpl060Src_guess* src_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100752F0 ??1Vt100C1FF0Base_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005BDAD0 ??1Vt100C1FF0Base_guess@@UAE@XZ
    virtual ~Vt100C1FF0Base_guess();
    SegList060_guess list_guess;    // 0x04
    char pad_0020_guess[0x3C];      // 0x20
    int field_5c_guess;             // 0x5C
    unsigned char flag_60_guess;    // 0x60
};

// FUNCTION: TITANIUM_EQMAIN 0x10075670
// FUNCTION: TITANIUM 0x005BDE50
// Builds the shared base of a SIDL UI template, registering type 0xF and its enabled flag.
Vt100C1FF0Base_guess::Vt100C1FF0Base_guess(Tpl060Src_guess* src_guess)
    : TabBase060_guess((Init060_guess*)src_guess) {
    list_guess.Add_guess(0xF);
    if (src_guess == 0)
        flag_60_guess = 1;
    else
        flag_60_guess = src_guess->flag_dc_guess;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
void operator delete[](void* p);

// Source item of 0x34 bytes: the items of the source list of the 0x100C1FFC ctor.
struct Item34_guess {
    char pad_guess[0x34];
};

// Element of the array at +0x70 of vtable 0x100C1FFC: 0x14 bytes; its dtor is 0x100750F0 (the vector destructor's callback).
struct Elem14_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10075050 Elem14_guess::Elem14_guess
    // EXTERNAL: TITANIUM 0x005BD830 Elem14_guess::Elem14_guess
    Elem14_guess(const Item34_guess* item_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100750F0 ??1Elem14_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005BD8D0 ??1Elem14_guess@@QAE@XZ
    ~Elem14_guess();
    int f0_guess;                   // 0x00
    CXStr s4_guess;                 // 0x04
    int f8_guess;                   // 0x08
    char fc_guess;                  // 0x0C
    CXStr s10_guess;                // 0x10
};

// 0x2C bytes returned by value from SidlMgr060_guess::FindEnt44_guess: a CXStr at 0x00 (its dtor frees it), then ten
// ints. The default ctor zeroes all of them. The copy assignment is out of line (0x100036F0).
struct Ent44_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100036F0 ??4Ent44_guess@@QAEAAU0@ABU0@@Z
    // EXTERNAL: TITANIUM 0x00435AC2 ??4Ent44_guess@@QAEAAU0@ABU0@@Z
    Ent44_guess& operator=(const Ent44_guess& other_guess);
    Ent44_guess() : str00_guess(), f04_guess(0), f08_guess(0), f0c_guess(0), f10_guess(0), f14_guess(0),
                    f18_guess(0), f1c_guess(0), f20_guess(0), f24_guess(0), f28_guess(0) {}
    CXStr str00_guess;              // 0x00
    int f04_guess;                  // 0x04
    int f08_guess;                  // 0x08
    int f0c_guess;                  // 0x0C
    int f10_guess;                  // 0x10
    int f14_guess;                  // 0x14
    int f18_guess;                  // 0x18
    int f1c_guess;                  // 0x1C
    int f20_guess;                  // 0x20
    int f24_guess;                  // 0x24
    int f28_guess;                  // 0x28
};

// Returned by value from SidlMgr060_guess::FindRec_guess: a name, then three ints.
struct Rec060_guess {
    Rec060_guess() : name_guess(), a_guess(0), b_guess(0), c_guess(0) {}
    CXStr name_guess;               // 0x00
    int a_guess;                    // 0x04
    int b_guess;                    // 0x08
    int c_guess;                    // 0x0C
};

// The 0x38-byte node at +0xE8 of the 0x10076120 source: its name (a CXStr) at +0x18, six ids at +0x20..+0x34.
struct NodeSix060_guess {
    char pad_00_guess[0x18];
    CXStr name_18_guess;
    char pad_1c_guess[0x20 - 0x1C];
    unsigned int id_20_guess;
    unsigned int id_24_guess;
    unsigned int id_28_guess;
    unsigned int id_2c_guess;
    unsigned int id_30_guess;
    unsigned int id_34_guess;
};

// Returned by value from SidlMgr060_guess::FindRefSix_guess: a Rec060, then three ints at +0x10, +0x14, +0x18.
struct Rec1C060_guess : Rec060_guess {
    Rec1C060_guess() : Rec060_guess(), d_guess(0), e_guess(0), f_guess(0) {}
    int d_guess;
    int e_guess;
    int f_guess;
};

// The SIDL manager behind the global at 0x102E2874: FindTemplateByXmlId3 returns the host of a template by id.
struct SidlMgr060_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A7B0 SidlMgr060_guess::FindRefSix_guess
    // EXTERNAL: TITANIUM 0x005B4E30 SidlMgr060_guess::FindRefSix_guess
    Rec1C060_guess FindRefSix_guess(const NodeSix060_guess& node_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A050 SidlMgr060_guess::FindTemplateByXmlId2_guess
    // EXTERNAL: TITANIUM 0x005B47A0 SidlMgr060_guess::FindTemplateByXmlId2_guess
    void* FindTemplateByXmlId2_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A070 SidlMgr060_guess::FindTemplateByXmlId3_guess
    // EXTERNAL: TITANIUM 0x005B47C0 SidlMgr060_guess::FindTemplateByXmlId3_guess
    void* FindTemplateByXmlId3_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A090 SidlMgr060_guess::FindTemplateByXmlId1_guess
    // EXTERNAL: TITANIUM 0x005B47E0 SidlMgr060_guess::FindTemplateByXmlId1_guess
    unsigned int FindTemplateByXmlId1_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A8F0 SidlMgr060_guess::FindRec_guess
    // EXTERNAL: TITANIUM 0x005B4F70 SidlMgr060_guess::FindRec_guess
    Rec060_guess FindRec_guess(const CXStr& key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A660 SidlMgr060_guess::FindEnt44_guess
    // EXTERNAL: TITANIUM 0x005B4CE0 SidlMgr060_guess::FindEnt44_guess
    Ent44_guess FindEnt44_guess(const CXStr& key_guess);
};
#define g_sidlMgr060_guess SUITE_GLOBAL(SidlMgr060_guess*, 0x0099D3F4, 0x102E2874)

// EXTERNAL: TITANIUM_EQMAIN 0x10057AA0 PackColor59_guess
// EXTERNAL: TITANIUM 0x005B24C0 PackColor59_guess
unsigned int PackColor59_guess(const void* p_guess);

// Class of vtable 0x100C1FF0; its dtor is implicit (no user dtor). The ctor fills the list and the template host.
// EXTERNAL: TITANIUM_EQMAIN 0x100C1FF0 ??_7Vt100C1FF0_guess@@6B@
// EXTERNAL: TITANIUM 0x006658E4 ??_7Vt100C1FF0_guess@@6B@
struct Vt100C1FF0_guess : Vt100C1FF0Base_guess {
    void* result64_guess;           // 0x64

    Vt100C1FF0_guess(Tpl060Src_guess* src_guess);
    void* DelDtor_guess(unsigned char flags);
};

// Sibling of Vt100C1FF0_guess on the same vtable: list type 0x10, the template host by XmlId2 at +0x64.
// EXTERNAL: TITANIUM_EQMAIN 0x100C1FF0 ??_7Vt10075710_guess@@6B@
// EXTERNAL: TITANIUM 0x006658DC ??_7Vt10075710_guess@@6B@
struct Vt10075710_guess : Vt100C1FF0Base_guess {
    void* result64_guess;           // 0x64

    Vt10075710_guess(Tpl060Src_guess* src_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10075710
// FUNCTION: TITANIUM 0x005BDEF0
// Builds a SIDL UI template of type 0x10, looking up the entry named by its XML id.
Vt10075710_guess::Vt10075710_guess(Tpl060Src_guess* src_guess) : Vt100C1FF0Base_guess(src_guess) {
    list_guess.Add_guess(0x10);
    if (src_guess == 0)
        result64_guess = 0;
    else
        result64_guess = g_sidlMgr060_guess->FindTemplateByXmlId2_guess(src_guess->xml_e0_guess);
}

// The argument of the 0x100757C0 ctor: flag bytes at 0xE0..0xE2.
struct Opts060_guess {
    unsigned char pad_00_guess[0xE0];   // 0x00..0xDF
    unsigned char flagE0_guess;         // 0xE0
    unsigned char flagE1_guess;         // 0xE1
    unsigned char flagE2_guess;         // 0xE2
};

// Sibling on vtable 0x100C1FF0: list type 0x11, a flag word at +0x64 (stored whole, or-ed as a byte).
// EXTERNAL: TITANIUM_EQMAIN 0x100C1FF0 ??_7Vt100757C0_guess@@6B@
// EXTERNAL: TITANIUM 0x006658E0 ??_7Vt100757C0_guess@@6B@
struct Vt100757C0_guess : Vt100C1FF0Base_guess {
    union {
        unsigned short flags64_guess;   // 0x64
        unsigned char flags64lo_guess;
    };

    Vt100757C0_guess(Opts060_guess* opts_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100757C0
// FUNCTION: TITANIUM 0x005BDFA0
// Builds a SIDL UI template of type 0x11, packing three option flags into its flag word.
Vt100757C0_guess::Vt100757C0_guess(Opts060_guess* opts_guess)
    : Vt100C1FF0Base_guess((Tpl060Src_guess*)opts_guess) {
    list_guess.Add_guess(0x11);
    flags64_guess = 0;
    if (opts_guess == 0) {
        field_5c_guess = -1;
    } else {
        if (opts_guess->flagE1_guess != 0)
            flags64_guess = 0x10;
        if (opts_guess->flagE2_guess != 0)
            flags64lo_guess |= 8;
        if (opts_guess->flagE0_guess != 0)
            flags64lo_guess |= 1;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10075890
// FUNCTION: TITANIUM 0x005BE070
// Builds a SIDL UI template of type 0x12, looking up the text entry named by its XML id.
Vt100C1FF0_guess::Vt100C1FF0_guess(Tpl060Src_guess* src_guess) : Vt100C1FF0Base_guess(src_guess) {
    list_guess.Add_guess(0x12);
    if (src_guess == 0)
        result64_guess = 0;
    else
        result64_guess = g_sidlMgr060_guess->FindTemplateByXmlId3_guess(src_guess->xml_e0_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10075940
// FUNCTION: TITANIUM 0x005BE120
// Deleting destructor for the type-0x12 SIDL UI template object.
void* Vt100C1FF0_guess::DelDtor_guess(unsigned char flags) {
    this->Vt100C1FF0_guess::~Vt100C1FF0_guess();
    if ((flags & 1) != 0) operator delete(this);
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10075960
// FUNCTION: TITANIUM 0x005BE140
// GENERATED: Vt100C1FF0_guess::~Vt100C1FF0_guess

// Class of vtable 0x100C1FF4 as its ctor sees it: the vtable is stored here, so it derives from the polymorphic
// base (ctor 0x10075670). Same layout as Vt100C1FF4_guess below, which holds the landed dtor and DelDtor: those
// compile to their original bytes only from a non-polymorphic class (with this base they differ; cause not isolated).
// EXTERNAL: TITANIUM_EQMAIN 0x100C1FF4 ??_7Vt100C1FF4Ctor_guess@@6B@
// EXTERNAL: TITANIUM 0x006658E8 ??_7Vt100C1FF4Ctor_guess@@6B@
struct Vt100C1FF4Ctor_guess : Vt100C1FF0Base_guess {
    void* result64_guess;           // 0x64
    CXStr str68_guess;              // 0x68
    unsigned int field6c_guess;     // 0x6C

    Vt100C1FF4Ctor_guess(Tpl060Src_guess* src_guess);
};

// Base with a non-virtual dtor at 0x100752F0; its own fields fill the first 0x68 bytes.
struct Vt100C1FF4Base_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100752F0 ??1Vt100C1FF4Base_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005BDAD0 ??1Vt100C1FF4Base_guess@@QAE@XZ
    ~Vt100C1FF4Base_guess();
    char pad_guess[0x68];
};

// Class of vtable 0x100C1FF4: a string sits at +0x68 (the landed dtor and DelDtor are of this class).
struct Vt100C1FF4_guess : Vt100C1FF4Base_guess {
    CXStr str68_guess;          // 0x68

    ~Vt100C1FF4_guess();
    void* DelDtor_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x10075970
// FUNCTION: TITANIUM 0x005BE150
// Builds a SIDL UI template of type 0x13 with text and color, looking up its XML id.
Vt100C1FF4Ctor_guess::Vt100C1FF4Ctor_guess(Tpl060Src_guess* src_guess) : Vt100C1FF0Base_guess(src_guess) {
    list_guess.Add_guess(0x13);
    if (src_guess == 0) {
        result64_guess = 0;
        field6c_guess = 0xFFFFFFFF;
    } else {
        result64_guess = g_sidlMgr060_guess->FindTemplateByXmlId3_guess(src_guess->xml_e0_guess);
        str68_guess = src_guess->e4_guess;
        field6c_guess = PackColor59_guess(&src_guess->e8_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10075A50
// FUNCTION: TITANIUM 0x005BE230
// Deleting destructor for the type-0x13 text-and-color SIDL UI template.
void* Vt100C1FF4_guess::DelDtor_guess(unsigned char flags) {
    this->Vt100C1FF4_guess::~Vt100C1FF4_guess();
    if ((flags & 1) != 0) operator delete(this);
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10075A70
// FUNCTION: TITANIUM 0x005BE250
// Destructor body for the type-0x13 text-and-color SIDL UI template.
Vt100C1FF4_guess::~Vt100C1FF4_guess()
{
}

// Class of vtable 0x100C1FF8 (dtor 0x100753A0): vptr at 0x00, list at 0x04, flags at 0x60, a CXStr at 0x64, the
// result at 0x68. The derived ctors pass their own source as void*; this ctor reads it as Init060_guess.
// EXTERNAL: TITANIUM_EQMAIN 0x100C1FF8 ??_7Vt100C1FF8Poly_guess@@6B@
// EXTERNAL: TITANIUM 0x006658EC ??_7Vt100C1FF8Poly_guess@@6B@
struct Vt100C1FF8Poly_guess : TabBase060_guess {
    Vt100C1FF8Poly_guess(void* src_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100753A0 ??1Vt100C1FF8Poly_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005BDB80 ??1Vt100C1FF8Poly_guess@@UAE@XZ
    virtual ~Vt100C1FF8Poly_guess();
    SegList060_guess list_guess;            // 0x04
    unsigned char pad_20_guess[0x40];       // 0x20..0x5F
    int flags_60_guess;                     // 0x60
    CXStr str_64_guess;                     // 0x64
    unsigned int result_68_guess;           // 0x68
};

// FUNCTION: TITANIUM_EQMAIN 0x10075AD0
// FUNCTION: TITANIUM 0x005BE2B0
// Builds the type-0x14 SIDL UI template base with six flags, text, and an id-based lookup.
Vt100C1FF8Poly_guess::Vt100C1FF8Poly_guess(void* src_guess)
    : TabBase060_guess((Init060_guess*)src_guess), str_64_guess()
{
    Init060_guess* init_guess = (Init060_guess*)src_guess;
    SegList060_guess* seg_guess = &list_guess;
    int n_guess = seg_guess->count_guess;
    if (n_guess >= 0) {
        seg_guess->Grow_guess(n_guess + 1);
        if (seg_guess->flag_guess != 0)
            seg_guess->count_guess = n_guess + 1;
        if (seg_guess->flag_guess != 0)
            seg_guess->blocks_guess[n_guess >> seg_guess->shift_guess][n_guess & seg_guess->mask_guess] = 0x14;
    }
    unsigned int value_guess = 0;
    if (init_guess == 0) {
        flags_60_guess = 0;
    } else {
        if (init_guess->flag_28_guess != 0) value_guess |= 0x80;
        if (init_guess->flag_74_guess != 0) value_guess |= 0x100;
        if (init_guess->flag_dd_guess != 0) value_guess |= 2;
        if (init_guess->flag_dc_guess != 0) value_guess |= 1;
        if (init_guess->flag_de_guess != 0) value_guess |= 0x400;
        if (init_guess->flag_df_guess != 0) value_guess |= 0x40;
        flags_60_guess = value_guess;
        str_64_guess = init_guess->str_e0_guess;
        value_guess = g_sidlMgr060_guess->FindTemplateByXmlId1_guess(init_guess->field_e4_guess);
    }
    result_68_guess = value_guess;
}

// Class of vtable 0x100C1FF8; its dtor is 0x100753A0 (object 59), called directly by the deleting dtor.
struct Vt100C1FF8_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100753A0 ??1Vt100C1FF8_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005BDB80 ??1Vt100C1FF8_guess@@QAE@XZ
    ~Vt100C1FF8_guess();
    unsigned char pad_guess[0x6C];  // its own fields fill 0x00..0x6B
    void* DelDtor_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x10075BE0
// FUNCTION: TITANIUM 0x005BE3C0
// Deleting destructor for the type-0x14 SIDL UI template base.
void* Vt100C1FF8_guess::DelDtor_guess(unsigned char flags) {
    this->Vt100C1FF8_guess::~Vt100C1FF8_guess();
    if ((flags & 1) != 0) operator delete(this);
    return this;
}

// Source of the 0x100C1FFC ctor: a segmented list of 0x34-byte items at +0xE8 (count, mask, shift, block table) and
// a flag at +0x104.
struct Src060C00_guess {
    char pad_0000_guess[0xE8];      // 0x00
    int count_e8_guess;             // 0xE8
    int pad_ec_guess;               // 0xEC
    unsigned int mask_f0_guess;     // 0xF0
    int shift_f4_guess;             // 0xF4
    Item34_guess** blocks_f8_guess; // 0xF8
    char pad_fc_guess[0x8];         // 0xFC
    unsigned char flag_104_guess;   // 0x104
};

// Segmented list of Elem14 at +0x6C of vtable 0x100C1FFC: count, array, capacity, flag.
struct ElemList060_guess {
    ElemList060_guess() {
        arr_guess = 0;
        count_guess = 0;
        cap_guess = 0;
        flag_guess = 1;
    }
    ~ElemList060_guess() {
        if (arr_guess != 0) {
            delete[] arr_guess;
        }
        arr_guess = 0;
        count_guess = 0;
        cap_guess = 0;
    }
    int count_guess;                // 0x00
    Elem14_guess* arr_guess;        // 0x04
    int cap_guess;                  // 0x08
    char flag_guess;                // 0x0C

    // EXTERNAL: TITANIUM_EQMAIN 0x10075170 ElemList060_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x005BD950 ElemList060_guess::Grow_guess
    void Grow_guess(int newCount_guess);

    void Add_guess(const Elem14_guess& value_guess) {
        int n_guess = count_guess;
        if (n_guess >= 0) {
            Grow_guess(n_guess + 1);
            if (arr_guess != 0) {
                count_guess = n_guess + 1;
                arr_guess[n_guess] = value_guess;
            }
        }
    }
};

// Class of vtable 0x100C1FFC as its ctor sees it: the vtable is stored here, so it derives from the polymorphic
// base (ctor 0x10075AD0). Own fields: the Elem14 list at 0x6C, a flag at 0x7C.
// EXTERNAL: TITANIUM_EQMAIN 0x100C1FFC ??_7Vt100C1FFCCtor_guess@@6B@
// EXTERNAL: TITANIUM 0x006658F0 ??_7Vt100C1FFCCtor_guess@@6B@
struct Vt100C1FFCCtor_guess : Vt100C1FF8Poly_guess {
    ElemList060_guess list6c_guess; // 0x6C
    unsigned char flag_7c_guess;    // 0x7C

    Vt100C1FFCCtor_guess(Src060C00_guess* src_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10075C00
// @early-stop: budget, structural ndiff=55, first-diff shape
// FUNCTION: TITANIUM 0x005BE3E0
// Builds a type-0x16 SIDL UI list template, copying its entries from the source item array.
Vt100C1FFCCtor_guess::Vt100C1FFCCtor_guess(Src060C00_guess* src_guess) : Vt100C1FF8Poly_guess(src_guess) {
    list_guess.Add_guess(0x16);
    if (src_guess == 0) {
        flag_7c_guess = 0;
    } else {
        flag_7c_guess = src_guess->flag_104_guess;
        for (int i_guess = 0; i_guess < src_guess->count_e8_guess; i_guess++) {
            Elem14_guess tmp_guess(src_guess->blocks_f8_guess[i_guess >> src_guess->shift_f4_guess] +
                                   (src_guess->mask_f0_guess & i_guess));
            list6c_guess.Add_guess(tmp_guess);
        }
    }
}

// Class of vtable 0x100C1FFC: derives from Vt100C1FF8 (dtor 0x100753A0); its own fields start at 0x6C.
struct Vt100C1FFC_guess : Vt100C1FF8_guess {
    int field_6c_guess;             // 0x6C
    Elem14_guess* arr_70_guess;     // 0x70
    int count_74_guess;             // 0x74
    ~Vt100C1FFC_guess();
    void* DelDtor_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x10075D90
// FUNCTION: TITANIUM 0x005BE570
// Deleting destructor for the type-0x16 SIDL UI list template.
void* Vt100C1FFC_guess::DelDtor_guess(unsigned char flags) {
    this->Vt100C1FFC_guess::~Vt100C1FFC_guess();
    if ((flags & 1) != 0) operator delete(this);
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10075DB0
// FUNCTION: TITANIUM 0x005BE590
// Destructor for the type-0x16 SIDL UI list template; frees its entry array.
Vt100C1FFC_guess::~Vt100C1FFC_guess() {
    if (arr_70_guess != 0) {
        delete[] arr_70_guess;
    }
    arr_70_guess = 0;
    count_74_guess = 0;
    field_6c_guess = 0;
}

// Two ints at 0xB0/0xB4 (one 8-byte field); the default ctor zeroes both, Set_guess stores a pair.
struct Pair8_guess {
    Pair8_guess() : a_guess(0), b_guess(0) {}
    void Set_guess(int va_guess, int vb_guess) { a_guess = va_guess; b_guess = vb_guess; }
    int a_guess;                    // 0x00
    int b_guess;                    // 0x04
};

// The source object of the 0x100C2000 ctor: a byte at 0xE8, CXStr values at 0xEC, 0xF0, 0xF4, 0x13C, 0x140, 0x144,
// ints at 0x164, 0x168, 0x188, 0x18C.
struct Src060E30_guess {
    char pad_0000_guess[0xE8];      // 0x00
    unsigned char e8_guess;         // 0xE8
    CXStr ec_guess;                 // 0xEC
    CXStr f0_guess;                 // 0xF0
    CXStr f4_guess;                 // 0xF4
    char pad_f8_guess[0x44];        // 0xF8..0x13B
    CXStr x13c_guess;               // 0x13C
    CXStr x140_guess;               // 0x140
    CXStr x144_guess;               // 0x144
    char pad_148_guess[0x1C];       // 0x148..0x163
    int x164_guess;                 // 0x164
    int x168_guess;                 // 0x168
    char pad_16c_guess[0x1C];       // 0x16C..0x187
    int x188_guess;                 // 0x188
    int x18c_guess;                 // 0x18C
};

// Class of vtable 0x100C2000 (ctor 0x10075E30 below; deleting dtor 0x10075FF0, Vt10076010_guess's layout).
// EXTERNAL: TITANIUM_EQMAIN 0x100C2000 ??_7Vt100C2000_guess@@6B@
// EXTERNAL: TITANIUM 0x006658F4 ??_7Vt100C2000_guess@@6B@
struct Vt100C2000_guess : Vt100C1FF8Poly_guess {
    unsigned char b6c_guess;        // 0x6C
    CXStr str70_guess;              // 0x70
    CXStr str74_guess;              // 0x74
    Ent44_guess ent78_guess;        // 0x78..0xA3
    CXStr stra4_guess;              // 0xA4
    CXStr stra8_guess;              // 0xA8
    CXStr strac_guess;              // 0xAC
    Pair8_guess pair_b0_guess;      // 0xB0..0xB7
    int b8_guess;                   // 0xB8
    int bc_guess;                   // 0xBC

    Vt100C2000_guess(Src060E30_guess* src_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10075E30
// FUNCTION: TITANIUM 0x005BE610
// Builds a type-0x17 SIDL UI template from text fields, an entry lookup, a pair and two values.
Vt100C2000_guess::Vt100C2000_guess(Src060E30_guess* src_guess)
    : Vt100C1FF8Poly_guess(src_guess), str70_guess(), str74_guess(), ent78_guess(), stra4_guess(), stra8_guess(),
      strac_guess(), pair_b0_guess() {
    list_guess.Add_guess(0x17);
    if (src_guess != 0) {
        b6c_guess = src_guess->e8_guess;
        str70_guess = src_guess->ec_guess;
        strac_guess = src_guess->x144_guess;
        stra4_guess = src_guess->x13c_guess;
        stra8_guess = src_guess->x140_guess;
        str74_guess = src_guess->f0_guess;
        ent78_guess = g_sidlMgr060_guess->FindEnt44_guess(src_guess->f4_guess);
        pair_b0_guess.Set_guess(src_guess->x164_guess, src_guess->x168_guess);
        b8_guess = src_guess->x188_guess;
        bc_guess = src_guess->x18c_guess;
    }
}

// Class with base Vt100C1FF8 (dtor 0x100753A0) and six CXStr members at 0x70..0xAC; no vtable store in its dtor.
struct Vt10076010_guess : Vt100C1FF8_guess {
    int field_6c_guess;                 // 0x6C
    CXStr str_70_guess;                 // 0x70
    CXStr str_74_guess;                 // 0x74
    CXStr str_78_guess;                 // 0x78
    unsigned char pad_7c_guess[0x28];   // 0x7C..0xA3
    CXStr str_a4_guess;                 // 0xA4
    CXStr str_a8_guess;                 // 0xA8
    CXStr str_ac_guess;                 // 0xAC
    ~Vt10076010_guess();
    void* DelDtor_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x10075FF0
// FUNCTION: TITANIUM 0x005BE7D0
// Deleting destructor for the type-0x17 multi-string SIDL UI template.
void* Vt10076010_guess::DelDtor_guess(unsigned char flags) {
    this->Vt10076010_guess::~Vt10076010_guess();
    if ((flags & 1) != 0) operator delete(this);
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10076010
// FUNCTION: TITANIUM 0x005BE7F0
// Destructor body for the type-0x17 multi-string SIDL UI template.
Vt10076010_guess::~Vt10076010_guess() {
}

// Class of vtable 0x100C2004: derives from Vt100C1FF8 (dtor 0x100753A0); a CXStr member at +0x6C.
struct Vtbl_100C2004_guess : Vt100C1FF8_guess {
    CXStr str_6c_guess;             // 0x6C
    ~Vtbl_100C2004_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100763E0
// FUNCTION: TITANIUM 0x005BEBC0
// Destructor body for the type-0x19 record-backed SIDL UI template.
Vtbl_100C2004_guess::~Vtbl_100C2004_guess() {}

// The source object of the 0x100C2004 ctor: a CXStr key at +0xE8, two ints at +0x114 and +0x118.
struct Src2060_guess {
    char pad_0000_guess[0xE8];      // 0x00
    CXStr key_e8_guess;             // 0xE8
    char pad_ec_guess[0x28];        // 0xEC
    int v114_guess;                 // 0x114
    int v118_guess;                 // 0x118
};

// Class of vtable 0x100C2004; its one slot is the deleting dtor 0x100762B0. The non-deleting dtor
// 0x100763E0 is not in this file yet (EXTERNAL here).
// EXTERNAL: TITANIUM_EQMAIN 0x100C2004 ??_7Vt100C2004_guess@@6B@
// EXTERNAL: TITANIUM 0x006658FC ??_7Vt100C2004_guess@@6B@
struct Vt100C2004_guess : Vt100C1FF8Poly_guess {
    Rec060_guess rec_6c_guess;      // 0x6C: name at 0x6C, a 0x70, b 0x74, c 0x78
    int f7c_guess;                  // 0x7C
    int f80_guess;                  // 0x80

    Vt100C2004_guess(Src2060_guess* src_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100763E0 ??1Vt100C2004_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005BEBC0 ??1Vt100C2004_guess@@UAE@XZ
    virtual ~Vt100C2004_guess();
    void* DelDtor_guess(unsigned char flags);
};



// FUNCTION: TITANIUM_EQMAIN 0x100762B0
// FUNCTION: TITANIUM 0x005BEA90
// Deleting destructor for the type-0x19 record-backed SIDL UI template.
void* Vt100C2004_guess::DelDtor_guess(unsigned char flags) {
    this->Vt100C2004_guess::~Vt100C2004_guess();
    if ((flags & 1) != 0) operator delete(this);
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x100762D0
// FUNCTION: TITANIUM 0x005BEAB0
// Builds a type-0x19 SIDL UI template by record-key lookup, copying two source values.
Vt100C2004_guess::Vt100C2004_guess(Src2060_guess* src_guess)
    : Vt100C1FF8Poly_guess(src_guess), rec_6c_guess() {
    list_guess.Add_guess(0x19);
    if (src_guess != 0) {
        rec_6c_guess = g_sidlMgr060_guess->FindRec_guess(src_guess->key_e8_guess);
        f7c_guess = src_guess->v114_guess;
        f80_guess = src_guess->v118_guess;
    }
}

// The source object of the 0x10076120 ctor: the node at +0xE8 (not a CXStr), ints at +0x120, +0x188..+0x194.
struct Src2064_guess {
    char pad_0000_guess[0xE8];      // 0x00
    NodeSix060_guess node_e8_guess; // 0xE8 .. 0x11F
    int v120_guess;                 // 0x120
    unsigned int v124_guess;        // 0x124 (color)
    char pad_128_guess[0x2C];       // 0x128
    unsigned char v154_guess;       // 0x154
    char pad_155_guess[3];          // 0x155
    unsigned int v158_guess;        // 0x158 (color)
    char pad_15c_guess[0x2C];       // 0x15C
    int v188_guess;                 // 0x188
    int v18c_guess;                 // 0x18C
    int v190_guess;                 // 0x190
    int v194_guess;                 // 0x194
};

// Class of vtable 0x100C2004 as the 0x10076120 ctor sees it: a 7-field record at +0x6C (the 0x100762D0 class has a
// 4-field one; the two ctors share the vtable, not the layout).
// EXTERNAL: TITANIUM_EQMAIN 0x100C2004 ??_7Vt10076120_guess@@6B@
// EXTERNAL: TITANIUM 0x006658F8 ??_7Vt10076120_guess@@6B@
struct Vt10076120_guess : Vt100C1FF8Poly_guess {
    Rec1C060_guess rec_6c_guess;    // 0x6C .. 0x87
    int f88_guess;                  // 0x88
    unsigned int f8c_guess;         // 0x8C
    unsigned int f90_guess;         // 0x90
    unsigned char f94_guess;        // 0x94
    int f98_guess;                  // 0x98
    int f9c_guess;                  // 0x9C
    int fa0_guess;                  // 0xA0
    int fa4_guess;                  // 0xA4

    Vt10076120_guess(Src2064_guess* src_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10076120
// FUNCTION: TITANIUM 0x005BE900
// Builds a type-0x18 SIDL UI template from a node reference, copying values and two colors.
Vt10076120_guess::Vt10076120_guess(Src2064_guess* src_guess)
    : Vt100C1FF8Poly_guess(src_guess), rec_6c_guess() {
    list_guess.Add_guess(0x18);
    if (src_guess != 0) {
        rec_6c_guess = g_sidlMgr060_guess->FindRefSix_guess(src_guess->node_e8_guess);
        f88_guess = src_guess->v120_guess;
        f8c_guess = PackColor59_guess(&src_guess->v124_guess);
        f94_guess = src_guess->v154_guess;
        f90_guess = PackColor59_guess(&src_guess->v158_guess);
        f98_guess = src_guess->v188_guess;
        f9c_guess = src_guess->v18c_guess;
        fa0_guess = src_guess->v190_guess;
        fa4_guess = src_guess->v194_guess;
    }
}

