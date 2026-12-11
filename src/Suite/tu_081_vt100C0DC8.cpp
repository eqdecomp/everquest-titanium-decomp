// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 81 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

/* Link node: Link_guess joins it with another node. Obj081 has one at +0x8, the owner at +0x118. */
class Node081_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10048D10 Node081_guess::Link_guess
    // EXTERNAL: TITANIUM 0x00594510 Node081_guess::Link_guess
    void Link_guess(Node081_guess* other);
};

struct Obj081_guess {
    char pad00_guess[8];                // 0x00..0x07
    Node081_guess node8_guess;          // 0x08
    // EXTERNAL: TITANIUM_EQMAIN 0x10049600 Obj081_guess::ReadSetting_guess
    // EXTERNAL: TITANIUM 0x00594E00 Obj081_guess::ReadSetting_guess
    void ReadSetting_guess(const CXStr& key, bool* flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x100499F0 Obj081_guess::ReadSettingValue_guess
    // EXTERNAL: TITANIUM 0x005951F0 Obj081_guess::ReadSettingValue_guess
    void ReadSettingValue_guess(const CXStr& key, bool flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E650 Obj081_guess::LoadAnim_guess
    // EXTERNAL: TITANIUM 0x005DBA50 Obj081_guess::LoadAnim_guess
    void LoadAnim_guess(const CXStr& a, const CXStr& b, void** slot);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DFB0 Obj081_guess::LoadAnimValue_guess
    // EXTERNAL: TITANIUM 0x005DB3B0 Obj081_guess::LoadAnimValue_guess
    void LoadAnimValue_guess(const CXStr& a, const CXStr& b, void* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10048F30 Obj081_guess::Prep_guess
    // EXTERNAL: TITANIUM 0x00594730 Obj081_guess::Prep_guess
    void Prep_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DF0 Obj081_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005925F0 Obj081_guess::Find_guess
    int* Find_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10049270 Obj081_guess::First_guess
    // EXTERNAL: TITANIUM 0x00594A70 Obj081_guess::First_guess
    bool First_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10048C30 Obj081_guess::Next_guess
    // EXTERNAL: TITANIUM 0x00594430 Obj081_guess::Next_guess
    bool Next_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10049890 Obj081_guess::ReadSettingString_guess
    // EXTERNAL: TITANIUM 0x00595090 Obj081_guess::ReadSettingString_guess
    void ReadSettingString_guess(const CXStr& key, CXStr& out);
    // EXTERNAL: TITANIUM_EQMAIN 0x100494B0 Obj081_guess::ReadRef_guess
    // EXTERNAL: TITANIUM 0x00594CB0 Obj081_guess::ReadRef_guess
    void ReadRef_guess(const CXStr& key, void** slot);
};

/* Polymorphic member at Owner081 +0xE8 (0x2C bytes). Slot05 takes the object. */
class SubE8081_guess {
public:
    virtual void Slot00_guess(Obj081_guess* obj);
    virtual void Slot01_guess(Obj081_guess* obj);
    virtual void Slot02_guess(Obj081_guess* obj);
    virtual void Slot03_guess(Obj081_guess* obj);
    virtual bool Slot04_guess(Obj081_guess* obj);
    virtual bool Slot05_guess(Obj081_guess* obj);

    char pad04_guess[0x28];             // 0x04..0x2B
};

/* Owner of the vtable at 0x100C0DC8. Field at 0xDC: a flag read by both methods below. */
struct Owner081_guess {
    char pad_guess[0xDC];
    bool flag_guess;                    // 0xDC
    bool hScroll_guess;                 // 0xDD
    bool transparent_guess;             // 0xDE
    bool border_guess;                  // 0xDF
    union {
        void* slot_e0_guess;            // 0xE0 (animation slot, Load* members)
        struct {
            bool noWrap_guess;          // 0xE0
            bool alignCenter_guess;     // 0xE1
            bool alignRight_guess;      // 0xE2
        };
    };
    CXStr text_e4_guess;                // 0xE4 (TextReference value)
    SubE8081_guess sub_e8_guess;        // 0xE8
    char pad114_guess[4];               // 0x114..0x117
    Node081_guess node118_guess;        // 0x118

    // EXTERNAL: TITANIUM_EQMAIN 0x100835D0 Owner081_guess::Prepare_guess
    // EXTERNAL: TITANIUM 0x005D13B0 Owner081_guess::Prepare_guess
    void Prepare_guess(Obj081_guess* obj);
    // EXTERNAL: TITANIUM_EQMAIN 0x10083CD0 Owner081_guess::PrepareOther_guess
    // EXTERNAL: TITANIUM 0x005D1AB0 Owner081_guess::PrepareOther_guess
    void PrepareOther_guess(Obj081_guess* obj);

    bool AutoDrawRef_guess(Obj081_guess* obj);
    bool AutoDrawValue_guess(Obj081_guess* obj);
    bool AutoDrawRefAnim_guess(Obj081_guess* obj);
    bool AutoDrawValueAnim_guess(Obj081_guess* obj);
    bool LoadRef_guess(Obj081_guess* obj);
    bool LoadValue_guess(Obj081_guess* obj);
    bool ReadTextFlags_guess(Obj081_guess* obj);
    bool AutoDrawValueFlags_guess(Obj081_guess* obj);
    bool LoadValueText_guess(Obj081_guess* obj);
    bool LoadStyles_guess(Obj081_guess* obj);
    bool LoadTextRef_guess(Obj081_guess* obj);
};

// FUNCTION: TITANIUM_EQMAIN 0x100841D0
// FUNCTION: TITANIUM 0x005D1FB0
bool Owner081_guess::AutoDrawRef_guess(Obj081_guess* obj)
{
    Prepare_guess(obj);
    obj->ReadSetting_guess("AutoDraw", &flag_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10084250
// FUNCTION: TITANIUM 0x005D2030
bool Owner081_guess::AutoDrawValue_guess(Obj081_guess* obj)
{
    PrepareOther_guess(obj);
    obj->ReadSettingValue_guess("AutoDraw", flag_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x100842D0
// FUNCTION: TITANIUM 0x005D20B0
bool Owner081_guess::AutoDrawRefAnim_guess(Obj081_guess* obj)
{
    AutoDrawRef_guess(obj);
    obj->LoadAnim_guess("Animation", "Ui2DAnimation", &slot_e0_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10084390
// FUNCTION: TITANIUM 0x005D2170
bool Owner081_guess::AutoDrawValueAnim_guess(Obj081_guess* obj)
{
    AutoDrawValue_guess(obj);
    obj->LoadAnimValue_guess("Animation", "Ui2DAnimation", slot_e0_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10084450
// FUNCTION: TITANIUM 0x005D2230
bool Owner081_guess::ReadTextFlags_guess(Obj081_guess* obj)
{
    AutoDrawRef_guess(obj);
    {
        CXStr key("NoWrap");
        obj->ReadSetting_guess(key, &noWrap_guess);
    }
    {
        CXStr key("AlignCenter");
        obj->ReadSetting_guess(key, &alignCenter_guess);
    }
    {
        CXStr key("AlignRight");
        obj->ReadSetting_guess(key, &alignRight_guess);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10084560
// FUNCTION: TITANIUM 0x005D2340
bool Owner081_guess::AutoDrawValueFlags_guess(Obj081_guess* obj)
{
    AutoDrawValue_guess(obj);
    obj->ReadSettingValue_guess("NoWrap", noWrap_guess);
    obj->ReadSettingValue_guess("AlignCenter", alignCenter_guess);
    obj->ReadSettingValue_guess("AlignRight", alignRight_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10084670
// FUNCTION: TITANIUM 0x005D2450
bool Owner081_guess::LoadRef_guess(Obj081_guess* obj)
{
    AutoDrawRef_guess(obj);
    CXStr a("FrameTemplate");
    CXStr b("FrameTemplate");
    obj->LoadAnim_guess(b, a, &slot_e0_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10084730
// FUNCTION: TITANIUM 0x005D2510
bool Owner081_guess::LoadValue_guess(Obj081_guess* obj)
{
    AutoDrawValue_guess(obj);
    CXStr a("FrameTemplate");
    CXStr b("FrameTemplate");
    obj->LoadAnimValue_guess(b, a, slot_e0_guess);
    return true;
}

// EXTERNAL: TITANIUM_EQMAIN 0x10046550 Alloc081_guess
// EXTERNAL: TITANIUM 0x00591DA0 Alloc081_guess
void* Alloc081_guess(unsigned int size);

/* Draw object: 0x50 bytes, built in place in Alloc081 storage. The ctor is out of line and returns this. */
class DrawObj081_guess {
public:
    void* operator new(unsigned int size, void* where) { return where; }
    // EXTERNAL: TITANIUM_EQMAIN 0x100480F0 DrawObj081_guess::DrawObj081_guess
    // EXTERNAL: TITANIUM 0x005938F0 DrawObj081_guess::DrawObj081_guess
    DrawObj081_guess();

    char pad00_guess[4];                // 0x00..0x03
    CXStr name_guess;                   // 0x04
    char pad08_guess[0x44];             // 0x08..0x4B
    int f4C_guess;                      // 0x4C
};

/* Scope guard: the ctor links the owner's node to the object's node, the dtor unlinks them. Inline. */
class Hold081_guess {
public:
    Hold081_guess(Node081_guess* node, Obj081_guess* obj) : node_guess(node), obj_guess(obj) {
        node_guess->Link_guess(&obj_guess->node8_guess);
    }
    ~Hold081_guess() {
        obj_guess->node8_guess.Link_guess(node_guess);
    }
    Node081_guess* node_guess;
    Obj081_guess* obj_guess;
};

/* Name member of the draw object: a CXStr handle with a compare against a literal (0x10043F70, nonzero = equal). */
struct NameCmp081_guess {
    CStrRep* ptr_guess;                 // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 NameCmp081_guess::Compare_guess
    // EXTERNAL: TITANIUM 0x00572860 NameCmp081_guess::Compare_guess
    int Compare_guess(const char* text);
};

/* 28-byte chunked list at +0x0C and +0x28 of the draw object: default ctor 0x100467B0. */
struct List28081_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 List28081_guess::List28081_guess
    // EXTERNAL: TITANIUM 0x00574E20 List28081_guess::List28081_guess
    List28081_guess();
    char pad_guess[0x1C];
};

/* Draw object built in place, 0x50 bytes: +0 int, +4 name, +8 int, lists at +0x0C and +0x28, +0x44/+0x48/+0x4C ints. */
struct DrawInit081_guess {
    void* operator new(unsigned int size, void* where) { return where; }
    DrawInit081_guess() : name_guess(), f08_guess(0), list0c_guess(), list28_guess() {
        f44_guess = 0;
        f4C_guess = 1;
        f00_guess = 0;
        f48_guess = -1;
    }
    int f00_guess;                      // 0x00
    NameCmp081_guess name_guess;        // 0x04
    int f08_guess;                      // 0x08
    List28081_guess list0c_guess;       // 0x0C..0x27
    List28081_guess list28_guess;       // 0x28..0x43
    int f44_guess;                      // 0x44
    int f48_guess;                      // 0x48
    int f4C_guess;                      // 0x4C
};

// FUNCTION: TITANIUM_EQMAIN 0x100847F0
// @early-stop: unknown, structural ndiff=41, first-diff shape
// FUNCTION: TITANIUM 0x005D25D0
// Loads a reference text control's FrameTemplate and TextReference, then handles its TextColor draw template.
bool Owner081_guess::LoadTextRef_guess(Obj081_guess* obj)
{
    AutoDrawRef_guess(obj);
    obj->LoadAnim_guess("FrameTemplate", "FrameTemplate", &slot_e0_guess);
    {
        CXStr key("TextReference");
        obj->ReadRef_guess(key, (void**)&text_e4_guess);
    }
    {
        Hold081_guess hold(&node118_guess, obj);
        bool more = obj->First_guess();
        while (more) {
            int* slot = obj->Find_guess();
            if (*slot == 0) {
                void* mem = Alloc081_guess(0x50);
                DrawInit081_guess* made = mem ? new (mem) DrawInit081_guess : 0;
                *slot = (int)made;
                made->f4C_guess = 1;
            }
            DrawInit081_guess* draw = (DrawInit081_guess*)*slot;
            if (draw->f00_guess == 0) {
                slot = obj->Find_guess();
                if (*slot == 0) {
                    void* mem = Alloc081_guess(0x50);
                    DrawInit081_guess* made = mem ? new (mem) DrawInit081_guess : 0;
                    *slot = (int)made;
                    made->f4C_guess = 1;
                }
                draw = (DrawInit081_guess*)*slot;
                if (draw->name_guess.Compare_guess("TextColor") != 0) {
                    sub_e8_guess.Slot04_guess(obj);
                    break;
                }
            }
            more = obj->Next_guess();
        }
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10084A20
// FUNCTION: TITANIUM 0x005D2800
// Loads a value text control's frame template and TextReference, then prepares its TextColor draw object.
bool Owner081_guess::LoadValueText_guess(Obj081_guess* obj)
{
    AutoDrawValue_guess(obj);
    {
        CXStr a("FrameTemplate");
        CXStr b("FrameTemplate");
        obj->LoadAnimValue_guess(b, a, slot_e0_guess);
    }
    {
        CXStr key("TextReference");
        obj->ReadSettingString_guess(key, text_e4_guess);
    }
    {
        Hold081_guess hold(&node118_guess, obj);
        obj->Prep_guess();
        int* slot = obj->Find_guess();
        if (*slot == 0) {
            void* mem = Alloc081_guess(0x50);
            DrawObj081_guess* made = mem ? new (mem) DrawObj081_guess : 0;
            *slot = (int)made;
            made->f4C_guess = 1;
        }
        DrawObj081_guess* draw = (DrawObj081_guess*)*slot;
        draw->name_guess = "TextColor";
        SubE8081_guess* sub = &sub_e8_guess;
        sub->Slot05_guess(obj);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10084BB0
// FUNCTION: TITANIUM 0x005D2990
// Reads a window's scroll, transparent and border styles, tooltip reference and draw template.
bool Owner081_guess::LoadStyles_guess(Obj081_guess* obj)
{
    Prepare_guess(obj);
    {
        CXStr key("Style_VScroll");
        obj->ReadSetting_guess(key, &flag_guess);
    }
    {
        CXStr key("Style_HScroll");
        obj->ReadSetting_guess(key, &hScroll_guess);
    }
    {
        CXStr key("Style_Transparent");
        obj->ReadSetting_guess(key, &transparent_guess);
    }
    {
        CXStr key("Style_Border");
        obj->ReadSetting_guess(key, &border_guess);
    }
    {
        CXStr key("TooltipReference");
        obj->ReadRef_guess(key, &slot_e0_guess);
    }
    {
        CXStr win("WindowDrawTemplate");
        CXStr draw("DrawTemplate");
        obj->LoadAnim_guess(draw, win, (void**)&text_e4_guess);
    }
    return true;
}

/* Style block: four flags at +0xDC..+0xDF, a CXStr at +0xE0 (TooltipReference) and one at +0xE4 (text). */
class Style081_guess {
public:
    char pad00_guess[0xDC];             // 0x00..0xDB
    bool vscroll_guess;                 // 0xDC
    bool hscroll_guess;                 // 0xDD
    bool transparent_guess;             // 0xDE
    bool border_guess;                  // 0xDF
    CXStr tooltip_guess;                // 0xE0
    CXStr text_guess;                   // 0xE4

    // EXTERNAL: TITANIUM_EQMAIN 0x10083CD0 Style081_guess::PrepareOther_guess
    // EXTERNAL: TITANIUM 0x005D1AB0 Style081_guess::PrepareOther_guess
    void PrepareOther_guess(Obj081_guess* obj);

    bool ReadStyle_guess(Obj081_guess* obj);
};



// FUNCTION: TITANIUM_EQMAIN 0x10084DB0
// FUNCTION: TITANIUM 0x005D2B90
// Value-form read of a window's scroll, transparent and border styles, tooltip and draw template.
bool Style081_guess::ReadStyle_guess(Obj081_guess* obj)
{
    PrepareOther_guess(obj);
    obj->ReadSettingValue_guess("Style_VScroll", vscroll_guess);
    obj->ReadSettingValue_guess("Style_HScroll", hscroll_guess);
    obj->ReadSettingValue_guess("Style_Transparent", transparent_guess);
    obj->ReadSettingValue_guess("Style_Border", border_guess);
    obj->ReadSettingString_guess("TooltipReference", tooltip_guess);
    obj->LoadAnimValue_guess("DrawTemplate", "WindowDrawTemplate", text_guess.Ptr);
    return true;
}
