// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 3: a hint from compare/tumap.py.
// Small value types copied member by member (a CXStr first, then plain fields), as in eqgame's tu_029 and
// tu_106, and the ArrayClass error path.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"

#include "eqmain/types.h"
#include <windows.h>

struct ThrowOwner_guess
{
    void ThrowSelf_guess();
};

// The ArrayClass error path: throws the container itself.
// FUNCTION: TITANIUM_EQMAIN 0x10003550
// Throws this object as an exception; used to report an invalid array index.
void ThrowOwner_guess::ThrowSelf_guess()
{
    throw this;
}

struct Quad_guess {
    unsigned int field_0_guess;
    unsigned int field_4_guess;
    unsigned int field_8_guess;
    unsigned int field_C_guess;
    Quad_guess* Copy_guess(Quad_guess* source_guess);
    Quad_guess* CopyTo_guess(Quad_guess* destination_guess, Quad_guess* source_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10003570
// Copies the four 32-bit values of the source record into this record and returns this.
Quad_guess* Quad_guess::Copy_guess(Quad_guess* source_guess) {
    field_0_guess = source_guess->field_0_guess;
    field_4_guess = source_guess->field_4_guess;
    field_8_guess = source_guess->field_8_guess;
    field_C_guess = source_guess->field_C_guess;
    return this;
}

// Copies `source_guess` into this, then this into `destination_guess`.
// FUNCTION: TITANIUM_EQMAIN 0x10003590
// Copies the source record into the destination record through this object and returns the destination.
Quad_guess* Quad_guess::CopyTo_guess(Quad_guess* destination_guess, Quad_guess* source_guess) {
    field_0_guess = source_guess->field_0_guess;
    field_4_guess = source_guess->field_4_guess;
    field_8_guess = source_guess->field_8_guess;
    field_C_guess = source_guess->field_C_guess;
    destination_guess->Copy_guess(this);
    return destination_guess;
}

struct DialogObject_guess {
    unsigned char value_0000_guess;
    unsigned char pad_0001_guess[3];
    int value_0004_guess;
    CXStr value_0008_guess;
    int value_000c_guess;
    int value_0010_guess;
    int value_0014_guess;
    DialogObject_guess* CopyFrom_guess(const DialogObject_guess* source_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100035D0
// Copies a dialog record's flag byte, integer, string and three integers into this object.
DialogObject_guess* DialogObject_guess::CopyFrom_guess(const DialogObject_guess* source_guess) {
    value_0000_guess = source_guess->value_0000_guess;
    value_0004_guess = source_guess->value_0004_guess;
    value_0008_guess = source_guess->value_0008_guess;
    value_000c_guess = source_guess->value_000c_guess;
    value_0010_guess = source_guess->value_0010_guess;
    value_0014_guess = source_guess->value_0014_guess;
    return this;
}

struct ElementBase_guess {
    unsigned char value_0000_guess;
    unsigned char value_0001_guess;
    unsigned char value_0002_guess;
    unsigned char value_0003_guess;
    int value_0004_guess;
    CXStr value_0008_guess;
    int value_000c_guess;
    int value_0010_guess;
    int value_0014_guess;
    int value_0018_guess;
    int value_001c_guess;
    int value_0020_guess;
    int value_0024_guess;
    ElementBase_guess();
    ElementBase_guess(const ElementBase_guess& source_guess);
    ElementBase_guess* CopyFrom_guess(const ElementBase_guess* source_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100036A0 ElementBase_guess::CopyAt_guess
    ElementBase_guess* CopyAt_guess(const ElementBase_guess& source_guess);
};

// Copy constructor; CXStr's copy ctor is inlined.
// FUNCTION: TITANIUM_EQMAIN 0x10003630
// Copy constructor for the element base record: duplicates its byte, integer, string and integer fields.
ElementBase_guess::ElementBase_guess(const ElementBase_guess& source_guess)
    : value_0000_guess(source_guess.value_0000_guess),
      value_0004_guess(source_guess.value_0004_guess),
      value_0008_guess(source_guess.value_0008_guess),
      value_000c_guess(source_guess.value_000c_guess),
      value_0010_guess(source_guess.value_0010_guess),
      value_0014_guess(source_guess.value_0014_guess),
      value_0018_guess(source_guess.value_0018_guess),
      value_001c_guess(source_guess.value_001c_guess),
      value_0020_guess(source_guess.value_0020_guess),
      value_0024_guess(source_guess.value_0024_guess) {
}

// Assignment, member by member; the CXStr goes through its operator=.
// FUNCTION: TITANIUM_EQMAIN 0x100036A0
// Copies an element base record (byte, integer, string and seven integers) from another instance.
ElementBase_guess* ElementBase_guess::CopyFrom_guess(const ElementBase_guess* source_guess) {
    value_0000_guess = source_guess->value_0000_guess;
    value_0004_guess = source_guess->value_0004_guess;
    value_0008_guess = source_guess->value_0008_guess;
    value_000c_guess = source_guess->value_000c_guess;
    value_0010_guess = source_guess->value_0010_guess;
    value_0014_guess = source_guess->value_0014_guess;
    value_0018_guess = source_guess->value_0018_guess;
    value_001c_guess = source_guess->value_001c_guess;
    value_0020_guess = source_guess->value_0020_guess;
    value_0024_guess = source_guess->value_0024_guess;
    return this;
}

struct CopyBlock_guess {
    CXStr name_0000_guess;
    int values_0004_guess[10];
    CopyBlock_guess* CopyFrom_guess(const CopyBlock_guess* source_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100036F0
// Copies a named block record: its name string and ten integer values.
CopyBlock_guess* CopyBlock_guess::CopyFrom_guess(const CopyBlock_guess* source_guess) {
    name_0000_guess = source_guess->name_0000_guess;
    values_0004_guess[0] = source_guess->values_0004_guess[0];
    values_0004_guess[1] = source_guess->values_0004_guess[1];
    values_0004_guess[2] = source_guess->values_0004_guess[2];
    values_0004_guess[3] = source_guess->values_0004_guess[3];
    values_0004_guess[4] = source_guess->values_0004_guess[4];
    values_0004_guess[5] = source_guess->values_0004_guess[5];
    values_0004_guess[6] = source_guess->values_0004_guess[6];
    values_0004_guess[7] = source_guess->values_0004_guess[7];
    values_0004_guess[8] = source_guess->values_0004_guess[8];
    values_0004_guess[9] = source_guess->values_0004_guess[9];
    return this;
}

struct ExtendedCopy_guess {
    CXStr name_0000_guess;
    int values_0004_guess[13];
    int value_0038_guess;
    int value_003c_guess;
    int value_0040_guess;
    int value_0044_guess;
    ExtendedCopy_guess* CopyFrom_guess(const ExtendedCopy_guess* source_guess);
};

// Assignment: the CXStr through its operator=, then the 13 array ints and the four trailing ints.
// FUNCTION: TITANIUM_EQMAIN 0x10003750
// Copies a named extended record: its name, thirteen-value array and four trailing integers.
ExtendedCopy_guess* ExtendedCopy_guess::CopyFrom_guess(const ExtendedCopy_guess* source_guess) {
    name_0000_guess = source_guess->name_0000_guess;
    for (int i = 0; i < 13; ++i) {
        values_0004_guess[i] = source_guess->values_0004_guess[i];
    }
    value_0038_guess = source_guess->value_0038_guess;
    value_003c_guess = source_guess->value_003c_guess;
    value_0040_guess = source_guess->value_0040_guess;
    value_0044_guess = source_guess->value_0044_guess;
    return this;
}

// Cleanup globals: one object with a non-virtual destructor, two with a virtual one.
struct Released_guess {
    unsigned char pad_0000_guess[0x24];
    // EXTERNAL: TITANIUM_EQMAIN 0x100544E0 Released_guess::Released_guess
    Released_guess(int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100545F0 Released_guess::~Released_guess
    ~Released_guess();
};

struct VirtualA_guess {
    virtual ~VirtualA_guess();
};

struct CharSelectData_guess;
struct ServerEntry_guess;

// The UI loader (0x268 bytes): a failed flag and the error text after a load.
struct VirtualB_guess {
    unsigned char pad_0004_guess[0x25c];
    unsigned char failed_0260_guess;
    unsigned char pad_0261_guess[3];
    CXStr error_0264_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C9E0 VirtualB_guess::VirtualB_guess
    VirtualB_guess();
    virtual ~VirtualB_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10059900 VirtualB_guess::Reset_guess
    void Reset_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005BA50 VirtualB_guess::Load_guess
    void Load_guess(const CXStr& path_guess, const CXStr& defaultPath_guess, const CXStr& file_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10059D80 VirtualB_guess::FindTemplate_guess
    CharSelectData_guess* FindTemplate_guess(const CXStr& name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10059CF0 VirtualB_guess::FindAnimation_guess
    ServerEntry_guess* FindAnimation_guess(const CXStr& name_guess);
};

#define g_released_guess EQ_GLOBAL(Released_guess*, 0x102E2878)
#define g_virtualA_guess EQ_GLOBAL(VirtualA_guess*, 0x102E286C)
#define g_virtualB_guess EQ_GLOBAL(VirtualB_guess*, 0x102E2874)

// The owner of the login screen's cleanup. `this` is passed to Cleanup_guess but not used there.
struct LoginCleanup_guess {
    void Cleanup_guess();
    void Shutdown_guess();
    void Init_guess();
    void Setup_guess();
};

// Deletes the three cleanup objects and clears their globals.
// FUNCTION: TITANIUM_EQMAIN 0x100037A0
// Releases the three global login-support objects and nulls their pointers.
void LoginCleanup_guess::Cleanup_guess() {
    if (g_released_guess != 0) {
        delete g_released_guess;
        g_released_guess = 0;
    }
    if (g_virtualA_guess != 0) {
        delete g_virtualA_guess;
        g_virtualA_guess = 0;
    }
    if (g_virtualB_guess != 0) {
        delete g_virtualB_guess;
        g_virtualB_guess = 0;
    }
}

// Slots of the two objects below, by byte offset in the vtable (only those called here are known).
struct LangSlots_guess {
    virtual void vt00_guess();
    virtual void vt04_guess(int flag_guess);
    virtual void vt08_guess();
    virtual void vt0C_guess();
    virtual void vt10_guess();
    virtual void vt14_guess();
    virtual void vt18_guess();
    virtual void vt1C_guess();
    virtual void vt20_guess();
    virtual void vt24_guess();
    virtual void vt28_guess();
    virtual void vt2C_guess();
    virtual void vt30_guess();
    virtual void vt34_guess();
    virtual void vt38_guess();
    virtual void vt3C_guess();
    virtual void vt40_guess();
    virtual void vt44_guess();
    virtual void vt48_guess();
    virtual void vt4C_guess();
    virtual void vt50_guess();
    virtual void vt54_guess();
    virtual void vt58_guess();
    virtual void vt5C_guess();
    virtual void vt60_guess();
    virtual void vt64_guess();
    virtual void vt68_guess();
    virtual void vt6C_guess();
    virtual void vt70_guess();
    virtual void vt74_guess();
    virtual void vt78_guess();
    virtual void vt7C_guess();
    virtual void vt80_guess();
    virtual void vt84_guess();
    virtual void vt88_guess();
    virtual void vt8C_guess();
    virtual void vt90_guess();
    virtual void vt94_guess();
    virtual void vt98_guess(int flag_guess);
    virtual void vt9C_guess(int value_guess);
};

#define g_langA_guess EQ_GLOBAL(LangSlots_guess*, 0x102E31D0)
#define g_langB_guess EQ_GLOBAL(LangSlots_guess*, 0x102E31D4)
#define g_langNames_guess EQ_ARRAY(const char*, 0x100D40F4)

// EXTERNAL: TITANIUM_EQMAIN 0x1009958F _setlocale
extern "C" char* __cdecl _setlocale(int category, const char* locale);

struct LangSetter_guess {
    void SetLanguage_guess(int index_guess);
};

// Sets the C locale from the table, then the two objects' states for this index. `this` is unused.
// FUNCTION: TITANIUM_EQMAIN 0x10003800
// Applies a language selection: sets the process locale and notifies the language handler objects.
void LangSetter_guess::SetLanguage_guess(int index_guess) {
    g_langA_guess->vt6C_guess();
    _setlocale(2, g_langNames_guess[index_guess]);
    if (index_guess == 0) {
        g_langB_guess->vt98_guess(index_guess);
        return g_langB_guess->vt9C_guess(0);
    }
    if (index_guess == 1) {
        g_langB_guess->vt98_guess(index_guess);
        return g_langB_guess->vt9C_guess(1);
    }
    if (index_guess == 5) {
        g_langB_guess->vt98_guess(1);
        return g_langB_guess->vt9C_guess(5);
    }
    if (index_guess == 4) {
        g_langB_guess->vt98_guess(1);
        return g_langB_guess->vt9C_guess(4);
    }
    if (index_guess == 6) {
        g_langB_guess->vt98_guess(1);
        return g_langB_guess->vt9C_guess(6);
    }
    if (index_guess == 3) {
        g_langB_guess->vt98_guess(1);
        return g_langB_guess->vt9C_guess(3);
    }
    if (index_guess == 2) {
        g_langB_guess->vt98_guess(1);
        return g_langB_guess->vt9C_guess(2);
    }
}

// Reads [VideoMode] Width (WidthWindowed when `fullscreen_guess` is 0); 42 if absent or outside 0x280..0x4000.
// FUNCTION: TITANIUM_EQMAIN 0x10003960
long Width_guess(char fullscreen_guess) {
    char value_guess[32];
    long width_guess = 0x2a;
    if (fullscreen_guess) {
        GetPrivateProfileStringA("VideoMode", "Width", "*NULL*", value_guess, 0x20, ".\\eqclient.ini");
    } else {
        GetPrivateProfileStringA("VideoMode", "WidthWindowed", "*NULL*", value_guess, 0x20, ".\\eqclient.ini");
    }
    if (value_guess[0] != '*') {
        width_guess = atoi(value_guess);
        if (width_guess < 0x280 || width_guess > 0x4000) {
            width_guess = 0x2a;
        }
    }
    return width_guess;
}

// Reads [VideoMode] Height (HeightWindowed when `fullscreen_guess` is 0); 42 if absent or outside 0x1e0..0x4000.
// FUNCTION: TITANIUM_EQMAIN 0x10003A00
long Height_guess(char fullscreen_guess) {
    char value_guess[32];
    long height_guess = 0x2a;
    if (fullscreen_guess) {
        GetPrivateProfileStringA("VideoMode", "Height", "*NULL*", value_guess, 0x20, ".\\eqclient.ini");
    } else {
        GetPrivateProfileStringA("VideoMode", "HeightWindowed", "*NULL*", value_guess, 0x20, ".\\eqclient.ini");
    }
    if (value_guess[0] != '*') {
        height_guess = atoi(value_guess);
        if (height_guess < 0x1e0 || height_guess > 0x4000) {
            height_guess = 0x2a;
        }
    }
    return height_guess;
}

// Reads [VideoMode] RefreshRate from eqclient.ini; 0 if missing or outside 0..300.
// FUNCTION: TITANIUM_EQMAIN 0x10003AA0
// Reads the monitor refresh rate from eqclient.ini, returning 0 when unset or outside 0-300.
long RefreshRate_guess() {
    char value_guess[32];
    long rate_guess = 0;
    GetPrivateProfileStringA("VideoMode", "RefreshRate", "*NULL*", value_guess, 0x20, ".\\eqclient.ini");
    if (value_guess[0] != '*') {
        rate_guess = atoi(value_guess);
        if (rate_guess < 0 || rate_guess > 300) {
            rate_guess = 0;
        }
    }
    return rate_guess;
}

// Reads [VideoMode] BitsPerPixel; 16 unless it is 16 or 32.
// FUNCTION: TITANIUM_EQMAIN 0x10003B10
// Reads the display color depth from eqclient.ini, accepting only 16 or 32 bits, else 16.
int BitsPerPixel_guess() {
    char value_guess[32];
    GetPrivateProfileStringA("VideoMode", "BitsPerPixel", "*NULL*", value_guess, 0x20, ".\\eqclient.ini");
    if (value_guess[0] != '*') {
        long bits_guess = atoi(value_guess);
        if (bits_guess == 0x10 || bits_guess == 0x20) {
            return bits_guess;
        }
    }
    return 0x10;
}

// Reads [Defaults] WindowedMode; returns true unless it is "TRUE".
// FUNCTION: TITANIUM_EQMAIN 0x10003B70
// Reports fullscreen mode: true unless eqclient.ini's Defaults/WindowedMode is TRUE.
bool WindowedMode_guess() {
    char value_guess[32];
    bool windowed_guess = false;
    GetPrivateProfileStringA("Defaults", "WindowedMode", "*NULL*", value_guess, 0x20, ".\\eqclient.ini");
    if (value_guess[0] != '*') {
        if (_stricmp("TRUE", value_guess) == 0) {
            windowed_guess = true;
        }
    }
    return !windowed_guess;
}

struct CharSelectComposite_guess {
    CXStr name_0000_guess;
    CopyBlock_guess value_0004_guess;
    CopyBlock_guess value_0030_guess;
    ExtendedCopy_guess value_005c_guess;
    DialogObject_guess value_00a4_guess;
    int value_00bc_guess;
    CharSelectComposite_guess* CopyFrom_guess(const CharSelectComposite_guess* source_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10003D90
// Copies a character-select composite: name, three copy blocks, an extended block, dialog data and an int.
CharSelectComposite_guess* CharSelectComposite_guess::CopyFrom_guess(const CharSelectComposite_guess* source_guess) {
    name_0000_guess = source_guess->name_0000_guess;
    value_0004_guess.CopyFrom_guess(&source_guess->value_0004_guess);
    value_0030_guess.CopyFrom_guess(&source_guess->value_0030_guess);
    value_005c_guess.CopyFrom_guess(&source_guess->value_005c_guess);
    value_00a4_guess.CopyFrom_guess(&source_guess->value_00a4_guess);
    value_00bc_guess = source_guess->value_00bc_guess;
    return this;
}

struct CharSelectData_guess {
    CXStr name_0000_guess;
    DialogObject_guess value_0004_guess;
    CharSelectComposite_guess value_001c_guess;
    CharSelectComposite_guess value_00dc_guess;
    CopyBlock_guess value_019c_guess;
    CopyBlock_guess value_01c8_guess;
    CopyBlock_guess value_01f4_guess;
    CopyBlock_guess value_0220_guess;
    ExtendedCopy_guess value_024c_guess;
    ExtendedCopy_guess value_0294_guess;
    CharSelectData_guess* CopyFrom_guess(const CharSelectData_guess* source_guess);
};

// Assignment, member by member.
// FUNCTION: TITANIUM_EQMAIN 0x10003E30
// Copies a whole character-select data record: name, dialog data, two composites and six value blocks.
CharSelectData_guess* CharSelectData_guess::CopyFrom_guess(const CharSelectData_guess* source_guess) {
    name_0000_guess = source_guess->name_0000_guess;
    value_0004_guess.CopyFrom_guess(&source_guess->value_0004_guess);
    value_001c_guess.CopyFrom_guess(&source_guess->value_001c_guess);
    value_00dc_guess.CopyFrom_guess(&source_guess->value_00dc_guess);
    value_019c_guess.CopyFrom_guess(&source_guess->value_019c_guess);
    value_01c8_guess.CopyFrom_guess(&source_guess->value_01c8_guess);
    value_01f4_guess.CopyFrom_guess(&source_guess->value_01f4_guess);
    value_0220_guess.CopyFrom_guess(&source_guess->value_0220_guess);
    value_024c_guess.CopyFrom_guess(&source_guess->value_024c_guess);
    value_0294_guess.CopyFrom_guess(&source_guess->value_0294_guess);
    return this;
}

// Defaults the element constructor copies from these globals.
#define g_elemByte_guess EQ_GLOBAL(unsigned char, 0x100F96E4)
#define g_elemInt0_guess EQ_GLOBAL(int, 0x100F96E8)
#define g_elemStr_guess EQ_GLOBAL(CXStr, 0x100F96EC)
#define g_elemInt1_guess EQ_GLOBAL(int, 0x100F96F0)
#define g_elemInt2_guess EQ_GLOBAL(int, 0x100F96F4)
#define g_elemInt3_guess EQ_GLOBAL(int, 0x100F96F8)

struct Element_guess : ElementBase_guess {
    int value_0028_guess;
    int value_002c_guess;
    int value_0030_guess;
    Element_guess();
    ~Element_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10003C90 ??4Element_guess@@QAEAAU0@ABU0@@Z
    Element_guess& operator=(const Element_guess& source_guess);
    // The tools' annotation parser cannot name `operator=`, so the body at 0x10003C90 is spelled Assign.
    Element_guess& Assign_guess(const Element_guess& source_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10003C70
// Default constructor for an element record; zeroes the three integers it adds beyond the base record.
Element_guess::Element_guess() : ElementBase_guess() {
    value_0028_guess = 0;
    value_002c_guess = 0;
    value_0030_guess = 0;
}

// Base defaults: the globals, then zeros.
// FUNCTION: TITANIUM_EQMAIN 0x10003C00
// Default constructor for the element base record; fills it from global defaults and zeroes four fields.
inline ElementBase_guess::ElementBase_guess()
    : value_0000_guess(g_elemByte_guess),
      value_0004_guess(g_elemInt0_guess),
      value_0008_guess(g_elemStr_guess),
      value_000c_guess(g_elemInt1_guess),
      value_0010_guess(g_elemInt2_guess),
      value_0014_guess(g_elemInt3_guess),
      value_0018_guess(0),
      value_001c_guess(0),
      value_0020_guess(0),
      value_0024_guess(0) {
}

// Copies the three trailing fields, then the base through a copy and its assignment.
// FUNCTION: TITANIUM_EQMAIN 0x10003C90
// Assigns one element record to another: the three trailing integers plus the base fields.
Element_guess& Element_guess::Assign_guess(const Element_guess& source_guess) {
    value_0028_guess = source_guess.value_0028_guess;
    value_002c_guess = source_guess.value_002c_guess;
    value_0030_guess = source_guess.value_0030_guess;
    CopyAt_guess(ElementBase_guess(source_guess));
    return *this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10003BE0
// Empty destructor for the element record; releases no resources.
Element_guess::~Element_guess() {
}

// A counted array of 0x34-byte elements.
struct ElementOwner_guess {
    int count_0000_guess;
    Element_guess* elements_0004_guess;
    int capacity_008_guess;
    char field_00C_guess;
    void ReallocateForCount_guess(int count_guess);
    ElementOwner_guess* Copy_guess(ElementOwner_guess* source_guess);
    void Clear_guess() {
        delete[] elements_0004_guess;
        elements_0004_guess = 0;
        capacity_008_guess = 0;
        count_0000_guess = 0;
    }
};

// Array assignment: frees this array, sizes it to `source_guess`, copies each element and the count.
// Replaces the array with one of `count_guess` elements: the old ones are assigned into the new array,
// the old array is freed. On allocation failure the array is cleared (the count is kept).
// The array new of this image: operator new[] shares operator new's code (0x10098993).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// FUNCTION: TITANIUM_EQMAIN 0x10003F00
// Grows the element array to the requested count, preserving existing elements and updating capacity.
void ElementOwner_guess::ReallocateForCount_guess(int count_guess) {
    if (count_guess != 0 && (count_guess > count_0000_guess || elements_0004_guess == 0)) {
        Element_guess* fresh_guess = new Element_guess[count_guess];
        if (fresh_guess != 0) {
            if (elements_0004_guess != 0) {
                int index_guess = 0;
                if (count_0000_guess > 0) {
                    do {
                        fresh_guess[index_guess].Assign_guess(elements_0004_guess[index_guess]);
                        ++index_guess;
                    } while (index_guess < count_0000_guess);
                }
            }
            if (elements_0004_guess != 0) {
                delete[] elements_0004_guess;
            }
            elements_0004_guess = fresh_guess;
            capacity_008_guess = count_guess;
            return;
        }
        if (elements_0004_guess != 0) {
            delete[] elements_0004_guess;
        }
        elements_0004_guess = 0;
        capacity_008_guess = 0;
        field_00C_guess = 0;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10004060
// Deep-copies another element owner's array, replacing this owner's elements and count.
ElementOwner_guess* ElementOwner_guess::Copy_guess(ElementOwner_guess* source_guess) {
    if (this != source_guess) {
        Clear_guess();
        if (source_guess->count_0000_guess != 0) {
            ReallocateForCount_guess(source_guess->count_0000_guess);
            if (elements_0004_guess != 0) {
                int index_guess = 0;
                if (source_guess->count_0000_guess > 0) {
                    do {
                        elements_0004_guess[index_guess] = source_guess->elements_0004_guess[index_guess];
                        ++index_guess;
                    } while (index_guess < source_guess->count_0000_guess);
                }
            }
            count_0000_guess = source_guess->count_0000_guess;
        }
    }
    return this;
}

// Scalar deleting destructors of classes known only by their vtable: each class's destructor stores
// the vtable that holds its scalar deleting destructor.

// EXTERNAL: TITANIUM_EQMAIN 0x100B8524 ??_7Vt100B8524_guess@@6B@
struct Vt100B8524_guess {
    int index_0004_guess;
    Vt100B8524_guess(int index_guess) : index_0004_guess(index_guess) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10051310 Vt100B8524_guess::~Vt100B8524_guess
    virtual ~Vt100B8524_guess();
    Vt100B8524_guess* Delete_guess(unsigned char flags_guess);
};

// Scalar deleting destructor (vtable 0x100B8524 slot 0; the destructor 0x10051310 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x10003610
// Deleting destructor for the indexed wrapper object; frees it only when the low flag bit is set.
Vt100B8524_guess* Vt100B8524_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100B8524_guess::~Vt100B8524_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// A counted array: the count, then the element pointer. Derives from the thrower, so the array's
// address is the `this` passed to ThrowSelf_guess.
struct CountedArray_guess : ThrowOwner_guess {
    int count_0000_guess;
    int* items_0004_guess;
};

// The cursor set at +0x118 of the window manager.
struct CursorSet_guess {
    unsigned char pad_0000_guess[0x38];
    // EXTERNAL: TITANIUM_EQMAIN 0x10052050 CursorSet_guess::Load_guess
    void Load_guess(const char* path_guess);
};

// The window manager (0x150 bytes); the array at +0xF4 holds its fonts.
struct ArrayOwner_guess {
    unsigned char pad_0004_guess[0x6c];
    unsigned char flag_0070_guess;
    unsigned char pad_0071_guess[0x7b];
    int width_00ec_guess;
    int height_00f0_guess;
    CountedArray_guess array_00f4_guess;
    unsigned char pad_00fc_guess[0x1c];
    CursorSet_guess cursors_0118_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10055540 ArrayOwner_guess::ArrayOwner_guess
    ArrayOwner_guess(VirtualB_guess* loader_guess, HWND* hwnd_guess, int width_guess, int height_guess);
    virtual ~ArrayOwner_guess();
    int Get_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100576C0 ArrayOwner_guess::AddFont_guess
    int AddFont_guess(Vt100B8524_guess* font_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10057730 ArrayOwner_guess::SetFont_guess
    void SetFont_guess(int font_guess);
};
#define g_wndMgr_guess EQ_GLOBAL(ArrayOwner_guess*, 0x102E286C)

// Bounds-checked element read: returns items[index]; out of range throws the array.
// FUNCTION: TITANIUM_EQMAIN 0x10003D10
// Returns the owner's integer array element at the given index, throwing when the index is out of range.
int ArrayOwner_guess::Get_guess(int index_guess) {
    CountedArray_guess* array_guess = &array_00f4_guess;
    if (index_guess < array_guess->count_0000_guess && index_guess >= 0 &&
        array_guess->items_0004_guess != 0) {
        return array_guess->items_0004_guess[index_guess];
    }
    array_guess->ThrowSelf_guess();
}

// Objects the shutdown path calls through: a slot-0 object, a 0x10095070 object, and a tail object.
struct Slot0Obj_guess {
    virtual void vt00_guess();
    virtual void vt04_guess();
    virtual void vt08_guess();
    virtual void vt0C_guess();
    virtual int vt10_guess();
    virtual int vt14_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1008F100 Slot0Obj_guess::GetWidth_guess
    int GetWidth_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1008F110 Slot0Obj_guess::GetHeight_guess
    int GetHeight_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1008F400 Slot0Obj_guess::Configure_guess
    void Configure_guess(int mode_guess);
};
#define g_slot0_guess EQ_GLOBAL(Slot0Obj_guess*, 0x102E2FB0)

struct FlushObj_guess {
    int field_0000_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10095070 FlushObj_guess::Flush_guess
    void Flush_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10094E90 FlushObj_guess::GetDefaultPath_guess
    CXStr& GetDefaultPath_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10094EA0 FlushObj_guess::GetPath_guess
    CXStr& GetPath_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10094EB0 FlushObj_guess::SetDefaultPath_guess
    void SetDefaultPath_guess(int index_guess, const CXStr& path_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10095360 FlushObj_guess::SetPath_guess
    void SetPath_guess(int index_guess, const CXStr& path_guess);
};
#define g_flushObj_guess EQ_GLOBAL(FlushObj_guess, 0x102E3214)

// Slots by byte offset; only the 0xBC one is called here.
struct TailObj_guess {
    virtual void vt00_guess();
    virtual void vt04_guess();
    virtual void vt08_guess();
    virtual void vt0C_guess();
    virtual void vt10_guess();
    virtual void vt14_guess();
    virtual void vt18_guess();
    virtual void vt1C_guess();
    virtual void vt20_guess();
    virtual void vt24_guess();
    virtual void vt28_guess();
    virtual void vt2C_guess();
    virtual void vt30_guess();
    virtual void vt34_guess();
    virtual void vt38_guess();
    virtual void vt3C_guess();
    virtual void vt40_guess();
    virtual void vt44_guess();
    virtual void vt48_guess();
    virtual void vt4C_guess();
    virtual void vt50_guess();
    virtual void vt54_guess();
    virtual void vt58_guess();
    virtual void vt5C_guess();
    virtual void vt60_guess();
    virtual void vt64_guess();
    virtual void vt68_guess();
    virtual void vt6C_guess();
    virtual void vt70_guess();
    virtual void vt74_guess();
    virtual void vt78_guess();
    virtual void vt7C_guess();
    virtual void vt80_guess();
    virtual void vt84_guess();
    virtual void vt88_guess();
    virtual void vt8C_guess();
    virtual void vt90_guess();
    virtual void vt94_guess();
    virtual void vt98_guess();
    virtual void vt9C_guess();
    virtual void vtA0_guess();
    virtual void vtA4_guess();
    virtual void vtA8_guess();
    virtual void vtAC_guess();
    virtual void vtB0_guess();
    virtual void vtB4_guess();
    virtual void vtB8_guess();
    virtual void vtBC_guess();
};
#define g_tailObj_guess EQ_GLOBAL(TailObj_guess*, 0x102E31D8)

// Cleans up the login screen, then tail-calls the last object's slot 0xBC.
// FUNCTION: TITANIUM_EQMAIN 0x10003D40
// Tears down the login front end at DLL unload, releasing UI resources, element lists and language state.
void LoginCleanup_guess::Shutdown_guess() {
    g_slot0_guess->vt00_guess();
    g_flushObj_guess.Flush_guess();
    Cleanup_guess();
    g_langA_guess->vt04_guess(1);
    g_langA_guess->vt70_guess();
    g_langB_guess->vt50_guess();
    return g_tailObj_guess->vtBC_guess();
}

// The login screen object. Its destructor runs the shutdown above; the deleting form frees it when bit 0 is set.
// EXTERNAL: TITANIUM_EQMAIN 0x100B85C8 ??_7LoginScreen_guess@@6B@
struct LoginScreen_guess {
    virtual ~LoginScreen_guess() {
        reinterpret_cast<LoginCleanup_guess*>(this)->Shutdown_guess();
    }
    LoginScreen_guess* Delete_guess(unsigned char flags_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10004030
// Deleting destructor for the login screen: runs the screen's shutdown, then frees the screen object.
LoginScreen_guess* LoginScreen_guess::Delete_guess(unsigned char flags_guess) {
    this->LoginScreen_guess::~LoginScreen_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// A server entry: a name, an element array, then plain fields and four bytes. The first four bytes are not copied.
struct ServerEntry_guess {
    unsigned char pad_0000_guess[4];
    CXStr name_0004_guess;
    ElementOwner_guess elements_0008_guess;
    int value_0018_guess;
    int value_001c_guess;
    int value_0020_guess;
    int value_0024_guess;
    int value_0028_guess;
    unsigned char value_002c_guess;
    unsigned char value_002d_guess;
    unsigned char value_002e_guess;
    unsigned char value_002f_guess;
    int value_0030_guess;
    int value_0034_guess;
    int value_0038_guess;
    int value_003c_guess;
    int value_0040_guess;
    int value_0044_guess;
    int value_0048_guess;
    ServerEntry_guess* CopyFrom_guess(ServerEntry_guess* source_guess);
};

// Member-by-member copy: the name through CXStr's operator=, the array through its copy, then the rest.
// FUNCTION: TITANIUM_EQMAIN 0x100040F0
// Copies a UI element record: duplicates its name and element list, then copies every other field.
ServerEntry_guess* ServerEntry_guess::CopyFrom_guess(ServerEntry_guess* source_guess) {
    name_0004_guess = source_guess->name_0004_guess;
    elements_0008_guess.Copy_guess(&source_guess->elements_0008_guess);
    value_0018_guess = source_guess->value_0018_guess;
    value_001c_guess = source_guess->value_001c_guess;
    value_0020_guess = source_guess->value_0020_guess;
    value_0024_guess = source_guess->value_0024_guess;
    value_0028_guess = source_guess->value_0028_guess;
    value_002c_guess = source_guess->value_002c_guess;
    value_002d_guess = source_guess->value_002d_guess;
    value_002e_guess = source_guess->value_002e_guess;
    value_002f_guess = source_guess->value_002f_guess;
    value_0030_guess = source_guess->value_0030_guess;
    value_0034_guess = source_guess->value_0034_guess;
    value_0038_guess = source_guess->value_0038_guess;
    value_003c_guess = source_guess->value_003c_guess;
    value_0040_guess = source_guess->value_0040_guess;
    value_0044_guess = source_guess->value_0044_guess;
    value_0048_guess = source_guess->value_0048_guess;
    return this;
}

struct MainWnd_guess {
    unsigned char pad_0000_guess[0x404];
    HWND hwnd_0404_guess;
};

struct MainApp_guess {
    int field_0000_guess;
    int field_0004_guess;
    MainWnd_guess* wnd_0008_guess;
    HWND GetHwnd_guess() {
        if (wnd_0008_guess != 0) {
            return wnd_0008_guess->hwnd_0404_guess;
        }
        return 0;
    }
};
#define g_mainApp_guess EQ_GLOBAL(MainApp_guess*, 0x100F108C)

struct ScreenSize_guess {
    unsigned char pad_0000_guess[0x20];
    int width_0020_guess;
    int height_0024_guess;
};
#define g_screenSize_guess EQ_GLOBAL(ScreenSize_guess*, 0x100F1094)

struct IniStore_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001B5D0 IniStore_guess::GetString_guess
    CXStr GetString_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, bool add_guess);
};
#define g_iniStore_guess EQ_GLOBAL(IniStore_guess, 0x100F96A8)
#define g_uiIniSection_guess EQ_ARRAY(char, 0x100B86E4)

// EXTERNAL: TITANIUM_EQMAIN 0x10096150 ClearUIErrors_guess
void __cdecl ClearUIErrors_guess();
// EXTERNAL: TITANIUM_EQMAIN 0x100961A0 UIError_guess
void __cdecl UIError_guess(const char* text_guess);

#define g_wndTemplate_guess EQ_GLOBAL(CharSelectData_guess, 0x102E2510)
#define g_cursorDefault_guess EQ_GLOBAL(ServerEntry_guess, 0x102E2A50)
#define g_cursorResizeEW_guess EQ_GLOBAL(ServerEntry_guess, 0x102E2958)
#define g_cursorResizeNS_guess EQ_GLOBAL(ServerEntry_guess, 0x102E2908)
#define g_cursorResizeNESW_guess EQ_GLOBAL(ServerEntry_guess, 0x102E28A0)
#define g_cursorResizeNWSE_guess EQ_GLOBAL(ServerEntry_guess, 0x102E29F8)
#define g_cursorDrag_guess EQ_GLOBAL(ServerEntry_guess, 0x102E29A8)

// Creates the UI loader, the window manager and the fonts, loads the login UI XML (falling back to the
// default skin, exiting on a second failure), then the window template and the cursors.
// FUNCTION: TITANIUM_EQMAIN 0x10004180
// Initializes the login UI: builds window manager, loads the EQLSUI skin (default on failure) and cursor art.
void LoginCleanup_guess::Init_guess() {
    HWND hwnd_guess = g_mainApp_guess->GetHwnd_guess();
    int width_guess = g_screenSize_guess->width_0020_guess;
    int height_guess = g_screenSize_guess->height_0024_guess;
    g_flushObj_guess.field_0000_guess = 0;
    g_virtualB_guess = new VirtualB_guess();
    g_wndMgr_guess = new ArrayOwner_guess(g_virtualB_guess, &hwnd_guess, width_guess, height_guess);
    g_wndMgr_guess->width_00ec_guess = g_slot0_guess != 0 ? g_slot0_guess->GetWidth_guess() : 800;
    g_wndMgr_guess->height_00f0_guess = g_slot0_guess != 0 ? g_slot0_guess->GetHeight_guess() : 600;
    g_wndMgr_guess->flag_0070_guess = 0;
    g_released_guess = 0;
    if (g_slot0_guess->vt10_guess()) {
        g_released_guess = new Released_guess(g_slot0_guess->vt14_guess());
    }
    for (int i = 0; i < 11; i++) {
        g_wndMgr_guess->AddFont_guess(new Vt100B8524_guess(i));
    }
    g_wndMgr_guess->SetFont_guess(g_wndMgr_guess->Get_guess(2));
    ClearUIErrors_guess();
    CXStr filePath_guess = g_iniStore_guess.GetString_guess(g_uiIniSection_guess, "FilePath", "UIFiles\\default\\", false);
    g_flushObj_guess.SetPath_guess(0, filePath_guess);
    g_flushObj_guess.SetDefaultPath_guess(0, filePath_guess);
    CXStr xmlName_guess = g_iniStore_guess.GetString_guess(g_uiIniSection_guess, "XMLFilename", "EQLSUI.xml", true);
    g_virtualB_guess->Load_guess(g_flushObj_guess.GetDefaultPath_guess(0), g_flushObj_guess.GetPath_guess(0),
        xmlName_guess);
    if (g_virtualB_guess->failed_0260_guess) {
        CXStr error_guess = g_virtualB_guess->error_0264_guess;
        if (error_guess.Ptr != 0 && error_guess.Ptr->length != 0) {
            UIError_guess(error_guess);
            UIError_guess("Error loading skin: loading default skin instead.");
            g_virtualB_guess->Reset_guess();
            g_virtualB_guess->Load_guess(g_flushObj_guess.GetPath_guess(0), g_flushObj_guess.GetPath_guess(0),
                xmlName_guess);
            if (g_virtualB_guess->failed_0260_guess) {
                CXStr error2_guess = g_virtualB_guess->error_0264_guess;
                if (error2_guess.Ptr != 0 && error2_guess.Ptr->length != 0) {
                    UIError_guess(error2_guess);
                    if (g_wndMgr_guess != 0) {
                        delete g_wndMgr_guess;
                    }
                    g_wndMgr_guess = 0;
                    if (g_virtualB_guess != 0) {
                        delete g_virtualB_guess;
                    }
                    g_virtualB_guess = 0;
                    delete g_released_guess;
                    g_released_guess = 0;
                    g_langB_guess->vt50_guess();
                    g_tailObj_guess->vtBC_guess();
                    MessageBoxA(g_mainApp_guess->GetHwnd_guess(), "Error in your GUI XML files.  Check UIErrors.txt.",
                        "Error in XML", 0);
                    DestroyWindow(g_mainApp_guess->GetHwnd_guess());
                    exit(-1);
                }
            }
            g_flushObj_guess.SetPath_guess(0, g_flushObj_guess.GetPath_guess(0));
        }
    }
    CharSelectData_guess* template_guess = g_virtualB_guess->FindTemplate_guess("WDT_EQLS_Def_Bordered");
    if (template_guess != 0) {
        g_wndTemplate_guess.CopyFrom_guess(template_guess);
    }
    g_wndMgr_guess->cursors_0118_guess.Load_guess(filePath_guess);
    ServerEntry_guess* cursor_guess = g_virtualB_guess->FindAnimation_guess("A_DefaultCursor");
    if (cursor_guess != 0) {
        g_cursorDefault_guess.CopyFrom_guess(cursor_guess);
    }
    cursor_guess = g_virtualB_guess->FindAnimation_guess("A_CursorResizeEW");
    if (cursor_guess != 0) {
        g_cursorResizeEW_guess.CopyFrom_guess(cursor_guess);
    }
    cursor_guess = g_virtualB_guess->FindAnimation_guess("A_CursorResizeNS");
    if (cursor_guess != 0) {
        g_cursorResizeNS_guess.CopyFrom_guess(cursor_guess);
    }
    cursor_guess = g_virtualB_guess->FindAnimation_guess("A_CursorResizeNESW");
    if (cursor_guess != 0) {
        g_cursorResizeNESW_guess.CopyFrom_guess(cursor_guess);
    }
    cursor_guess = g_virtualB_guess->FindAnimation_guess("A_CursorResizeNWSE");
    if (cursor_guess != 0) {
        g_cursorResizeNWSE_guess.CopyFrom_guess(cursor_guess);
    }
    cursor_guess = g_virtualB_guess->FindAnimation_guess("A_CursorDrag");
    if (cursor_guess != 0) {
        g_cursorDrag_guess.CopyFrom_guess(cursor_guess);
    }
}

// Reads the video settings, sets the language from the display object's slot 0x10, then runs Init.
// FUNCTION: TITANIUM_EQMAIN 0x100048A0
// Applies the screen mode, resolution, refresh rate and color depth, sets the language, and starts the UI.
void LoginCleanup_guess::Setup_guess() {
    bool windowed_guess = WindowedMode_guess();
    Width_guess(windowed_guess);
    Height_guess(windowed_guess);
    RefreshRate_guess();
    BitsPerPixel_guess();
    g_slot0_guess->Configure_guess(1);
    int language_guess = g_slot0_guess->vt10_guess();
    reinterpret_cast<LangSetter_guess*>(this)->SetLanguage_guess(language_guess);
    Init_guess();
}
