// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 55 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

struct Child054_guess;

// 12-byte record of a block; the XML data pointer is at +0x8.
struct Rec12_guess {
    int a_guess;                          // 0x0
    char flag_guess;                      // 0x4
    char pad05_guess[3];                  // 0x5
    Child054_guess* child_guess;          // 0x8
};

// Shift/mask table (the manager carries one at +0x58, an entry at +0x10).
struct ShiftMaskTab_guess {
    int count_guess;                      // 0x0
    int alloc_guess;                      // 0x4
    unsigned int mask_guess;              // 0x8
    int shift_guess;                      // 0xC
    Rec12_guess** table_guess;            // 0x10

    // EXTERNAL: TITANIUM_EQMAIN 0x10071FE0 ShiftMaskTab_guess::Pick_guess
    // EXTERNAL: TITANIUM 0x005C2D40 ShiftMaskTab_guess::Pick_guess
    Rec12_guess* Pick_guess(unsigned int p);
};

// One 44-byte entry of a block; the child table is at +0x10.
struct XMLItem_guess {
    int pad00_guess[4];                   // 0x00
    union {
        int field10_guess;                // 0x10
        ShiftMaskTab_guess kids_guess;    // 0x10
    };
    int tail24_guess[2];                  // 0x24

    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 XMLItem_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 XMLItem_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

class CXMLDataManager_guess
{
public:
    int GetNumItem_guess(int index);
    Child054_guess* GetXMLData_guess(int id, int index);
    int FindIndex_guess(CXStr name_guess);

    char pad00_guess[0x58];               // 0x00
    int count_guess;                      // 0x58
    int pad5C_guess;                      // 0x5C
    unsigned int mask_guess;              // 0x60
    int shift_guess;                      // 0x64
    XMLItem_guess** table_guess;          // 0x68
};

// FUNCTION: TITANIUM_EQMAIN 0x10072310
// FUNCTION: TITANIUM 0x005C3070
// Returns the child XML node for the given XML data id and child index, or null when out of range.
Child054_guess* CXMLDataManager_guess::GetXMLData_guess(int id, int index)
{
    if (id == 0 && index == 0) {
        return 0;
    }
    if (id < 0) {
        return 0;
    }
    if (id < count_guess) {
        ShiftMaskTab_guess* kids = &table_guess[id >> shift_guess][id & mask_guess].kids_guess;
        if (index >= 0 && index < kids->count_guess) {
            return kids->Pick_guess(index)->child_guess;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10072360
// FUNCTION: TITANIUM 0x005C30C0
// Returns the item count for the indexed XML data entry, or zero when the index is out of range.
int CXMLDataManager_guess::GetNumItem_guess(int index)
{
    if (index >= 0 && index < count_guess) {
        return table_guess[index >> shift_guess][index & mask_guess].field10_guess;
    }
    return 0;
}

// Index of the first item whose name matches `name_guess`, or -1.
// FUNCTION: TITANIUM_EQMAIN 0x100723A0
// FUNCTION: TITANIUM 0x005C3100
// Finds the XML data entry with the given name and returns its index, or -1 when no entry matches.
int CXMLDataManager_guess::FindIndex_guess(CXStr name_guess)
{
    for (int i = 0; i < count_guess; i++) {
        if (table_guess[i >> shift_guess][i & mask_guess].Match_guess(name_guess)) {
            return i;
        }
    }
    return -1;
}
