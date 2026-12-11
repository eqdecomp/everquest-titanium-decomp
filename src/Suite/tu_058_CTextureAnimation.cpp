// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 58 (TU map).
#include "suite/suite.h"
#include <stdarg.h>
#include <windows.h>
#include "suite/CXStr.h"

// The trace text (a CXStr) that TRACE_MESSAGE and WARNING_MESSAGE append to.
#define g_traceText_guess SUITE_GLOBAL(CXStr, 0x0099D870, 0x102E2D70)

// Sheet of the animation (0x34 bytes): only the bounds at +0x18..+0x24 are read here. Its ctor, dtor and
// assignment are out of line in another Suite object.
struct TexSheet_guess {
    char pad_0000_guess[0x18];  // 0x00
    int left_guess;             // 0x18
    int top_guess;              // 0x1C
    int right_guess;            // 0x20
    int bottom_guess;           // 0x24
    char pad_0028_guess[0x0C];  // 0x28

    // EXTERNAL: TITANIUM_EQMAIN 0x10003C70 TexSheet_guess::TexSheet_guess
    // EXTERNAL: TITANIUM 0x004DB543 TexSheet_guess::TexSheet_guess
    TexSheet_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003BE0 ??1TexSheet_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x004D91ED ??1TexSheet_guess@@QAE@XZ
    ~TexSheet_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003C90 ??4TexSheet_guess@@QAEAAU0@ABU0@@Z
    // EXTERNAL: TITANIUM 0x004DB55A ??4TexSheet_guess@@QAEAAU0@ABU0@@Z
    TexSheet_guess& operator=(const TexSheet_guess& other_guess);

    // One step on this sheet, out of line.
    // EXTERNAL: TITANIUM 0x005BD540 TexSheet_guess::StepOnce_guess
    void StepOnce_guess();
};

// Sheet list at +0x08 of the animation: count at +0, first sheet at +4, capacity at +8, a flag at +0xC.
// A bad count or a null sheet throws (0x10003550).
struct TexSheets_guess {
    int count_guess;               // +0
    TexSheet_guess* sheet_guess;   // +4
    int capacity_guess;            // +8
    char valid_guess;              // +0xC

    TexSheets_guess() {
        sheet_guess = 0;
        count_guess = 0;
        capacity_guess = 0;
        valid_guess = 1;
    }

    ~TexSheets_guess() {
        if (sheet_guess != 0) {
            delete[] sheet_guess;
        }
        sheet_guess = 0;
        capacity_guess = 0;
        count_guess = 0;
    }

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 TexSheets_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 TexSheets_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();

    // Element i of the list; a bad index throws.
    TexSheet_guess* At_guess(int index_guess)
    {
        if (index_guess < count_guess && index_guess >= 0 && sheet_guess)
            return sheet_guess + index_guess;
        Fail_guess();
    }

    void ReallocateForCount_guess(int requested_guess);
};

// Cell rectangle at +0x3C: left, top, right, bottom.
struct TexCellRect_guess {
    int left_guess;    // 0x3C
    int top_guess;     // 0x40
    int right_guess;   // 0x44
    int bottom_guess;  // 0x48

    TexCellRect_guess() {
        left_guess = top_guess = right_guess = bottom_guess = 0;
    }
};

// EXTERNAL: TITANIUM_EQMAIN 0x100C0C44 ??_7TexAnim_guess@@6B@
// EXTERNAL: TITANIUM 0x00664DF0 ??_7TexAnim_guess@@6B@
// Texture animation (0x4C bytes): vptr at +0x00, a CXStr name at +0x04, the sheets at +0x08, then plain fields.
struct TexAnim_guess {
    CXStr name_guess;               // 0x04
    TexSheets_guess sheets_guess;   // 0x08, 0x10 bytes
    int f18_guess;                  // 0x18
    int frame_guess;                // 0x1C
    unsigned tick_guess;            // 0x20: GetTickCount in the ctor
    int field24_guess;              // 0x24, null-checked by Draw
    int field28_guess;              // 0x28, null-checked by Draw
    char f2c_guess;                 // 0x2C
    char f2d_guess;                 // 0x2D
    char enabled_guess;             // 0x2E
    char column_major_guess;        // 0x2F
    int stride_x_guess;             // 0x30
    int stride_y_guess;             // 0x34
    int cur_cell_guess;             // 0x38
    TexCellRect_guess rect_guess;   // 0x3C

    // Frame index of the animation, -1 when it has none (0x10074310, another object).
    // EXTERNAL: TITANIUM_EQMAIN 0x10074310 TexAnim_guess::GetFrame_guess
    // EXTERNAL: TITANIUM 0x005B1820 TexAnim_guess::GetFrame_guess
    virtual ~TexAnim_guess();
    TexAnim_guess(const CXStr& name_arg);
    TexAnim_guess();
    int GetFrame_guess();
    void SetCurCell_guess(int cell_guess);
    int Draw_guess(int b_guess, int c_guess, int d_guess, unsigned e_guess);
    int DrawAt_guess(int* pos_guess, int b_guess, int c_guess, unsigned d_guess);
    int StepAllSheets_guess();
};

// Ctor from a name: the sheets and the rect are built as members, the tick is taken, then the name is assigned.
// The rect's four ints are zeroed through a pointer: stored directly, VC sinks the flag stores past pop edi.
// FUNCTION: TITANIUM_EQMAIN 0x10074850
// FUNCTION: TITANIUM 0x005B1E00
// Constructs a named texture animation with empty state, zeroed cell rect and the current tick.
TexAnim_guess::TexAnim_guess(const CXStr& name_arg)
    : field24_guess(0), field28_guess(0)
{
    frame_guess = 0;
    f18_guess = 0;
    tick_guess = GetTickCount();
    f2c_guess = 0;
    name_guess = name_arg;
    enabled_guess = 0;
    column_major_guess = 0;
    stride_x_guess = 0;
    stride_y_guess = 0;
    f2d_guess = 1;
    cur_cell_guess = -1;
    int* rectWords_guess = &rect_guess.left_guess;
    rectWords_guess[0] = 0;
    rectWords_guess[1] = 0;
    rectWords_guess[2] = 0;
    rectWords_guess[3] = 0;
}

// Default ctor: as the name ctor, without the name assignment.
// FUNCTION: TITANIUM_EQMAIN 0x100747E0
// FUNCTION: TITANIUM 0x005B1D90
// Constructs an unnamed, disabled texture animation with zeroed frame, strides and cell rect.
TexAnim_guess::TexAnim_guess()
    : field24_guess(0), field28_guess(0)
{
    frame_guess = 0;
    f18_guess = 0;
    tick_guess = GetTickCount();
    f2c_guess = 0;
    enabled_guess = 0;
    column_major_guess = 0;
    stride_x_guess = 0;
    stride_y_guess = 0;
    f2d_guess = 1;
    cur_cell_guess = -1;
    int* rectWords_guess = &rect_guess.left_guess;
    rectWords_guess[0] = 0;
    rectWords_guess[1] = 0;
    rectWords_guess[2] = 0;
    rectWords_guess[3] = 0;
}

// The sheets' dtor is inline above; the name's CXStr is released after it.
// FUNCTION: TITANIUM_EQMAIN 0x10074900
// FUNCTION: TITANIUM 0x005B1EB0
// Destroys a texture animation, releasing its name string and sheet array through its members.
TexAnim_guess::~TexAnim_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x100745A0
// FUNCTION: TITANIUM 0x005B1AB0
// Selects an animation cell, deriving its sheet frame and source rectangle; -1 clears it.
void TexAnim_guess::SetCurCell_guess(int cell_guess)
{
    if (enabled_guess == 0)
        return;
    if (cell_guess < 0) {
        cur_cell_guess = -1;
        rect_guess.left_guess = 0;
        rect_guess.top_guess = 0;
        rect_guess.right_guess = 0;
        rect_guess.bottom_guess = 0;
        frame_guess = 0;
        return;
    }
    if (cur_cell_guess == cell_guess)
        return;
    TexSheet_guess* sheet = sheets_guess.At_guess(0);
    int cellsPerRow = (sheet->right_guess - sheet->left_guess) / stride_x_guess;
    int cellsPerCol = (sheet->bottom_guess - sheet->top_guess) / stride_y_guess;
    int area = cellsPerRow * cellsPerCol;
    int rem = 0;
    if (cell_guess < sheets_guess.count_guess * area) {
        cur_cell_guess = cell_guess;
        frame_guess = cell_guess / area;
        rem = cell_guess - frame_guess * area;
    } else {
        cur_cell_guess = 0;
        frame_guess = 0;
    }
    int row, col;
    if (column_major_guess != 0) {
        col = rem / cellsPerCol;
        row = rem - col * cellsPerCol;
    } else {
        row = rem / cellsPerRow;
        col = rem - row * cellsPerRow;
    }
    rect_guess.top_guess = stride_y_guess * row;
    rect_guess.bottom_guess = rect_guess.top_guess + stride_y_guess;
    rect_guess.left_guess = stride_x_guess * col;
    rect_guess.right_guess = rect_guess.left_guess + stride_x_guess;
}

// Steps each sheet once. An empty list with both fields set returns 0; otherwise the walk returns 1.
// FUNCTION: TITANIUM 0x005B1BB0
// Advances every texture sheet of the animation by one frame.
int TexAnim_guess::StepAllSheets_guess()
{
    if (sheets_guess.count_guess == 0 && field24_guess != 0 && field28_guess != 0)
        return 0;
    for (int i = 0; i < sheets_guess.count_guess; ++i)
        sheets_guess.At_guess(i)->StepOnce_guess();
    return 1;
}

// Grows the sheet list to hold `requested_guess` elements: the new capacity is 2*requested+8, the old sheets are
// assigned into the new array and the old array is freed. On failure the list is cleared.
// The array new and delete of this image: operator new[] shares operator new's code (0x10098993); delete[] is _free.
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// FUNCTION: TITANIUM_EQMAIN 0x100746A0
// FUNCTION: TITANIUM 0x005B1C10
// Grows the texture-sheet array to the requested count plus headroom, copying existing sheets.
void TexSheets_guess::ReallocateForCount_guess(int requested_guess)
{
    if (requested_guess != 0 && (requested_guess > capacity_guess || sheet_guess == 0)) {
        int newCapacity = requested_guess * 2 + 8;
        TexSheet_guess* fresh = new TexSheet_guess[newCapacity];
        if (fresh != 0) {
            if (sheet_guess != 0) {
                int index = 0;
                if (count_guess > 0) {
                    do {
                        fresh[index] = sheet_guess[index];
                        ++index;
                    } while (index < count_guess);
                }
            }
            if (sheet_guess != 0) {
                delete[] sheet_guess;
            }
            capacity_guess = newCapacity;
            sheet_guess = fresh;
            return;
        }
        if (sheet_guess != 0) {
            delete[] sheet_guess;
        }
        sheet_guess = 0;
        capacity_guess = 0;
        valid_guess = 0;
    }
}

// The 0x10-byte quad of zeroed ints the record is built with.
struct Quad58_guess {
    int v0_guess;  // 0x00
    int v1_guess;  // 0x04
    int v2_guess;  // 0x08
    int v3_guess;  // 0x0C

    // Zeroes the four ints and returns the first.
    int* Zero_guess()
    {
        v0_guess = 0;
        v1_guess = 0;
        v2_guess = 0;
        v3_guess = 0;
        return &v0_guess;
    }
};

// The 0x18-byte cell 0x10074270 is given: a flag byte, an int, a CXStr at +8 and three ints.
struct Cell58_guess {
    char flag_guess;      // 0x00
    int field04_guess;    // 0x04
    CXStr name_guess;     // 0x08
    int f0c_guess;        // 0x0C
    int f10_guess;        // 0x10
    int f14_guess;        // 0x14

    Cell58_guess()
    {
        field04_guess = 0;
        flag_guess = 1;
        f14_guess = 0;
        f10_guess = 0;
        f0c_guess = 0;
    }
};

// The 0x28-byte record 0x10074270 builds: a byte, an int, a CXStr at +8 and six ints.
// Its copy constructor 0x10003630 addrefs the CXStr.
struct Rec58_guess {
    char flag_guess;      // 0x00
    int field04_guess;    // 0x04
    CXStr name_guess;     // 0x08
    int f0c_guess;        // 0x0C
    int f10_guess;        // 0x10
    int f14_guess;        // 0x14
    int f18_guess;        // 0x18
    int f1c_guess;        // 0x1C
    int f20_guess;        // 0x20
    int f24_guess;        // 0x24

    // EXTERNAL: TITANIUM_EQMAIN 0x10074270 Rec58_guess::Rec58_guess
    // EXTERNAL: TITANIUM 0x005B1780 Rec58_guess::Rec58_guess
    Rec58_guess(const Cell58_guess& cell_guess, int* quad_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10003630 ??0Rec58_guess@@QAE@ABU0@@Z
    // EXTERNAL: TITANIUM 0x004DAF9E ??0Rec58_guess@@QAE@ABU0@@Z
    Rec58_guess(const Rec58_guess& other_guess);
};

// The 8-byte tail of the caller's three ints (a destroyed by-value pair).
struct Pair58_guess {
    int x_guess;  // 0x00
    int y_guess;  // 0x04

    Pair58_guess(int x_in, int y_in) { x_guess = x_in; y_guess = y_in; }
    ~Pair58_guess() {}
};

// The three ints a caller passes on.
struct Triple58_guess {
    int a_guess;  // 0x00
    int b_guess;  // 0x04
    int c_guess;  // 0x08
};

// The host of the adding helper (0x10074990, another object): builds a record and adds it.
struct AnimHost58_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10074990 AnimHost58_guess::Helper_guess
    // EXTERNAL: TITANIUM 0x005B1F60 AnimHost58_guess::Helper_guess
    int Helper_guess(Rec58_guess rec_guess, int a_guess, Pair58_guess pair_guess);
    int Build_guess(Triple58_guess triple_guess);
    int AddFrom_guess(Cell58_guess& cell_guess, int* quad_guess, int a_guess, int b_guess, int c_guess);
};

// Builds a default record and adds it with the caller's three ints.
// FUNCTION: TITANIUM_EQMAIN 0x10074B10
// @early-stop: budget, structural ndiff=31, first-diff frame
// FUNCTION: TITANIUM 0x005B20E0
// Purpose unclear: builds a node from an empty cell and a zeroed quad via the shared helper.
int AnimHost58_guess::Build_guess(Triple58_guess triple_guess)
{
    Quad58_guess quad_guess;
    Rec58_guess rec_guess(Cell58_guess(), quad_guess.Zero_guess());
    return Helper_guess(rec_guess, triple_guess.a_guess,
                        Pair58_guess(triple_guess.b_guess, triple_guess.c_guess));
}

// Builds the record from the caller's cell and quad, then adds it.
// FUNCTION: TITANIUM_EQMAIN 0x10074C00
// @early-stop: budget, structural ndiff=8, first-diff shape
// FUNCTION: TITANIUM 0x005B21D0
// Purpose unclear: turns a caller's cell and quad into a record for the shared helper.
int AnimHost58_guess::AddFrom_guess(Cell58_guess& cell_guess, int* quad_guess, int a_guess, int b_guess, int c_guess)
{
    Rec58_guess rec_guess(cell_guess, quad_guess);
    return Helper_guess(rec_guess, a_guess, Pair58_guess(b_guess, c_guess));
}

// Formats into a 16 KB frame buffer and appends the text to the trace string.
// FUNCTION: TITANIUM_EQMAIN 0x10074CA0
// FUNCTION: TITANIUM 0x005C0C30
// Formats a printf-style message and appends it to the global trace text buffer.
void __cdecl TRACE_MESSAGE(const char* format_guess, ...)
{
    int words_guess[4096];    // 16 KB of text as ints: no /GS cookie (tu_g107 convention)
    char* buffer_guess = (char*)words_guess;
    va_list args_guess;
    va_start(args_guess, format_guess);
    vsprintf(buffer_guess, format_guess, args_guess);
    va_end(args_guess);
    g_traceText_guess += buffer_guess;
}

// As TRACE_MESSAGE, with "Warning: " appended before the formatted text.
// FUNCTION: TITANIUM_EQMAIN 0x10074CE0
// FUNCTION: TITANIUM 0x005C0C70
// Formats a printf-style warning, prefixes "Warning: " and appends it to the trace text.
void __cdecl WARNING_MESSAGE(const char* format_guess, ...)
{
    int words_guess[4096];    // 16 KB of text as ints: no /GS cookie (tu_g107 convention)
    char* buffer_guess = (char*)words_guess;
    va_list args_guess;
    va_start(args_guess, format_guess);
    vsprintf(buffer_guess, format_guess, args_guess);
    va_end(args_guess);
    g_traceText_guess += "Warning: ";
    g_traceText_guess += buffer_guess;
}

// The global frame alpha (0..255), scaled into the alpha byte of each colour.
#define g_frameAlpha_guess SUITE_GLOBAL(unsigned char, 0x00799418, 0x100D5604)

// Set once the "..." warning has been traced.
#define g_emptyWarned_guess SUITE_GLOBAL(char, 0x0099D650, 0x102E2D68)

// The flag DrawAt tests: a separate byte from g_emptyWarned_guess in eqmain (0x102E2D69); eqgame's VA is not known.
#define g_emptyWarnedAt_guess SUITE_GLOBAL(char, 0x0099D651, 0x102E2D69)

// A colour block: the enable flag at +0x00 is the only field this function reads.
// The field at +0x18 is the origin whose address the caller passes on.
struct TexTint_guess {
    char enabled_guess;           // 0x00
    char pad_0001_guess[0x17];    // 0x01
    int origin_guess;             // 0x18

    int DrawTinted_guess(int a_guess, unsigned* colors_guess, int c_guess);
    int DrawTintedFrame_guess(int a_guess, int b_guess, int c_guess, unsigned* colors_guess, int d_guess);
    int DrawTintedColors_guess(int a_guess, int b_guess, int c_guess, unsigned d_guess, unsigned e_guess);
    int DrawAtOrigin_guess(int b_guess, int c_guess, int d_guess, unsigned e_guess);
    int DrawPair_guess(int a_guess, unsigned c1_guess, unsigned c2_guess);
    int Cleanup_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x10095D20 FUN_10095d20_guess
// EXTERNAL: TITANIUM 0x0060A870 FUN_10095d20_guess
int __cdecl FUN_10095d20_guess(TexTint_guess* self_guess, int a_guess, unsigned* colors_guess, int c_guess);

// EXTERNAL: TITANIUM_EQMAIN 0x10095990 FUN_10095990_guess
// EXTERNAL: TITANIUM 0x0060A4E0 FUN_10095990_guess
int __cdecl FUN_10095990_guess(TexTint_guess* self_guess, int a_guess, int b_guess, int c_guess, unsigned* colors_guess, int d_guess);

// Alpha byte of one ARGB colour scaled by the frame alpha: (a * alpha / 255) << 24, RGB kept.
inline unsigned ScaleAlpha_guess(unsigned color_guess)
{
    int alpha_guess = color_guess >> 24;
    unsigned char scaled_guess = (unsigned char)((alpha_guess * g_frameAlpha_guess) / 255);
    return ((unsigned)scaled_guess << 24) | (color_guess & 0xffffff);
}

// Scales the four colours by the frame alpha, then passes them on to FUN_10095990.
// FUNCTION: TITANIUM_EQMAIN 0x10074D30
// FUNCTION: TITANIUM 0x005BD310
// Draws a tinted frame after alpha-scaling its four colors; 0 when tinting is disabled.
int TexTint_guess::DrawTintedFrame_guess(int a_guess, int b_guess, int c_guess, unsigned* colors_guess, int d_guess)
{
    if (enabled_guess == 0)
        return 0;
    colors_guess[0] = ScaleAlpha_guess(colors_guess[0]);
    colors_guess[1] = ScaleAlpha_guess(colors_guess[1]);
    colors_guess[2] = ScaleAlpha_guess(colors_guess[2]);
    colors_guess[3] = ScaleAlpha_guess(colors_guess[3]);
    return FUN_10095990_guess(this, a_guess, b_guess, c_guess, colors_guess, d_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10074E50
// FUNCTION: TITANIUM 0x005BD430
// Draws a tinted texture with four alpha-scaled colors; 0 when tinting is disabled.
int TexTint_guess::DrawTinted_guess(int a_guess, unsigned* colors_guess, int c_guess)
{
    if (enabled_guess == 0)
        return 0;
    colors_guess[0] = ScaleAlpha_guess(colors_guess[0]);
    colors_guess[1] = ScaleAlpha_guess(colors_guess[1]);
    colors_guess[2] = ScaleAlpha_guess(colors_guess[2]);
    colors_guess[3] = ScaleAlpha_guess(colors_guess[3]);
    return FUN_10095d20_guess(this, a_guess, colors_guess, c_guess);
}

// Spreads two colours over four vertices each and draws with them.
// FUNCTION: TITANIUM_EQMAIN 0x10074FF0
// FUNCTION: TITANIUM 0x005BD5E0
// Draws a texture tinted with two uniform colors; 0 when tinting is disabled.
int TexTint_guess::DrawPair_guess(int a_guess, unsigned c1_guess, unsigned c2_guess)
{
    if (enabled_guess == 0)
        return 0;
    unsigned colors_guess[4];
    unsigned other_guess[4];
    for (int i = 0; i < 4; i++) {
        colors_guess[i] = c1_guess;
        other_guess[i] = c2_guess;
    }
    return DrawTinted_guess(a_guess, colors_guess, (int)other_guess);
}

// The Suite node collection's attach: detaches a node that is not attached yet, then attaches it.
struct SuiteNode100_guess;

// EXTERNAL: TITANIUM 0x0060A4B0 RelinkNode_guess
int __cdecl RelinkNode_guess(SuiteNode100_guess* node_guess);

// Hands the colour block to the Suite node collection.
// FUNCTION: TITANIUM 0x005BD540
// Thunk forwarding to the shared list cleanup routine for this tint node.
int TexTint_guess::Cleanup_guess()
{
    return RelinkNode_guess((SuiteNode100_guess*)this);
}

// Two colours, each spread over four vertices: the first is the colour block's colour, the second its alpha source.
// FUNCTION: TITANIUM_EQMAIN 0x10074F60
// FUNCTION: TITANIUM 0x005BD550
// Expands two packed colors into four-corner arrays, then draws the tinted frame.
int TexTint_guess::DrawTintedColors_guess(int a_guess, int b_guess, int c_guess, unsigned d_guess, unsigned e_guess)
{
    if (enabled_guess == 0)
        return 0;
    unsigned colorsD_guess[4];
    unsigned colorsE_guess[4];
    for (int i = 0; i < 4; i++) {
        colorsD_guess[i] = d_guess;
        colorsE_guess[i] = e_guess;
    }
    return DrawTintedFrame_guess(a_guess, b_guess, c_guess, colorsD_guess, (int)colorsE_guess);
}

// The colour calls Draw makes, both out of line as in the original: DrawAtOrigin is defined below with
// TexTint_guess; 0x10074FE0 is the 5-byte thunk that jumps to DrawTintedColors (0x10074F60), with no body here.
struct TexTintCall_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10074FC0 TexTintCall_guess::DrawAtOrigin_guess
    // EXTERNAL: TITANIUM 0x005BD5B0 TexTintCall_guess::DrawAtOrigin_guess
    int DrawAtOrigin_guess(int b_guess, int c_guess, int d_guess, unsigned e_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10074FE0 TexTintCall_guess::DrawTintedColorsThunk_guess
    // EXTERNAL: TITANIUM 0x005BD5D0 TexTintCall_guess::DrawTintedColorsThunk_guess
    int DrawTintedColorsThunk_guess(int a_guess, int b_guess, int c_guess, unsigned d_guess, unsigned e_guess);
};

// Draws the current cell of the animation. A texture with no cells traces its warning once and draws nothing.
// FUNCTION: TITANIUM_EQMAIN 0x10074400
// FUNCTION: TITANIUM 0x005B1910
// Draws the current animation frame using the caller's rectangle; warns once if empty.
int TexAnim_guess::Draw_guess(int b_guess, int c_guess, int d_guess, unsigned e_guess)
{
    TexSheets_guess* sheets = &sheets_guess;
    if (sheets_guess.count_guess != 0 || field24_guess == 0 || field28_guess == 0) {
        int frame = GetFrame_guess();
        if (frame < 0) {
            if (g_emptyWarned_guess == 0)
                WARNING_MESSAGE("Empty TextureAnimation drawn\n");
            g_emptyWarned_guess = 1;
            return 0;
        }
        if (frame >= sheets->count_guess || sheets->sheet_guess == 0)
            sheets->Fail_guess();
        TexTintCall_guess* tint = (TexTintCall_guess*)(sheets->sheet_guess + frame);
        if (enabled_guess == 0)
            return tint->DrawAtOrigin_guess(b_guess, c_guess, d_guess, e_guess);
        if (cur_cell_guess == -1)
            return 0;
        return tint->DrawTintedColorsThunk_guess((int)&rect_guess, b_guess, c_guess, d_guess, e_guess);
    }
    return 0;
}

// Draws the current cell with its rectangle placed at pos (x, y).
// FUNCTION: TITANIUM_EQMAIN 0x100744A0
// FUNCTION: TITANIUM 0x005B19B0
// Draws the current animation frame at a caller-supplied point, sized from the sheet.
int TexAnim_guess::DrawAt_guess(int* pos_guess, int b_guess, int c_guess, unsigned d_guess)
{
    TexSheets_guess* sheets = &sheets_guess;
    if (sheets_guess.count_guess != 0 || field24_guess == 0 || field28_guess == 0) {
        int frame = GetFrame_guess();
        if (frame < 0) {
            if (g_emptyWarnedAt_guess == 0)
                WARNING_MESSAGE("Empty TextureAnimation drawn\n");
            g_emptyWarnedAt_guess = 1;
            return 0;
        }
        if (frame >= sheets->count_guess || sheets->sheet_guess == 0)
            sheets->Fail_guess();
        TexSheet_guess* sheet = sheets->sheet_guess + frame;
        TexTintCall_guess* tint = (TexTintCall_guess*)sheet;
        int width_guess = sheet->right_guess - sheet->left_guess;
        int height_guess = sheet->bottom_guess - sheet->top_guess;
        int x_guess = pos_guess[0];
        int y_guess = pos_guess[1];
        TexCellRect_guess rect;
        rect.left_guess = x_guess;
        rect.top_guess = y_guess;
        rect.right_guess = x_guess + width_guess;
        rect.bottom_guess = y_guess + height_guess;
        if (enabled_guess == 0)
            return tint->DrawAtOrigin_guess((int)&rect, b_guess, c_guess, d_guess);
        if (cur_cell_guess == -1)
            return 0;
        return tint->DrawTintedColorsThunk_guess((int)&rect_guess, (int)&rect, b_guess, c_guess, d_guess);
    }
    return 0;
}

// Draws at the origin field (+0x18) with the given arguments; returns the colour call's result (EAX passes through).
// FUNCTION: TITANIUM_EQMAIN 0x10074FC0
// FUNCTION: TITANIUM 0x005BD5B0
// Thunk that draws this tint at its stored origin through the shared color path.
int TexTint_guess::DrawAtOrigin_guess(int b_guess, int c_guess, int d_guess, unsigned e_guess)
{
    return DrawTintedColors_guess((int)&origin_guess, b_guess, c_guess, d_guess, e_guess);
}

// The tab record a tab element is built from: template id at +0x20, text at +0x24, a value at +0x28, a flag at
// +0x2C and the tooltip at +0x30.
struct TabInfo58_guess {
    char pad_0000_guess[0x20];       // 0x00
    unsigned int template_id_guess;  // 0x20
    CXStr text_guess;                // 0x24
    int value_guess;                 // 0x28
    char flag_guess;                 // 0x2C
    char pad_002d_guess[0x03];       // 0x2D
    CXStr tip_guess;                 // 0x30
};

// The SIDL manager's third template table pair, looked up by XML id.
struct SidlManager58_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A070 SidlManager58_guess::FindTemplateByXmlId3_guess
    // EXTERNAL: TITANIUM 0x005B47C0 SidlManager58_guess::FindTemplateByXmlId3_guess
    void* FindTemplateByXmlId3_guess(unsigned int id_guess);
};
#define g_sidlManager58_guess SUITE_GLOBAL(SidlManager58_guess*, 0x0099D3F4, 0x102E2874)

// A 20-byte tab element: template data at +0x00 and two CXStr members, at +0x04 and +0x10.
struct TabElem58_guess {
    void* data_guess;           // 0x00
    CXStr text_guess;           // 0x04
    int value_guess;            // 0x08
    char flag_guess;            // 0x0C
    char pad_000d_guess[0x03];  // 0x0D
    CXStr tip_guess;            // 0x10

    // EXTERNAL: TITANIUM_EQMAIN 0x10075160 ??0TabElem58_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005BD940 ??0TabElem58_guess@@QAE@XZ
    TabElem58_guess();
    TabElem58_guess(TabInfo58_guess* info_guess);
    ~TabElem58_guess();

    // Member-wise copy in declaration order; inlined into the list's copy loop.
    TabElem58_guess& operator=(const TabElem58_guess& other)
    {
        data_guess = other.data_guess;
        text_guess = other.text_guess;
        value_guess = other.value_guess;
        flag_guess = other.flag_guess;
        tip_guess = other.tip_guess;
        return *this;
    }
};

// Builds one tab element from a tab record; a null record only clears the data pointer.
// FUNCTION: TITANIUM_EQMAIN 0x10075050
// FUNCTION: TITANIUM 0x005BD830
// Builds a tab element from tab info, copying flag, tip, value and text and resolving its template.
TabElem58_guess::TabElem58_guess(TabInfo58_guess* info_guess)
{
    if (info_guess == 0) {
        data_guess = 0;
    } else {
        flag_guess = info_guess->flag_guess;
        tip_guess = info_guess->tip_guess;
        value_guess = info_guess->value_guess;
        data_guess = g_sidlManager58_guess->FindTemplateByXmlId3_guess(info_guess->template_id_guess);
        text_guess = info_guess->text_guess;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100750F0
// FUNCTION: TITANIUM 0x005BD8D0
// Destroys a tab element, releasing its text and tip strings through its members.
TabElem58_guess::~TabElem58_guess()
{
}

// The tab element list: count at +0, elements at +4, capacity at +8, a valid flag at +0xC.
struct TabList58_guess {
    int count_guess;               // +0
    TabElem58_guess* elems_guess;  // +4
    int capacity_guess;            // +8
    char valid_guess;              // +0xC

    void ReallocateForCount_guess(int requested_guess);
};

// Grows the element array to hold `requested_guess` elements: the new capacity is 2*requested+8, the old elements
// are assigned into the new array and the old array is freed. On failure the list is cleared.
// FUNCTION: TITANIUM_EQMAIN 0x10075170
// FUNCTION: TITANIUM 0x005BD950
// Grows the tab element array to the requested size plus headroom, copying existing tabs.
void TabList58_guess::ReallocateForCount_guess(int requested_guess)
{
    if (requested_guess != 0 && (requested_guess > capacity_guess || elems_guess == 0)) {
        int newCapacity = requested_guess * 2 + 8;
        TabElem58_guess* fresh = new TabElem58_guess[newCapacity];
        if (fresh != 0) {
            if (elems_guess != 0) {
                int index = 0;
                if (count_guess > 0) {
                    do {
                        fresh[index] = elems_guess[index];
                        ++index;
                    } while (index < count_guess);
                }
            }
            if (elems_guess != 0) {
                delete[] elems_guess;
            }
            capacity_guess = newCapacity;
            elems_guess = fresh;
            return;
        }
        if (elems_guess != 0) {
            delete[] elems_guess;
        }
        elems_guess = 0;
        capacity_guess = 0;
        valid_guess = 0;
    }
}
