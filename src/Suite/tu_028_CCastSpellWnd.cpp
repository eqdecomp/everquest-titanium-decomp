// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 28 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// Window object the factory makes: vptr at +0, 0x14C bytes, a flags field at 0x64.
// Slot 48 (vtable +0xC0) is V48_guess; slots 0-47 are placeholders that put it there.
struct TabWndObj28_guess {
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
    virtual void V48_guess(int a, int b);

    // EXTERNAL: TITANIUM_EQMAIN 0x1006C8C0 TabWndObj28_guess::TabWndObj28_guess
    // EXTERNAL: TITANIUM 0x005BC950 TabWndObj28_guess::TabWndObj28_guess
    TabWndObj28_guess(int style, void* owner, void* rect, void* parent);

    char pad04_guess[0x64 - 0x04];   // 0x04
    unsigned int field64_guess;      // 0x64
    char pad68_guess[0x14C - 0x68];  // 0x68
};

// The argument block: pointer at +0x24, sub-object at +0x48 (its address is passed), flags at +0x60.
struct TabSpec28_guess {
    char pad00_guess[0x20];           // 0x00
    char field20_guess[4];            // 0x20 (its address is passed)
    void* field24_guess;              // 0x24
    char pad28_guess[0x48 - 0x28];    // 0x28
    char field48_guess[0x18];         // 0x48
    unsigned int field60_guess;       // 0x60
    CXStr field64_guess;              // 0x64 (a CXStr handle)
    char pad68_guess[0x7C - 0x68];    // 0x68
    unsigned int field7c_guess;       // 0x7C
};

// Base of the two 75-slot objects built below: vptr at +0, V48 in slot 48 (vtable +0xC0).
struct ObjV28_guess {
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

    // EXTERNAL: TITANIUM_EQMAIN 0x10052DF0 ObjV28_guess::Fn_guess
    // EXTERNAL: TITANIUM 0x005A25B0 ObjV28_guess::Fn_guess
    void Fn_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10089650 ObjV28_guess::Set_guess
    // EXTERNAL: TITANIUM 0x005D72A0 ObjV28_guess::Set_guess
    void Set_guess(unsigned int value_guess);
};

// 0x160-byte object; ctor 0x10089610 (vtable 100C2C68 per include/suite/VTABLES.md).
struct Obj160_guess : ObjV28_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10089610 Obj160_guess::Obj160_guess
    // EXTERNAL: TITANIUM 0x005D7260 Obj160_guess::Obj160_guess
    Obj160_guess(int style_guess, void* owner_guess, void* rect_guess, void* parent_guess);
    char pad04_guess[0x160 - 0x04];   // 0x04
};

// 0x1A4-byte object; ctor 0x10089970 (CInvSlotWnd, vtable 100C2D98 per VTABLES.md).
struct Obj1A4_guess : ObjV28_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10089970 Obj1A4_guess::Obj1A4_guess
    // EXTERNAL: TITANIUM 0x005D75C0 Obj1A4_guess::Obj1A4_guess
    Obj1A4_guess(int style_guess, void* owner_guess, void* rect_guess, void* parent_guess);
    char pad04_guess[0x1A4 - 0x04];   // 0x04
};

// 0x1C4-byte object; ctor 0x100664C0 (CStmlWnd, vtable 100C1298 per VTABLES.md). CXStr at 0x78 and 0x98.
struct Obj1C4_guess : ObjV28_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100664C0 Obj1C4_guess::Obj1C4_guess
    // EXTERNAL: TITANIUM 0x005A8CE0 Obj1C4_guess::Obj1C4_guess
    Obj1C4_guess(int style_guess, void* owner_guess, void* rect_guess);
    char pad04_guess[0x64 - 0x04];    // 0x04
    unsigned int field64_guess;       // 0x64
    char pad68_guess[0x78 - 0x68];    // 0x68
    CXStr field78_guess;              // 0x78
    char pad7c_guess[0x98 - 0x7C];    // 0x7C
    CXStr field98_guess;              // 0x98
    char pad9c_guess[0x1C4 - 0x9C];   // 0x9C
};

// 0x1A4-byte window; ctor 0x10089A60 (vtable 100C2EC8 per VTABLES.md).
struct Wnd1A4_guess : ObjV28_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10089A60 Wnd1A4_guess::Wnd1A4_guess
    // EXTERNAL: TITANIUM 0x005D76B0 Wnd1A4_guess::Wnd1A4_guess
    Wnd1A4_guess(int style_guess, void* owner_guess, void* rect_guess, void* parent_guess);
    char pad04_guess[0x1A4 - 0x04];   // 0x04
};

// Suite rectangle, 16 bytes, copied by value into a call. Its (empty) destructor makes the copy a temporary
// with an EH cleanup, as in the original (the temporary's address is spilled).
struct Rect28_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;
    Rect28_guess(const Rect28_guess& other)
        : left_guess(other.left_guess), top_guess(other.top_guess),
          right_guess(other.right_guess), bottom_guess(other.bottom_guess) {}
    ~Rect28_guess() {}
};

// The 0x204 factory's view of the argument block: string at +0x20 copied by value, rect at +0x48 copied by value.
struct TabSpec204_guess {
    char pad00_guess[0x20];           // 0x00
    CXStr field20_guess;              // 0x20
    void* field24_guess;              // 0x24
    char pad28_guess[0x48 - 0x28];    // 0x28
    Rect28_guess rect48_guess;        // 0x48
};

// 0x204-byte window; ctor 0x1008B280 (vtable 100C3020 per VTABLES.md).
struct Wnd204_guess : ObjV28_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1008B280 Wnd204_guess::Wnd204_guess
    // EXTERNAL: TITANIUM 0x005D8ED0 Wnd204_guess::Wnd204_guess
    Wnd204_guess(int style_guess, void* owner_guess, Rect28_guess rect_guess, CXStr text_guess);
    char pad04_guess[0x204 - 0x04];   // 0x04
};

struct TabFactory28_guess {
    TabWndObj28_guess* Make28_guess(int param_1, TabSpec28_guess* spec);
    Obj160_guess* Make160_guess(int style_guess, TabSpec28_guess* spec_guess);
    Obj1A4_guess* Make1A4_guess(int style_guess, TabSpec28_guess* spec_guess);
    Obj1C4_guess* Make1C4_guess(int style_guess, TabSpec28_guess* spec_guess);
    Wnd1A4_guess* MakeWnd1A4_guess(int style_guess, TabSpec28_guess* spec_guess);
    Wnd204_guess* Make204_guess(int style_guess, TabSpec204_guess* spec_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100586D0
// FUNCTION: TITANIUM 0x005B30F0
// Creates a 0x1C4 UI object from a template spec, giving it the spec's text and flag bits.
Obj1C4_guess* TabFactory28_guess::Make1C4_guess(int style_guess, TabSpec28_guess* spec_guess)
{
    Obj1C4_guess* obj_guess = new Obj1C4_guess(style_guess, spec_guess->field24_guess, spec_guess->field48_guess);
    obj_guess->V48_guess(1, 1);
    obj_guess->field98_guess = spec_guess->field64_guess;
    obj_guess->field78_guess = spec_guess->field64_guess;
    obj_guess->field64_guess |= spec_guess->field60_guess;
    return obj_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10058770
// FUNCTION: TITANIUM 0x005B3190
// Creates a UI object from a template spec, passing the spec itself to the constructor and merging its flags.
TabWndObj28_guess* TabFactory28_guess::Make28_guess(int style, TabSpec28_guess* spec)
{
    TabWndObj28_guess* obj = new TabWndObj28_guess(style, spec->field24_guess, spec->field48_guess, spec);
    obj->V48_guess(1, 1);
    obj->field64_guess |= spec->field60_guess;
    return obj;
}

// FUNCTION: TITANIUM_EQMAIN 0x100587F0
// FUNCTION: TITANIUM 0x005B3210
// Creates the 0x160 UI control from a template spec and applies its setup call plus numeric option.
Obj160_guess* TabFactory28_guess::Make160_guess(int style_guess, TabSpec28_guess* spec_guess)
{
    Obj160_guess* obj_guess = new Obj160_guess(style_guess, spec_guess->field24_guess, spec_guess->field48_guess, spec_guess->field20_guess);
    obj_guess->V48_guess(1, 1);
    obj_guess->Fn_guess();
    obj_guess->Set_guess(spec_guess->field7c_guess);
    return obj_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10058880
// FUNCTION: TITANIUM 0x005B32A0
// Creates the larger 0x1A4 UI control from a spec, applying the same setup and numeric-option steps.
Obj1A4_guess* TabFactory28_guess::Make1A4_guess(int style_guess, TabSpec28_guess* spec_guess)
{
    Obj1A4_guess* obj_guess = new Obj1A4_guess(style_guess, spec_guess->field24_guess, spec_guess->field48_guess, spec_guess->field20_guess);
    obj_guess->V48_guess(1, 1);
    obj_guess->Fn_guess();
    obj_guess->Set_guess(spec_guess->field7c_guess);
    return obj_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10058910
// FUNCTION: TITANIUM 0x005B3330
// Creates the window variant of the 0x1A4 UI control from a spec, with its setup call and numeric-option step.
Wnd1A4_guess* TabFactory28_guess::MakeWnd1A4_guess(int style_guess, TabSpec28_guess* spec_guess)
{
    Wnd1A4_guess* obj_guess = new Wnd1A4_guess(style_guess, spec_guess->field24_guess, spec_guess->field48_guess, spec_guess->field20_guess);
    obj_guess->V48_guess(1, 1);
    obj_guess->Fn_guess();
    obj_guess->Set_guess(spec_guess->field7c_guess);
    return obj_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x100589A0
// FUNCTION: TITANIUM 0x005B33C0
// Creates a 0x204 window from a template spec, giving it the spec's rectangle and text.
Wnd204_guess* TabFactory28_guess::Make204_guess(int style_guess, TabSpec204_guess* spec_guess)
{
    Wnd204_guess* obj_guess = new Wnd204_guess(style_guess, spec_guess->field24_guess, spec_guess->rect48_guess, spec_guess->field20_guess);
    obj_guess->V48_guess(1, 1);
    return obj_guess;
}

// CXStr members this function calls (Left and Sub return a CXStr by value, the rest are void/int members).
struct CXStrOps28_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044D20 CXStrOps28_guess::Lower_guess
    // EXTERNAL: TITANIUM 0x00573610 CXStrOps28_guess::Lower_guess
    void Lower_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 CXStrOps28_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 CXStrOps28_guess::Match_guess
    int Match_guess(const CXStr& other_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100436F0 CXStrOps28_guess::AppendChar_guess
    // EXTERNAL: TITANIUM 0x005720E0 CXStrOps28_guess::AppendChar_guess
    void AppendChar_guess(long c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 CXStrOps28_guess::Append_guess
    // EXTERNAL: TITANIUM 0x00572C10 CXStrOps28_guess::Append_guess
    void Append_guess(const CXStr& other_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10001040 CXStrOps28_guess::Left_guess
    // EXTERNAL: TITANIUM 0x0050176F CXStrOps28_guess::Left_guess
    CXStr Left_guess(int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10057770 CXStrOps28_guess::Sub_guess
    // EXTERNAL: TITANIUM 0x004647E6 CXStrOps28_guess::Sub_guess
    CXStr Sub_guess(int start_guess, int count_guess);
    // Releases the value and leaves the string empty (the header's ~CXStr body, on a live string).
    void Clear_guess() {
        if (Ptr != 0) {
            FreeRep(Ptr);
        }
        Ptr = 0;
    }
};

// The "0x" tag prefix, a global CXStr (eqmain 0x102E2A9C; the runner fills the eqgame address).
#define g_hexTag28_guess SUITE_GLOBAL(CXStr, 0x0099D654, 0x102E2A9C)

// A tab name: when it starts with the "0x" tag, each group of four hex digits after the tag is one wide character;
// otherwise the name is used unchanged.
// FUNCTION: TITANIUM_EQMAIN 0x10058A70
// FUNCTION: TITANIUM 0x005B3490
// Decodes a hex-tagged string into raw characters; untagged text is passed through unchanged.
CXStr LookupName28_guess(const CXStr* key_guess)
{
    CXStr result_guess;
    CXStr work_guess = ((CXStrOps28_guess*)key_guess)->Left_guess(
        g_hexTag28_guess.Ptr != 0 ? g_hexTag28_guess.Ptr->length : 0);
    ((CXStrOps28_guess*)&work_guess)->Lower_guess();
    if (((CXStrOps28_guess*)&work_guess)->Match_guess(g_hexTag28_guess) != 0) {
        work_guess = ((CXStrOps28_guess*)key_guess)->Sub_guess(
            g_hexTag28_guess.Ptr != 0 ? g_hexTag28_guess.Ptr->length : 0, -1);
        int count_guess = work_guess.Ptr != 0 ? work_guess.Ptr->length : 0;
        count_guess /= 4;
        ((CXStrOps28_guess*)&result_guess)->Clear_guess();
        while (count_guess > 0) {
            CXStr hex_guess("0X");
            char* end_guess;
            ((CXStrOps28_guess*)&hex_guess)->Append_guess(
                ((CXStrOps28_guess*)&work_guess)->Left_guess(4));
            ((CXStrOps28_guess*)&result_guess)->AppendChar_guess(
                strtol((char*)hex_guess, &end_guess, 0));
            work_guess = ((CXStrOps28_guess*)&work_guess)->Sub_guess(4, -1);
            --count_guess;
        }
        ((CXStrOps28_guess*)&result_guess)->AppendChar_guess(0);
        ((CXStrOps28_guess*)&result_guess)->AppendChar_guess(0);
    }
    else {
        result_guess = *key_guess;
    }
    return result_guess;
}

// Suite element: 52 bytes (0x34).
struct Rec52_guess {
    char bytes_guess[0x34];
};

// Record array: count at +0, data at +4. A bad index throws (0x10003550).
struct RecArray_guess {
    int count_guess;          // +0
    Rec52_guess* data_guess;  // +4

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 RecArray_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 RecArray_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    Rec52_guess* At_guess(int i);
};

// FUNCTION: TITANIUM_EQMAIN 0x10058CD0
// FUNCTION: TITANIUM 0x005B1750
// Bounds-checked record fetch: returns the indexed entry, or aborts on a bad index.
Rec52_guess* RecArray_guess::At_guess(int i)
{
    if (i < count_guess && i >= 0 && data_guess)
        return data_guess + i;
    Fail_guess();
}

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* memory);

// A polymorphic element of the owner's pointer array, destroyed as an array.
struct RefItem_guess {
    virtual ~RefItem_guess();
};

// Owner of a pointer array: field at +0, items at +0x10, count at +0x14.
struct ResourceOwner_guess {
    int field00_guess;            // 0x00
    char pad04_guess[0x0C];       // 0x04
    RefItem_guess** items_guess;  // 0x10
    int count_guess;              // 0x14

    void ReleaseRefs_guess();
};

// Releases every element, then the array, and clears the owner.
// FUNCTION: TITANIUM_EQMAIN 0x10058D00
// FUNCTION: TITANIUM 0x005CB7E0
// Releases every reference object owned by this container and empties its reference list.
void ResourceOwner_guess::ReleaseRefs_guess()
{
    for (int i = 0; i < count_guess; ++i)
        delete[] items_guess[i];
    operator delete(items_guess);
    items_guess = 0;
    count_guess = 0;
    field00_guess = 0;
}

// Suite counted array: count at +0, elements at +4, capacity at +8, valid flag at +0xC.
struct CountedArray28_guess {
    int count_guess;            // 0x00
    int* elements_guess;        // 0x04
    int capacity_guess;         // 0x08
    unsigned char valid_guess;  // 0x0C

    void Reserve28_guess(int count);
};

// Grows the element block to at least `count` and copies the live elements.
// FUNCTION: TITANIUM_EQMAIN 0x10058D60
// FUNCTION: TITANIUM 0x00574C10
// Ensures the array can hold the requested number of entries, growing and copying existing ones.
void CountedArray28_guess::Reserve28_guess(int count)
{
    if (count != 0 && (count > capacity_guess || elements_guess == 0)) {
        int* allocation = (int*)operator new(count * 8 + 0x20);
        if (allocation != 0) {
            if (elements_guess != 0) {
                for (int i = 0; i < count_guess; ++i)
                    allocation[i] = elements_guess[i];
            }
            operator delete(elements_guess);
            elements_guess = allocation;
            capacity_guess = count * 2 + 8;
        }
        else {
            operator delete(elements_guess);
            elements_guess = 0;
            capacity_guess = 0;
            valid_guess = 0;
        }
    }
}

// Suite counted array of CXStr handles: count at +0, elements at +4, capacity at +8, valid flag at +0xC.
struct CXStrArray28_guess {
    int count_guess;             // 0x00
    CXStr* elements_guess;       // 0x04
    int capacity_guess;          // 0x08
    unsigned char valid_guess;   // 0x0C

    void ReserveStr_guess(int count);
};

// Grows the CXStr block to 2*count+8 elements (array new) and copies the live elements, then frees the old block.
// FUNCTION: TITANIUM_EQMAIN 0x10058DF0
// Ensures the string array can hold the requested number of strings, growing and copying existing ones.
void CXStrArray28_guess::ReserveStr_guess(int count)
{
    if (count != 0 && (count > capacity_guess || elements_guess == 0)) {
        int n = count * 2 + 8;
        CXStr* fresh = new CXStr[n];
        if (fresh != 0) {
            if (elements_guess != 0) {
                int i = 0;
                if (count_guess > 0) {
                    do {
                        fresh[i] = elements_guess[i];
                        ++i;
                    } while (i < count_guess);
                }
            }
            if (elements_guess != 0) {
                delete[] elements_guess;
            }
            elements_guess = fresh;
            capacity_guess = n;
            return;
        }
        if (elements_guess != 0) {
            delete[] elements_guess;
        }
        elements_guess = 0;
        capacity_guess = 0;
        valid_guess = 0;
    }
}
