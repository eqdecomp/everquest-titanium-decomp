// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 122 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// Object with a CXStr at 0x15C. The function moves ECX to that member and tail-jumps to CXStr::operator=.
struct ThunkOwner122_guess {
    /*0x000*/ unsigned int pad_000_guess[0x15C / 4];
    /*0x15C*/ CXStr field_15c_guess;
    CXStr& ThunkSetText122_guess(const CXStr& text);
};

// FUNCTION: TITANIUM 0x005C0CC0
// Thunk-like setter: stores text into the CXStr at object+0x15C and returns that field.
CXStr& ThunkOwner122_guess::ThunkSetText122_guess(const CXStr& text)
{
    return field_15c_guess = text;
}
