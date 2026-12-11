// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 140 (TU map).
#include "suite/suite.h"
#include <windows.h>

/* Video-mode state at the global the display code keeps (field offsets from the asm). */
struct VideoIniState_guess
{
    int pad00_guess;                 // 0x00
    unsigned char fullscreen_guess;  // 0x04 (0 writes WindowedMode TRUE)
    int bitsPerPixel_guess;          // 0x08
    int refreshRate_guess;           // 0x0C
    int width_guess;                 // 0x10
    int height_guess;                // 0x14
    int windowedWidth_guess;         // 0x18
    int windowedHeight_guess;        // 0x1C
    int windowedX_guess;             // 0x20
    int windowedY_guess;             // 0x24
    void FlushVideoIni_guess();
};

/* Strings of the image, by address (the runner fills the eqmain address). */
#define s_eqclientIni_guess SUITE_ARRAY(char, 0x006412E4, 0)
#define s_videoMode_guess SUITE_ARRAY(char, 0x00642168, 0)
#define s_width_guess SUITE_ARRAY(char, 0x00642174, 0)
#define s_height_guess SUITE_ARRAY(char, 0x00642160, 0)
#define s_windowedWidth_guess SUITE_ARRAY(char, 0x00642120, 0)
#define s_windowedHeight_guess SUITE_ARRAY(char, 0x00642110, 0)
#define s_fullscreenBpp_guess SUITE_ARRAY(char, 0x00642130, 0)
#define s_fullscreenRefresh_guess SUITE_ARRAY(char, 0x00642148, 0)
#define s_defaults_guess SUITE_ARRAY(char, 0x00641A60, 0)
#define s_windowedModeX_guess SUITE_ARRAY(char, 0x0066CC68, 0)
#define s_windowedModeY_guess SUITE_ARRAY(char, 0x0066CC54, 0)
#define s_windowedMode_guess SUITE_ARRAY(char, 0x0064CBBC, 0)
#define s_false_guess SUITE_ARRAY(char, 0x006425A0, 0)
#define s_true_guess SUITE_ARRAY(char, 0x0064255C, 0)

// FUNCTION: TITANIUM 0x00609BB0
// Saves the current resolution, window size and position, color depth and refresh rate to eqclient.ini
void VideoIniState_guess::FlushVideoIni_guess()
{
    char text[32];
    _itoa(width_guess, text, 10);
    WritePrivateProfileStringA(s_videoMode_guess, s_width_guess, text, s_eqclientIni_guess);
    _itoa(height_guess, text, 10);
    WritePrivateProfileStringA(s_videoMode_guess, s_height_guess, text, s_eqclientIni_guess);
    _itoa(windowedWidth_guess, text, 10);
    WritePrivateProfileStringA(s_videoMode_guess, s_windowedWidth_guess, text, s_eqclientIni_guess);
    _itoa(windowedHeight_guess, text, 10);
    WritePrivateProfileStringA(s_videoMode_guess, s_windowedHeight_guess, text, s_eqclientIni_guess);
    _itoa(bitsPerPixel_guess, text, 10);
    WritePrivateProfileStringA(s_videoMode_guess, s_fullscreenBpp_guess, text, s_eqclientIni_guess);
    _itoa(refreshRate_guess, text, 10);
    WritePrivateProfileStringA(s_videoMode_guess, s_fullscreenRefresh_guess, text, s_eqclientIni_guess);
    _itoa(windowedX_guess, text, 10);
    WritePrivateProfileStringA(s_defaults_guess, s_windowedModeX_guess, text, s_eqclientIni_guess);
    _itoa(windowedY_guess, text, 10);
    WritePrivateProfileStringA(s_defaults_guess, s_windowedModeY_guess, text, s_eqclientIni_guess);
    if (fullscreen_guess != 0) {
        WritePrivateProfileStringA(s_defaults_guess, s_windowedMode_guess, s_false_guess, s_eqclientIni_guess);
    } else {
        WritePrivateProfileStringA(s_defaults_guess, s_windowedMode_guess, s_true_guess, s_eqclientIni_guess);
    }
}
