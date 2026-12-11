// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 42 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

struct ButtonRect042_guess
{
    int left_guess;                            // 0x00
    int top_guess;                             // 0x04
    int right_guess;                           // 0x08
    int bottom_guess;                          // 0x0C

    ButtonRect042_guess() { left_guess = top_guess = right_guess = bottom_guess = 0; }
    ButtonRect042_guess(int left, int top, int right, int bottom) {
        left_guess = left;
        top_guess = top;
        right_guess = right;
        bottom_guess = bottom;
    }
};

/* A texture animation: Draw takes the destination rect, the clip rect, a tint and a colour. */
struct ButtonAnim042_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10074400 ButtonAnim042_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005B1910 ButtonAnim042_guess::Draw_guess
    int Draw_guess(const ButtonRect042_guess& dest_guess, const ButtonRect042_guess& clip_guess,
                   unsigned int tint_guess, unsigned int color_guess);
};

/* The text font a window keeps at +0x68. */
struct ButtonFont042_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x100514C0 ButtonFont042_guess::DrawText_guess
    // EXTERNAL: TITANIUM 0x005A3B60 ButtonFont042_guess::DrawText_guess
    int DrawText_guess(int a_guess, const CXStr& text_guess, const ButtonRect042_guess& rect_guess,
                       const ButtonRect042_guess& clip_guess, unsigned int color_guess, int mode_guess,
                       int c_guess);
};

#define g_emptyStr042_guess SUITE_ARRAY(char, 0x0063F53F, 0x100B82F4)

// EXTERNAL: TITANIUM_EQMAIN 0x10074CA0 ButtonTrace042_guess
// EXTERNAL: TITANIUM 0x005C0C30 ButtonTrace042_guess
void __cdecl ButtonTrace042_guess(const char* format_guess, ...);

// EXTERNAL: TITANIUM_EQMAIN 0x10017C80 ButtonBorderA042_guess
// EXTERNAL: TITANIUM 0x005B81F0 ButtonBorderA042_guess
int ButtonBorderA042_guess(const ButtonRect042_guess& rect_guess, const ButtonRect042_guess& clip_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10017C80 ButtonBorderB042_guess
// EXTERNAL: TITANIUM 0x005B81F0 ButtonBorderB042_guess
int ButtonBorderB042_guess(const ButtonRect042_guess& rect_guess, const ButtonRect042_guess& clip_guess);

struct CButtonWnd_guess
{
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot20_guess();
    virtual void Slot21_guess();
    virtual void Slot22_guess();
    virtual void Slot23_guess();
    virtual void Slot24_guess();
    virtual void Slot25_guess();
    virtual void Slot26_guess();
    virtual void Slot27_guess();
    virtual void Slot28_guess();
    virtual void Slot29_guess();
    virtual void Slot30_guess();
    virtual void Slot31_guess();
    virtual void Slot32_guess();
    virtual void Slot33_guess();
    virtual void Slot34_guess();
    virtual void Slot35_guess();
    virtual void Slot36_guess();
    virtual void Slot37_guess();
    virtual void Slot38_guess();
    virtual void Slot39_guess();
    virtual void Slot40_guess();
    virtual void Slot41_guess();
    virtual void Slot42_guess();
    virtual void Slot43_guess();
    virtual void Slot44_guess();
    virtual void Slot45_guess();
    virtual void Slot46_guess();
    virtual void Slot47_guess();
    virtual void Slot48_guess();
    virtual void Slot49_guess();
    virtual void Slot50_guess();
    virtual void Slot51_guess();
    virtual void Slot52_guess();
    virtual void Slot53_guess();
    virtual void Slot54_guess();
    virtual void Slot55_guess();
    virtual void Slot56_guess();
    virtual ButtonRect042_guess GetScreenRect_guess() const;     // slot 57 (+0xE4)

    char pad_004_guess[0x5D - 0x04];
    unsigned char enabled_guess;               // 0x5D
    char pad_05E_guess[0x62 - 0x5E];
    unsigned char mouseOver_guess;             // 0x62
    char pad_063_guess[0x64 - 0x63];
    unsigned int style_guess;                  // 0x64
    ButtonFont042_guess* font_guess;           // 0x68
    int fontArg_guess;                         // 0x6C
    char pad_070_guess[0x74 - 0x70];
    CXStr text_guess;                          // 0x74
    char pad_078_guess[0x7C - 0x78];
    unsigned int textColor_guess;              // 0x7C
    unsigned int bgTint_guess;                 // 0x80
    char pad_084_guess[0x120 - 0x84];
    unsigned char drawBg_guess;                // 0x120
    char pad_121_guess[0x124 - 0x121];
    int raised_guess;                          // 0x124
    unsigned char checked_guess;               // 0x128
    char pad_129_guess[0x12C - 0x129];
    int decalX_guess;                          // 0x12C
    int decalY_guess;                          // 0x130
    int decalW_guess;                          // 0x134
    int decalH_guess;                          // 0x138
    unsigned int decalTint_guess;              // 0x13C
    int textLeft_guess;                        // 0x140
    int textTop_guess;                         // 0x144
    int textRight_guess;                       // 0x148
    int textBottom_guess;                      // 0x14C
    unsigned short textMode_guess;             // 0x150
    char pad_152_guess[0x158 - 0x152];
    ButtonAnim042_guess* bgNormal_guess;       // 0x158
    ButtonAnim042_guess* bgPressed_guess;      // 0x15C
    ButtonAnim042_guess* bgFlyby_guess;        // 0x160
    ButtonAnim042_guess* bgDisabled_guess;     // 0x164
    ButtonAnim042_guess* bgPressedFlyby_guess; // 0x168
    ButtonAnim042_guess* decalNormal_guess;    // 0x16C
    ButtonAnim042_guess* decalPressed_guess;   // 0x170
    ButtonAnim042_guess* decalFlyby_guess;     // 0x174
    ButtonAnim042_guess* decalDisabled_guess;  // 0x178
    ButtonAnim042_guess* decalPressedFlyby_guess; // 0x17C

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D050 CButtonWnd_guess::GetClientClipRect_guess
    // EXTERNAL: TITANIUM 0x0059D6C0 CButtonWnd_guess::GetClientClipRect_guess
    ButtonRect042_guess GetClientClipRect_guess() const;

    int Draw_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1006AAE0
// @early-stop: tiebreak, structural ndiff=177, first-diff call_form
// FUNCTION: TITANIUM 0x005BB2B0
// Draws a button in its current visual state: animated face or border, decal, and label text.
int CButtonWnd_guess::Draw_guess()
{
    int result = -1;
    unsigned int tint = 0xffffffff;
    ButtonRect042_guess rect = GetScreenRect_guess();
    ButtonRect042_guess clip = GetClientClipRect_guess();
    ButtonRect042_guess decal;

    if (style_guess & 0x40000) {
        ButtonAnim042_guess* anim = 0;
        if (!enabled_guess) {
            anim = bgDisabled_guess;
        } else if (checked_guess) {
            if (mouseOver_guess && bgPressedFlyby_guess)
                anim = bgPressedFlyby_guess;
            else
                anim = bgPressed_guess;
        } else if (mouseOver_guess) {
            anim = bgFlyby_guess;
        }
        if (!anim)
            anim = bgNormal_guess;
        if (anim) {
            if (anim->Draw_guess(rect, clip, bgTint_guess, 0xff000000) < 0) {
                ButtonTrace042_guess("%s at: %s, %d\n", g_emptyStr042_guess, "C:\\EQ\\Suite\\Suite\\ButtonWnd.cpp", 116);
                return result;
            }
        }

        decal.left_guess = rect.left_guess + decalX_guess;
        decal.top_guess = rect.top_guess + decalY_guess;
        decal.right_guess = decal.left_guess + decalW_guess;
        decal.bottom_guess = decal.top_guess + decalH_guess;

        anim = 0;
        if (!enabled_guess) {
            anim = decalDisabled_guess;
        } else if (checked_guess) {
            if (mouseOver_guess && decalPressedFlyby_guess)
                anim = decalPressedFlyby_guess;
            else
                anim = decalPressed_guess;
        } else if (mouseOver_guess) {
            anim = decalFlyby_guess;
        }
        if (!anim)
            anim = decalNormal_guess;
        if (anim) {
            if (anim->Draw_guess(decal, clip, decalTint_guess, 0xff000000) < 0) {
                ButtonTrace042_guess("%s at: %s, %d\n", g_emptyStr042_guess, "C:\\EQ\\Suite\\Suite\\ButtonWnd.cpp", 129);
                return result;
            }
        }
    } else {
        if (!enabled_guess)
            tint = 0xff404040;
        if (raised_guess && checked_guess)
            rect.bottom_guess += 2;
        if (checked_guess) {
            if (raised_guess)
                ButtonBorderA042_guess(rect, clip);
            else
                ButtonBorderB042_guess(rect, clip);
            rect.left_guess += 2;
            rect.top_guess += 2;
            rect.right_guess -= 2;
            rect.bottom_guess -= 2;
            rect.left_guess++;
            rect.top_guess++;
        } else {
            if (raised_guess)
                ButtonBorderA042_guess(rect, clip);
            else
                ButtonBorderB042_guess(rect, clip);
            rect.left_guess += 2;
            rect.top_guess += 2;
            rect.right_guess -= 2;
            rect.bottom_guess -= 2;
        }
        if (drawBg_guess) {
            if (bgNormal_guess) {
                if (bgNormal_guess->Draw_guess(rect, clip, tint, 0xff000000) < 0) {
                    ButtonTrace042_guess("%s at: %s, %d\n", "CTextureAnimation::Draw() failed\n",
                                         "C:\\EQ\\Suite\\Suite\\ButtonWnd.cpp", 175);
                    return result;
                }
            }
            if (drawBg_guess && decalNormal_guess) {
                decal.left_guess = rect.left_guess + decalX_guess;
                decal.top_guess = rect.top_guess + decalY_guess;
                decal.right_guess = decal.left_guess + decalW_guess;
                decal.bottom_guess = decal.top_guess + decalH_guess;
                if (decalNormal_guess->Draw_guess(decal, clip, tint, 0xff000000) < 0) {
                    ButtonTrace042_guess("%s at: %s, %d\n", "CTextureAnimation::Draw() failed\n",
                                         "C:\\EQ\\Suite\\Suite\\ButtonWnd.cpp", 187);
                    return result;
                }
            }
        }
    }

    if (text_guess.Ptr && text_guess.Ptr->length) {
        rect.left_guess += textLeft_guess;
        rect.top_guess += textTop_guess;
        rect.right_guess -= textRight_guess;
        rect.bottom_guess -= textBottom_guess;
        unsigned int color;
        if (checked_guess) {
            rect.left_guess--;
            rect.top_guess++;
            rect.right_guess--;
            rect.bottom_guess++;
            color = enabled_guess ? 0xffffff00 : 0xff808080;
        } else if (!enabled_guess) {
            color = 0xff808080;
        } else if (mouseOver_guess) {
            color = 0xffffff00;
        } else {
            color = textColor_guess;
        }
        font_guess->DrawText_guess(fontArg_guess, text_guess, rect, clip, color, textMode_guess, 0);
    }
    result = 0;
    return result;
}
