// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 79 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* memory);

/* Base: virtual destructor at 0x1005C760 (vtable eqmain 0x100C0DE0); 0xE8 bytes with its vptr. Its ctor 0x1007EB70
   builds the CXStr at +0x14 (as tu_078's ComboWndBase does). Each derived class owns its field at +0xE8. */
class CParamControl_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1005C760 ??1CParamControl_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B6DE0 ??1CParamControl_guess@@UAE@XZ
    virtual ~CParamControl_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1007EB70 CParamControl_guess::CParamControl_guess
    // EXTERNAL: TITANIUM 0x005CC970 CParamControl_guess::CParamControl_guess
    CParamControl_guess();
    char pad04_guess[4];            // 0x04
    int field08_guess;              // 0x08
    char pad0C_guess[8];            // 0x0C..0x13
    CXStr str14_guess;              // 0x14
    char pad18_guess[0xD0];         // 0x18..0xE7
};

/* A 0x1C-byte chunked list, empty and enabled, chunk size 1: its destructor frees the items (0x10045BC0, tu_010).
   The default ctor is inline; its stores follow the original's order. */
struct BookList_guess {
    int field00_guess;              // 0x00
    int chunkSize_guess;            // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    void* items_guess;              // 0x10
    int count_guess;                // 0x14
    char enabled_guess;             // 0x18 (size 0x1C by int alignment)

    BookList_guess() {
        chunkSize_guess = 1;
        shift_guess = 0;
        mask_guess = 0;
        items_guess = 0;
        field00_guess = 0;
        count_guess = 0;
        enabled_guess = 1;
    }

    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 BookList_guess::~BookList_guess
    // EXTERNAL: TITANIUM 0x004B73EE BookList_guess::~BookList_guess
    ~BookList_guess();
};

/* 28-byte chunked list at +0xEC of the 0x100C2394 class and at +0xF0 of the 0x100C2604 class: ctor 0x100467B0
   (shared 28-byte ctor), dtor 0x10045BC0, Assign 0x1005A3F0 (the same address as tu_031's Copy_guess, defined there,
   so only declared here). */
struct BookEC_guess {
    char pad00_guess[0x1C];         // 0x00..0x1B

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 BookEC_guess::BookEC_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 BookEC_guess::BookEC_guess
    BookEC_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 BookEC_guess::~BookEC_guess
    // EXTERNAL: TITANIUM 0x004B73EE BookEC_guess::~BookEC_guess
    ~BookEC_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A3F0 BookEC_guess::Assign_guess
    // EXTERNAL: TITANIUM 0x0045B31C BookEC_guess::Assign_guess
    void Assign_guess(const BookList_guess& other);
};

/* Vtable eqmain 0x100C0B84: base of the two member classes below; its virtual dtor is 0x10057930. */
class CParamClass_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 ??1CParamClass_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B2350 ??1CParamClass_guess@@UAE@XZ
    virtual ~CParamClass_guess();
};

/* Members at +0xEC and +0x11C (vtable eqmain 0x100C0B9C): the inline dtor stores that vptr, then calls the base dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0B9C ??_7CParamRGB_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E24 ??_7CParamRGB_guess@@6B@
class CParamRGB_guess : public CParamClass_guess {
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10078630 CParamRGB_guess::CParamRGB_guess
    // EXTERNAL: TITANIUM 0x005C63C0 CParamRGB_guess::CParamRGB_guess
    CParamRGB_guess();
    virtual ~CParamRGB_guess() {}
};

/* The list at +0x170: its dtor 0x10047DA0 destroys the elements; its ctor is the shared 28-byte one (0x100467B0). */
struct ListA170_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ListA170_guess::ListA170_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 ListA170_guess::ListA170_guess
    ListA170_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10047DA0 ListA170_guess::~ListA170_guess
    // EXTERNAL: TITANIUM 0x005935A0 ListA170_guess::~ListA170_guess
    ~ListA170_guess();
};

/* Vtable eqmain 0x100C25E4 (CBookWnd): the dtor stores that vptr, destroys the members at +0x170, +0x154, +0x11C,
   +0xEC and the CXStr at +0xE8, then runs the base dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C25E4 ??_7CParamPage_guess@@6B@
// EXTERNAL: TITANIUM 0x006663CC ??_7CParamPage_guess@@6B@
class CParamPage_guess : public CParamControl_guess {
public:
    CParamPage_guess();
    virtual ~CParamPage_guess();
    CParamPage_guess* Delete_guess(unsigned char flags_guess);
    CXStr str_e8_guess;                 // 0xE8
    CParamRGB_guess obj_ec_guess;   // 0xEC
    char pad_f0_guess[0x2C];            // 0xF0..0x11B
    CParamRGB_guess obj_11c_guess;  // 0x11C
    char pad_120_guess[0x2C];           // 0x120..0x14B
    int field14C_guess;                 // 0x14C
    int field150_guess;                 // 0x150
    BookEC_guess list_154_guess;        // 0x154
    ListA170_guess list_170_guess;      // 0x170
};

// Base ctor, vptr, then the members; the 0x1C list at +0x154 is assigned from an empty local list.
// FUNCTION: TITANIUM_EQMAIN 0x1007F450
// @early-stop: name-conflict, structural ndiff=2, first-diff shape
// FUNCTION: TITANIUM 0x005CD250
// Constructor for the Suite UI "Page" element (element type 0x20); starts it with an empty child list.
CParamPage_guess::CParamPage_guess()
{
    field08_guess = 0x20;
    str14_guess = "Page";
    field14C_guess = 0;
    field150_guess = 0;
    BookList_guess list;
    list_154_guess.Assign_guess(list);
}

// Scalar deleting destructor (vtable 0x100C25E4 slot 0): the dtor, then frees when flag 1 is set.
// FUNCTION: TITANIUM_EQMAIN 0x1007F540
// FUNCTION: TITANIUM 0x005CD340
CParamPage_guess* CParamPage_guess::Delete_guess(unsigned char flags_guess)
{
    this->CParamPage_guess::~CParamPage_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007F560
// FUNCTION: TITANIUM 0x005CD360
// Empty destructor for the Suite UI "Page" element; performs no element-specific teardown.
CParamPage_guess::~CParamPage_guess()
{
}

/* Vtable eqmain 0x100C2604: the dtor stores that vptr, frees the list at +0xF0, then the base runs. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C2604 ??_7CParamTabBox_guess@@6B@
// EXTERNAL: TITANIUM 0x006663EC ??_7CParamTabBox_guess@@6B@
class CParamTabBox_guess : public CParamControl_guess {
public:
    CParamTabBox_guess();
    virtual ~CParamTabBox_guess();
    CParamTabBox_guess* Delete_guess(unsigned char flags_guess);
    int fieldE8_guess;              // 0xE8
    int fieldEC_guess;              // 0xEC
    BookEC_guess list_guess;        // 0xF0
};

// FUNCTION: TITANIUM_EQMAIN 0x1007F620
// FUNCTION: TITANIUM 0x005CD420
// Constructor for the Suite UI "TabBox" element (element type 0x21); starts it with an empty child list.
CParamTabBox_guess::CParamTabBox_guess()
{
    field08_guess = 0x21;
    str14_guess = "TabBox";
    fieldE8_guess = 0;
    fieldEC_guess = 0;
    list_guess.Assign_guess(BookList_guess());
}

// Scalar deleting destructor (vtable 0x100C2604 slot 0): the dtor, then frees when flag 1 is set.
// FUNCTION: TITANIUM_EQMAIN 0x1007F6E0
// FUNCTION: TITANIUM 0x005CD4E0
CParamTabBox_guess* CParamTabBox_guess::Delete_guess(unsigned char flags_guess)
{
    this->CParamTabBox_guess::~CParamTabBox_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007F700
// FUNCTION: TITANIUM 0x005CD500
// Empty destructor for the Suite UI "TabBox" element; performs no element-specific teardown.
CParamTabBox_guess::~CParamTabBox_guess()
{
}

// Vtable eqmain 0x100C2394 (ctor 0x1007F760 below): its +0xE8 int is its own field, not the base's.
// EXTERNAL: TITANIUM_EQMAIN 0x100C2394 ??_7CParamLayoutBox_guess@@6B@
// EXTERNAL: TITANIUM 0x0066618C ??_7CParamLayoutBox_guess@@6B@
class CParamLayoutBox_guess : public CParamControl_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1007E340 ??1CParamLayoutBox_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005CC140 ??1CParamLayoutBox_guess@@UAE@XZ
    virtual ~CParamLayoutBox_guess();
    CParamLayoutBox_guess();
    int fieldE8_guess;              // 0xE8
    BookEC_guess ec_guess;          // 0xEC
};

// FUNCTION: TITANIUM_EQMAIN 0x1007F760
// FUNCTION: TITANIUM 0x005CD560
// Constructor for the Suite UI "LayoutBox" element (element type 0x22); default 5 and an empty child list.
CParamLayoutBox_guess::CParamLayoutBox_guess()
{
    field08_guess = 0x22;
    str14_guess = "LayoutBox";
    fieldE8_guess = 5;
    BookList_guess list;
    ec_guess.Assign_guess(list);
}

// Vtable eqmain 0x100C2628: its dtor stores that vtable, then the base dtor runs.
// EXTERNAL: TITANIUM_EQMAIN 0x100C2628 ??_7CParamHorizontalLayoutBox_guess@@6B@
// EXTERNAL: TITANIUM 0x00666410 ??_7CParamHorizontalLayoutBox_guess@@6B@
class CParamHorizontalLayoutBox_guess : public CParamLayoutBox_guess
{
public:
    virtual ~CParamHorizontalLayoutBox_guess();
    CParamHorizontalLayoutBox_guess();
    CParamHorizontalLayoutBox_guess* Delete_guess(unsigned char flags_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007F820
// FUNCTION: TITANIUM 0x005CD620
// Suite UI "HorizontalLayoutBox" element constructor (type id 0x23), a horizontal child container.
CParamHorizontalLayoutBox_guess::CParamHorizontalLayoutBox_guess()
{
    field08_guess = 0x23;
    str14_guess = "HorizontalLayoutBox";
}

// Scalar deleting destructor (vtable 0x100C2628 slot 0): the dtor, then frees when flag 1 is set.
// FUNCTION: TITANIUM_EQMAIN 0x1007F880
// FUNCTION: TITANIUM 0x005CD680
CParamHorizontalLayoutBox_guess* CParamHorizontalLayoutBox_guess::Delete_guess(unsigned char flags_guess)
{
    this->CParamHorizontalLayoutBox_guess::~CParamHorizontalLayoutBox_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007F8A0
// FUNCTION: TITANIUM 0x005CD6A0
// Empty destructor for the Suite UI "HorizontalLayoutBox" element; no element-specific teardown.
CParamHorizontalLayoutBox_guess::~CParamHorizontalLayoutBox_guess()
{
}

// Derived class: vtable eqmain 0x100C23AC (same class as tu_077; its dtor 0x1007E3C0 is defined there).
// EXTERNAL: TITANIUM_EQMAIN 0x100C23AC ??_7CParamVerticalLayoutBox_guess@@6B@
// EXTERNAL: TITANIUM 0x006661A4 ??_7CParamVerticalLayoutBox_guess@@6B@
class CParamVerticalLayoutBox_guess : public CParamLayoutBox_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1007E3C0 ??1CParamVerticalLayoutBox_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005CC1C0 ??1CParamVerticalLayoutBox_guess@@UAE@XZ
    virtual ~CParamVerticalLayoutBox_guess();
    CParamVerticalLayoutBox_guess();
    CParamVerticalLayoutBox_guess* Delete_guess(unsigned char flags_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1007F8B0
// FUNCTION: TITANIUM 0x005CD6B0
// Constructor for the Suite UI "VerticalLayoutBox" element (element type 0x24), a vertical child container.
CParamVerticalLayoutBox_guess::CParamVerticalLayoutBox_guess()
{
    field08_guess = 0x24;
    str14_guess = "VerticalLayoutBox";
}

// Vtable eqmain 0x100C2668 (FinderBox): derived from the 0x100C23AC class; its dtor is not in this file.
// EXTERNAL: TITANIUM_EQMAIN 0x100C2668 ??_7CParamFinderBox_guess@@6B@
// EXTERNAL: TITANIUM 0x00666450 ??_7CParamFinderBox_guess@@6B@
class CParamFinderBox_guess : public CParamVerticalLayoutBox_guess
{
public:
    virtual ~CParamFinderBox_guess();
    CParamFinderBox_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1007F910
// FUNCTION: TITANIUM 0x005CD710
// Constructor for the Suite UI "FinderBox" element (element type 0x25); its in-game role is not clear.
CParamFinderBox_guess::CParamFinderBox_guess()
{
    field08_guess = 0x25;
    str14_guess = "FinderBox";
}

// Scalar deleting destructor of vtable 0x100C23AC: the dtor, then frees when flag 1 is set.
// FUNCTION: TITANIUM_EQMAIN 0x1007F970
// FUNCTION: TITANIUM 0x005CC1D0
CParamVerticalLayoutBox_guess* CParamVerticalLayoutBox_guess::Delete_guess(unsigned char flags_guess)
{
    this->CParamVerticalLayoutBox_guess::~CParamVerticalLayoutBox_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}
