// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 124 (TU map).
#include "suite/suite.h"

// Two slots (4 and 5) of the vtable at 0x00666450. Each forwards its argument to one member of the same object;
// ECX still holds `this` at entry, so the forward is a plain member call with no reload.
class Relay124_guess {
public:
    // EXTERNAL: TITANIUM 0x005D5CE0 Relay124_guess::Forward0_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10087F00 Relay124_guess::Forward0_guess
    bool Forward0_guess(int arg_guess);
    // EXTERNAL: TITANIUM 0x005D5CF0 Relay124_guess::Forward1_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10087F10 Relay124_guess::Forward1_guess
    bool Forward1_guess(int arg_guess);
    bool Func_005D5D00_guess(int arg_guess);
    bool Func_005D5D10_guess(int arg_guess);
};

// FUNCTION: TITANIUM 0x005D5D00
// Thunk: relays its argument to Forward0_guess; game purpose not identified.
bool Relay124_guess::Func_005D5D00_guess(int arg_guess)
{
    Forward0_guess(arg_guess);
    return true;
}

// FUNCTION: TITANIUM 0x005D5D10
// Thunk: relays its argument to Forward1_guess; game purpose not identified.
bool Relay124_guess::Func_005D5D10_guess(int arg_guess)
{
    Forward1_guess(arg_guess);
    return true;
}
