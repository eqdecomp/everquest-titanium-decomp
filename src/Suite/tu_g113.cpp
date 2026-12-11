// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 113 (TU map).
#include "suite/suite.h"

/* The fields of the object at 0x9C..0xAF that this function stores. */
class Suite113Record_guess
{
public:
    void SetRecordFields_guess(int p0_guess, bool p1_guess, int p2_guess, bool p3_guess,
                               int p4_guess, bool p5_guess, int p6_guess, bool p7_guess);

    char pad_guess[0x9C];   // 0x00
    int f9c_guess;          // 0x9C
    int fa0_guess;          // 0xA0
    int fa4_guess;          // 0xA4
    int fa8_guess;          // 0xA8
    bool fac_guess;         // 0xAC
    bool fad_guess;         // 0xAD
    bool fae_guess;         // 0xAE
    bool faf_guess;         // 0xAF
};

// FUNCTION: TITANIUM 0x005A14F0
// Stores four int fields and four bool fields of this record in one call; setters only, purpose of the record unknown.
void Suite113Record_guess::SetRecordFields_guess(int p0_guess, bool p1_guess, int p2_guess, bool p3_guess,
                                                 int p4_guess, bool p5_guess, int p6_guess, bool p7_guess)
{
    fa4_guess = p0_guess;
    f9c_guess = p2_guess;
    fa8_guess = p4_guess;
    fa0_guess = p6_guess;
    fae_guess = p1_guess;
    fac_guess = p3_guess;
    faf_guess = p5_guess;
    fad_guess = p7_guess;
}
