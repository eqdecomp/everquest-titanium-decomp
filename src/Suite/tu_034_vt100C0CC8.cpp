// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 34 (TU map).
#include "suite/suite.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* Virtual slots 4 and 5 take one argument. Slots 6 and 7 pass it on to them and return true. */
class SlotHost_guess
{
public:
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess(int arg);
    virtual void Slot05_guess(int arg);
    virtual bool Slot06_guess(int arg);
    virtual bool Slot07_guess(int arg);
};

// Vtable 0x100C0CC8 (11 slots). Its dtor (slot 0) stores the vtable, then destroys the members from +0xB0 down to +0x04.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0CC8 ??_7Vt100C0CC8_034_guess@@6B@
// EXTERNAL: TITANIUM 0x00664F40 ??_7Vt100C0CC8_034_guess@@6B@

// 28-byte member at +0x04: out-of-line dtor 0x10045EE0.
struct Sub4_034_guess
{
    char bytes_guess[0x1C];                  // 0x00..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x10045EE0 Sub4_034_guess::~Sub4_034_guess
    // EXTERNAL: TITANIUM 0x00591770 Sub4_034_guess::~Sub4_034_guess
    ~Sub4_034_guess();
};

// 28-byte member at +0x20: out-of-line dtor 0x1005A480.
struct Chunks28_034_guess
{
    char bytes_guess[0x1C];                  // 0x00..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A480 Chunks28_034_guess::~Chunks28_034_guess
    // EXTERNAL: TITANIUM 0x005B4B00 Chunks28_034_guess::~Chunks28_034_guess
    ~Chunks28_034_guess();
};

// 28-byte member at +0x3C: out-of-line dtor 0x1005C030.
struct Table4000_034_guess
{
    char bytes_guess[0x1C];                  // 0x00..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C030 Table4000_034_guess::~Table4000_034_guess
    // EXTERNAL: TITANIUM 0x005B6690 Table4000_034_guess::~Table4000_034_guess
    ~Table4000_034_guess();
};

// 28-byte member at +0x58: out-of-line dtor 0x1005A4F0.
struct Tab044_034_guess
{
    char bytes_guess[0x1C];                  // 0x00..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A4F0 Tab044_034_guess::~Tab044_034_guess
    // EXTERNAL: TITANIUM 0x005B4B70 Tab044_034_guess::~Tab044_034_guess
    ~Tab044_034_guess();
};

// 60-byte member at +0x74: vptr, then 14 dwords. Out-of-line virtual dtor 0x1008D0B0.
struct Sub74_034_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D0B0 Sub74_034_guess::~Sub74_034_guess
    // EXTERNAL: TITANIUM 0x005DA8B0 Sub74_034_guess::~Sub74_034_guess
    virtual ~Sub74_034_guess();
    int m_04_guess[14];                      // +0x04..0x3B
};

// A pointer slot (4 bytes): its inline dtor releases the pointer through Release_guess (this = the slot).
struct PtrSlot034_guess
{
    void* p_guess;                           // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x100432C0 PtrSlot034_guess::Release_guess
    // EXTERNAL: TITANIUM 0x00571D00 PtrSlot034_guess::Release_guess
    void Release_guess(void* p);

    ~PtrSlot034_guess()
    {
        if (p_guess != 0) {
            Release_guess(p_guess);
        }
        p_guess = 0;
    }
};

// Members in declaration order; the dtor destroys them in reverse.
class Vt100C0CC8_034_guess
{
public:
    virtual ~Vt100C0CC8_034_guess();

    Sub4_034_guess m_04_guess;               // +0x04
    Chunks28_034_guess m_20_guess;           // +0x20
    Table4000_034_guess m_3C_guess;          // +0x3C
    Tab044_034_guess m_58_guess;             // +0x58
    Sub74_034_guess m_74_guess;              // +0x74
    PtrSlot034_guess m_B0_guess;             // +0xB0
};

// FUNCTION: TITANIUM_EQMAIN 0x1005C070
// FUNCTION: TITANIUM 0x005B66D0
// Empty destructor for the Vt100C0CC8 layer; it releases no members at this level.
Vt100C0CC8_034_guess::~Vt100C0CC8_034_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C110
// FUNCTION: TITANIUM 0x005B6770
bool SlotHost_guess::Slot06_guess(int arg)
{
    Slot04_guess(arg);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C120
// FUNCTION: TITANIUM 0x005B6780
bool SlotHost_guess::Slot07_guess(int arg)
{
    Slot05_guess(arg);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C130
// Constant yes predicate: it always answers affirmatively without inspecting any state.
bool Yes_guess()
{
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C140
// FUNCTION: TITANIUM 0x005B67A0
// GENERATED: Vt100C0CC8_034_guess::`scalar deleting destructor'

struct RefBlock034_guess;

/* A refcounted-pointer holder: a block pointer at +0x08 (as tu_053's XMLDataPtrHolder_guess). */
struct XMLDataPtrHolder034_guess
{
    int m_00_guess;                                  // +0x00
    char m_04_guess;                                 // +0x04
    char pad_05_guess[3];                            // +0x05..0x07
    RefBlock034_guess* ptr_08_guess;                 // +0x08

    // EXTERNAL: TITANIUM_EQMAIN 0x10071A80 XMLDataPtrHolder034_guess::SetNewPtr_guess
    // EXTERNAL: TITANIUM 0x005C27E0 XMLDataPtrHolder034_guess::SetNewPtr_guess
    void SetNewPtr_guess(RefBlock034_guess* p);
};

// EXTERNAL: TITANIUM_EQMAIN 0x10088610 LoadRefBlock034_guess
// EXTERNAL: TITANIUM 0x005D63F0 LoadRefBlock034_guess
RefBlock034_guess* __cdecl LoadRefBlock034_guess(int a, int b);

// FUNCTION: TITANIUM_EQMAIN 0x1005C160
// FUNCTION: TITANIUM 0x005B67C0
// Loads a reference block and installs it in the holder, then hands the block back.
RefBlock034_guess* __stdcall LoadRefBlockIntoHolder_guess(XMLDataPtrHolder034_guess* holder, int a, int b)
{
    RefBlock034_guess* p = LoadRefBlock034_guess(a, b);
    holder->SetNewPtr_guess(p);
    return p;
}

// Derived class with vtable 0x100C0CF4 (11 slots, the table after 0x100C0CC8). Its dtor stores the vtable and then
// runs the base dtor as its last step.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0CF4 ??_7Vt100C0CF4_034_guess@@6B@
// EXTERNAL: TITANIUM 0x00664F6C ??_7Vt100C0CF4_034_guess@@6B@
class Vt100C0CF4_034_guess : public Vt100C0CC8_034_guess
{
public:
    virtual ~Vt100C0CF4_034_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005C1B0
// FUNCTION: TITANIUM 0x005B6810
// Empty destructor for the Vt100C0CF4 layer, which adds nothing over the C0CC8 base.
Vt100C0CF4_034_guess::~Vt100C0CF4_034_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C1C0
// FUNCTION: TITANIUM 0x005B6820
// GENERATED: Vt100C0CF4_034_guess::`scalar deleting destructor'

// A 0x1C-byte list at +0x2C: its destructor (0x10058D00) frees the pages at +0x10.
struct Seg034_guess
{
    int count_guess;                     // 0x00
    int pad04_guess;                     // 0x04
    unsigned int mask_guess;             // 0x08
    unsigned int shift_guess;            // 0x0C
    int** pages_guess;                   // 0x10
    int pad14_guess;                     // 0x14
    bool flag_guess;                     // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10058D00 Seg034_guess::~Seg034_guess
    // EXTERNAL: TITANIUM 0x005CB7E0 Seg034_guess::~Seg034_guess
    ~Seg034_guess();
};

// The same shape at +0x48: its destructor (0x10047DA0) destroys the elements, then the pages.
struct Rec034_guess
{
    int count_guess;                     // 0x00
    int pad04_guess;                     // 0x04
    unsigned int mask_guess;             // 0x08
    unsigned int shift_guess;            // 0x0C
    int** pages_guess;                   // 0x10
    int pad14_guess;                     // 0x14
    bool flag_guess;                     // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10047DA0 Rec034_guess::~Rec034_guess
    // EXTERNAL: TITANIUM 0x005935A0 Rec034_guess::~Rec034_guess
    ~Rec034_guess();
};

// Base with vtable 0x100C0B84; its virtual dtor is 0x10057930.
class Vtbl_100C0B84_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 ??1Vtbl_100C0B84_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B2350 ??1Vtbl_100C0B84_guess@@UAE@XZ
    virtual ~Vtbl_100C0B84_guess();
};

// Derived class with vtable 0x100C0D50. Its dtor stores the vtable, destroys the member at +0x48, then the one at
// +0x2C, then runs the base dtor.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0D50 ??_7CParamUi2DAnimation_guess@@6B@
// EXTERNAL: TITANIUM 0x00664FC8 ??_7CParamUi2DAnimation_guess@@6B@
class CParamUi2DAnimation_guess : public Vtbl_100C0B84_guess
{
public:
    virtual ~CParamUi2DAnimation_guess();

    char gap04_guess[0x28];              // 0x04..0x2B
    Seg034_guess seg2c_guess;            // 0x2C
    Rec034_guess rec48_guess;            // 0x48
};

// FUNCTION: TITANIUM_EQMAIN 0x1005C340
// FUNCTION: TITANIUM 0x005B69A0
// Destructor for the Vtbl_100C0D50 layer; its only work is one teardown call.
CParamUi2DAnimation_guess::~CParamUi2DAnimation_guess()
{
}

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

// FUNCTION: TITANIUM_EQMAIN 0x1005C3A0
// FUNCTION: TITANIUM 0x005B6A00
// GENERATED: CParamUi2DAnimation_guess::`scalar deleting destructor'

// Base at +0x00: vtable 0x100C0B84, virtual dtor out of line at 0x10057930.
class Vt100C0B84_034_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 ??1Vt100C0B84_034_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B2350 ??1Vt100C0B84_034_guess@@UAE@XZ
    virtual ~Vt100C0B84_034_guess();
};

// CXMLData: only its virtual dtor is used here, out of line at 0x10078300.
class CXMLData034_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10078300 ??1CXMLData034_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005C6090 ??1CXMLData034_guess@@UAE@XZ
    virtual ~CXMLData034_guess();
};

// Member at +0x20, vtable 0x100C0B6C. Its dtor is inline: store the vtable, call the CXMLData dtor.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0B6C ??_7Vt100C0B6C_034_guess@@6B@
// EXTERNAL: TITANIUM 0x00664DF4 ??_7Vt100C0B6C_034_guess@@6B@
class Vt100C0B6C_034_guess : public CXMLData034_guess
{
public:
    virtual void Key_guess();   // key function, not defined here: the vtable stays external
    virtual ~Vt100C0B6C_034_guess() {}
};

// Member at +0x44: its dtor is out of line at 0x10047DA0 (destroys the elements). Same 0x1C-byte shape as Rec034.
struct SomChunkList034_guess
{
    char bytes_guess[0x1C];                  // 0x00..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x10047DA0 SomChunkList034_guess::~SomChunkList034_guess
    // EXTERNAL: TITANIUM 0x005935A0 SomChunkList034_guess::~SomChunkList034_guess
    ~SomChunkList034_guess();
};

// Vtable 0x100C0D20: base at +0x00, sub-object at +0x20, list at +0x44.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0D20 ??_7CParamTextureInfo_guess@@6B@
// EXTERNAL: TITANIUM 0x00664F98 ??_7CParamTextureInfo_guess@@6B@
class CParamTextureInfo_guess : public Vt100C0B84_034_guess
{
public:
    virtual void Key_guess();   // key function, not defined here: the vtable stays external
    char gap04_guess[0x1C];                 // 0x04..0x1F
    Vt100C0B6C_034_guess sub20_guess;       // 0x20
    char gap24_guess[0x20];                 // 0x24..0x43
    SomChunkList034_guess list44_guess;     // 0x44
    virtual ~CParamTextureInfo_guess();
};



// FUNCTION: TITANIUM_EQMAIN 0x1005C1E0
// FUNCTION: TITANIUM 0x005B6840
// Empty destructor for Vt100C0D20; the gadget chunk and list members are left untouched.
CParamTextureInfo_guess::~CParamTextureInfo_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C250
// FUNCTION: TITANIUM 0x005B68B0
// GENERATED: CParamTextureInfo_guess::`scalar deleting destructor'

// Vtable 0x100C0D38: base at +0x00, a released pointer at +0x20, three CXMLData-type members at +0x24, +0x48, +0x6C,
// two Seg lists at +0x94 and +0xB0 and a Rec list at +0xCC. Its dtor destroys them in reverse order.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0D38 ??_7CParamFrame_guess@@6B@
// EXTERNAL: TITANIUM 0x00664FB0 ??_7CParamFrame_guess@@6B@
class CParamFrame_guess : public Vtbl_100C0B84_guess
{
public:
    virtual ~CParamFrame_guess();

    char gap04_guess[0x1C];                  // 0x04..0x1F
    PtrSlot034_guess slot20_guess;           // 0x20
    Vt100C0B6C_034_guess sub24_guess;        // 0x24
    char gap28_guess[0x20];                  // 0x28..0x47
    Vt100C0B6C_034_guess sub48_guess;        // 0x48
    char gap4c_guess[0x20];                  // 0x4C..0x6B
    Vt100C0B6C_034_guess sub6c_guess;        // 0x6C
    char gap70_guess[0x24];                  // 0x70..0x93
    Seg034_guess seg94_guess;                // 0x94
    Seg034_guess segb0_guess;                // 0xB0
    Rec034_guess recc_guess;                 // 0xCC
};

// FUNCTION: TITANIUM_EQMAIN 0x1005C270
// FUNCTION: TITANIUM 0x005B68D0
// Empty destructor for Vt100C0D38; segment and record members get no explicit teardown.
CParamFrame_guess::~CParamFrame_guess()
{
}

// Member at +0x20: vtable 0x100C0BB4, derived from Vtbl_100C0B84_guess. Its inline dtor stores the vtable and
// runs the base dtor.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0BB4 ??_7CParamButtonDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E3C ??_7CParamButtonDrawTemplate_guess@@6B@
class CParamButtonDrawTemplate_guess : public Vtbl_100C0B84_guess
{
public:
    virtual ~CParamButtonDrawTemplate_guess() {}
};

// Members at +0xB0 (vtable 0x100C0BCC) and +0x118 (vtable 0x100C0B9C): derived from Vtbl_100C0B84_guess; their
// inline dtors store the vtable and run the base dtor.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0BCC ??_7CParamFrameTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E54 ??_7CParamFrameTemplate_guess@@6B@
class CParamFrameTemplate_guess : public Vtbl_100C0B84_guess
{
public:
    virtual ~CParamFrameTemplate_guess() {}
};

// EXTERNAL: TITANIUM_EQMAIN 0x100C0B9C ??_7CParamRGB_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E24 ??_7CParamRGB_guess@@6B@
class CParamRGB_guess : public Vtbl_100C0B84_guess
{
public:
    virtual ~CParamRGB_guess() {}
};

// Vtable 0x100C0D68: base at +0x00, sub-objects at +0x20, +0x68, +0xB0 and +0x118, a released pointer at +0x114
// and a list at +0x148. Its dtor stores the vtable and destroys those members in reverse order.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0D68 ??_7CParamScrollbarDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00664FE0 ??_7CParamScrollbarDrawTemplate_guess@@6B@
class CParamScrollbarDrawTemplate_guess : public Vtbl_100C0B84_guess
{
public:
    virtual ~CParamScrollbarDrawTemplate_guess();

    char gap04_guess[0x1C];                 // 0x04..0x1F
    CParamButtonDrawTemplate_guess sub20_guess;        // 0x20
    char gap24_guess[0x44];                 // 0x24..0x67
    CParamButtonDrawTemplate_guess sub68_guess;        // 0x68
    char gap6c_guess[0x44];                 // 0x6C..0xAF
    CParamFrameTemplate_guess subb0_guess;        // 0xB0
    char gapb4_guess[0x60];                 // 0xB4..0x113
    PtrSlot034_guess slot114_guess;         // 0x114
    CParamRGB_guess sub118_guess;       // 0x118
    char gap11c_guess[0x2C];                // 0x11C..0x147
    SomChunkList034_guess list148_guess;    // 0x148
};

// FUNCTION: TITANIUM_EQMAIN 0x1005C3C0
// FUNCTION: TITANIUM 0x005B6A20
// Destructor for the Vtbl_100C0D68 layer; it makes a single teardown call.
CParamScrollbarDrawTemplate_guess::~CParamScrollbarDrawTemplate_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C490
// FUNCTION: TITANIUM 0x005B6AF0
// GENERATED: CParamScrollbarDrawTemplate_guess::`scalar deleting destructor'

// Derived class with vtable 0x100C0D80. Its dtor stores the vtable, destroys the members from +0x4D4 down to +0x24
// (the sub-objects at +0x24 and +0x188 are Vtbl_100C0D68), then runs the base dtor.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0D80 ??_7CParamWindowDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00664FF8 ??_7CParamWindowDrawTemplate_guess@@6B@
class CParamWindowDrawTemplate_guess : public Vtbl_100C0B84_guess
{
public:
    virtual ~CParamWindowDrawTemplate_guess();

    char gap04_guess[0x20];              // 0x04..0x23
    CParamScrollbarDrawTemplate_guess sub24_guess;     // 0x24
    CParamScrollbarDrawTemplate_guess sub188_guess;    // 0x188
    CParamButtonDrawTemplate_guess sub2EC_guess;    // 0x2EC
    char gap2F0_guess[0x44];             // 0x2F0..0x333
    CParamButtonDrawTemplate_guess sub334_guess;    // 0x334
    char gap338_guess[0x44];             // 0x338..0x37B
    CParamButtonDrawTemplate_guess sub37C_guess;    // 0x37C
    char gap380_guess[0x44];             // 0x380..0x3C3
    CParamButtonDrawTemplate_guess sub3C4_guess;    // 0x3C4
    char gap3C8_guess[0x44];             // 0x3C8..0x40B
    CParamFrameTemplate_guess sub40C_guess;    // 0x40C
    char gap410_guess[0x60];             // 0x410..0x46F
    CParamFrameTemplate_guess sub470_guess;    // 0x470
    char gap474_guess[0x60];             // 0x474..0x4D3
    SomChunkList034_guess list4D4_guess; // 0x4D4

    void* ScalarDelete_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005C4B0
// FUNCTION: TITANIUM 0x005B6B10
// Destructor for the large Vtbl_100C0D80 layer; runs one teardown call only.
CParamWindowDrawTemplate_guess::~CParamWindowDrawTemplate_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C5B0
// FUNCTION: TITANIUM 0x005B6C10
// Scalar deleting dtor: run the dtor, free the object when bit 0 of the argument is set, return this.
void* CParamWindowDrawTemplate_guess::ScalarDelete_guess(unsigned char flags)
{
    this->CParamWindowDrawTemplate_guess::~CParamWindowDrawTemplate_guess();
    if (flags & 1) {
        operator delete(this);
    }
    return this;
}

// Derived class with vtable 0x100C0D98. Its dtor stores the vtable, destroys the member at +0x74, then the one at
// +0x20, then runs the base dtor.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0D98 ??_7CParamSliderDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00665010 ??_7CParamSliderDrawTemplate_guess@@6B@
class CParamSliderDrawTemplate_guess : public Vtbl_100C0B84_guess
{
public:
    virtual ~CParamSliderDrawTemplate_guess();

    char gap04_guess[0x1C];              // 0x04..0x1F
    CParamButtonDrawTemplate_guess sub20_guess;     // 0x20
    char gap24_guess[0x50];              // 0x24..0x73
    Rec034_guess rec74_guess;            // 0x74
};



// FUNCTION: TITANIUM_EQMAIN 0x1005C5D0
// FUNCTION: TITANIUM 0x005B6C30
// Destructor for the Vtbl_100C0D98 layer; it performs one teardown call.
CParamSliderDrawTemplate_guess::~CParamSliderDrawTemplate_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C640
// FUNCTION: TITANIUM 0x005B6CA0
// GENERATED: CParamSliderDrawTemplate_guess::`scalar deleting destructor'

// Derived class with vtable 0x100C0DB0 (6 slots). Its dtor stores the vtable, destroys the members at +0xC0, +0x90,
// +0x8C, +0x50, +0x2C and +0x20 in that order, then runs the base dtor.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0DB0 ??_7CParamScreenPiece_guess@@6B@
// EXTERNAL: TITANIUM 0x00665028 ??_7CParamScreenPiece_guess@@6B@
class CParamScreenPiece_guess : public Vtbl_100C0B84_guess
{
public:
    virtual ~CParamScreenPiece_guess();

    char gap04_guess[0x1C];                  // 0x04..0x1F
    PtrSlot034_guess slot20_guess;           // 0x20
    char gap24_guess[0x08];                  // 0x24..0x2B
    Vt100C0B6C_034_guess sub2c_guess;        // 0x2C
    char gap30_guess[0x20];                  // 0x30..0x4F
    Vt100C0B6C_034_guess sub50_guess;        // 0x50
    char gap54_guess[0x38];                  // 0x54..0x8B
    PtrSlot034_guess slot8c_guess;           // 0x8C
    CParamRGB_guess sub90_guess;         // 0x90
    char gap94_guess[0x2C];                  // 0x94..0xBF
    Rec034_guess recc0_guess;                // 0xC0
};

// FUNCTION: TITANIUM_EQMAIN 0x1005C660
// FUNCTION: TITANIUM 0x005B6CC0
// Empty destructor for Vtbl_100C0DB0; the record held at its tail is not released here.
CParamScreenPiece_guess::~CParamScreenPiece_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C740
// FUNCTION: TITANIUM 0x005B6DA0
// GENERATED: CParamScreenPiece_guess::`scalar deleting destructor'

// Derived class with vtable 0x100C0DE0 (6 slots). Its dtor stores the vtable, destroys the released pointer at +0xE0,
// then runs the base dtor.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0DE0 ??_7CParamControl_guess@@6B@
// EXTERNAL: TITANIUM 0x00665058 ??_7CParamControl_guess@@6B@
class CParamControl_guess : public CParamScreenPiece_guess
{
public:
    virtual ~CParamControl_guess();

    char gapdc_guess[0x04];                  // 0xDC..0xDF
    PtrSlot034_guess slotE0_guess;           // 0xE0
    char gape4_guess[0x04];                  // 0xE4..0xE7
};



// FUNCTION: TITANIUM_EQMAIN 0x1005C760
// FUNCTION: TITANIUM 0x005B6DE0
// Empty destructor for Vtbl_100C0DE0; the added slot at E0 is not released here.
CParamControl_guess::~CParamControl_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C7D0
// FUNCTION: TITANIUM 0x005B6E50
// GENERATED: CParamControl_guess::`scalar deleting destructor'

// Derived class with vtable 0x100C0DF8. Its dtor stores the vtable, destroys the members from +0x190 down to +0xEC,
// then runs the base dtor as its last step.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0DF8 ??_7CParamButton_guess@@6B@
// EXTERNAL: TITANIUM 0x00665070 ??_7CParamButton_guess@@6B@
class CParamButton_guess : public CParamControl_guess
{
public:
    virtual ~CParamButton_guess();

    char gapE8_guess[0x04];                  // 0xE8..0xEB
    PtrSlot034_guess slotEC_guess;           // 0xEC
    PtrSlot034_guess slotF0_guess;           // 0xF0
    CParamButtonDrawTemplate_guess subF4_guess;         // 0xF4
    char gapF8_guess[0x44];                  // 0xF8..0x13B
    PtrSlot034_guess slot13c_guess;          // 0x13C
    PtrSlot034_guess slot140_guess;          // 0x140
    PtrSlot034_guess slot144_guess;          // 0x144
    Vt100C0B6C_034_guess sub148_guess;       // 0x148
    char gap14c_guess[0x20];                 // 0x14C..0x16B
    Vt100C0B6C_034_guess sub16c_guess;       // 0x16C
    char gap170_guess[0x20];                 // 0x170..0x18F
    Rec034_guess rec190_guess;               // 0x190
};

// FUNCTION: TITANIUM_EQMAIN 0x1005C7F0
// FUNCTION: TITANIUM 0x005B6E70
// Empty destructor for Vtbl_100C0DF8; this body frees no members or base resources.
CParamButton_guess::~CParamButton_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C940
// FUNCTION: TITANIUM 0x005B6FC0
// GENERATED: CParamButton_guess::`scalar deleting destructor'

// 0x1C-byte member at +0xF0: its out-of-line dtor 0x10045BC0 (tu_010) frees the items.
struct List0F0_034_guess
{
    char gap00_guess[0x1C];                  // 0x00..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 List0F0_034_guess::~List0F0_034_guess
    // EXTERNAL: TITANIUM 0x004B73EE List0F0_034_guess::~List0F0_034_guess
    ~List0F0_034_guess();
};

// Derived class with vtable 0x100C0E10 (6 slots). Its dtor stores the vtable, destroys the member at +0xF0, then
// runs the base dtor as its last step.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0E10 ??_7CParamScreen_guess@@6B@
// EXTERNAL: TITANIUM 0x00665088 ??_7CParamScreen_guess@@6B@
class CParamScreen_guess : public CParamControl_guess
{
public:
    virtual void Key_guess();   // key function, not defined here: the vtable stays external
    char gapE8_guess[0x08];                  // 0xE8..0xEF
    List0F0_034_guess m_F0_guess;            // 0xF0
    virtual ~CParamScreen_guess();
};



// FUNCTION: TITANIUM_EQMAIN 0x1005C960
// FUNCTION: TITANIUM 0x005B6FE0
// Empty destructor for Vt100C0E10; the F0 list is not destroyed by this body.
CParamScreen_guess::~CParamScreen_guess()
{
}
