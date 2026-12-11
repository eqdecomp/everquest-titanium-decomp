// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 97 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// A text target at +0x40: binds a pair of strings.
struct TextTarget097_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10046FE0 TextTarget097_guess::BindText2_guess
    // EXTERNAL: TITANIUM 0x005927E0 TextTarget097_guess::BindText2_guess
    bool BindText2_guess(CXStr* first_guess, CXStr* second_guess);
};

// A found record: a key at +0x14 (compared with Match), its value at +0x18.
struct TextRec097_guess {
    char pad_000_guess[0x14];
    CXStr key_014_guess;
    CXStr value_018_guess;
};

// Appends to a CXStr: a char, and another string.
struct CXStrAppend097_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043670 CXStrAppend097_guess::AppendChar097_guess
    // EXTERNAL: TITANIUM 0x00572060 CXStrAppend097_guess::AppendChar097_guess
    void AppendChar097_guess(char c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 CXStrAppend097_guess::AppendText097_guess
    // EXTERNAL: TITANIUM 0x00572C10 CXStrAppend097_guess::AppendText097_guess
    void AppendText097_guess(const CXStr& text_guess);
};

// A cdecl formatter into a CXStr (varargs).
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 FormatParam097_guess
// EXTERNAL: TITANIUM 0x005738B0 FormatParam097_guess
void FormatParam097_guess(CXStr* out_guess, const char* fmt_guess, ...);

// A text writer at +0x90: writes a string (returns its index), and tests two indices for chaining.
struct TextWriter097_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100723A0 TextWriter097_guess::WriteText097_guess
    // EXTERNAL: TITANIUM 0x005C3100 TextWriter097_guess::WriteText097_guess
    int WriteText097_guess(CXStr text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10072310 TextWriter097_guess::Find097_guess
    // EXTERNAL: TITANIUM 0x005C3070 TextWriter097_guess::Find097_guess
    TextRec097_guess* Find097_guess(unsigned hi_guess, unsigned lo_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10072640 TextWriter097_guess::Chained097_guess
    // EXTERNAL: TITANIUM 0x005C33A0 TextWriter097_guess::Chained097_guess
    bool Chained097_guess(int first_guess, int second_guess);
};

// A router at +0x94: routes a key and a text, returns a code.
struct TextRouter097_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D300 TextRouter097_guess::Route097_guess
    // EXTERNAL: TITANIUM 0x005DAB00 TextRouter097_guess::Route097_guess
    int Route097_guess(CXStr* key_guess, int index_guess, CXStr* second_guess, int flag_guess);
};

// A CXStr with its compare member (Match is 0x10043D60). Same layout as CXStr.
struct CXStrCmp097_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 CXStrCmp097_guess::Match097_guess
    // EXTERNAL: TITANIUM 0x00572650 CXStrCmp097_guess::Match097_guess
    int Match097_guess(const CXStr& other_guess);
};

// The owner (class unknown): a target at 0x40, a writer pointer at 0x90, a router pointer at 0x94.
struct TextBinder097_guess {
    char pad_000_guess[0x40];
    TextTarget097_guess target_040_guess;   // 0x40 (empty type)
    char pad_041_guess[0x3B];
    CXStr msg_07c_guess;                    // 0x7C
    char pad_080_guess[0x10];
    TextWriter097_guess* writer_090_guess;  // 0x90
    TextRouter097_guess* router_094_guess;  // 0x94

    // EXTERNAL: TITANIUM_EQMAIN 0x1008DEA0 TextBinder097_guess::Lookup097_guess
    // EXTERNAL: TITANIUM 0x005DB2A0 TextBinder097_guess::Lookup097_guess
    int Lookup097_guess(CXStr* key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100461F0 TextBinder097_guess::Split097_guess
    // EXTERNAL: TITANIUM 0x00591A40 TextBinder097_guess::Split097_guess
    bool Split097_guess(CXStr* text_guess, CXStr* second_guess, CXStr* first_guess);
    bool BindText2_guess(CXStr* first_guess, CXStr* second_guess);
    bool RouteBind097_guess(CXStr* text_guess, CXStr* key_guess, int* index_guess, int* result_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DC80 TextBinder097_guess::ProbeParam097_guess
    // EXTERNAL: TITANIUM 0x005DB080 TextBinder097_guess::ProbeParam097_guess
    bool ProbeParam097_guess(CXStr* key_guess, unsigned handle_guess, CXStr* out_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049890 TextBinder097_guess::EmitParam097_guess
    // EXTERNAL: TITANIUM 0x00595090 TextBinder097_guess::EmitParam097_guess
    bool EmitParam097_guess(int id_guess, CXStr* out_guess);
    bool ResolveParam097_guess(int id_guess, CXStr* key_guess, unsigned handle_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1008DF00
// FUNCTION: TITANIUM 0x005DB300
// Binds two strings through the output writer, chaining the second to the first; falls back to the target binder
bool TextBinder097_guess::BindText2_guess(CXStr* first_guess, CXStr* second_guess) {
    if (writer_090_guess == 0) {
        return target_040_guess.BindText2_guess(first_guess, second_guess);
    }
    int first = writer_090_guess->WriteText097_guess(*first_guess);
    int second = writer_090_guess->WriteText097_guess(*second_guess);
    return writer_090_guess->Chained097_guess(first, second);
}

// FUNCTION: TITANIUM_EQMAIN 0x1008DFB0
// @early-stop: unknown, structural ndiff=18, first-diff shape
// FUNCTION: TITANIUM 0x005DB3B0
// Resolves a text parameter handle: looks up the record, checks the class key, then emits the value or error
bool TextBinder097_guess::ResolveParam097_guess(int id_guess, CXStr* key_guess, unsigned handle_guess) {
    CXStr result_guess;
    if (writer_090_guess == 0) {
        CXStr none_guess("No parameter pointer");
        msg_07c_guess = none_guess;
        return false;
    }
    TextRec097_guess* rec_guess = writer_090_guess->Find097_guess(handle_guess >> 16, handle_guess & 0xffff);
    if (rec_guess == 0) {
        if (!ProbeParam097_guess(key_guess, handle_guess, &result_guess)) {
            CXStr msg_guess;
            FormatParam097_guess(&msg_guess, "Couldn't find parameter %x", handle_guess);
        }
    } else if (((CXStrCmp097_guess&)rec_guess->key_014_guess).Match097_guess(*key_guess)) {
        result_guess = rec_guess->value_018_guess;
    } else {
        int idx_guess = writer_090_guess->WriteText097_guess(*key_guess);
        if (writer_090_guess->Chained097_guess(idx_guess, handle_guess >> 16)) {
            result_guess = rec_guess->key_014_guess;
            ((CXStrAppend097_guess&)result_guess).AppendChar097_guess(':');
            ((CXStrAppend097_guess&)result_guess).AppendText097_guess(rec_guess->value_018_guess);
        } else {
            CXStr msg_guess;
            FormatParam097_guess(&msg_guess, "Class name mismatch: %s != %s", (char*)rec_guess->key_014_guess, (char*)*key_guess);
            msg_07c_guess = msg_guess;
            return false;
        }
    }
    return EmitParam097_guess(id_guess, &result_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1008E1D0
// FUNCTION: TITANIUM 0x005DB5D0
// Routes a split text key through the router; empty text resets index and result to zero
bool TextBinder097_guess::RouteBind097_guess(CXStr* text_guess, CXStr* key_guess, int* index_guess, int* result_guess) {
    bool done = false;
    if (router_094_guess != 0) {
        if (text_guess->Ptr == 0 || text_guess->Ptr->length <= 0) {
            *result_guess = 0;
            *index_guess = 0;
            done = true;
        } else {
            *result_guess = -1;
            int found = Lookup097_guess(key_guess);
            *index_guess = found;
            if (found < 0) {
                return false;
            }
            CXStr second_guess;
            CXStr first_guess;
            if (Split097_guess(text_guess, &second_guess, &first_guess)) {
                if (((CXStrCmp097_guess&)second_guess).Match097_guess(*key_guess) != 0) {
                    *result_guess = router_094_guess->Route097_guess(&second_guess, *index_guess, &first_guess, 0);
                } else if (BindText2_guess(key_guess, &second_guess)) {
                    int idx = Lookup097_guess(&second_guess);
                    *index_guess = idx;
                    *result_guess = router_094_guess->Route097_guess(&second_guess, idx, &first_guess, 0);
                }
            } else {
                *result_guess = router_094_guess->Route097_guess(key_guess, *index_guess, text_guess, 0);
            }
            done = true;
        }
    }
    return done;
}
