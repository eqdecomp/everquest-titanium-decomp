// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 18 (TU map).
#include "suite/suite.h"

// CTextureAnimation (0x4C bytes): one virtual slot, its scalar deleting destructor. Only +0x04 is used here.
// EXTERNAL: TITANIUM_EQMAIN 0x100B8524 ??_7CTextureAnimation_guess@@6B@
// EXTERNAL: TITANIUM 0x00641F20 ??_7CTextureAnimation_guess@@6B@
class CTextureAnimation_guess {
public:
    virtual ~CTextureAnimation_guess();
    int ForwardOne_guess(int a_guess);
    int ForwardTwo_guess(int a_guess, int b_guess);
    int GetTextExtent_guess(int a_guess);

    int target_0004_guess;  // 0x04: first argument of both forwards
};

// EXTERNAL: TITANIUM_EQMAIN 0x10095FC0 GetFontHandleTextWidth_guess
// EXTERNAL: TITANIUM 0x0060AB10 GetFontHandleTextWidth_guess
int GetFontHandleTextWidth_guess(int target_guess, int a_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10096110 GetFontHandleCharWidth_guess
// EXTERNAL: TITANIUM 0x0060AC60 GetFontHandleCharWidth_guess
int GetFontHandleCharWidth_guess(int target_guess, int a_guess, int b_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10095F80 GetFontHandleTextExtent_guess
// EXTERNAL: TITANIUM 0x0060AAD0 GetFontHandleTextExtent_guess
int __cdecl GetFontHandleTextExtent_guess(int target_guess, int a_guess);

// FUNCTION: TITANIUM_EQMAIN 0x10051310
// FUNCTION: TITANIUM 0x005A39B0
// Empty destructor body: performs no cleanup.
CTextureAnimation_guess::~CTextureAnimation_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x10051320
// FUNCTION: TITANIUM 0x005A39C0
// Forwards the target pointer and one argument to an unnamed handler; simple pass-through.
int CTextureAnimation_guess::ForwardOne_guess(int a_guess)
{
    return GetFontHandleTextWidth_guess(target_0004_guess, a_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10051340
// FUNCTION: TITANIUM 0x005A39E0
// Forwards the target plus one argument twice to a different unnamed handler; parameter b is unused.
int CTextureAnimation_guess::ForwardTwo_guess(int a_guess, int b_guess)
{
    return GetFontHandleCharWidth_guess(target_0004_guess, a_guess, a_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10051360
// FUNCTION: TITANIUM 0x005A3A00
// Forwards the target and one argument to an unnamed routine; purpose unclear, text extent unverified.
int CTextureAnimation_guess::GetTextExtent_guess(int a_guess)
{
    return GetFontHandleTextExtent_guess(target_0004_guess, a_guess);
}
