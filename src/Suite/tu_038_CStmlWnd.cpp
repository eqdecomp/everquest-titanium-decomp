// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 38 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// Layout of the link record passed to 0x10062480 (real name unknown).
struct StmlLink_guess {
    /*0x00*/ int m0;
    /*0x04*/ int m4;
    /*0x08*/ int m8;
    /*0x0C*/ int mC;
    /*0x10*/ unsigned char pad_10[0x3C];
    /*0x4C*/ int m4C;
};

// Layout of the owner object of 0x10062480 (real name unknown).
struct StmlOwner_guess {
    /*0x000*/ unsigned char pad_000[0x174];
    /*0x174*/ int m174;

    void InitLink_guess(StmlLink_guess* link);
};

// CXStr members used by 0x100624A0 (real names unknown).
struct StmlText_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A70 StmlText_guess::GetWChar_guess
    // EXTERNAL: TITANIUM 0x005715D0 StmlText_guess::GetWChar_guess
    unsigned short GetWChar_guess(int index);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 StmlText_guess::Compare_guess
    // EXTERNAL: TITANIUM 0x00572860 StmlText_guess::Compare_guess
    int Compare_guess(const char* text);
};

// Layout of the span that 0x10062450 fills (real name unknown).
struct StmlSpan_guess {
    /*0x00*/ int m0;
    /*0x04*/ int m4;
    /*0x08*/ int m8;
    /*0x0C*/ int mC;
    /*0x10*/ int m10;
    /*0x14*/ unsigned char pad_14[0x44];
    /*0x58*/ int m58;
};

// Layout of the range that 0x10062450 reads (real name unknown).
struct StmlRange_guess {
    /*0x00*/ int begin_guess;
    /*0x04*/ int pad_04;
    /*0x08*/ int end_guess;
};

// Record copied by 0x10062330 (real name unknown): two CXStr handles around a flag byte.
struct StmlPair_guess {
    /*0x00*/ CXStr text_00;
    /*0x04*/ unsigned char flag_04;
    /*0x08*/ CXStr text_08;

    StmlPair_guess(const StmlPair_guess& other);
    ~StmlPair_guess();
};

// Manager object held by the global at 0x102E286C (real name unknown).
struct Stml038Mgr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100553F0 Stml038Mgr_guess::Lookup_guess
    // EXTERNAL: TITANIUM 0x005AEC10 Stml038Mgr_guess::Lookup_guess
    int Lookup_guess(int key_guess);
};

// Global at 0x102E286C (eqgame address unknown: 0 until the runner fills it).
#define g_pStml038Mgr_guess SUITE_GLOBAL(Stml038Mgr_guess*, 0x0099D3EC, 0x102E286C)

// Formats into a CXStr: out, format, then the values.
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format_guess
// EXTERNAL: TITANIUM 0x005738B0 Format_guess
void Format_guess(CXStr* out_guess, const char* format_guess, ...);

// Chat colour tag "#RRGGBB" as a CXStr (returned by value).
// FUNCTION: TITANIUM_EQMAIN 0x10061C40
// FUNCTION: TITANIUM 0x005A40F0
// Formats a color value as a quoted STML hexadecimal color tag.
CXStr __cdecl Stml038MakeColorTag_guess(unsigned int color_guess) {
    CXStr text_guess;
    unsigned int rgb_guess = color_guess & 0xffffff;
    Format_guess(&text_guess, "\"#%06X\"", rgb_guess);
    return text_guess;
}

// CXStr with one member at 0x10044320 (not in the shared header); the callee takes a CXStr by reference.
struct StmlAppend038_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 StmlAppend038_guess::Append_guess
    // EXTERNAL: TITANIUM 0x00572C10 StmlAppend038_guess::Append_guess
    void Append_guess(const CXStr& x_guess);
};

// Tag `...` + id + key + `">` + text + `</a>`, built in a returned CXStr.
// FUNCTION: TITANIUM_EQMAIN 0x10061CE0
// FUNCTION: TITANIUM 0x005A4190
// Builds an STML WndNotify link tag from an id, key and display text.
CXStr __cdecl Stml038MakeWndNotifyTag_guess(int id_guess, const CXStr& text_guess, const CXStr& key_guess) {
    StmlAppend038_guess out_guess;
    CXStr num_guess;
    out_guess += "<a WndNotify=\"";
    Format_guess(&num_guess, "%d,", id_guess);
    out_guess.Append_guess(num_guess);
    out_guess.Append_guess(key_guess);
    out_guess += "\">";
    out_guess.Append_guess(text_guess);
    out_guess += "</a>";
    return out_guess;
}

// CXStr with its out-of-line char reader and char append.
struct StmlChars038_guess : StmlText_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A30 StmlChars038_guess::GetChar_guess
    // EXTERNAL: TITANIUM 0x00571590 StmlChars038_guess::GetChar_guess
    char GetChar_guess(int index_guess) const;
    // EXTERNAL: TITANIUM_EQMAIN 0x10043670 StmlChars038_guess::AppendChar_guess
    // EXTERNAL: TITANIUM 0x00572060 StmlChars038_guess::AppendChar_guess
    void AppendChar_guess(char c_guess);

    char CharAt_guess(int i) const {
        if (Ptr == 0)
            return 0;
        if (i >= Ptr->length)
            return 0;
        if (Ptr->encoding == 0)
            return Ptr->text[i];
        return GetChar_guess(i);
    }
};

// Colour tag value: "#RRGGBB" or an HTML colour name.
// FUNCTION: TITANIUM_EQMAIN 0x10061E10
// @early-stop: tiebreak, diff ndiff=51, first-diff shape
// FUNCTION: TITANIUM 0x005A42C0
// Converts an STML color tag, named or hexadecimal, into an opaque ARGB color.
void __stdcall StmlParseTagColor_guess(StmlChars038_guess* tag, unsigned int* color) {
    if (tag->CharAt_guess(0) == '#') {
        StmlChars038_guess hex_guess;
        for (int i = 2; i < 8; i += 2) {
            hex_guess.AppendChar_guess(tag->CharAt_guess(i - 1));
            hex_guess.AppendChar_guess(tag->CharAt_guess(i));
        }
        char* end_guess;
        *color = strtoul((char*)hex_guess, &end_guess, 16) | 0xff000000;
        return;
    }
    if (tag->Compare_guess("BLACK")) {
        *color = 0xff000000;
        return;
    }
    if (tag->Compare_guess("SILVER")) {
        *color = 0xffc0c0c0;
        return;
    }
    if (tag->Compare_guess("GRAY") || tag->Compare_guess("GREY")) {
        *color = 0xff808080;
        return;
    }
    if (tag->Compare_guess("WHITE")) {
        *color = 0xffffffff;
        return;
    }
    if (tag->Compare_guess("MAROON")) {
        *color = 0xff800000;
        return;
    }
    if (tag->Compare_guess("RED")) {
        *color = 0xffff0000;
        return;
    }
    if (tag->Compare_guess("PURPLE")) {
        *color = 0xff800080;
        return;
    }
    if (tag->Compare_guess("FUCHSIA")) {
        *color = 0xffff00ff;
        return;
    }
    if (tag->Compare_guess("GREEN")) {
        *color = 0xff008000;
        return;
    }
    if (tag->Compare_guess("LIME")) {
        *color = 0xff00ff00;
        return;
    }
    if (tag->Compare_guess("OLIVE")) {
        *color = 0xff808000;
        return;
    }
    if (tag->Compare_guess("YELLOW")) {
        *color = 0xffffff00;
        return;
    }
    if (tag->Compare_guess("NAVY")) {
        *color = 0xff000080;
        return;
    }
    if (tag->Compare_guess("BLUE")) {
        *color = 0xff0000ff;
        return;
    }
    if (tag->Compare_guess("TEAL")) {
        *color = 0xff008080;
        return;
    }
    if (tag->Compare_guess("AQUA")) {
        *color = 0xff00ffff;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10062240
// FUNCTION: TITANIUM 0x005A46F0
// Wrapper that resolves a key through the global STML manager.
void __stdcall Stml038StoreLookup_guess(int key_guess, int* out_guess) {
    if (g_pStml038Mgr_guess != 0) {
        *out_guess = g_pStml038Mgr_guess->Lookup_guess(key_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10062260
// FUNCTION: TITANIUM 0x005A4710
// Maps the STML alignment words LEFT, CENTER and RIGHT to codes 1, 2 and 3.
void __stdcall StmlParseTagAlign_guess(StmlText_guess* text, int* out) {
    if (text->Compare_guess("LEFT")) {
        *out = 1;
        return;
    }
    if (text->Compare_guess("CENTER")) {
        *out = 2;
        return;
    }
    if (text->Compare_guess("RIGHT")) {
        *out = 3;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100622C0
// FUNCTION: TITANIUM 0x005A4770
// Releases the two text strings held by an STML key/value pair.
StmlPair_guess::~StmlPair_guess() {
}

// FUNCTION: TITANIUM_EQMAIN 0x10062330
// FUNCTION: TITANIUM 0x005A47E0
// Copies an STML key/value pair, including its flag and both text strings.
StmlPair_guess::StmlPair_guess(const StmlPair_guess& other)
    : text_00(other.text_00), flag_04(other.flag_04), text_08(other.text_08) {
}

// Entry table at 0x102E2AE8 (StmlPair_guess, 12 bytes each) and its count at 0x100D5628; eqgame VAs unknown.
#define g_stmlPairCount_guess SUITE_GLOBAL(int, 0x0079943C, 0x100D5628)
#define g_stmlPairs_guess SUITE_ARRAY(StmlPair_guess, 0x0099D368, 0x102E2AE8)

// CXStr member call on the lookup key (Match is 0x10043D60).
struct StmlKey_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 StmlKey_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 StmlKey_guess::Match_guess
    int Match_guess(const CXStr& other_guess);
};

// Owner of the table lookup; `this` is not read.
struct StmlPairTable_guess {
    bool FindPair_guess(StmlKey_guess* key_guess, unsigned char* flag_guess, CXStr* value_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10062390
// FUNCTION: TITANIUM 0x005A4840
// Finds a global STML key/value pair by key and yields its flag and value.
bool StmlPairTable_guess::FindPair_guess(StmlKey_guess* key_guess, unsigned char* flag_guess, CXStr* value_guess) {
    for (int i = 0; i < g_stmlPairCount_guess; i++) {
        if (key_guess->Match_guess(g_stmlPairs_guess[i].text_00)) {
            *flag_guess = g_stmlPairs_guess[i].flag_04;
            *value_guess = g_stmlPairs_guess[i].text_08;
            return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x10062400
// FUNCTION: TITANIUM 0x005A48B0
// Maps the STML link targets _SELF and _BLANK to target codes 0 and 1.
void __stdcall StmlParseLinkTarget_guess(StmlText_guess* target, int* out) {
    if (target->Compare_guess("_SELF")) {
        *out = 0;
        return;
    }
    if (target->Compare_guess("_BLANK")) {
        *out = 1;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10062450
// FUNCTION: TITANIUM 0x005A4900
// Prepares an STML text span covering a range, with zeroed state and the range length.
void __stdcall StmlInitSpan_guess(StmlSpan_guess* span, StmlRange_guess* range) {
    span->m0 = 0;
    span->m4 = 0;
    span->m8 = 0;
    span->mC = 0;
    span->m10 = range->end_guess - range->begin_guess;
    span->m58 = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10062480
// FUNCTION: TITANIUM 0x005A4930
// Initializes an STML link's placement using an owner offset and the link's own stored values.
void StmlOwner_guess::InitLink_guess(StmlLink_guess* link) {
    link->m8 = m174 + link->m4C;
    link->m4 = link->mC;
    link->m0 = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100624A0
// FUNCTION: TITANIUM 0x005A4950
// Thunk that returns the wide character at an index in an STML text string.
unsigned short __stdcall StmlGetWChar_guess(int index, StmlText_guess* text) {
    return text->GetWChar_guess(index);
}

// A CXStr member at +0x14; this target is its container's destructor (inline).
struct StmlHolder_guess {
    /*0x00*/ int m00;
    /*0x04*/ int m04;
    /*0x08*/ int m08;
    /*0x0C*/ int m0C;
    /*0x10*/ int m10;
    /*0x14*/ CXStr text_14;
    /*0x18*/ int m18;
    /*0x1C*/ int m1C;
    /*0x20*/ int m20;
    /*0x24*/ int m24;

    StmlHolder_guess(const StmlHolder_guess& other);
    ~StmlHolder_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100624D0
// FUNCTION: TITANIUM 0x005A4980
// Releases the text string held by an STML holder object.
StmlHolder_guess::~StmlHolder_guess() {
}

// Copy constructor: the implicit member-wise copy; the CXStr member is copied by its inline copy ctor.
// FUNCTION: TITANIUM_EQMAIN 0x100624F0
// FUNCTION: TITANIUM 0x005A49A0
// Copies an STML holder, including its numeric fields and owned text string.
StmlHolder_guess::StmlHolder_guess(const StmlHolder_guess& other)
    : m00(other.m00), m04(other.m04), m08(other.m08), m0C(other.m0C), m10(other.m10),
      text_14(other.text_14), m18(other.m18), m1C(other.m1C), m20(other.m20), m24(other.m24) {
}

// Layout of the record that 0x10062560 copies (real name unknown).
struct StmlRef_guess {
    /*0x00*/ int m00;
    /*0x04*/ int m04;
    /*0x08*/ CXStr text_08;
    /*0x0C*/ int m0C;

    StmlRef_guess(const StmlRef_guess& other);
};

// FUNCTION: TITANIUM_EQMAIN 0x10062560
// FUNCTION: TITANIUM 0x005A4A10
// Copies an STML reference record and its text string.
StmlRef_guess::StmlRef_guess(const StmlRef_guess& other)
    : m00(other.m00), m04(other.m04), text_08(other.text_08), m0C(other.m0C) {
}

struct Stml038Rect_guess {
    /*0x00*/ int left_guess;
    /*0x04*/ int top_guess;
    /*0x08*/ int right_guess;
    /*0x0C*/ int bottom_guess;

    int Width_guess() const { return right_guess - left_guess; }
    int Height_guess() const { return bottom_guess - top_guess; }
};

struct Stml038Point_guess {
    /*0x00*/ int x_guess;
    /*0x04*/ int y_guess;
};

// Window vtable slots 0..54; slot 23 is at 0x5C, slot 54 at 0xD8.
struct Stml038Slots_guess {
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
    virtual void Slot23_guess(Stml038Point_guess* pt_guess, unsigned int color_guess);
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
    virtual void Slot54_guess(Stml038Point_guess* pt_guess, int* color_guess);
};

// The window manager as this file reads it: tooltip position at +0x74.
struct Stml038Manager_guess {
    /*0x000*/ unsigned char pad_000_guess[0x74];
    /*0x074*/ Stml038Point_guess pos_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10054950 Stml038Manager_guess::GetKeyboardFlags_guess
    // EXTERNAL: TITANIUM 0x005ADF60 Stml038Manager_guess::GetKeyboardFlags_guess
    unsigned int GetKeyboardFlags_guess() const;
};

struct Stml038Ui_guess {
    /*0x00*/ Stml038Manager_guess* manager_guess;
};

#define g_pStml038Ui_guess SUITE_GLOBAL(Stml038Ui_guess*, 0x0099D334, 0x102E27EC)

struct Stml038Wnd_guess {
    /*0x000*/ unsigned char pad_000_guess[0x171];
    /*0x171*/ unsigned char field_171_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 Stml038Wnd_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 Stml038Wnd_guess::GetScreenRect_guess
    Stml038Rect_guess GetScreenRect_guess() const;

    int CheckRect_guess(Stml038Rect_guess* rect_guess);
};

// Layout of CStmlWnd's scroll fields as these two functions use them (real name unknown).
struct Stml038Stml_guess {
    /*0x000*/ unsigned char pad_000_guess[0x108];
    /*0x108*/ int vsb_pos_guess;
    /*0x10C*/ int vsb_min_guess;
    /*0x110*/ int hsb_pos_guess;
    /*0x114*/ int hsb_min_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D050 Stml038Stml_guess::StmlClipRect038_guess
    // EXTERNAL: TITANIUM 0x0059D6C0 Stml038Stml_guess::StmlClipRect038_guess
    Stml038Rect_guess StmlClipRect038_guess() const;
    void CalculateVSBRange_guess(int pos_guess);
    void CalculateHSBRange_guess(int pos_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100625A0
// FUNCTION: TITANIUM 0x005A4A50
// Recalculates the STML vertical scrollbar range from a requested content position.
void Stml038Stml_guess::CalculateVSBRange_guess(int pos_guess) {
    Stml038Rect_guess rect_guess = StmlClipRect038_guess();
    if (pos_guess < rect_guess.bottom_guess - rect_guess.top_guess) {
        vsb_pos_guess = 0;
        vsb_min_guess = 0;
        return;
    }
    int value_guess = (rect_guess.top_guess - rect_guess.bottom_guess) + pos_guess;
    vsb_pos_guess = value_guess;
    if (vsb_min_guess > value_guess) {
        vsb_min_guess = value_guess;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10062600
// FUNCTION: TITANIUM 0x005A4AB0
// Recalculates the STML horizontal scrollbar range from a requested content position.
void Stml038Stml_guess::CalculateHSBRange_guess(int pos_guess) {
    Stml038Rect_guess rect_guess = StmlClipRect038_guess();
    if (pos_guess < rect_guess.right_guess - rect_guess.left_guess) {
        hsb_pos_guess = 0;
        hsb_min_guess = 0;
        return;
    }
    int value_guess = (rect_guess.left_guess - rect_guess.right_guess) + pos_guess;
    hsb_pos_guess = value_guess;
    if (hsb_min_guess > value_guess) {
        hsb_min_guess = value_guess;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10062660
// FUNCTION: TITANIUM 0x005A4B10
// Detects STML window resizing, then forwards the cursor position and color to its input handlers.
int Stml038Wnd_guess::CheckRect_guess(Stml038Rect_guess* rect_guess) {
    if (rect_guess->Width_guess() != GetScreenRect_guess().Width_guess() ||
        rect_guess->Height_guess() != GetScreenRect_guess().Height_guess()) {
        field_171_guess = 1;
    }
    int color_guess = 0;
    Stml038Point_guess pt_guess;
    Stml038Manager_guess* mgr_guess = g_pStml038Ui_guess->manager_guess;
    Stml038Point_guess* pos_guess = &mgr_guess->pos_guess;
    pt_guess.x_guess = pos_guess->x_guess;
    pt_guess.y_guess = pos_guess->y_guess;
    ((Stml038Slots_guess*)this)->Slot54_guess(&pt_guess, &color_guess);
    ((Stml038Slots_guess*)this)->Slot23_guess(&pt_guess,
        g_pStml038Ui_guess->manager_guess->GetKeyboardFlags_guess() | (color_guess << 16));
    return 0;
}

// EXTERNAL: TITANIUM_EQMAIN 0x10018150 Stml038GetWord1D34_guess
// EXTERNAL: TITANIUM 0x004C43F2 Stml038GetWord1D34_guess
int __cdecl Stml038GetWord1D34_guess();
// EXTERNAL: TITANIUM_EQMAIN 0x1009AA70 _iswspace
// EXTERNAL: TITANIUM 0x00612512 _iswspace
extern "C" int __cdecl _iswspace(unsigned int c_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x1009AA8F _iswalnum
// EXTERNAL: TITANIUM 0x00612531 _iswalnum
extern "C" int __cdecl _iswalnum(unsigned int c_guess);

// FUNCTION: TITANIUM_EQMAIN 0x10062740
// FUNCTION: TITANIUM 0x005A4BF0
// Tests whether STML text may wrap at a character: spaces always, non-alphanumerics in some modes.
bool __cdecl Stml038CanBreakAtCharacter_guess(unsigned int c_guess) {
    if (_iswspace(c_guess)) {
        return true;
    }
    if (Stml038GetWord1D34_guess() == 6 || Stml038GetWord1D34_guess() == 2 ||
        Stml038GetWord1D34_guess() == 3) {
        if (_iswalnum(c_guess) == 0) {
            return true;
        }
    }
    return false;
}

// EXTERNAL: TITANIUM_EQMAIN 0x1000BE90 Stml038LaunchGame_guess
// EXTERNAL: TITANIUM 0x005591B1 Stml038LaunchGame_guess
void __cdecl Stml038LaunchGame_guess(const char* text_guess);

struct Stml038LaunchWnd_guess {
    void Launch_guess(int a_guess, int b_guess, CXStr text_guess, int d_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10062790
// FUNCTION: TITANIUM 0x005A4C40
// Handles an STML launch link by passing its text to the game launcher.
void Stml038LaunchWnd_guess::Launch_guess(int a_guess, int b_guess, CXStr text_guess, int d_guess) {
    Stml038LaunchGame_guess((char*)text_guess);
}
