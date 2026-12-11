// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 82 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

/* Link node: Link082 joins it with another node (one out-of-line call, ECX = the first node). */
class Node082_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10048D10 Node082_guess::Link082_guess
    // EXTERNAL: TITANIUM 0x00594510 Node082_guess::Link082_guess
    void Link082_guess(Node082_guess* other);
};

/* The object the style reader works on: a node at +0x08, and the prep/find/write methods. */
struct Obj082_guess {
    char pad00_guess[8];                // 0x00..0x07
    Node082_guess node8_guess;          // 0x08
    // EXTERNAL: TITANIUM_EQMAIN 0x10048F30 Obj082_guess::Prep082_guess
    // EXTERNAL: TITANIUM 0x00594730 Obj082_guess::Prep082_guess
    void Prep082_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DF0 Obj082_guess::Find082_guess
    // EXTERNAL: TITANIUM 0x005925F0 Obj082_guess::Find082_guess
    int* Find082_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10049970 Obj082_guess::WriteInt082_guess
    // EXTERNAL: TITANIUM 0x00595170 Obj082_guess::WriteInt082_guess
    void WriteInt082_guess(const CXStr& key, int value);
    // EXTERNAL: TITANIUM_EQMAIN 0x100499F0 Obj082_guess::WriteBool082_guess
    // EXTERNAL: TITANIUM 0x005951F0 Obj082_guess::WriteBool082_guess
    void WriteBool082_guess(const CXStr& key, bool value);
};

/* Polymorphic sub-object, 0x30 bytes: slot 5 takes the object. Called through a pointer (virtual). */
class Sub082_guess {
public:
    virtual void Slot00_guess(Obj082_guess* obj);
    virtual void Slot01_guess(Obj082_guess* obj);
    virtual void Slot02_guess(Obj082_guess* obj);
    virtual void Slot03_guess(Obj082_guess* obj);
    virtual void Slot04_guess(Obj082_guess* obj);
    virtual bool Slot05_guess(Obj082_guess* obj);

    char pad04_guess[0x2C];             // 0x04..0x2F
};

/* Draw object: 0x50 bytes, built in place in Alloc082 storage. The ctor is out of line and returns this. */
class DrawObj082_guess {
public:
    void* operator new(unsigned int size, void* where) { return where; }
    // EXTERNAL: TITANIUM_EQMAIN 0x100480F0 DrawObj082_guess::DrawObj082_guess
    // EXTERNAL: TITANIUM 0x005938F0 DrawObj082_guess::DrawObj082_guess
    DrawObj082_guess();

    char pad00_guess[4];                // 0x00..0x03
    CXStr name_guess;                   // 0x04
    char pad08_guess[0x44];             // 0x08..0x4B
    int f4C_guess;                      // 0x4C
};

/* Scope guard: the ctor links the owner's node to the object's node, the dtor unlinks them. Inline. */
class Hold082_guess {
public:
    Hold082_guess(Node082_guess* node, Obj082_guess* obj) : node_guess(node), obj_guess(obj) {
        node_guess->Link082_guess(&obj_guess->node8_guess);
    }
    ~Hold082_guess() {
        obj_guess->node8_guess.Link082_guess(node_guess);
    }
    Node082_guess* node_guess;
    Obj082_guess* obj_guess;
};

// EXTERNAL: TITANIUM_EQMAIN 0x10046550 Alloc082_guess
// EXTERNAL: TITANIUM 0x00591DA0 Alloc082_guess
void* Alloc082_guess(unsigned int size);

/* Owner of the gauge template: sub-objects at +0xE8, +0x124 and +0x158, a flag at +0x154, ints at +0x120 and
   +0x188..+0x194, and the link node at +0x198. */
class Owner082_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10084DB0 Owner082_guess::ReadStyle082_guess
    // EXTERNAL: TITANIUM 0x005D2B90 Owner082_guess::ReadStyle082_guess
    bool ReadStyle082_guess(Obj082_guess* obj);
    bool Load082_guess(Obj082_guess* obj);

    char pad00_guess[0xE8];             // 0x00..0xE7
    Sub082_guess sub_e8_guess;          // 0xE8
    char pad118_guess[8];               // 0x118..0x11F
    int m120_guess;                     // 0x120
    Sub082_guess sub124_guess;          // 0x124
    bool m154_guess;                    // 0x154
    char pad155_guess[3];               // 0x155..0x157
    Sub082_guess sub158_guess;          // 0x158
    int m188_guess;                     // 0x188
    int m18c_guess;                     // 0x18C
    int m190_guess;                     // 0x190
    int m194_guess;                     // 0x194
    Node082_guess node198_guess;        // 0x198
};

// FUNCTION: TITANIUM_EQMAIN 0x10086140
// FUNCTION: TITANIUM 0x005D3F20
// Writes a gauge's type, fill/line templates, line-fill flag and text/gauge offsets to an XML style node.
bool Owner082_guess::Load082_guess(Obj082_guess* obj)
{
    ReadStyle082_guess(obj);
    {
        Hold082_guess hold(&node198_guess, obj);
        obj->Prep082_guess();
        int* slot = obj->Find082_guess();
        if (*slot == 0) {
            void* mem = Alloc082_guess(0x50);
            DrawObj082_guess* made = mem ? new (mem) DrawObj082_guess : 0;
            *slot = (int)made;
            made->f4C_guess = 1;
        }
        DrawObj082_guess* draw = (DrawObj082_guess*)*slot;
        draw->name_guess = "GaugeDrawTemplate";
        Sub082_guess* sub = &sub_e8_guess;
        sub->Slot05_guess(obj);
    }
    {
        CXStr key("EQType");
        obj->WriteInt082_guess(key, m120_guess);
    }
    {
        Hold082_guess hold(&node198_guess, obj);
        obj->Prep082_guess();
        int* slot = obj->Find082_guess();
        if (*slot == 0) {
            void* mem = Alloc082_guess(0x50);
            DrawObj082_guess* made = mem ? new (mem) DrawObj082_guess : 0;
            *slot = (int)made;
            made->f4C_guess = 1;
        }
        DrawObj082_guess* draw = (DrawObj082_guess*)*slot;
        draw->name_guess = "FillTint";
        Sub082_guess* sub = &sub124_guess;
        sub->Slot05_guess(obj);
    }
    {
        CXStr key("DrawLinesFill");
        obj->WriteBool082_guess(key, m154_guess);
    }
    {
        Hold082_guess hold(&node198_guess, obj);
        obj->Prep082_guess();
        int* slot = obj->Find082_guess();
        if (*slot == 0) {
            void* mem = Alloc082_guess(0x50);
            DrawObj082_guess* made = mem ? new (mem) DrawObj082_guess : 0;
            *slot = (int)made;
            made->f4C_guess = 1;
        }
        DrawObj082_guess* draw = (DrawObj082_guess*)*slot;
        draw->name_guess = "LinesFillTint";
        Sub082_guess* sub = &sub158_guess;
        sub->Slot05_guess(obj);
    }
    {
        CXStr key("TextOffsetX");
        obj->WriteInt082_guess(key, m188_guess);
    }
    {
        CXStr key("TextOffsetY");
        obj->WriteInt082_guess(key, m18c_guess);
    }
    {
        CXStr key("GaugeOffsetX");
        obj->WriteInt082_guess(key, m190_guess);
    }
    {
        CXStr key("GaugeOffsetY");
        obj->WriteInt082_guess(key, m194_guess);
    }
    return true;
}

struct Draw82_guess;

/* Link node: linked with the argument's node at +0x08 (ctor) and unlinked again (dtor). */
struct Node82_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10048D10 Node82_guess::Link_guess
    // EXTERNAL: TITANIUM 0x00594510 Node82_guess::Link_guess
    void Link_guess(Node82_guess* other);
};

/* Argument (settings object): node at +0x08, keyed reads, prep and a find that returns a slot. */
struct Arg82_guess {
    char pad00_guess[8];                // 0x00..0x07
    Node82_guess node8_guess;           // 0x08
    // EXTERNAL: TITANIUM_EQMAIN 0x100499F0 Arg82_guess::ReadSettingValue_guess
    // EXTERNAL: TITANIUM 0x005951F0 Arg82_guess::ReadSettingValue_guess
    void ReadSettingValue_guess(const CXStr& key, unsigned char flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049890 Arg82_guess::ReadSettingString_guess
    // EXTERNAL: TITANIUM 0x00595090 Arg82_guess::ReadSettingString_guess
    void ReadSettingString_guess(const CXStr& key, CXStr& out);
    // EXTERNAL: TITANIUM_EQMAIN 0x10048F30 Arg82_guess::Prep_guess
    // EXTERNAL: TITANIUM 0x00594730 Arg82_guess::Prep_guess
    void Prep_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DF0 Arg82_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005925F0 Arg82_guess::Find_guess
    Draw82_guess** Find_guess();
};

/* Polymorphic member: slot 5 takes the argument. */
struct Slot82_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess(Arg82_guess* arg);
};

/* Draw object, 0x50 bytes: CXStr name at +0x04, flag dword at +0x4C. */
struct Draw82_guess {
    char pad00_guess[4];                // 0x00
    CXStr name_guess;                   // 0x04
    char pad08_guess[0x4C - 0x08];      // 0x08..0x4B
    int flag4c_guess;                   // 0x4C
    // EXTERNAL: TITANIUM_EQMAIN 0x100480F0 Draw82_guess::Init_guess
    // EXTERNAL: TITANIUM 0x005938F0 Draw82_guess::Init_guess
    Draw82_guess* Init_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x10046550 Alloc82_guess
// EXTERNAL: TITANIUM 0x00591DA0 Alloc82_guess
void* Alloc82_guess(unsigned int size);

/* Scope guard: ctor links the node to the argument's node, dtor links back. */
struct Link82_guess {
    Node82_guess* node_guess;
    Arg82_guess* arg_guess;
    Link82_guess(Node82_guess* n, Arg82_guess* a) : node_guess(n), arg_guess(a) {
        node_guess->Link_guess(&arg_guess->node8_guess);
    }
    ~Link82_guess() {
        arg_guess->node8_guess.Link_guess(node_guess);
    }
};

/* Owner of the setup: style bytes and strings at +0xE8..+0x144, polymorphic members at +0xF4, +0x148, +0x16C. */
struct Owner82_guess {
    char pad00_guess[0xE8];             // 0x00..0xE7
    unsigned char e8_guess;             // 0xE8
    char pad_e9_guess[0xEC - 0xE9];     // 0xE9..0xEB
    CXStr ec_guess;                     // 0xEC
    CXStr f0_guess;                     // 0xF0
    Slot82_guess f4_guess;              // 0xF4
    char pad_f8_guess[0x13C - 0xF8];    // 0xF8..0x13B
    CXStr pressed_guess;                // 0x13C
    CXStr up_guess;                     // 0x140
    CXStr flyby_guess;                  // 0x144
    Slot82_guess f148_guess;            // 0x148
    char pad_14c_guess[0x16C - 0x14C];  // 0x14C..0x16B
    Slot82_guess f16c_guess;            // 0x16C
    char pad_170_guess[0x190 - 0x170];  // 0x170..0x18F
    Node82_guess node190_guess;         // 0x190

    // EXTERNAL: TITANIUM_EQMAIN 0x10084DB0 Owner82_guess::Base82_guess
    // EXTERNAL: TITANIUM 0x005D2B90 Owner82_guess::Base82_guess
    void Base82_guess(Arg82_guess* arg);
    bool Setup82_guess(Arg82_guess* arg);
};



// FUNCTION: TITANIUM_EQMAIN 0x10085890
// FUNCTION: TITANIUM 0x005D3670
// Sets up a button's checkbox, radio, text and sound settings and attaches its button/decal draw templates.
bool Owner82_guess::Setup82_guess(Arg82_guess* arg)
{
    Base82_guess(arg);
    {
        CXStr key("Style_Checkbox");
        arg->ReadSettingValue_guess(key, e8_guess);
    }
    {
        CXStr key("RadioGroup");
        arg->ReadSettingString_guess(key, ec_guess);
    }
    {
        CXStr key("Text");
        arg->ReadSettingString_guess(key, f0_guess);
    }
    {
        Link82_guess guard(&node190_guess, arg);
        arg->Prep_guess();
        Draw82_guess** slot = arg->Find_guess();
        if (*slot == 0) {
            void* mem = Alloc82_guess(0x50);
            Draw82_guess* d = mem ? ((Draw82_guess*)mem)->Init_guess() : 0;
            *slot = d;
            d->flag4c_guess = 1;
        }
        Draw82_guess* obj = *slot;
        obj->name_guess = "ButtonDrawTemplate";
        f4_guess.Slot05_guess(arg);
    }
    {
        CXStr key("SoundPressed");
        arg->ReadSettingString_guess(key, pressed_guess);
    }
    {
        CXStr key("SoundUp");
        arg->ReadSettingString_guess(key, up_guess);
    }
    {
        CXStr key("SoundFlyby");
        arg->ReadSettingString_guess(key, flyby_guess);
    }
    {
        Link82_guess guard(&node190_guess, arg);
        arg->Prep_guess();
        Draw82_guess** slot = arg->Find_guess();
        if (*slot == 0) {
            void* mem = Alloc82_guess(0x50);
            Draw82_guess* d = mem ? ((Draw82_guess*)mem)->Init_guess() : 0;
            *slot = d;
            d->flag4c_guess = 1;
        }
        Draw82_guess* obj = *slot;
        obj->name_guess = "DecalOffset";
        f148_guess.Slot05_guess(arg);
    }
    {
        Link82_guess guard(&node190_guess, arg);
        arg->Prep_guess();
        Draw82_guess** slot = arg->Find_guess();
        if (*slot == 0) {
            void* mem = Alloc82_guess(0x50);
            Draw82_guess* d = mem ? ((Draw82_guess*)mem)->Init_guess() : 0;
            *slot = d;
            d->flag4c_guess = 1;
        }
        Draw82_guess* obj = *slot;
        obj->name_guess = "DecalSize";
        f16c_guess.Slot05_guess(arg);
    }
    return true;
}

/* 0x100851B0: the owner's Slot05. Its classes are local to this function (Hold851, Owner851). */

/* Link node embedded at owner +0x108; Func_10048D10 links it with another node. */
class Link082_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10048D10 Link082_guess::Func_10048D10_guess
    // EXTERNAL: TITANIUM 0x00594510 Link082_guess::Func_10048D10_guess
    void Func_10048D10_guess(Link082_guess* other);
};

/* The int argument is an object pointer (ComboArg). */
class Combo082_guess {
public:
    char pad00_guess[8];            // 0x00..0x07
    Link082_guess sub08_guess;      // 0x08
    // EXTERNAL: TITANIUM_EQMAIN 0x100499F0 Combo082_guess::Func_100499F0_guess
    // EXTERNAL: TITANIUM 0x005951F0 Combo082_guess::Func_100499F0_guess
    void Func_100499F0_guess(CXStr& key, bool flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x10048F30 Combo082_guess::Func_10048F30_guess
    // EXTERNAL: TITANIUM 0x00594730 Combo082_guess::Func_10048F30_guess
    void Func_10048F30_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10049110 Combo082_guess::Func_10049110_guess
    // EXTERNAL: TITANIUM 0x00594910 Combo082_guess::Func_10049110_guess
    void Func_10049110_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DF0 Combo082_guess::Func_10046DF0_guess
    // EXTERNAL: TITANIUM 0x005925F0 Combo082_guess::Func_10046DF0_guess
    int* Func_10046DF0_guess();
};

/* Suite allocator (cdecl, 1 arg). */
// EXTERNAL: TITANIUM_EQMAIN 0x10046550 SuiteAlloc082_guess
// EXTERNAL: TITANIUM 0x00591DA0 SuiteAlloc082_guess
void* SuiteAlloc082_guess(unsigned int size);

/* 28-byte list: default ctor out of line. */
class Chunk082_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 Chunk082_guess::Chunk082_guess
    // EXTERNAL: TITANIUM 0x00574E20 Chunk082_guess::Chunk082_guess
    Chunk082_guess();
    char pad00_guess[0x1C];         // 0x00..0x1B
};

/* CXStr's layout and inline ctor, without the dtor (so the owner's ctor has no EH cleanup). */
class NameSlot082_guess {
public:
    NameSlot082_guess() : Ptr(0) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 NameSlot082_guess::Compare_guess
    // EXTERNAL: TITANIUM 0x00572860 NameSlot082_guess::Compare_guess
    int Compare_guess(const char* text);
    CStrRep* Ptr;                   // 0x00
};

/* 0x50-byte object built in place (inline ctor). */
class Draw082_guess {
public:
    void* operator new(unsigned int size, void* where) { return where; }
    Draw082_guess() : name_guess(), f08_guess(0), c0C_guess(), c28_guess() {
        f44_guess = 0;
        f4C_guess = 1;
        f00_guess = 0;
        f48_guess = -1;
    }

    int f00_guess;                  // 0x00
    NameSlot082_guess name_guess;   // 0x04: a CXStr
    int f08_guess;                  // 0x08
    Chunk082_guess c0C_guess;       // 0x0C
    Chunk082_guess c28_guess;       // 0x28
    int f44_guess;                  // 0x44
    int f48_guess;                  // 0x48
    int f4C_guess;                  // 0x4C
};

/* Polymorphic element, 0x34 bytes; Slot05 takes the arg. */
class Elem082_guess {
public:
    virtual void Slot00_guess(int arg);
    virtual void Slot01_guess(int arg);
    virtual void Slot02_guess(int arg);
    virtual void Slot03_guess(int arg);
    virtual void Slot04_guess(int arg);
    virtual void Slot05_guess(int arg);

    char pad04_guess[0x30];         // 0x04..0x33
};

/* Scope guard: links the owner's node to the arg's node; the dtor unlinks them. */
class Hold851_guess {
public:
    Hold851_guess(Link082_guess* node, Combo082_guess* combo) : node_guess(node), combo_guess(combo) {
        node_guess->Func_10048D10_guess(&combo_guess->sub08_guess);
    }
    ~Hold851_guess() {
        combo_guess->sub08_guess.Func_10048D10_guess(node_guess);
    }
    Link082_guess* node_guess;
    Combo082_guess* combo_guess;
};

/* Owner: segmented array of 0x34-byte elements (mask, shift, block table), a flag and a link node. */
class Owner851_guess {
public:
    virtual void Slot00_guess(int arg);
    virtual void Slot01_guess(int arg);
    virtual void Slot02_guess(int arg);
    virtual void Slot03_guess(int arg);
    virtual void Slot04_guess(int arg);
    virtual bool Slot05_guess(int arg);

    // EXTERNAL: TITANIUM_EQMAIN 0x10084DB0 Owner851_guess::Func_10084DB0_guess
    // EXTERNAL: TITANIUM 0x005D2B90 Owner851_guess::Func_10084DB0_guess
    void Func_10084DB0_guess(int arg);

    char pad04_guess[0xE4];         // 0x04..0xE7
    int count_guess;                // 0xE8
    char padEC_guess[4];            // 0xEC
    unsigned int mask_guess;        // 0xF0
    int shift_guess;                // 0xF4
    Elem082_guess** blocks_guess;   // 0xF8
    char padFC_guess[8];            // 0xFC..0x103
    bool flag104_guess;             // 0x104
    char pad105_guess[3];           // 0x105..0x107
    Link082_guess link108_guess;    // 0x108
};

// FUNCTION: TITANIUM_EQMAIN 0x100851B0
// @early-stop: budget, structural ndiff=30, first-diff shape
// FUNCTION: TITANIUM 0x005D2F90
// Writes a Columns draw template for each column and the OwnerDraw flag into a style node.
bool Owner851_guess::Slot05_guess(int arg)
{
    int i;
    Func_10084DB0_guess(arg);
    {
        Hold851_guess hold(&link108_guess, (Combo082_guess*)arg);
        bool first = true;
        for (i = 0; i < count_guess; i++) {
            if (first) {
                first = false;
                ((Combo082_guess*)arg)->Func_10048F30_guess();
            } else {
                ((Combo082_guess*)arg)->Func_10049110_guess();
            }
            int* slot = ((Combo082_guess*)arg)->Func_10046DF0_guess();
            if (*slot == 0) {
                void* mem = SuiteAlloc082_guess(0x50);
                Draw082_guess* made = mem ? new (mem) Draw082_guess : 0;
                *slot = (int)made;
                made->f4C_guess = 1;
            }
            Draw082_guess* obj = (Draw082_guess*)*slot;
            *(CXStr*)&obj->name_guess = "Columns";
            Elem082_guess* blk = blocks_guess[i >> shift_guess];
            blk[i & mask_guess].Slot05_guess(arg);
        }
    }
    ((Combo082_guess*)arg)->Func_100499F0_guess(CXStr("OwnerDraw"), flag104_guess);
    return true;
}

/* 0x10084FB0 support: the 0x1C-byte path list at node +0x08 and manager +0x108. */
struct List084_guess {
    int count_guess;                    // 0x00
    int alloc_guess;                    // 0x04
    unsigned int mask_guess;            // 0x08
    int shift_guess;                    // 0x0C
    void* chunks_guess;                 // 0x10
    int chunkCount_guess;               // 0x14
    bool enabled_guess;                 // 0x18
    char pad19_guess[3];                // 0x19..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x10048D10 List084_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x00594510 List084_guess::Assign_guess
    void Assign_guess(const List084_guess& other);
};

/* 28-byte list: default ctor out of line (0x100467B0). */
class Chunk084_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 Chunk084_guess::Chunk084_guess
    // EXTERNAL: TITANIUM 0x00574E20 Chunk084_guess::Chunk084_guess
    Chunk084_guess();
    char pad00_guess[0x1C];             // 0x00..0x1B
};

/* 0x50-byte draw object built in place. The init list sets name and f08 before the implicit list ctors;
   the tail flags are set after them. */
class Draw084_guess {
public:
    void* operator new(unsigned int size, void* where) { return where; }
    Draw084_guess() : name_guess(), f08_guess(0) {
        f44_guess = 0;
        f4C_guess = 1;
        f00_guess = 0;
        f48_guess = -1;
    }

    int f00_guess;                      // 0x00
    NameSlot082_guess name_guess;       // 0x04
    int f08_guess;                      // 0x08
    Chunk084_guess c0C_guess;           // 0x0C
    Chunk084_guess c28_guess;           // 0x28
    int f44_guess;                      // 0x44
    int f48_guess;                      // 0x48
    int f4C_guess;                      // 0x4C
};

/* XML node: the path list at +0x08; FirstChild, Find, Next and ReadBool are out of line. */
class Node084_guess {
public:
    char pad00_guess[8];                // 0x00..0x07
    List084_guess list08_guess;         // 0x08
    // EXTERNAL: TITANIUM_EQMAIN 0x10049270 Node084_guess::FirstChild_guess
    // EXTERNAL: TITANIUM 0x00594A70 Node084_guess::FirstChild_guess
    bool FirstChild_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DF0 Node084_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005925F0 Node084_guess::Find_guess
    int* Find_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10048C30 Node084_guess::Next_guess
    // EXTERNAL: TITANIUM 0x00594430 Node084_guess::Next_guess
    bool Next_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10049600 Node084_guess::ReadBool_guess
    // EXTERNAL: TITANIUM 0x00594E00 Node084_guess::ReadBool_guess
    void ReadBool_guess(const CXStr& key, bool* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x100494B0 Node084_guess::ReadString_guess
    // EXTERNAL: TITANIUM 0x00594CB0 Node084_guess::ReadString_guess
    void ReadString_guess(const CXStr& key, CXStr* value);

    // The draw object cached for the current element, built on first use.
    Draw084_guess* GetDraw_guess() {
        int* slot = Find_guess();
        if (*slot == 0) {
            void* mem = Alloc082_guess(0x50);
            Draw084_guess* made = mem ? new (mem) Draw084_guess : 0;
            *slot = (int)made;
            made->f4C_guess = 1;
        }
        return (Draw084_guess*)*slot;
    }
};

/* Column element, 0x34 bytes; slot 4 (vtable +0x10) takes the node. */
class Col084_guess {
public:
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess(Node084_guess* node);
    virtual void Slot05_guess();

    char pad04_guess[0x30];             // 0x04..0x33
};

/* Segmented column table at manager +0xE8. */
struct Seg084_guess {
    int count_guess;                    // 0x00
    int chunkSize_guess;                // 0x04
    unsigned int mask_guess;            // 0x08
    int shift_guess;                    // 0x0C
    Col084_guess** chunks_guess;        // 0x10
    int chunkCount_guess;               // 0x14
    bool enabled_guess;                 // 0x18
    char pad19_guess[3];                // 0x19..0x1B

    // EXTERNAL: TITANIUM_EQMAIN 0x1007DC20 Seg084_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x005CBA20 Seg084_guess::Reserve_guess
    void Reserve_guess(int count);

    void SetLength_guess(int count) {
        Reserve_guess(count);
        if (chunks_guess != 0) {
            count_guess = count;
        }
    }

    Col084_guess& At_guess(int index) {
        return chunks_guess[index >> shift_guess][index & mask_guess];
    }
};

/* Scope guard: copies the node's path list into the manager on entry, and back on exit. */
class Guard084_guess {
public:
    Guard084_guess(List084_guess* dst, Node084_guess* node) : dst_guess(dst), node_guess(node) {
        dst_guess->Assign_guess(node_guess->list08_guess);
    }
    ~Guard084_guess() {
        node_guess->list08_guess.Assign_guess(*dst_guess);
    }

    List084_guess* dst_guess;           // 0x00
    Node084_guess* node_guess;          // 0x04
};

/* The manager: the column table at +0xE8, a flag at +0x104, the path list at +0x108. */
class Mgr084_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10084BB0 Mgr084_guess::Prepare_guess
    // EXTERNAL: TITANIUM 0x005D2990 Mgr084_guess::Prepare_guess
    void Prepare_guess(Node084_guess* node);
    bool Scan084_guess(Node084_guess* node);

    char pad00_guess[0xE8];             // 0x00..0xE7
    Seg084_guess seg_E8_guess;          // 0xE8
    bool flag104_guess;                 // 0x104
    char pad105_guess[3];               // 0x105..0x107
    List084_guess list108_guess;        // 0x108
};

// FUNCTION: TITANIUM_EQMAIN 0x10084FB0
// @early-stop: budget, structural ndiff=86, first-diff frame
// FUNCTION: TITANIUM 0x005D2D90
// Collects a style node's Columns draw elements and reads its OwnerDraw flag.
bool Mgr084_guess::Scan084_guess(Node084_guess* node)
{
    Prepare_guess(node);
    seg_E8_guess.SetLength_guess(0);

    {
        Guard084_guess guard(&list108_guess, node);
        if (node->FirstChild_guess()) {
            int count = 0;
            do {
                if (node->GetDraw_guess()->f00_guess == 0) {
                    if (node->GetDraw_guess()->name_guess.Compare_guess("Columns")) {
                        int next = count + 1;
                        seg_E8_guess.SetLength_guess(next);
                        seg_E8_guess.At_guess(count).Slot04_guess(node);
                        count = next;
                    }
                }
            } while (node->Next_guess());
        }
    }

    {
        CXStr key("OwnerDraw");
        node->ReadBool_guess(key, &flag104_guess);
    }
    return true;
}

/* Polymorphic member of the button template; slot 4 (vtable +0x10) reads it from the node. */
class Part085_guess {
public:
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess(Node084_guess* node);
};

/* Button template: style flag and strings at +0xE8..+0x144, parts at +0xF4, +0x148, +0x16C, path list at +0x190. */
class Btn085_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10084BB0 Btn085_guess::Prepare_guess
    // EXTERNAL: TITANIUM 0x005D2990 Btn085_guess::Prepare_guess
    void Prepare_guess(Node084_guess* node);
    bool Read085_guess(Node084_guess* node);

    char pad00_guess[0xE8];             // 0x00..0xE7
    bool checkbox_guess;                // 0xE8
    char padE9_guess[3];                // 0xE9..0xEB
    CXStr radioGroup_guess;             // 0xEC
    CXStr text_guess;                   // 0xF0
    Part085_guess draw_guess;           // 0xF4
    char padF8_guess[0x13C - 0xF8];     // 0xF8..0x13B
    CXStr pressed_guess;                // 0x13C
    CXStr up_guess;                     // 0x140
    CXStr flyby_guess;                  // 0x144
    Part085_guess decalOffset_guess;    // 0x148
    char pad14C_guess[0x16C - 0x14C];   // 0x14C..0x16B
    Part085_guess decalSize_guess;      // 0x16C
    char pad170_guess[0x190 - 0x170];   // 0x170..0x18F
    List084_guess list190_guess;        // 0x190
};

// FUNCTION: TITANIUM_EQMAIN 0x10085340
// @early-stop: budget, structural ndiff=405, first-diff frame
// FUNCTION: TITANIUM 0x005D3120
// Parses a button XML node, reading its checkbox/radio/text/sound settings and draw-template children.
bool Btn085_guess::Read085_guess(Node084_guess* node)
{
    Prepare_guess(node);
    {
        CXStr key("Style_Checkbox");
        node->ReadBool_guess(key, &checkbox_guess);
    }
    {
        CXStr key("RadioGroup");
        node->ReadString_guess(key, &radioGroup_guess);
    }
    {
        CXStr key("Text");
        node->ReadString_guess(key, &text_guess);
    }
    {
        Guard084_guess guard(&list190_guess, node);
        if (node->FirstChild_guess()) {
            do {
                if (node->GetDraw_guess()->f00_guess == 0) {
                    if (node->GetDraw_guess()->name_guess.Compare_guess("ButtonDrawTemplate")) {
                        draw_guess.Slot04_guess(node);
                        break;
                    }
                }
            } while (node->Next_guess());
        }
    }
    {
        CXStr key("SoundPressed");
        node->ReadString_guess(key, &pressed_guess);
    }
    {
        CXStr key("SoundUp");
        node->ReadString_guess(key, &up_guess);
    }
    {
        CXStr key("SoundFlyby");
        node->ReadString_guess(key, &flyby_guess);
    }
    {
        Guard084_guess guard(&list190_guess, node);
        if (node->FirstChild_guess()) {
            do {
                if (node->GetDraw_guess()->f00_guess == 0) {
                    if (node->GetDraw_guess()->name_guess.Compare_guess("DecalOffset")) {
                        decalOffset_guess.Slot04_guess(node);
                        break;
                    }
                }
            } while (node->Next_guess());
        }
    }
    {
        Guard084_guess guard(&list190_guess, node);
        if (node->FirstChild_guess()) {
            do {
                if (node->GetDraw_guess()->f00_guess == 0) {
                    if (node->GetDraw_guess()->name_guess.Compare_guess("DecalSize")) {
                        decalSize_guess.Slot04_guess(node);
                        break;
                    }
                }
            } while (node->Next_guess());
        }
    }
    return true;
}

/* CXStr's layout, no ctor of its own: zeroed by the owner's init list. */
struct Name085_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 Name085_guess::Compare_guess
    // EXTERNAL: TITANIUM 0x00572860 Name085_guess::Compare_guess
    int Compare_guess(const char* text);
    CStrRep* Ptr;                       // 0x00
};

/* 0x50-byte draw object built in place. */
class Draw085_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10046550 ??2Draw085_guess@@SAPAXI@Z
    // EXTERNAL: TITANIUM 0x00591DA0 ??2Draw085_guess@@SAPAXI@Z
    static void* operator new(unsigned int size);
    Draw085_guess() : name_guess(), f08_guess(0) {
        f44_guess = 0;
        f4C_guess = 1;
        f00_guess = 0;
        f48_guess = -1;
    }

    int f00_guess;                      // 0x00
    Name085_guess name_guess;           // 0x04
    int f08_guess;                      // 0x08
    Chunk084_guess c0C_guess;           // 0x0C
    Chunk084_guess c28_guess;           // 0x28
    int f44_guess;                      // 0x44
    int f48_guess;                      // 0x48
    int f4C_guess;                      // 0x4C
};

/* Lazily built pointer to the current element's draw object (the slot Find returns). */
class DrawPtr085_guess {
public:
    Draw085_guess* operator->() {
        if (ptr_guess == 0) {
            ptr_guess = new Draw085_guess;
            ptr_guess->f4C_guess = 1;
        }
        return ptr_guess;
    }
    Draw085_guess* ptr_guess;
};

/* XML cursor view of the node, with Find returning the draw slot by reference. */
class Cursor085_guess {
public:
    char pad00_guess[8];                // 0x00..0x07
    List084_guess list08_guess;         // 0x08
    // EXTERNAL: TITANIUM_EQMAIN 0x10049270 Cursor085_guess::FirstChild_guess
    // EXTERNAL: TITANIUM 0x00594A70 Cursor085_guess::FirstChild_guess
    bool FirstChild_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DF0 Cursor085_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005925F0 Cursor085_guess::Find_guess
    DrawPtr085_guess& Find_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10048C30 Cursor085_guess::Next_guess
    // EXTERNAL: TITANIUM 0x00594430 Cursor085_guess::Next_guess
    bool Next_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10049600 Cursor085_guess::ReadBool_guess
    // EXTERNAL: TITANIUM 0x00594E00 Cursor085_guess::ReadBool_guess
    void ReadBool_guess(const CXStr& key, bool* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049560 Cursor085_guess::ReadInt_guess
    // EXTERNAL: TITANIUM 0x00594D60 Cursor085_guess::ReadInt_guess
    void ReadInt_guess(const CXStr& key, int* value);
};

/* Scope guard: copies the cursor's path list into the owner on entry, and back on exit. */
class Guard085_guess {
public:
    Guard085_guess(List084_guess* dst, Cursor085_guess* node) : dst_guess(dst), node_guess(node) {
        dst_guess->Assign_guess(node_guess->list08_guess);
    }
    ~Guard085_guess() {
        node_guess->list08_guess.Assign_guess(*dst_guess);
    }
    List084_guess* dst_guess;           // 0x00
    Cursor085_guess* node_guess;        // 0x04
};

/* Draw template member, 0x30 bytes; slot 4 (vtable +0x10) reads it from the cursor. */
class Tmpl085_guess {
public:
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess(Cursor085_guess* node);
    virtual void Slot05_guess();

    char pad04_guess[0x2C];             // 0x04..0x2F
};

/* The gauge template (read side of Owner082_guess::Load082_guess). */
class Gauge085_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10084BB0 Gauge085_guess::Prepare_guess
    // EXTERNAL: TITANIUM 0x005D2990 Gauge085_guess::Prepare_guess
    void Prepare_guess(Cursor085_guess* node);
    bool ReadGauge_guess(Cursor085_guess* node);

    char pad00_guess[0xE8];             // 0x00..0xE7
    Tmpl085_guess draw_e8_guess;        // 0xE8
    char pad118_guess[8];               // 0x118..0x11F
    int eqType_guess;                   // 0x120
    Tmpl085_guess fill124_guess;        // 0x124
    bool drawLinesFill_guess;           // 0x154
    char pad155_guess[3];               // 0x155..0x157
    Tmpl085_guess lines158_guess;       // 0x158
    int textOffsetX_guess;              // 0x188
    int textOffsetY_guess;              // 0x18C
    int gaugeOffsetX_guess;             // 0x190
    int gaugeOffsetY_guess;             // 0x194
    List084_guess list198_guess;        // 0x198
};

// FUNCTION: TITANIUM_EQMAIN 0x10085BF0
// @early-stop: tiebreak, structural ndiff=180, first-diff eh_state
// FUNCTION: TITANIUM 0x005D39D0
// Parses a gauge style XML node: gauge type, fill and line draw templates, line-fill flag, text/gauge offsets.
bool Gauge085_guess::ReadGauge_guess(Cursor085_guess* node)
{
    Prepare_guess(node);
    {
        Guard085_guess guard(&list198_guess, node);
        if (node->FirstChild_guess()) {
            do {
                if (node->Find_guess()->f00_guess == 0
                    && node->Find_guess()->name_guess.Compare_guess("GaugeDrawTemplate")) {
                    draw_e8_guess.Slot04_guess(node);
                    break;
                }
            } while (node->Next_guess());
        }
    }
    {
        CXStr key("EQType");
        node->ReadInt_guess(key, &eqType_guess);
    }
    {
        Guard085_guess guard(&list198_guess, node);
        if (node->FirstChild_guess()) {
            do {
                if (node->Find_guess()->f00_guess == 0
                    && node->Find_guess()->name_guess.Compare_guess("FillTint")) {
                    fill124_guess.Slot04_guess(node);
                    break;
                }
            } while (node->Next_guess());
        }
    }
    {
        CXStr key("DrawLinesFill");
        node->ReadBool_guess(key, &drawLinesFill_guess);
    }
    {
        Guard085_guess guard(&list198_guess, node);
        if (node->FirstChild_guess()) {
            do {
                if (node->Find_guess()->f00_guess == 0
                    && node->Find_guess()->name_guess.Compare_guess("LinesFillTint")) {
                    lines158_guess.Slot04_guess(node);
                    break;
                }
            } while (node->Next_guess());
        }
    }
    {
        CXStr key("TextOffsetX");
        node->ReadInt_guess(key, &textOffsetX_guess);
    }
    {
        CXStr key("TextOffsetY");
        node->ReadInt_guess(key, &textOffsetY_guess);
    }
    {
        CXStr key("GaugeOffsetX");
        node->ReadInt_guess(key, &gaugeOffsetX_guess);
    }
    {
        CXStr key("GaugeOffsetY");
        node->ReadInt_guess(key, &gaugeOffsetY_guess);
    }
    return true;
}
