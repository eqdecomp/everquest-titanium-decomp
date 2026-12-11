// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 118 (TU map).
#include "suite/suite.h"

// Four byte fields at +0x0..+0x3, zeroed by the constructor.
struct Bytes4_guess {
    unsigned char b0_guess; // +0x0
    unsigned char b1_guess; // +0x1
    unsigned char b2_guess; // +0x2
    unsigned char b3_guess; // +0x3
    Bytes4_guess();
};

// FUNCTION: TITANIUM 0x005BA220
// Constructs a 4-byte value, initializing all four bytes to zero.
Bytes4_guess::Bytes4_guess() {
    b0_guess = 0;
    b1_guess = 0;
    b2_guess = 0;
    b3_guess = 0;
}
