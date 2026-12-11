// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 35 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z
void* operator new[](unsigned int size);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
void operator delete[](void* p);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

/* A 0x1C-byte sub-object assigned out of line. */
struct SidlSub1c_guess
{
    char pad_00_guess[0x1C];

    // EXTERNAL: TITANIUM_EQMAIN 0x10048D10 SidlSub1c_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00594510 SidlSub1c_guess::Assign_guess
    SidlSub1c_guess& Assign_guess(const SidlSub1c_guess& other_guess);
};

/* A 0x1C-byte segmented array (the element type of tu_031's value array); Copy is out of line, returns a pointer. */
struct SegArray1c_guess
{
    /*0x00*/ int count_00_guess;
    /*0x04*/ int capacity_04_guess;
    /*0x08*/ unsigned int mask_08_guess;
    /*0x0C*/ int shift_0c_guess;
    /*0x10*/ void* segments_10_guess;
    /*0x14*/ int field_14_guess;
    /*0x18*/ char copyElems_18_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1005A560 SegArray1c_guess::Copy_guess
    // EXTERNAL: TITANIUM 0x005B4BE0 SegArray1c_guess::Copy_guess
    SegArray1c_guess* Copy_guess(const SegArray1c_guess& rhs);
};

/* A 0xE8-byte element with an out-of-line constructor and destructor (the array new and EH iterator call them). */
struct CParamFrame_guess
{
    /*0x00*/ char pad_00_guess[0x04];
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int field_0c_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ CXStr str_14_guess;
    /*0x18*/ CXStr str_18_guess;
    /*0x1C*/ CXStr str_1c_guess;
    /*0x20*/ CXStr str_20_guess;
    /*0x24*/ char pad_24_guess[0x04];
    /*0x28*/ int field_28_guess;
    /*0x2C*/ int field_2c_guess;
    /*0x30*/ int field_30_guess;
    /*0x34*/ int field_34_guess;
    /*0x38*/ CXStr str_38_guess;
    /*0x3C*/ CXStr str_3c_guess;
    /*0x40*/ int field_40_guess;
    /*0x44*/ int field_44_guess;
    /*0x48*/ char pad_48_guess[0x04];
    /*0x4C*/ int field_4c_guess;
    /*0x50*/ int field_50_guess;
    /*0x54*/ int field_54_guess;
    /*0x58*/ int field_58_guess;
    /*0x5C*/ CXStr str_5c_guess;
    /*0x60*/ CXStr str_60_guess;
    /*0x64*/ int field_64_guess;
    /*0x68*/ int field_68_guess;
    /*0x6C*/ char pad_6c_guess[0x04];
    /*0x70*/ int field_70_guess;
    /*0x74*/ int field_74_guess;
    /*0x78*/ int field_78_guess;
    /*0x7C*/ int field_7c_guess;
    /*0x80*/ CXStr str_80_guess;
    /*0x84*/ CXStr str_84_guess;
    /*0x88*/ int field_88_guess;
    /*0x8C*/ int field_8c_guess;
    /*0x90*/ int field_90_guess;
    /*0x94*/ SegArray1c_guess seg_94_guess;
    /*0xB0*/ SegArray1c_guess seg_b0_guess;
    /*0xCC*/ SidlSub1c_guess sub_cc_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1007E440 CParamFrame_guess::CParamFrame_guess
    // EXTERNAL: TITANIUM 0x005CC260 CParamFrame_guess::CParamFrame_guess
    CParamFrame_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C270 CParamFrame_guess::~CParamFrame_guess
    // EXTERNAL: TITANIUM 0x005B68D0 CParamFrame_guess::~CParamFrame_guess
    ~CParamFrame_guess();

    CParamFrame_guess& Assign_guess(const CParamFrame_guess& other_guess);
};

/* A table of element blocks: element count +0x00, elements per block +0x04, mask +0x08, shift +0x0C, block
   pointers +0x10, block count +0x14, enabled (copy elements) +0x18. */
struct SidlBlockTableE8_guess
{
    /*0x00*/ int count_00_guess;
    /*0x04*/ int elemCount_04_guess;
    /*0x08*/ unsigned int mask_08_guess;
    /*0x0C*/ int shift_0c_guess;
    /*0x10*/ CParamFrame_guess** blocks_10_guess;
    /*0x14*/ int count_14_guess;
    /*0x18*/ char enabled_18_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D00 SidlBlockTableE8_guess::Cleanup_guess
    // EXTERNAL: TITANIUM 0x005CB7E0 SidlBlockTableE8_guess::Cleanup_guess
    void Cleanup_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 SidlBlockTableE8_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 SidlBlockTableE8_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    void Assure_guess(int wanted_guess);
    SidlBlockTableE8_guess& Assign_guess(const SidlBlockTableE8_guess& other_guess);
};

/* A 0x48-byte record assigned member-wise; the word at +0 is not copied. */
struct SidlRec48_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int field_0c_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ CXStr str_14_guess;
    /*0x18*/ CXStr str_18_guess;
    /*0x1C*/ CXStr str_1c_guess;
    /*0x20*/ int field_20_guess;
    /*0x24*/ int field_24_guess;
    /*0x28*/ int field_28_guess;
    /*0x2C*/ int field_2c_guess;
    /*0x30*/ int field_30_guess;
    /*0x34*/ int field_34_guess;
    /*0x38*/ int field_38_guess;
    /*0x3C*/ int field_3c_guess;
    /*0x40*/ int field_40_guess;
    /*0x44*/ int field_44_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10059F70 SidlRec48_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005B46C0 SidlRec48_guess::Assign_guess
    SidlRec48_guess& Assign_guess(const SidlRec48_guess& other_guess);
};

/* A 0x64-byte record assigned member-wise; the word at +0 is not copied. */
struct SidlRec64_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int field_0c_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ CXStr str_14_guess;
    /*0x18*/ CXStr str_18_guess;
    /*0x1C*/ CXStr str_1c_guess;
    /*0x20*/ int field_20_guess;
    /*0x24*/ int field_24_guess;
    /*0x28*/ int field_28_guess;
    /*0x2C*/ int field_2c_guess;
    /*0x30*/ int field_30_guess;
    /*0x34*/ int field_34_guess;
    /*0x38*/ int field_38_guess;
    /*0x3C*/ int field_3c_guess;
    /*0x40*/ int field_40_guess;
    /*0x44*/ int field_44_guess;
    /*0x48*/ int field_48_guess;
    /*0x4C*/ int field_4c_guess;
    /*0x50*/ int field_50_guess;
    /*0x54*/ int field_54_guess;
    /*0x58*/ int field_58_guess;
    /*0x5C*/ int field_5c_guess;
    /*0x60*/ int field_60_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10059EB0 SidlRec64_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005B4600 SidlRec64_guess::Assign_guess
    SidlRec64_guess& Assign_guess(const SidlRec64_guess& other_guess);
};

/* A 0x30-byte record assigned member-wise; the word at +0 is not copied. */
struct SidlRec30_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int field_0c_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ CXStr str_14_guess;
    /*0x18*/ CXStr str_18_guess;
    /*0x1C*/ CXStr str_1c_guess;
    /*0x20*/ int field_20_guess;
    /*0x24*/ int field_24_guess;
    /*0x28*/ int field_28_guess;
    /*0x2C*/ int field_2c_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10059C80 SidlRec30_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x005B4430 SidlRec30_guess::Assign_guess
    SidlRec30_guess& Assign_guess(const SidlRec30_guess& other_guess);
};

/* A 0x164-byte record: ints at +4..+0x10, CXStr at +0x14/+0x18/+0x1C, two 0x48 blocks,
   a 0x64 block, a CXStr at +0x114, a 0x30 block and a 0x1C sub-object. */
struct SidlBigAssign_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int field_0c_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ CXStr str_14_guess;
    /*0x18*/ CXStr str_18_guess;
    /*0x1C*/ CXStr str_1c_guess;
    /*0x20*/ SidlRec48_guess rec_20_guess;
    /*0x68*/ SidlRec48_guess rec_68_guess;
    /*0xB0*/ SidlRec64_guess rec_b0_guess;
    /*0x114*/ CXStr str_114_guess;
    /*0x118*/ SidlRec30_guess rec_118_guess;
    /*0x148*/ SidlSub1c_guess sub_148_guess;

    SidlBigAssign_guess& Assign_guess(const SidlBigAssign_guess& other_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005D090
// FUNCTION: TITANIUM 0x005B7710
// Copy assignment for a compound interface record: copies its scalars, strings and five nested records.
SidlBigAssign_guess& SidlBigAssign_guess::Assign_guess(const SidlBigAssign_guess& other_guess)
{
    field_04_guess = other_guess.field_04_guess;
    field_08_guess = other_guess.field_08_guess;
    field_0c_guess = other_guess.field_0c_guess;
    field_10_guess = other_guess.field_10_guess;
    str_14_guess = other_guess.str_14_guess;
    str_18_guess = other_guess.str_18_guess;
    str_1c_guess = other_guess.str_1c_guess;
    rec_20_guess.Assign_guess(other_guess.rec_20_guess);
    rec_68_guess.Assign_guess(other_guess.rec_68_guess);
    rec_b0_guess.Assign_guess(other_guess.rec_b0_guess);
    str_114_guess = other_guess.str_114_guess;
    rec_118_guess.Assign_guess(other_guess.rec_118_guess);
    sub_148_guess.Assign_guess(other_guess.sub_148_guess);
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005CD60
// FUNCTION: TITANIUM 0x005B73E0
// Grows the block table to the requested element count, allocating blocks and aborting on failure.
void SidlBlockTableE8_guess::Assure_guess(int wanted_guess)
{
    if (enabled_18_guess != 0 && wanted_guess > 0) {
        int newCount = ((wanted_guess - 1) >> shift_0c_guess) + 1;
        if (newCount > count_14_guess) {
            CParamFrame_guess** newBlocks = (CParamFrame_guess**)operator new(newCount << 2);
            if (newBlocks == 0) {
                enabled_18_guess = 0;
            } else {
                for (int i = 0; i < count_14_guess; ++i) {
                    newBlocks[i] = blocks_10_guess[i];
                }
                for (int j = count_14_guess; j < newCount; ++j) {
                    CParamFrame_guess* block = new CParamFrame_guess[elemCount_04_guess];
                    newBlocks[j] = block;
                    if (block == 0) {
                        enabled_18_guess = 0;
                        break;
                    }
                }
                if (enabled_18_guess != 0) {
                    delete[] blocks_10_guess;
                    blocks_10_guess = newBlocks;
                    count_14_guess = newCount;
                }
            }
        }
        if (enabled_18_guess == 0) {
            Cleanup_guess();
            Fail_guess();
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1005CF20
// FUNCTION: TITANIUM 0x005B75A0
// Copy assignment for an element record: copies its strings, two segmented arrays and one sub-record.
CParamFrame_guess& CParamFrame_guess::Assign_guess(const CParamFrame_guess& other_guess)
{
    field_04_guess = other_guess.field_04_guess;
    field_08_guess = other_guess.field_08_guess;
    field_0c_guess = other_guess.field_0c_guess;
    field_10_guess = other_guess.field_10_guess;
    str_14_guess = other_guess.str_14_guess;
    str_18_guess = other_guess.str_18_guess;
    str_1c_guess = other_guess.str_1c_guess;
    str_20_guess = other_guess.str_20_guess;
    field_28_guess = other_guess.field_28_guess;
    field_2c_guess = other_guess.field_2c_guess;
    field_30_guess = other_guess.field_30_guess;
    field_34_guess = other_guess.field_34_guess;
    str_38_guess = other_guess.str_38_guess;
    str_3c_guess = other_guess.str_3c_guess;
    field_40_guess = other_guess.field_40_guess;
    field_44_guess = other_guess.field_44_guess;
    field_4c_guess = other_guess.field_4c_guess;
    field_50_guess = other_guess.field_50_guess;
    field_54_guess = other_guess.field_54_guess;
    field_58_guess = other_guess.field_58_guess;
    str_5c_guess = other_guess.str_5c_guess;
    str_60_guess = other_guess.str_60_guess;
    field_64_guess = other_guess.field_64_guess;
    field_68_guess = other_guess.field_68_guess;
    field_70_guess = other_guess.field_70_guess;
    field_74_guess = other_guess.field_74_guess;
    field_78_guess = other_guess.field_78_guess;
    field_7c_guess = other_guess.field_7c_guess;
    str_80_guess = other_guess.str_80_guess;
    str_84_guess = other_guess.str_84_guess;
    field_88_guess = other_guess.field_88_guess;
    field_8c_guess = other_guess.field_8c_guess;
    field_90_guess = other_guess.field_90_guess;
    seg_94_guess.Copy_guess(other_guess.seg_94_guess);
    seg_b0_guess.Copy_guess(other_guess.seg_b0_guess);
    sub_cc_guess.Assign_guess(other_guess.sub_cc_guess);
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005D140
// FUNCTION: TITANIUM 0x005B77C0
// Replaces the block table with a deep copy of another, resizing storage and copying each stored element.
SidlBlockTableE8_guess& SidlBlockTableE8_guess::Assign_guess(const SidlBlockTableE8_guess& other_guess)
{
    if (this != &other_guess) {
        Assure_guess(0);
        if (blocks_10_guess != 0) {
            count_00_guess = 0;
        }
        if (other_guess.count_00_guess != 0) {
            Assure_guess(other_guess.count_00_guess);
            if (enabled_18_guess != 0) {
                for (int i = 0; i < other_guess.count_00_guess; ++i) {
                    blocks_10_guess[i >> shift_0c_guess][mask_08_guess & i].Assign_guess(
                        other_guess.blocks_10_guess[i >> other_guess.shift_0c_guess][other_guess.mask_08_guess & i]);
                }
            }
            count_00_guess = other_guess.count_00_guess;
        }
    }
    return *this;
}

/* 16-byte slot: ints at +0x00, +0x04, +0x08 and a flag at +0x0C. Its destructor is user-declared (an EH state). */
struct SidlMgrSlot16_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ char flag_0c_guess;

    SidlMgrSlot16_guess()
    {
        field_04_guess = 0;
        field_00_guess = 0;
        field_08_guess = 0;
        flag_0c_guess = 1;
    }
    ~SidlMgrSlot16_guess();
};

/* 0x1C-byte table: count +0x00, mask +0x08, shift +0x0C, block pointers +0x10, block count +0x14, enabled +0x18.
   The constructor is out of line (0x10046120). */
struct SidlMgrTable1c_guess
{
    /*0x00*/ int count_00_guess;
    /*0x04*/ int pad_04_guess;
    /*0x08*/ unsigned int mask_08_guess;
    /*0x0C*/ int shift_0c_guess;
    /*0x10*/ void** blocks_10_guess;
    /*0x14*/ int blockCount_14_guess;
    /*0x18*/ char enabled_18_guess;
    /*0x19*/ char pad_19_guess[3];

    // EXTERNAL: TITANIUM_EQMAIN 0x10046120 SidlMgrTable1c_guess::SidlMgrTable1c_guess
    // EXTERNAL: TITANIUM 0x00591960 SidlMgrTable1c_guess::SidlMgrTable1c_guess
    SidlMgrTable1c_guess();
    ~SidlMgrTable1c_guess();
};

/* The 0xB4-byte base of the member at +0x114: its constructor is out of line (0x10073D20). */
struct SidlMgrOwner114_guess
{
    char pad_04_guess[0xB0];

    // EXTERNAL: TITANIUM_EQMAIN 0x10073D20 SidlMgrOwner114_guess::SidlMgrOwner114_guess
    // EXTERNAL: TITANIUM 0x005C4A80 SidlMgrOwner114_guess::SidlMgrOwner114_guess
    SidlMgrOwner114_guess();
    virtual void Vb_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x100C0CF4 ??_7SidlMgrY114_guess@@6B@
// EXTERNAL: TITANIUM 0x00664F6C ??_7SidlMgrY114_guess@@6B@
struct SidlMgrY114_guess : SidlMgrOwner114_guess
{
    virtual void Vf_guess();
};

/* The 0x90-byte base of the member at +0x1C8: its constructor is out of line (0x10048130). */
struct SidlMgrBase1c8_guess
{
    char pad_04_guess[0x8C];

    // EXTERNAL: TITANIUM_EQMAIN 0x10048130 SidlMgrBase1c8_guess::SidlMgrBase1c8_guess
    // EXTERNAL: TITANIUM 0x00593930 SidlMgrBase1c8_guess::SidlMgrBase1c8_guess
    SidlMgrBase1c8_guess();
    virtual ~SidlMgrBase1c8_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x100C0CC4 ??_7SidlMgrZ1c8_guess@@6B@
// EXTERNAL: TITANIUM 0x00664F3C ??_7SidlMgrZ1c8_guess@@6B@
struct SidlMgrZ1c8_guess : SidlMgrBase1c8_guess
{
    SidlMgrZ1c8_guess()
    {
        field_90_guess = 0;
        field_94_guess = 0;
    }
    virtual void Vf_guess();
    /*0x90*/ int field_90_guess;
    /*0x94*/ int field_94_guess;
};

// EXTERNAL: TITANIUM_EQMAIN 0x100C0E28 ??_7SidlMgr35_guess@@6B@
// EXTERNAL: TITANIUM 0x006650A0 ??_7SidlMgr35_guess@@6B@
struct SidlMgr35_guess
{
    /*0x04*/ char pad_04_guess[0x10];
    /*0x14*/ SidlMgrSlot16_guess slot_14_guess;
    /*0x24*/ SidlMgrSlot16_guess slot_24_guess;
    /*0x34*/ SidlMgrSlot16_guess slot_34_guess;
    /*0x44*/ SidlMgrSlot16_guess slot_44_guess;
    /*0x54*/ SidlMgrSlot16_guess slot_54_guess;
    /*0x64*/ SidlMgrSlot16_guess slot_64_guess;
    /*0x74*/ SidlMgrTable1c_guess table_74_guess;
    /*0x90*/ SidlMgrSlot16_guess slot_90_guess;
    /*0xA0*/ SidlMgrTable1c_guess table_a0_guess;
    /*0xBC*/ SidlMgrSlot16_guess slot_bc_guess;
    /*0xCC*/ SidlMgrTable1c_guess table_cc_guess;
    /*0xE8*/ SidlMgrSlot16_guess slot_e8_guess;
    /*0xF8*/ SidlMgrTable1c_guess table_f8_guess;
    /*0x114*/ SidlMgrY114_guess member_114_guess;
    /*0x1C8*/ SidlMgrZ1c8_guess member_1c8_guess;
    /*0x260*/ char flag_260_guess;
    /*0x264*/ int field_264_guess;

    SidlMgr35_guess();
    // The implicit-looking dtor at 0x1005CB40 (todo, same object); the scalar deleting dtor calls it.
    // EXTERNAL: TITANIUM_EQMAIN 0x1005CB40 SidlMgr35_guess::~SidlMgr35_guess
    // EXTERNAL: TITANIUM 0x005B71C0 SidlMgr35_guess::~SidlMgr35_guess
    virtual ~SidlMgr35_guess();
    void* ScalarDelete_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005C9E0
// FUNCTION: TITANIUM 0x005B7060
// Default-constructs the interface manager, clearing only its 0x260 flag and 0x264 dword.
SidlMgr35_guess::SidlMgr35_guess()
{
    field_264_guess = 0;
    flag_260_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005CF00
// FUNCTION: TITANIUM 0x005B7580
// Scalar deleting dtor: runs the dtor (0x1005CB40), frees the block when flags & 1.
void* SidlMgr35_guess::ScalarDelete_guess(unsigned char flags)
{
    this->SidlMgr35_guess::~SidlMgr35_guess();
    if (flags & 1) {
        operator delete(this);
    }
    return this;
}

