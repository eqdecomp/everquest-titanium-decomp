// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 27 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);

class XNode27_guess;
class XNode2_27_guess;
class XNode3_27_guess;
class XNode4_27_guess;
class XNode5_27_guess;
struct NodeSpec27_guess;
struct XmlItem27_guess;

// CXMLData (tu_064): its base dtor is out of line at 0x10078300 (same class as tu_025).
class CXMLData_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10078300 ??1CXMLData_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005C6090 ??1CXMLData_guess@@UAE@XZ
    virtual ~CXMLData_guess();

    void* ScalarDelete_guess(unsigned char flags);

    XNode27_guess* MakeNode_guess(int a_guess, NodeSpec27_guess* spec_guess);
    XNode2_27_guess* MakeNode2_guess(int a_guess, NodeSpec27_guess* spec_guess);
    XNode3_27_guess* MakeNode3_guess(int a_guess, NodeSpec27_guess* spec_guess);
    XNode4_27_guess* MakeNode4_guess(int a_guess, NodeSpec27_guess* spec_guess);
    XNode5_27_guess* MakeNode5_guess(int a_guess, NodeSpec27_guess* spec_guess);

    XmlItem27_guess* CloneItem_guess(XmlItem27_guess* src_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10057B40
// FUNCTION: TITANIUM 0x005B2560
// Deleting destructor for CXMLData: runs its destructor, then frees the object when flag bit 0 is set.
void* CXMLData_guess::ScalarDelete_guess(unsigned char flags)
{
    this->CXMLData_guess::~CXMLData_guess();
    if (flags & 1) {
        operator delete(this);
    }
    return this;
}

/* Two CXStr members at 0x00 and 0x04. The implicit member dtors run in reverse order: +4 first. */
struct XmlPair27_guess
{
    CXStr first_guess;              // 0x00
    CXStr second_guess;             // 0x04

    ~XmlPair27_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10057B60
// FUNCTION: TITANIUM 0x005B2580
// Empty destructor for the two-string XML pair; it performs no cleanup.
XmlPair27_guess::~XmlPair27_guess()
{
}

struct XmlStrRef27_guess { CStrRep* Ptr_guess; XmlStrRef27_guess(const XmlStrRef27_guess& other) { if (other.Ptr_guess != 0) { SuiteCXStrAddRef_guess(&other.Ptr_guess->refCount); } Ptr_guess = other.Ptr_guess; } };
/* An XML record copied by value: a refcounted string at 0x00, a 13-dword
   block at 0x04, and four scalars at 0x38..0x44. */
struct XmlRecord27_guess
{
    XmlStrRef27_guess name_guess;   // 0x00
    int body_guess[13];             // 0x04
    int f38_guess;                  // 0x38
    int f3C_guess;                  // 0x3C
    int f40_guess;                  // 0x40
    int f44_guess;                  // 0x44

    XmlRecord27_guess(const XmlRecord27_guess& other);
};

// FUNCTION: TITANIUM_EQMAIN 0x10057BD0
// FUNCTION: TITANIUM 0x005B25F0
// Copies an XML record: its name reference, 13-word body and four trailing ints.
XmlRecord27_guess::XmlRecord27_guess(const XmlRecord27_guess& other)
    : name_guess(other.name_guess)
{
    memcpy(body_guess, other.body_guess, sizeof(body_guess));
    f38_guess = other.f38_guess;
    f3C_guess = other.f3C_guess;
    f40_guess = other.f40_guess;
    f44_guess = other.f44_guess;
}

/* A refcounted string handle with the CXStr copy (inline addref) and no destructor, so a copy that calls out
   of line has no EH cleanup for it. */
struct XmlStr27_guess
{
    CStrRep* Ptr_guess;             // 0x00

    XmlStr27_guess(const XmlStr27_guess& other)
    {
        if (other.Ptr_guess != 0) {
            SuiteCXStrAddRef_guess(&other.Ptr_guess->refCount);
        }
        Ptr_guess = other.Ptr_guess;
    }
};

/* A 0x2C-byte record: a refcounted string, then ten dwords. Its copy ctor is 0x10057AD0 (landed in tu_026). */
struct TextRecord27_guess
{
    XmlStr27_guess text_guess;      // 0x00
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

    // EXTERNAL: TITANIUM_EQMAIN 0x10057AD0 TextRecord27_guess::TextRecord27_guess
    // EXTERNAL: TITANIUM 0x005B24F0 TextRecord27_guess::TextRecord27_guess
    TextRecord27_guess(const TextRecord27_guess& other);
};

/* The 0xC0-byte block copied by 0x10057C30. */
struct XmlBlock27_guess
{
    XmlStr27_guess name_guess;      // 0x00
    TextRecord27_guess a_guess;     // 0x04
    TextRecord27_guess b_guess;     // 0x30
    XmlRecord27_guess c_guess;      // 0x5C
    unsigned char f_a4_guess;       // 0xA4
    int f_a8_guess;                 // 0xA8
    XmlStr27_guess g_guess;         // 0xAC
    int f_b0_guess;                 // 0xB0
    int f_b4_guess;                 // 0xB4
    int f_b8_guess;                 // 0xB8
    int f_bc_guess;                 // 0xBC

    XmlBlock27_guess(const XmlBlock27_guess& other);
};

// FUNCTION: TITANIUM_EQMAIN 0x10057C30
// FUNCTION: TITANIUM 0x005B2650
// Copies an XML block: its name, two text records, the record and the trailing fields.
XmlBlock27_guess::XmlBlock27_guess(const XmlBlock27_guess& other)
    : name_guess(other.name_guess), a_guess(other.a_guess), b_guess(other.b_guess), c_guess(other.c_guess),
      f_a4_guess(other.f_a4_guess), f_a8_guess(other.f_a8_guess), g_guess(other.g_guess),
      f_b0_guess(other.f_b0_guess), f_b4_guess(other.f_b4_guess), f_b8_guess(other.f_b8_guess),
      f_bc_guess(other.f_bc_guess)
{
}

/* The 0x2DC-byte record copied by 0x10057D00: two refcounted handles (0x00, 0x0C), a byte, three dwords, then
   two 0xC0-byte blocks, four 0x2C-byte records and two 0x48-byte records. */
struct XmlEntry27_guess
{
    XmlStr27_guess name_guess;          // 0x00
    unsigned char f04_guess;            // 0x04
    int f08_guess;                      // 0x08
    XmlStr27_guess alt_guess;           // 0x0C
    int f10_guess;                      // 0x10
    int f14_guess;                      // 0x14
    int f18_guess;                      // 0x18
    XmlBlock27_guess block1_guess;      // 0x1C
    XmlBlock27_guess block2_guess;      // 0xDC
    TextRecord27_guess text1_guess;     // 0x19C
    TextRecord27_guess text2_guess;     // 0x1C8
    TextRecord27_guess text3_guess;     // 0x1F4
    TextRecord27_guess text4_guess;     // 0x220
    XmlRecord27_guess rec1_guess;       // 0x24C
    XmlRecord27_guess rec2_guess;       // 0x294

    XmlEntry27_guess(const XmlEntry27_guess& other);
};

// FUNCTION: TITANIUM_EQMAIN 0x10057D00
// FUNCTION: TITANIUM 0x005B2720
// Copies an XML entry: its name, alt name, two blocks, four text records and two records.
XmlEntry27_guess::XmlEntry27_guess(const XmlEntry27_guess& other)
    : name_guess(other.name_guess), f04_guess(other.f04_guess), f08_guess(other.f08_guess),
      alt_guess(other.alt_guess), f10_guess(other.f10_guess), f14_guess(other.f14_guess),
      f18_guess(other.f18_guess), block1_guess(other.block1_guess), block2_guess(other.block2_guess),
      text1_guess(other.text1_guess), text2_guess(other.text2_guess), text3_guess(other.text3_guess),
      text4_guess(other.text4_guess), rec1_guess(other.rec1_guess), rec2_guess(other.rec2_guess)
{
}

/* The spec record the two builders read: 0x20 and 0x48 are passed on by address, 0x24 and 0x60 are values,
   0x6C is a flag byte. */
struct NodeSpec27_guess
{
    unsigned char pad00_guess[0x20];    // 0x00
    int f20_guess;                      // 0x20
    int f24_guess;                      // 0x24
    unsigned char pad28_guess[0x20];    // 0x28
    int f48_guess;                      // 0x48
    unsigned char pad4C_guess[0xC];     // 0x4C
    int f58_guess;                      // 0x58
    unsigned char pad5C_guess[0x4];     // 0x5C
    unsigned int f60_guess;             // 0x60
    CXStr f64_guess;                    // 0x64
    unsigned char pad68_guess[0x4];     // 0x68
    unsigned char f6C_guess;            // 0x6C
    unsigned char f6D_guess;            // 0x6D
    unsigned char f6E_guess;            // 0x6E
};

/* Slots 0..47 of a node's vtable. The derived class's first own virtual is slot 48, at +0xC0. */
struct VSlots27_guess
{
    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
    virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
    virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
    virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
    virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
    virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
    virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
    virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
    virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
    virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
};

/* The 0x170-byte node built by 0x10058420. Flags dword at 0x64. */
class XNode27_guess : public VSlots27_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10089420 XNode27_guess::XNode27_guess
    // EXTERNAL: TITANIUM 0x005C0CD0 XNode27_guess::XNode27_guess
    XNode27_guess(int a_guess, int b_guess, int* c_guess, int* d_guess, NodeSpec27_guess* e_guess);

    virtual void Slot48_guess(int a_guess, int b_guess);    // +0xC0

    // EXTERNAL: TITANIUM_EQMAIN 0x10052DF0 XNode27_guess::Method_guess
    // EXTERNAL: TITANIUM 0x005A25B0 XNode27_guess::Method_guess
    void Method_guess();

    unsigned char pad04_guess[0x60];    // 0x04
    unsigned int flags_guess;           // 0x64
    unsigned char pad68_guess[0x108];   // 0x68
};

/* The 0x254-byte node built by 0x100584C0. Flags dword at 0x64. */
class XNode2_27_guess : public VSlots27_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1006E040 XNode2_27_guess::XNode2_27_guess
    // EXTERNAL: TITANIUM 0x005B89C0 XNode2_27_guess::XNode2_27_guess
    XNode2_27_guess(int a_guess, int b_guess, int* c_guess, int d_guess);

    virtual void Slot48_guess(int a_guess, int b_guess);    // +0xC0

    unsigned char pad04_guess[0x60];    // 0x04
    unsigned int flags_guess;           // 0x64
    unsigned char pad68_guess[0x1EC];   // 0x68
};

/* The 0x170-byte node built by 0x10058560. Flags dword at 0x64; CXStr handles at 0x78 and 0x98. */
class XNode3_27_guess : public VSlots27_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1006BA60 XNode3_27_guess::XNode3_27_guess
    // EXTERNAL: TITANIUM 0x005BD1B0 XNode3_27_guess::XNode3_27_guess
    XNode3_27_guess(int a_guess, int b_guess, int* c_guess, NodeSpec27_guess* d_guess);

    virtual void Slot48_guess(int a_guess, int b_guess);    // +0xC0

    unsigned char pad04_guess[0x60];    // 0x04
    unsigned int flags_guess;           // 0x64
    unsigned char pad68_guess[0x10];    // 0x68
    CXStr f78_guess;                    // 0x78
    unsigned char pad7C_guess[0x1C];    // 0x7C
    CXStr f98_guess;                    // 0x98
    unsigned char pad9C_guess[0xD4];    // 0x9C
};

/* The 0x15C-byte node built by 0x10058360. Flags dword at 0x64; CXStr handles at 0x78 and 0x98. */
class XNode4_27_guess : public VSlots27_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10054020 XNode4_27_guess::XNode4_27_guess
    // EXTERNAL: TITANIUM 0x005A3790 XNode4_27_guess::XNode4_27_guess
    XNode4_27_guess(int a_guess, int b_guess, int* c_guess, int* d_guess);

    virtual void Slot48_guess(int a_guess, int b_guess);    // +0xC0
    virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess(); virtual void Slot52_guess();
    virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess(); virtual void Slot56_guess();
    virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess(); virtual void Slot60_guess();
    virtual void Slot61_guess(); virtual void Slot62_guess();
    virtual void Slot63_guess(int* p_guess);                // +0xFC

    // EXTERNAL: TITANIUM_EQMAIN 0x10052DF0 XNode4_27_guess::Method_guess
    // EXTERNAL: TITANIUM 0x005A25B0 XNode4_27_guess::Method_guess
    void Method_guess();

    unsigned char pad04_guess[0x60];    // 0x04
    unsigned int flags_guess;           // 0x64
    unsigned char pad68_guess[0x10];    // 0x68
    CXStr f78_guess;                    // 0x78
    unsigned char pad7C_guess[0x1C];    // 0x7C
    CXStr f98_guess;                    // 0x98
    unsigned char pad9C_guess[0xC0];    // 0x9C
};

/* The 0x124-byte window built by 0x10058600 (its ctor is 0x1005D300, the vtable class of tu_036). Flags dword at
   0x64; CXStr handles at 0x78 and 0x98; bytes at 0x11C..0x11E set by the members below. */
class XNode5_27_guess : public VSlots27_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D300 XNode5_27_guess::XNode5_27_guess
    // EXTERNAL: TITANIUM 0x005BD730 XNode5_27_guess::XNode5_27_guess
    XNode5_27_guess(int a_guess, int b_guess, int* c_guess);

    virtual void Slot48_guess(int a_guess, int b_guess);    // +0xC0
    virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess(); virtual void Slot52_guess();
    virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess(); virtual void Slot56_guess();
    virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess(); virtual void Slot60_guess();
    virtual void Slot61_guess(); virtual void Slot62_guess();
    virtual void Slot63_guess(int* p_guess);                // +0xFC

    // EXTERNAL: TITANIUM_EQMAIN 0x1005D1E0 XNode5_27_guess::SetByte11C_guess
    // EXTERNAL: TITANIUM 0x005BD650 XNode5_27_guess::SetByte11C_guess
    void SetByte11C_guess(unsigned char v_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D1F0 XNode5_27_guess::SetByte11D_guess
    // EXTERNAL: TITANIUM 0x005BD660 XNode5_27_guess::SetByte11D_guess
    void SetByte11D_guess(unsigned char v_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D200 XNode5_27_guess::SetByte11E_guess
    // EXTERNAL: TITANIUM 0x005BD670 XNode5_27_guess::SetByte11E_guess
    void SetByte11E_guess(unsigned char v_guess);

    unsigned char pad04_guess[0x60];    // 0x04
    unsigned int flags_guess;           // 0x64
    unsigned char pad68_guess[0x10];    // 0x68
    CXStr f78_guess;                    // 0x78
    unsigned char pad7C_guess[0x1C];    // 0x7C
    CXStr f98_guess;                    // 0x98
    unsigned char pad9C_guess[0x80];    // 0x9C
    unsigned char f11C_guess;           // 0x11C
    unsigned char f11D_guess;           // 0x11D
    unsigned char f11E_guess;           // 0x11E
    unsigned char pad11F_guess;         // 0x11F
    int f120_guess;                     // 0x120
};

/* An XML data item: its kind at 0x08 picks the subclass that 0x10057E00 copies. */
struct XmlItem27_guess
{
    int f00_guess;                      // 0x00
    int f04_guess;                      // 0x04
    int type_guess;                     // 0x08
};

struct XmlItem10_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10075710 XmlItem10_27_guess::XmlItem10_27_guess
    // EXTERNAL: TITANIUM 0x005BDEF0 XmlItem10_27_guess::XmlItem10_27_guess
    XmlItem10_27_guess(const XmlItem10_27_guess& other);
    unsigned char pad_guess[0x68 - 0xC];
};
struct XmlItem11_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x100757C0 XmlItem11_27_guess::XmlItem11_27_guess
    // EXTERNAL: TITANIUM 0x005BDFA0 XmlItem11_27_guess::XmlItem11_27_guess
    XmlItem11_27_guess(const XmlItem11_27_guess& other);
    unsigned char pad_guess[0x68 - 0xC];
};
struct XmlItem12_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10075890 XmlItem12_27_guess::XmlItem12_27_guess
    // EXTERNAL: TITANIUM 0x005BE070 XmlItem12_27_guess::XmlItem12_27_guess
    XmlItem12_27_guess(const XmlItem12_27_guess& other);
    unsigned char pad_guess[0x68 - 0xC];
};
struct XmlItem13_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10075970 XmlItem13_27_guess::XmlItem13_27_guess
    // EXTERNAL: TITANIUM 0x005BE150 XmlItem13_27_guess::XmlItem13_27_guess
    XmlItem13_27_guess(const XmlItem13_27_guess& other);
    unsigned char pad_guess[0x70 - 0xC];
};
struct XmlItem16_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10075C00 XmlItem16_27_guess::XmlItem16_27_guess
    // EXTERNAL: TITANIUM 0x005BE3E0 XmlItem16_27_guess::XmlItem16_27_guess
    XmlItem16_27_guess(const XmlItem16_27_guess& other);
    unsigned char pad_guess[0x80 - 0xC];
};
struct XmlItem17_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10075E30 XmlItem17_27_guess::XmlItem17_27_guess
    // EXTERNAL: TITANIUM 0x005BE610 XmlItem17_27_guess::XmlItem17_27_guess
    XmlItem17_27_guess(const XmlItem17_27_guess& other);
    unsigned char pad_guess[0xC0 - 0xC];
};
struct XmlItem18_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10076120 XmlItem18_27_guess::XmlItem18_27_guess
    // EXTERNAL: TITANIUM 0x005BE900 XmlItem18_27_guess::XmlItem18_27_guess
    XmlItem18_27_guess(const XmlItem18_27_guess& other);
    unsigned char pad_guess[0xA8 - 0xC];
};
struct XmlItem19_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x100762D0 XmlItem19_27_guess::XmlItem19_27_guess
    // EXTERNAL: TITANIUM 0x005BEAB0 XmlItem19_27_guess::XmlItem19_27_guess
    XmlItem19_27_guess(const XmlItem19_27_guess& other);
    unsigned char pad_guess[0x84 - 0xC];
};
struct XmlItem1A_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10076440 XmlItem1A_27_guess::XmlItem1A_27_guess
    // EXTERNAL: TITANIUM 0x005BEC20 XmlItem1A_27_guess::XmlItem1A_27_guess
    XmlItem1A_27_guess(const XmlItem1A_27_guess& other);
    unsigned char pad_guess[0x7C - 0xC];
};
struct XmlItem1B_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10076520 XmlItem1B_27_guess::XmlItem1B_27_guess
    // EXTERNAL: TITANIUM 0x005BED00 XmlItem1B_27_guess::XmlItem1B_27_guess
    XmlItem1B_27_guess(const XmlItem1B_27_guess& other);
    unsigned char pad_guess[0x70 - 0xC];
};
struct XmlItem1C_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x100765C0 XmlItem1C_27_guess::XmlItem1C_27_guess
    // EXTERNAL: TITANIUM 0x005BEDA0 XmlItem1C_27_guess::XmlItem1C_27_guess
    XmlItem1C_27_guess(const XmlItem1C_27_guess& other);
    unsigned char pad_guess[0x70 - 0xC];
};
struct XmlItem1D_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10076680 XmlItem1D_27_guess::XmlItem1D_27_guess
    // EXTERNAL: TITANIUM 0x005BEE50 XmlItem1D_27_guess::XmlItem1D_27_guess
    XmlItem1D_27_guess(const XmlItem1D_27_guess& other);
    unsigned char pad_guess[0x74 - 0xC];
};
struct XmlItem1E_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10076740 XmlItem1E_27_guess::XmlItem1E_27_guess
    // EXTERNAL: TITANIUM 0x005BEF10 XmlItem1E_27_guess::XmlItem1E_27_guess
    XmlItem1E_27_guess(const XmlItem1E_27_guess& other);
    unsigned char pad_guess[0x6C - 0xC];
};
struct XmlItem1F_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x100767D0 XmlItem1F_27_guess::XmlItem1F_27_guess
    // EXTERNAL: TITANIUM 0x005BEFB0 XmlItem1F_27_guess::XmlItem1F_27_guess
    XmlItem1F_27_guess(const XmlItem1F_27_guess& other);
    unsigned char pad_guess[0xB8 - 0xC];
};
struct XmlItem20_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x100769E0 XmlItem20_27_guess::XmlItem20_27_guess
    // EXTERNAL: TITANIUM 0x005BF1C0 XmlItem20_27_guess::XmlItem20_27_guess
    XmlItem20_27_guess(const XmlItem20_27_guess& other);
    unsigned char pad_guess[0x90 - 0xC];
};
struct XmlItem21_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10076C50 XmlItem21_27_guess::XmlItem21_27_guess
    // EXTERNAL: TITANIUM 0x005BF430 XmlItem21_27_guess::XmlItem21_27_guess
    XmlItem21_27_guess(const XmlItem21_27_guess& other);
    unsigned char pad_guess[0x84 - 0xC];
};
struct XmlItem22_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10076DD0 XmlItem22_27_guess::XmlItem22_27_guess
    // EXTERNAL: TITANIUM 0x005BF5B0 XmlItem22_27_guess::XmlItem22_27_guess
    XmlItem22_27_guess(const XmlItem22_27_guess& other);
    unsigned char pad_guess[0x80 - 0xC];
};
struct XmlItem23_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10076F20 XmlItem23_27_guess::XmlItem23_27_guess
    // EXTERNAL: TITANIUM 0x005BF700 XmlItem23_27_guess::XmlItem23_27_guess
    XmlItem23_27_guess(const XmlItem23_27_guess& other);
    unsigned char pad_guess[0x80 - 0xC];
};
struct XmlItem24_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10076FE0 XmlItem24_27_guess::XmlItem24_27_guess
    // EXTERNAL: TITANIUM 0x005BF790 XmlItem24_27_guess::XmlItem24_27_guess
    XmlItem24_27_guess(const XmlItem24_27_guess& other);
    unsigned char pad_guess[0x80 - 0xC];
};
struct XmlItem25_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10077070 XmlItem25_27_guess::XmlItem25_27_guess
    // EXTERNAL: TITANIUM 0x005BF820 XmlItem25_27_guess::XmlItem25_27_guess
    XmlItem25_27_guess(const XmlItem25_27_guess& other);
    unsigned char pad_guess[0x80 - 0xC];
};
struct XmlItem26_27_guess : XmlItem27_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10077100 XmlItem26_27_guess::XmlItem26_27_guess
    // EXTERNAL: TITANIUM 0x005BF8E0 XmlItem26_27_guess::XmlItem26_27_guess
    XmlItem26_27_guess(const XmlItem26_27_guess& other);
    unsigned char pad_guess[0x7C - 0xC];
};

// FUNCTION: TITANIUM_EQMAIN 0x10057E00
// FUNCTION: TITANIUM 0x005B2820
// Clones a UI XML item, dispatching on its type code to copy the matching subclass.
XmlItem27_guess* CXMLData_guess::CloneItem_guess(XmlItem27_guess* src_guess)
{
    XmlItem27_guess* copy_guess = 0;
    switch (src_guess->type_guess) {
    case 0x10: copy_guess = new XmlItem10_27_guess(*(XmlItem10_27_guess*)src_guess); break;
    case 0x11: copy_guess = new XmlItem11_27_guess(*(XmlItem11_27_guess*)src_guess); break;
    case 0x12: copy_guess = new XmlItem12_27_guess(*(XmlItem12_27_guess*)src_guess); break;
    case 0x13: copy_guess = new XmlItem13_27_guess(*(XmlItem13_27_guess*)src_guess); break;
    case 0x16: copy_guess = new XmlItem16_27_guess(*(XmlItem16_27_guess*)src_guess); break;
    case 0x17: copy_guess = new XmlItem17_27_guess(*(XmlItem17_27_guess*)src_guess); break;
    case 0x18: copy_guess = new XmlItem18_27_guess(*(XmlItem18_27_guess*)src_guess); break;
    case 0x19: copy_guess = new XmlItem19_27_guess(*(XmlItem19_27_guess*)src_guess); break;
    case 0x1A: copy_guess = new XmlItem1A_27_guess(*(XmlItem1A_27_guess*)src_guess); break;
    case 0x1B: copy_guess = new XmlItem1B_27_guess(*(XmlItem1B_27_guess*)src_guess); break;
    case 0x1C: copy_guess = new XmlItem1C_27_guess(*(XmlItem1C_27_guess*)src_guess); break;
    case 0x1D: copy_guess = new XmlItem1D_27_guess(*(XmlItem1D_27_guess*)src_guess); break;
    case 0x1E: copy_guess = new XmlItem1E_27_guess(*(XmlItem1E_27_guess*)src_guess); break;
    case 0x1F: copy_guess = new XmlItem1F_27_guess(*(XmlItem1F_27_guess*)src_guess); break;
    case 0x20: copy_guess = new XmlItem20_27_guess(*(XmlItem20_27_guess*)src_guess); break;
    case 0x21: copy_guess = new XmlItem21_27_guess(*(XmlItem21_27_guess*)src_guess); break;
    case 0x22: copy_guess = new XmlItem22_27_guess(*(XmlItem22_27_guess*)src_guess); break;
    case 0x23: copy_guess = new XmlItem23_27_guess(*(XmlItem23_27_guess*)src_guess); break;
    case 0x24: copy_guess = new XmlItem24_27_guess(*(XmlItem24_27_guess*)src_guess); break;
    case 0x25: copy_guess = new XmlItem25_27_guess(*(XmlItem25_27_guess*)src_guess); break;
    case 0x26: copy_guess = new XmlItem26_27_guess(*(XmlItem26_27_guess*)src_guess); break;
    }
    return copy_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10058360
// FUNCTION: TITANIUM 0x005B2D80
// Node factory: builds the kind-4 UI XML node, attaching f58 and copying the spec string to two fields.
XNode4_27_guess* CXMLData_guess::MakeNode4_guess(int a_guess, NodeSpec27_guess* spec_guess)
{
    XNode4_27_guess* node_guess = new XNode4_27_guess(a_guess, spec_guess->f24_guess, &spec_guess->f48_guess,
                                                      &spec_guess->f20_guess);
    node_guess->Slot48_guess(1, 1);
    node_guess->Method_guess();
    node_guess->Slot63_guess(&spec_guess->f58_guess);
    node_guess->f98_guess = spec_guess->f64_guess;
    node_guess->f78_guess = spec_guess->f64_guess;
    node_guess->flags_guess |= spec_guess->f60_guess;
    return node_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10058420
// FUNCTION: TITANIUM 0x005B2E40
// Node factory: builds the base-kind UI XML node from a spec and applies its flags.
XNode27_guess* CXMLData_guess::MakeNode_guess(int a_guess, NodeSpec27_guess* spec_guess)
{
    XNode27_guess* node_guess = new XNode27_guess(a_guess, spec_guess->f24_guess, &spec_guess->f48_guess,
                                                  &spec_guess->f20_guess, spec_guess);
    node_guess->Slot48_guess(0, 1);
    node_guess->Method_guess();
    node_guess->flags_guess |= spec_guess->f60_guess;
    return node_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x100584C0
// FUNCTION: TITANIUM 0x005B2EE0
// Node factory: builds the kind-2 UI XML node from a spec, applying flags plus 0x10000 when byte f6C is set.
XNode2_27_guess* CXMLData_guess::MakeNode2_guess(int a_guess, NodeSpec27_guess* spec_guess)
{
    XNode2_27_guess* node_guess = new XNode2_27_guess(a_guess, spec_guess->f24_guess, &spec_guess->f48_guess, 0);
    node_guess->Slot48_guess(1, 1);
    unsigned int f60_guess = spec_guess->f60_guess;
    node_guess->flags_guess |= f60_guess;
    if (spec_guess->f6C_guess != 0) {
        node_guess->flags_guess |= 0x10000;
    }
    return node_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10058560
// FUNCTION: TITANIUM 0x005B2F80
// Node factory: builds the kind-3 UI XML node, applying flags and copying the spec string to two fields.
XNode3_27_guess* CXMLData_guess::MakeNode3_guess(int a_guess, NodeSpec27_guess* spec_guess)
{
    XNode3_27_guess* node_guess = new XNode3_27_guess(a_guess, spec_guess->f24_guess, &spec_guess->f48_guess,
                                                      spec_guess);
    node_guess->Slot48_guess(1, 1);
    node_guess->flags_guess |= spec_guess->f60_guess;
    node_guess->f98_guess = spec_guess->f64_guess;
    node_guess->f78_guess = spec_guess->f64_guess;
    return node_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10058600
// FUNCTION: TITANIUM 0x005B3020
// Node factory: builds the kind-5 UI XML node, attaching f58, copying the spec string and setting three bytes.
XNode5_27_guess* CXMLData_guess::MakeNode5_guess(int a_guess, NodeSpec27_guess* spec_guess)
{
    XNode5_27_guess* node_guess = new XNode5_27_guess(a_guess, spec_guess->f24_guess, &spec_guess->f48_guess);
    node_guess->Slot63_guess(&spec_guess->f58_guess);
    node_guess->f98_guess = spec_guess->f64_guess;
    node_guess->f78_guess = spec_guess->f64_guess;
    node_guess->SetByte11C_guess(spec_guess->f6C_guess);
    node_guess->SetByte11D_guess(spec_guess->f6D_guess);
    node_guess->SetByte11E_guess(spec_guess->f6E_guess);
    node_guess->Slot48_guess(1, 1);
    node_guess->flags_guess |= spec_guess->f60_guess;
    return node_guess;
}

