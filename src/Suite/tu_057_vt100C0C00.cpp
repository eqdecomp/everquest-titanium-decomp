// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 57 (TU map).
#include "suite/suite.h"
#include <windows.h>
#include "suite/CXStr.h"

// Input cursor: a pointer to the next int, at +0x04.
struct Reader057_guess {
    int m_00_guess;                // +0x00, not read here
    int* cur_guess;                // +0x04
};

// 32-byte entry of the first table: a key, then a string list the reader fills.
struct Entry057_guess {
    CXStr key_guess;               // +0x00
    int m_04_guess[7];             // +0x04..0x1F
    // EXTERNAL: TITANIUM_EQMAIN 0x10071AE0 Entry057_guess::Load_guess
    // EXTERNAL: TITANIUM 0x005C2840 Entry057_guess::Load_guess
    void Load_guess(Reader057_guess* r);
};

// Shift/mask table of 32-byte entries, at +0x20.
struct Tab032_057_guess {
    int count_guess;               // +0x00
    int alloc_guess;               // +0x04
    unsigned mask_guess;           // +0x08
    int shift_guess;               // +0x0C
    Entry057_guess** table_guess;  // +0x10
    int blocks_guess;              // +0x14
    char ok_guess;                 // +0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10072CA0 Tab032_057_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x005C3A00 Tab032_057_guess::Assure_guess
    void Assure_guess(int wanted_guess);
    Entry057_guess* Pick_guess(unsigned p) const {
        return table_guess[(int)p >> shift_guess] + (mask_guess & p);
    }
};

// Key of an index entry: a CXStr that takes `:` and a value text.
struct Key057_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043670 Key057_guess::AppendChar_guess
    // EXTERNAL: TITANIUM 0x00572060 Key057_guess::AppendChar_guess
    void AppendChar_guess(char c);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 Key057_guess::AppendText_guess
    // EXTERNAL: TITANIUM 0x00572C10 Key057_guess::AppendText_guess
    void AppendText_guess(const CXStr& text);
};

// The record a slot points to: refcount at +0x04, a count at +0x08, two names at +0x14 and +0x18.
struct Child057_guess {
    int m_00_guess;                // +0x00
    int refs_guess;                // +0x04
    int m_08_guess;                // +0x08
    int m_0c_guess;                // +0x0C
    int m_10_guess;                // +0x10
    CXStr m_14_guess;              // +0x14
    CXStr m_18_guess;              // +0x18
};

// 12-byte slot: a polymorphic class (vtable 0x100C0C00), flag at +0x04, counted record at +0x08.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0C00 ??_7Rec12057_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E88 ??_7Rec12057_guess@@6B@
struct Rec12057_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10058F80 ??1Rec12057_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B3750 ??1Rec12057_guess@@UAE@XZ
    virtual ~Rec12057_guess();
    char flag_guess;               // +0x04
    Child057_guess* child_guess;   // +0x08
    Rec12057_guess() : flag_guess(0), child_guess(0) {}
    Rec12057_guess(const Rec12057_guess& rhs) : flag_guess(0), child_guess(0) {
        *this = rhs;
    }
    Rec12057_guess& operator=(const Rec12057_guess& rhs) {
        if (this != &rhs) {
            flag_guess = rhs.flag_guess;
            child_guess = rhs.child_guess;
            if (child_guess != 0) {
                ++child_guess->refs_guess;
            }
        }
        return *this;
    }
};

// Shift/mask table of 12-byte slots, at +0x10 of a 44-byte node.
struct Tab012_057_guess {
    int count_guess;               // +0x00
    int alloc_guess;               // +0x04
    unsigned mask_guess;           // +0x08
    int shift_guess;               // +0x0C
    Rec12057_guess** blocks_guess; // +0x10
    int m_14_guess;                // +0x14
    char ok_guess;                 // +0x18
    Rec12057_guess* Pick_guess(unsigned p) const {
        return blocks_guess[(int)p >> shift_guess] + (mask_guess & p);
    }
};

struct Owner057_guess;

// 44-byte entry of the second table.
struct Node057_guess {
    CXStr name_guess;              // +0x00
    CXStr m_04_guess;              // +0x04
    int m_08_guess;                // +0x08
    int m_0c_guess;                // +0x0C
    Tab012_057_guess tab_guess;    // +0x10..0x2B
    // EXTERNAL: TITANIUM_EQMAIN 0x10072A50 Node057_guess::Load_guess
    // EXTERNAL: TITANIUM 0x005C37B0 Node057_guess::Load_guess
    void Load_guess(Reader057_guess* r, Owner057_guess* f);
};

// Shift/mask table of 44-byte nodes, at +0x58.
struct Tab044_057_guess {
    int count_guess;               // +0x00
    int alloc_guess;               // +0x04
    unsigned mask_guess;           // +0x08
    int shift_guess;               // +0x0C
    Node057_guess** table_guess;   // +0x10
    int blocks_guess;              // +0x14
    char ok_guess;                 // +0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10072DE0 Tab044_057_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x005C3B40 Tab044_057_guess::Reserve_guess
    void Reserve_guess(int n);
    Node057_guess* Pick_guess(unsigned p) const {
        return table_guess[(int)p >> shift_guess] + (mask_guess & p);
    }
};

// The table at +0x3C: Store takes a key and a slot by value.
struct Store057_guess {
    int m_00_guess[7];             // +0x00..0x1B
    // EXTERNAL: TITANIUM_EQMAIN 0x10073060 Store057_guess::Store_guess
    // EXTERNAL: TITANIUM 0x005C3DC0 Store057_guess::Store_guess
    void Store_guess(const CXStr& key, Rec12057_guess rec);
};

// The sub-object at +0x74: Insert takes a node, a name, a value and an index.
struct Sub74057_guess {
    int m_00_guess[15];            // +0x00..0x3B
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D380 Sub74057_guess::Insert_guess
    // EXTERNAL: TITANIUM 0x005DAB80 Sub74057_guess::Insert_guess
    void Insert_guess(Node057_guess* node, CXStr* name, int value, int index);
};

// The loaded object: a vtable (slot 10 is called at the end), tables at +0x20 and +0x58.
struct Owner057_guess {
    virtual ~Owner057_guess();     // slot 0
    virtual void Vf1_guess();      // slots 1..9: not identified yet
    virtual void Vf2_guess();
    virtual void Vf3_guess();
    virtual void Vf4_guess();
    virtual void Vf5_guess();
    virtual void Vf6_guess();
    virtual void Vf7_guess();
    virtual void Vf8_guess();
    virtual void Vf9_guess();
    virtual void Vf10_guess();     // slot 10

    int m_04_guess[7];             // +0x04..0x1F
    Tab032_057_guess a_guess;      // +0x20
    Store057_guess m_3c_guess;     // +0x3C
    Tab044_057_guess b_guess;      // +0x58
    Sub74057_guess m_74_guess;     // +0x74

    // EXTERNAL: TITANIUM_EQMAIN 0x10072700 Owner057_guess::BuildIndex_guess
    // EXTERNAL: TITANIUM 0x005C3460 Owner057_guess::BuildIndex_guess
    void BuildIndex_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10073240 Owner057_guess::Note_guess
    // EXTERNAL: TITANIUM 0x005C3FA0 Owner057_guess::Note_guess
    void Note_guess(CXStr name, Rec12057_guess rec);
    void Read_guess(Reader057_guess* r);
};

// FUNCTION: TITANIUM_EQMAIN 0x10073DA0
// @early-stop: budget, diff ndiff=84, first-diff shape
// FUNCTION: TITANIUM 0x005C4B00
// Loads a saved two-table definition set and rebuilds its indexes and name:text child maps.
void Owner057_guess::Read_guess(Reader057_guess* r) {
    int n = *r->cur_guess;
    r->cur_guess++;
    Tab032_057_guess* a = &a_guess;
    a->Assure_guess(n);
    if (a->table_guess != 0) {
        a->count_guess = n;
    }
    for (int i = 0; i < n; i++) {
        a->Pick_guess(i)->Load_guess(r);
    }
    BuildIndex_guess();
    int m = *r->cur_guess;
    r->cur_guess++;
    Tab044_057_guess* b = &b_guess;
    b->Reserve_guess(m);
    if (b->table_guess != 0) {
        b->count_guess = m;
    }
    for (int k = 0; k < m; k++) {
        b_guess.Pick_guess(k)->Load_guess(r, this);
        Node057_guess* node = b_guess.Pick_guess(k);
        for (int j = 0; j < node->tab_guess.count_guess; j++) {
            Rec12057_guess* slot = node->tab_guess.Pick_guess(j);
            if (slot->flag_guess != 0) {
                Child057_guess* rec = slot->child_guess;
                CXStr* text = &rec->m_18_guess;
                m_74_guess.Insert_guess(node, text, rec->m_08_guess, j);
                rec->m_08_guess = k;
                rec->m_14_guess = node->name_guess;
                rec->m_0c_guess = j;
                CXStr key = rec->m_14_guess;
                ((Key057_guess&)key).AppendChar_guess(':');
                ((Key057_guess&)key).AppendText_guess(*text);
                m_3c_guess.Store_guess(key, *slot);
                Note_guess(node->m_04_guess, *slot);
            }
        }
    }
    Vf10_guess();
}

// Four bytes: [0] = 4th arg, [1] = 3rd, [2] = 2nd, [3] = 1st.
struct KeyBytes4_guess {
    unsigned char bytes[4];   // 0x0..0x3
    KeyBytes4_guess(unsigned char a, unsigned char b, unsigned char c, unsigned char d);
    KeyBytes4_guess& Load_guess(UINT vk, UINT lparam, unsigned char b, unsigned char c, unsigned char d);
    int Get3() const;
    unsigned char Get0_guess() const;
    unsigned char Get1_guess() const;
    unsigned char Get2_guess() const;
    int Match_guess(const KeyBytes4_guess* other) const;
    KeyBytes4_guess& Set_guess(unsigned int v);
    unsigned int Pack_guess() const;
    bool Resolve_guess(int a1_guess, bool shift, bool ctrl, WORD* out);
    bool ResolveIfValid_guess(WORD* out);
    KeyBytes4_guess& SetChain_guess(unsigned int v);
    CXStr GetKeypressDescription_guess();
};

// Calls MapVirtualKeyA; `this` is not used.
struct VkMap_guess {
    bool Map(unsigned char vk, UINT* out);
};

// One row of the key table (12 rows, 8 bytes each).
struct KeyEntry_guess {
    UINT vk;                      // 0x0
    unsigned char normal;         // 0x4
    unsigned char shifted;        // 0x5
    unsigned char pad_guess[2];   // 0x6..0x7
};
#define g_keyTable_guess SUITE_ARRAY(KeyEntry_guess, 0x00799440, 0x100D5700)
#define g_keyState_guess SUITE_ARRAY(unsigned char, 0x0099D6A8, 0x102E2C48)   // 256-byte keyboard state
#define g_keyInit_guess SUITE_GLOBAL(unsigned char, 0x0099D7A8, 0x102E2D48)

// Key-to-character translation. Neither method reads `this`.
struct KeyTrans_guess {
    bool Lookup(UINT vk, UINT lparam, unsigned char* out);
    bool Translate(UINT vk, UINT lparam, bool shift, bool ctrl, WORD* out);
};

// CXStr with a wide-character append (0x005720E0).
struct StrWide057_guess : CXStr {
    // EXTERNAL: TITANIUM 0x005720E0 StrWide057_guess::AppendWide_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100436F0 StrWide057_guess::AppendWide_guess
    void AppendWide_guess(unsigned short c);
};

// CRT `_towupper`, cdecl; wint_t is 16-bit.
// EXTERNAL: TITANIUM 0x0061259E _towupper
// EXTERNAL: TITANIUM_EQMAIN 0x1009A962 _towupper
unsigned short _towupper(unsigned short c);

// Out-of-line view of KeyBytes4::Resolve_guess; its key byte is a char argument.
struct KeyCall057_guess {
    // EXTERNAL: TITANIUM 0x005BA510 KeyCall057_guess::Resolve_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100741F0 KeyCall057_guess::Resolve_guess
    bool Resolve_guess(unsigned char a1, bool shift, bool ctrl, WORD* out);
};

// FUNCTION: TITANIUM 0x005BA560
// Key name with its modifier prefix ("ShCtl ", "Alt ", ...) and the key text.
CXStr KeyBytes4_guess::GetKeypressDescription_guess() {
    CXStr text;
    unsigned char (KeyBytes4_guess::*get2_fn)() const = &KeyBytes4_guess::Get2_guess;
    unsigned char (KeyBytes4_guess::*get1_fn)() const = &KeyBytes4_guess::Get1_guess;
    unsigned char (KeyBytes4_guess::*get0_fn)() const = &KeyBytes4_guess::Get0_guess;
    if (bytes[3] != 0) {
        if ((this->*get2_fn)() && (this->*get1_fn)() && (this->*get0_fn)()) {
            text += "ShCtlAlt ";
        } else if ((this->*get2_fn)() && (this->*get1_fn)()) {
            text += "ShCtl ";
        } else if ((this->*get2_fn)() && (this->*get0_fn)()) {
            text += "ShAlt ";
        } else if ((this->*get1_fn)() && (this->*get0_fn)()) {
            text += "CtlAlt ";
        } else if ((this->*get2_fn)()) {
            text += "Shift ";
        } else if ((this->*get1_fn)()) {
            text += "Ctrl ";
        } else if ((this->*get0_fn)()) {
            text += "Alt ";
        }
        switch (bytes[3]) {
        case 0x3b: text += "F1"; break;
        case 0x3c: text += "F2"; break;
        case 0x3d: text += "F3"; break;
        case 0x3e: text += "F4"; break;
        case 0x3f: text += "F5"; break;
        case 0x40: text += "F6"; break;
        case 0x41: text += "F7"; break;
        case 0x42: text += "F8"; break;
        case 0x43: text += "F9"; break;
        case 0x44: text += "F10"; break;
        case 0x57: text += "F11"; break;
        case 0x58: text += "F12"; break;
        case 0x0f: text += "TAB"; break;
        case 0x39: text += "SPACE"; break;
        case 0x45: text += "NUMLOCK"; break;
        case 0x52: text += "NPAD 0"; break;
        case 0x4f: text += "NPAD 1"; break;
        case 0x50: text += "NPAD 2"; break;
        case 0x51: text += "NPAD 3"; break;
        case 0x4b: text += "NPAD 4"; break;
        case 0x4c: text += "NPAD 5"; break;
        case 0x4d: text += "NPAD 6"; break;
        case 0x47: text += "NPAD 7"; break;
        case 0x48: text += "NPAD 8"; break;
        case 0x49: text += "NPAD 9"; break;
        case 0x37: text += "NPAD *"; break;
        case 0x4e: text += "NPAD +"; break;
        case 0x4a: text += "NPAD -"; break;
        case 0x53: text += "NPAD ."; break;
        case 0xb5: text += "NPAD /"; break;
        case 0xc9: text += "PGUP"; break;
        case 0xd1: text += "PGDOWN"; break;
        case 0xc7: text += "HOME"; break;
        case 0xcf: text += "END"; break;
        case 0xd2: text += "INSERT"; break;
        case 0xd3: text += "DELETE"; break;
        case 0xc8: text += "UP"; break;
        case 0xd0: text += "DOWN"; break;
        case 0xcd: text += "RIGHT"; break;
        case 0xcb: text += "LEFT"; break;
        case 0x2a: text += "LSHIFT"; break;
        case 0x36: text += "RSHIFT"; break;
        case 0x1d: text += "LCTRL"; break;
        case 0x9d: text += "RCTRL"; break;
        case 0x38: text += "LALT"; break;
        case 0xb8: text += "RALT"; break;
        case 0xdb: text += "LWIN"; break;
        case 0xdc: text += "RWIN"; break;
        case 0x9c: text += "NPADENTER"; break;
        case 0x3a: text += "CAPSLOCK"; break;
        case 0x0e: text += "BACKSPACE"; break;
        case 0xc5: text += "PAUSE"; break;
        case 0x01: text += "ESCAPE"; break;
        default: {
            UINT ch;
            if (((KeyCall057_guess*)this)->Resolve_guess(bytes[3], false, false, (WORD*)&ch)) {
                unsigned short wide = _towupper(ch);
                ((StrWide057_guess&)text).AppendWide_guess(wide);
            } else {
                text += "?";
            }
            break;
        }
        }
    } else {
        text = "-------";
    }
    return text;
}

// FUNCTION: TITANIUM_EQMAIN 0x10074040
// FUNCTION: TITANIUM 0x005BA230
// Constructs a key-combination record from four bytes: one key code and three modifier flags.
KeyBytes4_guess::KeyBytes4_guess(unsigned char a, unsigned char b, unsigned char c, unsigned char d) {
    bytes[0] = d;
    bytes[1] = c;
    bytes[2] = b;
    bytes[3] = a;
}

// FUNCTION: TITANIUM_EQMAIN 0x10074060
// FUNCTION: TITANIUM 0x005BA250
// Getter for the key code byte (byte 3) of a key-combination record.
int KeyBytes4_guess::Get3() const {
    return bytes[3];
}

// FUNCTION: TITANIUM 0x005BA260
// Getter for the Ctrl modifier flag (byte 1) of a key-combination record.
unsigned char KeyBytes4_guess::Get1_guess() const {
    return bytes[1];
}

// FUNCTION: TITANIUM 0x005BA270
// Getter for the Shift modifier flag (byte 2) of a key-combination record.
unsigned char KeyBytes4_guess::Get2_guess() const {
    return bytes[2];
}

// FUNCTION: TITANIUM 0x005BA280
// Getter for the Alt modifier flag (byte 0) of a key-combination record.
unsigned char KeyBytes4_guess::Get0_guess() const {
    return bytes[0];
}

// FUNCTION: TITANIUM 0x005BA290
// Reports whether two key bindings are the same; a binding with no key code never matches.
int KeyBytes4_guess::Match_guess(const KeyBytes4_guess* other) const {
    if (bytes[3] != 0 && bytes[3] == other->bytes[3] && bytes[2] == other->bytes[2] &&
        bytes[1] == other->bytes[1] && bytes[0] == other->bytes[0]) {
        return 1;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005BA2D0
// Decodes a packed 32-bit key binding into its key code and modifier flags.
KeyBytes4_guess& KeyBytes4_guess::Set_guess(unsigned int v) {
    bytes[2] = (v >> 30) & 1;
    bytes[3] = (unsigned char)v;
    bytes[1] = (v >> 29) & 1;
    bytes[0] = (v >> 28) & 1;
    return *this;
}

// FUNCTION: TITANIUM 0x005BA300
// Encodes a key binding's key code and modifier flags into a 32-bit value.
unsigned int KeyBytes4_guess::Pack_guess() const {
    unsigned int r = bytes[3];
    if (bytes[2] != 0) r |= 0x40000000;
    if (bytes[1] != 0) r |= 0x20000000;
    if (bytes[0] != 0) r |= 0x10000000;
    return r;
}

// FUNCTION: TITANIUM_EQMAIN 0x10074070
// FUNCTION: TITANIUM 0x005BA330
// Maps a virtual key to the Windows scan code used to translate it into a character.
bool VkMap_guess::Map(unsigned char vk, UINT* out) {
    UINT code = MapVirtualKeyA(vk, 1);
    bool found = code != 0;
    if (found) {
        *out = code;
    }
    return found;
}

// FUNCTION: TITANIUM_EQMAIN 0x100740A0
// FUNCTION: TITANIUM 0x005BA360
// Finds a virtual key's character from a small shifted/normal table, falling back to Windows.
bool KeyTrans_guess::Lookup(UINT vk, UINT lparam, unsigned char* out) {
    bool result = false;
    unsigned char ch = 0;
    for (UINT i = 0; i < 12; i++) {
        if (vk == g_keyTable_guess[i].vk) {
            ch = (bool)((lparam >> 24) & 1) ? g_keyTable_guess[i].shifted : g_keyTable_guess[i].normal;
            break;
        }
    }
    if (ch == 0) {
        ch = (unsigned char)MapVirtualKeyA(vk, 0);
    }
    if (ch != 0) {
        *out = ch;
        result = true;
    }
    return result;
}

// FUNCTION: TITANIUM_EQMAIN 0x10074100
// FUNCTION: TITANIUM 0x005BA3C0
// Converts a key press into a printable character for the requested Shift/Ctrl state.
bool KeyTrans_guess::Translate(UINT vk, UINT lparam, bool shift, bool ctrl, WORD* out) {
    bool result = false;
    if (g_keyInit_guess == 0) {
        memset(g_keyState_guess, 0, 256);
        g_keyInit_guess = 1;
    }
    if (!(shift && ctrl)) {
        g_keyState_guess[0xA0] = shift ? 0x80 : 0;
        g_keyState_guess[0x10] = shift ? 0x80 : 0;
        g_keyState_guess[0xA5] = ctrl ? 0x80 : 0;
        g_keyState_guess[0x12] = ctrl ? 0x80 : 0;
        g_keyState_guess[0xA2] = ctrl ? 0x80 : 0;
        g_keyState_guess[0x11] = ctrl ? 0x80 : 0;
        if (vk != 9 && vk != 0xD && vk != 8 && vk != 0x1B) {
            unsigned char c = 0;
            UINT w;
            Lookup(vk, lparam, &c);
            if (c != 0) {
                w = 0;
                if (ToAscii(vk, c, g_keyState_guess, (WORD*)&w, 0) == 1) {
                    result = true;
                    *out = (WORD)w;
                }
            }
        }
    }
    return result;
}

// FUNCTION: TITANIUM 0x005BA4B0
// Thunk: passes the packed value to Set_guess and returns the same key-combination record.
KeyBytes4_guess& KeyBytes4_guess::SetChain_guess(unsigned int v) {
    KeyBytes4_guess& (KeyBytes4_guess::*set_fn)(unsigned int) = &KeyBytes4_guess::Set_guess;
    (this->*set_fn)(v);
    return *this;
}

// FUNCTION: TITANIUM 0x005BA4D0
// Store three bytes, then the key byte from Lookup (zero if it fails).
KeyBytes4_guess& KeyBytes4_guess::Load_guess(UINT vk, UINT lparam, unsigned char b, unsigned char c, unsigned char d) {
    bytes[0] = d;
    bytes[1] = c;
    bytes[2] = b;
    if (!((KeyTrans_guess*)this)->Lookup(vk, lparam, &bytes[3])) {
        bytes[3] = 0;
    }
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x100741F0
// FUNCTION: TITANIUM 0x005BA510
// Map the key byte to a VK code, then translate it. `a1` is unused.
bool KeyBytes4_guess::Resolve_guess(int a1_guess, bool shift, bool ctrl, WORD* out) {
    bool result = false;
    UINT vk;
    bool (VkMap_guess::*map_fn)(unsigned char, UINT*) = &VkMap_guess::Map;
    if ((((VkMap_guess*)this)->*map_fn)(Get3(), &vk)) {
        if (((KeyTrans_guess*)this)->Translate(vk, 0, shift, ctrl, out)) {
            result = true;
        }
    }
    return result;
}

// Bool view of the same four bytes, for the flags passed as bool.
struct KeyBools4_guess {
    bool ctrl_guess;           // 0x0 (= bytes[0])
    unsigned char b1_guess;    // 0x1
    bool shift_guess;          // 0x2 (= bytes[2])
    unsigned char b3_guess;    // 0x3
};

// FUNCTION: TITANIUM_EQMAIN 0x10074240
// FUNCTION: TITANIUM 0x005BACB0
// Resolve the key byte if this entry is set (bytes[1] clear, or bytes[0] set).
bool KeyBytes4_guess::ResolveIfValid_guess(WORD* out) {
    bool result = false;
    if (bytes[1] == 0 || bytes[0] != 0) {
        int (KeyBytes4_guess::*get3_fn)() const = &KeyBytes4_guess::Get3;
        bool (KeyBytes4_guess::*resolve_fn)(int, bool, bool, WORD*) = &KeyBytes4_guess::Resolve_guess;
        result = (this->*resolve_fn)((this->*get3_fn)(), ((KeyBools4_guess*)this)->shift_guess,
                                     ((KeyBools4_guess*)this)->ctrl_guess, out);
    }
    return result;
}

// A 0x28-byte entry: a flag byte, a dword, a CXStr at 0x08, dwords at 0x0C and 0x10, -1 at 0x14, four dwords at 0x18.
struct KeyHead_guess {
    unsigned char flag_guess;   // 0x00
    int f04_guess;              // 0x04
    CXStr name_guess;           // 0x08
    int f0c_guess;              // 0x0C
    int f10_guess;              // 0x10
    KeyHead_guess() { flag_guess = f04_guess = 0; }
};

struct KeyVals_guess {
    int a_guess, b_guess, c_guess, d_guess;   // 0x0..0xF
    KeyVals_guess() { a_guess = b_guess = c_guess = d_guess = 0; }
};

// An index that defaults to -1.
struct KeyIndex_guess {
    int value_guess;            // 0x00
    KeyIndex_guess() : value_guess(-1) {}
};

struct KeyEntry28_guess {
    KeyHead_guess head_guess;   // 0x00..0x13
    KeyIndex_guess f14_guess;   // 0x14
    KeyVals_guess vals_guess;   // 0x18..0x27
    KeyEntry28_guess(const KeyHead_guess& src, const KeyVals_guess& v);
};

// FUNCTION: TITANIUM_EQMAIN 0x10074270
// @early-stop: budget, diff ndiff=2, first-diff order_only
// FUNCTION: TITANIUM 0x005B1780
// Builds a key-entry record from a header and value block, marking its index as unset.
KeyEntry28_guess::KeyEntry28_guess(const KeyHead_guess& src, const KeyVals_guess& v) {
    head_guess = src;
    f14_guess.value_guess = -1;
    vals_guess = v;
}

// Slot 52 bytes (0x34): weight at +0x28.
struct PickSlot57_guess {
    char pad_0000_guess[0x28];   // 0x00
    unsigned int weight_guess;   // 0x28
    char pad_002c_guess[8];      // 0x2C
};

// Slot array: count at +0, data at +4. A bad index throws (0x10003550).
struct PickArray57_guess {
    int count_guess;              // +0
    PickSlot57_guess* data_guess; // +4

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 PickArray57_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 PickArray57_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10058CD0 PickArray57_guess::At_guess
    // EXTERNAL: TITANIUM 0x005B1750 PickArray57_guess::At_guess
    PickSlot57_guess* At_guess(int i);
    PickSlot57_guess& Get_guess(int i) {
        if (i < count_guess && i >= 0 && data_guess)
            return data_guess[i];
        Fail_guess();
    }
};

// Weighted picker: slot array at +0x08, tick period at +0x18, cursor at +0x1C, tick base at +0x20,
// flags at +0x2C, +0x2D, +0x2E.
struct Picker57_guess {
    char pad_0000_guess[8];          // 0x00
    PickArray57_guess slots_guess;   // 0x08
    char pad_0010_guess[8];          // 0x10
    unsigned int period_guess;       // 0x18
    int cursor_guess;                // 0x1C
    unsigned int base_guess;         // 0x20
    char pad_0024_guess[8];          // 0x24
    bool flag_002c_guess;            // 0x2C
    bool flag_002d_guess;            // 0x2D
    bool flag_002e_guess;            // 0x2E

    int Pick_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10074310
// @early-stop: tiebreak, diff ndiff=97, first-diff shape
// FUNCTION: TITANIUM 0x005B1820
// Returns the active slot of a timed weighted cycle, or the held slot while the cycle is inactive.
int Picker57_guess::Pick_guess()
{
    int count = slots_guess.count_guess;
    PickArray57_guess* arr = &slots_guess;
    if (count == 0)
        return -1;
    if (count == 1)
        return 0;
    if (flag_002e_guess != 1 && period_guess != 0 && flag_002c_guess == 0) {
    unsigned int elapsed = GetTickCount();
    elapsed -= base_guess;
    if (flag_002d_guess == 0) {
        unsigned int sum = 0;
        for (int i = cursor_guess; i < count; i++)
            sum += arr->At_guess(i)->weight_guess;
        if (elapsed > sum)
            return count - 1;
    }
    unsigned int rem = elapsed % period_guess;
    int i = cursor_guess;
    for (;;) {
        unsigned int w = arr->Get_guess(i).weight_guess;
        if (rem < w)
            return i;
        rem -= w;
        if (++i >= count)
            i = 0;
    }
    }
    return cursor_guess;
}
