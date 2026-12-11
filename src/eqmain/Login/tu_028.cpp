// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 28: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/types.h"
#include "eqmain/crt.h"
#include "eqmain/cxstr_inline.h"

struct FlagOwner_guess {
    char pad00_guess[0x1a4];
    unsigned char flag_guess; // 0x1a4
    void SetFlag_guess(unsigned char value_guess);
};

struct HashEntry_guess;
struct PollEntry_guess;
struct PollItem_guess;

// FUNCTION: TITANIUM_EQMAIN 0x100317C0
// Stores the given flag byte in the owner's flag field; its game purpose is not evident.
void FlagOwner_guess::SetFlag_guess(unsigned char value_guess) {
    flag_guess = value_guess;
}

// The text measuring object of a text window: Calc (+0x00) and Height (+0x04).
struct TextMeasure_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100513C0 TextMeasure_guess::Calc_guess
    int Calc_guess(const CXStr& text_guess, const CXRect& rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10051380 TextMeasure_guess::Height_guess
    int Height_guess();
};

// A text window: style (+0x64), measuring object (+0x68), text (+0x74), layout field (+0x7C).
struct TextWnd_guess {
    char pad00_guess[0x64];
    unsigned int style_guess;          // 0x64
    TextMeasure_guess* measure_guess;  // 0x68
    char pad6c_guess[8];
    CXStr text_guess;                  // 0x74
    char pad78_guess[4];
    int field7c_guess;                 // 0x7c
    // EXTERNAL: TITANIUM_EQMAIN 0x1002A450 TextWnd_guess::GetText_guess
    CXStr GetText_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D1F0 TextWnd_guess::Layout_guess
    CXRect Layout_guess(const CXRect& in_guess, int a_guess, unsigned int style_guess, int dx_guess);
};

// Virtual slots by vtable index (slot N at +4N). Only 48, 61 and 62 are called here.
struct VSlots_guess {
    virtual void V00_guess(); virtual void V01_guess(); virtual void V02_guess(); virtual void V03_guess();
    virtual void V04_guess(); virtual void V05_guess(); virtual void V06_guess(); virtual void V07_guess();
    virtual void V08_guess(); virtual void V09_guess(); virtual void V10_guess(); virtual void V11_guess();
    virtual void V12_guess(); virtual void V13_guess(); virtual void V14_guess(); virtual void V15_guess();
    virtual void V16_guess(); virtual void V17_guess(); virtual void V18_guess(); virtual void V19_guess();
    virtual void V20_guess(); virtual void V21_guess(); virtual void V22_guess(); virtual void V23_guess();
    virtual void V24_guess(); virtual void V25_guess(); virtual void V26_guess(); virtual void V27_guess();
    virtual void V28_guess(); virtual void V29_guess(); virtual void V30_guess(); virtual void V31_guess();
    virtual void V32_guess(); virtual void V33_guess(); virtual void V34_guess(); virtual void V35_guess();
    virtual void V36_guess(); virtual void V37_guess(); virtual void V38_guess(); virtual void V39_guess();
    virtual void V40_guess(); virtual void V41_guess(); virtual void V42_guess(); virtual void V43_guess();
    virtual void V44_guess(); virtual void V45_guess(); virtual void V46_guess(); virtual void V47_guess();
    virtual void V48_guess(int a_guess, int b_guess);
    virtual void V49_guess(); virtual void V50_guess(); virtual void V51_guess(); virtual void V52_guess();
    virtual void V53_guess(); virtual void V54_guess(); virtual void V55_guess(); virtual void V56_guess();
    virtual void V57_guess(); virtual void V58_guess(); virtual void V59_guess(); virtual void V60_guess();
    virtual void V61_guess(int a_guess);
    virtual void V62_guess(int a_guess);
};

// Request record: kind at +0x0C (the function takes it only when kind == 1).
struct Req_guess {
    unsigned char pad00_guess[0x0c];
    int kind_guess; // 0x0c
};

// Second object, at owner +0x198: slot 62, and a member at +0x68 / +0xC8.
struct Sub_guess : VSlots_guess {
    unsigned char pad_guess[0x68 - 4];
    int f68_guess; // 0x68
    unsigned char pad2_guess[0xc8 - 0x6c];
    int fc8_guess; // 0xc8
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D1F0 Sub_guess::Get_guess
    void Get_guess(CXRect* out_guess);
};

// The 0x254-byte object made here. Its constructor (0x1006E040) returns this.
struct Obj_guess : VSlots_guess {
    unsigned char pad_guess[0x61 - 4];
    unsigned char flag61_guess; // 0x61
    unsigned char pad2_guess[0x64 - 0x62];
    int f64_guess; // 0x64
    unsigned char pad3_guess[0x7c - 0x68];
    int f7c_guess; // 0x7c
    unsigned char pad4_guess[0x254 - 0x80];
    // EXTERNAL: TITANIUM_EQMAIN 0x1006E040 Obj_guess::Obj_guess
    Obj_guess(void* parent_guess, int zero_guess, CXRect* b_guess, int zero2_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 Obj_guess::SetRect_guess
    void SetRect_guess(CXRect* rc_guess);
};

// Owner: the parent pointer at +0x184 and the Sub object at +0x198.
struct Owner_guess {
    unsigned char pad_guess[0x184];
    void* p184_guess; // 0x184
    unsigned char pad2_guess[0x198 - 0x188];
    Sub_guess* p198_guess; // 0x198
    Obj_guess* Make_guess(Req_guess* req_guess, CXRect* b_guess, int* c_guess, int* out_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10031AE0
// Builds a poll choice text object for a request of kind 1, copying the template's font and size.
Obj_guess* Owner_guess::Make_guess(Req_guess* req_guess, CXRect* b_guess, int* c_guess, int* out_guess) {
    if (req_guess == 0 || req_guess->kind_guess != 1) {
        return 0;
    }
    Obj_guess* obj_guess = new Obj_guess(p184_guess, 0, b_guess, 0);
    obj_guess->f7c_guess = -1;
    obj_guess->f64_guess |= 0x80;
    CXRect rc;
    rc.left = b_guess->left;
    rc.top = b_guess->top;
    rc.left += *c_guess;
    rc.right = b_guess->right - *c_guess - b_guess->left + rc.left;
    rc.bottom = rc.top + 0x14;
    if (p198_guess != 0) {
        obj_guess->V61_guess(p198_guess->fc8_guess);
        p198_guess->V62_guess(p198_guess->f68_guess);
        CXRect screen_guess;
        p198_guess->Get_guess(&screen_guess);
        rc.right = screen_guess.right - screen_guess.left + rc.left;
        rc.bottom = screen_guess.bottom - screen_guess.top + rc.top;
    }
    obj_guess->flag61_guess = 1;
    obj_guess->SetRect_guess(&rc);
    *out_guess = rc.bottom - rc.top;
    obj_guess->V48_guess(1, 1);
    return obj_guess;
}

// Pointer list: items at +0, count at +4.
struct PtrList_guess {
    int* items_guess;  // 0x00
    int count_guess;   // 0x04
    int FirstNonZero_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10031DE0
// Returns the first non-zero value in the list, or zero when the list has none.
int PtrList_guess::FirstNonZero_guess() {
    int n = count_guess;
    int i = 0;
    if (0 < n) {
        int* p = items_guess;
        do {
            int v = *p;
            if (v != 0) {
                return v;
            }
            ++i;
            ++p;
        } while (i < n);
    }
    return 0;
}

// Object made by the ctor at 0x1006CF30 (size 0x184): vtable slots 0xC0 and 0xF4 are used.
struct Child_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1006CF30 Child_guess::Child_guess
    Child_guess(void* parent_guess, int flags_guess, CXRect* rect_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 Child_guess::SetRect_guess
    void SetRect_guess(CXRect* rc_guess);
    virtual void V00_guess();
    virtual void V01_guess();
    virtual void V02_guess();
    virtual void V03_guess();
    virtual void V04_guess();
    virtual void V05_guess();
    virtual void V06_guess();
    virtual void V07_guess();
    virtual void V08_guess();
    virtual void V09_guess();
    virtual void V10_guess();
    virtual void V11_guess();
    virtual void V12_guess();
    virtual void V13_guess();
    virtual void V14_guess();
    virtual void V15_guess();
    virtual void V16_guess();
    virtual void V17_guess();
    virtual void V18_guess();
    virtual void V19_guess();
    virtual void V20_guess();
    virtual void V21_guess();
    virtual void V22_guess();
    virtual void V23_guess();
    virtual void V24_guess();
    virtual void V25_guess();
    virtual void V26_guess();
    virtual void V27_guess();
    virtual void V28_guess();
    virtual void V29_guess();
    virtual void V30_guess();
    virtual void V31_guess();
    virtual void V32_guess();
    virtual void V33_guess();
    virtual void V34_guess();
    virtual void V35_guess();
    virtual void V36_guess();
    virtual void V37_guess();
    virtual void V38_guess();
    virtual void V39_guess();
    virtual void V40_guess();
    virtual void V41_guess();
    virtual void V42_guess();
    virtual void V43_guess();
    virtual void V44_guess();
    virtual void V45_guess();
    virtual void V46_guess();
    virtual void V47_guess();
    virtual void Slot48_guess(int a_guess, int b_guess); // 0xC0
    virtual void V49_guess();
    virtual void V50_guess();
    virtual void V51_guess();
    virtual void V52_guess();
    virtual void V53_guess();
    virtual void V54_guess();
    virtual void V55_guess();
    virtual void V56_guess();
    virtual void V57_guess();
    virtual void V58_guess();
    virtual void V59_guess();
    virtual void V60_guess();
    virtual void Slot61_guess(int a_guess); // 0xF4
    char pad_004_guess[0x5d - 0x04];
    unsigned char enabled_guess; // 0x5d
    char pad_05e_guess[0x61 - 0x5e];
    unsigned char f61_guess;
    char pad_062_guess[0x64 - 0x62];
    int f64_guess;
    char pad_068_guess[0x158 - 0x68];
    int f158_guess;
    int f15c_guess;
    int f160_guess;
    int f164_guess;
    int f168_guess;
    int f16c_guess;
    int f170_guess;
    int f174_guess;
    int f178_guess;
    int f17c_guess;
    int pad_180_guess;
};

// Source window at this+0x190.
struct Src_guess {
    char pad_000_guess[0x3c];
    CXRect loc_guess; // 0x3c
    char pad_04c_guess[0xc8 - 0x4c];
    int f0c8_guess;
    char pad_0cc_guess[0x158 - 0xcc];
    int f158_guess;
    int f15c_guess;
    int f160_guess;
    int f164_guess;
    int f168_guess;
    int f16c_guess;
    int f170_guess;
    int f174_guess;
    int f178_guess;
    int f17c_guess;
};

struct Ctl_guess {
    char pad_000_guess[0x184];
    void* parent_184_guess;
    char pad_188_guess[8];
    Src_guess* src_190_guess;

    Child_guess* Make_guess(int unused_guess, CXRect* rect_guess, int* ref_guess, int* out_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100318E0
// Creates a child window from the source template, copying its style values and sizing it to the rectangle.
Child_guess* Ctl_guess::Make_guess(int unused_guess, CXRect* rect_guess, int* ref_guess, int* out_guess) {
    if (src_190_guess != 0) {
    Child_guess* p = new Child_guess(parent_184_guess, 0, rect_guess, CXStr(""));
    p->f158_guess = src_190_guess->f158_guess;
    p->f15c_guess = src_190_guess->f15c_guess;
    p->f160_guess = src_190_guess->f160_guess;
    p->f168_guess = src_190_guess->f168_guess;
    p->f164_guess = src_190_guess->f164_guess;
    p->f16c_guess = src_190_guess->f16c_guess;
    p->f170_guess = src_190_guess->f170_guess;
    p->f174_guess = src_190_guess->f174_guess;
    p->f17c_guess = src_190_guess->f17c_guess;
    p->f178_guess = src_190_guess->f178_guess;
    p->Slot61_guess(src_190_guess->f0c8_guess);
    CXRect rc = *rect_guess;
    Src_guess* src = src_190_guess;
    rc.left += *ref_guess;
    rc.right = src->loc_guess.right - src->loc_guess.left + rc.left;
    rc.bottom = src->loc_guess.bottom - src->loc_guess.top + rc.top;
    p->f64_guess |= 0x80;
    p->f61_guess = 1;
    p->SetRect_guess(&rc);
    p->f64_guess |= 0x40400;
    p->Slot48_guess(1, 1);
    *out_guess = rc.bottom - rc.top;
    return p;
    }
    return 0;
}

// Owned object with a virtual destructor in slot 1.
struct Owned_guess {
    virtual void V00_guess();
    virtual ~Owned_guess();
};

// Hash table: bucket array at +0x1bc, bucket count at +0x1c0.
struct HashEntry_guess {
    int key_guess;     // 0x00
    CXWnd* wnd_guess;  // 0x04
    CXWnd* wnd2_guess; // 0x08
    CXWnd* wnd3_guess; // 0x0c
    ~HashEntry_guess() {
        delete (Owned_guess*)wnd_guess;
        delete (Owned_guess*)wnd2_guess;
        delete (Owned_guess*)wnd3_guess;
    }
};

struct HashNode_guess {
    HashEntry_guess* entry_guess; // 0x00
    unsigned hash_guess;          // 0x04
    HashNode_guess* next_guess;   // 0x08
};

struct HashList_guess {
    HashNode_guess** buckets_guess; // 0x00
    int count_guess;                // 0x04

    HashNode_guess* First_guess() {
        for (int i = 0; i < count_guess; i++) {
            HashNode_guess* n = buckets_guess[i];
            if (n) {
                return n;
            }
        }
        return 0;
    }
    HashNode_guess* Next_guess(HashNode_guess* node) {
        int i = node->hash_guess % count_guess;
        if (node->next_guess) {
            return node->next_guess;
        }
        for (i++; i < count_guess; i++) {
            HashNode_guess* n = buckets_guess[i];
            if (n) {
                return n;
            }
        }
        return 0;
    }
};

struct HashOwner_guess {
    char pad00_guess[0x1bc];
    HashList_guess list_guess; // 0x1bc
    HashEntry_guess* Find_guess(int key_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10031E10
// Searches the hash list for the entry whose key matches and returns it, or null when absent.
HashEntry_guess* HashOwner_guess::Find_guess(int key_guess) {
    if (key_guess) {
        for (HashNode_guess* node = list_guess.First_guess(); node; node = list_guess.Next_guess(node)) {
            if (node->entry_guess->key_guess && node->entry_guess->key_guess == key_guess) {
                return node->entry_guess;
            }
        }
    }
    return 0;
}

// An answer row: kind at +0x0C, busy at +0x34, next at +0x38.
struct AnswerItem_guess {
    char pad00_guess[0x0c];
    int kind_guess;               // 0x0C
    char pad10_guess[0x34 - 0x10];
    int busy_guess;               // 0x34
    AnswerItem_guess* next_guess; // 0x38
};

// Button found in the answer table: refresh virtual at +0x0C.
struct VButton_guess {
    virtual void V00_guess(); virtual void V01_guess(); virtual void V02_guess();
    virtual void Refresh_guess(); // 0x0C
    unsigned char pad04_guess[0x5d - 4];
    unsigned char enabled_guess;  // 0x5D
};

// A table entry: its row at +0, its button at +4.
struct AnswerEntry_guess {
    AnswerItem_guess* item_guess; // 0x00
    VButton_guess* button_guess;  // 0x04
};

// The current answer: row at +0, button at +4, extra window at +8.
struct AnswerSel_guess {
    AnswerItem_guess* item_guess; // 0x00
    CButtonWnd* button_guess;     // 0x04
    CXWnd* extra_guess;           // 0x08
};

// The poll window's current answer at +0x1B0.
struct AnswerOwner_guess {
    char pad00_guess[0x1b0];
    AnswerSel_guess* selection_guess; // 0x1B0
    void Select_guess(AnswerSel_guess* sel_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10032130
// Applies a poll answer choice: clears the old answer and enables the newly checked answer's controls.
// @early-stop: budget, diff ndiff=5, first-diff shape
void AnswerOwner_guess::Select_guess(AnswerSel_guess* sel_guess) {
    AnswerItem_guess* it;
    AnswerEntry_guess* e;
    if (sel_guess && sel_guess->item_guess && sel_guess->button_guess && sel_guess->item_guess->busy_guess <= 0) {
        if (selection_guess) {
            selection_guess->button_guess->SetCheck(false);
            if (selection_guess->extra_guess) {
                selection_guess->extra_guess->Enabled = 0;
            }
            for (it = selection_guess->item_guess->next_guess; it; it = it->next_guess) {
                e = (AnswerEntry_guess*)((HashOwner_guess*)this)->Find_guess((int)it);
                if (e && e->button_guess) {
                    ((CButtonWnd*)e->button_guess)->SetCheck(false);
                    e->button_guess->Refresh_guess();
                    e->button_guess->enabled_guess = 0;
                }
            }
            if (selection_guess->item_guess->kind_guess == 1 && sel_guess->extra_guess) {
                sel_guess->extra_guess->Enabled = 0;
            }
        }
        selection_guess = 0;
        if (sel_guess->button_guess->Checked) {
            selection_guess = sel_guess;
            for (it = sel_guess->item_guess->next_guess; it; it = it->next_guess) {
                e = (AnswerEntry_guess*)((HashOwner_guess*)this)->Find_guess((int)it);
                if (e && e->button_guess) {
                    e->button_guess->enabled_guess = 1;
                    ((CButtonWnd*)e->button_guess)->SetCheck(true);
                    e->button_guess->Refresh_guess();
                }
            }
            if (selection_guess->item_guess->kind_guess == 1) {
                if (sel_guess->extra_guess) {
                    sel_guess->extra_guess->Enabled = 1;
                }
            }
        }
    }
}

// Shared string handed to the page base (a CXStr global).
#define g_pollPageStr_guess EQ_GLOBAL(CXStr, 0x102E23D0)

// Page window base: a SIDL window at 0, interfaces at +0x15C and +0x160.
struct PollHead_guess {
    virtual void Poke_guess();
    unsigned char pad_04_guess[0x15C - 4];
};

struct PollIfaceA_guess {
    virtual void S00_guess(); virtual void S01_guess(); virtual void S02_guess(); virtual void S03_guess();
    virtual void S04_guess(); virtual void S05_guess(); virtual void S06_guess(); virtual void S07_guess();
    virtual void S08_guess(); virtual void S09_guess(); virtual void S10_guess(); virtual void S11_guess();
    virtual void S12_guess(); virtual void S13_guess(); virtual void S14_guess(); virtual void S15_guess();
    virtual void S16_guess(); virtual void S17_guess(); virtual void S18_guess(); virtual void S19_guess();
    virtual void S20_guess(); virtual void S21_guess(); virtual void S22_guess(); virtual void S23_guess();
    virtual void S24_guess(); virtual void S25_guess(); virtual void S26_guess(); virtual void S27_guess();
    virtual void S28_guess(); virtual void S29_guess(); virtual void S30_guess(); virtual void S31_guess();
    virtual void S32_guess();
    virtual void Slot33_guess(); // 0x84
};

struct PollIfaceB_guess {
    virtual void Poke_guess();
};

struct PollPage_guess : PollHead_guess, PollIfaceA_guess, PollIfaceB_guess {
    unsigned char pad_164_guess[0x168 - 0x164];
    /*0x168*/ CXStr str168_guess;
    unsigned char pad_16C_guess[0x184 - 0x16C];
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F30 PollPage_guess::PollPage_guess
    PollPage_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100360A0 PollPage_guess::~PollPage_guess
    ~PollPage_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10035F10 PollPage_guess::AddPage_guess
    void AddPage_guess(CXWnd* page_guess);
};

// Window with a show slot at 0xC0 (index 48).
struct PollCtl_guess {
    virtual void S00_guess(); virtual void S01_guess(); virtual void S02_guess(); virtual void S03_guess();
    virtual void S04_guess(); virtual void S05_guess(); virtual void S06_guess(); virtual void S07_guess();
    virtual void S08_guess(); virtual void S09_guess(); virtual void S10_guess(); virtual void S11_guess();
    virtual void S12_guess(); virtual void S13_guess(); virtual void S14_guess(); virtual void S15_guess();
    virtual void S16_guess(); virtual void S17_guess(); virtual void S18_guess(); virtual void S19_guess();
    virtual void S20_guess(); virtual void S21_guess(); virtual void S22_guess(); virtual void S23_guess();
    virtual void S24_guess(); virtual void S25_guess(); virtual void S26_guess(); virtual void S27_guess();
    virtual void S28_guess(); virtual void S29_guess(); virtual void S30_guess(); virtual void S31_guess();
    virtual void S32_guess(); virtual void S33_guess(); virtual void S34_guess(); virtual void S35_guess();
    virtual void S36_guess(); virtual void S37_guess(int width_guess, int height_guess); virtual void S38_guess(); virtual void S39_guess();
    virtual void S40_guess(); virtual void S41_guess(); virtual void S42_guess(); virtual void S43_guess();
    virtual void S44_guess(); virtual void S45_guess(); virtual void S46_guess(); virtual void S47_guess();
    virtual void Show_guess(int show_guess, int flag_guess); // 0xC0
};

// Hash table member at +0x1BC.
struct PollTable_guess {
    void** buckets_guess;
    unsigned int count_guess;
    int used_guess;
    int field_0c_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10004A50 PollTable_guess::Resize_guess
    void Resize_guess(unsigned int count);
    // EXTERNAL: TITANIUM_EQMAIN 0x10016B40 PollTable_guess::Clear_guess
    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1000A150 PollTable_guess::Insert_guess
    void Insert_guess(PollItem_guess* const& value_guess, unsigned int hash_guess);
    PollTable_guess() {
        buckets_guess = 0;
        count_guess = 0;
        used_guess = 0;
        field_0c_guess = 0;
        Resize_guess(10);
    }
    ~PollTable_guess() {
        Clear_guess();
        delete[] buckets_guess;
    }
};

// The question record held by the poll window: its text is at +0x0C.
struct PollQuestion_guess {
    /*0x000*/ int f00_guess;
    /*0x004*/ int f04_guess;
    /*0x008*/ int f08_guess;
    /*0x00C*/ CXStr text_guess;
};

// A poll answer row: its text begins at +0x14.
struct PollRow_guess {
    /*0x000*/ unsigned char pad00_guess[0x14];
    /*0x014*/ CXStr text_guess;
};

// The 0x124-byte label window built for a question: flags at +0x64, text slot at +0xFC.
struct QuestionWnd_guess : VSlots_guess {
    /*0x004*/ unsigned char pad04_guess[0x61 - 4];
    /*0x061*/ unsigned char flag61_guess;
    /*0x062*/ unsigned char pad62_guess[0x64 - 0x62];
    /*0x064*/ unsigned int f64_guess;
    /*0x068*/ unsigned char pad68_guess[0x7c - 0x68];
    /*0x07C*/ int f7c_guess;
    /*0x080*/ unsigned char pad80_guess[0x124 - 0x80];

    virtual void V63_guess(CXStr* text_guess); // 0xFC
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D300 QuestionWnd_guess::QuestionWnd_guess
    QuestionWnd_guess(void* parent_guess, int zero_guess, CXRect* rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 QuestionWnd_guess::SetRect_guess
    void SetRect_guess(CXRect* rc_guess);
};

// Array node: value at +0, next at +4, previous at +8.
struct ArrayNode_guess {
    Owned_guess* data_guess;     // 0x00
    ArrayNode_guess* next_guess; // 0x04
    ArrayNode_guess* prev_guess; // 0x08
};

// Array member at +0x1CC: list header with a built-in cursor.
struct PollArray_guess {
    ArrayNode_guess* head_guess;  // 0x00
    int count_guess;              // 0x04
    ArrayNode_guess* cur_guess;   // 0x08
    ArrayNode_guess* next_guess;  // 0x0C
    ArrayNode_guess* prev_guess;  // 0x10
    int field14_guess;            // 0x14
    PollArray_guess() {
        head_guess = 0;
        count_guess = 0;
        cur_guess = 0;
        next_guess = 0;
        prev_guess = 0;
        field14_guess = 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C820 PollArray_guess::~PollArray_guess
    ~PollArray_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C820 PollArray_guess::Clear_guess
    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10019A90 PollArray_guess::Add_guess
    void Add_guess(QuestionWnd_guess* const& value_guess);

    Owned_guess** First_guess() {
        ArrayNode_guess* node_guess = head_guess;
        cur_guess = node_guess;
        prev_guess = 0;
        next_guess = node_guess ? node_guess->next_guess : 0;
        return node_guess ? &node_guess->data_guess : 0;
    }
    Owned_guess** Next_guess() {
        Owned_guess** result_guess = 0;
        if (cur_guess) {
            if (cur_guess->next_guess) result_guess = &cur_guess->next_guess->data_guess;
            prev_guess = cur_guess;
            cur_guess = cur_guess->next_guess;
            next_guess = cur_guess ? cur_guess->next_guess : 0;
        } else if (next_guess) {
            result_guess = &next_guess->data_guess;
            cur_guess = next_guess;
            prev_guess = cur_guess->prev_guess;
            next_guess = cur_guess->next_guess;
        }
        return result_guess;
    }
};

// Pair at the record's +0x00: two ints for the notify manager.
struct PollPair_guess {
    int a_guess; // 0x00
    int b_guess; // 0x04
};

// Text source: its slot 76 (+0x130) returns a CXStr by value.
struct PollText_guess {
    virtual void V00_guess(); virtual void V01_guess(); virtual void V02_guess(); virtual void V03_guess();
    virtual void V04_guess(); virtual void V05_guess(); virtual void V06_guess(); virtual void V07_guess();
    virtual void V08_guess(); virtual void V09_guess(); virtual void V10_guess(); virtual void V11_guess();
    virtual void V12_guess(); virtual void V13_guess(); virtual void V14_guess(); virtual void V15_guess();
    virtual void V16_guess(); virtual void V17_guess(); virtual void V18_guess(); virtual void V19_guess();
    virtual void V20_guess(); virtual void V21_guess(); virtual void V22_guess(); virtual void V23_guess();
    virtual void V24_guess(); virtual void V25_guess(); virtual void V26_guess(); virtual void V27_guess();
    virtual void V28_guess(); virtual void V29_guess(); virtual void V30_guess(); virtual void V31_guess();
    virtual void V32_guess(); virtual void V33_guess(); virtual void V34_guess(); virtual void V35_guess();
    virtual void V36_guess(); virtual void V37_guess(); virtual void V38_guess(); virtual void V39_guess();
    virtual void V40_guess(); virtual void V41_guess(); virtual void V42_guess(); virtual void V43_guess();
    virtual void V44_guess(); virtual void V45_guess(); virtual void V46_guess(); virtual void V47_guess();
    virtual void V48_guess(); virtual void V49_guess(); virtual void V50_guess(); virtual void V51_guess();
    virtual void V52_guess(); virtual void V53_guess(); virtual void V54_guess(); virtual void V55_guess();
    virtual void V56_guess(); virtual void V57_guess(); virtual void V58_guess(); virtual void V59_guess();
    virtual void V60_guess(); virtual void V61_guess(); virtual void V62_guess(); virtual void V63_guess();
    virtual void V64_guess(); virtual void V65_guess(); virtual void V66_guess(); virtual void V67_guess();
    virtual void V68_guess(); virtual void V69_guess(); virtual void V70_guess(); virtual void V71_guess();
    virtual void V72_guess(); virtual void V73_guess(); virtual void V74_guess(); virtual void V75_guess();
    virtual CXStr V76_guess();
};

// The record at PollWnd +0x1B0: the pair at +0x00, the text source at +0x08.
struct PollRec_guess {
    PollPair_guess* pair_guess; // 0x00
    int pad04_guess;            // 0x04
    PollText_guess* text_guess; // 0x08
};

// Global at 0x100F1084: a manager whose Notify takes two ints, a CXStr and two ints.
struct NotifyMgr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100125B0 NotifyMgr_guess::Notify_guess
    void Notify_guess(int a_guess, int b_guess, CXStr text_guess, int zero_guess, int flag_guess);
};
#define g_notifyMgr_guess EQ_GLOBAL(NotifyMgr_guess*, 0x100F1084)

// Global at 0x100F1090: the login manager. The same body is reached under two source
// names here; its two call sites kept separate symbols (the compiler does not fold their tails).
struct LoginMgr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10015F90 LoginMgr_guess::Show_guess
    void Show_guess(CXStr a_guess, CXStr b_guess, CXStr c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10015F90 LoginMgr_guess::Select_guess
    bool Select_guess(CXStr a_guess, CXStr b_guess, CXStr c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014600 LoginMgr_guess::Request_guess
    void Request_guess(void* callback_guess, int arg_guess, int zero_guess, CXStr action_guess, CXStr section_guess, int flag_guess);
};
#define g_loginMgr_guess EQ_GLOBAL(LoginMgr_guess*, 0x100F1090)

// Answer list with a built-in cursor: head, pad, current, next, previous.
struct PollNode_guess {
    CXStr* text_guess;          // 0x00
    PollNode_guess* next_guess; // 0x04
    PollNode_guess* prev_guess; // 0x08
};

struct PollWalk_guess {
    PollNode_guess* head_guess; // 0x00
    int pad_04_guess;           // 0x04
    PollNode_guess* cur_guess;  // 0x08
    PollNode_guess* next_guess; // 0x0C
    PollNode_guess* prev_guess; // 0x10

    CXStr** First_guess() {
        PollNode_guess* node_guess = head_guess;
        cur_guess = node_guess;
        prev_guess = 0;
        next_guess = node_guess ? node_guess->next_guess : 0;
        return node_guess ? &node_guess->text_guess : 0;
    }
    CXStr** Next_guess() {
        CXStr** result_guess = 0;
        if (cur_guess) {
            if (cur_guess->next_guess) result_guess = &cur_guess->next_guess->text_guess;
            prev_guess = cur_guess;
            cur_guess = cur_guess->next_guess;
            next_guess = cur_guess ? cur_guess->next_guess : 0;
        } else if (next_guess) {
            result_guess = &next_guess->text_guess;
            cur_guess = next_guess;
            prev_guess = cur_guess->prev_guess;
            next_guess = cur_guess->next_guess;
        }
        return result_guess;
    }
};

// Window with the rectangle virtual at slot 56 (0xE0) and a SetRect member.
struct AreaWnd_guess {
    virtual void V00_guess(); virtual void V01_guess(); virtual void V02_guess(); virtual void V03_guess();
    virtual void V04_guess(); virtual void V05_guess(); virtual void V06_guess(); virtual void V07_guess();
    virtual void V08_guess(); virtual void V09_guess(); virtual void V10_guess(); virtual void V11_guess();
    virtual void V12_guess(); virtual void V13_guess(); virtual void V14_guess(); virtual void V15_guess();
    virtual void V16_guess(); virtual void V17_guess(); virtual void V18_guess(); virtual void V19_guess();
    virtual void V20_guess(); virtual void V21_guess(); virtual void V22_guess(); virtual void V23_guess();
    virtual void V24_guess(); virtual void V25_guess(); virtual void V26_guess(); virtual void V27_guess();
    virtual void V28_guess(); virtual void V29_guess(); virtual void V30_guess(); virtual void V31_guess();
    virtual void V32_guess(); virtual void V33_guess(); virtual void V34_guess(); virtual void V35_guess();
    virtual void V36_guess(); virtual void V37_guess(); virtual void V38_guess(); virtual void V39_guess();
    virtual void V40_guess(); virtual void V41_guess(); virtual void V42_guess(); virtual void V43_guess();
    virtual void V44_guess(); virtual void V45_guess(); virtual void V46_guess(); virtual void V47_guess();
    virtual void V48_guess(); virtual void V49_guess(); virtual void V50_guess(); virtual void V51_guess();
    virtual void V52_guess(); virtual void V53_guess(); virtual void V54_guess(); virtual void V55_guess();
    virtual CXRect GetRect_guess(); // 0xE0
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 AreaWnd_guess::SetRect_guess
    void SetRect_guess(CXRect* rc_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BD7A0 ??_7LoginPollWnd_guess@@6BPollHead_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BD6E0 ??_7LoginPollWnd_guess@@6BPollIfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7LoginPollWnd_guess@@6BPollIfaceB_guess@@@
struct LoginPollWnd_guess : PollPage_guess {
    /*0x184*/ CXWnd* area_guess;
    /*0x188*/ CXWnd* question_guess;
    /*0x18C*/ CXWnd* choices_guess;
    /*0x190*/ CXWnd* check_guess;
    /*0x194*/ CXWnd* labelTemplate_guess;
    /*0x198*/ CXWnd* editTemplate_guess;
    /*0x19C*/ CXWnd* skip_guess;
    /*0x1A0*/ CXWnd* submit_guess;
    /*0x1A4*/ bool flag_guess;
    /*0x1A8*/ PollQuestion_guess* f1a8_guess;
    /*0x1AC*/ PollWalk_guess* f1ac_guess;
    /*0x1B0*/ PollRec_guess* f1b0_guess;
    /*0x1B4*/ int f1b4_guess;
    /*0x1B8*/ int f1b8_guess;
    /*0x1BC*/ PollTable_guess table_guess;
    /*0x1CC*/ PollArray_guess array_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10032660 LoginPollWnd_guess::Cleanup_guess
    void Cleanup_guess();
    LoginPollWnd_guess(CXWnd* parent_guess, CXStr a_guess, int unused_guess);
    ~LoginPollWnd_guess();
    bool Submit_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10032660 LoginPollWnd_guess::Clear_guess
    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100317E0 LoginPollWnd_guess::Layout_guess
    void Layout_guess(CXWnd* win_guess, int zero_guess, CXRect* area_guess, CXRect* out_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10031EA0 LoginPollWnd_guess::AddQuestion_guess
    void AddQuestion_guess(PollQuestion_guess* question_guess, CXRect* area_rect_guess, int height_guess);
    int AddLabel_guess(PollRow_guess* row_guess, CXRect* rect_guess, int* value_guess, int* height_guess);
    void AddChoice_guess(void* entry_guess, CXRect* rect_guess, int offset_guess);
    void Add_guess(PollQuestion_guess* poll_question_guess, PollWalk_guess* walk_guess);
    int WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10032130 LoginPollWnd_guess::AnswerClick_guess
    void AnswerClick_guess(HashEntry_guess* entry_guess);
};

// Shrinks a rectangle by dx at both sides, then, when the window measures its text,
// sets the bottom to the measured height.
// FUNCTION: TITANIUM_EQMAIN 0x100317E0
// Computes a text control's layout rectangle and height by measuring its wrapped text.
// @early-stop: unknown, structural ndiff=33, first-diff shape
void LoginPollWnd_guess::Layout_guess(CXWnd* win_guess, int dx_guess, CXRect* inRect_guess, CXRect* rc_guess) {
    rc_guess->left = inRect_guess->left + dx_guess;
    rc_guess->top = inRect_guess->top;
    rc_guess->right = inRect_guess->right - dx_guess;
    rc_guess->bottom = 0;
    if (win_guess != 0) {
        TextWnd_guess* wnd_guess = (TextWnd_guess*)win_guess;
        int f7c_guess = wnd_guess->field7c_guess;
        unsigned int style_guess = wnd_guess->style_guess | 2;
        TextMeasure_guess* m_guess = wnd_guess->measure_guess;
        if (m_guess != 0) {
            int r_guess = m_guess->Calc_guess(
                wnd_guess->GetText_guess(),
                wnd_guess->Layout_guess(*inRect_guess, f7c_guess, style_guess, dx_guess));
            rc_guess->bottom = m_guess->Height_guess() * r_guess + rc_guess->top;
        }
    }
}

// Builds the question label under the area rectangle and advances the area past it.
// FUNCTION: TITANIUM_EQMAIN 0x10031EA0
// Creates the poll question label, sizes it to its text, and appends it to the window array.
// @early-stop: budget, structural ndiff=71, first-diff frame
void LoginPollWnd_guess::AddQuestion_guess(PollQuestion_guess* question_guess, CXRect* area_rect_guess, int height_guess) {
    if (question_guess == 0) {
        return;
    }
    QuestionWnd_guess* wnd_guess = new QuestionWnd_guess(area_guess, 0, area_rect_guess);
    wnd_guess->f64_guess &= ~0x400;
    wnd_guess->f7c_guess = -1;
    if (labelTemplate_guess != 0) {
        wnd_guess->V61_guess(((Sub_guess*)labelTemplate_guess)->fc8_guess);
        wnd_guess->V62_guess(((Sub_guess*)labelTemplate_guess)->f68_guess);
    }
    wnd_guess->V63_guess(&question_guess->text_guess);
    wnd_guess->f64_guess |= 0x80;
    CXRect rc_guess = *area_rect_guess;
    Layout_guess((CXWnd*)wnd_guess, height_guess, area_rect_guess, &rc_guess);
    wnd_guess->flag61_guess = 1;
    wnd_guess->SetRect_guess(&rc_guess);
    wnd_guess->V48_guess(1, 1);
    area_rect_guess->top += rc_guess.bottom - rc_guess.top;
    array_guess.Add_guess(wnd_guess);
}

// Builds one answer label and advances the area past nothing; the caller keeps the height.
// FUNCTION: TITANIUM_EQMAIN 0x10031FE0
// Creates a text label for a poll row, adds it to the array, and returns its laid-out height.
// @early-stop: budget, structural ndiff=96, first-diff eh_state
int LoginPollWnd_guess::AddLabel_guess(PollRow_guess* row_guess, CXRect* rect_guess, int* value_guess, int* height_guess) {
    if (row_guess == 0) {
        return 0;
    }
    QuestionWnd_guess* label_guess = new QuestionWnd_guess(area_guess, 0, rect_guess);
    array_guess.Add_guess(label_guess);
    label_guess->f64_guess &= ~0x400;
    label_guess->f64_guess |= 0x80;
    label_guess->f7c_guess = -1;
    if (labelTemplate_guess != 0) {
        label_guess->V61_guess(((Sub_guess*)labelTemplate_guess)->fc8_guess);
        label_guess->V62_guess(((Sub_guess*)labelTemplate_guess)->f68_guess);
    }
    label_guess->V63_guess(&row_guess->text_guess);
    CXRect rc_guess = *rect_guess;
    Layout_guess((CXWnd*)label_guess, *value_guess, rect_guess, &rc_guess);
    label_guess->flag61_guess = 1;
    label_guess->SetRect_guess(&rc_guess);
    label_guess->V48_guess(1, 1);
    *height_guess = rc_guess.bottom - rc_guess.top;
    return 0;
}

// A poll entry's child list: nodes are {value, next, previous}; the cursor is kept in the entry.
struct EntryNode_guess {
    PollEntry_guess* value_guess; // 0x00
    EntryNode_guess* next_guess;  // 0x04
    EntryNode_guess* prev_guess;  // 0x08
};

struct EntryCursor_guess {
    EntryNode_guess* head_guess;  // 0x00
    int field_04_guess;           // 0x04
    EntryNode_guess* cur_guess;   // 0x08
    EntryNode_guess* next_guess;  // 0x0C
    EntryNode_guess* prev_guess;  // 0x10

    EntryNode_guess* First_guess() {
        cur_guess = head_guess;
        prev_guess = 0;
        next_guess = cur_guess ? cur_guess->next_guess : 0;
        return cur_guess;
    }
    EntryNode_guess* Next_guess() {
        EntryNode_guess* result_guess = 0;
        if (cur_guess) {
            if (cur_guess->next_guess) {
                result_guess = cur_guess->next_guess;
            }
            prev_guess = cur_guess;
            cur_guess = cur_guess->next_guess;
            next_guess = cur_guess ? cur_guess->next_guess : 0;
        } else if (next_guess) {
            result_guess = next_guess;
            cur_guess = next_guess;
            prev_guess = cur_guess->prev_guess;
            next_guess = cur_guess->next_guess;
        }
        return result_guess;
    }
};

// Poll entry: key at +0x04, child cursor at +0x20, flag at +0x34.
struct PollEntry_guess {
    int field_00_guess;             // 0x00
    unsigned int key_guess;         // 0x04
    char pad_08_guess[0x20 - 0x08];
    EntryCursor_guess cursor_guess; // 0x20
    int f34_guess;                  // 0x34
};

// One entry's windows: the entry and the question, choice and answer made for it.
struct PollItem_guess {
    PollEntry_guess* entry_guess; // 0x00
    Child_guess* question_guess;   // 0x04
    void* choice_guess;           // 0x08
    CXWnd* answer_guess;          // 0x0C

    PollItem_guess() : entry_guess(0), question_guess(0), choice_guess(0), answer_guess(0) {}
};

// Adds one entry (question, answer, choice) and then its children, recursively.
// FUNCTION: TITANIUM_EQMAIN 0x10032470
// Builds a poll choice's controls, recurses into its sub-choices, and resizes the poll area.
// @early-stop: budget, diff ndiff=163, first-diff frame
void LoginPollWnd_guess::AddChoice_guess(void* entry_guess, CXRect* rect_guess, int offset_guess) {
    PollEntry_guess* entry = static_cast<PollEntry_guess*>(entry_guess);
    if (entry == 0) {
        return;
    }
    CXRect* rect = rect_guess;
    CXRect rc = *rect;
    entry_guess = new PollItem_guess;
    static_cast<PollItem_guess*>(entry_guess)->entry_guess = entry;
    rect_guess = static_cast<CXRect*>(entry_guess);
    table_guess.Insert_guess(*reinterpret_cast<PollItem_guess**>(&rect_guess), entry->key_guess);
    int* height = reinterpret_cast<int*>(&rect_guess);
    *height = 0;
    int h1 = 0;
    if (entry->f34_guess < 1) {
        static_cast<PollItem_guess*>(entry_guess)->question_guess =
            ((Ctl_guess*)this)->Make_guess((int)entry, &rc, &offset_guess, height);
        h1 = *height;
    }
    offset_guess = offset_guess + 10 +
                   (((Ctl_guess*)this)->src_190_guess->loc_guess.right - ((Ctl_guess*)this)->src_190_guess->loc_guess.left);
    *height = 0;
    static_cast<PollItem_guess*>(entry_guess)->answer_guess =
        (CXWnd*)AddLabel_guess((PollRow_guess*)entry, &rc, &offset_guess, height);
    int h2 = *height;
    if (h2 < h1) {
        h2 = h1;
    }
    rc.top += h2;
    rect->top += h2;
    *height = 0;
    static_cast<PollItem_guess*>(entry_guess)->choice_guess =
        ((Owner_guess*)this)->Make_guess((Req_guess*)entry, &rc, &offset_guess, height);
    rect->top += *height;
    EntryNode_guess* node = entry->cursor_guess.First_guess();
    if (node != 0) {
        offset_guess += 0x14;
        do {
            if (static_cast<PollItem_guess*>(entry_guess)->question_guess != 0) {
                static_cast<PollItem_guess*>(entry_guess)->question_guess->enabled_guess = 0;
            }
            AddChoice_guess(node->value_guess, rect, offset_guess);
            node = entry->cursor_guess.Next_guess();
        } while (node != 0);
    }
    ((PollCtl_guess*)area_guess)->S37_guess(area_guess->Location.right - area_guess->Location.left - 1,
                                            area_guess->Location.bottom - area_guess->Location.top - 1);
}

// FUNCTION: TITANIUM_EQMAIN 0x100327A0
// Constructs the poll window: caches its SIDL controls and registers the skip and submit pages.
LoginPollWnd_guess::LoginPollWnd_guess(CXWnd* parent_guess, CXStr a_guess, int unused_guess)
    : PollPage_guess(parent_guess, a_guess, g_pollPageStr_guess, "PollWindow")
{
    f1b4_guess = 3;
    f1b8_guess = 3;
    area_guess = 0;
    question_guess = 0;
    choices_guess = 0;
    check_guess = 0;
    labelTemplate_guess = 0;
    skip_guess = 0;
    submit_guess = 0;
    f1b0_guess = 0;
    editTemplate_guess = 0;
    f1a8_guess = 0;
    f1ac_guess = 0;
    flag_guess = false;
    CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
    if (wnd_guess->SidlPiece != 0) {
        wnd_guess->CreateChildrenFromSidl();
        area_guess = wnd_guess->GetChildItem("PollArea");
        question_guess = wnd_guess->GetChildItem("QuestionLabel");
        choices_guess = wnd_guess->GetChildItem("ChoicesLabel");
        check_guess = wnd_guess->GetChildItem("CheckButton");
        labelTemplate_guess = wnd_guess->GetChildItem("LabelTemplate");
        skip_guess = wnd_guess->GetChildItem("SkipButton");
        AddPage_guess(skip_guess);
        submit_guess = wnd_guess->GetChildItem("SubmitButton");
        AddPage_guess(submit_guess);
        editTemplate_guess = wnd_guess->GetChildItem("EditTemplate");
        if (check_guess != 0) {
            ((PollCtl_guess*)check_guess)->Show_guess(0, 1);
        }
        if (labelTemplate_guess != 0) {
            ((PollCtl_guess*)labelTemplate_guess)->Show_guess(0, 1);
        }
        if (editTemplate_guess != 0) {
            ((PollCtl_guess*)editTemplate_guess)->Show_guess(0, 1);
        }
        if (question_guess != 0) {
            question_guess->Unknown0x061 = 1;
        }
        if (choices_guess != 0) {
            choices_guess->Unknown0x061 = 1;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10032BB0
// Destructor for the poll window; tears down its question and answer controls.
LoginPollWnd_guess::~LoginPollWnd_guess() {
    Cleanup_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10031C50
// Submits the selected poll answers when loaded; otherwise requests the poll (request 0x17a9).
bool LoginPollWnd_guess::Submit_guess() {
    if (g_notifyMgr_guess != 0 && f1b0_guess != 0) {
        g_notifyMgr_guess->Notify_guess(f1b0_guess->pair_guess->a_guess, f1b0_guess->pair_guess->b_guess,
                                        f1b0_guess->text_guess != 0 ? f1b0_guess->text_guess->V76_guess() : CXStr(""),
                                        0, -1);
        return true;
    }
    PollIfaceA_guess* cb_guess = this;
    g_loginMgr_guess->Request_guess(cb_guess, 0x17a9, 0, CXStr(""), CXStr("default"), -1);
    return false;
}

// Action strings handed to the login manager (data, not literals).
#define g_skipText_guess EQ_ARRAY(char, 0x100BD634)
#define g_submitText_guess EQ_ARRAY(char, 0x100BD660)

// FUNCTION: TITANIUM_EQMAIN 0x10032260
// Handles poll window clicks: skip, submit, and answer selection, then defers to the base handler.
int LoginPollWnd_guess::WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess) {
    if (message_guess == 1) {
        if (sender_guess == skip_guess) {
            if (!flag_guess) {
                g_loginMgr_guess->Show_guess(str168_guess, g_skipText_guess, "default");
                return 0;
            }
            flag_guess = false;
            Slot33_guess();
            return 0;
        }
        if (sender_guess == submit_guess) {
            if (!flag_guess) {
                if (Submit_guess()) {
                    g_loginMgr_guess->Select_guess(str168_guess, g_submitText_guess, "default");
                    return 0;
                }
            } else {
                flag_guess = false;
                Slot33_guess();
            }
            return 0;
        }
        for (HashNode_guess* node_guess = (HashNode_guess*)((PtrList_guess*)&table_guess)->FirstNonZero_guess();
             node_guess != 0; node_guess = ((HashList_guess*)&table_guess)->Next_guess(node_guess)) {
            if (sender_guess == node_guess->entry_guess->wnd_guess) {
                AnswerClick_guess(node_guess->entry_guess);
            }
        }
    }
    return reinterpret_cast<CSidlScreenWnd*>(this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10032660
// Deletes all owned poll controls and table entries, emptying both collections.
void LoginPollWnd_guess::Clear_guess() {
    for (Owned_guess** item_guess = array_guess.First_guess(); item_guess != 0;
         item_guess = array_guess.Next_guess()) {
        delete *item_guess;
    }
    array_guess.Clear_guess();
    HashList_guess* list_guess = (HashList_guess*)&table_guess;
    HashNode_guess* node_guess = list_guess->First_guess();
    while (node_guess != 0) {
        HashEntry_guess* entry_guess = node_guess->entry_guess;
        node_guess = list_guess->Next_guess(node_guess);
        delete entry_guess;
    }
    table_guess.Clear_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10032C50
// Builds the poll page for a new question, then stacks every answer choice beneath it.
void LoginPollWnd_guess::Add_guess(PollQuestion_guess* poll_question_guess, PollWalk_guess* walk_guess) {
    f1b0_guess = 0;
    Clear_guess();
    f1a8_guess = poll_question_guess;
    f1ac_guess = walk_guess;
    CXRect rc_guess;
    rc_guess.left = 0;
    rc_guess.top = 0;
    rc_guess.right = 0;
    rc_guess.bottom = 0;
    if (area_guess != 0) {
        rc_guess = ((AreaWnd_guess*)area_guess)->GetRect_guess();
        rc_guess.right -= rc_guess.left;
        rc_guess.left = 0;
        rc_guess.bottom += 1000;
        rc_guess.top = 0;
    }
    if (question_guess != 0) {
        CXRect label_rect_guess;
        label_rect_guess.bottom = 0;
        label_rect_guess.right = 0;
        label_rect_guess.top = 0;
        label_rect_guess.left = 0;
        Layout_guess(question_guess, 0, &rc_guess, &label_rect_guess);
        ((AreaWnd_guess*)question_guess)->SetRect_guess(&label_rect_guess);
        rc_guess.top += label_rect_guess.bottom - label_rect_guess.top;
    }
    AddQuestion_guess(f1a8_guess, &rc_guess, 0x14);
    rc_guess.top += 0x1e;
    if (choices_guess != 0) {
        CXRect label_rect_guess;
        label_rect_guess.bottom = 0;
        label_rect_guess.right = 0;
        label_rect_guess.top = 0;
        label_rect_guess.left = 0;
        Layout_guess(choices_guess, 0, &rc_guess, &label_rect_guess);
        ((AreaWnd_guess*)choices_guess)->SetRect_guess(&label_rect_guess);
        rc_guess.top += label_rect_guess.bottom - label_rect_guess.top;
    }
    if (f1ac_guess != 0) {
        for (CXStr** item_guess = f1ac_guess->First_guess(); item_guess != 0; item_guess = f1ac_guess->Next_guess()) {
            AddChoice_guess(*item_guess, &rc_guess, 0x14);
        }
    }
}
