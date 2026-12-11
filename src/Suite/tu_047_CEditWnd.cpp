// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 47 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
#include <windows.h>
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// The global operator delete, declared here: a tree file must not include <new>.
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p_guess);

// The array new of this image: operator new[] shares operator new's code (0x10098993).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z
void* operator new[](unsigned int size_guess);
void operator delete[](void* p_guess);

// CEditWnd of vtable 0x100C1AE0: its out-of-line destructor is 0x1008D400.
struct CEditWndDtor_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D400 ??1CEditWndDtor_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005BA110 ??1CEditWndDtor_guess@@UAE@XZ
    virtual ~CEditWndDtor_guess();

    void* DelDtor_guess(unsigned char flags);
};

// The 16-byte rect passed by value to CXWnd's constructor. The user copy ctor and empty dtor make the
// argument temporary a named one (as tu_041's BtnRect041_guess).
struct CXRectCtor047_guess {
    int left_guess;                     // 0x00
    int top_guess;                      // 0x04
    int right_guess;                    // 0x08
    int bottom_guess;                   // 0x0C
    CXRectCtor047_guess(const CXRectCtor047_guess& other_guess)
        : left_guess(other_guess.left_guess), top_guess(other_guess.top_guess),
          right_guess(other_guess.right_guess), bottom_guess(other_guess.bottom_guess) {}
    ~CXRectCtor047_guess() {}
};

struct CXWnd;

/* CXWnd's constructor (eqmain 0x10050740): (parent, id, rect by value); the callee cleans 24 bytes.
 * Its fields end at 0x11C: this is the base of the window below. */
struct CXWndCtor047_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10050740 CXWndCtor047_guess::CXWndCtor047_guess
    // EXTERNAL: TITANIUM 0x005A1290 CXWndCtor047_guess::CXWndCtor047_guess
    CXWndCtor047_guess(CXWnd* parent_guess, int id_guess, CXRectCtor047_guess rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1CXWndCtor047_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A0940 ??1CXWndCtor047_guess@@UAE@XZ
    virtual ~CXWndCtor047_guess();
    char pad_004_guess[0x11C - 0x04];   // 0x04
};

/* The window whose vtable is 0x100C1AE0 (CEditWndDtor's vtable, dtor 0x1008D400). The vtable is
 * referenced here, and its dtor is only declared; the derived CEditWnd keeps its own layout. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C1AE0 ??_7CEditWndCtor047_guess@@6B@
// EXTERNAL: TITANIUM 0x006650C8 ??_7CEditWndCtor047_guess@@6B@
class CEditWndCtor047_guess : public CXWndCtor047_guess {
public:
    CEditWndCtor047_guess(CXWnd* parent_guess, int id_guess, const CXRectCtor047_guess& rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D400 ??1CEditWndCtor047_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005BA110 ??1CEditWndCtor047_guess@@UAE@XZ
    virtual ~CEditWndCtor047_guess();

    int field_11c_guess;                // 0x11C
    char pad_120_guess[0x128 - 0x120];  // 0x120
    int field_128_guess;                // 0x128
    int field_12c_guess;                // 0x12C
    CXStr text_130_guess;               // 0x130
    char pad_134_guess[0x1FC - 0x134];  // 0x134
    CXStr array_1fc_guess[10];          // 0x1FC: ten CXStr, constructed by the array iterator
};

// FUNCTION: TITANIUM_EQMAIN 0x1006D110
// FUNCTION: TITANIUM 0x005B7850
// Initializes common edit-control state with no text-length limit and left alignment.
CEditWndCtor047_guess::CEditWndCtor047_guess(CXWnd* parent_guess, int id_guess,
    const CXRectCtor047_guess& rect_guess)
    : CXWndCtor047_guess(parent_guess, id_guess, rect_guess)
{
    field_128_guess = -1;
    field_12c_guess = -1;
    field_11c_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006D1D0
// FUNCTION: TITANIUM 0x005B7910
// Handles deletion of an edit-box object: runs destruction, then frees memory if the delete flag is set.
void* CEditWndDtor_guess::DelDtor_guess(unsigned char flags) {
    this->CEditWndDtor_guess::~CEditWndDtor_guess();
    if ((flags & 1) != 0) operator delete(this);
    return this;
}

/* An object with a CXStr at 0x130 (the class is not known yet). */
struct TextAt130_guess {
    char pad_000_guess[0x130];
    CXStr text_guess;                   // 0x130

    CXStr GetText_guess() const;
};

// FUNCTION: TITANIUM_EQMAIN 0x1006D500
// FUNCTION: TITANIUM 0x005B7C40
// Returns the edit control's stored text string.
CXStr TextAt130_guess::GetText_guess() const {
    return text_guess;
}

/* Edit-box tag table (class not known yet): keys at 0x1AC, table indices at 0x1D4, count at 0x224. */
struct EditWndTags_guess {
    char pad_000_guess[0x1ac];
    int keys_1ac_guess[10];             // 0x1AC
    int index_1d4_guess[20];            // 0x1D4
    int count_224_guess;                // 0x224

    int TagAdjust_guess(int value);
};

#define g_tagWidths_guess SUITE_ARRAY(int, 0x00665340, 0x100C328C)

// FUNCTION: TITANIUM_EQMAIN 0x1006D7B0
// FUNCTION: TITANIUM 0x005B8130
// Maps a position in the tagged text back to a printable character index.
int EditWndTags_guess::TagAdjust_guess(int value) {
    int sum = 0;
    for (int i = 0; i < count_224_guess; i++) {
        if (value >= keys_1ac_guess[i]) {
            sum -= g_tagWidths_guess[index_1d4_guess[i]];
        }
    }
    return value + sum;
}

// FUNCTION: TITANIUM 0x005B81F0
// Returns 0; no arguments, EAX unused by the callers (the ECX evidence says no `this`).
int FUN_005b81f0_guess() {
    return 0;
}

/* A node at CEditWnd+0x74 (its +8 is read). */
struct CEditWndNode_guess {
    char pad_000_guess[8];
    int value_008_guess;                // 0x08
};

/* Head of the printable-char segment table: the node at 0x74, the count at 0x238 (0x240 bytes). */
struct CEditWndSegHead_guess {
    char pad_000_guess[0x74];
    CEditWndNode_guess* node_074_guess; // 0x74
    char pad_078_guess[0x238 - 0x78];
    int count_238_guess;                // 0x238
    char pad_23c_guess[0x240 - 0x23C];
};

/* The table object at 0x240 (mask, shift, table): a base at its own offset, so ElemAt runs on this+0x240. */
struct CEditWndSegTable_guess {
    int mask_240_guess;                 // 0x240
    int shift_244_guess;                // 0x244
    int** seg_248_guess;                // 0x248

    int ElemAt_guess(int i) const {
        return seg_248_guess[i >> shift_244_guess][i & mask_240_guess];
    }
};

struct CEditWndSeg_guess : CEditWndSegHead_guess, CEditWndSegTable_guess {
    int GetLineForPrintableChar(int x) const;
    int GetPrintableCharWidth_guess(int i) const;
};

// FUNCTION: TITANIUM_EQMAIN 0x1006D8A0
// FUNCTION: TITANIUM 0x005B8220
// Returns the display line that contains a given printable character index.
int CEditWndSeg_guess::GetLineForPrintableChar(int x) const {
    int i = 0;
    int n = count_238_guess;
    if (0 < n) {
        do {
            if (x < seg_248_guess[i >> shift_244_guess][i & mask_240_guess]) {
                break;
            }
            i++;
        } while (i < n);
    }
    return i - 1;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006D900
// FUNCTION: TITANIUM 0x005B8280
// Returns the number of printable characters on one wrapped display line.
int CEditWndSeg_guess::GetPrintableCharWidth_guess(int i) const {
    if (i < 0 || i >= count_238_guess) {
        return 0;
    }
    if (i == count_238_guess - 1) {
        int end = node_074_guess ? node_074_guess->value_008_guess : 0;
        return end - ElemAt_guess(i);
    }
    return ElemAt_guess(i + 1) - ElemAt_guess(i);
}

// The handle at the global 0x102E27EC: its first field is the record pointer.
struct GuardRec_guess {
    unsigned int pad_000_guess[18];   // 0x00-0x47
    void* owner_048_guess;            // 0x48: the object that holds the guard
    unsigned int pad_04c_guess[8];    // 0x4C-0x6B
    int count_06c_guess;              // 0x6C

    // EXTERNAL: TITANIUM_EQMAIN 0x10054B40 GuardRec_guess::Owner_guess
    // EXTERNAL: TITANIUM 0x005AE150 GuardRec_guess::Owner_guess
    void* Owner_guess();              // returns owner_048 (mov eax,[ecx+48h]; ret)
};

struct GuardHandle_guess {
    GuardRec_guess* rec_000_guess;    // 0x00
};

// eqgame VA 0x0099D334 is the twin of 0x102E27EC in the other Suite files (tu_015, tu_016, tu_087).
#define g_guardHandle_guess SUITE_GLOBAL(GuardHandle_guess*, 0x0099D334, 0x102E27EC)

// The object at the global 0x102E2878 (its callees are not in this repo yet).
struct GateSuite_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100541A0 GateSuite_guess::SetImeTargetWnd_guess
    // EXTERNAL: TITANIUM 0x005ACE60 GateSuite_guess::SetImeTargetWnd_guess
    int SetImeTargetWnd_guess(void* target_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100544A0 GateSuite_guess::EnableIme_guess
    // EXTERNAL: TITANIUM 0x005AD160 GateSuite_guess::EnableIme_guess
    void EnableIme_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100544C0 GateSuite_guess::DisableIme_guess
    // EXTERNAL: TITANIUM 0x005AD180 GateSuite_guess::DisableIme_guess
    void DisableIme_guess();
    // EXTERNAL: TITANIUM 0x00604A00 GateSuite_guess::GateCheck047_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10040800 GateSuite_guess::GateCheck047_guess
    int GateCheck047_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10054300 GateSuite_guess::IsImeDisabled_guess
    // EXTERNAL: TITANIUM 0x005ACFC0 GateSuite_guess::IsImeDisabled_guess
    bool IsImeDisabled_guess();
};

// eqgame VA of this global is not known in this repo: 0 until the twin is found.
#define g_gateSuite_guess SUITE_GLOBAL(GateSuite_guess*, 0x0099D3F8, 0x102E2878)

// The object the three functions are members of (real name unknown).
struct GuardOwner_guess {
    int ReleaseGuard_guess(int, int);
    int ActivateIme_guess(void* other_guess);
    void DeactivateIme_guess(void* other_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D4F0 GuardOwner_guess::FUN_1008d4f0_guess
    // EXTERNAL: TITANIUM 0x005BA200 GuardOwner_guess::FUN_1008d4f0_guess
    int FUN_1008d4f0_guess(void* value_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1006D300
// FUNCTION: TITANIUM 0x005B7A40
// Releases this window's hold on the shared guard record, clearing the owner when the count reaches zero.
int GuardOwner_guess::ReleaseGuard_guess(int, int)
{
    if (g_guardHandle_guess->rec_000_guess->owner_048_guess == this) {
        GuardRec_guess* rec = g_guardHandle_guess->rec_000_guess;
        if (--rec->count_06c_guess <= 0) {
            rec->owner_048_guess = 0;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006D330
// FUNCTION: TITANIUM 0x005B7A70
// Makes this control the IME target and enables IME input when another window asks.
int GuardOwner_guess::ActivateIme_guess(void* other_guess)
{
    if (this != other_guess && g_gateSuite_guess != 0) {
        g_gateSuite_guess->SetImeTargetWnd_guess(this);
        g_gateSuite_guess->EnableIme_guess();
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006D360
// FUNCTION: TITANIUM 0x005B7AA0
// Disables IME input and passes the other window to the shared deactivation helper.
void GuardOwner_guess::DeactivateIme_guess(void* other_guess)
{
    if (this != other_guess && g_gateSuite_guess != 0) {
        g_gateSuite_guess->DisableIme_guess();
    }
    FUN_1008d4f0_guess(other_guess);
}

// The (x, y) pair written through the first stack argument.
struct EditPoint047_guess {
    int x_guess;                        // 0x00
    int y_guess;                        // 0x04
};

// The same pair passed by value (8 bytes): the user copy ctor makes the argument a named temporary.
struct EditPointArg047_guess {
    int x_guess;                        // 0x00
    int y_guess;                        // 0x04
    EditPointArg047_guess(const EditPointArg047_guess& other_guess)
        : x_guess(other_guess.x_guess), y_guess(other_guess.y_guess) {}
};

// The point the caret getters return through a hidden pointer (a CXPoint with a user copy ctor and dtor).
struct EditPointRet047_guess {
    int x_guess;                        // 0x00
    int y_guess;                        // 0x04
    EditPointRet047_guess() {}
    EditPointRet047_guess(const EditPointRet047_guess& other_guess)
        : x_guess(other_guess.x_guess), y_guess(other_guess.y_guess) {}
    ~EditPointRet047_guess() {}
};

// A 16-byte rect (left, top, right, bottom); the origin is its left and top.
struct EditRect047_guess {
    int left_guess;                     // 0x00
    int top_guess;                      // 0x04
    int right_guess;                    // 0x08
    int bottom_guess;                   // 0x0C

    int Width_guess() const { return right_guess - left_guess; }
};

// Virtual slots 0..70 of the object (0xE4 is slot 57, 0x118 is slot 70). Only 57 and 70 are called here.
struct EditSlots047_guess {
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
    virtual EditRect047_guess Slot57_guess();                   // +0xE4: origin rect, hidden return; callee pops 4
    virtual void Slot58_guess();
    virtual void Slot59_guess();
    virtual void Slot60_guess();
    virtual void Slot61_guess();
    virtual void Slot62_guess();
    virtual void Slot63_guess();
    virtual void Slot64_guess();
    virtual void Slot65_guess();
    virtual void Slot66_guess();
    virtual void Slot67_guess();
    virtual void Slot68_guess();
    virtual void Slot69_guess();
    virtual int Slot70_guess();                                 // +0x118: no arguments, returns int
    virtual CXStr Slot71_guess();                               // +0x11C: CXStr by value (hidden return)
    virtual EditPoint047_guess Slot72_guess();                  // +0x120: point, hidden return; callee pops 4
    virtual EditPoint047_guess Slot73_guess(int index_guess);   // +0x124: point of a character index
    virtual void Slot74_guess();
    virtual void Slot75_guess();
    virtual CXStr Slot76_guess();                               // +0x130: the text, hidden return; callee pops 4
};

// The text's substring result: a CXStr with an out-of-line destructor (0x10019380).
struct EditSub047_guess {
    CStrRep* Ptr_guess;                 // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 ??1EditSub047_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x004482FB ??1EditSub047_guess@@QAE@XZ
    ~EditSub047_guess();
};

// The CXStr at +0x74 of the object; its substring call is 0x10057770 (landed as W::F).
struct EditText047_guess {
    CStrRep* Ptr_guess;                 // 0x00: the length is at Ptr+8
    // EXTERNAL: TITANIUM_EQMAIN 0x10057770 EditText047_guess::Sub_guess
    // EXTERNAL: TITANIUM 0x004647E6 EditText047_guess::Sub_guess
    EditSub047_guess Sub_guess(int start_guess, int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10045B00 EditText047_guess::GetChar_guess
    // EXTERNAL: TITANIUM 0x004CC626 EditText047_guess::GetChar_guess
    char GetChar_guess(int index_guess) const;
    // EXTERNAL: TITANIUM_EQMAIN 0x100439C0 EditText047_guess::FindChar_guess
    // EXTERNAL: TITANIUM 0x005723B0 EditText047_guess::FindChar_guess
    bool FindChar_guess(char c_guess, int* pos_guess) const;
};

// The line-start list at 0x238: the printable char index where each line begins. Count at +0,
// mask at +8, shift at +0xC, block table at +0x10, growable flag at +0x18.
struct EditLineList047_guess {
    int count_guess;                    // 0x00
    int pad_004_guess;                  // 0x04
    unsigned int mask_guess;            // 0x08
    int shift_guess;                    // 0x0C
    int** blocks_guess;                 // 0x10
    int pad_014_guess;                  // 0x14
    char growable_guess;                // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 EditLineList047_guess::EditLineList047_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 EditLineList047_guess::EditLineList047_guess
    EditLineList047_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 EditLineList047_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00548095 EditLineList047_guess::Grow_guess
    void Grow_guess(int wanted_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10059DF0 EditLineList047_guess::At_guess
    // EXTERNAL: TITANIUM 0x004814B6 EditLineList047_guess::At_guess
    int* At_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 ??1EditLineList047_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x004B73EE ??1EditLineList047_guess@@QAE@XZ
    ~EditLineList047_guess();
};

// The derived CEditWnd: vtable 0x100C1C10; its base is CEditWndDtor_guess (vtable 0x100C1AE0).
// Members in declaration order: the CXStr at 0x22C, then the line list at 0x238 (destroyed first).
// EXTERNAL: TITANIUM_EQMAIN 0x100C1C10 ??_7CEditWnd_guess@@6B@
// EXTERNAL: TITANIUM 0x00665200 ??_7CEditWnd_guess@@6B@
class CEditWnd_guess : public CEditWndCtor047_guess {
public:
    char pad_224_guess[0x22C - 0x224];      // 0x224
    CXStr text_22c_guess;                   // 0x22C
    char pad_230_guess[0x238 - 0x230];      // 0x230
    EditLineList047_guess lines_238_guess;  // 0x238

    CEditWnd_guess(CXWnd* parent_guess, int id_guess, const CXRectCtor047_guess& rect_guess,
                   unsigned int flags_guess);
    virtual ~CEditWnd_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1006D7F0
// FUNCTION: TITANIUM 0x005B8170
// Destructor for the full edit-box window; no edit-specific cleanup is done here.
CEditWnd_guess::~CEditWnd_guess() {}

// FUNCTION: TITANIUM_EQMAIN 0x1006D880
// FUNCTION: TITANIUM 0x005B8200
// GENERATED: CEditWnd_guess::`scalar deleting destructor'

// The Reserve member of CXStr (0x100438E0): the window's two CXStr fields are reserved to one character.
struct CXStrReserve047_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100438E0 CXStrReserve047_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x005722D0 CXStrReserve047_guess::Reserve_guess
    void Reserve_guess(int mode_guess);
};

// The window's fields as its constructor writes them (the same object as CEditWnd_guess, 0x254 bytes).
struct CEditWndInit047_guess {
    char pad_000_guess[0x64];               // 0x00
    int style_064_guess;                    // 0x64: window style, OR'd with the flags argument
    char pad_068_guess[0x74 - 0x68];        // 0x68
    CXStr text_074_guess;                   // 0x74
    char pad_078_guess[0xCC - 0x78];        // 0x78
    EditLineList047_guess cc_0cc_guess;     // 0xCC: printable-char list; the constructor appends 2
    char pad_0e8_guess[0x120 - 0xE8];       // 0xE8
    int selStart_120_guess;                 // 0x120
    int selEnd_124_guess;                   // 0x124
    char pad_128_guess[0x228 - 0x128];      // 0x128
    unsigned char flag_228_guess;           // 0x228
    unsigned char flag_229_guess;           // 0x229
    unsigned char flag_22a_guess;           // 0x22A
    unsigned char flag_22b_guess;           // 0x22B
    char pad_22c_guess[0x230 - 0x22C];      // 0x22C
    int field_230_guess;                    // 0x230
    unsigned short word_234_guess;          // 0x234
};

// FUNCTION: TITANIUM_EQMAIN 0x1006E040
// @early-stop: budget, structural ndiff=3, first-diff shape
// FUNCTION: TITANIUM 0x005B89C0
// Constructs a fully editable text field with empty text, no selection, and the caret enabled.
CEditWnd_guess::CEditWnd_guess(CXWnd* parent_guess, int id_guess,
    const CXRectCtor047_guess& rect_guess, unsigned int flags_guess)
    : CEditWndCtor047_guess(parent_guess, id_guess, rect_guess)
{
    CEditWndInit047_guess* v = (CEditWndInit047_guess*)this;
    EditLineList047_guess* cc = &v->cc_0cc_guess;
    int n = cc->count_guess;
    if (n >= 0) {
        cc->Grow_guess(n + 1);
        if (cc->growable_guess != 0) {
            cc->count_guess = n + 1;
            cc->blocks_guess[n >> cc->shift_guess][n & cc->mask_guess] = 2;
        }
    }
    v->selStart_120_guess = 0;
    v->selEnd_124_guess = 0;
    v->style_064_guess |= flags_guess | 0x80000;
    v->flag_229_guess = 0;
    v->flag_228_guess = 1;
    v->flag_22a_guess = 1;
    v->flag_22b_guess = 1;
    v->field_230_guess = 0;
    v->word_234_guess = 0x2a;
    ((CXStrReserve047_guess*)&v->text_074_guess)->Reserve_guess(1);
    ((CXStrReserve047_guess*)&text_130_guess)->Reserve_guess(1);
}

// The font object at +0x68: its height is 0x10051380, its text width 0x10051360.
struct EditFont047_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10051380 EditFont047_guess::Height_guess
    // EXTERNAL: TITANIUM 0x005A3A20 EditFont047_guess::Height_guess
    int Height_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10051360 EditFont047_guess::Measure_guess
    // EXTERNAL: TITANIUM 0x005A3A00 EditFont047_guess::Measure_guess
    int Measure_guess(EditSub047_guess* text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10051630 EditFont047_guess::BreakLines_guess
    // EXTERNAL: TITANIUM 0x005A3CD0 EditFont047_guess::BreakLines_guess
    void BreakLines_guess(const CXStr& text_guess, int width_guess, EditLineList047_guess* lines_guess,
                          int a_guess, int b_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100515E0 EditFont047_guess::DrawText_guess
    // EXTERNAL: TITANIUM 0x005A3C80 EditFont047_guess::DrawText_guess
    void DrawText_guess(const CXStr& text_guess, int x_guess, int y_guess, int width_guess,
                        EditRect047_guess* clip_guess, int color_guess, int a_guess, int b_guess);
};

struct CXStrText047_guess;

// The edit window as this function reads it.
struct EditView047_guess {
    char pad_000_guess[0x66];           // 0x00: vtable pointer, then the rest
    unsigned char flags_066_guess;      // 0x66: bit 0 moves y by the field at 0x10C
    char pad_067_guess;
    EditFont047_guess* font_068_guess;  // 0x68
    char pad_06c_guess[0x74 - 0x6C];
    EditText047_guess text_074_guess;   // 0x74
    char pad_078_guess[0x7C - 0x78];
    int field_07c_guess;                // 0x7C: the colour the caret text is drawn with
    char pad_080_guess[0x108 - 0x80];
    int field_108_guess;                // 0x108: content height less the visible height
    int field_10c_guess;                // 0x10C: vertical scroll offset, negative scrolls down
    char pad_110_guess[0x11C - 0x110];
    int align_11c_guess;                // 0x11C: 0 left, 1 centred, 2 right
    int selStart_120_guess;             // 0x120: selection start
    int selEnd_124_guess;               // 0x124: selection end
    int field_128_guess;                // 0x128: max length (-1 = none)
    int field_12c_guess;                // 0x12C
    CXStr text_130_guess;               // 0x130
    char pad_134_guess[0x224 - 0x134];
    int count_224_guess;                // 0x224: tag count (a tag is added below 10)
    unsigned char flag_228_guess;       // 0x228: the caret is the selection end
    bool flag_229_guess;                // 0x229: pt.x is right of the origin
    unsigned char flag_22a_guess;       // 0x22A
    unsigned char editable_22b_guess;   // 0x22B: SetEditable stores its argument here
    EditText047_guess filter_22c_guess; // 0x22C: chars in this string are refused
    int mode_230_guess;                 // 0x230: 1,2 letters; 3 digits; 4 alnum; other: any char
    char pad_234_guess[0x238 - 0x234];
    EditLineList047_guess lines_238_guess;  // 0x238: the printable-char line starts

    // EXTERNAL: TITANIUM 0x0059CE00 EditView047_guess::HasFocus_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C790 EditView047_guess::HasFocus_guess
    bool HasFocus_guess();
    // EXTERNAL: TITANIUM 0x0059CDD0 EditView047_guess::ClrFocus_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C760 EditView047_guess::ClrFocus_guess
    void ClrFocus_guess();

    void PointFromPrintableChar_guess(EditPoint047_guess* out_guess, int index_guess);
    void SetEditable(bool on_guess);
    void FilterInputStr_guess(CXStr* text_guess);
    CXStr GetSTMLSafeText();
    int GetHorzOffset_guess();
    void ReflowLines_guess(const CXStr& text_guess);
    void ReplaceSelection_guess(CXStr text_guess, char flag_guess);
    void ReplaceSelectionWithChar_guess(int c_guess, int flag_guess);
    void UpdateScrollRange_guess();
    void EnsureCaretVisible_guess();
    void ParseTags_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D100 EditView047_guess::HandleKeyboardMsgBase_guess
    // EXTERNAL: TITANIUM 0x0059D770 EditView047_guess::HandleKeyboardMsgBase_guess
    int HandleKeyboardMsgBase_guess(int key_guess, unsigned int flags_guess, char allow_guess);
    int HandleKeyboardMsg_guess(int key_guess, unsigned int flags_guess, char allow_guess);
    void SetText_guess(const CXStr& text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D050 EditView047_guess::GetClientClipRect_guess
    // EXTERNAL: TITANIUM 0x0059D6C0 EditView047_guess::GetClientClipRect_guess
    EditRect047_guess GetClientClipRect_guess();
    int DrawCaret_guess();

    EditPointRet047_guess GetCharIndexPt(int index_guess);
    EditPointRet047_guess GetSelStartPt_guess();
    EditPointRet047_guess GetSelEndPt_guess();
    EditPointRet047_guess GetCaretPt_guess();
    int SelectableCharFromPoint(EditPointArg047_guess pt_guess);
    void InsertTag_guess(const char* text_guess, const char* link_guess);
    int HandleMouseMove_guess(EditPointArg047_guess* pt_guess, unsigned int flags_guess);
    int HandleLButtonDown_guess(EditPointArg047_guess* pt_guess, unsigned char flags_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004E640 EditView047_guess::SetFocus_guess
    // EXTERNAL: TITANIUM 0x0059EDF0 EditView047_guess::SetFocus_guess
    void SetFocus_guess();
    int Draw_guess();
};

// The caret: drawn with the font when this window owns the guard, the editable flag is set, and the blink
// bit (0x200) of the tick count is on.
// FUNCTION: TITANIUM_EQMAIN 0x1006D200
// FUNCTION: TITANIUM 0x005B7940
// Draws the blinking caret bar at the insertion point while this control owns keyboard input.
int EditView047_guess::DrawCaret_guess() {
    if (editable_22b_guess == 0) {
        return 0;
    }
    if (font_068_guess == 0) {
        return -1;
    }
    EditRect047_guess rect_guess = ((EditSlots047_guess*)this)->Slot57_guess();
    EditRect047_guess clip_guess = GetClientClipRect_guess();
    EditPoint047_guess pt_guess = ((EditSlots047_guess*)this)->Slot72_guess();
    GuardRec_guess* rec_guess = g_guardHandle_guess->rec_000_guess;
    if (this == rec_guess->Owner_guess() && (GetTickCount() & 0x200) != 0) {
        CXStr caret_guess("|");
        font_068_guess->DrawText_guess(caret_guess, pt_guess.x_guess, pt_guess.y_guess,
            rect_guess.right_guess - rect_guess.left_guess, &clip_guess, field_07c_guess, 1, 0);
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006D9B0
// FUNCTION: TITANIUM 0x005B8330
// Maps a printable character index to its drawing point in the scrolling edit text.
void EditView047_guess::PointFromPrintableChar_guess(EditPoint047_guess* out_guess, int index_guess) {
    if (font_068_guess == 0) {
        out_guess->x_guess = -1;
        out_guess->y_guess = -1;
        return;
    }
    EditRect047_guess origin_guess = ((EditSlots047_guess*)this)->Slot57_guess();
    int lineHeight_guess = font_068_guess->Height_guess();
    EditPoint047_guess pt_guess;
    pt_guess.x_guess = origin_guess.left_guess;
    if (index_guess < 0 || index_guess > (text_074_guess.Ptr_guess ? text_074_guess.Ptr_guess->length : 0)) {
        out_guess->y_guess = origin_guess.top_guess;
    } else {
        CEditWndSeg_guess* seg_guess = (CEditWndSeg_guess*)this;
        int line_guess = seg_guess->GetLineForPrintableChar(index_guess);
        if (line_guess < 0) {
            out_guess->y_guess = origin_guess.top_guess;
        } else {
            int y_guess = line_guess * lineHeight_guess + origin_guess.top_guess;
            int start_guess = seg_guess->ElemAt_guess(line_guess);
            int len_guess = index_guess - start_guess;
            if (len_guess != 0) {
                EditSub047_guess sub_guess = text_074_guess.Sub_guess(start_guess, len_guess);
                pt_guess.x_guess += font_068_guess->Measure_guess(&sub_guess);
            }
            pt_guess.x_guess += ((EditSlots047_guess*)this)->Slot70_guess();
            if ((flags_066_guess & 1) != 0) {
                y_guess -= field_10c_guess;
            }
            out_guess->y_guess = y_guess;
            out_guess->x_guess = pt_guess.x_guess;
            return;
        }
    }
    out_guess->x_guess = origin_guess.left_guess;
}

// The 32-bit word at +0x64 of the edit window: bit 16 is a flag, read as `(word >> 16) & 1`.
struct EditWord064_guess {
    char pad_000_guess[0x64];           // 0x00
    unsigned int word_064_guess;        // 0x64
};

// The point of a printable-char index: its line's top plus the text width before it on that line. At the
// start of a soft-wrapped line (the char before it is not a newline) it sits at the end of the previous line.
// FUNCTION: TITANIUM_EQMAIN 0x1006DDC0
// @early-stop: budget, structural ndiff=78, first-diff frame
// FUNCTION: TITANIUM 0x005B8740
// Computes where a character index places the caret or a selection endpoint, allowing for newlines.
EditPointRet047_guess EditView047_guess::GetCharIndexPt(int index_guess) {
    EditPointRet047_guess ret_guess;
    if (font_068_guess == 0) {
        ret_guess.x_guess = 0;
        ret_guess.y_guess = 0;
        return ret_guess;
    }
    EditRect047_guess rect_guess = ((EditSlots047_guess*)this)->Slot57_guess();
    int height_guess = font_068_guess->Height_guess();
    EditPoint047_guess pt_guess;
    pt_guess.x_guess = rect_guess.left_guess;
    if (index_guess < 0
        || index_guess > (text_074_guess.Ptr_guess ? text_074_guess.Ptr_guess->length : 0)) {
        ret_guess.x_guess = rect_guess.left_guess;
        ret_guess.y_guess = rect_guess.top_guess;
        return ret_guess;
    }
    CEditWndSeg_guess* seg_guess = (CEditWndSeg_guess*)this;
    int line_guess = seg_guess->GetLineForPrintableChar(index_guess);
    if (line_guess < 0) {
        ret_guess.x_guess = rect_guess.left_guess;
        ret_guess.y_guess = rect_guess.top_guess;
        return ret_guess;
    }
    int y_guess = line_guess * height_guess + rect_guess.top_guess;
    int start_guess = seg_guess->ElemAt_guess(line_guess);
    CXStr text_guess = ((EditSlots047_guess*)this)->Slot71_guess();
    int count_guess = index_guess - start_guess;
    if (count_guess == 0) {
        if (flag_229_guess != 0 && line_guess > 0) {
            if (((EditText047_guess*)&text_guess)->GetChar_guess(index_guess) != '\n') {
                y_guess -= height_guess;
                int prevStart_guess = *lines_238_guess.At_guess(line_guess - 1);
                int prevCount_guess = seg_guess->GetPrintableCharWidth_guess(line_guess - 1);
                EditSub047_guess sub_guess = ((EditText047_guess*)&text_guess)->Sub_guess(
                    prevStart_guess, prevCount_guess);
                pt_guess.x_guess += font_068_guess->Measure_guess(&sub_guess);
            }
        }
    } else {
        EditSub047_guess sub_guess = ((EditText047_guess*)&text_guess)->Sub_guess(
            start_guess, count_guess);
        pt_guess.x_guess += font_068_guess->Measure_guess(&sub_guess);
    }
    pt_guess.x_guess += ((EditSlots047_guess*)this)->Slot70_guess();
    if (((((EditWord064_guess*)this)->word_064_guess >> 16) & 1) != 0) {
        y_guess -= field_10c_guess;
    } else {
        y_guess += (rect_guess.bottom_guess - rect_guess.top_guess - height_guess) / 2;
    }
    ret_guess.x_guess = pt_guess.x_guess;
    ret_guess.y_guess = y_guess;
    return ret_guess;
}

// FUNCTION: TITANIUM 0x005B7EA0
// Turns editing on or off; turning it off also removes keyboard focus from the control.
void EditView047_guess::SetEditable(bool on_guess) {
    editable_22b_guess = on_guess;
    if (!on_guess) {
        if (HasFocus_guess()) {
            ClrFocus_guess();
        }
    }
}

// The text as a CXStr with the members this function calls. Its operator= is the header's (0x00571F70).
struct CXStrText047_guess : CXStr {
    using CXStr::operator=;
    // EXTERNAL: TITANIUM 0x005722D0 CXStrText047_guess::SetEncoding_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100438E0 CXStrText047_guess::SetEncoding_guess
    void SetEncoding_guess(int encoding_guess);
    // EXTERNAL: TITANIUM 0x005715D0 CXStrText047_guess::GetUnicode_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A70 CXStrText047_guess::GetUnicode_guess
    unsigned short GetUnicode_guess(int index_guess) const;
    // EXTERNAL: TITANIUM 0x00572570 CXStrText047_guess::SetChar_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10043CF0 CXStrText047_guess::SetChar_guess
    void SetChar_guess(int index_guess, int c_guess);
    // EXTERNAL: TITANIUM 0x00572F20 CXStrText047_guess::Insert_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10044630 CXStrText047_guess::Insert_guess
    void Insert_guess(int index_guess, const CXStr& text_guess);
    // EXTERNAL: TITANIUM 0x004647E6 CXStrText047_guess::Mid_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10057770 CXStrText047_guess::Mid_guess
    CXStrText047_guess Mid_guess(int start_guess, int count_guess) const;
    // EXTERNAL: TITANIUM 0x00573B10 CXStrText047_guess::Compare_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100450D0 CXStrText047_guess::Compare_guess
    int Compare_guess(const CXStr& other_guess, int ignoreCase_guess) const;
    // EXTERNAL: TITANIUM 0x00572C10 CXStrText047_guess::Append_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 CXStrText047_guess::Append_guess
    void Append_guess(const CXStr& text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10042AC0 CXStrText047_guess::GetEncoding_guess
    // EXTERNAL: TITANIUM 0x00571620 CXStrText047_guess::GetEncoding_guess
    int GetEncoding_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x10001040 CXStrText047_guess::Left_guess
    // EXTERNAL: TITANIUM 0x0050176F CXStrText047_guess::Left_guess
    CXStr Left_guess(int count_guess) const;
    // EXTERNAL: TITANIUM_EQMAIN 0x10043740 CXStrText047_guess::Delete_guess
    // EXTERNAL: TITANIUM 0x00572130 CXStrText047_guess::Delete_guess
    void Delete_guess(int start_guess, int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043810 CXStrText047_guess::InsertChar_guess
    // EXTERNAL: TITANIUM 0x00572200 CXStrText047_guess::InsertChar_guess
    void InsertChar_guess(int index_guess, int c_guess);
};

// The character-class tests of the mode (CRT; wint_t is unsigned short).
// EXTERNAL: TITANIUM_EQMAIN 0x1009AA51 _iswalpha
// EXTERNAL: TITANIUM 0x006124E5 _iswalpha
int __cdecl _iswalpha(unsigned short c_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x1009AA62 _iswdigit
// EXTERNAL: TITANIUM 0x00612504 _iswdigit
int __cdecl _iswdigit(unsigned short c_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x1009AA7E _iswalnum
// EXTERNAL: TITANIUM 0x00612520 _iswalnum
int __cdecl _iswalnum(unsigned short c_guess);

// Erases the chars the edit box refuses: the mode's class test fails, or the filter string holds the char.
// Char 0x12 is always erased. The text is made Unicode first.
// FUNCTION: TITANIUM_EQMAIN 0x1006D540
// @early-stop: budget, diff ndiff=4, first-diff order_only
// FUNCTION: TITANIUM 0x005B7C80
// Removes characters forbidden by the edit box's input mode and filter list before insertion.
void EditView047_guess::FilterInputStr_guess(CXStr* text_guess) {
    CXStrText047_guess* text = (CXStrText047_guess*)text_guess;
    text->SetEncoding_guess(1);
    for (int i = 0; i < (text->Ptr ? text->Ptr->length : 0); i++) {
        unsigned short c_guess = text->GetUnicode_guess(i);
        int ok_guess = 1;
        if (mode_230_guess == 2 || mode_230_guess == 1) {
            ok_guess = _iswalpha(c_guess);
        } else if (mode_230_guess == 3) {
            ok_guess = _iswdigit(c_guess);
        } else if (mode_230_guess == 4) {
            ok_guess = _iswalnum(c_guess);
        } else if (c_guess == 0x12) {
            text->Delete_guess(i, 1);
            i--;
            continue;
        }
        int pos_guess;
        if (ok_guess == 0 || (filter_22c_guess.Ptr_guess != 0 && filter_22c_guess.Ptr_guess->length > 0 &&
                              filter_22c_guess.FindChar_guess((char)c_guess, &pos_guess))) {
            text->Delete_guess(i, 1);
            i--;
        }
    }
}

// STML-safe text: "&" becomes "&AMP;" unless "AMP;" already follows it, "<" becomes "&LT;".
// FUNCTION: TITANIUM 0x005B7ED0
// Returns the edit text with ampersands and less-than signs escaped as STML entities.
CXStr EditView047_guess::GetSTMLSafeText() {
    CXStrText047_guess text;
    text = ((EditSlots047_guess*)this)->Slot76_guess();
    text.SetEncoding_guess(1);
    for (int i = 0; i < (text.Ptr ? text.Ptr->length : 0); i++) {
        unsigned short c_guess = text.GetUnicode_guess(i);
        if (c_guess == '&') {
            if (text.Mid_guess(i + 1, 4).Compare_guess("AMP;", 0) != 0) {
                text.Insert_guess(i + 1, "AMP;");
            }
        } else if (c_guess == '<') {
            text.SetChar_guess(i, '&');
            text.Insert_guess(i + 1, "LT;");
        }
    }
    return text;
}

// CXStr::Left (eqmain 0x10001040): the first `count` characters, returned by value (hidden return).
struct CXStrLeft047_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10001040 CXStrLeft047_guess::Left_guess
    // EXTERNAL: TITANIUM 0x0050176F CXStrLeft047_guess::Left_guess
    CXStr Left_guess(int count_guess);
};

// Horizontal offset of the text: 0 when the flag at +0x64 bit 16 is set; the text is cut at the caret when it
// does not fit; then the offset is right-aligned (align 2 or no fit) or centred (align 1).
// FUNCTION: TITANIUM_EQMAIN 0x1006D600
// @early-stop: budget, structural ndiff=80, first-diff eh_state
// FUNCTION: TITANIUM 0x005B7D40
// Computes the horizontal offset of single-line edit text for alignment or caret visibility.
int EditView047_guess::GetHorzOffset_guess() {
    unsigned int hi_guess = ((EditWord064_guess*)this)->word_064_guess >> 16;
    if (hi_guess & 1) {
        return 0;
    }
    CXStr text_guess = ((EditSlots047_guess*)this)->Slot71_guess();
    EditRect047_guess rect_guess = ((EditSlots047_guess*)this)->Slot57_guess();
    GuardRec_guess* rec_guess = g_guardHandle_guess->rec_000_guess;
    if (this == rec_guess->Owner_guess()) {
        text_guess += "|";
    }
    int width_guess = font_068_guess->Measure_guess((EditSub047_guess*)&text_guess);
    if (width_guess + 5 > rect_guess.Width_guess()) {
        text_guess = ((CXStrLeft047_guess*)&text_guess)->Left_guess(
            flag_228_guess != 0 ? selEnd_124_guess : selStart_120_guess);
    }
    width_guess = font_068_guess->Measure_guess((EditSub047_guess*)&text_guess);
    int offset_guess = 0;
    if (width_guess + 5 > rect_guess.Width_guess() || align_11c_guess == 2) {
        offset_guess = rect_guess.right_guess - width_guess - rect_guess.left_guess - 5;
    } else if (align_11c_guess == 1) {
        offset_guess = (rect_guess.right_guess - width_guess - rect_guess.left_guess) / 2;
    }
    return offset_guess;
}

/* Tag length table: eqmain .rdata; eqgame address not known yet (0). */
#define g_tagLen_guess SUITE_ARRAY(int, 0x00665340, 0x100C328C)

/* The same object read as its range arrays: lower bounds 0x134, upper bounds 0x15C, tag index 0x1D4,
 * count 0x224. */
struct TextTags_guess {
    char pad_000_guess[0x134];
    int lo_guess[10];                   // 0x134: range start (printable index)
    int hi_guess[10];                   // 0x15C: range end
    int loTag_guess[10];                // 0x184: range start in the tagged text
    int hiTag_guess[10];                // 0x1AC: range end in the tagged text
    int tagIdx_guess[10];               // 0x1D4: index into the tag length table
    char pad_1FC_guess[0x28];           // 0x1FC
    int count_guess;                    // 0x224

    int ConvertIndexPrintableToTagged_guess(int value);
};



// FUNCTION: TITANIUM_EQMAIN 0x1006D760
// FUNCTION: TITANIUM 0x005B80E0
// Converts a printable character index to its corresponding position in the tagged text.
int TextTags_guess::ConvertIndexPrintableToTagged_guess(int value) {
    int i;
    int sum;
    for (;;) {
        sum = 0;
        i = 0;
        while (true) {
            if (i >= count_guess) return sum + value;
            if (value > lo_guess[i] && value < hi_guess[i]) break;
            if (value >= hi_guess[i]) sum += g_tagLen_guess[tagIdx_guess[i]];
            i++;
        }
        value = lo_guess[i];
    }
}

// The printable char under the point. Bit 16 of the flags moves y by the scroll offset at 0x10C. Returns -1
// without a font, 0 for a zero line height; otherwise the index, tag-adjusted.
// FUNCTION: TITANIUM_EQMAIN 0x1006DB20
// @early-stop: budget, structural ndiff=69, first-diff shape
// FUNCTION: TITANIUM 0x005B84A0
// Finds the character nearest a mouse point for caret placement or text selection.
int EditView047_guess::SelectableCharFromPoint(EditPointArg047_guess pt_guess) {
    if (font_068_guess == 0) {
        return -1;
    }
    int lineHeight_guess = font_068_guess->Height_guess();
    EditRect047_guess rect_guess = ((EditSlots047_guess*)this)->Slot57_guess();
    CXStr piece_guess;
    if (lineHeight_guess == 0) {
        return 0;
    }
    int y_guess = pt_guess.y_guess;
    unsigned int flags_guess = ((EditWord064_guess*)this)->word_064_guess;
    if (HIWORD(flags_guess) & 1) {
        y_guess += field_10c_guess;
    }
    pt_guess.x_guess -= ((EditSlots047_guess*)this)->Slot70_guess();
    int line_guess = (y_guess - rect_guess.top_guess) / lineHeight_guess;
    EditLineList047_guess* lines_guess = &lines_238_guess;
    if (line_guess >= lines_guess->count_guess) {
        return text_074_guess.Ptr_guess ? text_074_guess.Ptr_guess->length : 0;
    }
    if (line_guess < 0) {
        return 0;
    }
    CEditWndSeg_guess* seg_guess = (CEditWndSeg_guess*)this;
    int start_guess = lines_guess->blocks_guess[line_guess >> lines_guess->shift_guess]
                                               [line_guess & lines_guess->mask_guess];
    int result_guess = start_guess;
    if (pt_guess.x_guess >= rect_guess.left_guess) {
        unsigned int flags2_guess = ((EditWord064_guess*)this)->word_064_guess;
        if ((HIWORD(flags2_guess) & 1) && pt_guess.x_guess > rect_guess.right_guess) {
            if (line_guess == lines_guess->count_guess - 1) {
                if (text_074_guess.Ptr_guess != 0) {
                    result_guess = text_074_guess.Ptr_guess->length;
                } else {
                    result_guess = 0;
                }
            } else {
                result_guess = *lines_guess->At_guess(line_guess + 1);
            }
        } else {
            result_guess = -1;
            int width_guess = seg_guess->GetPrintableCharWidth_guess(line_guess);
            if (width_guess > 0) {
                int i_guess = 0;
                do {
                    piece_guess = ((CXStrText047_guess*)&text_074_guess)->Mid_guess(start_guess, i_guess + 1);
                    if (pt_guess.x_guess < font_068_guess->Measure_guess((EditSub047_guess*)&piece_guess)
                                           + rect_guess.left_guess) {
                        result_guess = start_guess + i_guess;
                        break;
                    }
                    i_guess++;
                } while (i_guess < seg_guess->GetPrintableCharWidth_guess(line_guess));
            }
        }
    }
    if (result_guess == -1) {
        int end_guess = seg_guess->GetPrintableCharWidth_guess(line_guess) + start_guess;
        if (end_guess > 0 && text_074_guess.GetChar_guess(end_guess - 1) == '\n') {
            end_guess = end_guess - 1;
        }
        result_guess = end_guess;
    }
    TextTags_guess* tags_guess = (TextTags_guess*)this;
    for (int i_guess = 0; i_guess < count_224_guess; i_guess++) {
        if (tags_guess->lo_guess[i_guess] <= result_guess && result_guess < tags_guess->hi_guess[i_guess]) {
            result_guess = tags_guess->lo_guess[i_guess];
            break;
        }
    }
    return result_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006E000
// FUNCTION: TITANIUM 0x005B8980
// Returns the display point where the current text selection starts.
EditPointRet047_guess EditView047_guess::GetSelStartPt_guess() {
    return GetCharIndexPt(selStart_120_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1006E020
// FUNCTION: TITANIUM 0x005B89A0
// Returns the display point where the current text selection ends.
EditPointRet047_guess EditView047_guess::GetSelEndPt_guess() {
    return GetCharIndexPt(selEnd_124_guess);
}

// The 32-bit flags word at 0x64: bit 16 moves the lines by the scroll offset, bit 17 draws each char as '*',
// bit 18 makes Enter insert a newline, bit 19 enables the key handling (the constructor always sets it).
struct EditFlags047_guess {
    char pad_000_guess[0x64];           // 0x00
    unsigned int low_064_guess : 16;    // 0x64: bits 0-15
    unsigned int scroll_guess : 1;      // 0x64 bit 16
    unsigned int password_guess : 1;    // 0x64 bit 17
    unsigned int multiline_guess : 1;   // 0x64 bit 18
    unsigned int keyHandling_guess : 1; // 0x64 bit 19
};

// The tag colour table (eqmain .rdata); the eqgame address is not known yet.
#define g_tagColor_guess SUITE_ARRAY(int, 0x00665344, 0x100C3290)

// EXTERNAL: TITANIUM_EQMAIN 0x10018080 TagColor047_guess
// EXTERNAL: TITANIUM 0x00559456 TagColor047_guess
int TagColor047_guess(int index_guess);

// EXTERNAL: TITANIUM_EQMAIN 0x1004CC70 FillRect047_guess
// EXTERNAL: TITANIUM 0x0059D2E0 FillRect047_guess
void FillRect047_guess(EditRect047_guess* rect_guess, int color_guess, EditRect047_guess* clip_guess);

// Paints the text run by run: each run ends at a line start, a tag bound or the selection edge. The run is
// measured and drawn at the pen; the selected run is drawn over a bar, in the inverted colour.
// FUNCTION: TITANIUM_EQMAIN 0x1006E3F0
// @early-stop: budget, structural ndiff=180, first-diff frame
// FUNCTION: TITANIUM 0x005B8D70
// Draws the edit box's text with wrapped lines, tag colors, password masking and the selection bar.
int EditView047_guess::Draw_guess() {
    EditRect047_guess clip_guess = GetClientClipRect_guess();
    EditRect047_guess bar_guess;
    EditRect047_guess rect_guess = ((EditSlots047_guess*)this)->Slot57_guess();
    int penY_guess;
    int penX_guess;
    int lineX_guess;
    int lineCount_guess;
    int lineHeight_guess;
    int nextLine_guess;
    int stateTag_guess;
    int line_guess;
    int hitLine_guess;
    int color_guess;
    int length_guess;
    int pos_guess;
    int end_guess;
    bool sel_guess;
    int x_guess = rect_guess.left_guess;
    int y_guess = rect_guess.top_guess;
    lineHeight_guess = font_068_guess->Height_guess();
    ParseTags_guess();
    x_guess += ((EditSlots047_guess*)this)->Slot70_guess();
    if (((EditFlags047_guess*)this)->scroll_guess != 0) {
        y_guess -= field_10c_guess;
    } else {
        y_guess += (rect_guess.bottom_guess - rect_guess.top_guess - lineHeight_guess) / 2;
    }
    penX_guess = x_guess;
    lineX_guess = x_guess;
    penY_guess = y_guess;
    TextTags_guess* tags_guess = (TextTags_guess*)this;
    int tag_guess = -1;
    pos_guess = 0;
    line_guess = 0;
    hitLine_guess = 0;
    length_guess = text_074_guess.Ptr_guess ? text_074_guess.Ptr_guess->length : 0;
    if (count_224_guess > 0) {
        tag_guess = 10;
    }
    lineCount_guess = lines_238_guess.count_guess;
    if (length_guess > 0) {
        do {
            color_guess = field_07c_guess;
            if (pos_guess < selStart_120_guess || pos_guess >= selEnd_124_guess) {
                sel_guess = false;
                if (selStart_120_guess > 0 && pos_guess < selStart_120_guess) {
                    end_guess = selStart_120_guess;
                } else {
                    end_guess = length_guess;
                }
            } else {
                sel_guess = true;
                end_guess = selEnd_124_guess;
            }
            nextLine_guess = line_guess + 1;
            int lineNext_guess = 10000;
            int boundary_guess = 10000;
            int nextTag_guess = tag_guess;
            stateTag_guess = tag_guess;
            if (nextLine_guess < lineCount_guess) {
                lineNext_guess = lines_238_guess.blocks_guess[nextLine_guess >> lines_238_guess.shift_guess]
                                                             [nextLine_guess & lines_238_guess.mask_guess];
            }
            if (tag_guess >= 0) {
                if (tag_guess < 10) {
                    boundary_guess = tags_guess->hi_guess[tag_guess];
                    color_guess = TagColor047_guess(g_tagColor_guess[tags_guess->tagIdx_guess[tag_guess]]);
                    nextTag_guess = tag_guess + 11;
                    if (tag_guess == count_224_guess - 1) {
                        nextTag_guess = -1;
                    }
                } else {
                    boundary_guess = tags_guess->lo_guess[tag_guess - 10];
                    nextTag_guess = tag_guess - 10;
                }
            }
            if (lineNext_guess < boundary_guess) {
                if (lineNext_guess <= end_guess) {
                    end_guess = lineNext_guess;
                    hitLine_guess = nextLine_guess;
                }
            } else {
                if (boundary_guess <= end_guess) {
                    end_guess = boundary_guess;
                }
                stateTag_guess = nextTag_guess;
                if (lineNext_guess <= boundary_guess) {
                    if (lineNext_guess <= end_guess) {
                        end_guess = lineNext_guess;
                        hitLine_guess = nextLine_guess;
                    }
                }
            }
            CXStrText047_guess sub_guess = ((CXStrText047_guess*)&text_074_guess)->Mid_guess(pos_guess, end_guess - pos_guess);
            if (((EditFlags047_guess*)this)->password_guess != 0) {
                int n_guess = sub_guess.Ptr ? sub_guess.Ptr->length : 0;
                sub_guess.~CXStrText047_guess();
                for (; n_guess > 0; n_guess--) {
                    sub_guess.InsertChar_guess(0, '*');
                }
            }
            int width_guess = font_068_guess->Measure_guess((EditSub047_guess*)&sub_guess);
            int textColor_guess = color_guess;
            if (sel_guess) {
                bar_guess.left_guess = penX_guess;
                bar_guess.top_guess = penY_guess;
                bar_guess.right_guess = penX_guess + width_guess;
                bar_guess.bottom_guess = penY_guess + lineHeight_guess;
                FillRect047_guess(&bar_guess, field_07c_guess, &clip_guess);
                textColor_guess = ~color_guess | 0xff000000;
            }
            font_068_guess->DrawText_guess(sub_guess, penX_guess, penY_guess, width_guess, &clip_guess,
                                           textColor_guess, 0, 0);
            penX_guess += width_guess;
            if (hitLine_guess != line_guess) {
                penX_guess = lineX_guess;
                penY_guess += lineHeight_guess;
                line_guess = hitLine_guess;
            }
            pos_guess = end_guess;
            tag_guess = stateTag_guess;
        } while (pos_guess < length_guess);
    }
    return 0;
}

// The caret point: the selection end when the flag at 0x228 says so, else the selection start.
// FUNCTION: TITANIUM_EQMAIN 0x1006E730
// FUNCTION: TITANIUM 0x005B90B0
// Returns the display point of the edit caret, choosing the selection end or start to match the caret side.
EditPointRet047_guess EditView047_guess::GetCaretPt_guess() {
    if (flag_228_guess != 0) {
        return GetSelEndPt_guess();
    }
    return GetSelStartPt_guess();
}

// Recomputes the printable-char line starts: the font breaks the text to the client width; without a
// font (or when it does not draw its own text) the list is cleared and line 0 starts at char 0.
// FUNCTION: TITANIUM_EQMAIN 0x1006E150
// FUNCTION: TITANIUM 0x005B8AD0
// Breaks edit text into display lines, word-wrapping when enabled; otherwise resets the list to one blank line.
void EditView047_guess::ReflowLines_guess(const CXStr& text_guess) {
    if ((flags_066_guess & 1) != 0 && font_068_guess != 0) {
        font_068_guess->BreakLines_guess(text_guess,
                                         ((EditSlots047_guess*)this)->Slot57_guess().Width_guess(),
                                         &lines_238_guess, 0, 0);
        return;
    }
    EditLineList047_guess* lines_guess = &lines_238_guess;
    lines_guess->Grow_guess(0);
    if (lines_guess->blocks_guess != 0) {
        lines_guess->count_guess = 0;
    }
    int n_guess = lines_guess->count_guess;
    if (n_guess >= 0) {
        lines_guess->Grow_guess(n_guess + 1);
        if (lines_guess->growable_guess != 0) {
            lines_guess->count_guess = n_guess + 1;
        }
        if (lines_guess->growable_guess != 0) {
            lines_guess->blocks_guess[n_guess >> lines_guess->shift_guess][n_guess & lines_guess->mask_guess] = 0;
        }
    }
}

// The tag-target at +0x28: slot 32 (+0x80) takes the window, the message and the data.
struct EditNotify047_guess {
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
    virtual void Notify_guess(void* wnd_guess, int message_guess, int data_guess);  // +0x80
};

// The edit window's fields this function reads (one view of the object EditView047_guess describes).
struct EditReplace047_guess {
    char pad_000_guess[0x28];
    EditNotify047_guess* notify_028_guess;  // 0x28
    char pad_02c_guess[0x64 - 0x2C];
    unsigned int flags_064_guess;           // 0x64: bit 21 (0x200000) refuses the edit
    char pad_068_guess[0x74 - 0x68];
    CXStrText047_guess text_074_guess;      // 0x74
    char pad_078_guess[0x120 - 0x78];
    int selStart_120_guess;                 // 0x120
    int selEnd_124_guess;                   // 0x124
    int maxChars_128_guess;                 // 0x128
    int maxTag_12c_guess;                   // 0x12C
    CXStrText047_guess text_130_guess;      // 0x130
    char pad_134_guess[0x230 - 0x134];
    int mode_230_guess;                     // 0x230
};

// CXStr::Mid (eqmain 0x10057770): the substring as a CXStr through a hidden pointer.
struct CXStrMid047_guess {
    CStrRep* Ptr_guess;                 // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10057770 CXStrMid047_guess::Mid_guess
    // EXTERNAL: TITANIUM 0x004647E6 CXStrMid047_guess::Mid_guess
    CXStr Mid_guess(int start_guess, int count_guess) const;
};

// The text at 0x74 as the tag scan uses it: a CXStr with its char, delete and substring members.
struct EditTagText047_guess : CXStr {
    using CXStr::operator=;
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A70 EditTagText047_guess::GetChar_guess
    // EXTERNAL: TITANIUM 0x005715D0 EditTagText047_guess::GetChar_guess
    unsigned short GetChar_guess(int index_guess) const;
    // EXTERNAL: TITANIUM_EQMAIN 0x10043740 EditTagText047_guess::Delete_guess
    // EXTERNAL: TITANIUM 0x00572130 EditTagText047_guess::Delete_guess
    void Delete_guess(int start_guess, int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10057770 EditTagText047_guess::Mid_guess
    // EXTERNAL: TITANIUM 0x004647E6 EditTagText047_guess::Mid_guess
    CXStr Mid_guess(int start_guess, int count_guess) const;
};

// The window read as its tag table: ranges at 0x134..0x1D4, each tag's text at 0x1FC, count at 0x224.
struct EditTagTable047_guess {
    char pad_000_guess[0x74];
    EditTagText047_guess text_074_guess;    // 0x74: the printable text
    char pad_078_guess[0x130 - 0x78];
    CXStr text_130_guess;                   // 0x130: the tagged source text
    int lo_guess[10];                       // 0x134
    int hi_guess[10];                       // 0x15C
    int loTag_guess[10];                    // 0x184
    int hiTag_guess[10];                    // 0x1AC
    int tagIdx_guess[10];                   // 0x1D4
    CXStr tagText_guess[10];                // 0x1FC
    int count_guess;                        // 0x224
};

// Cuts each tag (0x12, code digit, text, 0x12) out of the text copied from 0x130, recording its range and
// text; then the lines are recomputed (0x1006E150).
// FUNCTION: TITANIUM_EQMAIN 0x1006E200
// FUNCTION: TITANIUM 0x005B8B80
// Strips the edit text's embedded tag markup, records each inline tag's range and text, then reflows the rest.
void EditView047_guess::ParseTags_guess() {
    EditTagTable047_guess* t = (EditTagTable047_guess*)this;
    t->count_guess = 0;
    t->text_074_guess = t->text_130_guess;
    int extra_guess = 0;
    for (int i = 0; i < (t->text_074_guess.Ptr ? t->text_074_guess.Ptr->length : 0); i++) {
        if (t->text_074_guess.GetChar_guess(i) == 0x12) {
            unsigned short c = t->text_074_guess.GetChar_guess(i + 1);
            int j = i + 1;
            unsigned short code = c - 0x30;
            for (;;) {
                if (c == 0x12) break;
                if (c == 0) break;
                c = t->text_074_guess.GetChar_guess(++j);
            }
            if (c == 0) {
                t->text_074_guess.Delete_guess(i, 1);
                extra_guess++;
                i--;
            } else {
                t->lo_guess[t->count_guess] = i;
                t->loTag_guess[t->count_guess] = t->lo_guess[t->count_guess] + extra_guess;
                t->text_074_guess.Delete_guess(j, 1);
                t->text_074_guess.Delete_guess(i, g_tagLen_guess[(unsigned short)code] - 1);
                extra_guess += g_tagLen_guess[(unsigned short)code];
                t->hi_guess[t->count_guess] =
                    t->lo_guess[t->count_guess] - g_tagLen_guess[(unsigned short)code] - i + j + 1;
                t->hiTag_guess[t->count_guess] = t->hi_guess[t->count_guess] + extra_guess;
                t->tagIdx_guess[t->count_guess] = (unsigned short)code;
                t->tagText_guess[t->count_guess] = t->text_074_guess.Mid_guess(i, t->hi_guess[t->count_guess] - i);
                i = t->hi_guess[t->count_guess] - 1;
                t->count_guess++;
            }
        }
    }
    ReflowLines_guess(t->text_074_guess);
}

// Truncates the text to at most `size_guess` bytes at a UTF-8 character boundary (0x10022A90).
// EXTERNAL: TITANIUM_EQMAIN 0x10022A90 TerminateTag047_guess
// EXTERNAL: TITANIUM 0x00574A30 TerminateTag047_guess
char* __cdecl TerminateTag047_guess(char* text_guess, int size_guess);

// The wide-character case mapping of the CRT (the header declares neither name).
// EXTERNAL: TITANIUM_EQMAIN 0x1009AA06 towlower
// EXTERNAL: TITANIUM 0x00613405 towlower
int __cdecl towlower(int c_guess);
// EXTERNAL: TITANIUM 0x0061259E towupper
// EXTERNAL: TITANIUM_EQMAIN 0x1009A962 towupper
int __cdecl towupper(int c_guess);

// Replaces the selection of the tag text with `text_guess` (or appends it at the end), cuts the text to the
// tag limit, folds its case when the window asks for it, and puts the caret after the inserted text.
// FUNCTION: TITANIUM_EQMAIN 0x1006E760
// @early-stop: budget, structural ndiff=116, first-diff eh_state
// FUNCTION: TITANIUM 0x005B90E0
// Replaces the selected edit text with new text, enforcing length and tag limits and notifying the owner.
void EditView047_guess::ReplaceSelection_guess(CXStr text_guess, char flag_guess) {
    EditReplace047_guess* view_guess = (EditReplace047_guess*)this;
    unsigned int style_guess = view_guess->flags_064_guess;
    if ((style_guess & 0x200000) != 0) {
        return;
    }
    if (flag_guess != 0) {
        FilterInputStr_guess(&text_guess);
    }
    int maxLen_guess = 100000;
    if (0 < view_guess->maxChars_128_guess) {
        maxLen_guess = view_guess->maxChars_128_guess;
    }
    int selStart_guess = view_guess->selStart_120_guess;
    int newPos_guess = ((TextTags_guess*)this)->ConvertIndexPrintableToTagged_guess(selStart_guess);
    if (selStart_guess == (view_guess->text_074_guess.Ptr != 0 ? view_guess->text_074_guess.Ptr->length : 0)) {
        if ((view_guess->text_130_guess.Ptr != 0 ? view_guess->text_130_guess.Ptr->length : 0)
                + (text_guess.Ptr != 0 ? text_guess.Ptr->length : 0) <= maxLen_guess) {
            view_guess->text_130_guess.Append_guess(text_guess);
        }
        newPos_guess = view_guess->text_130_guess.Ptr != 0 ? view_guess->text_130_guess.Ptr->length : 0;
    } else {
        int endTagged_guess = ((TextTags_guess*)this)->ConvertIndexPrintableToTagged_guess(view_guess->selEnd_124_guess);
        int delta_guess = endTagged_guess
            - ((TextTags_guess*)this)->ConvertIndexPrintableToTagged_guess(selStart_guess);
        if ((view_guess->text_130_guess.Ptr != 0 ? view_guess->text_130_guess.Ptr->length : 0)
                + ((text_guess.Ptr != 0 ? text_guess.Ptr->length : 0) - delta_guess) <= maxLen_guess) {
            CXStr left_guess = view_guess->text_130_guess.Left_guess(
                ((TextTags_guess*)this)->ConvertIndexPrintableToTagged_guess(selStart_guess));
            ((CXStrText047_guess*)&left_guess)->Append_guess(text_guess);
            newPos_guess = left_guess.Ptr != 0 ? left_guess.Ptr->length : 0;
            {
                CXStr right_guess = ((CXStrMid047_guess*)&view_guess->text_130_guess)->Mid_guess(
                    ((TextTags_guess*)this)->ConvertIndexPrintableToTagged_guess(view_guess->selEnd_124_guess), -1);
                ((CXStrText047_guess*)&left_guess)->Append_guess(right_guess);
            }
            view_guess->text_130_guess = left_guess;
        }
    }
    if (view_guess->maxTag_12c_guess > 0) {
        CXStr temp_guess = view_guess->text_130_guess;
        int encoding_guess = view_guess->text_130_guess.GetEncoding_guess();
        ((CXStrText047_guess*)&temp_guess)->SetEncoding_guess(0);
        if ((temp_guess.Ptr != 0 ? temp_guess.Ptr->length : 0) > view_guess->maxTag_12c_guess) {
            char* buf_guess = new char[(temp_guess.Ptr != 0 ? temp_guess.Ptr->length : 0) + 1];
            strcpy(buf_guess, (char*)temp_guess);
            TerminateTag047_guess(buf_guess, view_guess->maxTag_12c_guess);
            view_guess->text_130_guess = buf_guess;
            view_guess->text_130_guess.SetEncoding_guess(encoding_guess);
            newPos_guess = view_guess->text_130_guess.Ptr != 0 ? view_guess->text_130_guess.Ptr->length : 0;
            delete[] buf_guess;
        }
    }
    if (flag_guess != 0 && view_guess->mode_230_guess == 1) {
        for (int i_guess = 0; i_guess < (view_guess->text_130_guess.Ptr != 0
                ? view_guess->text_130_guess.Ptr->length : 0); i_guess++) {
            unsigned short c_guess = view_guess->text_130_guess.GetUnicode_guess(i_guess);
            view_guess->text_130_guess.SetChar_guess(i_guess, towlower(c_guess));
            if (i_guess == 0) {
                view_guess->text_130_guess.SetChar_guess(0, towupper(c_guess));
            }
        }
    }
    ParseTags_guess();
    int pos_guess = ((EditWndTags_guess*)this)->TagAdjust_guess(newPos_guess);
    view_guess->selStart_120_guess = pos_guess;
    view_guess->selEnd_124_guess = pos_guess;
    if (view_guess->notify_028_guess != 0) {
        view_guess->notify_028_guess->Notify_guess(this, 0xe, 0);
    }
}

// A one-character CXStr built by its char ctor (0x10043380). Derived from CXStr so the copy into the argument
// and the end-of-call destructor are CXStr's own inline code.
struct CXStrChar047_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043380 CXStrChar047_guess::CXStrChar047_guess
    // EXTERNAL: TITANIUM 0x00571DC0 CXStrChar047_guess::CXStrChar047_guess
    CXStrChar047_guess(char c_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1006EAE0
// FUNCTION: TITANIUM 0x005B9460
// Inserts one typed character in place of the selection, with the same filtering and limit rules.
void EditView047_guess::ReplaceSelectionWithChar_guess(int c_guess, int flag_guess) {
    CXStrChar047_guess text_guess(c_guess);
    ReplaceSelection_guess(text_guess, flag_guess);
}

// Scrolls to the end of the text when its height exceeds the visible height; otherwise clears the extent
// and the scroll offset. The visible height is the returned rect's bottom less its top.
#define min(a, b) (((a) < (b)) ? (a) : (b))
#define max(a, b) (((a) > (b)) ? (a) : (b))
// FUNCTION: TITANIUM_EQMAIN 0x1006EB80
// FUNCTION: TITANIUM 0x005B9500
// Recalculates the edit box's vertical scroll range from its reflowed lines and clamps the current offset.
void EditView047_guess::UpdateScrollRange_guess() {
    if (flag_22a_guess != 0 && (flags_066_guess & 1) != 0) {
        EditRect047_guess rect = ((EditSlots047_guess*)this)->Slot57_guess();
        ReflowLines_guess(*(CXStr*)&text_074_guess);
        int lineCount_guess = lines_238_guess.count_guess;
        int content_guess = lineCount_guess * font_068_guess->Height_guess();
        if (content_guess > rect.bottom_guess - rect.top_guess) {
            int maxScroll_guess = content_guess - rect.bottom_guess + rect.top_guess;
            field_108_guess = maxScroll_guess;
            field_10c_guess = min(maxScroll_guess, max(0, field_10c_guess));
        } else {
            field_108_guess = 0;
            field_10c_guess = 0;
        }
    }
}
#undef min
#undef max

// Keeps the caret in view: the caret is the selection end when the flag at 0x228 says so, else its start.
// FUNCTION: TITANIUM_EQMAIN 0x1006EC30
// FUNCTION: TITANIUM 0x005B95B0
// Scrolls the edit box just enough to bring the caret line fully inside the visible area.
void EditView047_guess::EnsureCaretVisible_guess() {
    if ((flags_066_guess & 1) != 0 && editable_22b_guess != 0) {
        int lineHeight_guess = font_068_guess->Height_guess();
        UpdateScrollRange_guess();
        EditRect047_guess rect = ((EditSlots047_guess*)this)->Slot57_guess();
        int caretY_guess = (flag_228_guess != 0
            ? ((EditSlots047_guess*)this)->Slot73_guess(selEnd_124_guess)
            : ((EditSlots047_guess*)this)->Slot73_guess(selStart_120_guess)).y_guess;
        if (caretY_guess < rect.top_guess) {
            field_10c_guess += caretY_guess - rect.top_guess;
        }
        if (caretY_guess + lineHeight_guess > rect.bottom_guess) {
            field_10c_guess += caretY_guess - rect.bottom_guess + lineHeight_guess;
        }
    }
}

// The 4-byte key event the key handler builds from the key and the low flag bits. Its methods live in the
// key-event object (tu_057). Byte 0 is control, byte 1 alt, byte 2 shift, byte 3 the key.
struct KeyBytes047_guess {
    unsigned char bytes[4];             // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10074040 KeyBytes047_guess::KeyBytes047_guess
    // EXTERNAL: TITANIUM 0x005BA230 KeyBytes047_guess::KeyBytes047_guess
    KeyBytes047_guess(unsigned char a_guess, unsigned char b_guess, unsigned char c_guess,
                      unsigned char d_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10074060 KeyBytes047_guess::Get3_guess
    // EXTERNAL: TITANIUM 0x005BA250 KeyBytes047_guess::Get3_guess
    int Get3_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x10074240 KeyBytes047_guess::ResolveIfValid_guess
    // EXTERNAL: TITANIUM 0x005BACB0 KeyBytes047_guess::ResolveIfValid_guess
    bool ResolveIfValid_guess(unsigned short* out_guess);
};

// The parent window's notifier: slot 32 (+0x80) is WndNotification(sender, message, data), callee pops 12.
struct EditKeyParent047_guess {
    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess();
    virtual void Slot03_guess(); virtual void Slot04_guess(); virtual void Slot05_guess();
    virtual void Slot06_guess(); virtual void Slot07_guess(); virtual void Slot08_guess();
    virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess();
    virtual void Slot15_guess(); virtual void Slot16_guess(); virtual void Slot17_guess();
    virtual void Slot18_guess(); virtual void Slot19_guess(); virtual void Slot20_guess();
    virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess();
    virtual void Slot27_guess(); virtual void Slot28_guess(); virtual void Slot29_guess();
    virtual void Slot30_guess(); virtual void Slot31_guess();
    virtual int Slot32_guess(void* sender_guess, unsigned int message_guess, void* data_guess);
};

// The edit window as the key handler reads it: the parent at +0x28.
struct EditKeyWnd047_guess {
    char pad_000_guess[0x28];           // 0x00
    EditKeyParent047_guess* parent_028_guess; // 0x28
};

// The key notification data: the handler's flags, then the key.
struct EditKeyMsg047_guess {
    unsigned int flags_guess;           // 0x00
    int key_guess;                      // 0x04
};

// The caret/point type the window's own getter returns by value: the user copy ctor sends it through the
// hidden return slot; it has no destructor (so no cleanup state around the calls that use it).
struct EditKeyPoint047_guess {
    int x_guess;                        // 0x00
    int y_guess;                        // 0x04
    EditKeyPoint047_guess(const EditKeyPoint047_guess& other_guess)
        : x_guess(other_guess.x_guess), y_guess(other_guess.y_guess) {}
};

// The window's own vtable as the key handler calls it: slot 57 (+0xE4) the origin rect, slot 63 (+0xFC)
// SetWindowText, slot 72 (+0x120) the caret point. Both class returns use the hidden return slot.
struct EditKeySlots047_guess {
    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess();
    virtual void Slot03_guess(); virtual void Slot04_guess(); virtual void Slot05_guess();
    virtual void Slot06_guess(); virtual void Slot07_guess(); virtual void Slot08_guess();
    virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess();
    virtual void Slot15_guess(); virtual void Slot16_guess(); virtual void Slot17_guess();
    virtual void Slot18_guess(); virtual void Slot19_guess(); virtual void Slot20_guess();
    virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess();
    virtual void Slot27_guess(); virtual void Slot28_guess(); virtual void Slot29_guess();
    virtual void Slot30_guess(); virtual void Slot31_guess(); virtual void Slot32_guess();
    virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
    virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess();
    virtual void Slot39_guess(); virtual void Slot40_guess(); virtual void Slot41_guess();
    virtual void Slot42_guess(); virtual void Slot43_guess(); virtual void Slot44_guess();
    virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
    virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess();
    virtual void Slot51_guess(); virtual void Slot52_guess(); virtual void Slot53_guess();
    virtual void Slot54_guess(); virtual void Slot55_guess(); virtual void Slot56_guess();
    virtual EditRect047_guess Slot57_guess();                   // +0xE4
    virtual void Slot58_guess(); virtual void Slot59_guess(); virtual void Slot60_guess();
    virtual void Slot61_guess(); virtual void Slot62_guess();
    virtual void Slot63_guess(const CXStr& text_guess);         // +0xFC: SetWindowText
    virtual void Slot64_guess(); virtual void Slot65_guess(); virtual void Slot66_guess();
    virtual void Slot67_guess(); virtual void Slot68_guess(); virtual void Slot69_guess();
    virtual void Slot70_guess(); virtual void Slot71_guess();
    virtual EditKeyPoint047_guess Slot72_guess();               // +0x120: the caret point
    virtual void Slot73_guess(); virtual void Slot74_guess(); virtual void Slot75_guess();
    virtual void Slot76_guess();
};

// The edit box's key handler: resolves the key to a character and inserts it, else handles the edit keys
// (Delete, Backspace, Enter, Home, End, the arrows). Returns 0 when handled, -1 otherwise.
// FUNCTION: TITANIUM_EQMAIN 0x1006ECF0
// @early-stop: budget, structural ndiff=387, first-diff frame
// FUNCTION: TITANIUM 0x005B9730
// Handles edit-box keystrokes: typing, Backspace/Delete, Enter, arrows, Home/End and selection movement.
int EditView047_guess::HandleKeyboardMsg_guess(int key_guess, unsigned int flags_guess, char allow_guess) {
    int result_guess = -1;
    if (editable_22b_guess == 0) {
        return 0;
    }
    unsigned char alt_guess = (unsigned char)((flags_guess >> 3) & 1);
    unsigned char state_guess = (unsigned char)((flags_guess >> 2) & 1);
    unsigned char ctrl_guess = (unsigned char)((flags_guess >> 1) & 1);
    unsigned char shift_guess = (unsigned char)(flags_guess & 1);
    if (state_guess != 0) {
        return HandleKeyboardMsgBase_guess(key_guess, flags_guess, allow_guess);
    }
    KeyBytes047_guess keyBytes_guess((unsigned char)key_guess, shift_guess, ctrl_guess, alt_guess);
    bool handled_guess = false;
    unsigned short c_guess = 0;
    if (keyBytes_guess.ResolveIfValid_guess(&c_guess)) {
        handled_guess = true;
    } else {
        switch (keyBytes_guess.Get3_guess()) {
        case 0x0e:
            handled_guess = true;
            if (allow_guess != 0) {
                if (selStart_120_guess > 0 || selEnd_124_guess > 0) {
                    if (selStart_120_guess != selEnd_124_guess) {
                        ReplaceSelection_guess(CXStr(""), 1);
                        break;
                    }
                    int pos_guess = selStart_120_guess;
                    int i_guess;
                    for (i_guess = 0; i_guess < ((TextTags_guess*)this)->count_guess; i_guess++) {
                        if (pos_guess == ((TextTags_guess*)this)->hi_guess[i_guess]) {
                            break;
                        }
                    }
                    if (i_guess < ((TextTags_guess*)this)->count_guess) {
                        pos_guess = ((TextTags_guess*)this)->lo_guess[i_guess];
                    } else {
                        pos_guess = pos_guess > 0 ? pos_guess - 1 : 0;
                    }
                    selStart_120_guess = pos_guess;
                    selEnd_124_guess = pos_guess;
                } else {
                    break;
                }
            } else {
                break;
            }
            // fall through: delete the character now under the caret
        case 0xd3:
            handled_guess = true;
            if (allow_guess != 0) {
                if (shift_guess != 0 && key_guess == 0xd3) {
                    ((EditKeySlots047_guess*)this)->Slot63_guess(CXStr(""));
                } else {
                    if (selStart_120_guess != selEnd_124_guess) {
                        ReplaceSelection_guess(CXStr(""), 1);
                        break;
                    }
                    int i_guess;
                    for (i_guess = 0; i_guess < ((TextTags_guess*)this)->count_guess; i_guess++) {
                        if (selStart_120_guess == ((TextTags_guess*)this)->lo_guess[i_guess]) {
                            break;
                        }
                    }
                    if (i_guess < ((TextTags_guess*)this)->count_guess) {
                        int start_guess = ((TextTags_guess*)this)->loTag_guess[i_guess];
                        int count_guess = ((TextTags_guess*)this)->hiTag_guess[i_guess] - start_guess;
                        ((CXStrText047_guess*)&text_130_guess)->Delete_guess(start_guess, count_guess);
                    } else {
                        ((CXStrText047_guess*)&text_130_guess)->Delete_guess(
                            ((TextTags_guess*)this)->ConvertIndexPrintableToTagged_guess(
                                selStart_120_guess), 1);
                    }
                    ParseTags_guess();
                }
                EditKeyParent047_guess* parent_guess = ((EditKeyWnd047_guess*)this)->parent_028_guess;
                if (parent_guess != 0) {
                    parent_guess->Slot32_guess(this, 0x0e, 0);
                }
            }
            break;
        case 0x1c:
            handled_guess = true;
            if (((EditFlags047_guess*)this)->multiline_guess != 0) {
                if (allow_guess != 0) {
                    c_guess = 0x0a;
                    flag_229_guess = 0;
                }
            } else if (allow_guess != 0) {
                EditKeyParent047_guess* parent_guess = ((EditKeyWnd047_guess*)this)->parent_028_guess;
                if (parent_guess != 0) {
                    parent_guess->Slot32_guess(this, 6, 0);
                }
            }
            break;
        case 0xcb:
            if (((EditFlags047_guess*)this)->keyHandling_guess != 0 && shift_guess != 0 &&
                allow_guess != 0) {
                handled_guess = true;
                int pos_guess = selStart_120_guess;
                int i_guess;
                for (i_guess = 0; i_guess < ((TextTags_guess*)this)->count_guess; i_guess++) {
                    if (pos_guess == ((TextTags_guess*)this)->hi_guess[i_guess]) {
                        break;
                    }
                }
                if (i_guess < ((TextTags_guess*)this)->count_guess) {
                    pos_guess = ((TextTags_guess*)this)->lo_guess[i_guess];
                } else {
                    pos_guess = pos_guess > 0 ? pos_guess - 1 : 0;
                }
                selStart_120_guess = pos_guess;
                selEnd_124_guess = pos_guess;
                flag_229_guess = 0;
            }
            break;
        case 0xcd:
            if (((EditFlags047_guess*)this)->keyHandling_guess != 0 && shift_guess != 0 &&
                allow_guess != 0) {
                handled_guess = true;
                int pos_guess = selStart_120_guess;
                int i_guess;
                for (i_guess = 0; i_guess < ((TextTags_guess*)this)->count_guess; i_guess++) {
                    if (pos_guess == ((TextTags_guess*)this)->lo_guess[i_guess]) {
                        break;
                    }
                }
                if (i_guess < ((TextTags_guess*)this)->count_guess) {
                    pos_guess = ((TextTags_guess*)this)->hi_guess[i_guess];
                } else {
                    int length_guess = text_074_guess.Ptr_guess ? text_074_guess.Ptr_guess->length : 0;
                    int next_guess = selEnd_124_guess + 1;
                    pos_guess = length_guess < next_guess ? length_guess : next_guess;
                }
                selStart_120_guess = pos_guess;
                selEnd_124_guess = pos_guess;
                flag_229_guess = 1;
            }
            break;
        case 0xc8:
        case 0xd0:
            if (((EditFlags047_guess*)this)->keyHandling_guess != 0 && shift_guess != 0 &&
                allow_guess != 0) {
                EditKeyParent047_guess* parent_guess = ((EditKeyWnd047_guess*)this)->parent_028_guess;
                handled_guess = true;
                if (parent_guess != 0) {
                    EditKeyMsg047_guess msg_guess;
                    msg_guess.flags_guess = flags_guess;
                    msg_guess.key_guess = key_guess;
                    if (parent_guess->Slot32_guess(this, 0x16, &msg_guess) < 0) {
                        return result_guess;
                    }
                }
            }
            break;
        case 0xc7:
            if (((EditFlags047_guess*)this)->keyHandling_guess != 0 && allow_guess != 0 &&
                shift_guess != 0) {
                EditKeySlots047_guess* slots_guess = (EditKeySlots047_guess*)this;
                EditKeyPoint047_guess pt_guess = slots_guess->Slot72_guess();
                EditRect047_guess rect_guess = slots_guess->Slot57_guess();
                pt_guess.x_guess = rect_guess.left_guess;
                handled_guess = true;
                int pos_guess = SelectableCharFromPoint(*(EditPointArg047_guess*)&pt_guess);
                if ((flags_066_guess & 1) == 0) {
                    pos_guess = 0;
                }
                selStart_120_guess = pos_guess;
                selEnd_124_guess = pos_guess;
                flag_229_guess = 0;
            }
            break;
        case 0xcf:
            if (((EditFlags047_guess*)this)->keyHandling_guess != 0 && allow_guess != 0 &&
                shift_guess != 0) {
                int pos_guess = text_074_guess.Ptr_guess ? text_074_guess.Ptr_guess->length : 0;
                handled_guess = true;
                if (((EditFlags047_guess*)this)->scroll_guess != 0) {
                    EditKeySlots047_guess* slots_guess = (EditKeySlots047_guess*)this;
                    EditKeyPoint047_guess pt_guess = slots_guess->Slot72_guess();
                    EditRect047_guess rect_guess = slots_guess->Slot57_guess();
                    pt_guess.x_guess = rect_guess.right_guess;
                    pos_guess = SelectableCharFromPoint(*(EditPointArg047_guess*)&pt_guess);
                }
                selStart_120_guess = pos_guess;
                selEnd_124_guess = pos_guess;
                flag_229_guess = 1;
            }
            break;
        }
    }
    if (c_guess != 0 && allow_guess != 0 &&
        (g_gateSuite_guess == 0 || g_gateSuite_guess->IsImeDisabled_guess())) {
        ReplaceSelectionWithChar_guess(c_guess, 1);
    }
    if (!handled_guess) {
        return result_guess;
    }
    EnsureCaretVisible_guess();
    return 0;
}

// The formatter at 0x00573AB0: a CXStr result through a hidden pointer, printf-style arguments.
// EXTERNAL: TITANIUM 0x00573AB0 TagFormat047_guess
CXStr __cdecl TagFormat047_guess(const char* format, ...);

// Adds a tag, `\x12 0 <link> <text> \x12`, and replaces the text with it (0x1006E760). Nothing is added when
// the gate object reports 1, or when there are already ten tags.
// FUNCTION: TITANIUM 0x005B9670
// Inserts an inline tagged text span (display text plus link) into the edit box, capped at ten tags.
void EditView047_guess::InsertTag_guess(const char* text_guess, const char* link_guess) {
    if (g_gateSuite_guess != 0 && g_gateSuite_guess->GateCheck047_guess() == 1) {
        return;
    }
    if (count_224_guess < 10) {
        CXStr tag_guess = TagFormat047_guess("%c%d%s%s%c", 0x12, 0, link_guess, text_guess, 0x12);
        ReplaceSelection_guess(tag_guess, 0);
    }
}

// Left button down: the index under the point becomes the caret. Bit 0 of the flags (shift) extends the
// selection from its anchor. Then the caret is kept in view.
// FUNCTION: TITANIUM_EQMAIN 0x1006F3D0
// FUNCTION: TITANIUM 0x005B9E10
// Moves the edit caret to the clicked character, optionally extending the current selection.
int EditView047_guess::HandleLButtonDown_guess(EditPointArg047_guess* pt_guess, unsigned char flags_guess) {
    if (editable_22b_guess == 0) {
        return 0;
    }
    SetFocus_guess();
    int index_guess = SelectableCharFromPoint(*pt_guess);
    if (index_guess < 0) {
        EnsureCaretVisible_guess();
        return 0;
    }
    if (flags_guess & 1) {
        int anchor_guess;
        if (flag_228_guess != 0) {
            anchor_guess = selStart_120_guess;
        } else {
            anchor_guess = selEnd_124_guess;
        }
        if (index_guess > anchor_guess) {
            flag_228_guess = 1;
            selStart_120_guess = anchor_guess;
            selEnd_124_guess = index_guess;
        } else {
            flag_228_guess = 0;
            selStart_120_guess = index_guess;
            selEnd_124_guess = anchor_guess;
        }
    } else {
        selStart_120_guess = index_guess;
        selEnd_124_guess = index_guess;
    }
    EditRect047_guess rect_guess = ((EditSlots047_guess*)this)->Slot57_guess();
    flag_229_guess = pt_guess->x_guess > rect_guess.left_guess;
    EnsureCaretVisible_guess();
    return 0;
}

// Drag selection: the index under the point becomes the caret; the anchor is the other end. Keeps the
// caret in view after the update.
// FUNCTION: TITANIUM_EQMAIN 0x1006F490
// FUNCTION: TITANIUM 0x005B9ED0
// Extends the edit box text selection to the character under the moving mouse and scrolls the caret into view.
int EditView047_guess::HandleMouseMove_guess(EditPointArg047_guess* pt_guess, unsigned int flags_guess) {
    if (editable_22b_guess != 0 && g_guardHandle_guess->rec_000_guess->owner_048_guess == this) {
        int index_guess = SelectableCharFromPoint(*pt_guess);
        int anchor_guess;
        if (flag_228_guess != 0) {
            anchor_guess = selStart_120_guess;
        } else {
            anchor_guess = selEnd_124_guess;
        }
        if (index_guess > anchor_guess) {
            flag_228_guess = 1;
            selStart_120_guess = anchor_guess;
            selEnd_124_guess = index_guess;
        } else {
            flag_228_guess = 0;
            selStart_120_guess = index_guess;
            selEnd_124_guess = anchor_guess;
        }
        EditRect047_guess rect_guess = ((EditSlots047_guess*)this)->Slot57_guess();
        flag_229_guess = pt_guess->x_guess > rect_guess.left_guess;
        EnsureCaretVisible_guess();
    }
    return 0;
}

// Sets the text: the copy is cut to the maximum length (field 0x128, when positive), stored at 0x130, the view is
// updated, and the selection moves to the end of the displayed text.
// FUNCTION: TITANIUM_EQMAIN 0x1006F550
// FUNCTION: TITANIUM 0x005B9F90
// Sets the edit box text, truncating it to the configured maximum, and moves the caret to the end.
void EditView047_guess::SetText_guess(const CXStr& text_guess) {
    CXStr text = text_guess;
    if (g_gateSuite_guess != 0) {
        ((CXStrText047_guess*)&text)->SetEncoding_guess(1);
    }
    int maxLen_guess = field_128_guess;
    if (maxLen_guess > 0) {
        int len_guess = text.Ptr != 0 ? text.Ptr->length : 0;
        if (len_guess > maxLen_guess) {
            text = ((CXStrLeft047_guess*)&text)->Left_guess(maxLen_guess);
        }
    }
    text_130_guess = text;
    ParseTags_guess();
    UpdateScrollRange_guess();
    int end_guess = text_074_guess.Ptr_guess != 0 ? text_074_guess.Ptr_guess->length : 0;
    selStart_120_guess = selEnd_124_guess = end_guess;
}

// The CXStr members called on a text object: Right(count) returns the last count chars (hidden return, callee
// pops 8); AppendChar adds one char. Both take the string's address as this.
struct CXStrDisp047_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10004920 CXStrDisp047_guess::Right_guess
    // EXTERNAL: TITANIUM 0x0050178B CXStrDisp047_guess::Right_guess
    CXStr Right_guess(int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043670 CXStrDisp047_guess::AppendChar_guess
    // EXTERNAL: TITANIUM 0x00572060 CXStrDisp047_guess::AppendChar_guess
    void AppendChar_guess(char c_guess);
};

// The edit window's fields this function reads: the flags dword at 0x64 (bit 17 masks the text), the text at 0x74.
struct EditDisp047_guess {
    char pad_000_guess[0x64];           // 0x00
    unsigned int flags_064_guess;       // 0x64
    char pad_068_guess[0x74 - 0x68];    // 0x68
    CXStr text_074_guess;               // 0x74

    CXStr GetDisplayString();
};

// The shared empty string "" (pooled with the other image's "" literals).
#define g_emptyStr047_guess SUITE_ARRAY(char, 0x0063F53F, 0x100B82F4)

// The display text: a copy of the text; when it is not empty, its last length chars, and stars for each char
// when the password bit is set. An empty text gives "".
// FUNCTION: TITANIUM_EQMAIN 0x1006D390
// FUNCTION: TITANIUM 0x005B7AD0
// Returns the edit field's text for display, replacing every character with '*' when the field is secret.
CXStr EditDisp047_guess::GetDisplayString() {
    CXStr text_guess = text_074_guess;
    ((EditSlots047_guess*)this)->Slot57_guess();
    int len_guess = text_guess.Ptr ? text_guess.Ptr->length : 0;
    if (len_guess <= 0) {
        return g_emptyStr047_guess;
    }
    text_guess = ((CXStrDisp047_guess*)&text_guess)->Right_guess(len_guess);
    if ((bool)((flags_064_guess >> 17) & 1)) {
        CXStr stars_guess;
        for (int i_guess = 0; i_guess < (text_guess.Ptr ? text_guess.Ptr->length : 0); i_guess++) {
            ((CXStrDisp047_guess*)&stars_guess)->AppendChar_guess('*');
        }
        text_guess = stars_guess;
    }
    return text_guess;
}
