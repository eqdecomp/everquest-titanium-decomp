// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 84 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// A link node (8 bytes): Link joins it with another node. Embedded at the arg's +0x8 and the window's +0x170.
class LinkNode084_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10048D10 LinkNode084_guess::Link084_guess
    // EXTERNAL: TITANIUM 0x00594510 LinkNode084_guess::Link084_guess
    void Link084_guess(LinkNode084_guess* other);
};

// The settings object the window saves to and loads from (the same callee shapes as tu_067 and tu_083).
class SettingsObj084_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10049970 SettingsObj084_guess::WriteIntSetting084_guess
    // EXTERNAL: TITANIUM 0x00595170 SettingsObj084_guess::WriteIntSetting084_guess
    void WriteIntSetting084_guess(const CXStr& key, int value);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E910 SettingsObj084_guess::WritePair084_guess
    // EXTERNAL: TITANIUM 0x005DBD10 SettingsObj084_guess::WritePair084_guess
    void WritePair084_guess(const CXStr& first, const CXStr& second, int* flag);
};

class LoadArg084_guess;

// The window: +0xE8 is the spacing int, +0xEC and +0xF0 the ints the pair helpers read.
class BookWnd084_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10084DB0 BookWnd084_guess::Base084_guess
    // EXTERNAL: TITANIUM 0x005D2B90 BookWnd084_guess::Base084_guess
    void Base084_guess(SettingsObj084_guess* arg);
    bool Load084_guess(SettingsObj084_guess* arg);
    bool Save084_guess(SettingsObj084_guess* arg);
    bool SaveWrap084_guess(SettingsObj084_guess* arg);
    // The wrapper's callee: Save084 in eqmain, eqgame's own copy.
    // EXTERNAL: TITANIUM_EQMAIN 0x10087E00 BookWnd084_guess::SaveCopy084_guess
    // EXTERNAL: TITANIUM 0x005D5AE0 BookWnd084_guess::SaveCopy084_guess
    bool SaveCopy084_guess(SettingsObj084_guess* arg);
    bool Func_100876C0_guess(SettingsObj084_guess* arg);
    // EXTERNAL: TITANIUM_EQMAIN 0x10084BB0 BookWnd084_guess::LoadBase084_guess
    // EXTERNAL: TITANIUM 0x005D2990 BookWnd084_guess::LoadBase084_guess
    void LoadBase084_guess(LoadArg084_guess* arg);
    bool LoadTab084_guess(LoadArg084_guess* arg);

    int pad00_guess[0x3A];          // 0x00..0xE7
    int spacing_guess;              // 0xE8
    int flagEC_guess;               // 0xEC (the start of a polymorphic sub-object, read by address)
    int flagF0_guess;               // 0xF0
    char padF4_guess[0x28];         // 0xF4..0x11B
    int field11C_guess;             // 0x11C (a polymorphic sub-object, read by address)
    char pad120_guess[0x2C];        // 0x120..0x14B
    int field14C_guess;             // 0x14C
    int field150_guess;             // 0x150
    int field154_guess;             // 0x154
    char pad158_guess[0x18];        // 0x158..0x16F
    LinkNode084_guess node170_guess; // 0x170
};

// The argument object the window loads from: helpers that take a CXStr pair and an int.
class LoadArg084_guess {
public:
    char pad00_guess[8];            // 0x00..0x07
    LinkNode084_guess node8_guess;  // 0x08
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DFB0 LoadArg084_guess::Func_1008DFB0_guess
    // EXTERNAL: TITANIUM 0x005DB3B0 LoadArg084_guess::Func_1008DFB0_guess
    void Func_1008DFB0_guess(const CXStr& first, const CXStr& second, int flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E910 LoadArg084_guess::Func_1008E910_guess
    // EXTERNAL: TITANIUM 0x005DBD10 LoadArg084_guess::Func_1008E910_guess
    void Func_1008E910_guess(const CXStr& first, const CXStr& second, int* flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049890 LoadArg084_guess::Func_10049890_guess
    // EXTERNAL: TITANIUM 0x00595090 LoadArg084_guess::Func_10049890_guess
    void Func_10049890_guess(const CXStr& key, int* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10048F30 LoadArg084_guess::Func_10048F30_guess
    // EXTERNAL: TITANIUM 0x00594730 LoadArg084_guess::Func_10048F30_guess
    void Func_10048F30_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10046DF0 LoadArg084_guess::Func_10046DF0_guess
    // EXTERNAL: TITANIUM 0x005925F0 LoadArg084_guess::Func_10046DF0_guess
    int* Func_10046DF0_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100494B0 LoadArg084_guess::ReadInt084_guess
    // EXTERNAL: TITANIUM 0x00594CB0 LoadArg084_guess::ReadInt084_guess
    void ReadInt084_guess(const CXStr& key, int* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049270 LoadArg084_guess::First084_guess
    // EXTERNAL: TITANIUM 0x00594A70 LoadArg084_guess::First084_guess
    char First084_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10048C30 LoadArg084_guess::Next084_guess
    // EXTERNAL: TITANIUM 0x00594430 LoadArg084_guess::Next084_guess
    char Next084_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E650 LoadArg084_guess::Func_1008E650_guess
    // EXTERNAL: TITANIUM 0x005DBA50 LoadArg084_guess::Func_1008E650_guess
    void Func_1008E650_guess(const CXStr& first, const CXStr& second, int* flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E710 LoadArg084_guess::Func_1008E710_guess
    // EXTERNAL: TITANIUM 0x005DBB10 LoadArg084_guess::Func_1008E710_guess
    void Func_1008E710_guess(const CXStr& first, const CXStr& second, int* flag);
};

/* Suite allocator (cdecl, 1 arg): the storage of a DrawObj084. */
// EXTERNAL: TITANIUM_EQMAIN 0x10046550 SuiteAlloc_guess
// EXTERNAL: TITANIUM 0x00591DA0 SuiteAlloc_guess
void* SuiteAlloc_guess(unsigned int size);

/* Draw object: 0x50 bytes in SuiteAlloc storage. The ctor is out of line and returns this. */
class DrawObj084_guess {
public:
    void* operator new(unsigned int size, void* where) { return where; }
    // EXTERNAL: TITANIUM_EQMAIN 0x100480F0 DrawObj084_guess::DrawObj084_guess
    // EXTERNAL: TITANIUM 0x005938F0 DrawObj084_guess::DrawObj084_guess
    DrawObj084_guess();

    char pad00_guess[4];            // 0x00..0x03
    CXStr name_guess;               // 0x04
    char pad08_guess[0x44];         // 0x08..0x4B
    int f4C_guess;                  // 0x4C
};

/* A polymorphic sub-object (vptr at 0). Slot05 takes the arg. Reached at the window's +0xEC and +0x11C. */
class Poly084_guess {
public:
    virtual void Slot00_guess(LoadArg084_guess* arg);
    virtual void Slot01_guess(LoadArg084_guess* arg);
    virtual void Slot02_guess(LoadArg084_guess* arg);
    virtual void Slot03_guess(LoadArg084_guess* arg);
    virtual bool Slot04_guess(LoadArg084_guess* arg);
    virtual bool Slot05_guess(LoadArg084_guess* arg);
};

/* CXStr plus its compare with a literal (0x10043F70, nonzero = equal). */
class NameStr084_guess {
public:
    NameStr084_guess() : Ptr(0) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 NameStr084_guess::Match084_guess
    // EXTERNAL: TITANIUM 0x00572860 NameStr084_guess::Match084_guess
    int Match084_guess(const char* text);
    CStrRep* Ptr;
};

/* 0x1C-byte list inside the draw object (default ctor 0x100467B0). */
class Sub1C084_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 Sub1C084_guess::Init084_guess
    // EXTERNAL: TITANIUM 0x00574E20 Sub1C084_guess::Init084_guess
    void Init084_guess();
    char pad00_guess[0x1C];
};

/* Draw object whose ctor stores are written out at each site. */
class DrawObjInl084_guess {
public:
    int f00_guess;                // 0x00
    NameStr084_guess name_guess;    // 0x04
    int f08_guess;                  // 0x08
    Sub1C084_guess a0C_guess;       // 0x0C
    Sub1C084_guess a28_guess;       // 0x28
    int f44_guess;                  // 0x44
    int f48_guess;                  // 0x48
    int f4C_guess;                  // 0x4C
};

/* The current entry of the arg, created on first use. */
#define CURRENT_DRAW084(slot, arg) \
    DrawObjInl084_guess** slot = (DrawObjInl084_guess**)(arg)->Func_10046DF0_guess(); \
    if (*slot == 0) { \
        DrawObjInl084_guess* made = (DrawObjInl084_guess*)SuiteAlloc_guess(0x50); \
        if (made != 0) { \
            made->name_guess.Ptr = 0; \
            made->f08_guess = 0; \
            made->a0C_guess.Init084_guess(); \
            made->a28_guess.Init084_guess(); \
            made->f44_guess = 0; \
            made->f4C_guess = 1; \
            made->f00_guess = 0; \
            made->f48_guess = -1; \
        } else { \
            made = 0; \
        } \
        *slot = made; \
        made->f4C_guess = 1; \
    } \
    DrawObjInl084_guess* slot##Obj = *slot;

/* Scope guard: the ctor links the owner's node to the arg's node, the dtor unlinks them. */
class Hold084_guess {
public:
    Hold084_guess(LinkNode084_guess* node, LoadArg084_guess* arg) : node_guess(node), arg_guess(arg) {
        node_guess->Link084_guess(&arg_guess->node8_guess);
    }
    ~Hold084_guess() {
        arg_guess->node8_guess.Link084_guess(node_guess);
    }
    LinkNode084_guess* node_guess;
    LoadArg084_guess* arg_guess;
};

// FUNCTION: TITANIUM_EQMAIN 0x10087B60
// FUNCTION: TITANIUM 0x005D5940
// Loads the book window's tab and page border templates plus its Pages/Page list settings.
bool BookWnd084_guess::Load084_guess(SettingsObj084_guess* arg)
{
    Base084_guess(arg);
    ((LoadArg084_guess*)arg)->Func_1008DFB0_guess("TabBorderTemplate", "FrameTemplate", spacing_guess);
    ((LoadArg084_guess*)arg)->Func_1008DFB0_guess("PageBorderTemplate", "FrameTemplate", flagEC_guess);
    ((LoadArg084_guess*)arg)->Func_1008E910_guess("Pages", "Page", &flagF0_guess);
    return true;
}

class BookSlotArg084_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10049560 BookSlotArg084_guess::ReadIntSetting084_guess
    // EXTERNAL: TITANIUM 0x00594D60 BookSlotArg084_guess::ReadIntSetting084_guess
    void ReadIntSetting084_guess(const CXStr& key, int* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E710 BookSlotArg084_guess::Func_1008E710_guess
    // EXTERNAL: TITANIUM 0x005DBB10 BookSlotArg084_guess::Func_1008E710_guess
    void Func_1008E710_guess(const CXStr& first, const CXStr& second, int* flag);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E650 BookSlotArg084_guess::Func_1008E650_guess
    // EXTERNAL: TITANIUM 0x005DBA50 BookSlotArg084_guess::Func_1008E650_guess
    void Func_1008E650_guess(const CXStr& first, const CXStr& second, int* flag);
};

// The slot's own object: int settings at +0xE8, +0xEC and +0xF0.
class BookSlot084_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10084BB0 BookSlot084_guess::Func_10084BB0_guess
    // EXTERNAL: TITANIUM 0x005D2990 BookSlot084_guess::Func_10084BB0_guess
    void Func_10084BB0_guess(int arg);
    bool Setup084_guess(int arg);
    bool Run084_guess(int arg);
    // EXTERNAL: TITANIUM_EQMAIN 0x10087F00 BookSlot084_guess::Func_10087F00_guess
    // EXTERNAL: TITANIUM 0x005D5CE0 BookSlot084_guess::Func_10087F00_guess
    bool Func_10087F00_guess(int arg);
    bool Func_10087F30_guess(int arg);
    // EXTERNAL: TITANIUM_EQMAIN 0x10087F10 BookSlot084_guess::Func_10087F10_guess
    // EXTERNAL: TITANIUM 0x005D5CF0 BookSlot084_guess::Func_10087F10_guess
    bool Func_10087F10_guess(int arg);
    bool RunWrap084_guess(int arg);
    // The wrapper's callee: Run084 in eqmain, eqgame's own copy.
    // EXTERNAL: TITANIUM_EQMAIN 0x10087D00 BookSlot084_guess::RunCopy084_guess
    // EXTERNAL: TITANIUM 0x005D5BE0 BookSlot084_guess::RunCopy084_guess
    bool RunCopy084_guess(int arg);
    bool Func_10087F20_guess(int arg);

    char pad00_guess[0xE8];        // 0x00..0xE7
    int field_E8_guess;             // 0xE8
    int field_EC_guess;             // 0xEC
    int field_F0_guess;             // 0xF0
};

// FUNCTION: TITANIUM_EQMAIN 0x10087280
// @early-stop: budget, diff ndiff=68, first-diff shape
// FUNCTION: TITANIUM 0x005D5060
// Loads the book tab's text colors, active text color, tab icons and tab-piece art settings.
bool BookWnd084_guess::LoadTab084_guess(LoadArg084_guess* arg)
{
    LoadBase084_guess(arg);
    {
        CXStr key("TabText");
        arg->ReadInt084_guess(key, &spacing_guess);
    }
    {
        Hold084_guess hold(&node170_guess, arg);
        if (arg->First084_guess()) {
            do {
                CURRENT_DRAW084(slot, arg)
                if (slotObj->f00_guess == 0) {
                    CURRENT_DRAW084(slot2, arg)
                    if (slot2Obj->name_guess.Match084_guess("TabTextColor") != 0) {
                        ((Poly084_guess*)&flagEC_guess)->Slot04_guess(arg);
                        break;
                    }
                }
            } while (arg->Next084_guess());
        }
    }
    {
        Hold084_guess hold(&node170_guess, arg);
        if (arg->First084_guess()) {
            do {
                CURRENT_DRAW084(slot, arg)
                if (slotObj->f00_guess == 0) {
                    CURRENT_DRAW084(slot2, arg)
                    if (slot2Obj->name_guess.Match084_guess("TabTextActiveColor") != 0) {
                        ((Poly084_guess*)&field11C_guess)->Slot04_guess(arg);
                        break;
                    }
                }
            } while (arg->Next084_guess());
        }
    }
    {
        CXStr ui2d("Ui2DAnimation");
        CXStr icon("TabIcon");
        arg->Func_1008E650_guess(icon, ui2d, &field14C_guess);
    }
    {
        CXStr ui2d("Ui2DAnimation");
        CXStr icon("TabIconActive");
        arg->Func_1008E650_guess(icon, ui2d, &field150_guess);
    }
    {
        CXStr screenPiece("ScreenPiece");
        CXStr pieces("Pieces");
        arg->Func_1008E710_guess(pieces, screenPiece, &field154_guess);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x100876C0
// FUNCTION: TITANIUM 0x005D54A0
// Book window loader that creates missing tab text-color entries and reads tab icons and piece art.
bool BookWnd084_guess::Func_100876C0_guess(SettingsObj084_guess* arg)
{
    Base084_guess(arg);
    {
        CXStr key("TabText");
        ((LoadArg084_guess*)arg)->Func_10049890_guess(key, &spacing_guess);
    }
    {
        LoadArg084_guess* obj = (LoadArg084_guess*)arg;
        Hold084_guess hold(&node170_guess, obj);
        obj->Func_10048F30_guess();
        int* slot = obj->Func_10046DF0_guess();
        if (*slot == 0) {
            void* mem = SuiteAlloc_guess(0x50);
            DrawObj084_guess* made = mem ? new (mem) DrawObj084_guess : 0;
            *slot = (int)made;
            made->f4C_guess = 1;
        }
        DrawObj084_guess* drawObj = (DrawObj084_guess*)*slot;
        drawObj->name_guess = "TabTextColor";
        Poly084_guess* sub = (Poly084_guess*)&flagEC_guess;
        sub->Slot05_guess(obj);
    }
    {
        LoadArg084_guess* obj = (LoadArg084_guess*)arg;
        Hold084_guess hold(&node170_guess, obj);
        obj->Func_10048F30_guess();
        int* slot = obj->Func_10046DF0_guess();
        if (*slot == 0) {
            void* mem = SuiteAlloc_guess(0x50);
            DrawObj084_guess* made = mem ? new (mem) DrawObj084_guess : 0;
            *slot = (int)made;
            made->f4C_guess = 1;
        }
        DrawObj084_guess* drawObj = (DrawObj084_guess*)*slot;
        drawObj->name_guess = "TabTextActiveColor";
        Poly084_guess* sub = (Poly084_guess*)&field11C_guess;
        sub->Slot05_guess(obj);
    }
    {
        CXStr ui2d("Ui2DAnimation");
        CXStr icon("TabIcon");
        ((LoadArg084_guess*)arg)->Func_1008DFB0_guess(icon, ui2d, field14C_guess);
    }
    {
        CXStr ui2d("Ui2DAnimation");
        CXStr icon("TabIconActive");
        ((LoadArg084_guess*)arg)->Func_1008DFB0_guess(icon, ui2d, field150_guess);
    }
    {
        CXStr screenPiece("ScreenPiece");
        CXStr pieces("Pieces");
        ((LoadArg084_guess*)arg)->Func_1008E910_guess(pieces, screenPiece, &field154_guess);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x100879C0
// FUNCTION: TITANIUM 0x005D57A0
// Configures an individual book page slot with its border templates and Pages/Page list.
bool BookSlot084_guess::Setup084_guess(int arg)
{
    Func_10084BB0_guess(arg);
    ((BookSlotArg084_guess*)arg)->Func_1008E650_guess("TabBorderTemplate", "FrameTemplate", &field_E8_guess);
    ((BookSlotArg084_guess*)arg)->Func_1008E650_guess("PageBorderTemplate", "FrameTemplate", &field_EC_guess);
    ((BookSlotArg084_guess*)arg)->Func_1008E710_guess("Pages", "Page", &field_F0_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10087D00
// FUNCTION: TITANIUM 0x005D5AE0
// Reads the book page slot's Spacing value and its Pieces/ScreenPiece art handles.
bool BookSlot084_guess::Run084_guess(int arg)
{
    Func_10084BB0_guess(arg);
    {
        CXStr spacing("Spacing");
        ((BookSlotArg084_guess*)arg)->ReadIntSetting084_guess(spacing, &field_E8_guess);
    }
    {
        CXStr screenPiece("ScreenPiece");
        CXStr pieces("Pieces");
        ((BookSlotArg084_guess*)arg)->Func_1008E710_guess(pieces, screenPiece, &field_EC_guess);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10087E00
// FUNCTION: TITANIUM 0x005D5BE0
// Saves the book window's Spacing value and Pieces/ScreenPiece art handles to settings.
bool BookWnd084_guess::Save084_guess(SettingsObj084_guess* arg) {
    Base084_guess(arg);
    arg->WriteIntSetting084_guess("Spacing", spacing_guess);
    arg->WritePair084_guess("Pieces", "ScreenPiece", &flagEC_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10087F00
// FUNCTION: TITANIUM 0x005D5CE0
// Thunk that forwards to the book window's own save copy and returns true.
bool BookWnd084_guess::SaveWrap084_guess(SettingsObj084_guess* arg)
{
    SaveCopy084_guess(arg);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10087F20
// Thunk that forwards to the page slot's run wrapper, which loads its settings; returns true.
bool BookSlot084_guess::Func_10087F20_guess(int arg)
{
    Func_10087F10_guess(arg);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10087F10
// FUNCTION: TITANIUM 0x005D5CF0
// Thunk that forwards to the page slot's own run/settings loader copy; returns true.
bool BookSlot084_guess::RunWrap084_guess(int arg)
{
    RunCopy084_guess(arg);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10087F30
// Thunk that forwards to the page slot's Func_10087F00 routine; its purpose is unclear.
bool BookSlot084_guess::Func_10087F30_guess(int arg)
{
    Func_10087F00_guess(arg);
    return true;
}
