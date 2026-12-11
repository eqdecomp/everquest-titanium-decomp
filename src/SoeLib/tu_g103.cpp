// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 103 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

/* CXStr with the three member calls of the tail match: Mid (hidden result, one int), Probe (int), Match (this). */
struct CXStrTail_guess : CXStr
{
    // EXTERNAL: TITANIUM 0x0050178B CXStrTail_guess::Mid_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10004920 CXStrTail_guess::Mid_guess
    CXStr Mid_guess(int start_guess);
    // EXTERNAL: TITANIUM 0x00573F00 CXStrTail_guess::Probe_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100454C0 CXStrTail_guess::Probe_guess
    int Probe_guess(const CXStr* other_guess, int len_guess, int ch_guess);
    bool Match_guess(const CXStr* other_guess, int ch_guess);
};

static inline int CXStrLength_guess(const CXStr* str_guess)
{
    return str_guess->Ptr ? str_guess->Ptr->length : 0;
}

// FUNCTION: TITANIUM 0x00574030
// UI string matcher: compares a CXStr with another string using a character parameter; exact rule unclear.
// @early-stop: tiebreak, diff ndiff=32, first-diff order_only
bool CXStrTail_guess::Match_guess(const CXStr* other_guess, int ch_guess)
{
    int len_guess = CXStrLength_guess(other_guess);
    if (len_guess == 0)
        return true;
    if (CXStrLength_guess(this) == 0)
        return false;
    if (!Probe_guess(other_guess, len_guess, ch_guess))
        return true;
    CXStr rest_guess = Mid_guess(CXStrLength_guess(this) - 1);
    return static_cast<CXStrTail_guess*>(&rest_guess)->Match_guess(other_guess, ch_guess);
}
