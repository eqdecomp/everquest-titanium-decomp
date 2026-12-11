// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 48 (TU map).
#include "suite/suite.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z

// Four-int rectangle, returned by value through a hidden pointer (GetScreenRect: ret 4).
struct RectCheckRect_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;

    int Width_guess() const { return right_guess - left_guess; }
    int Height_guess() const { return bottom_guess - top_guess; }
};

// The window whose screen rect the check reads: two callees, no fields used here.
struct RectCheckWnd_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 RectCheckWnd_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 RectCheckWnd_guess::GetScreenRect_guess
    RectCheckRect_guess GetScreenRect_guess() const;    /* ret 4: hidden return pointer */
    // EXTERNAL: TITANIUM_EQMAIN 0x1006EB80 RectCheckWnd_guess::UpdateScrollRange_guess
    // EXTERNAL: TITANIUM 0x005B9500 RectCheckWnd_guess::UpdateScrollRange_guess
    void UpdateScrollRange_guess();

    int CheckSize_guess(int width, int height);
};

// FUNCTION: TITANIUM_EQMAIN 0x1006F670
// FUNCTION: TITANIUM 0x005BA0B0
// Refreshes the window's scroll range when its on-screen width or height differs from the given size.
int RectCheckWnd_guess::CheckSize_guess(int width, int height)
{
    if (GetScreenRect_guess().Width_guess() != width) UpdateScrollRange_guess();
    if (GetScreenRect_guess().Height_guess() != height) UpdateScrollRange_guess();
    return 0;
}

// Two-field handle: FILE* at +0x0, heap buffer at +0x4.
struct FileBuffer_guess {
    FILE* file;   // +0x0
    void* buf;    // +0x4
    void Close_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1006F6D0
// FUNCTION: TITANIUM 0x005C0E70
// Releases a buffered file: frees its buffer and closes the open file stream.
void FileBuffer_guess::Close_guess() {
    delete buf;
    if (file != 0) fclose(file);
}
