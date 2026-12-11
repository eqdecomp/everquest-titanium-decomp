// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 16: a hint from compare/tumap.py.
// CColorPickerWnd: each colour channel is a slider paired with a 3-digit edit box (eqgame tu_145).
#include "eqmain/eqaddr.h"
#include "eqmain/types.h"
#include "eqmain/crt.h"
#include "eqmain/layouts.h"

#define g_intFormat_guess EQ_ARRAY(char, 0x100B8570)   /* "%d" */

// Formats into a CXStr: out, format, then the values.
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format_guess
void Format_guess(CXStr* out_guess, const char* format_guess, ...);

struct CSliderWnd_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1006B450 CSliderWnd_guess::GetValue_guess
    int GetValue_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1006B5C0 CSliderWnd_guess::SetValue_guess
    void SetValue_guess(long value_guess);
};

// The edit box's virtual slots, up to GetWindowText.
struct CEditWnd_guess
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
    virtual void Slot0A_guess();
    virtual void Slot0B_guess();
    virtual void Slot0C_guess();
    virtual void Slot0D_guess();
    virtual void Slot0E_guess();
    virtual void Slot0F_guess();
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
    virtual void Slot1A_guess();
    virtual void Slot1B_guess();
    virtual void Slot1C_guess();
    virtual void Slot1D_guess();
    virtual void Slot1E_guess();
    virtual void Slot1F_guess();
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
    virtual void Slot2A_guess();
    virtual void Slot2B_guess();
    virtual void Slot2C_guess();
    virtual void Slot2D_guess();
    virtual void Slot2E_guess();
    virtual void Slot2F_guess();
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
    virtual void Slot3A_guess();
    virtual void Slot3B_guess();
    virtual void Slot3C_guess();
    virtual void Slot3D_guess();
    virtual void Slot3E_guess();
    virtual void SetWindowText_guess(const CXStr& text_guess);   // slot 0x3F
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
    virtual void Slot4A_guess();
    virtual void Slot4B_guess();
    virtual CXStr GetWindowText_guess();                        // slot 0x4C
};

// Packed-colour target: the field at +0x13c takes the packed value.
struct ColorTarget_guess
{
    char pad_guess[0x13c];
    unsigned int f13c_guess;                          // 0x13c
};

struct CColorPickerWndView_guess
{
    char pad188_guess[0x188];
    int f188_guess;                                   // 0x188: channel maximum
    int f18c_guess;                                   // 0x18c
    ColorTarget_guess* slots190_guess[15];            // 0x190..0x1c8: preset-colour buttons
    ColorTarget_guess* target_guess;                  // 0x1cc
    int f1d0_guess;                                   // 0x1d0
    CSliderWnd_guess* sliderR_guess;                  // 0x1d4
    CEditWnd_guess* editR_guess;                      // 0x1d8
    int f1dc_guess;                                   // 0x1dc
    CSliderWnd_guess* sliderG_guess;                  // 0x1e0
    CEditWnd_guess* editG_guess;                      // 0x1e4
    int f1e8_guess;                                   // 0x1e8
    CSliderWnd_guess* sliderB_guess;                  // 0x1ec
    CEditWnd_guess* editB_guess;                      // 0x1f0
    CXWnd* wnd1f4_guess;                              // 0x1f4

    bool ClearPending_guess();
    void PackColor_guess();
    void ClampChannelEdits_guess();
    void SetPackedColor_guess(unsigned int color_guess);
    void UpdateEditFromSlider_guess(CSliderWnd_guess* slider_guess, CEditWnd_guess* edit_guess, int* out_guess);
    void UpdateSliderFromEdit_guess(CSliderWnd_guess* slider_guess, CEditWnd_guess* edit_guess, int* out_guess);
    int WndNotification_guess(void* sender_guess, unsigned int message_guess, void* data_guess);
};

// The edit box as the ctor sees it: max chars, text, and a field at +0x230.
struct ColorEdit_guess : CEditWnd_guess
{
    char pad004_guess[0x128 - 4];
    int maxChars_guess;                               // 0x128
    int f12c_guess;                                   // 0x12c
    CXStr text_guess;                                 // 0x130
    char pad134_guess[0x230 - 0x134];
    int f230_guess;                                   // 0x230

    void SetMaxChars_guess(int count_guess)
    {
        maxChars_guess = count_guess;
        if (text_guess.Ptr != 0 && text_guess.Ptr->length > maxChars_guess)
            SetWindowText_guess(text_guess);
    }
};

// A preset-colour button: +0x13c takes the colour at +0x7c.
struct ColorButton_guess
{
    char pad_guess[0x7c];
    unsigned int f7c_guess;                           // 0x7c
    char pad80_guess[0x13c - 0x80];
    unsigned int f13c_guess;                          // 0x13c
};

struct ColorSlider_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1006BA30 ColorSlider_guess::SetRange_guess
    void SetRange_guess(int range_guess);
};

// Page window base: a SIDL window at 0, interfaces at +0x15C and +0x160.
struct ColorPickerHead_guess
{
    virtual void Poke_guess();
    char pad004_guess[0x64 - 4];
    unsigned int WindowStyle;                         // 0x64
    char pad068_guess[0x124 - 0x68];
    CScreenPieceTemplate* SidlPiece;                  // 0x124
    char pad128_guess[0x15C - 0x128];
};

struct ColorPickerIfaceA_guess
{
    virtual void Poke_guess();
};

struct ColorPickerIfaceB_guess
{
    virtual void Poke_guess();
};

struct ColorPickerPage_guess : ColorPickerHead_guess, ColorPickerIfaceA_guess, ColorPickerIfaceB_guess
{
    char pad164_guess[0x184 - 0x164];
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F30 ColorPickerPage_guess::ColorPickerPage_guess
    ColorPickerPage_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 ColorPickerPage_guess::~ColorPickerPage_guess
    ~ColorPickerPage_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BBC90 ??_7CColorPickerWnd_guess@@6BColorPickerHead_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBD0 ??_7CColorPickerWnd_guess@@6BColorPickerIfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7CColorPickerWnd_guess@@6BColorPickerIfaceB_guess@@@
struct CColorPickerWnd_guess : ColorPickerPage_guess
{
    int f184_guess;                                   // 0x184
    int f188_guess;                                   // 0x188: channel maximum
    int f18c_guess;                                   // 0x18c
    ColorButton_guess* buttons_guess[16];             // 0x190
    int f1d0_guess;                                   // 0x1d0
    ColorSlider_guess* sliderR_guess;                 // 0x1d4
    ColorEdit_guess* editR_guess;                     // 0x1d8
    int f1dc_guess;                                   // 0x1dc
    ColorSlider_guess* sliderG_guess;                 // 0x1e0
    ColorEdit_guess* editG_guess;                     // 0x1e4
    int f1e8_guess;                                   // 0x1e8
    ColorSlider_guess* sliderB_guess;                 // 0x1ec
    ColorEdit_guess* editB_guess;                     // 0x1f0
    CXWnd* accept_guess;                              // 0x1f4

    CColorPickerWnd_guess(CXWnd* parent_guess);
};

// Clears the pending value and reports success.
// FUNCTION: TITANIUM_EQMAIN 0x100298A0
// Forgets the window awaiting a picked color so the next pick has no pending target; always returns true.
bool CColorPickerWndView_guess::ClearPending_guess()
{
    int value_guess = f18c_guess;
    if (value_guess != 0)
    {
        f18c_guess = 0;
    }
    return true;
}

// Packs the three channel fields into the target's colour word.
// FUNCTION: TITANIUM_EQMAIN 0x100298C0
// Packs the red, green and blue channel values into an opaque color and stores it in the picker's target.
void CColorPickerWndView_guess::PackColor_guess()
{
    unsigned int packed_guess = ((((unsigned int)f1d0_guess | 0xffffff00) << 8) | (f1dc_guess & 0xff)) << 8;
    target_guess->f13c_guess = packed_guess | (f1e8_guess & 0xff);
}

// Reads each edit box, clamps it to the maximum and sets its slider.
// FUNCTION: TITANIUM_EQMAIN 0x10029900
// Clamps the red, green and blue edit boxes to the channel maximum and copies each value onto its slider.
void CColorPickerWndView_guess::ClampChannelEdits_guess()
{
    CXStr text_guess;
    text_guess = editR_guess->GetWindowText_guess();
    long value_guess = atoi((char*)text_guess);
    int max_guess = f188_guess;
    if (value_guess > max_guess)
    {
        value_guess = f188_guess;
        Format_guess(&text_guess, g_intFormat_guess, value_guess);
        editR_guess->SetWindowText_guess(text_guess);
    }
    sliderR_guess->SetValue_guess(value_guess);

    text_guess = editG_guess->GetWindowText_guess();
    value_guess = atoi((char*)text_guess);
    max_guess = f188_guess;
    if (value_guess > max_guess)
    {
        value_guess = f188_guess;
        Format_guess(&text_guess, g_intFormat_guess, value_guess);
        editG_guess->SetWindowText_guess(text_guess);
    }
    sliderG_guess->SetValue_guess(value_guess);

    text_guess = editB_guess->GetWindowText_guess();
    value_guess = atoi((char*)text_guess);
    max_guess = f188_guess;
    if (value_guess > max_guess)
    {
        value_guess = f188_guess;
        Format_guess(&text_guess, g_intFormat_guess, value_guess);
        editB_guess->SetWindowText_guess(text_guess);
    }
    sliderB_guess->SetValue_guess(value_guess);
}

// Slider moved: its value goes to the channel field and the paired edit box.
// FUNCTION: TITANIUM_EQMAIN 0x10029B00
// Copies a slider's step value into its channel field and shows the same number in the paired edit box.
void CColorPickerWndView_guess::UpdateEditFromSlider_guess(CSliderWnd_guess* slider_guess, CEditWnd_guess* edit_guess,
    int* out_guess)
{
    int value_guess = slider_guess->GetValue_guess();
    *out_guess = value_guess;
    char buffer_guess[32];
    sprintf(buffer_guess, g_intFormat_guess, value_guess);
    CXStr text_guess(buffer_guess);
    edit_guess->SetWindowText_guess(text_guess);
}

// Edit box changed: its number goes to the channel field and the paired slider, unclamped.
// FUNCTION: TITANIUM_EQMAIN 0x10029BA0
// Reads the number typed in a channel edit box and moves the matching slider to that value.
void CColorPickerWndView_guess::UpdateSliderFromEdit_guess(CSliderWnd_guess* slider_guess, CEditWnd_guess* edit_guess,
    int* out_guess)
{
    CXStr text_guess;
    text_guess = edit_guess->GetWindowText_guess();
    long value_guess = atoi((char*)text_guess);
    *out_guess = value_guess;
    slider_guess->SetValue_guess(value_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10029C50
// Builds the color picker: preset buttons, RGB sliders and 3-digit edits, 256-step ranges, accept button.
// @early-stop: unknown, diff ndiff=80, first-diff shape
CColorPickerWnd_guess::CColorPickerWnd_guess(CXWnd* parent_guess)
    : ColorPickerPage_guess(parent_guess, "ColorPicketWnd", "ColorPickerWnd", "ColorPickerWnd")
{
    if (SidlPiece != 0)
    {
        WindowStyle |= SidlPiece->style_guess | 0x800;
        f18c_guess = 0;
        f1d0_guess = 0;
        f1dc_guess = 0;
        f1e8_guess = 0;
        f188_guess = 0xff;
        CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
        wnd_guess->CreateChildrenFromSidl();
        for (int i_guess = 0; i_guess < 16; i_guess++)
        {
            char name_guess[64];
            sprintf(name_guess, "CPW_TC%dButton", i_guess);
            buttons_guess[i_guess] = (ColorButton_guess*)wnd_guess->GetChildItem(name_guess);
            buttons_guess[i_guess]->f13c_guess = buttons_guess[i_guess]->f7c_guess;
        }
        sliderR_guess = (ColorSlider_guess*)wnd_guess->GetChildItem("CPW_RedSlider");
        editR_guess = (ColorEdit_guess*)wnd_guess->GetChildItem("CPW_RedSliderInput");
        sliderG_guess = (ColorSlider_guess*)wnd_guess->GetChildItem("CPW_GreenSlider");
        editG_guess = (ColorEdit_guess*)wnd_guess->GetChildItem("CPW_GreenSliderInput");
        sliderB_guess = (ColorSlider_guess*)wnd_guess->GetChildItem("CPW_BlueSlider");
        editB_guess = (ColorEdit_guess*)wnd_guess->GetChildItem("CPW_BlueSliderInput");
        sliderR_guess->SetRange_guess(256);
        sliderG_guess->SetRange_guess(256);
        sliderB_guess->SetRange_guess(256);
        accept_guess = wnd_guess->GetChildItem("CPW_Accept_Button");
        if (editR_guess != 0)
        {
            editR_guess->f230_guess = 3;
            editR_guess->SetMaxChars_guess(3);
        }
        if (editG_guess != 0)
        {
            editG_guess->f230_guess = 3;
            editG_guess->SetMaxChars_guess(3);
        }
        if (editB_guess != 0)
        {
            editB_guess->f230_guess = 3;
            editB_guess->SetMaxChars_guess(3);
        }
        reinterpret_cast<CSidlScreenWndBase*>(this)->FUN_0059db90_guess(100);
    }
}

// Splits the packed colour into the three channel fields, then updates each slider and edit box.
// FUNCTION: TITANIUM_EQMAIN 0x1002A050
// Sets the picker from a packed color: splits it into red, green and blue, moves sliders and edits.
void CColorPickerWndView_guess::SetPackedColor_guess(unsigned int color_guess)
{
    color_guess |= 0xff000000;
    f1d0_guess = (color_guess >> 16) & 0xff;
    f1dc_guess = (color_guess >> 8) & 0xff;
    f1e8_guess = color_guess & 0xff;
    sliderR_guess->SetValue_guess(f1d0_guess);
    sliderG_guess->SetValue_guess(f1dc_guess);
    sliderB_guess->SetValue_guess(f1e8_guess);
    UpdateEditFromSlider_guess(sliderR_guess, editR_guess, &f1d0_guess);
    UpdateEditFromSlider_guess(sliderG_guess, editG_guess, &f1dc_guess);
    UpdateEditFromSlider_guess(sliderB_guess, editB_guess, &f1e8_guess);
    PackColor_guess();
}

// Window notification: a slider or edit change updates the colour; message 1 fans the colour out to the target.
// FUNCTION: TITANIUM_EQMAIN 0x1002A130
// Routes picker input: slider moves, channel edits, preset swatches; Accept hands the packed color to the owner.
int CColorPickerWndView_guess::WndNotification_guess(void* sender_guess, unsigned int message_guess, void* data_guess)
{
    if (!((CSidlScreenWndVirtuals_guess*)this)->IsVisible_guess())
        return 0;
    if (message_guess == 10)
        ((CSidlScreenWndVirtuals_guess*)this)->Deactivate();
    else
    {
        if (message_guess == 0xe)
        {
            if (sender_guess == sliderR_guess)
                UpdateEditFromSlider_guess(sliderR_guess, editR_guess, &f1d0_guess);
            else if (sender_guess == sliderG_guess)
                UpdateEditFromSlider_guess(sliderG_guess, editG_guess, &f1dc_guess);
            else if (sender_guess == sliderB_guess)
                UpdateEditFromSlider_guess(sliderB_guess, editB_guess, &f1e8_guess);
            else if (sender_guess == editR_guess || sender_guess == editG_guess || sender_guess == editB_guess)
                ClampChannelEdits_guess();
            PackColor_guess();
            return 0;
        }
        if (message_guess == 6)
        {
            if (sender_guess == editR_guess)
                UpdateSliderFromEdit_guess(sliderR_guess, editR_guess, &f1d0_guess);
            else if (sender_guess == editG_guess)
                UpdateSliderFromEdit_guess(sliderG_guess, editG_guess, &f1dc_guess);
            else if (sender_guess == editB_guess)
                UpdateSliderFromEdit_guess(sliderB_guess, editB_guess, &f1e8_guess);
            PackColor_guess();
            return 0;
        }
        if (message_guess == 1)
        {
            if (sender_guess == wnd1f4_guess)
            {
                UpdateSliderFromEdit_guess(sliderR_guess, editR_guess, &f1d0_guess);
                UpdateSliderFromEdit_guess(sliderG_guess, editG_guess, &f1dc_guess);
                UpdateSliderFromEdit_guess(sliderB_guess, editB_guess, &f1e8_guess);
                PackColor_guess();
                if (f18c_guess == 0)
                    return 0;
                int packed_guess = ((f1d0_guess | 0xffffff00) << 8 | (f1dc_guess & 0xff)) << 8 | (f1e8_guess & 0xff);
                ((CSidlScreenWndVirtuals_guess*)f18c_guess)->WndNotification((CXWnd*)this, 0x20, (void*)packed_guess);
                ((CSidlScreenWndVirtuals_guess*)this)->Deactivate();
                return 0;
            }
            for (int i_guess = 0; i_guess < 15; ++i_guess)
            {
                if (sender_guess == slots190_guess[i_guess])
                {
                    SetPackedColor_guess(slots190_guess[i_guess]->f13c_guess);
                    return 0;
                }
            }
        }
    }
    return ((CSidlScreenWnd*)this)->WndNotification((CXWnd*)sender_guess, message_guess, data_guess);
}
