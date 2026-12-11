// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 19 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// The text-measuring/drawing object a window keeps at +0x68. Two of its methods only forward to the
// global font service: slot 13 returns the height, slot 14 takes a device pointer.
// A 16-byte rect {left, top, right, bottom}; the wrapper builds one on its stack.
struct CXRect019_guess {
    int left_guess;                     // 0x00
    int top_guess;                      // 0x04
    int right_guess;                    // 0x08
    int bottom_guess;                   // 0x0C
};

struct CTextureFont019_guess {
    int pad_0000_guess;                 // 0x00
    void* target_0004_guess;            // 0x04
    int GetHeight019_guess();
    void SetDevice019_guess(void* arg_guess);
    int DrawWrappedRect019_guess(const CXStr& text_guess, int x_guess, int y_guess, int width_guess,
                                 const CXRect019_guess* clip_guess, int a6_guess, int a7_guess,
                                 int a8_guess);
    int Height_guess();
    CXStr CharWidth_guess();
    int DrawWrappedText019_guess(const CXStr& text_guess, int a3_guess, int a4_guess,
                                 int a5_guess, int a6_guess, int a7_guess);
    int DrawText019_guess(void* obj_guess, const CXStr* text_guess, int arg4_guess,
                          int arg5_guess, int arg6_guess, int arg7_guess, int arg8_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x10095F50 GetFontServiceHeight_guess
// EXTERNAL: TITANIUM 0x0060AAA0 GetFontServiceHeight_guess
int __cdecl GetFontServiceHeight_guess();
// EXTERNAL: TITANIUM_EQMAIN 0x10095F60 SetFontServiceDevice_guess
// EXTERNAL: TITANIUM 0x0060AAB0 SetFontServiceDevice_guess
void __cdecl SetFontServiceDevice_guess(void* arg_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10096000 FUN_10096000_guess
// EXTERNAL: TITANIUM 0x0060AB50 FUN_10096000_guess
CXStr __cdecl FUN_10096000_guess(void* target_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x100960E0 GetFontHandleHeight_guess
// EXTERNAL: TITANIUM 0x0060AC30 GetFontHandleHeight_guess
int __cdecl GetFontHandleHeight_guess(void* target_guess);

// CXStr members the header does not declare: GetEncoding (0x10042AC0), ConvertEncoding (0x100438E0).
struct CXStrDraw019_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10042AC0 CXStrDraw019_guess::GetEncoding019_guess
    // EXTERNAL: TITANIUM 0x00571620 CXStrDraw019_guess::GetEncoding019_guess
    int GetEncoding019_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x100438E0 CXStrDraw019_guess::ConvertEncoding019_guess
    // EXTERNAL: TITANIUM 0x005722D0 CXStrDraw019_guess::ConvertEncoding019_guess
    void ConvertEncoding019_guess(int encoding_guess);
};

// The text drawer behind the font's target: text (a CXStr pointer) and five more words, cdecl.
// EXTERNAL: TITANIUM_EQMAIN 0x10095EA0 CallLangSvc7C_guess
// EXTERNAL: TITANIUM 0x0060A9F0 CallLangSvc7C_guess
int __cdecl CallLangSvc7C_guess(void* target_guess, const CXStr* text_guess, int a3_guess,
                                   int a4_guess, int a5_guess, int a6_guess, int a7_guess);

// The language dispatcher (0x10095ED0): obj, handle, text, then five more words, cdecl.
// EXTERNAL: TITANIUM_EQMAIN 0x10095ED0 SuiteLangDispatch019_guess
// EXTERNAL: TITANIUM 0x0060AA20 SuiteLangDispatch019_guess
int __cdecl SuiteLangDispatch019_guess(void* obj_guess, void* handle_guess,
                                       const CXStr* text_guess, int arg4_guess, int arg5_guess,
                                       int arg6_guess, int arg7_guess, int arg8_guess);

// FUNCTION: TITANIUM_EQMAIN 0x10051380
// FUNCTION: TITANIUM 0x005A3A20
// Returns the pixel height of this font's text lines, read from its rendering target.
int CTextureFont019_guess::Height_guess()
{
    return GetFontHandleHeight_guess(target_0004_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10051390
// FUNCTION: TITANIUM 0x005A3A30
// Measures the pixel width of one character in this font, for STML text layout.
CXStr CTextureFont019_guess::CharWidth_guess()
{
    return FUN_10096000_guess(target_0004_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100513C0
// FUNCTION: TITANIUM 0x005A3A60
// Draws word-wrapped text with this font, converting the string to the font's encoding first.
int CTextureFont019_guess::DrawWrappedText019_guess(const CXStr& text_guess, int a3_guess,
                                                    int a4_guess, int a5_guess, int a6_guess,
                                                    int a7_guess)
{
    if (((const CXStrDraw019_guess&)text_guess).GetEncoding019_guess() == 1) {
        return CallLangSvc7C_guess(target_0004_guess, &text_guess, a3_guess, a4_guess,
                                      a5_guess, a6_guess, a7_guess);
    }
    CXStr copy_guess(text_guess);
    ((CXStrDraw019_guess&)copy_guess).ConvertEncoding019_guess(1);
    int result_guess = CallLangSvc7C_guess(target_0004_guess, &copy_guess, a3_guess,
                                              a4_guess, a5_guess, a6_guess, a7_guess);
    return result_guess;
}

// Draws through the language dispatcher. The dispatcher takes Unicode text, so a string in any
// other encoding is copied and converted first; the copy is released on the way out.
// FUNCTION: TITANIUM_EQMAIN 0x100514C0
// FUNCTION: TITANIUM 0x005A3B60
// Draws a text run for a window through the language dispatcher, after converting it to the font encoding.
int CTextureFont019_guess::DrawText019_guess(void* obj_guess, const CXStr* text_guess,
                                             int arg4_guess, int arg5_guess, int arg6_guess,
                                             int arg7_guess, int arg8_guess)
{
    if (((const CXStrDraw019_guess*)text_guess)->GetEncoding019_guess() == 1) {
        return SuiteLangDispatch019_guess(obj_guess, target_0004_guess, text_guess,
                                          arg4_guess, arg5_guess, arg6_guess, arg7_guess, arg8_guess);
    }
    CXStr copy_guess(*text_guess);
    ((CXStrDraw019_guess&)copy_guess).ConvertEncoding019_guess(1);
    return SuiteLangDispatch019_guess(obj_guess, target_0004_guess, &copy_guess,
                                      arg4_guess, arg5_guess, arg6_guess, arg7_guess, arg8_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100515C0
// FUNCTION: TITANIUM 0x005A3C60
// Reports a height from the shared text backend with no font argument, so its exact font is unclear.
int CTextureFont019_guess::GetHeight019_guess()
{
    return GetFontServiceHeight_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x100515D0
// FUNCTION: TITANIUM 0x005A3C70
// Thunk: passes a device/context pointer through to the shared text backend's setter.
void CTextureFont019_guess::SetDevice019_guess(void* arg_guess)
{
    SetFontServiceDevice_guess(arg_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100515E0
// FUNCTION: TITANIUM 0x005A3C80
// Draws word-wrapped text in a box from x to x+width, down to the clip rectangle's bottom.
int CTextureFont019_guess::DrawWrappedRect019_guess(const CXStr& text_guess, int x_guess, int y_guess,
                                                    int width_guess, const CXRect019_guess* clip_guess,
                                                    int a6_guess, int a7_guess, int a8_guess)
{
    CXRect019_guess rect_guess;
    rect_guess.left_guess = x_guess;
    rect_guess.top_guess = y_guess;
    rect_guess.right_guess = x_guess + width_guess;
    rect_guess.bottom_guess = clip_guess->bottom_guess;
    return DrawWrappedText019_guess(text_guess, (int)&rect_guess, (int)clip_guess, a6_guess,
                                    a7_guess, a8_guess);
}
