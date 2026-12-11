// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 116 (TU map).
#include "suite/suite.h"
#include <winsock2.h>
#include <windows.h>

/* A stamped value: the last value set (0x1C) and the GetTickCount at that set (0x20). A byte flag at 0x2E
 * freezes both while it is nonzero. */
class StampedValue_guess
{
public:
    void Set_guess(int value_guess);

    char pad_000_guess[0x1C];
    int value1C_guess;                  // 0x1C
    DWORD tick20_guess;                 // 0x20
    char pad_024_guess[0x2E - 0x24];
    char flag2E_guess;                  // 0x2E
};

// FUNCTION: TITANIUM 0x005B1730
// Sets the stored value and its timestamp to now, unless the lock flag is already set.
void StampedValue_guess::Set_guess(int value_guess)
{
    if (!flag2E_guess) {
        value1C_guess = value_guess;
        tick20_guess = GetTickCount();
    }
}
