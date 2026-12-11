// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 85 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* Window node; parent link at +0x28. */
struct SuiteWndChain_guess {
    char pad_guess[0x28];
    SuiteWndChain_guess* pParent_guess;

    SuiteWndChain_guess* GetRoot_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100895C0
// FUNCTION: TITANIUM 0x005D7200
// Walks the parent links to the top of the window chain and returns the root window.
SuiteWndChain_guess* SuiteWndChain_guess::GetRoot_guess()
{
    if (pParent_guess)
        return pParent_guess->GetRoot_guess();
    return this;
}

/* Sub-object at +0x2C, 0x1C bytes: its Assign is the out-of-line call at 0x1005D140 (one pointer argument, ret 4). */
class Sub2C_guess {
public:
    char gap00_guess[0x1C];                 // 0x00..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D140 Sub2C_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005B77C0 Sub2C_guess::Assign_guess
    void Assign_guess(const Sub2C_guess& other);
};

/* Sub-object at +0x48: its Assign is the out-of-line call at 0x10048D10 (one pointer argument, ret 4). */
class Sub48_guess {
public:
    int gap00_guess;                        // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10048D10 Sub48_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00594510 Sub48_guess::Assign_guess
    void Assign_guess(const Sub48_guess& other);
};

/* Record copied by member-wise assignment; offsets are the asm's. */
struct SuiteRec_guess {
    int m00_guess;                          // 0x00, not copied
    int m04_guess;                          // 0x04
    int m08_guess;                          // 0x08
    int m0c_guess;                          // 0x0C
    int m10_guess;                          // 0x10
    CXStr m14_guess;                        // 0x14
    CXStr m18_guess;                        // 0x18
    CXStr m1c_guess;                        // 0x1C
    unsigned char m20_guess;                // 0x20
    unsigned char m21_guess;                // 0x21
    unsigned char m22_guess;                // 0x22
    int m24_guess;                          // 0x24
    int m28_guess;                          // 0x28
    Sub2C_guess m2c_guess;                  // 0x2C
    Sub48_guess m48_guess;                  // 0x48

    SuiteRec_guess& Assign_guess(const SuiteRec_guess& other);
};

// FUNCTION: TITANIUM_EQMAIN 0x10088340
// FUNCTION: TITANIUM 0x005D6120
// Copy assignment for a Suite record: copies its scalar fields and has the two nested members copy themselves.
SuiteRec_guess& SuiteRec_guess::Assign_guess(const SuiteRec_guess& other)
{
    m04_guess = other.m04_guess;
    m08_guess = other.m08_guess;
    m0c_guess = other.m0c_guess;
    m10_guess = other.m10_guess;
    m14_guess = other.m14_guess;
    m18_guess = other.m18_guess;
    m1c_guess = other.m1c_guess;
    m20_guess = other.m20_guess;
    m21_guess = other.m21_guess;
    m22_guess = other.m22_guess;
    m24_guess = other.m24_guess;
    m28_guess = other.m28_guess;
    m2c_guess.Assign_guess(other.m2c_guess);
    m48_guess.Assign_guess(other.m48_guess);
    return *this;
}

/* Element with a type tag at +8; each type's Assign is a member called on the first element (ECX), one pointer arg. */
struct SuiteTypedRec_guess {
    char pad00_guess[8];                    // 0x00..0x07
    int type_guess;                         // 0x08
    char pad0c_guess[8];                    // 0x0C..0x13
    CXStr name_guess;                       // 0x14

    // EXTERNAL: TITANIUM_EQMAIN 0x10059C30 SuiteTypedRec_guess::FUN_10059c30_guess
    // EXTERNAL: TITANIUM 0x005B43E0 SuiteTypedRec_guess::FUN_10059c30_guess
    void FUN_10059c30_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10059C80 SuiteTypedRec_guess::FUN_10059c80_guess
    // EXTERNAL: TITANIUM 0x005B4430 SuiteTypedRec_guess::FUN_10059c80_guess
    void FUN_10059c80_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x100596F0 SuiteTypedRec_guess::FUN_100596f0_guess
    // EXTERNAL: TITANIUM 0x005B3EA0 SuiteTypedRec_guess::FUN_100596f0_guess
    void FUN_100596f0_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x100596F0 SuiteTypedRec_guess::FUN_100596f0_c3_guess
    // EXTERNAL: TITANIUM 0x005B3EA0 SuiteTypedRec_guess::FUN_100596f0_c3_guess
    void FUN_100596f0_c3_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007FA70 SuiteTypedRec_guess::FUN_1007fa70_guess
    // EXTERNAL: TITANIUM 0x005CD850 SuiteTypedRec_guess::FUN_1007fa70_guess
    void FUN_1007fa70_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005CF20 SuiteTypedRec_guess::FUN_1005cf20_guess
    // EXTERNAL: TITANIUM 0x005B75A0 SuiteTypedRec_guess::FUN_1005cf20_guess
    void FUN_1005cf20_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10059F70 SuiteTypedRec_guess::FUN_10059f70_guess
    // EXTERNAL: TITANIUM 0x005B46C0 SuiteTypedRec_guess::FUN_10059f70_guess
    void FUN_10059f70_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007DA50 SuiteTypedRec_guess::FUN_1007da50_guess
    // EXTERNAL: TITANIUM 0x005CB850 SuiteTypedRec_guess::FUN_1007da50_guess
    void FUN_1007da50_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007DAC0 SuiteTypedRec_guess::FUN_1007dac0_guess
    // EXTERNAL: TITANIUM 0x005CB8C0 SuiteTypedRec_guess::FUN_1007dac0_guess
    void FUN_1007dac0_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10059EB0 SuiteTypedRec_guess::FUN_10059eb0_guess
    // EXTERNAL: TITANIUM 0x005B4600 SuiteTypedRec_guess::FUN_10059eb0_guess
    void FUN_10059eb0_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D090 SuiteTypedRec_guess::FUN_1005d090_guess
    // EXTERNAL: TITANIUM 0x005B7710 SuiteTypedRec_guess::FUN_1005d090_guess
    void FUN_1005d090_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007FB10 SuiteTypedRec_guess::FUN_1007fb10_guess
    // EXTERNAL: TITANIUM 0x005CD8F0 SuiteTypedRec_guess::FUN_1007fb10_guess
    void FUN_1007fb10_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007FC00 SuiteTypedRec_guess::FUN_1007fc00_guess
    // EXTERNAL: TITANIUM 0x005CD9E0 SuiteTypedRec_guess::FUN_1007fc00_guess
    void FUN_1007fc00_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007FC80 SuiteTypedRec_guess::FUN_1007fc80_guess
    // EXTERNAL: TITANIUM 0x005CDA60 SuiteTypedRec_guess::FUN_1007fc80_guess
    void FUN_1007fc80_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007FDE0 SuiteTypedRec_guess::FUN_1007fde0_guess
    // EXTERNAL: TITANIUM 0x005CDBC0 SuiteTypedRec_guess::FUN_1007fde0_guess
    void FUN_1007fde0_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007FE10 SuiteTypedRec_guess::FUN_1007fe10_guess
    // EXTERNAL: TITANIUM 0x005CDBF0 SuiteTypedRec_guess::FUN_1007fe10_guess
    void FUN_1007fe10_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007FE10 SuiteTypedRec_guess::FUN_1007fe10_c18_guess
    // EXTERNAL: TITANIUM 0x005CDBF0 SuiteTypedRec_guess::FUN_1007fe10_c18_guess
    void FUN_1007fe10_c18_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007FE40 SuiteTypedRec_guess::FUN_1007fe40_guess
    // EXTERNAL: TITANIUM 0x005CDC20 SuiteTypedRec_guess::FUN_1007fe40_guess
    void FUN_1007fe40_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007FE90 SuiteTypedRec_guess::FUN_1007fe90_guess
    // EXTERNAL: TITANIUM 0x005CDC70 SuiteTypedRec_guess::FUN_1007fe90_guess
    void FUN_1007fe90_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007FF00 SuiteTypedRec_guess::FUN_1007ff00_guess
    // EXTERNAL: TITANIUM 0x005CDCE0 SuiteTypedRec_guess::FUN_1007ff00_guess
    void FUN_1007ff00_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007DB20 SuiteTypedRec_guess::FUN_1007db20_guess
    // EXTERNAL: TITANIUM 0x005CB920 SuiteTypedRec_guess::FUN_1007db20_guess
    void FUN_1007db20_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007FF70 SuiteTypedRec_guess::FUN_1007ff70_guess
    // EXTERNAL: TITANIUM 0x005CDD50 SuiteTypedRec_guess::FUN_1007ff70_guess
    void FUN_1007ff70_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007FFC0 SuiteTypedRec_guess::FUN_1007ffc0_guess
    // EXTERNAL: TITANIUM 0x005CDDA0 SuiteTypedRec_guess::FUN_1007ffc0_guess
    void FUN_1007ffc0_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10080140 SuiteTypedRec_guess::FUN_10080140_guess
    // EXTERNAL: TITANIUM 0x005CDF20 SuiteTypedRec_guess::FUN_10080140_guess
    void FUN_10080140_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x100801F0 SuiteTypedRec_guess::FUN_100801f0_guess
    // EXTERNAL: TITANIUM 0x005CDFD0 SuiteTypedRec_guess::FUN_100801f0_guess
    void FUN_100801f0_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10080250 SuiteTypedRec_guess::FUN_10080250_guess
    // EXTERNAL: TITANIUM 0x005CE030 SuiteTypedRec_guess::FUN_10080250_guess
    void FUN_10080250_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x100802A0 SuiteTypedRec_guess::FUN_100802a0_guess
    // EXTERNAL: TITANIUM 0x005CE080 SuiteTypedRec_guess::FUN_100802a0_guess
    void FUN_100802a0_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x100802D0 SuiteTypedRec_guess::FUN_100802d0_guess
    // EXTERNAL: TITANIUM 0x005CE0B0 SuiteTypedRec_guess::FUN_100802d0_guess
    void FUN_100802d0_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10080300 SuiteTypedRec_guess::FUN_10080300_guess
    // EXTERNAL: TITANIUM 0x005CE0E0 SuiteTypedRec_guess::FUN_10080300_guess
    void FUN_10080300_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10080350 SuiteTypedRec_guess::FUN_10080350_guess
    // EXTERNAL: TITANIUM 0x005CE130 SuiteTypedRec_guess::FUN_10080350_guess
    void FUN_10080350_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10080370 SuiteTypedRec_guess::FUN_10080370_guess
    // EXTERNAL: TITANIUM 0x005CE150 SuiteTypedRec_guess::FUN_10080370_guess
    void FUN_10080370_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x100803B0 SuiteTypedRec_guess::FUN_100803b0_guess
    // EXTERNAL: TITANIUM 0x005CE190 SuiteTypedRec_guess::FUN_100803b0_guess
    void FUN_100803b0_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10080440 SuiteTypedRec_guess::FUN_10080440_guess
    // EXTERNAL: TITANIUM 0x005CE220 SuiteTypedRec_guess::FUN_10080440_guess
    void FUN_10080440_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10080480 SuiteTypedRec_guess::FUN_10080480_guess
    // EXTERNAL: TITANIUM 0x005CE260 SuiteTypedRec_guess::FUN_10080480_guess
    void FUN_10080480_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10080480 SuiteTypedRec_guess::FUN_10080480_c35_guess
    // EXTERNAL: TITANIUM 0x005CE260 SuiteTypedRec_guess::FUN_10080480_c35_guess
    void FUN_10080480_c35_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10080480 SuiteTypedRec_guess::FUN_10080480_c36_guess
    // EXTERNAL: TITANIUM 0x005CE260 SuiteTypedRec_guess::FUN_10080480_c36_guess
    void FUN_10080480_c36_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10080480 SuiteTypedRec_guess::FUN_10080480_c37_guess
    // EXTERNAL: TITANIUM 0x005CE260 SuiteTypedRec_guess::FUN_10080480_c37_guess
    void FUN_10080480_c37_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x100804C0 SuiteTypedRec_guess::FUN_100804c0_guess
    // EXTERNAL: TITANIUM 0x005CE2A0 SuiteTypedRec_guess::FUN_100804c0_guess
    void FUN_100804c0_guess(SuiteTypedRec_guess* other);
    // EXTERNAL: TITANIUM_EQMAIN 0x1007DBA0 SuiteTypedRec_guess::FUN_1007dba0_guess
    // EXTERNAL: TITANIUM 0x005CB9A0 SuiteTypedRec_guess::FUN_1007dba0_guess
    void FUN_1007dba0_guess(SuiteTypedRec_guess* other);
};

// FUNCTION: TITANIUM_EQMAIN 0x100883D0
// FUNCTION: TITANIUM 0x005D61B0
// Assign by type: both elements non-null and of the same type; the type's Assign runs on a, returns true.
bool SuiteTypedAssign_guess(SuiteTypedRec_guess* a, SuiteTypedRec_guess* b)
{
    if (a && b && a->type_guess == b->type_guess) {
        switch (a->type_guess) {
        case 0:
            a->FUN_10059c30_guess(b);
            return true;
        case 1:
            a->FUN_10059c80_guess(b);
            return true;
        case 2:
            a->FUN_100596f0_guess(b);
            return true;
        case 3:
            a->FUN_100596f0_c3_guess(b);
            return true;
        case 4:
            a->FUN_1007fa70_guess(b);
            return true;
        case 5:
            a->FUN_1005cf20_guess(b);
            return true;
        case 6:
            ((SuiteRec_guess*)a)->Assign_guess(*(SuiteRec_guess*)b);
            return true;
        case 7:
            a->FUN_10059f70_guess(b);
            return true;
        case 8:
            a->FUN_1007da50_guess(b);
            return true;
        case 9:
            a->FUN_1007dac0_guess(b);
            return true;
        case 10:
            a->FUN_10059eb0_guess(b);
            return true;
        case 11:
            a->FUN_1005d090_guess(b);
            return true;
        case 12:
            a->FUN_1007fb10_guess(b);
            return true;
        case 13:
            a->FUN_1007fc00_guess(b);
            return true;
        case 14:
            a->FUN_1007fc80_guess(b);
            return true;
        case 15:
            a->FUN_1007fde0_guess(b);
            return true;
        case 16:
            a->FUN_1007fe10_guess(b);
            return true;
        case 17:
            a->FUN_1007fe40_guess(b);
            return true;
        case 18:
            a->FUN_1007fe10_c18_guess(b);
            return true;
        case 19:
            a->FUN_1007fe90_guess(b);
            return true;
        case 20:
            a->FUN_1007ff00_guess(b);
            return true;
        case 21:
            a->FUN_1007db20_guess(b);
            return true;
        case 22:
            a->FUN_1007ff70_guess(b);
            return true;
        case 23:
            a->FUN_1007ffc0_guess(b);
            return true;
        case 24:
            a->FUN_10080140_guess(b);
            return true;
        case 25:
            a->FUN_100801f0_guess(b);
            return true;
        case 26:
            a->FUN_10080250_guess(b);
            return true;
        case 27:
            a->FUN_100802a0_guess(b);
            return true;
        case 28:
            a->FUN_100802d0_guess(b);
            return true;
        case 29:
            a->FUN_10080300_guess(b);
            return true;
        case 30:
            a->FUN_10080350_guess(b);
            return true;
        case 31:
            a->FUN_10080370_guess(b);
            return true;
        case 32:
            a->FUN_100803b0_guess(b);
            return true;
        case 33:
            a->FUN_10080440_guess(b);
            return true;
        case 34:
            a->FUN_10080480_guess(b);
            return true;
        case 35:
            a->FUN_10080480_c35_guess(b);
            return true;
        case 36:
            a->FUN_10080480_c36_guess(b);
            return true;
        case 37:
            a->FUN_10080480_c37_guess(b);
            return true;
        case 38:
            a->FUN_100804c0_guess(b);
            return true;
        case 39:
            a->FUN_1007dba0_guess(b);
        }
        return true;
    }
    return false;
}

// Chunked int array at +0xCC of the window (as tu_022): count +0x00, chunk size +0x04, mask +0x08, shift +0x0C,
// chunk table +0x10, chunk count +0x14, enabled flag +0x18.
struct SuiteChunkArray85_guess {
    int count_guess;                    // 0x00
    int chunkSize_guess;                // 0x04
    unsigned int mask_guess;            // 0x08
    int shift_guess;                    // 0x0C
    int** buckets_guess;                // 0x10
    int chunkCount_guess;               // 0x14
    char enabled_guess;                 // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 SuiteChunkArray85_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x00407279 SuiteChunkArray85_guess::Assure_guess
    void Assure_guess(int wanted_guess);
};

struct SuiteSidlMgr85_guess;

/* Argument of the style setup (0x10088140): two members called on it, both with ECX = the argument. */
struct SuiteSetup85_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100499F0 SuiteSetup85_guess::FUN_100499f0_guess
    // EXTERNAL: TITANIUM 0x005951F0 SuiteSetup85_guess::FUN_100499f0_guess
    void FUN_100499f0_guess(CXStr& key, unsigned char style);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E910 SuiteSetup85_guess::FUN_1008e910_guess
    // EXTERNAL: TITANIUM 0x005DBD10 SuiteSetup85_guess::FUN_1008e910_guess
    void FUN_1008e910_guess(CXStr& pieces, CXStr& screen, void* list);
};

/* Window base as tu_088 has it: 0x15C bytes, vptr at 0. Its ctor is 0x10054020 (four arguments); its virtual dtor is
   the CSidlScreenWnd dtor (0x10053940). Flags dword at 0x64; chunked array at 0xCC. */
struct SidlScreenBase85_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10054020 SidlScreenBase85_guess::SidlScreenBase85_guess
    // EXTERNAL: TITANIUM 0x005A3790 SidlScreenBase85_guess::SidlScreenBase85_guess
    SidlScreenBase85_guess(int a_guess, int b_guess, int* c_guess, int* d_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10053940 ??1SidlScreenBase85_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A3100 ??1SidlScreenBase85_guess@@UAE@XZ
    virtual ~SidlScreenBase85_guess();
    char pad_004_guess[0x64 - 4];       // 0x004
    unsigned int flags_guess;           // 0x064
    char pad_068_guess[0xCC - 0x68];    // 0x068
    SuiteChunkArray85_guess chunks_guess;   // 0x0CC
    unsigned char styleTitlebar_guess;      // 0x0E8
    unsigned char styleClosebox_guess;      // 0x0E9
    unsigned char styleQmarkbox_guess;      // 0x0EA
    unsigned char styleMinimizebox_guess;   // 0x0EB
    unsigned char styleSizable_guess;       // 0x0EC
    char pad_0ED_guess[0xF0 - 0xED];        // 0x0ED
    int pieces_guess;                       // 0x0F0
    char pad_0F4_guess[0x15C - 0xF4];       // 0x0F4

    // EXTERNAL: TITANIUM_EQMAIN 0x10084BB0 SidlScreenBase85_guess::Init85_guess
    // EXTERNAL: TITANIUM 0x005D2990 SidlScreenBase85_guess::Init85_guess
    void Init85_guess(SuiteSidlMgr85_guess* mgr);
    bool Frame85_guess(SuiteSidlMgr85_guess* mgr);
    // EXTERNAL: TITANIUM_EQMAIN 0x10084DB0 SidlScreenBase85_guess::FUN_10084db0_guess
    // EXTERNAL: TITANIUM 0x005D2B90 SidlScreenBase85_guess::FUN_10084db0_guess
    void FUN_10084db0_guess(SuiteSetup85_guess* arg);
    bool SetupStyles_guess(SuiteSetup85_guess* arg);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

/* Argument record of the ctor: a CXStr at +0x7C and four dwords at +0x80..+0x8C. */
struct SuiteDefaultsSpec85_guess {
    char pad_000_guess[0x7C];           // 0x000
    CXStr str7c_guess;                  // 0x07C
    int m80_guess;                      // 0x080
    int m84_guess;                      // 0x084
    int m88_guess;                      // 0x088
    int m8c_guess;                      // 0x08C
};

/* Window class with vtable 0x100C2B48: a CXStr at 0x15C and four dwords after it, no dtor of its own (the implicit
   one). Its first own virtual is declared, not defined, so the vtable is the external one, not a copy made here. */
struct SuiteDefaultsElement85_guess : SidlScreenBase85_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100C2B48 ??_7SuiteDefaultsElement85_guess@@6B@
    // EXTERNAL: TITANIUM 0x00665AA8 ??_7SuiteDefaultsElement85_guess@@6B@
    virtual void Key85_guess();
    SuiteDefaultsElement85_guess(int a_guess, int b_guess, int* c_guess, int* d_guess,
        const SuiteDefaultsSpec85_guess* spec_guess);
    /*0x15C*/ CXStr str15c_guess;
    /*0x160*/ int m160_guess;
    /*0x164*/ int m164_guess;
    /*0x168*/ int m168_guess;
    /*0x16C*/ int m16c_guess;
    void* ScalarDelete_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x10089420
// FUNCTION: TITANIUM 0x005C0CD0
// Screen-defaults element constructor: adds its chunk, sets flag 0x400, copies the spec's string and four ints.
SuiteDefaultsElement85_guess::SuiteDefaultsElement85_guess(int a_guess, int b_guess, int* c_guess, int* d_guess,
    const SuiteDefaultsSpec85_guess* spec_guess)
    : SidlScreenBase85_guess(a_guess, b_guess, c_guess, d_guess), str15c_guess()
{
    if (spec_guess) {
        int n_guess = chunks_guess.count_guess;
        SuiteChunkArray85_guess* arr_guess = &chunks_guess;
        if (n_guess >= 0) {
            arr_guess->Assure_guess(n_guess + 1);
            if (arr_guess->enabled_guess) {
                arr_guess->count_guess = n_guess + 1;
            }
            if (arr_guess->enabled_guess) {
                arr_guess->buckets_guess[n_guess >> arr_guess->shift_guess][n_guess & arr_guess->mask_guess] = 4;
            }
        }
        flags_guess = (flags_guess & 0xFFFFF7FF) | 0x400;
        str15c_guess = spec_guess->str7c_guess;
        m160_guess = spec_guess->m80_guess;
        m164_guess = spec_guess->m84_guess;
        m168_guess = spec_guess->m88_guess;
        m16c_guess = spec_guess->m8c_guess;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10089530
// FUNCTION: TITANIUM 0x005C0DE0
// Scalar deleting dtor; calls the implicit dtor (0x10089550).
void* SuiteDefaultsElement85_guess::ScalarDelete_guess(unsigned char flags)
{
    this->SuiteDefaultsElement85_guess::~SuiteDefaultsElement85_guess();
    if (flags & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10089550
// FUNCTION: TITANIUM 0x005C0E00
// GENERATED: SuiteDefaultsElement85_guess::~SuiteDefaultsElement85_guess

/* Sidl manager: the stack argument of the window's frame setup. */
struct SuiteSidlMgr85_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10049600 SuiteSidlMgr85_guess::Find85_guess
    // EXTERNAL: TITANIUM 0x00594E00 SuiteSidlMgr85_guess::Find85_guess
    void Find85_guess(const CXStr& name, unsigned char* out);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E710 SuiteSidlMgr85_guess::Make85_guess
    // EXTERNAL: TITANIUM 0x005DBB10 SuiteSidlMgr85_guess::Make85_guess
    void Make85_guess(const CXStr& a, const CXStr& b, int* out);
};

// FUNCTION: TITANIUM_EQMAIN 0x10087F40
// FUNCTION: TITANIUM 0x005D5D20
// Loads the window's titlebar/close/help/minimize/resize styles and its piece count from the SIDL manager.
bool SidlScreenBase85_guess::Frame85_guess(SuiteSidlMgr85_guess* mgr)
{
    Init85_guess(mgr);
    mgr->Find85_guess("Style_Titlebar", &styleTitlebar_guess);
    mgr->Find85_guess("Style_Closebox", &styleClosebox_guess);
    mgr->Find85_guess("Style_Qmarkbox", &styleQmarkbox_guess);
    mgr->Find85_guess("Style_Minimizebox", &styleMinimizebox_guess);
    mgr->Find85_guess("Style_Sizable", &styleSizable_guess);
    mgr->Make85_guess("Pieces", "ScreenPiece", &pieces_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10088140
// FUNCTION: TITANIUM 0x005D5F20
// Records this screen's five frame style flags and piece count in a Suite setup object.
bool SidlScreenBase85_guess::SetupStyles_guess(SuiteSetup85_guess* arg)
{
    FUN_10084db0_guess(arg);
    {
        CXStr key("Style_Titlebar");
        arg->FUN_100499f0_guess(key, styleTitlebar_guess);
    }
    {
        CXStr key("Style_Closebox");
        arg->FUN_100499f0_guess(key, styleClosebox_guess);
    }
    {
        CXStr key("Style_Qmarkbox");
        arg->FUN_100499f0_guess(key, styleQmarkbox_guess);
    }
    {
        CXStr key("Style_Minimizebox");
        arg->FUN_100499f0_guess(key, styleMinimizebox_guess);
    }
    {
        CXStr key("Style_Sizable");
        arg->FUN_100499f0_guess(key, styleSizable_guess);
    }
    {
        CXStr screen("ScreenPiece");
        CXStr pieces("Pieces");
        arg->FUN_1008e910_guess(pieces, screen, &pieces_guess);
    }
    return true;
}

/* The element classes made by the factory below: size and out-of-line default ctor of each. */
#define SUITE_ELEM85(name, size) \
    struct name : SuiteTypedRec_guess { char padElem_guess[size - sizeof(SuiteTypedRec_guess)]; name(); }

// EXTERNAL: TITANIUM_EQMAIN 0x100784E0 SuiteClass85_guess::SuiteClass85_guess
// EXTERNAL: TITANIUM 0x005C6270 SuiteClass85_guess::SuiteClass85_guess
SUITE_ELEM85(SuiteClass85_guess, 0x20);
// EXTERNAL: TITANIUM_EQMAIN 0x10078630 SuiteRGB85_guess::SuiteRGB85_guess
// EXTERNAL: TITANIUM 0x005C63C0 SuiteRGB85_guess::SuiteRGB85_guess
SUITE_ELEM85(SuiteRGB85_guess, 0x30);
// EXTERNAL: TITANIUM_EQMAIN 0x100789D0 SuitePoint85_guess::SuitePoint85_guess
// EXTERNAL: TITANIUM 0x005C6760 SuitePoint85_guess::SuitePoint85_guess
SUITE_ELEM85(SuitePoint85_guess, 0x24);
// EXTERNAL: TITANIUM_EQMAIN 0x10078BD0 SuiteSize85_guess::SuiteSize85_guess
// EXTERNAL: TITANIUM 0x005C69A0 SuiteSize85_guess::SuiteSize85_guess
SUITE_ELEM85(SuiteSize85_guess, 0x24);
// EXTERNAL: TITANIUM_EQMAIN 0x1007E3D0 SuiteTextureInfo85_guess::SuiteTextureInfo85_guess
// EXTERNAL: TITANIUM 0x005CC1F0 SuiteTextureInfo85_guess::SuiteTextureInfo85_guess
SUITE_ELEM85(SuiteTextureInfo85_guess, 0x60);
// EXTERNAL: TITANIUM_EQMAIN 0x1007E440 SuiteFrame85_guess::SuiteFrame85_guess
// EXTERNAL: TITANIUM 0x005CC260 SuiteFrame85_guess::SuiteFrame85_guess
SUITE_ELEM85(SuiteFrame85_guess, 0xE8);
// EXTERNAL: TITANIUM_EQMAIN 0x10078EA0 SuiteButtonDT85_guess::SuiteButtonDT85_guess
// EXTERNAL: TITANIUM 0x005C6C30 SuiteButtonDT85_guess::SuiteButtonDT85_guess
SUITE_ELEM85(SuiteButtonDT85_guess, 0x48);
// EXTERNAL: TITANIUM_EQMAIN 0x100799D0 SuiteGaugeDT85_guess::SuiteGaugeDT85_guess
// EXTERNAL: TITANIUM 0x005C7760 SuiteGaugeDT85_guess::SuiteGaugeDT85_guess
SUITE_ELEM85(SuiteGaugeDT85_guess, 0x38);
// EXTERNAL: TITANIUM_EQMAIN 0x1007A0F0 SuiteSpellGemDT85_guess::SuiteSpellGemDT85_guess
// EXTERNAL: TITANIUM 0x005C7E80 SuiteSpellGemDT85_guess::SuiteSpellGemDT85_guess
SUITE_ELEM85(SuiteSpellGemDT85_guess, 0x2C);
// EXTERNAL: TITANIUM_EQMAIN 0x1007A540 SuiteFrameTemplate85_guess::SuiteFrameTemplate85_guess
// EXTERNAL: TITANIUM 0x005C82D0 SuiteFrameTemplate85_guess::SuiteFrameTemplate85_guess
SUITE_ELEM85(SuiteFrameTemplate85_guess, 0x64);
// EXTERNAL: TITANIUM_EQMAIN 0x1007E570 SuiteScrollbarDT85_guess::SuiteScrollbarDT85_guess
// EXTERNAL: TITANIUM 0x005CC390 SuiteScrollbarDT85_guess::SuiteScrollbarDT85_guess
SUITE_ELEM85(SuiteScrollbarDT85_guess, 0x164);
// EXTERNAL: TITANIUM_EQMAIN 0x1007E620 SuiteWindowDT85_guess::SuiteWindowDT85_guess
// EXTERNAL: TITANIUM 0x005CC440 SuiteWindowDT85_guess::SuiteWindowDT85_guess
SUITE_ELEM85(SuiteWindowDT85_guess, 0x4F0);
// EXTERNAL: TITANIUM_EQMAIN 0x1007E710 SuiteSliderDT85_guess::SuiteSliderDT85_guess
// EXTERNAL: TITANIUM 0x005CC530 SuiteSliderDT85_guess::SuiteSliderDT85_guess
SUITE_ELEM85(SuiteSliderDT85_guess, 0x90);
// EXTERNAL: TITANIUM_EQMAIN 0x1007E790 SuiteScreenPiece85_guess::SuiteScreenPiece85_guess
// EXTERNAL: TITANIUM 0x005CC5B0 SuiteScreenPiece85_guess::SuiteScreenPiece85_guess
SUITE_ELEM85(SuiteScreenPiece85_guess, 0xDC);
// EXTERNAL: TITANIUM_EQMAIN 0x1007E860 SuiteStaticScreenPiece85_guess::SuiteStaticScreenPiece85_guess
// EXTERNAL: TITANIUM 0x005CC680 SuiteStaticScreenPiece85_guess::SuiteStaticScreenPiece85_guess
SUITE_ELEM85(SuiteStaticScreenPiece85_guess, 0xE0);
// EXTERNAL: TITANIUM_EQMAIN 0x1007E8C0 SuiteStaticAnimation85_guess::SuiteStaticAnimation85_guess
// EXTERNAL: TITANIUM 0x005CC6E0 SuiteStaticAnimation85_guess::SuiteStaticAnimation85_guess
SUITE_ELEM85(SuiteStaticAnimation85_guess, 0xE4);
// EXTERNAL: TITANIUM_EQMAIN 0x1007E920 SuiteStaticText85_guess::SuiteStaticText85_guess
// EXTERNAL: TITANIUM 0x005CC740 SuiteStaticText85_guess::SuiteStaticText85_guess
SUITE_ELEM85(SuiteStaticText85_guess, 0xE4);
// EXTERNAL: TITANIUM_EQMAIN 0x1007E9A0 SuiteStaticFrame85_guess::SuiteStaticFrame85_guess
// EXTERNAL: TITANIUM 0x005CC7C0 SuiteStaticFrame85_guess::SuiteStaticFrame85_guess
SUITE_ELEM85(SuiteStaticFrame85_guess, 0xE4);
// EXTERNAL: TITANIUM_EQMAIN 0x1007EA20 SuiteStaticHeader85_guess::SuiteStaticHeader85_guess
// EXTERNAL: TITANIUM 0x005CC820 SuiteStaticHeader85_guess::SuiteStaticHeader85_guess
SUITE_ELEM85(SuiteStaticHeader85_guess, 0x134);
// EXTERNAL: TITANIUM_EQMAIN 0x1007EB70 SuiteControl85_guess::SuiteControl85_guess
// EXTERNAL: TITANIUM 0x005CC970 SuiteControl85_guess::SuiteControl85_guess
SUITE_ELEM85(SuiteControl85_guess, 0xE8);
// EXTERNAL: TITANIUM_EQMAIN 0x1007C030 SuiteListboxColumn85_guess::SuiteListboxColumn85_guess
// EXTERNAL: TITANIUM 0x005C9DC0 SuiteListboxColumn85_guess::SuiteListboxColumn85_guess
SUITE_ELEM85(SuiteListboxColumn85_guess, 0x34);
// EXTERNAL: TITANIUM_EQMAIN 0x1007EBF0 SuiteListbox85_guess::SuiteListbox85_guess
// EXTERNAL: TITANIUM 0x005CC9F0 SuiteListbox85_guess::SuiteListbox85_guess
SUITE_ELEM85(SuiteListbox85_guess, 0x124);
// EXTERNAL: TITANIUM_EQMAIN 0x1007ED00 SuiteButton85_guess::SuiteButton85_guess
// EXTERNAL: TITANIUM 0x005CCB00 SuiteButton85_guess::SuiteButton85_guess
SUITE_ELEM85(SuiteButton85_guess, 0x1AC);
// EXTERNAL: TITANIUM_EQMAIN 0x1007EDC0 SuiteGauge85_guess::SuiteGauge85_guess
// EXTERNAL: TITANIUM 0x005CCBC0 SuiteGauge85_guess::SuiteGauge85_guess
SUITE_ELEM85(SuiteGauge85_guess, 0x1B4);
// EXTERNAL: TITANIUM_EQMAIN 0x1007EF40 SuiteSpellGem85_guess::SuiteSpellGem85_guess
// EXTERNAL: TITANIUM 0x005CCD40 SuiteSpellGem85_guess::SuiteSpellGem85_guess
SUITE_ELEM85(SuiteSpellGem85_guess, 0x138);
// EXTERNAL: TITANIUM_EQMAIN 0x1007F060 SuiteInvSlot85_guess::SuiteInvSlot85_guess
// EXTERNAL: TITANIUM 0x005CCE60 SuiteInvSlot85_guess::SuiteInvSlot85_guess
SUITE_ELEM85(SuiteInvSlot85_guess, 0xF8);
// EXTERNAL: TITANIUM_EQMAIN 0x1007F100 SuiteEditbox85_guess::SuiteEditbox85_guess
// EXTERNAL: TITANIUM 0x005CCF00 SuiteEditbox85_guess::SuiteEditbox85_guess
SUITE_ELEM85(SuiteEditbox85_guess, 0xEC);
// EXTERNAL: TITANIUM_EQMAIN 0x1007F190 SuiteSlider85_guess::SuiteSlider85_guess
// EXTERNAL: TITANIUM 0x005CCF90 SuiteSlider85_guess::SuiteSlider85_guess
SUITE_ELEM85(SuiteSlider85_guess, 0xEC);
// EXTERNAL: TITANIUM_EQMAIN 0x1007F220 SuiteLabel85_guess::SuiteLabel85_guess
// EXTERNAL: TITANIUM 0x005CD020 SuiteLabel85_guess::SuiteLabel85_guess
SUITE_ELEM85(SuiteLabel85_guess, 0xF0);
// EXTERNAL: TITANIUM_EQMAIN 0x1007F2C0 SuiteSTMLbox85_guess::SuiteSTMLbox85_guess
// EXTERNAL: TITANIUM 0x005CD0C0 SuiteSTMLbox85_guess::SuiteSTMLbox85_guess
SUITE_ELEM85(SuiteSTMLbox85_guess, 0xE8);
// EXTERNAL: TITANIUM_EQMAIN 0x1007F350 SuiteCombobox85_guess::SuiteCombobox85_guess
// EXTERNAL: TITANIUM 0x005CD150 SuiteCombobox85_guess::SuiteCombobox85_guess
SUITE_ELEM85(SuiteCombobox85_guess, 0x10C);
// EXTERNAL: TITANIUM_EQMAIN 0x1007F450 SuitePage85_guess::SuitePage85_guess
// EXTERNAL: TITANIUM 0x005CD250 SuitePage85_guess::SuitePage85_guess
SUITE_ELEM85(SuitePage85_guess, 0x18C);
// EXTERNAL: TITANIUM_EQMAIN 0x1007F620 SuiteTabBox85_guess::SuiteTabBox85_guess
// EXTERNAL: TITANIUM 0x005CD420 SuiteTabBox85_guess::SuiteTabBox85_guess
SUITE_ELEM85(SuiteTabBox85_guess, 0x10C);
// EXTERNAL: TITANIUM_EQMAIN 0x1007F760 SuiteLayoutBox85_guess::SuiteLayoutBox85_guess
// EXTERNAL: TITANIUM 0x005CD560 SuiteLayoutBox85_guess::SuiteLayoutBox85_guess
SUITE_ELEM85(SuiteLayoutBox85_guess, 0x108);
// EXTERNAL: TITANIUM_EQMAIN 0x1007F820 SuiteHLayoutBox85_guess::SuiteHLayoutBox85_guess
// EXTERNAL: TITANIUM 0x005CD620 SuiteHLayoutBox85_guess::SuiteHLayoutBox85_guess
SUITE_ELEM85(SuiteHLayoutBox85_guess, 0x108);
// EXTERNAL: TITANIUM_EQMAIN 0x1007F8B0 SuiteVLayoutBox85_guess::SuiteVLayoutBox85_guess
// EXTERNAL: TITANIUM 0x005CD6B0 SuiteVLayoutBox85_guess::SuiteVLayoutBox85_guess
SUITE_ELEM85(SuiteVLayoutBox85_guess, 0x108);
// EXTERNAL: TITANIUM_EQMAIN 0x1007F910 SuiteFinderBox85_guess::SuiteFinderBox85_guess
// EXTERNAL: TITANIUM 0x005CD710 SuiteFinderBox85_guess::SuiteFinderBox85_guess
SUITE_ELEM85(SuiteFinderBox85_guess, 0x108);
// EXTERNAL: TITANIUM_EQMAIN 0x1007F990 SuiteScreen85_guess::SuiteScreen85_guess
// EXTERNAL: TITANIUM 0x005CD770 SuiteScreen85_guess::SuiteScreen85_guess
SUITE_ELEM85(SuiteScreen85_guess, 0x10C);
// EXTERNAL: TITANIUM_EQMAIN 0x1007D1A0 SuiteDefaults85_guess::SuiteDefaults85_guess
// EXTERNAL: TITANIUM 0x005CAF30 SuiteDefaults85_guess::SuiteDefaults85_guess
SUITE_ELEM85(SuiteDefaults85_guess, 0x3C);

/* Ui2DAnimation: the record SuiteRec_guess (type at +8, name at +0x14), 0x64 bytes. */
struct CParamUi2DAnimation_guess : SuiteRec_guess {
    char padElem_guess[0x64 - sizeof(SuiteRec_guess)];
    // EXTERNAL: TITANIUM_EQMAIN 0x1007E4F0 CParamUi2DAnimation_guess::CParamUi2DAnimation_guess
    // EXTERNAL: TITANIUM 0x005CC310 CParamUi2DAnimation_guess::CParamUi2DAnimation_guess
    CParamUi2DAnimation_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10088610
// FUNCTION: TITANIUM 0x005D63F0
// Element factory: makes the element of the given type, copies src into it when given, sets its type and name.
SuiteTypedRec_guess* SuiteNewElement_guess(int type, SuiteTypedRec_guess* src)
{
    SuiteTypedRec_guess* e = 0;
    switch (type) {
    case 0:
        e = new SuiteClass85_guess;
        if (!e) break;
        if (src) e->FUN_10059c30_guess(src);
        e->type_guess = 0;
        e->name_guess = "Class";
        break;
    case 1:
        e = new SuiteRGB85_guess;
        if (!e) break;
        if (src) e->FUN_10059c80_guess(src);
        e->type_guess = 1;
        e->name_guess = "RGB";
        break;
    case 2:
        e = new SuitePoint85_guess;
        if (!e) break;
        if (src) e->FUN_100596f0_guess(src);
        e->type_guess = 2;
        e->name_guess = "Point";
        break;
    case 3:
        e = new SuiteSize85_guess;
        if (!e) break;
        if (src) e->FUN_100596f0_c3_guess(src);
        e->type_guess = 3;
        e->name_guess = "Size";
        break;
    case 4:
        e = new SuiteTextureInfo85_guess;
        if (!e) break;
        if (src) e->FUN_1007fa70_guess(src);
        e->type_guess = 4;
        e->name_guess = "TextureInfo";
        break;
    case 5:
        e = new SuiteFrame85_guess;
        if (!e) break;
        if (src) e->FUN_1005cf20_guess(src);
        e->type_guess = 5;
        e->name_guess = "Frame";
        break;
    case 6: {
        CParamUi2DAnimation_guess* a = new CParamUi2DAnimation_guess;
        e = (SuiteTypedRec_guess*)a;
        if (!e) break;
        if (src) a->Assign_guess(*(SuiteRec_guess*)src);
        a->m08_guess = 6;
        a->m14_guess = "Ui2DAnimation";
        break;
    }
    case 7:
        e = new SuiteButtonDT85_guess;
        if (!e) break;
        if (src) e->FUN_10059f70_guess(src);
        e->type_guess = 7;
        e->name_guess = "ButtonDrawTemplate";
        break;
    case 8:
        e = new SuiteGaugeDT85_guess;
        if (!e) break;
        if (src) e->FUN_1007da50_guess(src);
        e->type_guess = 8;
        e->name_guess = "GaugeDrawTemplate";
        break;
    case 9:
        e = new SuiteSpellGemDT85_guess;
        if (!e) break;
        if (src) e->FUN_1007dac0_guess(src);
        e->type_guess = 9;
        e->name_guess = "SpellGemDrawTemplate";
        break;
    case 10:
        e = new SuiteFrameTemplate85_guess;
        if (!e) break;
        if (src) e->FUN_10059eb0_guess(src);
        e->type_guess = 10;
        e->name_guess = "FrameTemplate";
        break;
    case 11:
        e = new SuiteScrollbarDT85_guess;
        if (!e) break;
        if (src) e->FUN_1005d090_guess(src);
        e->type_guess = 11;
        e->name_guess = "ScrollbarDrawTemplate";
        break;
    case 12:
        e = new SuiteWindowDT85_guess;
        if (!e) break;
        if (src) e->FUN_1007fb10_guess(src);
        e->type_guess = 12;
        e->name_guess = "WindowDrawTemplate";
        break;
    case 13:
        e = new SuiteSliderDT85_guess;
        if (!e) break;
        if (src) e->FUN_1007fc00_guess(src);
        e->type_guess = 13;
        e->name_guess = "SliderDrawTemplate";
        break;
    case 14:
        e = new SuiteScreenPiece85_guess;
        if (!e) break;
        if (src) e->FUN_1007fc80_guess(src);
        e->type_guess = 14;
        e->name_guess = "ScreenPiece";
        break;
    case 15:
        e = new SuiteStaticScreenPiece85_guess;
        if (!e) break;
        if (src) e->FUN_1007fde0_guess(src);
        e->type_guess = 15;
        e->name_guess = "StaticScreenPiece";
        break;
    case 16:
        e = new SuiteStaticAnimation85_guess;
        if (!e) break;
        if (src) e->FUN_1007fe10_guess(src);
        e->type_guess = 16;
        e->name_guess = "StaticAnimation";
        break;
    case 17:
        e = new SuiteStaticText85_guess;
        if (!e) break;
        if (src) e->FUN_1007fe40_guess(src);
        e->type_guess = 17;
        e->name_guess = "StaticText";
        break;
    case 18:
        e = new SuiteStaticFrame85_guess;
        if (!e) break;
        if (src) e->FUN_1007fe10_c18_guess(src);
        e->type_guess = 18;
        e->name_guess = "StaticFrame";
        break;
    case 19:
        e = new SuiteStaticHeader85_guess;
        if (!e) break;
        if (src) e->FUN_1007fe90_guess(src);
        e->type_guess = 19;
        e->name_guess = "StaticHeader";
        break;
    case 20:
        e = new SuiteControl85_guess;
        if (!e) break;
        if (src) e->FUN_1007ff00_guess(src);
        e->type_guess = 20;
        e->name_guess = "Control";
        break;
    case 21:
        e = new SuiteListboxColumn85_guess;
        if (!e) break;
        if (src) e->FUN_1007db20_guess(src);
        e->type_guess = 21;
        e->name_guess = "ListboxColumn";
        break;
    case 22:
        e = new SuiteListbox85_guess;
        if (!e) break;
        if (src) e->FUN_1007ff70_guess(src);
        e->type_guess = 22;
        e->name_guess = "Listbox";
        break;
    case 23:
        e = new SuiteButton85_guess;
        if (!e) break;
        if (src) e->FUN_1007ffc0_guess(src);
        e->type_guess = 23;
        e->name_guess = "Button";
        break;
    case 24:
        e = new SuiteGauge85_guess;
        if (!e) break;
        if (src) e->FUN_10080140_guess(src);
        e->type_guess = 24;
        e->name_guess = "Gauge";
        break;
    case 25:
        e = new SuiteSpellGem85_guess;
        if (!e) break;
        if (src) e->FUN_100801f0_guess(src);
        e->type_guess = 25;
        e->name_guess = "SpellGem";
        break;
    case 26:
        e = new SuiteInvSlot85_guess;
        if (!e) break;
        if (src) e->FUN_10080250_guess(src);
        e->type_guess = 26;
        e->name_guess = "InvSlot";
        break;
    case 27:
        e = new SuiteEditbox85_guess;
        if (!e) break;
        if (src) e->FUN_100802a0_guess(src);
        e->type_guess = 27;
        e->name_guess = "Editbox";
        break;
    case 28:
        e = new SuiteSlider85_guess;
        if (!e) break;
        if (src) e->FUN_100802d0_guess(src);
        e->type_guess = 28;
        e->name_guess = "Slider";
        break;
    case 29:
        e = new SuiteLabel85_guess;
        if (!e) break;
        if (src) e->FUN_10080300_guess(src);
        e->type_guess = 29;
        e->name_guess = "Label";
        break;
    case 30:
        e = new SuiteSTMLbox85_guess;
        if (!e) break;
        if (src) e->FUN_10080350_guess(src);
        e->type_guess = 30;
        e->name_guess = "STMLbox";
        break;
    case 31:
        e = new SuiteCombobox85_guess;
        if (!e) break;
        if (src) e->FUN_10080370_guess(src);
        e->type_guess = 31;
        e->name_guess = "Combobox";
        break;
    case 32:
        e = new SuitePage85_guess;
        if (!e) break;
        if (src) e->FUN_100803b0_guess(src);
        e->type_guess = 32;
        e->name_guess = "Page";
        break;
    case 33:
        e = new SuiteTabBox85_guess;
        if (!e) break;
        if (src) e->FUN_10080440_guess(src);
        e->type_guess = 33;
        e->name_guess = "TabBox";
        break;
    case 34:
        e = new SuiteLayoutBox85_guess;
        if (!e) break;
        if (src) e->FUN_10080480_guess(src);
        e->type_guess = 34;
        e->name_guess = "LayoutBox";
        break;
    case 35:
        e = new SuiteHLayoutBox85_guess;
        if (!e) break;
        if (src) e->FUN_10080480_c35_guess(src);
        e->type_guess = 35;
        e->name_guess = "HorizontalLayoutBox";
        break;
    case 36:
        e = new SuiteVLayoutBox85_guess;
        if (!e) break;
        if (src) e->FUN_10080480_c36_guess(src);
        e->type_guess = 36;
        e->name_guess = "VerticalLayoutBox";
        break;
    case 37:
        e = new SuiteFinderBox85_guess;
        if (!e) break;
        if (src) e->FUN_10080480_c37_guess(src);
        e->type_guess = 37;
        e->name_guess = "FinderBox";
        break;
    case 38:
        e = new SuiteScreen85_guess;
        if (!e) break;
        if (src) e->FUN_100804c0_guess(src);
        e->type_guess = 38;
        e->name_guess = "Screen";
        break;
    case 39:
        e = new SuiteDefaults85_guess;
        if (!e) break;
        if (src) e->FUN_1007dba0_guess(src);
        e->type_guess = 39;
        e->name_guess = "SuiteDefaults";
        break;
    }
    return e;
}

