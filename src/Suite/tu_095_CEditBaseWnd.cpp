// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 95 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// The text edit control: its text CXStr at 0x74, the selection start/end at 0x120/0x124 and the character
// limit at 0x128.
struct CEditBaseWnd95_guess {
    char pad_0000_guess[0x74];
    CXStr text_0074_guess;    // 0x74
    char pad_0078_guess[0xA8];
    int selStart_0120_guess;  // 0x120
    int selEnd_0124_guess;    // 0x124
    int maxChars_0128_guess;  // 0x128

    void SetSel_guess(int start, int end);
};

// FUNCTION: TITANIUM_EQMAIN 0x1008D490
// FUNCTION: TITANIUM 0x005BA1A0
// Clamps the edit box selection to the text length and limit; an inverted range collapses to a caret.
void CEditBaseWnd95_guess::SetSel_guess(int start, int end) {
    int len = text_0074_guess.Ptr != 0 ? text_0074_guess.Ptr->length : 0;
    int maxChars = maxChars_0128_guess;
    if (start < 0) {
        start = 0;
    }
    if (start > len) {
        start = len;
    }
    if (end < 0) {
        end = maxChars;
    }
    if (maxChars != -1 && end > maxChars) {
        end = maxChars;
    }
    if (end > len) {
        end = len;
    }
    if (end < start) {
        selStart_0120_guess = start;
        selEnd_0124_guess = start;
        return;
    }
    selStart_0120_guess = start;
    selEnd_0124_guess = end;
}

