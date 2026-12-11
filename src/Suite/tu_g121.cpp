// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 121 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// Owner of one CXStr at 0x58 (class unknown; callers pass fields at 0x174, 0x188, 0x260 of their objects).
struct StrOwner121_guess {
    /*0x00*/ unsigned char pad_guess[0x58];
    /*0x58*/ CXStr value_guess;
    CXStr& StoreValue_guess(const CXStr& source_guess);
};

// FUNCTION: TITANIUM 0x005BD810
// Stores the supplied string in this object's value slot and returns it; game purpose unknown.
CXStr& StrOwner121_guess::StoreValue_guess(const CXStr& source_guess) {
    value_guess = source_guess;
    return value_guess;
}
