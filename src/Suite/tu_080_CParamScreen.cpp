// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 80 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

/* The callee's `this` is the sub-object at +8 of a Link080_guess; the callee pops its one argument (ret 4). */
class Sink080_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10048D10 Sink080_guess::Put_guess
    // EXTERNAL: TITANIUM 0x00594510 Sink080_guess::Put_guess
    void Put_guess(int value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10048D10 Sink080_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00594510 Sink080_guess::Assign_guess
    Sink080_guess& Assign_guess(const Sink080_guess& other);

    int value_guess;                        // 0x00
};

struct Link080_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10048F30 Link080_guess::Prep_guess
    // EXTERNAL: TITANIUM 0x00594730 Link080_guess::Prep_guess
    void Prep_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DF0 Link080_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005925F0 Link080_guess::Find_guess
    int* Find_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DFB0 Link080_guess::Func_1008DFB0_guess
    // EXTERNAL: TITANIUM 0x005DB3B0 Link080_guess::Func_1008DFB0_guess
    void Func_1008DFB0_guess(CXStr& first, CXStr& second, int flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049890 Link080_guess::ReadStr_guess
    // EXTERNAL: TITANIUM 0x00595090 Link080_guess::ReadStr_guess
    void ReadStr_guess(const CXStr& key, CXStr& out);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049970 Link080_guess::WriteInt_guess
    // EXTERNAL: TITANIUM 0x00595170 Link080_guess::WriteInt_guess
    void WriteInt_guess(const CXStr& key, int value);
    // EXTERNAL: TITANIUM_EQMAIN 0x100499F0 Link080_guess::WriteBool_guess
    // EXTERNAL: TITANIUM 0x005951F0 Link080_guess::WriteBool_guess
    void WriteBool_guess(const CXStr& key, bool value);
    // EXTERNAL: TITANIUM_EQMAIN 0x100499F0 Link080_guess::WriteFlag_guess
    // EXTERNAL: TITANIUM 0x005951F0 Link080_guess::WriteFlag_guess
    void WriteFlag_guess(const CXStr& key, unsigned char value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049270 Link080_guess::First_guess
    // EXTERNAL: TITANIUM 0x00594A70 Link080_guess::First_guess
    bool First_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10048C30 Link080_guess::Next_guess
    // EXTERNAL: TITANIUM 0x00594430 Link080_guess::Next_guess
    bool Next_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100494B0 Link080_guess::ReadString_guess
    // EXTERNAL: TITANIUM 0x00594CB0 Link080_guess::ReadString_guess
    void ReadString_guess(const CXStr& key, CXStr* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049560 Link080_guess::ReadInt_guess
    // EXTERNAL: TITANIUM 0x00594D60 Link080_guess::ReadInt_guess
    void ReadInt_guess(const CXStr& key, int* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E650 Link080_guess::Lookup_guess
    // EXTERNAL: TITANIUM 0x005DBA50 Link080_guess::Lookup_guess
    void Lookup_guess(CXStr& first, CXStr& second, int* flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049110 Link080_guess::Advance_guess
    // EXTERNAL: TITANIUM 0x00594910 Link080_guess::Advance_guess
    void Advance_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10049600 Link080_guess::ReadFlag_guess
    // EXTERNAL: TITANIUM 0x00594E00 Link080_guess::ReadFlag_guess
    void ReadFlag_guess(const CXStr& key, char* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049600 Link080_guess::ReadBool_guess
    // EXTERNAL: TITANIUM 0x00594E00 Link080_guess::ReadBool_guess
    void ReadBool_guess(const CXStr& key, bool* value);
    int gap00_guess[2];                  // 0x00..0x07
    Sink080_guess sink08_guess;             // 0x08
};

/* One int at +0, a link pointer at +4. */
class Holder080_guess
{
public:
    void Push_guess();
    int value00_guess;                      // 0x00
    Link080_guess* link04_guess;            // 0x04
};

/* The read cursor passed to the loader: a byte pointer at +0x04. */
struct XMLStream080_guess {
    int field00_guess;      // 0x00
    char* pos_guess;        // 0x04
};

class Vtbl_100C0D50_guess;

/* Chunked list at +0x2C of the node: count +0, alloc +4, mask +8, shift +0xC, blocks +0x10. */
struct SegArray080_guess {
    int count_guess;                        // 0x00
    int alloc_guess;                        // 0x04
    int mask_guess;                         // 0x08
    int shift_guess;                        // 0x0C
    Vtbl_100C0D50_guess** pages_guess;      // 0x10

    // EXTERNAL: TITANIUM_EQMAIN 0x1005CD60 SegArray080_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x005B73E0 SegArray080_guess::Assure_guess
    void Assure_guess(int wanted_guess);
    void SetCount_guess(int n) {
        Assure_guess(n);
        if (pages_guess != 0) {
            count_guess = n;
        }
    }
    inline Vtbl_100C0D50_guess& At_guess(int i);
};

/* Node, 0xE8 bytes, vptr at 0. Slot 1 Sum, slot 2 Load, slot 3 Save. */
class Vtbl_100C0D50_guess
{
public:
    virtual ~Vtbl_100C0D50_guess();
    virtual int Sum_guess();
    virtual void Load_guess(XMLStream080_guess* s);
    virtual void Save_guess(XMLStream080_guess* s);

    // EXTERNAL: TITANIUM_EQMAIN 0x10078560 Vtbl_100C0D50_guess::BaseLoad_guess
    // EXTERNAL: TITANIUM 0x005C62F0 Vtbl_100C0D50_guess::BaseLoad_guess
    void BaseLoad_guess(XMLStream080_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 Vtbl_100C0D50_guess::Init_guess
    // EXTERNAL: TITANIUM 0x005C63B0 Vtbl_100C0D50_guess::Init_guess
    void Init_guess(Link080_guess* p);
    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 Vtbl_100C0D50_guess::BaseParse_guess
    // EXTERNAL: TITANIUM 0x005C6330 Vtbl_100C0D50_guess::BaseParse_guess
    bool BaseParse_guess(Link080_guess* p);
    virtual bool Parse_guess(Link080_guess* p);
    virtual bool Save2_guess(Link080_guess* p);

    int gap04_guess[7];                     // 0x04..0x1F
    char flag20_guess;                      // 0x20
    char flag21_guess;                      // 0x21
    char flag22_guess;                      // 0x22
    char pad23_guess;                       // 0x23
    int field24_guess;                      // 0x24
    int field28_guess;                      // 0x28
    SegArray080_guess seg2c_guess;          // 0x2C
    int gap40_guess[2];                     // 0x40..0x47
    Sink080_guess t48_guess;                // 0x48
    int gap4c_guess[39];                    // 0x4C..0xE7
};

inline Vtbl_100C0D50_guess& SegArray080_guess::At_guess(int i)
{
    return pages_guess[i >> shift_guess][i & mask_guess];
}

/* Members copied by the two copy assignments below; sizes come from the destination strides. */
struct SubB080_guess {                      // 0x164 bytes
    int gap00_guess[0x59];                  // 0x000..0x163
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D090 SubB080_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005B7710 SubB080_guess::Assign_guess
    SubB080_guess& Assign_guess(const SubB080_guess& other);
};

struct SubC080_guess {                      // 0x48 bytes
    int gap00_guess[0x12];                  // 0x00..0x47
    // EXTERNAL: TITANIUM_EQMAIN 0x10059F70 SubC080_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005B46C0 SubC080_guess::Assign_guess
    SubC080_guess& Assign_guess(const SubC080_guess& other);
};

struct SubD080_guess {                      // 0x64 bytes
    int gap00_guess[0x19];                  // 0x00..0x63
    // EXTERNAL: TITANIUM_EQMAIN 0x10059EB0 SubD080_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005B4600 SubD080_guess::Assign_guess
    SubD080_guess& Assign_guess(const SubD080_guess& other);
};

/* The 0x1007FB10 object: four dwords, three strings, a dword, then two 0x164 blocks, four 0x48 blocks,
   two 0x64 blocks and a Sink080_guess. */
class BigAssign080_guess
{
public:
    BigAssign080_guess& Assign_guess(const BigAssign080_guess& other);

    int gap00_guess;                        // 0x00
    int f04_guess;                          // 0x04
    int f08_guess;                          // 0x08
    int f0c_guess;                          // 0x0C
    int f10_guess;                          // 0x10
    CXStr s14_guess;                        // 0x14
    CXStr s18_guess;                        // 0x18
    CXStr s1c_guess;                        // 0x1C
    int f20_guess;                          // 0x20
    SubB080_guess b24_guess;                // 0x24
    SubB080_guess b188_guess;               // 0x188
    SubC080_guess c2ec_guess;               // 0x2EC
    SubC080_guess c334_guess;               // 0x334
    SubC080_guess c37c_guess;               // 0x37C
    SubC080_guess c3c4_guess;               // 0x3C4
    SubD080_guess d40c_guess;               // 0x40C
    SubD080_guess d470_guess;               // 0x470
    Sink080_guess t4d4_guess;               // 0x4D4
};

/* The 0x1007FC00 object: four dwords, three strings, a 0x48 block, three dwords, a Sink080_guess. */
class SmallAssign080_guess
{
public:
    SmallAssign080_guess& Assign_guess(const SmallAssign080_guess& other);

    int gap00_guess;                        // 0x00
    int f04_guess;                          // 0x04
    int f08_guess;                          // 0x08
    int f0c_guess;                          // 0x0C
    int f10_guess;                          // 0x10
    CXStr s14_guess;                        // 0x14
    CXStr s18_guess;                        // 0x18
    CXStr s1c_guess;                        // 0x1C
    SubC080_guess c20_guess;                // 0x20
    int f68_guess;                          // 0x68
    int f6c_guess;                          // 0x6C
    int f70_guess;                          // 0x70
    Sink080_guess t74_guess;                // 0x74
};

/* The 0x1007FA70 object: dwords at 0x04..0x10, three strings, a dword gap, four dwords, two strings,
   two dwords and a Sink080_guess. */
class MidAssign080_guess
{
public:
    MidAssign080_guess& Assign_guess(const MidAssign080_guess& other);

    int gap00_guess;                        // 0x00
    int f04_guess;                          // 0x04
    int f08_guess;                          // 0x08
    int f0c_guess;                          // 0x0C
    int f10_guess;                          // 0x10
    CXStr s14_guess;                        // 0x14
    CXStr s18_guess;                        // 0x18
    CXStr s1c_guess;                        // 0x1C
    int f20_guess;                          // 0x20
    int f24_guess;                          // 0x24
    int f28_guess;                          // 0x28
    int f2c_guess;                          // 0x2C
    int f30_guess;                          // 0x30
    CXStr s34_guess;                        // 0x34
    CXStr s38_guess;                        // 0x38
    int f3c_guess;                          // 0x3C
    int f40_guess;                          // 0x40
    Sink080_guess t44_guess;                // 0x44
};

/* The 0x10059C80 callee's object: 0x30 bytes at +0x90 of the 0x1007FC80 object. */
class SubE080_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10059C80 SubE080_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005B4430 SubE080_guess::Assign_guess
    SubE080_guess& Assign_guess(const SubE080_guess& other);

    int gap00_guess[12];                    // 0x00..0x2F
};

/* The 0x1007FC80 object: 0xC4 bytes, dwords, four CXStr at 0x14..0x20, a byte at 0x28, five bytes at 0x74,
   CXStr at 0x40, 0x44, 0x64, 0x68, 0x8C, a SubE080_guess at 0x90 and a Sink080_guess at 0xC0. */
class WideAssign080_guess
{
public:
    WideAssign080_guess& Assign_guess(const WideAssign080_guess& other);

    int gap00_guess;                        // 0x00
    int f04_guess;                          // 0x04
    int f08_guess;                          // 0x08
    int f0c_guess;                          // 0x0C
    int f10_guess;                          // 0x10
    CXStr s14_guess;                        // 0x14
    CXStr s18_guess;                        // 0x18
    CXStr s1c_guess;                        // 0x1C
    CXStr s20_guess;                        // 0x20
    int f24_guess;                          // 0x24
    char b28_guess;                         // 0x28
    int gap2c_guess;                        // 0x2C
    int f30_guess;                          // 0x30
    int f34_guess;                          // 0x34
    int f38_guess;                          // 0x38
    int f3c_guess;                          // 0x3C
    CXStr s40_guess;                        // 0x40
    CXStr s44_guess;                        // 0x44
    int f48_guess;                          // 0x48
    int f4c_guess;                          // 0x4C
    int gap50_guess;                        // 0x50
    int f54_guess;                          // 0x54
    int f58_guess;                          // 0x58
    int f5c_guess;                          // 0x5C
    int f60_guess;                          // 0x60
    CXStr s64_guess;                        // 0x64
    CXStr s68_guess;                        // 0x68
    int f6c_guess;                          // 0x6C
    int f70_guess;                          // 0x70
    char b74_guess;                         // 0x74
    char b75_guess;                         // 0x75
    char b76_guess;                         // 0x76
    char b77_guess;                         // 0x77
    char b78_guess;                         // 0x78
    int f7c_guess;                          // 0x7C
    int f80_guess;                          // 0x80
    int f84_guess;                          // 0x84
    int f88_guess;                          // 0x88
    CXStr s8c_guess;                        // 0x8C
    SubE080_guess e90_guess;                // 0x90
    Sink080_guess t0c0_guess;               // 0xC0
};

/* Base at +0: the ComboWndBase layout (vtable 0x100C0DE0): ctor 0x1007EB70, virtual dtor 0x1005C760. */
class CParamControl_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1007EB70 CParamControl_guess::CParamControl_guess
    // EXTERNAL: TITANIUM 0x005CC970 CParamControl_guess::CParamControl_guess
    CParamControl_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C760 ??1CParamControl_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B6DE0 ??1CParamControl_guess@@UAE@XZ
    virtual ~CParamControl_guess();
    char pad04_guess[4];                    // 0x04
    int field08_guess;                      // 0x08
    char pad0C_guess[8];                    // 0x0C..0x13
    CXStr str14_guess;                      // 0x14
};

/* A 0x1C-byte segmented int array built inline with chunk size 1 (count +0, chunk +4, mask +8, shift +0xC,
   segments +0x10, +0x14, copy flag +0x18). Its dtor 0x10045BC0 frees the segments. */
struct SegLocal080F990_guess {
    int count00_guess;                      // 0x00
    int chunk04_guess;                      // 0x04
    int mask08_guess;                       // 0x08
    int shift0C_guess;                      // 0x0C
    int** segments10_guess;                 // 0x10
    int field14_guess;                      // 0x14
    char copy18_guess;                      // 0x18

    SegLocal080F990_guess() {
        chunk04_guess = 1;
        shift0C_guess = 0;
        mask08_guess = 0;
        segments10_guess = 0;
        count00_guess = 0;
        field14_guess = 0;
        copy18_guess = 1;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 SegLocal080F990_guess::~SegLocal080F990_guess
    // EXTERNAL: TITANIUM 0x004B73EE SegLocal080F990_guess::~SegLocal080F990_guess
    ~SegLocal080F990_guess();
};

/* The 0x1C-byte member at +0xF0: default ctor 0x100467B0, dtor 0x10045BC0, Assign 0x1005A3F0 (tu_031's copy). */
class SegMember080F990_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 SegMember080F990_guess::SegMember080F990_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 SegMember080F990_guess::SegMember080F990_guess
    SegMember080F990_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 SegMember080F990_guess::~SegMember080F990_guess
    // EXTERNAL: TITANIUM 0x004B73EE SegMember080F990_guess::~SegMember080F990_guess
    ~SegMember080F990_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A3F0 SegMember080F990_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x0045B31C SegMember080F990_guess::Assign_guess
    SegMember080F990_guess* Assign_guess(const SegLocal080F990_guess& rhs);

    char gap00_guess[0x1C];                 // 0x00..0x1B
};

// EXTERNAL: TITANIUM_EQMAIN 0x100C0E10 ??_7CParamScreen_guess@@6B@
// EXTERNAL: TITANIUM 0x00665088 ??_7CParamScreen_guess@@6B@
class CParamScreen_guess : public CParamControl_guess {
public:
    CParamScreen_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C960 ??1CParamScreen_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B6FE0 ??1CParamScreen_guess@@UAE@XZ
    virtual ~CParamScreen_guess();

    char gap18_guess[0xD0];                 // 0x18..0xE7
    char bE8_guess;                         // 0xE8
    char bE9_guess;                         // 0xE9
    char bEA_guess;                         // 0xEA
    char bEB_guess;                         // 0xEB
    char bEC_guess;                         // 0xEC
    char padED_guess[3];                    // 0xED..0xEF
    SegMember080F990_guess gF0_guess;       // 0xF0
};

// FUNCTION: TITANIUM_EQMAIN 0x1007F990
// FUNCTION: TITANIUM 0x005CD770
// Initializes a UI record with value 0x26 and name "Screen", clearing its flags and segment.
CParamScreen_guess::CParamScreen_guess()
{
    field08_guess = 0x26;
    str14_guess = "Screen";
    bE8_guess = 0;
    bE9_guess = 0;
    bEA_guess = 0;
    bEB_guess = 0;
    bEC_guess = 0;
    SegLocal080F990_guess seg;
    gF0_guess.Assign_guess(seg);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007FA60
// FUNCTION: TITANIUM 0x005CD840
// Sends the holder's stored value to the linked record's sink; its game purpose is unknown.
void Holder080_guess::Push_guess()
{
    link04_guess->sink08_guess.Put_guess(value00_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1007FA70
// FUNCTION: TITANIUM 0x005CD850
// Copies most of a medium record's integers, strings and trailing sink; game role unknown.
MidAssign080_guess& MidAssign080_guess::Assign_guess(const MidAssign080_guess& other)
{
    f04_guess = other.f04_guess;
    f08_guess = other.f08_guess;
    f0c_guess = other.f0c_guess;
    f10_guess = other.f10_guess;
    s14_guess = other.s14_guess;
    s18_guess = other.s18_guess;
    s1c_guess = other.s1c_guess;
    f24_guess = other.f24_guess;
    f28_guess = other.f28_guess;
    f2c_guess = other.f2c_guess;
    f30_guess = other.f30_guess;
    s34_guess = other.s34_guess;
    s38_guess = other.s38_guess;
    f3c_guess = other.f3c_guess;
    f40_guess = other.f40_guess;
    t44_guess.Assign_guess(other.t44_guess);
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007FB10
// FUNCTION: TITANIUM 0x005CD8F0
// Copies a large record with nine sub-records plus its leading values and strings; role unknown.
BigAssign080_guess& BigAssign080_guess::Assign_guess(const BigAssign080_guess& other)
{
    f04_guess = other.f04_guess;
    f08_guess = other.f08_guess;
    f0c_guess = other.f0c_guess;
    f10_guess = other.f10_guess;
    s14_guess = other.s14_guess;
    s18_guess = other.s18_guess;
    s1c_guess = other.s1c_guess;
    f20_guess = other.f20_guess;
    b24_guess.Assign_guess(other.b24_guess);
    b188_guess.Assign_guess(other.b188_guess);
    c2ec_guess.Assign_guess(other.c2ec_guess);
    c334_guess.Assign_guess(other.c334_guess);
    c37c_guess.Assign_guess(other.c37c_guess);
    c3c4_guess.Assign_guess(other.c3c4_guess);
    d40c_guess.Assign_guess(other.d40c_guess);
    d470_guess.Assign_guess(other.d470_guess);
    t4d4_guess.Assign_guess(other.t4d4_guess);
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007FC00
// FUNCTION: TITANIUM 0x005CD9E0
// Copies a small record with three strings, an embedded sub-record and a trailing sink; role unknown.
SmallAssign080_guess& SmallAssign080_guess::Assign_guess(const SmallAssign080_guess& other)
{
    f04_guess = other.f04_guess;
    f08_guess = other.f08_guess;
    f0c_guess = other.f0c_guess;
    f10_guess = other.f10_guess;
    s14_guess = other.s14_guess;
    s18_guess = other.s18_guess;
    s1c_guess = other.s1c_guess;
    c20_guess.Assign_guess(other.c20_guess);
    f68_guess = other.f68_guess;
    f6c_guess = other.f6c_guess;
    f70_guess = other.f70_guess;
    t74_guess.Assign_guess(other.t74_guess);
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007FC80
// FUNCTION: TITANIUM 0x005CDA60
// Copies the full wide record, including its many strings, flags, embedded records and sink.
WideAssign080_guess& WideAssign080_guess::Assign_guess(const WideAssign080_guess& other)
{
    f04_guess = other.f04_guess;
    f08_guess = other.f08_guess;
    f0c_guess = other.f0c_guess;
    f10_guess = other.f10_guess;
    s14_guess = other.s14_guess;
    s18_guess = other.s18_guess;
    s1c_guess = other.s1c_guess;
    s20_guess = other.s20_guess;
    f24_guess = other.f24_guess;
    b28_guess = other.b28_guess;
    f30_guess = other.f30_guess;
    f34_guess = other.f34_guess;
    f38_guess = other.f38_guess;
    f3c_guess = other.f3c_guess;
    s40_guess = other.s40_guess;
    s44_guess = other.s44_guess;
    f48_guess = other.f48_guess;
    f4c_guess = other.f4c_guess;
    f54_guess = other.f54_guess;
    f58_guess = other.f58_guess;
    f5c_guess = other.f5c_guess;
    f60_guess = other.f60_guess;
    s64_guess = other.s64_guess;
    s68_guess = other.s68_guess;
    f6c_guess = other.f6c_guess;
    f70_guess = other.f70_guess;
    b74_guess = other.b74_guess;
    b75_guess = other.b75_guess;
    b76_guess = other.b76_guess;
    b77_guess = other.b77_guess;
    b78_guess = other.b78_guess;
    f7c_guess = other.f7c_guess;
    f80_guess = other.f80_guess;
    f84_guess = other.f84_guess;
    f88_guess = other.f88_guess;
    s8c_guess = other.s8c_guess;
    e90_guess.Assign_guess(other.e90_guess);
    t0c0_guess.Assign_guess(other.t0c0_guess);
    return *this;
}

/* Each derived class starts with the 0xC4-byte WideAssign080_guess base; its tail begins at +0xC4. */
struct TailOne080_guess : WideAssign080_guess {
    int gapc4_guess[6];                     // 0xC4..0xDB
    char bdc_guess;                         // 0xDC
    TailOne080_guess& Assign_guess(const TailOne080_guess& other);
};

struct TailDword080_guess : WideAssign080_guess {
    int gapc4_guess[6];                     // 0xC4..0xDB
    char bdc_guess;                         // 0xDC
    char padDd_guess[3];                    // 0xDD..0xDF
    int de0_guess;                          // 0xE0
    TailDword080_guess& Assign_guess(const TailDword080_guess& other);
};

struct TailBytes080_guess : WideAssign080_guess {
    int gapc4_guess[6];                     // 0xC4..0xDB
    char bdc_guess;                         // 0xDC
    char padDd_guess[3];                    // 0xDD..0xDF
    char be0_guess;                         // 0xE0
    char be1_guess;                         // 0xE1
    char be2_guess;                         // 0xE2
    TailBytes080_guess& Assign_guess(const TailBytes080_guess& other);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007FDE0
// FUNCTION: TITANIUM 0x005CDBC0
// Copies a wide record and its single trailing byte; the game meaning of the record is unknown.
TailOne080_guess& TailOne080_guess::Assign_guess(const TailOne080_guess& other)
{
    WideAssign080_guess::Assign_guess(other);
    bdc_guess = other.bdc_guess;
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007FE10
// FUNCTION: TITANIUM 0x005CDBF0
// Copies a wide record plus a trailing byte and dword; the record's game role is unknown.
TailDword080_guess& TailDword080_guess::Assign_guess(const TailDword080_guess& other)
{
    WideAssign080_guess::Assign_guess(other);
    bdc_guess = other.bdc_guess;
    de0_guess = other.de0_guess;
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007FE40
// FUNCTION: TITANIUM 0x005CDC20
// Copies a wide record plus four trailing bytes; the record's game role is unknown.
TailBytes080_guess& TailBytes080_guess::Assign_guess(const TailBytes080_guess& other)
{
    WideAssign080_guess::Assign_guess(other);
    bdc_guess = other.bdc_guess;
    be0_guess = other.be0_guess;
    be1_guess = other.be1_guess;
    be2_guess = other.be2_guess;
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10081380
// FUNCTION: TITANIUM 0x005CF160
// Loads a serialized UI record's three flags, two integer fields and child array from the XML stream.
void Vtbl_100C0D50_guess::Load_guess(XMLStream080_guess* s)
{
    BaseLoad_guess(s);
    flag20_guess = *s->pos_guess++ != 0;
    flag21_guess = *s->pos_guess++ != 0;
    flag22_guess = *s->pos_guess++ != 0;
    field24_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field28_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    int n = *(int*)s->pos_guess;
    s->pos_guess += 4;
    SegArray080_guess* seg = &seg2c_guess;
    seg->Assure_guess(n);
    if (seg->pages_guess != 0)
        seg->count_guess = n;
    for (int i = 0; i < seg->count_guess; i++) {
        seg->pages_guess[i >> seg->shift_guess][i & seg->mask_guess].Load_guess(s);
    }
}

/* 0x1007FE90 object: the WideAssign080_guess base (0xC4 bytes), a byte at 0xDC, a dword at 0xE0, a CXStr at 0xE4,
   a SubE080_guess at 0xE8 and a Sink080_guess at 0x118. */
class DerivA080_guess : public WideAssign080_guess
{
public:
    DerivA080_guess& Assign_guess(const DerivA080_guess& other);

    int gapC4_guess[6];                     // 0xC4..0xDB
    char bDC_guess;                         // 0xDC
    int fE0_guess;                          // 0xE0
    CXStr sE4_guess;                        // 0xE4
    SubE080_guess e8_guess;                 // 0xE8
    Sink080_guess t118_guess;               // 0x118
};

/* 0x1007FF00 object: the WideAssign080_guess base, four bytes at 0xDC..0xDF, a CXStr at 0xE0 and a dword at 0xE4. */
class DerivB080_guess : public WideAssign080_guess
{
public:
    DerivB080_guess& Assign_guess(const DerivB080_guess& other);

    int gapC4_guess[6];                     // 0xC4..0xDB
    char bDC_guess;                         // 0xDC
    char bDD_guess;                         // 0xDD
    char bDE_guess;                         // 0xDE
    char bDF_guess;                         // 0xDF
    CXStr sE0_guess;                        // 0xE0
    int fE4_guess;                          // 0xE4
};

/* The 0x1007E120 callee's object: 0x1C bytes at +0xE8 of the 0x1007FF00 object. */
class SubF080_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1007E120 SubF080_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005CBF20 SubF080_guess::Assign_guess
    SubF080_guess& Assign_guess(const SubF080_guess& other);

    int gap00_guess[7];                     // 0x00..0x1B
};

/* 0x1007FF70 object: the DerivB080_guess base (0xE8 bytes), a SubF080_guess at 0xE8, a byte at 0x104 and a
   Sink080_guess at 0x108. */
class DerivC080_guess : public DerivB080_guess
{
public:
    DerivC080_guess& Assign_guess(const DerivC080_guess& other);

    SubF080_guess e8_guess;                 // 0xE8
    char b104_guess;                        // 0x104
    Sink080_guess t108_guess;               // 0x108
};

/* The sub-object at +0xE8 of the 0x100801F0 object: 0x2C bytes, CXStr at +0x18 and +0x1C. */
class SubG080_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1007DAC0 SubG080_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005CB8C0 SubG080_guess::Assign_guess
    SubG080_guess& Assign_guess(const SubG080_guess& other);

    int gap00_guess[6];                     // 0x00..0x17
    CXStr s18_guess;                        // 0x18
    CXStr s1c_guess;                        // 0x1C
    int gap20_guess[3];                     // 0x20..0x2B
};

/* The 0x100801F0 object: the DerivB080_guess base (0xE8 bytes), a SubG080_guess at 0xE8, dwords at 0x114 and
   0x118, and a Sink080_guess at 0x11C. */
class DerivG080_guess : public DerivB080_guess
{
public:
    DerivG080_guess& Assign_guess(const DerivG080_guess& other);

    SubG080_guess e8_guess;                 // 0xE8
    int f114_guess;                         // 0x114
    int f118_guess;                         // 0x118
    Sink080_guess t11c_guess;               // 0x11C
};

/* 0x10080250 object: the DerivB080_guess base (0xE8 bytes), then four dwords at 0xE8..0xF7. */
class DerivD080_guess : public DerivB080_guess
{
public:
    DerivD080_guess& Assign_guess(const DerivD080_guess& other);

    int fE8_guess;                          // 0xE8
    int fEC_guess;                          // 0xEC
    int fF0_guess;                          // 0xF0
    int fF4_guess;                          // 0xF4
};

/* 0x100802A0 object: the DerivB080_guess base, then a byte at 0xE8. */
class DerivE080_guess : public DerivB080_guess
{
public:
    DerivE080_guess& Assign_guess(const DerivE080_guess& other);

    char bE8_guess;                         // 0xE8
};

/* 0x100802D0 object: the DerivB080_guess base, then a dword at 0xE8. */
class DerivF080_guess : public DerivB080_guess
{
public:
    DerivF080_guess& Assign_guess(const DerivF080_guess& other);

    int fE8_guess;                          // 0xE8
};



/* The 0x10048D10 object at +0x170 (and +0x198, +0x190): its Assign grows to the source's count, copies the elements, then takes the count. */
class Chunk080_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10048D10 Chunk080_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00594510 Chunk080_guess::Assign_guess
    Chunk080_guess& Assign_guess(const Chunk080_guess& other);
};

/* The 0x1007DA50 callee's object: 0x38 bytes at +0xE8 of the 0x10080140 object, CXStr at +0x18 and +0x1C. */
class SubH080_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1007DA50 SubH080_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005CB850 SubH080_guess::Assign_guess
    SubH080_guess& Assign_guess(const SubH080_guess& other);

    int gap00_guess[6];                     // 0x00..0x17
    CXStr s18_guess;                        // 0x18
    CXStr s1c_guess;                        // 0x1C
    int gap20_guess[6];                     // 0x20..0x37
};

/* 0x1007FFC0 object: the DerivB080_guess base (0xE8 bytes), then a byte at 0xE8, CXStr and SubC080 fields to 0x18C,
   and a Chunk080_guess at 0x190. */
class DerivI080_guess : public DerivB080_guess
{
public:
    DerivI080_guess& Assign_guess(const DerivI080_guess& other);

    char bE8_guess;                         // 0xE8
    CXStr sEC_guess;                        // 0xEC
    CXStr sF0_guess;                        // 0xF0
    SubC080_guess cF4_guess;                // 0xF4
    CXStr s13c_guess;                       // 0x13C
    CXStr s140_guess;                       // 0x140
    CXStr s144_guess;                       // 0x144
    int gap148_guess;                       // 0x148
    int f14c_guess;                         // 0x14C
    int f150_guess;                         // 0x150
    int f154_guess;                         // 0x154
    int f158_guess;                         // 0x158
    CXStr s15c_guess;                       // 0x15C
    CXStr s160_guess;                       // 0x160
    int f164_guess;                         // 0x164
    int f168_guess;                         // 0x168
    int gap16c_guess;                       // 0x16C
    int f170_guess;                         // 0x170
    int f174_guess;                         // 0x174
    int f178_guess;                         // 0x178
    int f17c_guess;                         // 0x17C
    CXStr s180_guess;                       // 0x180
    CXStr s184_guess;                       // 0x184
    int f188_guess;                         // 0x188
    int f18c_guess;                         // 0x18C
    Chunk080_guess t190_guess;              // 0x190
};

/* 0x10080140 object: the DerivB080_guess base, a SubH080_guess at 0xE8, a dword at 0x120, SubE080 at 0x124 and 0x158,
   a byte at 0x154, dwords at 0x188..0x194 and a Chunk080_guess at 0x198. */
class DerivJ080_guess : public DerivB080_guess
{
public:
    DerivJ080_guess& Assign_guess(const DerivJ080_guess& other);

    SubH080_guess e8_guess;                 // 0xE8
    int f120_guess;                         // 0x120
    SubE080_guess s124_guess;               // 0x124
    char b154_guess;                        // 0x154
    SubE080_guess s158_guess;               // 0x158
    int f188_guess;                         // 0x188
    int f18c_guess;                         // 0x18C
    int f190_guess;                         // 0x190
    int f194_guess;                         // 0x194
    Chunk080_guess t198_guess;              // 0x198
};

// FUNCTION: TITANIUM_EQMAIN 0x1007FE90
// FUNCTION: TITANIUM 0x005CDC70
// Copies the DerivA variant of the wide record, adding a byte, integer, string, sub-record and sink.
DerivA080_guess& DerivA080_guess::Assign_guess(const DerivA080_guess& other)
{
    WideAssign080_guess::Assign_guess(other);
    bDC_guess = other.bDC_guess;
    fE0_guess = other.fE0_guess;
    sE4_guess = other.sE4_guess;
    e8_guess.Assign_guess(other.e8_guess);
    t118_guess.Assign_guess(other.t118_guess);
    return *this;
}


// FUNCTION: TITANIUM_EQMAIN 0x1007FF00
// FUNCTION: TITANIUM 0x005CDCE0
// Copies the DerivB variant of the wide record, adding four tail bytes, a string and an integer.
DerivB080_guess& DerivB080_guess::Assign_guess(const DerivB080_guess& other)
{
    WideAssign080_guess::Assign_guess(other);
    bDC_guess = other.bDC_guess;
    bDD_guess = other.bDD_guess;
    bDE_guess = other.bDE_guess;
    bDF_guess = other.bDF_guess;
    sE0_guess = other.sE0_guess;
    fE4_guess = other.fE4_guess;
    return *this;
}


// FUNCTION: TITANIUM_EQMAIN 0x1007FF70
// FUNCTION: TITANIUM 0x005CDD50
// Copies the DerivC variant, extending DerivB with an embedded record, one byte and a sink.
DerivC080_guess& DerivC080_guess::Assign_guess(const DerivC080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    e8_guess.Assign_guess(other.e8_guess);
    b104_guess = other.b104_guess;
    t108_guess.Assign_guess(other.t108_guess);
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007FFC0
// FUNCTION: TITANIUM 0x005CDDA0
// Copies the large DerivI variant with its extra strings, embedded records, integers and chunk.
DerivI080_guess& DerivI080_guess::Assign_guess(const DerivI080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    bE8_guess = other.bE8_guess;
    sEC_guess = other.sEC_guess;
    sF0_guess = other.sF0_guess;
    cF4_guess.Assign_guess(other.cF4_guess);
    s13c_guess = other.s13c_guess;
    s140_guess = other.s140_guess;
    s144_guess = other.s144_guess;
    f14c_guess = other.f14c_guess;
    f150_guess = other.f150_guess;
    f154_guess = other.f154_guess;
    f158_guess = other.f158_guess;
    s15c_guess = other.s15c_guess;
    s160_guess = other.s160_guess;
    f164_guess = other.f164_guess;
    f168_guess = other.f168_guess;
    f170_guess = other.f170_guess;
    f174_guess = other.f174_guess;
    f178_guess = other.f178_guess;
    f17c_guess = other.f17c_guess;
    s180_guess = other.s180_guess;
    s184_guess = other.s184_guess;
    f188_guess = other.f188_guess;
    f18c_guess = other.f18c_guess;
    t190_guess.Assign_guess(other.t190_guess);
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10080140
// FUNCTION: TITANIUM 0x005CDF20
// Copies the DerivJ variant, adding three embedded records, a chunk, a byte and five numbers.
DerivJ080_guess& DerivJ080_guess::Assign_guess(const DerivJ080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    e8_guess.Assign_guess(other.e8_guess);
    f120_guess = other.f120_guess;
    s124_guess.Assign_guess(other.s124_guess);
    b154_guess = other.b154_guess;
    s158_guess.Assign_guess(other.s158_guess);
    f188_guess = other.f188_guess;
    f18c_guess = other.f18c_guess;
    f190_guess = other.f190_guess;
    f194_guess = other.f194_guess;
    t198_guess.Assign_guess(other.t198_guess);
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x100801F0
// FUNCTION: TITANIUM 0x005CDFD0
// Copies the DerivG variant, adding an embedded record, two integers and a trailing sink.
DerivG080_guess& DerivG080_guess::Assign_guess(const DerivG080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    e8_guess.Assign_guess(other.e8_guess);
    f114_guess = other.f114_guess;
    f118_guess = other.f118_guess;
    t11c_guess.Assign_guess(other.t11c_guess);
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10080250
// FUNCTION: TITANIUM 0x005CE030
// Copies the DerivD variant, adding four tail integers to the DerivB base.
DerivD080_guess& DerivD080_guess::Assign_guess(const DerivD080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    fE8_guess = other.fE8_guess;
    fEC_guess = other.fEC_guess;
    fF0_guess = other.fF0_guess;
    fF4_guess = other.fF4_guess;
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x100802A0
// FUNCTION: TITANIUM 0x005CE080
// Copies the DerivE variant, adding a single trailing byte to the DerivB base.
DerivE080_guess& DerivE080_guess::Assign_guess(const DerivE080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    bE8_guess = other.bE8_guess;
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x100802D0
// FUNCTION: TITANIUM 0x005CE0B0
// Copies the DerivF variant, adding a single trailing integer to the DerivB base.
DerivF080_guess& DerivF080_guess::Assign_guess(const DerivF080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    fE8_guess = other.fE8_guess;
    return *this;
}

/* 0x10080300 object: the DerivB080_guess base (0xE8 bytes), an int at 0xE8 and three bytes at 0xEC..0xEE. */
class DerivK080_guess : public DerivB080_guess
{
public:
    DerivK080_guess& Assign_guess(const DerivK080_guess& other);

    int fE8_guess;                          // 0xE8
    char bEC_guess;                         // 0xEC
    char bED_guess;                         // 0xED
    char bEE_guess;                         // 0xEE
};

/* 0x10080350 object: the DerivB080_guess base and nothing else. */
class DerivL080_guess : public DerivB080_guess
{
public:
    DerivL080_guess& Assign_guess(const DerivL080_guess& other);
};

/* The 0x100472C0 callee's object: a sub-object at +0xF0 of the 0x10080370 object. */
class SubI080_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100472C0 SubI080_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00592AC0 SubI080_guess::Assign_guess
    SubI080_guess* Assign_guess(const SubI080_guess& other);
};

/* The 0x10080370 object: the DerivB080_guess base, an int at 0xE8, an int at 0xEC and a SubI080_guess at 0xF0. */
class DerivM080_guess : public DerivB080_guess
{
public:
    DerivM080_guess& Assign_guess(const DerivM080_guess& other);

    int fE8_guess;                          // 0xE8
    int fEC_guess;                          // 0xEC
    SubI080_guess gF0_guess;                // 0xF0
};

// FUNCTION: TITANIUM_EQMAIN 0x10080300
// FUNCTION: TITANIUM 0x005CE0E0
// Copies the DerivK variant, adding one integer and three bytes to the DerivB base.
DerivK080_guess& DerivK080_guess::Assign_guess(const DerivK080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    fE8_guess = other.fE8_guess;
    bEC_guess = other.bEC_guess;
    bED_guess = other.bED_guess;
    bEE_guess = other.bEE_guess;
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10080350
// FUNCTION: TITANIUM 0x005CE130
// Copies a DerivL record by duplicating only its DerivB base state.
DerivL080_guess& DerivL080_guess::Assign_guess(const DerivL080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10080370
// FUNCTION: TITANIUM 0x005CE150
// Copies the DerivM variant, adding two integers and an embedded SubI record to the DerivB base.
DerivM080_guess& DerivM080_guess::Assign_guess(const DerivM080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    fE8_guess = other.fE8_guess;
    fEC_guess = other.fEC_guess;
    gF0_guess.Assign_guess(other.gF0_guess);
    return *this;
}

/* The 0x1005A3F0 object at +0x154: 0x1C bytes (the next field is at +0x170). */
class IntSeg080_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A3F0 IntSeg080_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x0045B31C IntSeg080_guess::Assign_guess
    IntSeg080_guess& Assign_guess(const IntSeg080_guess& other);

    int gap00_guess[7];                     // 0x00..0x1B
};

/* 0x100803B0 object: the DerivB080_guess base (0xE8 bytes), a CXStr at 0xE8, 0x30-byte subs at 0xEC and 0x11C,
   dwords at 0x14C and 0x150, an IntSeg080_guess at 0x154 and a Chunk080_guess at 0x170. */
class DerivH080_guess : public DerivB080_guess
{
public:
    DerivH080_guess& Assign_guess(const DerivH080_guess& other);

    CXStr e8_guess;                         // 0xE8
    SubE080_guess ec_guess;                 // 0xEC
    SubE080_guess t11c_guess;               // 0x11C
    int f14c_guess;                         // 0x14C
    int f150_guess;                         // 0x150
    IntSeg080_guess t154_guess;             // 0x154
    Chunk080_guess t170_guess;              // 0x170
};

// FUNCTION: TITANIUM_EQMAIN 0x100803B0
// FUNCTION: TITANIUM 0x005CE190
// Copies the DerivH variant with its string, two SubE records, two integers, an IntSeg and a chunk.
DerivH080_guess& DerivH080_guess::Assign_guess(const DerivH080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    e8_guess = other.e8_guess;
    ec_guess.Assign_guess(other.ec_guess);
    t11c_guess.Assign_guess(other.t11c_guess);
    f14c_guess = other.f14c_guess;
    f150_guess = other.f150_guess;
    t154_guess.Assign_guess(other.t154_guess);
    t170_guess.Assign_guess(other.t170_guess);
    return *this;
}

/* 0x10080440 object: the DerivB080_guess base (0xE8 bytes), an int at 0xE8, an int at 0xEC and an IntSeg080_guess at 0xF0. */
class DerivN080_guess : public DerivB080_guess
{
public:
    DerivN080_guess& Assign_guess(const DerivN080_guess& other);

    int fE8_guess;                          // 0xE8
    int fEC_guess;                          // 0xEC
    IntSeg080_guess fF0_guess;              // 0xF0
};

/* 0x10080480 object: the DerivB080_guess base, an int at 0xE8 and an IntSeg080_guess at 0xEC. */
class DerivO080_guess : public DerivB080_guess
{
public:
    DerivO080_guess& Assign_guess(const DerivO080_guess& other);

    int fE8_guess;                          // 0xE8
    IntSeg080_guess fEC_guess;              // 0xEC
};

/* 0x100804C0 object: the DerivB080_guess base, five bytes at 0xE8..0xEC and an IntSeg080_guess at 0xF0. */
class DerivP080_guess : public DerivB080_guess
{
public:
    DerivP080_guess& Assign_guess(const DerivP080_guess& other);

    char bE8_guess;                         // 0xE8
    char bE9_guess;                         // 0xE9
    char bEA_guess;                         // 0xEA
    char bEB_guess;                         // 0xEB
    char bEC_guess;                         // 0xEC
    IntSeg080_guess fF0_guess;              // 0xF0
};

// FUNCTION: TITANIUM_EQMAIN 0x10080440
// FUNCTION: TITANIUM 0x005CE220
// Copies the DerivN variant, adding two integers and an IntSeg record to the DerivB base.
DerivN080_guess& DerivN080_guess::Assign_guess(const DerivN080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    fE8_guess = other.fE8_guess;
    fEC_guess = other.fEC_guess;
    fF0_guess.Assign_guess(other.fF0_guess);
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10080480
// FUNCTION: TITANIUM 0x005CE260
// Copies one UI control definition's final integer and integer segment from another.
DerivO080_guess& DerivO080_guess::Assign_guess(const DerivO080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    fE8_guess = other.fE8_guess;
    fEC_guess.Assign_guess(other.fEC_guess);
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x100804C0
// FUNCTION: TITANIUM 0x005CE2A0
// Copies one UI control definition's five flags and trailing segment from another.
DerivP080_guess& DerivP080_guess::Assign_guess(const DerivP080_guess& other)
{
    DerivB080_guess::Assign_guess(other);
    bE8_guess = other.bE8_guess;
    bE9_guess = other.bE9_guess;
    bEA_guess = other.bEA_guess;
    bEB_guess = other.bEB_guess;
    bEC_guess = other.bEC_guess;
    fF0_guess.Assign_guess(other.fF0_guess);
    return *this;
}

/* Slot 5 (offset 0x14) is the one the target calls; the others are placeholders. */
class Slot080806_guess {
public:
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Slot4_guess(Link080_guess* p);
    virtual void Slot5_guess(Link080_guess* p);
};

// Allocates the 0x50-byte node (cdecl); null on failure.
// EXTERNAL: TITANIUM_EQMAIN 0x10046550 Alloc080806_guess
// EXTERNAL: TITANIUM 0x00591DA0 Alloc080806_guess
void* Alloc080806_guess(unsigned int size);

/* 0x50-byte object: a CXStr at +4 and a flag dword at +0x4C. */
class Obj080806_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100480F0 Obj080806_guess::Init_guess
    // EXTERNAL: TITANIUM 0x005938F0 Obj080806_guess::Init_guess
    Obj080806_guess* Init_guess();    // returns this

    int gap00_guess;                        // 0x00
    CXStr name04_guess;                     // 0x04
    char gap08_guess[0x44];                 // 0x08..0x4B
    int f4c_guess;                          // 0x4C
};

/* Scope guard: copies the sink into the object on entry and back on exit. */
class Guard080806_guess {
public:
    Guard080806_guess(Sink080_guess* dst, Link080_guess* link) : dst_guess(dst), link_guess(link) {
        dst_guess->Assign_guess(link_guess->sink08_guess);
    }
    ~Guard080806_guess() {
        link_guess->sink08_guess.Assign_guess(*dst_guess);
    }
    Sink080_guess* dst_guess;
    Link080_guess* link_guess;
};

class Ctl080806_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 Ctl080806_guess::Init_guess
    // EXTERNAL: TITANIUM 0x005C63B0 Ctl080806_guess::Init_guess
    void Init_guess(Link080_guess* p);
    bool Fn_guess(Link080_guess* p);

    int gap00_guess[8];                     // 0x00..0x1F
    Slot080806_guess s20_guess;             // 0x20
    int gap24_guess[8];                     // 0x24..0x43
    Sink080_guess t44_guess;                // 0x44
};

// FUNCTION: TITANIUM_EQMAIN 0x100806B0
// FUNCTION: TITANIUM 0x005CE490
// Saves the control's Size entry in the current UI skin node.
bool Ctl080806_guess::Fn_guess(Link080_guess* p)
{
    Init_guess(p);
    Guard080806_guess guard(&t44_guess, p);
    p->Prep_guess();
    int* slot = p->Find_guess();
    if (*slot == 0) {
        Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
        Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
        *slot = (int)r;
        r->f4c_guess = 1;
    }
    Obj080806_guess* o = (Obj080806_guess*)*slot;
    o->name04_guess = "Size";
    s20_guess.Slot5_guess(p);
    return true;
}

/* Loadable element: slot 4 (offset 0x10) reads it from the link. */
class Load080780_guess {
public:
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Load_guess(Link080_guess* p);
};

/* 0x30-byte element of the segmented arrays. */
class LoadItem080780_guess : public Load080780_guess {
public:
    char pad04_guess[0x2C];                 // 0x04..0x2F
};

/* Segmented array: count +0, mask +8, shift +0xC, pages +0x10. */
struct LoadArr080780_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10059740 LoadArr080780_guess::Resize_guess
    // EXTERNAL: TITANIUM 0x005B3EF0 LoadArr080780_guess::Resize_guess
    void Resize_guess(int n);
    void SetCount_guess(int n) {
        Resize_guess(n);
        if (pages_guess != 0) {
            count_guess = n;
        }
    }
    LoadItem080780_guess& At_guess(int i) {
        return pages_guess[i >> shift_guess][i & mask_guess];
    }

    int count_guess;                        // 0x00
    int alloc_guess;                        // 0x04
    int mask_guess;                         // 0x08
    int shift_guess;                        // 0x0C
    LoadItem080780_guess** pages_guess;     // 0x10
    int f14_guess;                          // 0x14
    int f18_guess;                          // 0x18
};

/* The node name: a CXStr handle compared with a literal (nonzero = equal). */
struct NodeName080780_guess {
    NodeName080780_guess() : ptr_guess(0) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 NodeName080780_guess::Compare_guess
    // EXTERNAL: TITANIUM 0x00572860 NodeName080780_guess::Compare_guess
    int Compare_guess(const char* text);
    // EXTERNAL: TITANIUM_EQMAIN 0x100435D0 NodeName080780_guess::Set_guess
    // EXTERNAL: TITANIUM 0x00571FC0 NodeName080780_guess::Set_guess
    void Set_guess(const char* text);
    CStrRep* ptr_guess;                     // 0x00
};

/* 0x1C-byte member of the node, built by 0x100467B0. */
class NodeSeg080780_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 NodeSeg080780_guess::NodeSeg080780_guess
    // EXTERNAL: TITANIUM 0x00574E20 NodeSeg080780_guess::NodeSeg080780_guess
    NodeSeg080780_guess();
    char gap00_guess[0x1C];
};

/* The 0x50-byte node the link hands out, built in place in Alloc080806_guess storage. */
class Node080780_guess {
public:
    void* operator new(unsigned int size, void* where) { return where; }
    Node080780_guess() : f08_guess(0), f44_guess(0) {
        f4c_guess = 1;
        f00_guess = 0;
        f48_guess = -1;
    }

    int f00_guess;                          // 0x00
    NodeName080780_guess name04_guess;      // 0x04
    int f08_guess;                          // 0x08
    NodeSeg080780_guess a0c_guess;          // 0x0C
    NodeSeg080780_guess a28_guess;          // 0x28
    int f44_guess;                          // 0x44
    int f48_guess;                          // 0x48
    int f4c_guess;                          // 0x4C
};

/* The link's current node, made on first use. */
inline Node080780_guess* CurNode080780_guess(Link080_guess* p)
{
    Node080780_guess** slot = (Node080780_guess**)p->Find_guess();
    if (*slot == 0) {
        Node080780_guess* n = new (Alloc080806_guess(0x50)) Node080780_guess;
        *slot = n;
        n->f4c_guess = 1;
    }
    return *slot;
}

class Ctl080780_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 Ctl080780_guess::BaseLoad_guess
    // EXTERNAL: TITANIUM 0x005C6330 Ctl080780_guess::BaseLoad_guess
    bool BaseLoad_guess(Link080_guess* p);
    bool Load_guess(Link080_guess* p);

    int gap00_guess[8];                     // 0x00..0x1F
    CXStr texture20_guess;                  // 0x20
    Load080780_guess location24_guess;      // 0x24
    char pad28_guess[0x20];                 // 0x28..0x47
    Load080780_guess size48_guess;          // 0x48
    char pad4c_guess[0x20];                 // 0x4C..0x6B
    Load080780_guess hotspot6c_guess;       // 0x6C
    char pad70_guess[0x20];                 // 0x70..0x8F
    int duration90_guess;                   // 0x90
    LoadArr080780_guess shading94_guess;    // 0x94
    LoadArr080780_guess specularB0_guess;   // 0xB0
    Sink080_guess tCC_guess;                // 0xCC
};

// FUNCTION: TITANIUM_EQMAIN 0x10080780
// FUNCTION: TITANIUM 0x005CE560
bool Ctl080780_guess::Load_guess(Link080_guess* p)
{
    BaseLoad_guess(p);
    {
        CXStr key("Texture");
        p->ReadString_guess(key, &texture20_guess);
    }
    {
        Guard080806_guess guard(&tCC_guess, p);
        if (p->First_guess()) {
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("Location") != 0) {
                    location24_guess.Load_guess(p);
                    break;
                }
            } while (p->Next_guess());
        }
    }
    {
        Guard080806_guess guard(&tCC_guess, p);
        if (p->First_guess()) {
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("Size") != 0) {
                    size48_guess.Load_guess(p);
                    break;
                }
            } while (p->Next_guess());
        }
    }
    {
        Guard080806_guess guard(&tCC_guess, p);
        if (p->First_guess()) {
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("Hotspot") != 0) {
                    hotspot6c_guess.Load_guess(p);
                    break;
                }
            } while (p->Next_guess());
        }
    }
    {
        CXStr key("Duration");
        p->ReadInt_guess(key, &duration90_guess);
    }
    shading94_guess.SetCount_guess(0);
    {
        Guard080806_guess guard(&tCC_guess, p);
        if (p->First_guess()) {
            int n = 0;
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("Shading") != 0) {
                    shading94_guess.SetCount_guess(n + 1);
                    shading94_guess.At_guess(n).Load_guess(p);
                    n++;
                }
            } while (p->Next_guess());
        }
    }
    specularB0_guess.SetCount_guess(0);
    {
        Guard080806_guess guard(&tCC_guess, p);
        if (p->First_guess()) {
            int n = 0;
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("Specular") != 0) {
                    specularB0_guess.SetCount_guess(n + 1);
                    specularB0_guess.At_guess(n).Load_guess(p);
                    n++;
                }
            } while (p->Next_guess());
        }
    }
    return true;
}

/* The 0x10080530 object: a loadable "Size" member at +0x20 and the sink at +0x44. */
class Ctl080530_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 Ctl080530_guess::BaseLoad_guess
    // EXTERNAL: TITANIUM 0x005C6330 Ctl080530_guess::BaseLoad_guess
    bool BaseLoad_guess(Link080_guess* p);
    bool Load_guess(Link080_guess* p);

    int gap00_guess[8];                     // 0x00..0x1F
    Load080780_guess size20_guess;          // 0x20
    int gap24_guess[8];                     // 0x24..0x43
    Sink080_guess t44_guess;                // 0x44
};

// FUNCTION: TITANIUM_EQMAIN 0x10080530
// FUNCTION: TITANIUM 0x005CE310
// Loads only a control definition's size block, after the shared base settings.
bool Ctl080530_guess::Load_guess(Link080_guess* p)
{
    BaseLoad_guess(p);
    Guard080806_guess guard(&t44_guess, p);
    if (p->First_guess()) {
        do {
            if (CurNode080780_guess(p)->f00_guess == 0
                && CurNode080780_guess(p)->name04_guess.Compare_guess("Size") != 0) {
                size20_guess.Load_guess(p);
                break;
            }
        } while (p->Next_guess());
    }
    return true;
}

/* 0x1C-byte segmented array with 32-entry chunks, built inline (0x100467B0 is its out-of-line copy). */
struct NodeSeg080ED0_guess {
    int count_guess;                        // 0x00
    int chunk_guess;                        // 0x04
    int mask_guess;                         // 0x08
    int shift_guess;                        // 0x0C
    void* chunks_guess;                     // 0x10
    int chunkCount_guess;                   // 0x14
    char enabled_guess;                     // 0x18

    NodeSeg080ED0_guess() {
        chunk_guess = 1;
        shift_guess = 0;
        while (chunk_guess < 0x20) {
            chunk_guess <<= 1;
            shift_guess++;
        }
        mask_guess = chunk_guess - 1;
        chunks_guess = 0;
        count_guess = 0;
        chunkCount_guess = 0;
        enabled_guess = 1;
    }
};

/* The 0x50-byte node the writer allocates (same layout as Node080780_guess). */
class Node080ED0_guess {
public:
    void* operator new(unsigned int size, void* where) { return where; }
    Node080ED0_guess() : f08_guess(0), f44_guess(0) {
        f4c_guess = 1;
        f00_guess = 0;
        f48_guess = -1;
    }

    int f00_guess;                          // 0x00
    NodeName080780_guess name04_guess;      // 0x04
    int f08_guess;                          // 0x08
    NodeSeg080ED0_guess a0c_guess;          // 0x0C
    NodeSeg080ED0_guess a28_guess;          // 0x28
    int f44_guess;                          // 0x44
    int f48_guess;                          // 0x48
    int f4c_guess;                          // 0x4C
};

inline Node080ED0_guess* CurNode080ED0_guess(Link080_guess* p)
{
    Node080ED0_guess** slot = (Node080ED0_guess**)p->Find_guess();
    if (*slot == 0) {
        Node080ED0_guess* n = new (Alloc080806_guess(0x50)) Node080ED0_guess;
        *slot = n;
        n->f4c_guess = 1;
    }
    return *slot;
}

/* 0x30-byte element of the two arrays; vtable slot 5 writes it. */
class Elem080ED0_guess : public Slot080806_guess {
public:
    char pad04_guess[0x2C];                 // 0x04..0x2F
};

struct ElemArray080ED0_guess {
    Elem080ED0_guess& At_guess(int i) {
        return pages_guess[i >> shift_guess][i & mask_guess];
    }

    int count_guess;                       // 0x00
    int alloc_guess;                        // 0x04
    int mask_guess;                         // 0x08
    int shift_guess;                        // 0x0C
    Elem080ED0_guess** pages_guess;         // 0x10
    int f14_guess;                          // 0x14
    int f18_guess;                          // 0x18
};

class Ctl080ED0_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 Ctl080ED0_guess::Init_guess
    // EXTERNAL: TITANIUM 0x005C63B0 Ctl080ED0_guess::Init_guess
    void Init_guess(Link080_guess* p);
    bool Save_guess(Link080_guess* p);

    int gap00_guess[8];                     // 0x00..0x1F
    CXStr texture20_guess;                  // 0x20
    Slot080806_guess s24_guess;             // 0x24
    int gap28_guess[8];                     // 0x28..0x47
    Slot080806_guess s48_guess;             // 0x48
    int gap4c_guess[8];                     // 0x4C..0x6B
    Slot080806_guess s6c_guess;             // 0x6C
    int gap70_guess[8];                     // 0x70..0x8F
    int duration90_guess;                   // 0x90
    ElemArray080ED0_guess shading94_guess;  // 0x94
    ElemArray080ED0_guess specularB0_guess; // 0xB0
    Sink080_guess tCC_guess;                // 0xCC
};

// FUNCTION: TITANIUM_EQMAIN 0x10080ED0
// FUNCTION: TITANIUM 0x005CECB0
bool Ctl080ED0_guess::Save_guess(Link080_guess* p)
{
    Init_guess(p);
    {
        CXStr key("Texture");
        p->ReadStr_guess(key, texture20_guess);
    }
    {
        Guard080806_guess guard(&tCC_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "Location";
        s24_guess.Slot5_guess(p);
    }
    {
        Guard080806_guess guard(&tCC_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "Size";
        s48_guess.Slot5_guess(p);
    }
    {
        Guard080806_guess guard(&tCC_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "Hotspot";
        s6c_guess.Slot5_guess(p);
    }
    {
        CXStr key("Duration");
        p->WriteInt_guess(key, duration90_guess);
    }
    {
        Guard080806_guess guard(&tCC_guess, p);
        bool first = true;
        for (int i = 0; i < shading94_guess.count_guess; i++) {
            if (first) {
                first = false;
                p->Prep_guess();
            } else {
                p->Advance_guess();
            }
            CurNode080780_guess(p)->name04_guess.Set_guess("Shading");
            shading94_guess.At_guess(i).Slot5_guess(p);
        }
    }
    {
        Guard080806_guess guard(&tCC_guess, p);
        bool first = true;
        for (int i = 0; i < specularB0_guess.count_guess; i++) {
            if (first) {
                first = false;
                p->Prep_guess();
            } else {
                p->Advance_guess();
            }
            CurNode080ED0_guess(p)->name04_guess.Set_guess("Specular");
            specularB0_guess.At_guess(i).Slot5_guess(p);
        }
    }
    return true;
}

/* The 0x10081EF0 object: Slots at +0x20, +0x68, +0xB0 and +0x118, a CXStr at +0x114 and a Sink080_guess at +0x148.
   Init_guess is the 0x10078620 callee the other Ctl classes share. */
class Ctl081EF0_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 Ctl081EF0_guess::Init_guess
    // EXTERNAL: TITANIUM 0x005C63B0 Ctl081EF0_guess::Init_guess
    void Init_guess(Link080_guess* p);
    bool Scroll_guess(Link080_guess* p);
    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 Ctl081EF0_guess::BaseLoad_guess
    // EXTERNAL: TITANIUM 0x005C6330 Ctl081EF0_guess::BaseLoad_guess
    bool BaseLoad_guess(Link080_guess* p);
    bool Load_guess(Link080_guess* p);

    int gap00_guess[8];                     // 0x00..0x1F
    Slot080806_guess s20_guess;             // 0x20
    int gap24_guess[17];                    // 0x24..0x67
    Slot080806_guess s68_guess;             // 0x68
    int gap6c_guess[17];                    // 0x6C..0xAF
    Slot080806_guess sB0_guess;             // 0xB0
    int gapB4_guess[24];                    // 0xB4..0x113
    CXStr s114_guess;                       // 0x114
    Slot080806_guess s118_guess;            // 0x118
    int gap11c_guess[11];                   // 0x11C..0x147
    Sink080_guess t148_guess;               // 0x148
};

// FUNCTION: TITANIUM_EQMAIN 0x100819D0
// FUNCTION: TITANIUM 0x005CF7B0
bool Ctl081EF0_guess::Load_guess(Link080_guess* p)
{
    BaseLoad_guess(p);
    {
        Guard080806_guess guard(&t148_guess, p);
        if (p->First_guess()) {
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("UpButton") != 0) {
                    s20_guess.Slot4_guess(p);
                    break;
                }
            } while (p->Next_guess());
        }
    }
    {
        Guard080806_guess guard(&t148_guess, p);
        if (p->First_guess()) {
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("DownButton") != 0) {
                    s68_guess.Slot4_guess(p);
                    break;
                }
            } while (p->Next_guess());
        }
    }
    {
        Guard080806_guess guard(&t148_guess, p);
        if (p->First_guess()) {
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("Thumb") != 0) {
                    sB0_guess.Slot4_guess(p);
                    break;
                }
            } while (p->Next_guess());
        }
    }
    {
        CXStr key("MiddleTextureInfo");
        p->ReadString_guess(key, &s114_guess);
    }
    {
        Guard080806_guess guard(&t148_guess, p);
        if (p->First_guess()) {
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("MiddleTint") != 0) {
                    s118_guess.Slot4_guess(p);
                    break;
                }
            } while (p->Next_guess());
        }
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10081EF0
// FUNCTION: TITANIUM 0x005CFCD0
bool Ctl081EF0_guess::Scroll_guess(Link080_guess* p)
{
    Init_guess(p);
    {
        Guard080806_guess guard(&t148_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "UpButton";
        s20_guess.Slot5_guess(p);
    }
    {
        Guard080806_guess guard(&t148_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "DownButton";
        s68_guess.Slot5_guess(p);
    }
    {
        Guard080806_guess guard(&t148_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "Thumb";
        sB0_guess.Slot5_guess(p);
    }
    {
        CXStr key("MiddleTextureInfo");
        p->ReadStr_guess(key, s114_guess);
    }
    {
        Guard080806_guess guard(&t148_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "MiddleTint";
        s118_guess.Slot5_guess(p);
    }
    return true;
}

/* The reader the 0x10082190 load walks: First/Next step its children, Find gives the current child's slot. */
struct Reader082190_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E650 Reader082190_guess::Lookup_guess
    // EXTERNAL: TITANIUM 0x005DBA50 Reader082190_guess::Lookup_guess
    void Lookup_guess(CXStr& first, CXStr& second, int* flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049270 Reader082190_guess::First_guess
    // EXTERNAL: TITANIUM 0x00594A70 Reader082190_guess::First_guess
    bool First_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10048C30 Reader082190_guess::Next_guess
    // EXTERNAL: TITANIUM 0x00594430 Reader082190_guess::Next_guess
    bool Next_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DF0 Reader082190_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005925F0 Reader082190_guess::Find_guess
    int* Find_guess();
    struct Child082190_guess* Current_guess();
    int gap00_guess[2];                    // 0x00..0x07
    Sink080_guess sink08_guess;             // 0x08
};

/* Polymorphic element member; slot 4 (offset 0x10) loads it from the reader. */
class Slot082190_guess {
public:
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual bool Slot4_guess(Reader082190_guess* r);
};

/* Name member of the child: compare against a literal (nonzero = equal). */
struct NameCmp082190_guess {
    CStrRep* ptr_guess;                     // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 NameCmp082190_guess::Compare_guess
    // EXTERNAL: TITANIUM 0x00572860 NameCmp082190_guess::Compare_guess
    int Compare_guess(const char* text);
};

/* 28-byte chunked list at +0x0C and +0x28 of the child: default ctor 0x100467B0. */
struct List082190_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 List082190_guess::List082190_guess
    // EXTERNAL: TITANIUM 0x00574E20 List082190_guess::List082190_guess
    List082190_guess();
    char pad_guess[0x1C];
};

/* Child built in place, 0x50 bytes. */
struct Child082190_guess {
    void* operator new(unsigned int size, void* where) { return where; }
    Child082190_guess() : name_guess(), f08_guess(0), list0c_guess(), list28_guess() {
        f44_guess = 0;
        f4C_guess = 1;
        f00_guess = 0;
        f48_guess = -1;
    }
    int f00_guess;                          // 0x00
    NameCmp082190_guess name_guess;         // 0x04
    int f08_guess;                          // 0x08
    List082190_guess list0c_guess;          // 0x0C..0x27
    List082190_guess list28_guess;          // 0x28..0x43
    int f44_guess;                          // 0x44
    int f48_guess;                          // 0x48
    int f4C_guess;                          // 0x4C
};

// The reader's current child, created on first use.
inline Child082190_guess* Reader082190_guess::Current_guess()
{
    int* slot = Find_guess();
    if (*slot == 0) {
        void* mem = Alloc080806_guess(0x50);
        Child082190_guess* made = mem ? new (mem) Child082190_guess : 0;
        *slot = (int)made;
        made->f4C_guess = 1;
    }
    return (Child082190_guess*)*slot;
}

/* Scope guard: copies the reader's sink into the owner's and back on exit. */
class Hold082190_guess {
public:
    Hold082190_guess(Sink080_guess* dst, Reader082190_guess* r) : dst_guess(dst), r_guess(r) {
        dst_guess->Assign_guess(r_guess->sink08_guess);
    }
    ~Hold082190_guess() {
        r_guess->sink08_guess.Assign_guess(*dst_guess);
    }
    Sink080_guess* dst_guess;
    Reader082190_guess* r_guess;
};

/* Same layout as the 0x10082BF0 object. */
class Ctl082190_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 Ctl082190_guess::Load0_guess
    // EXTERNAL: TITANIUM 0x005C6330 Ctl082190_guess::Load0_guess
    bool Load0_guess(Reader082190_guess* r);
    bool Load_guess(Reader082190_guess* r);

    int gap00_guess[8];                     // 0x00..0x1F
    int f20_guess;                          // 0x20
    Slot082190_guess s24_guess;             // 0x24
    int gap28_guess[88];                    // 0x28..0x187
    Slot082190_guess s188_guess;            // 0x188
    int gap18c_guess[88];                   // 0x18C..0x2EB
    Slot082190_guess s2ec_guess;            // 0x2EC
    int gap2f0_guess[17];                   // 0x2F0..0x333
    Slot082190_guess s334_guess;            // 0x334
    int gap338_guess[17];                   // 0x338..0x37B
    Slot082190_guess s37c_guess;            // 0x37C
    int gap380_guess[17];                   // 0x380..0x3C3
    Slot082190_guess s3c4_guess;            // 0x3C4
    int gap3c8_guess[17];                   // 0x3C8..0x40B
    Slot082190_guess s40c_guess;            // 0x40C
    int gap410_guess[24];                   // 0x410..0x46F
    Slot082190_guess s470_guess;            // 0x470
    int gap474_guess[24];                   // 0x474..0x4D3
    Sink080_guess t4d4_guess;               // 0x4D4
};

/* One named child: find it among the reader's children and let the member load it. */
#define LOAD_CHILD082190(NAME, MEMBER)                                              \
    {                                                                               \
        Hold082190_guess hold(&t4d4_guess, r);                                      \
        if (r->First_guess()) do {                                                  \
            if (r->Current_guess()->f00_guess == 0                                  \
                && r->Current_guess()->name_guess.Compare_guess(NAME) != 0) {       \
                MEMBER.Slot4_guess(r);                                              \
                break;                                                              \
            }                                                                       \
        } while (r->Next_guess());                                                  \
    }

// FUNCTION: TITANIUM_EQMAIN 0x10082190
// @early-stop: budget, structural ndiff=704, first-diff call_form
// FUNCTION: TITANIUM 0x005CFF70
bool Ctl082190_guess::Load_guess(Reader082190_guess* r)
{
    Load0_guess(r);
    {
        CXStr a("TextureInfo");
        CXStr b("Background");
        r->Lookup_guess(b, a, &f20_guess);
    }
    LOAD_CHILD082190("VSBTemplate", s24_guess)
    LOAD_CHILD082190("HSBTemplate", s188_guess)
    LOAD_CHILD082190("CloseBox", s2ec_guess)
    LOAD_CHILD082190("QMarkBox", s334_guess)
    LOAD_CHILD082190("MinimizeBox", s37c_guess)
    LOAD_CHILD082190("TileBox", s3c4_guess)
    LOAD_CHILD082190("Border", s40c_guess)
    LOAD_CHILD082190("Titlebar", s470_guess)
    return true;
}

/* The 0x10082BF0 object: an int flag at +0x20, Slots at +0x24, +0x188, +0x2EC, +0x334, +0x37C, +0x3C4, +0x40C,
   +0x470, and the Sink at +0x4D4 that the guard copies to and from. */
class Ctl082BF0_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 Ctl082BF0_guess::Init_guess
    // EXTERNAL: TITANIUM 0x005C63B0 Ctl082BF0_guess::Init_guess
    void Init_guess(Link080_guess* p);
    bool Window_guess(Link080_guess* p);

    int gap00_guess[8];                     // 0x00..0x1F
    int f20_guess;                          // 0x20
    Slot080806_guess s24_guess;             // 0x24
    int gap28_guess[88];                    // 0x28..0x187
    Slot080806_guess s188_guess;            // 0x188
    int gap18c_guess[88];                   // 0x18C..0x2EB
    Slot080806_guess s2ec_guess;            // 0x2EC
    int gap2f0_guess[17];                   // 0x2F0..0x333
    Slot080806_guess s334_guess;            // 0x334
    int gap338_guess[17];                   // 0x338..0x37B
    Slot080806_guess s37c_guess;            // 0x37C
    int gap380_guess[17];                   // 0x380..0x3C3
    Slot080806_guess s3c4_guess;            // 0x3C4
    int gap3c8_guess[17];                   // 0x3C8..0x40B
    Slot080806_guess s40c_guess;            // 0x40C
    int gap410_guess[24];                   // 0x410..0x46F
    Slot080806_guess s470_guess;            // 0x470
    int gap474_guess[24];                   // 0x474..0x4D3
    Sink080_guess t4d4_guess;               // 0x4D4
};

// FUNCTION: TITANIUM_EQMAIN 0x10082BF0
// FUNCTION: TITANIUM 0x005D09D0
bool Ctl082BF0_guess::Window_guess(Link080_guess* p)
{
    Init_guess(p);
    {
        CXStr a("TextureInfo");
        CXStr b("Background");
        p->Func_1008DFB0_guess(b, a, f20_guess);
    }
    {
        Guard080806_guess guard(&t4d4_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "VSBTemplate";
        s24_guess.Slot5_guess(p);
    }
    {
        Guard080806_guess guard(&t4d4_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "HSBTemplate";
        s188_guess.Slot5_guess(p);
    }
    {
        Guard080806_guess guard(&t4d4_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "CloseBox";
        s2ec_guess.Slot5_guess(p);
    }
    {
        Guard080806_guess guard(&t4d4_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "QMarkBox";
        s334_guess.Slot5_guess(p);
    }
    {
        Guard080806_guess guard(&t4d4_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "MinimizeBox";
        s37c_guess.Slot5_guess(p);
    }
    {
        Guard080806_guess guard(&t4d4_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "TileBox";
        s3c4_guess.Slot5_guess(p);
    }
    {
        Guard080806_guess guard(&t4d4_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "Border";
        s40c_guess.Slot5_guess(p);
    }
    {
        Guard080806_guess guard(&t4d4_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "Titlebar";
        s470_guess.Slot5_guess(p);
    }
    return true;
}

/* The 0x100830F0 object: the "Thumb" member at +0x20, the three animation flags at +0x68..0x70 and the Sink at +0x74. */
class Ctl0830F0_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 Ctl0830F0_guess::BaseLoad_guess
    // EXTERNAL: TITANIUM 0x005C6330 Ctl0830F0_guess::BaseLoad_guess
    bool BaseLoad_guess(Link080_guess* p);
    bool Load_guess(Link080_guess* p);

    int gap00_guess[8];                     // 0x00..0x1F
    Load080780_guess thumb20_guess;         // 0x20
    int gap24_guess[17];                    // 0x24..0x67
    int f68_guess;                          // 0x68
    int f6c_guess;                          // 0x6C
    int f70_guess;                          // 0x70
    Sink080_guess t74_guess;                // 0x74
};

// FUNCTION: TITANIUM_EQMAIN 0x100830F0
// FUNCTION: TITANIUM 0x005D0ED0
// Loads a thumb control's Thumb child, background and end-cap animations.
bool Ctl0830F0_guess::Load_guess(Link080_guess* p)
{
    BaseLoad_guess(p);
    {
        Guard080806_guess guard(&t74_guess, p);
        if (p->First_guess()) {
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("Thumb") != 0) {
                    thumb20_guess.Load_guess(p);
                    break;
                }
            } while (p->Next_guess());
        }
    }
    {
        CXStr a("Ui2DAnimation");
        CXStr b("Background");
        p->Lookup_guess(b, a, &f68_guess);
    }
    {
        CXStr a("Ui2DAnimation");
        CXStr b("EndCapRight");
        p->Lookup_guess(b, a, &f6c_guess);
    }
    {
        CXStr a("Ui2DAnimation");
        CXStr b("EndCapLeft");
        p->Lookup_guess(b, a, &f70_guess);
    }
    return true;
}

/* The 0x100833B0 object: the Slot at +0x20, three ints at +0x68..0x70 (the flags of Link080_guess::Func_1008DFB0_guess)
   and the Sink at +0x74 that the guard copies to and from. */
class Ctl080833_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 Ctl080833_guess::Init_guess
    // EXTERNAL: TITANIUM 0x005C63B0 Ctl080833_guess::Init_guess
    void Init_guess(Link080_guess* p);
    bool Thumb_guess(Link080_guess* p);

    int gap00_guess[8];                     // 0x00..0x1F
    Slot080806_guess s20_guess;             // 0x20
    int gap24_guess[17];                    // 0x24..0x67
    int f68_guess;                          // 0x68
    int f6c_guess;                          // 0x6C
    int f70_guess;                          // 0x70
    Sink080_guess t74_guess;                // 0x74
};

// FUNCTION: TITANIUM_EQMAIN 0x100833B0
// FUNCTION: TITANIUM 0x005D1190
// Saves a thumb control's Thumb child, background and end-cap animations.
bool Ctl080833_guess::Thumb_guess(Link080_guess* p)
{
    Init_guess(p);
    {
        Guard080806_guess guard(&t74_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "Thumb";
        s20_guess.Slot5_guess(p);
    }
    {
        CXStr a("Ui2DAnimation");
        CXStr b("Background");
        p->Func_1008DFB0_guess(b, a, f68_guess);
    }
    {
        CXStr a("Ui2DAnimation");
        CXStr b("EndCapRight");
        p->Func_1008DFB0_guess(b, a, f6c_guess);
    }
    {
        CXStr a("Ui2DAnimation");
        CXStr b("EndCapLeft");
        p->Func_1008DFB0_guess(b, a, f70_guess);
    }
    return true;
}

/* The 0x10083CD0 object: the window's standard values and its three element slots: the ScreenID CXStr at +0x20,
   the Font int at +0x24, the RelativePosition byte at +0x28, the Location slot at +0x2C, the Size slot at +0x50,
   the layout bytes at +0x74..+0x78, the layout ints at +0x7C..+0x88, the Text CXStr at +0x8C, the TextColor slot
   at +0x90 and the Sink at +0xC0 that the guards copy to and from. */
class Ctl080CD0_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 Ctl080CD0_guess::Init_guess
    // EXTERNAL: TITANIUM 0x005C63B0 Ctl080CD0_guess::Init_guess
    void Init_guess(Link080_guess* p);
    bool PrepareOther_guess(Link080_guess* p);
    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 Ctl080CD0_guess::BaseLoad_guess
    // EXTERNAL: TITANIUM 0x005C6330 Ctl080CD0_guess::BaseLoad_guess
    bool BaseLoad_guess(Link080_guess* p);
    bool Load_guess(Link080_guess* p);

    int gap00_guess[8];                     // 0x00..0x1F
    CXStr s20_guess;                        // 0x20
    int f24_guess;                          // 0x24
    bool b28_guess;                         // 0x28
    char pad29_guess[3];                    // 0x29..0x2B
    Slot080806_guess s2C_guess;             // 0x2C
    char pad30_guess[0x20];                 // 0x30..0x4F
    Slot080806_guess s50_guess;             // 0x50
    char pad54_guess[0x20];                 // 0x54..0x73
    bool b74_guess;                         // 0x74
    bool b75_guess;                         // 0x75
    bool b76_guess;                         // 0x76
    bool b77_guess;                         // 0x77
    bool b78_guess;                         // 0x78
    char pad79_guess[3];                    // 0x79..0x7B
    int f7c_guess;                          // 0x7C
    int f80_guess;                          // 0x80
    int f84_guess;                          // 0x84
    int f88_guess;                          // 0x88
    CXStr s8C_guess;                        // 0x8C
    Slot080806_guess s90_guess;             // 0x90
    char pad94_guess[0x2C];                 // 0x94..0xBF
    Sink080_guess tC0_guess;                // 0xC0
};

// FUNCTION: TITANIUM_EQMAIN 0x100835D0
// FUNCTION: TITANIUM 0x005D13B0
// Loads a UI control's settings (screen ID, font, anchors, text, location, size, text color).
bool Ctl080CD0_guess::Load_guess(Link080_guess* p)
{
    BaseLoad_guess(p);
    {
        CXStr key("ScreenID");
        p->ReadString_guess(key, &s20_guess);
    }
    {
        CXStr key("Font");
        p->ReadInt_guess(key, &f24_guess);
    }
    {
        CXStr key("RelativePosition");
        p->ReadBool_guess(key, &b28_guess);
    }
    {
        Guard080806_guess guard(&tC0_guess, p);
        if (p->First_guess()) {
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("Location") != 0) {
                    s2C_guess.Slot4_guess(p);
                    break;
                }
            } while (p->Next_guess());
        }
    }
    {
        Guard080806_guess guard(&tC0_guess, p);
        if (p->First_guess()) {
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("Size") != 0) {
                    s50_guess.Slot4_guess(p);
                    break;
                }
            } while (p->Next_guess());
        }
    }
    {
        CXStr key("AutoStretch");
        p->ReadBool_guess(key, &b74_guess);
    }
    {
        CXStr key("TopAnchorToTop");
        p->ReadBool_guess(key, &b75_guess);
    }
    {
        CXStr key("LeftAnchorToLeft");
        p->ReadBool_guess(key, &b76_guess);
    }
    {
        CXStr key("BottomAnchorToTop");
        p->ReadBool_guess(key, &b77_guess);
    }
    {
        CXStr key("RightAnchorToLeft");
        p->ReadBool_guess(key, &b78_guess);
    }
    {
        CXStr key("TopAnchorOffset");
        p->ReadInt_guess(key, &f7c_guess);
    }
    {
        CXStr key("BottomAnchorOffset");
        p->ReadInt_guess(key, &f80_guess);
    }
    {
        CXStr key("LeftAnchorOffset");
        p->ReadInt_guess(key, &f84_guess);
    }
    {
        CXStr key("RightAnchorOffset");
        p->ReadInt_guess(key, &f88_guess);
    }
    {
        CXStr key("Text");
        p->ReadString_guess(key, &s8C_guess);
    }
    {
        Guard080806_guess guard(&tC0_guess, p);
        if (p->First_guess()) {
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("TextColor") != 0) {
                    s90_guess.Slot4_guess(p);
                    break;
                }
            } while (p->Next_guess());
        }
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10083CD0
// FUNCTION: TITANIUM 0x005D1AB0
// Saves a UI control's settings (screen ID, font, anchors, text, location, size, text color) into the XML tree.
bool Ctl080CD0_guess::PrepareOther_guess(Link080_guess* p)
{
    Init_guess(p);
    {
        CXStr key("ScreenID");
        p->ReadStr_guess(key, s20_guess);
    }
    {
        CXStr key("Font");
        p->WriteInt_guess(key, f24_guess);
    }
    {
        CXStr key("RelativePosition");
        p->WriteBool_guess(key, b28_guess);
    }
    {
        Guard080806_guess guard(&tC0_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "Location";
        s2C_guess.Slot5_guess(p);
    }
    {
        Guard080806_guess guard(&tC0_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "Size";
        s50_guess.Slot5_guess(p);
    }
    {
        CXStr key("AutoStretch");
        p->WriteBool_guess(key, b74_guess);
    }
    {
        CXStr key("TopAnchorToTop");
        p->WriteBool_guess(key, b75_guess);
    }
    {
        CXStr key("LeftAnchorToLeft");
        p->WriteBool_guess(key, b76_guess);
    }
    {
        CXStr key("BottomAnchorToTop");
        p->WriteBool_guess(key, b77_guess);
    }
    {
        CXStr key("RightAnchorToLeft");
        p->WriteBool_guess(key, b78_guess);
    }
    {
        CXStr key("TopAnchorOffset");
        p->WriteInt_guess(key, f7c_guess);
    }
    {
        CXStr key("BottomAnchorOffset");
        p->WriteInt_guess(key, f80_guess);
    }
    {
        CXStr key("LeftAnchorOffset");
        p->WriteInt_guess(key, f84_guess);
    }
    {
        CXStr key("RightAnchorOffset");
        p->WriteInt_guess(key, f88_guess);
    }
    {
        CXStr key("Text");
        p->ReadStr_guess(key, s8C_guess);
    }
    {
        Guard080806_guess guard(&tC0_guess, p);
        p->Prep_guess();
        int* slot = p->Find_guess();
        if (*slot == 0) {
            Obj080806_guess* n = (Obj080806_guess*)Alloc080806_guess(0x50);
            Obj080806_guess* r = (n != 0) ? n->Init_guess() : 0;
            *slot = (int)r;
            r->f4c_guess = 1;
        }
        Obj080806_guess* o = (Obj080806_guess*)*slot;
        o->name04_guess = "TextColor";
        s90_guess.Slot5_guess(p);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10081450
// FUNCTION: TITANIUM 0x005CF230
// Reads the grid settings, then each "Frames" child into a new frame.
bool Vtbl_100C0D50_guess::Parse_guess(Link080_guess* p)
{
    BaseParse_guess(p);
    {
        CXStr key("Cycle");
        p->ReadFlag_guess(key, &flag20_guess);
    }
    {
        CXStr key("Grid");
        p->ReadFlag_guess(key, &flag21_guess);
    }
    {
        CXStr key("Vertical");
        p->ReadFlag_guess(key, &flag22_guess);
    }
    {
        CXStr key("CellWidth");
        p->ReadInt_guess(key, &field24_guess);
    }
    {
        CXStr key("CellHeight");
        p->ReadInt_guess(key, &field28_guess);
    }
    seg2c_guess.SetCount_guess(0);
    {
        Guard080806_guess guard(&t48_guess, p);
        if (p->First_guess()) {
            int n = 0;
            do {
                if (CurNode080780_guess(p)->f00_guess == 0
                    && CurNode080780_guess(p)->name04_guess.Compare_guess("Frames") != 0) {
                    seg2c_guess.SetCount_guess(n + 1);
                    seg2c_guess.At_guess(n).Parse_guess(p);
                    n++;
                }
            } while (p->Next_guess());
        }
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10081750
// FUNCTION: TITANIUM 0x005CF530
// Writes the grid settings, then each frame as a "Frames" child.
bool Vtbl_100C0D50_guess::Save2_guess(Link080_guess* p)
{
    Init_guess(p);
    {
        CXStr key("Cycle");
        p->WriteFlag_guess(key, flag20_guess);
    }
    {
        CXStr key("Grid");
        p->WriteFlag_guess(key, flag21_guess);
    }
    {
        CXStr key("Vertical");
        p->WriteFlag_guess(key, flag22_guess);
    }
    {
        CXStr key("CellWidth");
        p->WriteInt_guess(key, field24_guess);
    }
    {
        CXStr key("CellHeight");
        p->WriteInt_guess(key, field28_guess);
    }
    {
        Guard080806_guess guard(&t48_guess, p);
        bool first = true;
        for (int i = 0; i < seg2c_guess.count_guess; i++) {
            if (first) {
                first = false;
                p->Prep_guess();
            } else {
                p->Advance_guess();
            }
            CurNode080780_guess(p)->name04_guess.Set_guess("Frames");
            seg2c_guess.At_guess(i).Save2_guess(p);
        }
    }
    return true;
}
