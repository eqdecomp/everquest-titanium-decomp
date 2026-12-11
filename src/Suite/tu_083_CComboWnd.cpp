// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 83 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

/* Vtable eqmain 0x100C2598: slots 4 and 5 take one int, forward it to a helper and return true. */
class Vtbl_100C2598_guess
{
public:
    virtual void Slot00_guess(int arg);
    virtual void Slot01_guess(int arg);
    virtual void Slot02_guess(int arg);
    virtual void Slot03_guess(int arg);
    virtual bool Slot04_guess(int arg);
    virtual bool Slot05_guess(int arg);

    // EXTERNAL: TITANIUM_EQMAIN 0x10084BB0 Vtbl_100C2598_guess::Func_10084BB0_guess
    // EXTERNAL: TITANIUM 0x005D2990 Vtbl_100C2598_guess::Func_10084BB0_guess
    void Func_10084BB0_guess(int arg);
    // EXTERNAL: TITANIUM_EQMAIN 0x10084DB0 Vtbl_100C2598_guess::Func_10084DB0_guess
    // EXTERNAL: TITANIUM 0x005D2B90 Vtbl_100C2598_guess::Func_10084DB0_guess
    void Func_10084DB0_guess(int arg);
};

/* Vtable eqmain 0x100C2538, slots 4 and 5 (at 0x100C2548 and 0x100C254C). The +0xE8 member is a flag. */
class Vtbl_100C2538_guess {
public:
    virtual void Slot00_guess(int arg);
    virtual void Slot01_guess(int arg);
    virtual void Slot02_guess(int arg);
    virtual void Slot03_guess(int arg);
    virtual bool Slot04_guess(int arg);
    virtual bool Slot05_guess(int arg);

    // EXTERNAL: TITANIUM_EQMAIN 0x10084BB0 Vtbl_100C2538_guess::Func_10084BB0_guess
    // EXTERNAL: TITANIUM 0x005D2990 Vtbl_100C2538_guess::Func_10084BB0_guess
    void Func_10084BB0_guess(int arg);
    // EXTERNAL: TITANIUM_EQMAIN 0x10084DB0 Vtbl_100C2538_guess::Func_10084DB0_guess
    // EXTERNAL: TITANIUM 0x005D2B90 Vtbl_100C2538_guess::Func_10084DB0_guess
    void Func_10084DB0_guess(int arg);

    char pad04_guess[0xE4];         // 0x04..0xE7
    bool flagE8_guess;              // 0xE8
};

/* A link node: Func_10048D10 links it with another node. Embedded in ComboArg at +0x8 and in the owner at +0x11C. */
class LinkNode_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10048D10 LinkNode_guess::Func_10048D10_guess
    // EXTERNAL: TITANIUM 0x00594510 LinkNode_guess::Func_10048D10_guess
    void Func_10048D10_guess(LinkNode_guess* other);
};

/* The int argument is an object pointer. Its members take a CXStr out-value and a flag. */
class ComboArg_guess {
public:
    char pad00_guess[8];            // 0x00..0x07
    LinkNode_guess sub08_guess;     // 0x08
    // EXTERNAL: TITANIUM_EQMAIN 0x10049600 ComboArg_guess::Func_10049600_guess
    // EXTERNAL: TITANIUM 0x00594E00 ComboArg_guess::Func_10049600_guess
    void Func_10049600_guess(CXStr& out, bool* flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x100499F0 ComboArg_guess::Func_100499F0_guess
    // EXTERNAL: TITANIUM 0x005951F0 ComboArg_guess::Func_100499F0_guess
    void Func_100499F0_guess(CXStr& out, bool flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E650 ComboArg_guess::Func_1008E650_guess
    // EXTERNAL: TITANIUM 0x005DBA50 ComboArg_guess::Func_1008E650_guess
    void Func_1008E650_guess(CXStr& first, CXStr& second, int* flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DFB0 ComboArg_guess::Func_1008DFB0_guess
    // EXTERNAL: TITANIUM 0x005DB3B0 ComboArg_guess::Func_1008DFB0_guess
    void Func_1008DFB0_guess(CXStr& first, CXStr& second, int flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049560 ComboArg_guess::Func_10049560_guess
    // EXTERNAL: TITANIUM 0x00594D60 ComboArg_guess::Func_10049560_guess
    void Func_10049560_guess(CXStr& out, int* field);
    // EXTERNAL: TITANIUM_EQMAIN 0x100496B0 ComboArg_guess::Func_100496B0_guess
    // EXTERNAL: TITANIUM 0x00594EB0 ComboArg_guess::Func_100496B0_guess
    void Func_100496B0_guess(CXStr& out, char* list);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049970 ComboArg_guess::Func_10049970_guess
    // EXTERNAL: TITANIUM 0x00595170 ComboArg_guess::Func_10049970_guess
    void Func_10049970_guess(CXStr& out, int value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049A80 ComboArg_guess::Func_10049A80_guess
    // EXTERNAL: TITANIUM 0x00595280 ComboArg_guess::Func_10049A80_guess
    void Func_10049A80_guess(CXStr& out, char* list);
    // EXTERNAL: TITANIUM_EQMAIN 0x10048F30 ComboArg_guess::Func_10048F30_guess
    // EXTERNAL: TITANIUM 0x00594730 ComboArg_guess::Func_10048F30_guess
    void Func_10048F30_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DF0 ComboArg_guess::Func_10046DF0_guess
    // EXTERNAL: TITANIUM 0x005925F0 ComboArg_guess::Func_10046DF0_guess
    int* Func_10046DF0_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10049270 ComboArg_guess::Func_10049270_guess
    // EXTERNAL: TITANIUM 0x00594A70 ComboArg_guess::Func_10049270_guess
    char Func_10049270_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10048C30 ComboArg_guess::Func_10048C30_guess
    // EXTERNAL: TITANIUM 0x00594430 ComboArg_guess::Func_10048C30_guess
    char Func_10048C30_guess();
};

/* Suite allocator (cdecl, 1 arg): the storage of a DrawObj. */
// EXTERNAL: TITANIUM_EQMAIN 0x10046550 SuiteAlloc_guess
// EXTERNAL: TITANIUM 0x00591DA0 SuiteAlloc_guess
void* SuiteAlloc_guess(unsigned int size);

/* Draw object cached per key: 0x50 bytes, built in place in SuiteAlloc storage. The ctor is out of line and
 * returns this. */
class DrawObj_guess {
public:
    void* operator new(unsigned int size, void* where) { return where; }
    // EXTERNAL: TITANIUM_EQMAIN 0x100480F0 DrawObj_guess::DrawObj_guess
    // EXTERNAL: TITANIUM 0x005938F0 DrawObj_guess::DrawObj_guess
    DrawObj_guess();

    char pad00_guess[4];            // 0x00..0x03
    CXStr name_guess;               // 0x04
    char pad08_guess[0x44];         // 0x08..0x4B
    int f4C_guess;                  // 0x4C
};

/* The object embedded at +0xE8 of SpellGemSlot: polymorphic, 0x2C bytes. Slot05 takes the arg. */
class SubE8_guess {
public:
    virtual void Slot00_guess(int arg);
    virtual void Slot01_guess(int arg);
    virtual void Slot02_guess(int arg);
    virtual void Slot03_guess(int arg);
    virtual void Slot04_guess(int arg);
    virtual void Slot05_guess(int arg);

    char pad04_guess[0x28];         // 0x04..0x2B
};

/* Owner: vptr at +0; +0xE8 is SubE8, +0x114 and +0x118 are ints, +0x11C a link node. */
class SpellGemSlot_guess {
public:
    virtual void Slot00_guess(int arg);
    virtual void Slot01_guess(int arg);
    virtual void Slot02_guess(int arg);
    virtual void Slot03_guess(int arg);
    virtual bool Slot04_guess(int arg);
    virtual bool Slot05_guess(int arg);

    // EXTERNAL: TITANIUM_EQMAIN 0x10084BB0 SpellGemSlot_guess::Func_10084BB0_guess
    // EXTERNAL: TITANIUM 0x005D2990 SpellGemSlot_guess::Func_10084BB0_guess
    void Func_10084BB0_guess(int arg);
    // EXTERNAL: TITANIUM_EQMAIN 0x10084DB0 SpellGemSlot_guess::Func_10084DB0_guess
    // EXTERNAL: TITANIUM 0x005D2B90 SpellGemSlot_guess::Func_10084DB0_guess
    void Func_10084DB0_guess(int arg);

    char pad04_guess[0xE4];         // 0x04..0xE7
    SubE8_guess sub_E8_guess;       // 0xE8
    int field114_guess;             // 0x114
    int field118_guess;             // 0x118
    LinkNode_guess link11C_guess;   // 0x11C
};

/* Scope guard: the ctor links the owner's node to the arg's node, the dtor unlinks them. Inline, as the original. */
class Hold_guess {
public:
    Hold_guess(LinkNode_guess* node, ComboArg_guess* combo) : node_guess(node), combo_guess(combo) {
        node_guess->Func_10048D10_guess(&combo_guess->sub08_guess);
    }
    ~Hold_guess() {
        combo_guess->sub08_guess.Func_10048D10_guess(node_guess);
    }
    LinkNode_guess* node_guess;
    ComboArg_guess* combo_guess;
};

/* CXStr plus the compare member the header does not declare (0x10043F70, int, takes a literal). */
class NameStr_guess : public CXStr {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 NameStr_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572860 NameStr_guess::Match_guess
    int Match_guess(const char* text);
};

/* 0x1C-byte sub-object of the draw object, initialised by a member call (0x100467B0). */
class Sub1C_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 Sub1C_guess::Init_guess
    // EXTERNAL: TITANIUM 0x00574E20 Sub1C_guess::Init_guess
    void Init_guess();
    char pad00_guess[0x1C];
};

/* Draw object built in place in SuiteAlloc storage: the stores of its ctor are written out at each site. */
class DrawObjInl_guess {
public:
    int f00_guess;                  // 0x00
    NameStr_guess name_guess;       // 0x04
    int f08_guess;                  // 0x08
    Sub1C_guess a0C_guess;          // 0x0C
    Sub1C_guess a28_guess;          // 0x28
    int f44_guess;                  // 0x44
    int f48_guess;                  // 0x48
    int f4C_guess;                  // 0x4C
};

// FUNCTION: TITANIUM_EQMAIN 0x100864A0
// @early-stop: unknown, diff ndiff=44, first-diff shape
// FUNCTION: TITANIUM 0x005D4280
// Loads a spell-gem slot's icon offsets and its SpellGemDrawTemplate draw settings.
bool SpellGemSlot_guess::Slot04_guess(int arg)
{
    Func_10084BB0_guess(arg);
    {
        ComboArg_guess* combo = (ComboArg_guess*)arg;
        Hold_guess hold(&link11C_guess, combo);
        if (combo->Func_10049270_guess()) {
            do {
                int* slot = combo->Func_10046DF0_guess();
                if (*slot == 0) {
                    void* mem = SuiteAlloc_guess(0x50);
                    DrawObjInl_guess* made = (DrawObjInl_guess*)mem;
                    if (mem != 0) {
                        made->name_guess.Ptr = 0;
                        made->f08_guess = 0;
                        made->a0C_guess.Init_guess();
                        made->a28_guess.Init_guess();
                        made->f44_guess = 0;
                        made->f4C_guess = 1;
                        made->f00_guess = 0;
                        made->f48_guess = -1;
                    } else {
                        made = 0;
                    }
                    *slot = (int)made;
                    made->f4C_guess = 1;
                }
                if (((DrawObjInl_guess*)*slot)->f00_guess == 0) {
                    slot = combo->Func_10046DF0_guess();
                    if (*slot == 0) {
                        void* mem = SuiteAlloc_guess(0x50);
                        DrawObjInl_guess* made = (DrawObjInl_guess*)mem;
                        if (mem != 0) {
                            made->name_guess.Ptr = 0;
                            made->f08_guess = 0;
                            made->a0C_guess.Init_guess();
                            made->a28_guess.Init_guess();
                            made->f44_guess = 0;
                            made->f4C_guess = 1;
                            made->f00_guess = 0;
                            made->f48_guess = -1;
                        } else {
                            made = 0;
                        }
                        *slot = (int)made;
                        made->f4C_guess = 1;
                    }
                    DrawObjInl_guess* obj = (DrawObjInl_guess*)*slot;
                    if (obj->name_guess.Match_guess("SpellGemDrawTemplate") != 0) {
                        SubE8_guess* sub = &sub_E8_guess;
                        sub->Slot04_guess(arg);
                        break;
                    }
                }
            } while (combo->Func_10048C30_guess());
        }
    }
    {
        CXStr x_guess("SpellIconOffsetX");
        ((ComboArg_guess*)arg)->Func_10049560_guess(x_guess, &field114_guess);
    }
    {
        CXStr y_guess("SpellIconOffsetY");
        ((ComboArg_guess*)arg)->Func_10049560_guess(y_guess, &field118_guess);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10086690
// FUNCTION: TITANIUM 0x005D4470
// Writes a spell-gem slot's icon offsets and its SpellGemDrawTemplate name into the UI skin.
bool SpellGemSlot_guess::Slot05_guess(int arg)
{
    Func_10084DB0_guess(arg);
    {
        ComboArg_guess* combo = (ComboArg_guess*)arg;
        Hold_guess hold(&link11C_guess, combo);
        combo->Func_10048F30_guess();
        int* slot = combo->Func_10046DF0_guess();
        if (*slot == 0) {
            void* mem = SuiteAlloc_guess(0x50);
            DrawObj_guess* made = mem ? new (mem) DrawObj_guess : 0;
            *slot = (int)made;
            made->f4C_guess = 1;
        }
        DrawObj_guess* obj = (DrawObj_guess*)*slot;
        obj->name_guess = "SpellGemDrawTemplate";
        SubE8_guess* sub = &sub_E8_guess;
        sub->Slot05_guess(arg);
    }
    {
        CXStr x_guess("SpellIconOffsetX");
        ((ComboArg_guess*)arg)->Func_10049970_guess(x_guess, field114_guess);
    }
    {
        CXStr y_guess("SpellIconOffsetY");
        ((ComboArg_guess*)arg)->Func_10049970_guess(y_guess, field118_guess);
    }
    return true;
}

/* Vtable eqmain 0x100C2518, slot 5 (at 0x100C252C). The +0xE8, +0xEC, +0xF0 and +0xF4 members are ints. */
class Vtbl_100C2518_guess {
public:
    virtual void Slot00_guess(int arg);
    virtual void Slot01_guess(int arg);
    virtual void Slot02_guess(int arg);
    virtual void Slot03_guess(int arg);
    virtual void Slot04_guess(int arg);
    virtual bool Slot05_guess(int arg);

    // EXTERNAL: TITANIUM_EQMAIN 0x10084DB0 Vtbl_100C2518_guess::Func_10084DB0_guess
    // EXTERNAL: TITANIUM 0x005D2B90 Vtbl_100C2518_guess::Func_10084DB0_guess
    void Func_10084DB0_guess(int arg);

    char pad04_guess[0xE4];         // 0x04..0xE7
    int fieldE8_guess;              // 0xE8
    int fieldEC_guess;              // 0xEC
    int fieldF0_guess;              // 0xF0
    int fieldF4_guess;              // 0xF4
};

// FUNCTION: TITANIUM_EQMAIN 0x10086960
// FUNCTION: TITANIUM 0x005D4740
// Writes a combo list row's EQType, background animation and item icon offsets into the UI skin.
bool Vtbl_100C2518_guess::Slot05_guess(int arg)
{
    Func_10084DB0_guess(arg);
    {
        CXStr key_guess("EQType");
        ((ComboArg_guess*)arg)->Func_10049970_guess(key_guess, fieldE8_guess);
    }
    {
        CXStr draw_guess("Ui2DAnimation");
        CXStr art_guess("Background");
        ((ComboArg_guess*)arg)->Func_1008DFB0_guess(art_guess, draw_guess, fieldEC_guess);
    }
    {
        CXStr x_guess("ItemOffsetX");
        ((ComboArg_guess*)arg)->Func_10049970_guess(x_guess, fieldF0_guess);
    }
    {
        CXStr y_guess("ItemOffsetY");
        ((ComboArg_guess*)arg)->Func_10049970_guess(y_guess, fieldF4_guess);
    }
    return true;
}

/* Vtable eqmain 0x100C2558, slots 4 and 5 (at 0x100C2568 and 0x100C256C). The +0xE8 member is an int. */
class Vtbl_100C2558_guess {
public:
    virtual void Slot00_guess(int arg);
    virtual void Slot01_guess(int arg);
    virtual void Slot02_guess(int arg);
    virtual void Slot03_guess(int arg);
    virtual bool Slot04_guess(int arg);
    virtual bool Slot05_guess(int arg);

    // EXTERNAL: TITANIUM_EQMAIN 0x10084BB0 Vtbl_100C2558_guess::Func_10084BB0_guess
    // EXTERNAL: TITANIUM 0x005D2990 Vtbl_100C2558_guess::Func_10084BB0_guess
    void Func_10084BB0_guess(int arg);
    // EXTERNAL: TITANIUM_EQMAIN 0x10084DB0 Vtbl_100C2558_guess::Func_10084DB0_guess
    // EXTERNAL: TITANIUM 0x005D2B90 Vtbl_100C2558_guess::Func_10084DB0_guess
    void Func_10084DB0_guess(int arg);

    char pad04_guess[0xE4];         // 0x04..0xE7
    int field_E8_guess;             // 0xE8
};

// FUNCTION: TITANIUM_EQMAIN 0x10086BE0
// FUNCTION: TITANIUM 0x005D49C0
// Loads the SliderArt draw template for a slider control from its UI skin entry.
bool Vtbl_100C2558_guess::Slot04_guess(int arg)
{
    Func_10084BB0_guess(arg);
    CXStr draw_guess("SliderDrawTemplate");
    CXStr art_guess("SliderArt");
    ((ComboArg_guess*)arg)->Func_1008E650_guess(art_guess, draw_guess, &field_E8_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10086CA0
// FUNCTION: TITANIUM 0x005D4A80
// Writes the slider control's SliderArt draw-template reference into its UI skin entry.
bool Vtbl_100C2558_guess::Slot05_guess(int arg)
{
    Func_10084DB0_guess(arg);
    CXStr draw_guess("SliderDrawTemplate");
    CXStr art_guess("SliderArt");
    ((ComboArg_guess*)arg)->Func_1008DFB0_guess(art_guess, draw_guess, field_E8_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10086AE0
// FUNCTION: TITANIUM 0x005D48C0
// Loads the multiline style flag for a text control from its UI skin entry.
bool Vtbl_100C2538_guess::Slot04_guess(int arg)
{
    Func_10084BB0_guess(arg);
    CXStr style_guess("Style_Multiline");
    ((ComboArg_guess*)arg)->Func_10049600_guess(style_guess, &flagE8_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10086B60
// FUNCTION: TITANIUM 0x005D4940
// Writes the multiline style flag for a text control into its UI skin entry.
bool Vtbl_100C2538_guess::Slot05_guess(int arg)
{
    Func_10084DB0_guess(arg);
    CXStr style_guess("Style_Multiline");
    ((ComboArg_guess*)arg)->Func_100499F0_guess(style_guess, flagE8_guess);
    return true;
}

/* Vtable eqmain 0x100C2578, slot 4 (address taken from 0x100C2588). Only the fields this slot writes: +0xE8 is an
 * int, +0xEC, +0xED and +0xEE are bools. */
class Vtbl_100C2578_guess {
public:
    virtual void Slot00_guess(int arg);
    virtual void Slot01_guess(int arg);
    virtual void Slot02_guess(int arg);
    virtual void Slot03_guess(int arg);
    virtual bool Slot04_guess(int arg);
    virtual bool Slot05_guess(int arg);

    // EXTERNAL: TITANIUM_EQMAIN 0x10084BB0 Vtbl_100C2578_guess::Func_10084BB0_guess
    // EXTERNAL: TITANIUM 0x005D2990 Vtbl_100C2578_guess::Func_10084BB0_guess
    void Func_10084BB0_guess(int arg);
    // EXTERNAL: TITANIUM_EQMAIN 0x10084DB0 Vtbl_100C2578_guess::Func_10084DB0_guess
    // EXTERNAL: TITANIUM 0x005D2B90 Vtbl_100C2578_guess::Func_10084DB0_guess
    void Func_10084DB0_guess(int arg);

    char pad04_guess[0xE4];         // 0x04..0xE7
    int fieldE8_guess;              // 0xE8
    bool flagEC_guess;              // 0xEC
    bool flagED_guess;              // 0xED
    bool flagEE_guess;              // 0xEE
};

// FUNCTION: TITANIUM_EQMAIN 0x10086D60
// FUNCTION: TITANIUM 0x005D4B40
// Loads a text label's EQType, no-wrap and center/right alignment flags from its UI skin entry.
bool Vtbl_100C2578_guess::Slot04_guess(int arg)
{
    Func_10084BB0_guess(arg);
    {
        CXStr type_guess("EQType");
        ((ComboArg_guess*)arg)->Func_10049560_guess(type_guess, &fieldE8_guess);
    }
    {
        CXStr wrap_guess("NoWrap");
        ((ComboArg_guess*)arg)->Func_10049600_guess(wrap_guess, &flagEC_guess);
    }
    {
        CXStr align_guess("AlignCenter");
        ((ComboArg_guess*)arg)->Func_10049600_guess(align_guess, &flagED_guess);
    }
    {
        CXStr right_guess("AlignRight");
        ((ComboArg_guess*)arg)->Func_10049600_guess(right_guess, &flagEE_guess);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10086EA0
// FUNCTION: TITANIUM 0x005D4C80
// Writes a text label's EQType, no-wrap and center/right alignment flags into its UI skin entry.
bool Vtbl_100C2578_guess::Slot05_guess(int arg)
{
    Func_10084DB0_guess(arg);
    {
        CXStr type_guess("EQType");
        ((ComboArg_guess*)arg)->Func_10049970_guess(type_guess, fieldE8_guess);
    }
    {
        CXStr wrap_guess("NoWrap");
        ((ComboArg_guess*)arg)->Func_100499F0_guess(wrap_guess, flagEC_guess);
    }
    {
        CXStr align_guess("AlignCenter");
        ((ComboArg_guess*)arg)->Func_100499F0_guess(align_guess, flagED_guess);
    }
    {
        CXStr right_guess("AlignRight");
        ((ComboArg_guess*)arg)->Func_100499F0_guess(right_guess, flagEE_guess);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10086FE0
// FUNCTION: TITANIUM 0x005D4DC0
// This control defines no UI skin properties; only the base load applies.
bool Vtbl_100C2598_guess::Slot04_guess(int arg)
{
    Func_10084BB0_guess(arg);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10086FF0
// FUNCTION: TITANIUM 0x005D4DD0
// This control defines no UI skin properties; only the base save applies.
bool Vtbl_100C2598_guess::Slot05_guess(int arg)
{
    Func_10084DB0_guess(arg);
    return true;
}

/* Vtable eqmain 0x100C25C4, slot 5 (data ref 0x100C25D8). Only the fields this slot reads: +0xE8 and +0xEC are
 * ints, +0xF0 is the 28-byte list (its address is passed on). The vptr at +0 keeps the offsets. */
class ComboVtbl25C4_guess {
public:
    virtual void Slot00_guess(int arg);
    virtual void Slot01_guess(int arg);
    virtual void Slot02_guess(int arg);
    virtual void Slot03_guess(int arg);
    virtual bool Slot04_guess(int arg);
    virtual bool Slot05_guess(int arg);

    // EXTERNAL: TITANIUM_EQMAIN 0x10084BB0 ComboVtbl25C4_guess::Func_10084BB0_guess
    // EXTERNAL: TITANIUM 0x005D2990 ComboVtbl25C4_guess::Func_10084BB0_guess
    void Func_10084BB0_guess(int arg);
    // EXTERNAL: TITANIUM_EQMAIN 0x10084DB0 ComboVtbl25C4_guess::Func_10084DB0_guess
    // EXTERNAL: TITANIUM 0x005D2B90 ComboVtbl25C4_guess::Func_10084DB0_guess
    void Func_10084DB0_guess(int arg);

    char pad04_guess[0xE4];         // 0x04..0xE7
    int fieldE8_guess;              // 0xE8
    int fieldEC_guess;              // 0xEC
    char list_guess[0x1C];          // 0xF0
};

// FUNCTION: TITANIUM_EQMAIN 0x10087000
// FUNCTION: TITANIUM 0x005D4DE0
// Loads a combo box's button template, dropdown list height and Choices list from its UI skin entry.
bool ComboVtbl25C4_guess::Slot04_guess(int arg)
{
    Func_10084BB0_guess(arg);
    {
        CXStr draw_guess("ButtonDrawTemplate");
        CXStr button_guess("Button");
        ((ComboArg_guess*)arg)->Func_1008E650_guess(button_guess, draw_guess, &fieldE8_guess);
    }
    {
        CXStr height_guess("ListHeight");
        ((ComboArg_guess*)arg)->Func_10049560_guess(height_guess, &fieldEC_guess);
    }
    {
        CXStr choices_guess("Choices");
        ((ComboArg_guess*)arg)->Func_100496B0_guess(choices_guess, list_guess);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10087140
// FUNCTION: TITANIUM 0x005D4F20
// Writes a combo box's button template, dropdown list height and Choices list into its UI skin entry.
bool ComboVtbl25C4_guess::Slot05_guess(int arg)
{
    Func_10084DB0_guess(arg);
    {
        CXStr draw_guess("ButtonDrawTemplate");
        CXStr art_guess("Button");
        ((ComboArg_guess*)arg)->Func_1008DFB0_guess(art_guess, draw_guess, fieldE8_guess);
    }
    {
        CXStr height_guess("ListHeight");
        ((ComboArg_guess*)arg)->Func_10049970_guess(height_guess, fieldEC_guess);
    }
    {
        CXStr choices_guess("Choices");
        ((ComboArg_guess*)arg)->Func_10049A80_guess(choices_guess, list_guess);
    }
    return true;
}

/* Item-offset node: slot 4 reads ints at +0xE8..+0xF4 through ComboArg (the vtable is not in this file). */
class ComboItemOffsets_guess {
public:
    virtual void Slot00_guess(int arg);
    virtual void Slot01_guess(int arg);
    virtual void Slot02_guess(int arg);
    virtual void Slot03_guess(int arg);
    virtual bool Slot04_guess(int arg);
    virtual bool Slot05_guess(int arg);

    // EXTERNAL: TITANIUM_EQMAIN 0x10084BB0 ComboItemOffsets_guess::Func_10084BB0_guess
    // EXTERNAL: TITANIUM 0x005D2990 ComboItemOffsets_guess::Func_10084BB0_guess
    void Func_10084BB0_guess(int arg);

    char pad04_guess[0xE4];         // 0x04..0xE7
    int fieldE8_guess;              // 0xE8
    int fieldEC_guess;              // 0xEC
    int fieldF0_guess;              // 0xF0
    int fieldF4_guess;              // 0xF4
};



// FUNCTION: TITANIUM_EQMAIN 0x100867E0
// FUNCTION: TITANIUM 0x005D45C0
// Loads a combo list row's EQType, background animation and item icon offsets from the UI skin.
bool ComboItemOffsets_guess::Slot04_guess(int arg)
{
    Func_10084BB0_guess(arg);
    {
        CXStr type_guess("EQType");
        ((ComboArg_guess*)arg)->Func_10049560_guess(type_guess, &fieldE8_guess);
    }
    {
        CXStr ui_guess("Ui2DAnimation");
        CXStr bg_guess("Background");
        ((ComboArg_guess*)arg)->Func_1008E650_guess(bg_guess, ui_guess, &fieldEC_guess);
    }
    {
        CXStr x_guess("ItemOffsetX");
        ((ComboArg_guess*)arg)->Func_10049560_guess(x_guess, &fieldF0_guess);
    }
    {
        CXStr y_guess("ItemOffsetY");
        ((ComboArg_guess*)arg)->Func_10049560_guess(y_guess, &fieldF4_guess);
    }
    return true;
}
