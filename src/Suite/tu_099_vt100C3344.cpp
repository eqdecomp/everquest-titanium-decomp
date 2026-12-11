// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 99 (TU map).
#include "suite/suite.h"
#include <windows.h>

struct DisplayMode_guess;

// The draw device the display wrapper forwards to: slots 4 and 5 are the screen size.
struct SuiteDisplayDevice_guess {
    virtual int Slot00_guess();
    virtual int Slot01_guess();
    virtual int Slot02_guess();
    virtual int Slot03_guess();
    virtual int GetWidth_guess();
    virtual int GetHeight_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual int Slot09_guess();
    virtual void Slot10_guess();
    virtual int Slot11_guess(int index, DisplayMode_guess* mode);
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess(void* block, int* result, int arg);
    virtual bool Slot19_guess(int field_guess, HWND hwnd_guess, int arg_guess);
    virtual void Slot20_guess();
    virtual bool Slot21_guess();
    virtual void Slot22_guess();
    virtual void Slot23_guess(int width_guess, int height_guess, int bits_guess, int refresh_guess);
    virtual void Slot24_guess();
    virtual void Slot25_guess(int on);   // +0x64: the mode switch the flag selects
};

#define g_suiteDisplayDevice_guess SUITE_GLOBAL(SuiteDisplayDevice_guess*, 0x0099E364, 0x102E31D4)

// The mode the enumerator fills. Format 0x15/0x16 are the 32-bit formats.
struct DisplayMode_guess {
    int width_guess;    // +0
    int height_guess;   // +4
    int field8_guess;   // +8
    int format_guess;   // +0xC
};

// EXTERNAL: TITANIUM_EQMAIN 0x10096AB0 DbgLog_guess
// EXTERNAL: TITANIUM 0x00574110 DbgLog_guess
void DbgLog_guess(const char* fmt, ...);

struct SuiteDisplayHost_guess {
    int GetWidth_guess();
    int GetHeight_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1008F100
// FUNCTION: TITANIUM 0x00609D50
// Returns the current display width in pixels from the Suite display device.
int SuiteDisplayHost_guess::GetWidth_guess() {
    return g_suiteDisplayDevice_guess->GetWidth_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1008F110
// FUNCTION: TITANIUM 0x00609D60
// Returns the current display height in pixels from the Suite display device.
int SuiteDisplayHost_guess::GetHeight_guess() {
    return g_suiteDisplayDevice_guess->GetHeight_guess();
}

// The descriptor the present call takes. Offsets in comments.
struct ModeDesc_guess {
    int p0_guess;       // +0
    int p4_guess;       // +4
    int p8_guess;       // +8
    int pC_guess;       // +0xC
    char full_guess;    // +0x10
};

// Polymorphic host: vtable at +0, the flag byte at +4. Slot 4 reports the mode.
struct SuiteModeHost_guess {
    SuiteModeHost_guess();
    virtual void Slot00_guess();
    virtual char Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual int Mode_guess();   // slot 4, +0x10
    virtual HWND Hwnd_guess();  // slot 5, +0x14
    virtual void Slot06_guess(int x, int y);  // slot 6, +0x18
    char flag_guess;            // +4
    int field_008_guess;        // +8
    int field_00C_guess;        // +0xC
    int width_guess;            // +0x10
    int height_guess;           // +0x14
    int width2_guess;           // +0x18
    int height2_guess;          // +0x1C
    int x_guess;                // +0x20
    int y_guess;                // +0x24
    char buf_028_guess[0x828 - 0x28];  // +0x28: the block the device fills
    int result_828_guess;       // +0x828: the device's answer
    int field_82C_guess;        // +0x82C
    char field_830_guess;       // +0x830
    void SetFlag_guess(char flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008F120 SuiteModeHost_guess::SetFlagCopy_guess
    // EXTERNAL: TITANIUM 0x004C42FB SuiteModeHost_guess::SetFlagCopy_guess
    void SetFlagCopy_guess(char flag);  // eqgame's own copy of SetFlag
    void Refit_guess();
    bool ModeOk_guess();
    int Query828_guess(int arg);
    void SetPos_guess(int x, int y);
    void SetFlagPresent_guess(int on);
    void PresentCurrent_guess();
    void Present_guess(ModeDesc_guess* d);
    void PickDefaultResolution_guess(int* outW, int* outH, int* outBits);
    int ApplyVideoMode_guess(int arg_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100C3344 ??_7SuiteModeHost_guess@@6B@
// EXTERNAL: TITANIUM 0x0066CB48 ??_7SuiteModeHost_guess@@6B@

// FUNCTION: TITANIUM_EQMAIN 0x1008ED00
// FUNCTION: TITANIUM 0x00609940
// Initializes the display-mode host with 800x600 fullscreen and windowed defaults and zeroed query state.
SuiteModeHost_guess::SuiteModeHost_guess() {
    field_008_guess = 0;
    field_00C_guess = 0;
    width_guess = 800;
    height_guess = 600;
    width2_guess = 800;
    height2_guess = 600;
    x_guess = 0;
    y_guess = 0;
    for (int i = 0; i < 16; i++) {
        buf_028_guess[i * 0x80] = 0;
    }
    result_828_guess = 0;
    field_82C_guess = 0;
    field_830_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008ED60
// FUNCTION: TITANIUM 0x006099B0
// Picks a 4:3 or 16:9 default fullscreen resolution from the desktop size, capped and validated against modes.
void SuiteModeHost_guess::PickDefaultResolution_guess(int* outW, int* outH, int* outBits) {
    int w = g_suiteDisplayDevice_guess->Slot00_guess();
    int h = g_suiteDisplayDevice_guess->Slot01_guess();
    int bits = g_suiteDisplayDevice_guess->Slot02_guess();
    DbgLog_guess("Picking a default resolution, desktop is %d x %d, %d bits", w, h, bits);
    float ratio = (float)w / (float)h;
    DbgLog_guess("Ratio is %0.2f", (double)ratio);
    bool capped = false;
    if (fabs(ratio - 1.333) < fabs(ratio - 1.777)) {
        if (w < 800) {
            h = 600;
            w = 800;
            capped = true;
        } else if (w > 1280) {
            h = 1024;
            w = 1280;
            capped = true;
        }
    } else {
        if (w < 848) {
            h = 480;
            w = 848;
            capped = true;
        } else if (w > 1280) {
            h = 720;
            w = 1280;
            capped = true;
        }
    }
    *outW = w;
    *outH = h;
    *outBits = bits;
    if (capped && g_suiteDisplayDevice_guess != 0) {
        DbgLog_guess("Resolution was capped at %d x %d", w, h);
        int count = g_suiteDisplayDevice_guess->Slot09_guess();
        int best = 1000;
        for (int i = 0; i < count; i++) {
            DisplayMode_guess mode;
            if (g_suiteDisplayDevice_guess->Slot11_guess(i, &mode) != 0) {
                continue;
            }
            if (mode.format_guess == 0x15 || mode.format_guess == 0x16) {
                if (bits != 0x20) {
                    continue;
                }
            } else if (bits != 0x10) {
                continue;
            }
            int diff = abs(mode.height_guess - h) + abs(mode.width_guess - w) * 2;
            if (diff < best) {
                w = mode.width_guess;
                h = mode.height_guess;
                best = diff;
                if (diff == 0) {
                    break;
                }
            }
        }
        *outW = w;
        *outH = h;
        *outBits = bits;
        DbgLog_guess("Resolution verified %d x %d, %d bits ... diff was %d from %d modes", w, h, bits, best, count);
    }
    DbgLog_guess("Resolution selected %d x %d, %d bits", *outW, *outH, *outBits);
}

// FUNCTION: TITANIUM_EQMAIN 0x1008F120
// Stores the requested fullscreen flag and updates the display device's mode switch.
void SuiteModeHost_guess::SetFlag_guess(char flag) {
    flag_guess = flag;
    int mode = Mode_guess();
    if (mode < 2 || (mode > 3 && mode != 6)) {
        if (flag) {
            g_suiteDisplayDevice_guess->Slot25_guess(1);
            return;
        }
    } else if (flag) {
        g_suiteDisplayDevice_guess->Slot25_guess(0);
        return;
    }
    g_suiteDisplayDevice_guess->Slot25_guess(0);
}

// FUNCTION: TITANIUM 0x00609D70
// Returns true when the current display mode is fullscreen, and false for windowed modes 2, 3 and 6.
bool SuiteModeHost_guess::ModeOk_guess() {
    bool modeOk = true;
    int mode = Mode_guess();
    if (mode >= 2 && (mode <= 3 || mode == 6)) {
        modeOk = false;
    }
    return modeOk;
}

// FUNCTION: TITANIUM 0x00609D90
// Opaque display-device query wrapper; returns the answer the device stores for the argument.
int SuiteModeHost_guess::Query828_guess(int arg) {
    g_suiteDisplayDevice_guess->Slot18_guess(buf_028_guess, &result_828_guess, arg);
    return result_828_guess;
}

static inline void StorePos_guess(SuiteModeHost_guess* host, int x, int y) {
    host->x_guess = x;
    host->y_guess = y;
}

// FUNCTION: TITANIUM 0x00609DC0
// Stores a window position after clamping it to the current display, resetting out-of-range coordinates.
void SuiteModeHost_guess::SetPos_guess(int x, int y) {
    int w = g_suiteDisplayDevice_guess->GetWidth_guess();
    if (x >= w) {
        x = 0;
    }
    int h = g_suiteDisplayDevice_guess->GetHeight_guess();
    if (y >= h) {
        StorePos_guess(this, x, 0);
        return;
    }
    StorePos_guess(this, x, y);
}

// The display object at 0x102E2FB0: the fullscreen flag at +4, the scale factors at +0x834 and +0x838.
struct SuiteDisplayState_guess {
    char pad_000_guess[4];
    bool fullscreen_guess;
    char pad_005_guess[0x834 - 5];
    float scaleX_guess;
    float scaleY_guess;
};

#define g_suiteDisplayState_guess SUITE_GLOBAL(SuiteDisplayState_guess*, 0x0099E38C, 0x102E2FB0)

// FUNCTION: TITANIUM_EQMAIN 0x1008F190
// FUNCTION: TITANIUM 0x00609E20
// Refits the EQ window for the current display mode and recalculates the UI scale factors.
void SuiteModeHost_guess::Refit_guess() {
    bool modeOk = true;
    int mode = Mode_guess();
    if (mode >= 2 && (mode <= 3 || mode == 6)) {
        modeOk = false;
    }
    HWND hwnd = Hwnd_guess();
    RECT rcWindow;
    GetWindowRect(hwnd, &rcWindow);
    RECT rcClient;
    GetClientRect(hwnd, &rcClient);
    RECT rcScreen;
    rcScreen.left = 0;
    rcScreen.top = 0;
    rcScreen.right = g_suiteDisplayDevice_guess->GetWidth_guess();
    rcScreen.bottom = g_suiteDisplayDevice_guess->GetHeight_guess();
    LONG style = GetWindowLongA(hwnd, GWL_STYLE);
    if (flag_guess == 0) {
        style |= WS_CAPTION;
        SetWindowLongA(hwnd, GWL_STYLE, style);
        AdjustWindowRect(&rcScreen, style, 0);
        SetWindowPos(hwnd, HWND_NOTOPMOST, x_guess, y_guess,
                     rcScreen.right - rcScreen.left, rcScreen.bottom - rcScreen.top, SWP_FRAMECHANGED);
    } else if (!modeOk) {
        style &= 0xff3fffff;
        SetWindowLongA(hwnd, GWL_STYLE, style);
        AdjustWindowRect(&rcScreen, style, 0);
        SetWindowPos(hwnd, HWND_TOP, 0, 0,
                     rcScreen.right - rcScreen.left, rcScreen.bottom - rcScreen.top, SWP_SHOWWINDOW);
    }
    RECT rcNow;
    GetClientRect(hwnd, &rcNow);
    SuiteDisplayState_guess* state = g_suiteDisplayState_guess;
    state->scaleX_guess = (float)g_suiteDisplayDevice_guess->GetWidth_guess() / (float)rcNow.right;
    state->scaleY_guess = (float)g_suiteDisplayDevice_guess->GetHeight_guess() / (float)rcNow.bottom;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008F2F0
// FUNCTION: TITANIUM 0x00609F80
// Applies a requested display mode, exits if the reset fails, and records the resulting dimensions.
void SuiteModeHost_guess::Present_guess(ModeDesc_guess* d) {
    bool windowed = !ModeOk_guess();
    SetFlagCopy_guess(d->full_guess);
    if (flag_guess) {
        if (windowed) {
            d->p0_guess = g_suiteDisplayDevice_guess->Slot00_guess();
            d->p4_guess = g_suiteDisplayDevice_guess->Slot01_guess();
            d->p8_guess = g_suiteDisplayDevice_guess->Slot02_guess();
            d->pC_guess = g_suiteDisplayDevice_guess->Slot03_guess();
        }
    } else {
        d->p8_guess = g_suiteDisplayDevice_guess->Slot02_guess();
        d->pC_guess = g_suiteDisplayDevice_guess->Slot03_guess();
    }
    g_suiteDisplayDevice_guess->Slot23_guess(d->p0_guess, d->p4_guess, d->p8_guess, d->pC_guess);
    if (!g_suiteDisplayDevice_guess->Slot21_guess()) {
        MessageBoxA(0, "ResetDevice() failed!", "EverQuest", 0);
        exit(-0x1092);
    }
    if (flag_guess) {
        if (!windowed) {
            width_guess = d->p0_guess;
            height_guess = d->p4_guess;
            field_008_guess = d->p8_guess;
            field_00C_guess = d->pC_guess;
        }
    } else {
        width2_guess = d->p0_guess;
        height2_guess = d->p4_guess;
    }
    Slot06_guess(d->p0_guess, d->p4_guess);
}

// The object at 0x102E31D8: only its slot 46 (+0xB8) is called here.
struct SuiteDisplayFlush_guess {
    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
    virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
    virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
    virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
    virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
    virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
    virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
    virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
    virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
    virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess();
};
#define g_displayFlush_guess SUITE_GLOBAL(SuiteDisplayFlush_guess*, 0x0099E368, 0x102E31D8)

// FUNCTION: TITANIUM_EQMAIN 0x1008F400
// @early-stop: budget, normalised ndiff=0, first-diff shape
// FUNCTION: TITANIUM 0x0060A090
// Applies the saved or default fullscreen/windowed video mode from eqclient.ini and refits the window.
int SuiteModeHost_guess::ApplyVideoMode_guess(int arg_guess) {
    SetFlag_guess(Slot01_guess());
    int bits0_guess = 0;
    width_guess = GetPrivateProfileIntA("VideoMode", "FullscreenWidth", 0, ".\\eqclient.ini");
    height_guess = GetPrivateProfileIntA("VideoMode", "FullscreenHeight", 0, ".\\eqclient.ini");
    if (width_guess == 0 || height_guess == 0) {
        PickDefaultResolution_guess(&width_guess, &height_guess, &bits0_guess);
    }
    width2_guess = GetPrivateProfileIntA("VideoMode", "WindowedWidth", width_guess, ".\\eqclient.ini");
    height2_guess = GetPrivateProfileIntA("VideoMode", "WindowedHeight", height_guess, ".\\eqclient.ini");
    if (bits0_guess == 0) {
        field_008_guess = GetPrivateProfileIntA("VideoMode", "FullscreenBitsPerPixel", 0, ".\\eqclient.ini");
        if (field_008_guess != 0x10 && field_008_guess != 0x20) {
            field_008_guess = 0x10;
        }
    } else {
        field_008_guess = bits0_guess;
    }
    field_00C_guess = GetPrivateProfileIntA("VideoMode", "FullscreenRefreshRate", 0, ".\\eqclient.ini");
    if (field_00C_guess < 0 || field_00C_guess > 300) {
        field_00C_guess = 0;
    }
    x_guess = GetPrivateProfileIntA("Defaults", "WindowedModeXOffset", 0, ".\\eqclient.ini");
    y_guess = GetPrivateProfileIntA("Defaults", "WindowedModeYOffset", 0, ".\\eqclient.ini");
    bool modeOk = true;
    int mode = Mode_guess();
    if (mode >= 2 && (mode <= 3 || mode == 6)) {
        modeOk = false;
    }
    bool notOk = !modeOk;
    ModeDesc_guess d;
    if (flag_guess != 0 && notOk) {
        int h = g_suiteDisplayDevice_guess->Slot01_guess();
        int w = g_suiteDisplayDevice_guess->Slot00_guess();
        d.p0_guess = w;
        d.p4_guess = h;
        d.pC_guess = 0;
        d.p8_guess = g_suiteDisplayDevice_guess->Slot02_guess();
    }
    if (!notOk) {
        if (flag_guess != 0) {
            d.p0_guess = width_guess;
            d.p4_guess = height_guess;
            d.p8_guess = field_008_guess;
            d.pC_guess = field_00C_guess;
        } else {
            int bits = g_suiteDisplayDevice_guess->Slot02_guess();
            d.p0_guess = width2_guess;
            d.p4_guess = height2_guess;
            d.p8_guess = bits;
            d.pC_guess = 0;
        }
    }
    g_suiteDisplayDevice_guess->Slot23_guess(d.p0_guess, d.p4_guess, d.p8_guess, d.pC_guess);
    g_displayFlush_guess->Slot46_guess();
    bool ok = g_suiteDisplayDevice_guess->Slot19_guess(field_82C_guess, Hwnd_guess(), arg_guess);
    if (ok) {
        Refit_guess();
        RECT rc;
        GetClientRect(Hwnd_guess(), &rc);
        SuiteDisplayState_guess* state = g_suiteDisplayState_guess;
        state->scaleX_guess = (float)g_suiteDisplayDevice_guess->GetWidth_guess() / rc.right;
        state->scaleY_guess = (float)g_suiteDisplayDevice_guess->GetHeight_guess() / rc.bottom;
        field_008_guess = d.p8_guess;
        field_00C_guess = d.pC_guess;
    }
    return ok;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008F680
// Sets the fullscreen choice and immediately presents the matching saved fullscreen or windowed resolution.
void SuiteModeHost_guess::SetFlagPresent_guess(int on) {
    SetFlag_guess(on);
    ModeDesc_guess d;
    if (flag_guess != 0) {
        d.p0_guess = width_guess;
        d.p4_guess = height_guess;
        d.p8_guess = field_008_guess;
        d.pC_guess = field_00C_guess;
        d.full_guess = 1;
    } else {
        int a = g_suiteDisplayDevice_guess->Slot02_guess();
        int b = g_suiteDisplayDevice_guess->Slot03_guess();
        d.p0_guess = width2_guess;
        d.p4_guess = height2_guess;
        d.p8_guess = a;
        d.pC_guess = b;
        d.full_guess = 0;
    }
    Present_guess(&d);
}

// FUNCTION: TITANIUM_EQMAIN 0x1008F700
// FUNCTION: TITANIUM 0x0060A310
// Presents the stored windowed mode when the flag is set, or the stored fullscreen mode when clear.
void SuiteModeHost_guess::PresentCurrent_guess() {
    ModeDesc_guess d;
    if (flag_guess != 0) {
        int a = g_suiteDisplayDevice_guess->Slot02_guess();
        int b = g_suiteDisplayDevice_guess->Slot03_guess();
        d.p0_guess = width2_guess;
        d.p4_guess = height2_guess;
        d.p8_guess = a;
        d.pC_guess = b;
        d.full_guess = 0;
    } else {
        d.p0_guess = width_guess;
        d.p4_guess = height_guess;
        d.p8_guess = field_008_guess;
        d.pC_guess = field_00C_guess;
        d.full_guess = 1;
    }
    Present_guess(&d);
}

// zlib z_stream, 56 bytes. Offsets in comments.
struct ZStream_guess {
    const unsigned char* next_in;   // +0x00
    unsigned int avail_in;          // +0x04
    unsigned long total_in;         // +0x08
    unsigned char* next_out;        // +0x0C
    unsigned int avail_out;         // +0x10
    unsigned long total_out;        // +0x14
    char* msg;                      // +0x18
    void* state;                    // +0x1C
    void* zalloc;                   // +0x20
    void* zfree;                    // +0x24
    void* opaque;                   // +0x28
    int data_type;                  // +0x2C
    unsigned long adler;            // +0x30
    unsigned long reserved;         // +0x34
};

// EXTERNAL: TITANIUM_EQMAIN 0x10090C60 ?InflateInit2_guess@@YAHPAUZStream_guess@@HPBDH@Z
int InflateInit2_guess(ZStream_guess* strm, int window_bits, const char* version, int stream_size);
// EXTERNAL: TITANIUM_EQMAIN 0x1008F9A0 ?Inflate_guess@@YAHPAUZStream_guess@@H@Z
int Inflate_guess(ZStream_guess* strm, int flush);
// EXTERNAL: TITANIUM_EQMAIN 0x1008FC30 ?InflateEnd_guess@@YAHPAUZStream_guess@@@Z
int InflateEnd_guess(ZStream_guess* strm);

// FUNCTION: TITANIUM_EQMAIN 0x1008F790
// Decompresses an in-memory compressed stream with explicit window bits into the caller's output buffer.
int InflateBuffer_guess(unsigned char* out, unsigned long* out_len, const unsigned char* in,
                        unsigned int inLen, int window_bits) {
    ZStream_guess strm;
    strm.next_in = in;
    strm.avail_in = inLen;
    strm.next_out = out;
    strm.avail_out = *out_len;
    strm.zalloc = 0;
    strm.zfree = 0;
    strm.opaque = 0;
    int ret = InflateInit2_guess(&strm, window_bits, "1.1.2", sizeof(strm));
    if (ret != 0) {
        return ret;
    }
    int zr = Inflate_guess(&strm, 4);
    if (zr != 1) {
        InflateEnd_guess(&strm);
        ret = -5;
        if (zr != 0) {
            ret = zr;
        }
        return ret;
    }
    *out_len = strm.total_out;
    return InflateEnd_guess(&strm);
}

// FUNCTION: TITANIUM_EQMAIN 0x1008F840
// Wrapper that decompresses an in-memory compressed stream using the default window size.
int InflateBufferDefault_guess(unsigned char* out, unsigned long* out_len, const unsigned char* in,
                               unsigned int inLen) {
    return InflateBuffer_guess(out, out_len, in, inLen, -1);
}