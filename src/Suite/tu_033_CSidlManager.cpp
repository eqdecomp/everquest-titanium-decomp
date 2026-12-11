// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 33 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

struct XmlNode033_guess;

// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
void* operator new(unsigned int size);

/* A holder whose int at +8 gates the child add. */
struct Holder033_guess
{
    /*0x00*/ char pad_00_guess[0x08];
    /*0x08*/ int field_08_guess;
};

struct CButtonWnd_guess;

/* The parent window: the child add, and a test over its chunked int list. */
struct Parent033_guess
{
    // EXTERNAL: TITANIUM 0x005A1010 Parent033_guess::Contains016_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100504C0 Parent033_guess::Contains016_guess
    bool Contains016_guess(int value_guess);
    // EXTERNAL: TITANIUM 0x005A3360 Parent033_guess::AddChild_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10053BA0 Parent033_guess::AddChild_guess
    void AddChild_guess(Holder033_guess** slot_guess, CButtonWnd_guess* obj_guess);
};

/* The record a piece is built from: the last-entry int list (+0x04 count, +0x0C mask, +0x10 shift, +0x14 pages),
   the id, the rect, the text, the holder, ten colours at +0x7C and two points. */
struct Spec033_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ int count_04_guess;
    /*0x08*/ char pad_08_guess[0x04];
    /*0x0C*/ unsigned int mask_0c_guess;
    /*0x10*/ int shift_10_guess;
    /*0x14*/ int** pages_14_guess;
    /*0x18*/ char pad_18_guess[0x0C];
    /*0x24*/ int id_24_guess;
    /*0x28*/ char pad_28_guess[0x20];
    /*0x48*/ char rect_48_guess[0x18];
    /*0x60*/ int flags_60_guess;
    /*0x64*/ CXStr text_64_guess;
    /*0x68*/ char pad_68_guess[0x04];
    /*0x6C*/ char flag_6c_guess;
    /*0x6D*/ char pad_6d_guess[0x03];
    /*0x70*/ Holder033_guess* holder_70_guess;
    /*0x74*/ int f74_guess;
    /*0x78*/ char pad_78_guess[0x04];
    /*0x7C*/ int color_7c_guess[10];
    /*0xA4*/ char pad_a4_guess[0x0C];
    /*0xB0*/ char point1_b0_guess[0x08];
    /*0xB8*/ char point2_b8_guess[0x08];
};

/* The 0x180-byte window the factories build; slot 48 (two ints) and slot 63 (a pointer) are the ones used here. */
struct CButtonWnd_guess
{
    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
    virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
    virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
    virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
    virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
    virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
    virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
    virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
    virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
    virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
    virtual void Slot48_guess(int a_guess, int b_guess);    // +0xC0
    virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess(); virtual void Slot52_guess();
    virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess(); virtual void Slot56_guess();
    virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess(); virtual void Slot60_guess();
    virtual void Slot61_guess(); virtual void Slot62_guess();
    virtual void Slot63_guess(int* p_guess);                // +0xFC

    // EXTERNAL: TITANIUM 0x005BAE00 CButtonWnd_guess::CButtonWnd_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1006A630 CButtonWnd_guess::CButtonWnd_guess
    CButtonWnd_guess(Parent033_guess* parent_guess, int id_guess, const void* rect_guess, const void* p1_guess,
                    const void* p2_guess, unsigned int c0_guess, unsigned int c1_guess, unsigned int c2_guess,
                    unsigned int c3_guess, unsigned int c4_guess, unsigned int c5_guess, unsigned int c6_guess,
                    unsigned int c7_guess, unsigned int c8_guess, unsigned int c9_guess);

    /*0x04*/ char pad_04_guess[0x60];
    /*0x64*/ unsigned int flags_64_guess;
    /*0x68*/ char pad_68_guess[0x10];
    /*0x78*/ CXStr f78_guess;
    /*0x7C*/ char pad_7c_guess[0x1C];
    /*0x98*/ CXStr f98_guess;
    /*0x9C*/ char pad_9c_guess[0xE4];
};

/* The 0x184-byte window of the second class: the base plus one int. */
struct Screen184_guess : CButtonWnd_guess
{
    // EXTERNAL: TITANIUM 0x005D97C0 Screen184_guess::Screen184_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1006D010 Screen184_guess::Screen184_guess
    Screen184_guess(Parent033_guess* parent_guess, int id_guess, const void* rect_guess, const void* p1_guess,
                    const void* p2_guess, unsigned int c0_guess, unsigned int c1_guess, unsigned int c2_guess,
                    unsigned int c3_guess, unsigned int c4_guess, unsigned int c5_guess, unsigned int c6_guess,
                    unsigned int c7_guess, unsigned int c8_guess, unsigned int c9_guess);

    /*0x180*/ int extra_180_guess;
};

/* The XML data table at +0x114 of the SIDL manager: a count, a chain test and a by-value name lookup. */
struct SidlXml033_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10071B20 SidlXml033_guess::Count_guess
    // EXTERNAL: TITANIUM 0x005C2880 SidlXml033_guess::Count_guess
    int Count_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10072640 SidlXml033_guess::IsChained_guess
    // EXTERNAL: TITANIUM 0x005C33A0 SidlXml033_guess::IsChained_guess
    bool IsChained_guess(int a_guess, int b_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100578A0 SidlXml033_guess::FindNode_guess
    // EXTERNAL: TITANIUM 0x005B22C0 SidlXml033_guess::FindNode_guess
    XmlNode033_guess* FindNode_guess(int index_guess, CXStr text_guess);
};

/* The SIDL manager: two template containers at +0xE8 and +0xF8, the XML table at +0x114. */
struct SidlManager033_guess
{
    /*0x000*/ char pad_000_guess[0xE8];
    /*0x0E8*/ char templates_e8_guess[0x10];
    /*0x0F8*/ char templates_f8_guess[0x10];
    /*0x108*/ char pad_108_guess[0x0C];
    /*0x114*/ SidlXml033_guess xml_114_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10058FB0 SidlManager033_guess::LookupTemplate_guess
    // EXTERNAL: TITANIUM 0x005B3780 SidlManager033_guess::LookupTemplate_guess
    void* LookupTemplate_guess(void* a_guess, void* b_guess, const CXStr& name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10057E00 SidlManager033_guess::CreateScreenPiece_guess
    // EXTERNAL: TITANIUM 0x005B2820 SidlManager033_guess::CreateScreenPiece_guess
    void* CreateScreenPiece_guess(XmlNode033_guess* node_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A210 SidlManager033_guess::AddScreenPiece_guess
    // EXTERNAL: TITANIUM 0x005B4960 SidlManager033_guess::AddScreenPiece_guess
    void AddScreenPiece_guess(void* piece_guess);

    void* FindScreenPieceTemplate_guess(const CXStr& name_guess);

    // The factories the piece dispatcher jumps to, by the kind value (case 0x16 ... 0x26).
    // EXTERNAL: TITANIUM 0x005B3CA0 SidlManager033_guess::Piece16_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100594D0 SidlManager033_guess::Piece16_guess
    void* Piece16_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
    // EXTERNAL: TITANIUM 0x005B2EE0 SidlManager033_guess::Piece1B_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100584C0 SidlManager033_guess::Piece1B_guess
    void* Piece1B_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
    // EXTERNAL: TITANIUM 0x005B2F80 SidlManager033_guess::Piece1C_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10058560 SidlManager033_guess::Piece1C_guess
    void* Piece1C_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
    // EXTERNAL: TITANIUM 0x005B3020 SidlManager033_guess::Piece1D_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10058600 SidlManager033_guess::Piece1D_guess
    void* Piece1D_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
    // EXTERNAL: TITANIUM 0x005B30F0 SidlManager033_guess::Piece1E_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100586D0 SidlManager033_guess::Piece1E_guess
    void* Piece1E_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
    // EXTERNAL: TITANIUM 0x005B4A10 SidlManager033_guess::Piece1F_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A2C0 SidlManager033_guess::Piece1F_guess
    void* Piece1F_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
    // EXTERNAL: TITANIUM 0x005B2E40 SidlManager033_guess::Piece20_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10058420 SidlManager033_guess::Piece20_guess
    void* Piece20_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
    // EXTERNAL: TITANIUM 0x005B3190 SidlManager033_guess::Piece21_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10058770 SidlManager033_guess::Piece21_guess
    void* Piece21_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
    // EXTERNAL: TITANIUM 0x005B3210 SidlManager033_guess::Piece22_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100587F0 SidlManager033_guess::Piece22_guess
    void* Piece22_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
    // EXTERNAL: TITANIUM 0x005B32A0 SidlManager033_guess::Piece23_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10058880 SidlManager033_guess::Piece23_guess
    void* Piece23_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
    // EXTERNAL: TITANIUM 0x005B3330 SidlManager033_guess::Piece24_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10058910 SidlManager033_guess::Piece24_guess
    void* Piece24_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
    // EXTERNAL: TITANIUM 0x005B33C0 SidlManager033_guess::Piece25_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100589A0 SidlManager033_guess::Piece25_guess
    void* Piece25_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
    // EXTERNAL: TITANIUM 0x005B2D80 SidlManager033_guess::Piece26_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10058360 SidlManager033_guess::Piece26_guess
    void* Piece26_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);

    void* MakePiece_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
    void* MakeGeneral_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 SuiteFormat033_guess
// EXTERNAL: TITANIUM 0x005738B0 SuiteFormat033_guess
void SuiteFormat033_guess(CXStr* out_guess, const char* format_guess, ...);
// EXTERNAL: TITANIUM_EQMAIN 0x100961A0 UiErrorLog033_guess
// EXTERNAL: TITANIUM 0x0060B580 UiErrorLog033_guess
void __cdecl UiErrorLog033_guess(const char* msg_guess);

// FUNCTION: TITANIUM_EQMAIN 0x1005B610
// FUNCTION: TITANIUM 0x005B5C70
// Resolves a named screen-piece template, creating and registering it from the XML when absent; logs failure.
void* SidlManager033_guess::FindScreenPieceTemplate_guess(const CXStr& name_guess)
{
    void* result_guess = LookupTemplate_guess(templates_e8_guess, templates_f8_guess, name_guess);
    if (result_guess == 0) {
        for (int i = 0; i < xml_114_guess.Count_guess(); i++) {
            if (xml_114_guess.IsChained_guess(0xe, i)) {
                XmlNode033_guess* node_guess = xml_114_guess.FindNode_guess(i, name_guess);
                if (node_guess != 0) {
                    AddScreenPiece_guess(CreateScreenPiece_guess(node_guess));
                    result_guess = LookupTemplate_guess(templates_e8_guess, templates_f8_guess, name_guess);
                    break;
                }
            }
        }
        if (result_guess == 0) {
            CXStr msg_guess;
            SuiteFormat033_guess(&msg_guess, "ScreenPiece %s referenced but not found in XML.", (char*)name_guess);
            UiErrorLog033_guess((char*)msg_guess);
        }
    }
    return result_guess;
}

// FUNCTION: TITANIUM 0x005B5DC0
// Creates the UI screen piece selected by the spec's last kind code, dispatching to the matching piece factory.
void* SidlManager033_guess::MakePiece_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess)
{
    int kind_guess = 0;
    if (spec_guess->count_04_guess > 0) {
        int last_guess = spec_guess->count_04_guess - 1;
        kind_guess = spec_guess->pages_14_guess[last_guess >> spec_guess->shift_10_guess]
                                               [last_guess & spec_guess->mask_0c_guess];
    }
    switch (kind_guess) {
    case 0x17:
        return MakeGeneral_guess(parent_guess, spec_guess);
    case 0x26:
        return Piece26_guess(parent_guess, spec_guess);
    case 0x20:
        return Piece20_guess(parent_guess, spec_guess);
    case 0x16:
        return Piece16_guess(parent_guess, spec_guess);
    case 0x1b:
        return Piece1B_guess(parent_guess, spec_guess);
    case 0x1c:
        return Piece1C_guess(parent_guess, spec_guess);
    case 0x1d:
        return Piece1D_guess(parent_guess, spec_guess);
    case 0x1e:
        return Piece1E_guess(parent_guess, spec_guess);
    case 0x1f:
        return Piece1F_guess(parent_guess, spec_guess);
    case 0x21:
        return Piece21_guess(parent_guess, spec_guess);
    case 0x22:
        return Piece22_guess(parent_guess, spec_guess);
    case 0x23:
        return Piece23_guess(parent_guess, spec_guess);
    case 0x24:
        return Piece24_guess(parent_guess, spec_guess);
    case 0x25:
        return Piece25_guess(parent_guess, spec_guess);
    default:
        return 0;
    }
}

// FUNCTION: TITANIUM 0x005B3AB0
// Builds a general SIDL screen window, using the extended variant when the spec is flagged, and copies its text.
void* SidlManager033_guess::MakeGeneral_guess(Parent033_guess* parent_guess, Spec033_guess* spec_guess)
{
    CButtonWnd_guess* obj_guess;
    if (spec_guess->flag_6c_guess == 0 &&
        (spec_guess->holder_70_guess == 0 || spec_guess->holder_70_guess->field_08_guess == 0)) {
        obj_guess = new CButtonWnd_guess(parent_guess, spec_guess->id_24_guess, spec_guess->rect_48_guess,
            spec_guess->point1_b0_guess, spec_guess->point2_b8_guess,
            spec_guess->color_7c_guess[0], spec_guess->color_7c_guess[1], spec_guess->color_7c_guess[2],
            spec_guess->color_7c_guess[3], spec_guess->color_7c_guess[4], spec_guess->color_7c_guess[5],
            spec_guess->color_7c_guess[6], spec_guess->color_7c_guess[7], spec_guess->color_7c_guess[8],
            spec_guess->color_7c_guess[9]);
    } else {
        obj_guess = new Screen184_guess(parent_guess, spec_guess->id_24_guess, spec_guess->rect_48_guess,
            spec_guess->point1_b0_guess, spec_guess->point2_b8_guess,
            spec_guess->color_7c_guess[0], spec_guess->color_7c_guess[1], spec_guess->color_7c_guess[2],
            spec_guess->color_7c_guess[3], spec_guess->color_7c_guess[4], spec_guess->color_7c_guess[5],
            spec_guess->color_7c_guess[6], spec_guess->color_7c_guess[7], spec_guess->color_7c_guess[8],
            spec_guess->color_7c_guess[9]);
        if (spec_guess->holder_70_guess != 0 && spec_guess->holder_70_guess->field_08_guess != 0 &&
            parent_guess != 0 && parent_guess->Contains016_guess(0xe)) {
            parent_guess->AddChild_guess(&spec_guess->holder_70_guess, obj_guess);
        }
    }
    if (obj_guess != 0) {
        obj_guess->flags_64_guess |= 0x40400;
        obj_guess->Slot48_guess(1, 1);
        obj_guess->Slot63_guess(&spec_guess->f74_guess);
        obj_guess->f98_guess = spec_guess->text_64_guess;
        obj_guess->f78_guess = spec_guess->text_64_guess;
    }
    return obj_guess;
}

/* A 0x1c-byte element whose destructor is out of line (the array delete calls it). */
struct SidlElem1C_guess
{
    char pad_0000_guess[0x1C];

    // EXTERNAL: TITANIUM_EQMAIN 0x1005B8B0 SidlElem1C_guess::~SidlElem1C_guess
    // EXTERNAL: TITANIUM 0x005B5F10 SidlElem1C_guess::~SidlElem1C_guess
    ~SidlElem1C_guess();
};

/* An array of element pointers at +0x10, count at +0x14. */
struct SidlArrayOwner_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ char pad_04_guess[0x0C];
    /*0x10*/ SidlElem1C_guess** elems_10_guess;
    /*0x14*/ int count_14_guess;

    void Clear_guess();
    ~SidlArrayOwner_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005BFC0
// FUNCTION: TITANIUM 0x005B6620
// Frees every element of a SIDL array owner, then the array itself, and resets the count and state.
void SidlArrayOwner_guess::Clear_guess()
{
    for (int i = 0; i < count_14_guess; i++) {
        SidlElem1C_guess* elem = elems_10_guess[i];
        if (elem != 0) {
            delete[] elem;
        }
    }
    delete[] elems_10_guess;
    elems_10_guess = 0;
    count_14_guess = 0;
    field_00_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C030
// FUNCTION: TITANIUM 0x005B6690
// Destructor for the SIDL array owner: releases its SidlElem1C elements and empties the owner.
SidlArrayOwner_guess::~SidlArrayOwner_guess()
{
    Clear_guess();
}

/* The base of the derived class below: its virtual dtor is out of line in eqmain (0x10048190). */
struct SidlBase_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10048190 SidlBase_guess::~SidlBase_guess
    // EXTERNAL: TITANIUM 0x00593990 SidlBase_guess::~SidlBase_guess
    virtual ~SidlBase_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x100C0CC4 ??_7SidlDerived_guess@@6B@
// EXTERNAL: TITANIUM 0x00664F3C ??_7SidlDerived_guess@@6B@
struct SidlDerived_guess : public SidlBase_guess
{
    virtual ~SidlDerived_guess();
    void* ScalarDelete_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005C040
// FUNCTION: TITANIUM 0x005B66A0
// Empty destructor for a SIDL-derived screen object; performs no cleanup of its own.
SidlDerived_guess::~SidlDerived_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1005C050
// FUNCTION: TITANIUM 0x005B66B0
// Deleting destructor for a SIDL-derived object: runs its destructor and frees it when the delete flag is set.
void* SidlDerived_guess::ScalarDelete_guess(unsigned char flags)
{
    this->SidlDerived_guess::~SidlDerived_guess();
    if (flags & 1) {
        delete (void*)this;
    }
    return this;
}

/* An owner of 0x20-byte elements: element pointers at +0x10, count at +0x14 (as tu_031's ArrayOwner20_guess).
   Its out-of-line destructor only clears the array. */
struct ArrayOwner20Dtor_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ char pad_04_guess[0x0C];
    /*0x10*/ void** elems_10_guess;
    /*0x14*/ int count_14_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1005A480 ArrayOwner20Dtor_guess::Clear_guess
    // EXTERNAL: TITANIUM 0x005A67A0 ArrayOwner20Dtor_guess::Clear_guess
    void Clear_guess();
    ~ArrayOwner20Dtor_guess();
};

/* The same owner over 0x2C-byte elements. */
struct ArrayOwner2CDtor_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ char pad_04_guess[0x0C];
    /*0x10*/ void** elems_10_guess;
    /*0x14*/ int count_14_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1005A4F0 ArrayOwner2CDtor_guess::Clear_guess
    // EXTERNAL: TITANIUM 0x005B4B00 ArrayOwner2CDtor_guess::Clear_guess
    void Clear_guess();
    ~ArrayOwner2CDtor_guess();
};



// FUNCTION: TITANIUM_EQMAIN 0x1005B890
// FUNCTION: TITANIUM 0x005A73A0
ArrayOwner20Dtor_guess::~ArrayOwner20Dtor_guess()
{
    Clear_guess();
}


// FUNCTION: TITANIUM_EQMAIN 0x1005B8A0
// FUNCTION: TITANIUM 0x005B5EF0
ArrayOwner2CDtor_guess::~ArrayOwner2CDtor_guess()
{
    Clear_guess();
}

/* ---- the SIDL loader (0x1005BA50) ---- */

struct Point033_guess
{
    int x_guess;
    int y_guess;
};

/* The 0x18-byte texture record built from a node of kind 4. */
struct TextureInfo033_guess
{
    /*0x00*/ unsigned char valid_guess;
    /*0x01*/ char pad_01_guess[0x03];
    /*0x04*/ int field_04_guess;
    /*0x08*/ CXStr text_08_guess;
    /*0x0C*/ int field_0c_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ int field_14_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x100577A0 TextureInfo033_guess::TextureInfo033_guess
    // EXTERNAL: TITANIUM 0x004D91A1 TextureInfo033_guess::TextureInfo033_guess
    TextureInfo033_guess(const CXStr& text_guess, const Point033_guess& point_guess);
};

/* A node of the XML data: the name string at +0x18, a point at +0x3C. */
struct XmlNode033_guess
{
    /*0x00*/ char pad_00_guess[0x18];
    /*0x18*/ CXStr text_18_guess;
    /*0x1C*/ char pad_1c_guess[0x20];
    /*0x3C*/ Point033_guess point_3c_guess;

    Point033_guess GetPoint_guess() const { return point_3c_guess; }
};

/* A point (8 bytes) returned by CopyPair through a hidden pointer: its destructor makes it non-trivial. */
struct Pt033_guess
{
    int x_guess;
    int y_guess;

    Pt033_guess(int x_guess, int y_guess) : x_guess(x_guess), y_guess(y_guess) {}
    Pt033_guess(const Pt033_guess& other_guess) : x_guess(other_guess.x_guess), y_guess(other_guess.y_guess) {}
    ~Pt033_guess() {}
};

/* A rectangle built from a position and a size. */
struct Rect033_guess
{
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;

    Rect033_guess(const Pt033_guess& pos_guess, const Pt033_guess& size_guess)
        : left_guess(pos_guess.x_guess), top_guess(pos_guess.y_guess),
          right_guess(pos_guess.x_guess + size_guess.x_guess),
          bottom_guess(pos_guess.y_guess + size_guess.y_guess) {}
};

// EXTERNAL: TITANIUM_EQMAIN 0x10057A30 CopyPair033_guess
// EXTERNAL: TITANIUM 0x005B2450 CopyPair033_guess
Pt033_guess CopyPair033_guess(const void* src_guess);

/* A 0xE8-byte element: the key CXStr at +0x20, three pairs at +0x24/+0x48/+0x6C, a handle at +0x90. */
struct SidlElem033_guess
{
    char pad_00_guess[0x20];
    CXStr key_20_guess;
    char piece_24_guess[0x24];
    char piece_48_guess[0x24];
    char piece_6c_guess[0x24];
    int handle_90_guess;
    char pad_94_guess[0xE8 - 0x94];
};

/* A segmented array: count, a spare word, the index mask and shift, the block table. */
struct SegArray033_guess
{
    int count_00_guess;
    int pad_04_guess;
    unsigned int mask_08_guess;
    int shift_0c_guess;
    SidlElem033_guess** blocks_10_guess;

    SidlElem033_guess& operator[](int index_guess) const
    {
        return blocks_10_guess[index_guess >> shift_0c_guess][mask_08_guess & index_guess];
    }
};

/* A node of kind 6: name at +0x18, flag bytes at +0x20, strides at +0x24/+0x28, the segmented array at +0x2C. */
struct SidlLoadSrc033_guess
{
    char pad_00_guess[0x18];
    CXStr name_18_guess;
    int field_1c_guess;
    char f20_guess;
    char f21_guess;
    char f22_guess;
    char pad_23_guess;
    int f24_guess;
    int f28_guess;
    SegArray033_guess frames_2c_guess;
};

/* The 0x4C-byte texture animation built from a node of kind 6: vptr, a CXStr name at +04, the sheet list at +08. */
class Piece4C033_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10074850 ??0Piece4C033_guess@@QAE@ABUCXStr@@@Z
    // EXTERNAL: TITANIUM 0x005B1E00 ??0Piece4C033_guess@@QAE@ABUCXStr@@@Z
    Piece4C033_guess(const CXStr& name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A9E0 ??0Piece4C033_guess@@QAE@ABV0@@Z
    // EXTERNAL: TITANIUM 0x005B5060 ??0Piece4C033_guess@@QAE@ABV0@@Z
    Piece4C033_guess(const Piece4C033_guess& other_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10074900 Piece4C033_guess::~Piece4C033_guess
    // EXTERNAL: TITANIUM 0x005B1EB0 Piece4C033_guess::~Piece4C033_guess
    virtual ~Piece4C033_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10074B10 Piece4C033_guess::AddFrame_guess
    // EXTERNAL: TITANIUM 0x005B20E0 Piece4C033_guess::AddFrame_guess
    void AddFrame_guess(int handle_guess, Pt033_guess pt_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10074C00 Piece4C033_guess::AddFrame2_guess
    // EXTERNAL: TITANIUM 0x005B21D0 Piece4C033_guess::AddFrame2_guess
    void AddFrame2_guess(void* entry_guess, const Rect033_guess* rect_guess, int handle_guess, Pt033_guess pt_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100745A0 Piece4C033_guess::SetCurCell_guess
    // EXTERNAL: TITANIUM 0x005B1AB0 Piece4C033_guess::SetCurCell_guess
    void SetCurCell_guess(int cell_guess);

    CXStr name_04_guess;           // 0x04
    int sheets_08_guess[4];        // 0x08
    int f18_guess;                 // 0x18
    int frame_1c_guess;            // 0x1C
    int f20_guess;                 // 0x20
    int f24_guess;                 // 0x24
    int f28_guess;                 // 0x28
    char f2c_guess;                // 0x2C
    char f2d_guess;                // 0x2D
    char enabled_2e_guess;         // 0x2E
    char column_major_2f_guess;    // 0x2F
    int stride_x_30_guess;         // 0x30
    int stride_y_34_guess;         // 0x34
    int cur_cell_38_guess;         // 0x38
    int rect_3c_guess[4];          // 0x3C
};

/* A 0x48-byte record (the kind-0xA copy): a name at +0, thirteen words, four words. */
struct ExtCopy033_guess
{
    /*0x00*/ CXStr name_00_guess;
    /*0x04*/ int values_04_guess[13];
    /*0x38*/ int v38_guess;
    /*0x3C*/ int v3c_guess;
    /*0x40*/ int v40_guess;
    /*0x44*/ int v44_guess;
};

/* A 0x2C-byte record: a name at +0 and ten template ids at +4. */
struct TemplateRefTen033_guess
{
    /*0x00*/ CXStr name_00_guess;
    /*0x04*/ int ids_04_guess[10];
};

/* The 0xC0-byte XML block built from a node of kind 0xB. */
struct XmlBlock033_guess
{
    /*0x00*/ CXStr name_00_guess;
    /*0x04*/ TemplateRefTen033_guess a_04_guess;
    /*0x30*/ TemplateRefTen033_guess b_30_guess;
    /*0x5C*/ ExtCopy033_guess c_5c_guess;
    /*0xA4*/ unsigned char f_a4_guess;
    /*0xA5*/ char pad_a5_guess[0x03];
    /*0xA8*/ int f_a8_guess;
    /*0xAC*/ CXStr g_ac_guess;
    /*0xB0*/ int f_b0_guess;
    /*0xB4*/ int f_b4_guess;
    /*0xB8*/ int f_b8_guess;
    /*0xBC*/ int f_bc_guess;
};

/* The 0x3C-byte reference built from a node of kind 0xD. */
struct RefOut033_guess
{
    /*0x00*/ CXStr key_00_guess;
    /*0x04*/ TemplateRefTen033_guess ref_04_guess;
    /*0x30*/ void* a_30_guess;
    /*0x34*/ void* b_34_guess;
    /*0x38*/ void* c_38_guess;
};

/* The 0x2DC-byte template set built from a node of kind 0xC. */
struct TemplateSet033_guess
{
    /*0x00*/ CXStr name_00_guess;
    /*0x04*/ char pad_04_guess[0x2D8];
};

/* A counted array of texture records (count +0, elements +4, capacity +8, a flag +0xC). */
struct TextureArray033_guess
{
    /*0x00*/ int count_00_guess;
    /*0x04*/ TextureInfo033_guess** elems_04_guess;
    /*0x08*/ int capacity_08_guess;
    /*0x0C*/ char valid_0c_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 TextureArray033_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x00574C10 TextureArray033_guess::Reserve_guess
    void Reserve_guess(int newCount_guess);

    void Add_guess(TextureInfo033_guess* elem_guess)
    {
        int index_guess = count_00_guess;
        if (index_guess >= 0) {
            Reserve_guess(index_guess + 1);
            if (elems_04_guess != 0) {
                count_00_guess = index_guess + 1;
                elems_04_guess[index_guess] = elem_guess;
            }
        }
    }
};

/* The same array over 0x2C-byte elements. */
struct TemplateRefArray033_guess
{
    /*0x00*/ int count_00_guess;
    /*0x04*/ TemplateRefTen033_guess** elems_04_guess;
    /*0x08*/ int capacity_08_guess;
    /*0x0C*/ char valid_0c_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 TemplateRefArray033_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x00574C10 TemplateRefArray033_guess::Reserve_guess
    void Reserve_guess(int newCount_guess);

    void Add_guess(TemplateRefTen033_guess* elem_guess)
    {
        int index_guess = count_00_guess;
        if (index_guess >= 0) {
            Reserve_guess(index_guess + 1);
            if (elems_04_guess != 0) {
                count_00_guess = index_guess + 1;
                elems_04_guess[index_guess] = elem_guess;
            }
        }
    }
};

/* The same array over 0xC0-byte elements. */
struct XmlBlockArray033_guess
{
    /*0x00*/ int count_00_guess;
    /*0x04*/ XmlBlock033_guess** elems_04_guess;
    /*0x08*/ int capacity_08_guess;
    /*0x0C*/ char valid_0c_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 XmlBlockArray033_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x00574C10 XmlBlockArray033_guess::Reserve_guess
    void Reserve_guess(int newCount_guess);

    void Add_guess(XmlBlock033_guess* elem_guess)
    {
        int index_guess = count_00_guess;
        if (index_guess >= 0) {
            Reserve_guess(index_guess + 1);
            if (elems_04_guess != 0) {
                count_00_guess = index_guess + 1;
                elems_04_guess[index_guess] = elem_guess;
            }
        }
    }
};

/* The same array over 0x3C-byte elements. */
struct RefOutArray033_guess
{
    /*0x00*/ int count_00_guess;
    /*0x04*/ RefOut033_guess** elems_04_guess;
    /*0x08*/ int capacity_08_guess;
    /*0x0C*/ char valid_0c_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 RefOutArray033_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x00574C10 RefOutArray033_guess::Reserve_guess
    void Reserve_guess(int newCount_guess);

    void Add_guess(RefOut033_guess* elem_guess)
    {
        int index_guess = count_00_guess;
        if (index_guess >= 0) {
            Reserve_guess(index_guess + 1);
            if (elems_04_guess != 0) {
                count_00_guess = index_guess + 1;
                elems_04_guess[index_guess] = elem_guess;
            }
        }
    }
};

/* The same array over CXStr values (assigned, not stored by pointer). */
struct CXStrArray033_guess
{
    /*0x00*/ int count_00_guess;
    /*0x04*/ CXStr* elems_04_guess;
    /*0x08*/ int capacity_08_guess;
    /*0x0C*/ char valid_0c_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10058DF0 CXStrArray033_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x004CB35E CXStrArray033_guess::Reserve_guess
    void Reserve_guess(int newCount_guess);

    void Add_guess(const CXStr& text_guess)
    {
        int index_guess = count_00_guess;
        if (index_guess >= 0) {
            Reserve_guess(index_guess + 1);
            if (elems_04_guess != 0) {
                count_00_guess = index_guess + 1;
                elems_04_guess[index_guess] = text_guess;
            }
        }
    }
};

/* The XML data manager at +0x114: its error text at +0xB0. */
struct XmlManager033_guess
{
    /*0x000*/ char pad_00_guess[0xB0];
    /*0x0B0*/ CXStr error_b0_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x100734D0 XmlManager033_guess::Read_guess
    // EXTERNAL: TITANIUM 0x005C4230 XmlManager033_guess::Read_guess
    bool Read_guess(void* som_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10072920 XmlManager033_guess::Validate_guess
    // EXTERNAL: TITANIUM 0x005C3680 XmlManager033_guess::Validate_guess
    bool Validate_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10072360 XmlManager033_guess::Count_guess
    // EXTERNAL: TITANIUM 0x005C30C0 XmlManager033_guess::Count_guess
    int Count_guess(int kind_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10072310 XmlManager033_guess::Get_guess
    // EXTERNAL: TITANIUM 0x005C3070 XmlManager033_guess::Get_guess
    XmlNode033_guess* Get_guess(int kind_guess, int index_guess);
};

/* The XML/SOM document at +0x1C8: its error text at +0x7C. */
struct Som033_guess
{
    /*0x000*/ char pad_00_guess[0x7C];
    /*0x07C*/ CXStr error_7c_guess;
    /*0x080*/ char pad_80_guess[0x18];

    // EXTERNAL: TITANIUM_EQMAIN 0x1004C190 Som033_guess::Read_guess
    // EXTERNAL: TITANIUM 0x00597990 Som033_guess::Read_guess
    bool Read_guess(const CXStr& path_guess, const CXStr& defaultPath_guess, const CXStr& file_guess);
};

struct WndMgr033_guess;

/* The UI singleton at 0x102E27EC: its first field is the window manager. */
struct SuiteUi033_guess
{
    WndMgr033_guess* wndMgr_guess;
};

struct WndMgr033_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10055260 WndMgr033_guess::Notify_guess
    // EXTERNAL: TITANIUM 0x005AE9F0 WndMgr033_guess::Notify_guess
    void Notify_guess(int a_guess, int b_guess, int c_guess);
};

#define g_pSuiteUi033_guess SUITE_GLOBAL(SuiteUi033_guess*, 0x0099D334, 0x102E27EC)

/* The SIDL manager (0x268 bytes): five pointer arrays and one string array at +0x14 .. +0x64,
   the XML table at +0x114 and the SOM document at +0x1C8. */
struct SidlLoader033_guess
{
    /*0x000*/ char pad_000_guess[0x04];
    /*0x004*/ int field_04_guess;
    /*0x008*/ int field_08_guess;
    /*0x00C*/ int field_0c_guess;
    /*0x010*/ int field_10_guess;
    /*0x014*/ TextureArray033_guess textures_14_guess;
    /*0x024*/ TemplateRefArray033_guess refs_24_guess;
    /*0x034*/ XmlBlockArray033_guess blocks_34_guess;
    /*0x044*/ RefOutArray033_guess refs_44_guess;
    /*0x054*/ CXStrArray033_guess names_54_guess;
    /*0x064*/ char sets_64_guess[0x10];
    /*0x074*/ char table_74_guess[0x1C];
    /*0x090*/ char pieces_90_guess[0x10];
    /*0x0A0*/ char table_a0_guess[0x1C];
    /*0x0BC*/ char boxes_bc_guess[0x10];
    /*0x0CC*/ char table_cc_guess[0x1C];
    /*0x0E8*/ char screenPieces_e8_guess[0x10];
    /*0x0F8*/ char table_f8_guess[0x1C];
    /*0x114*/ XmlManager033_guess xml_114_guess;
    /*0x1C8*/ Som033_guess som_1c8_guess;
    /*0x260*/ unsigned char failed_260_guess;
    /*0x261*/ char pad_261_guess[0x03];
    /*0x264*/ CXStr error_264_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10059900 SidlLoader033_guess::Reset_guess
    // EXTERNAL: TITANIUM 0x005B40B0 SidlLoader033_guess::Reset_guess
    void Reset_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10059010 SidlLoader033_guess::FindNameEntry_guess
    // EXTERNAL: TITANIUM 0x005B37E0 SidlLoader033_guess::FindNameEntry_guess
    void* FindNameEntry_guess(const CXStr* key_guess);
    Piece4C033_guess BuildPiece4C_guess(const SidlLoadSrc033_guess& src_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005AAE0 SidlLoader033_guess::FindCopy_guess
    // EXTERNAL: TITANIUM 0x005B5140 SidlLoader033_guess::FindCopy_guess
    ExtCopy033_guess FindCopy_guess(XmlNode033_guess* node_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A660 SidlLoader033_guess::FindTemplateRefTen_guess
    // EXTERNAL: TITANIUM 0x005B4CE0 SidlLoader033_guess::FindTemplateRefTen_guess
    TemplateRefTen033_guess FindTemplateRefTen_guess(XmlNode033_guess* node_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005ACE0 SidlLoader033_guess::BuildXmlBlock_guess
    // EXTERNAL: TITANIUM 0x005B5340 SidlLoader033_guess::BuildXmlBlock_guess
    XmlBlock033_guess BuildXmlBlock_guess(XmlNode033_guess* node_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005AF50 SidlLoader033_guess::MakeRef_guess
    // EXTERNAL: TITANIUM 0x005B55B0 SidlLoader033_guess::MakeRef_guess
    RefOut033_guess MakeRef_guess(XmlNode033_guess* node_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005B110 SidlLoader033_guess::BuildTemplateSet_guess
    // EXTERNAL: TITANIUM 0x005B5770 SidlLoader033_guess::BuildTemplateSet_guess
    TemplateSet033_guess BuildTemplateSet_guess(XmlNode033_guess* node_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A0B0 SidlLoader033_guess::AddPiece4C_guess
    // EXTERNAL: TITANIUM 0x005B4800 SidlLoader033_guess::AddPiece4C_guess
    void AddPiece4C_guess(Piece4C033_guess* piece_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A160 SidlLoader033_guess::AddBox_guess
    // EXTERNAL: TITANIUM 0x005B48B0 SidlLoader033_guess::AddBox_guess
    void AddBox_guess(ExtCopy033_guess* box_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A110 SidlLoader033_guess::AddSet_guess
    // EXTERNAL: TITANIUM 0x005B4860 SidlLoader033_guess::AddSet_guess
    void AddSet_guess(TemplateSet033_guess* set_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A210 SidlLoader033_guess::AddScreenPiece_guess
    // EXTERNAL: TITANIUM 0x005B4960 SidlLoader033_guess::AddScreenPiece_guess
    void AddScreenPiece_guess(void* piece_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10057E00 SidlLoader033_guess::CreateScreenPiece_guess
    // EXTERNAL: TITANIUM 0x005B2820 SidlLoader033_guess::CreateScreenPiece_guess
    void* CreateScreenPiece_guess(XmlNode033_guess* node_guess);

    void Load_guess(const CXStr& path_guess, const CXStr& defaultPath_guess, const CXStr& file_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005B8C0
// @early-stop: tiebreak, diff ndiff=15, first-diff shape
// FUNCTION: TITANIUM 0x005B5F20
// Builds a texture-animation piece from its source: copies strides, adds every frame, and starts at cell zero.
Piece4C033_guess SidlLoader033_guess::BuildPiece4C_guess(const SidlLoadSrc033_guess& src_guess)
{
    int i_guess = 0;
    Piece4C033_guess anim_guess(src_guess.name_18_guess);
    anim_guess.f2d_guess = src_guess.f20_guess;
    anim_guess.enabled_2e_guess = src_guess.f21_guess;
    anim_guess.column_major_2f_guess = src_guess.f22_guess;
    anim_guess.stride_y_34_guess = src_guess.f28_guess;
    anim_guess.stride_x_30_guess = src_guess.f24_guess;
    for (; i_guess < src_guess.frames_2c_guess.count_00_guess; i_guess++) {
        SidlElem033_guess* elem_guess = &src_guess.frames_2c_guess[i_guess];
        void* entry_guess = FindNameEntry_guess(&elem_guess->key_20_guess);
        if (entry_guess == 0) {
            anim_guess.AddFrame_guess(elem_guess->handle_90_guess, Pt033_guess(0, 0));
        } else {
            Rect033_guess rc_guess(CopyPair033_guess(elem_guess->piece_24_guess),
                CopyPair033_guess(elem_guess->piece_48_guess));
            anim_guess.AddFrame2_guess(entry_guess, &rc_guess, elem_guess->handle_90_guess,
                CopyPair033_guess(elem_guess->piece_6c_guess));
        }
    }
    anim_guess.SetCurCell_guess(0);
    return anim_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005BA50
// @early-stop: budget, structural ndiff=206, first-diff eh_state
// FUNCTION: TITANIUM 0x005B60B0
// Loads and validates a SIDL UI skin file, fills its asset and template tables, and notifies the window manager.
void SidlLoader033_guess::Load_guess(const CXStr& path_guess, const CXStr& defaultPath_guess,
    const CXStr& file_guess)
{
    failed_260_guess = 0;
    Reset_guess();

    if (!som_1c8_guess.Read_guess(path_guess, defaultPath_guess, file_guess)) {
        UiErrorLog033_guess((char*)som_1c8_guess.error_7c_guess);
        error_264_guess = "Error reading XML.";
        failed_260_guess = 1;
        return;
    }
    if (!xml_114_guess.Read_guess(&som_1c8_guess)) {
        error_264_guess = "Error reading XML/SOM.";
        failed_260_guess = 1;
        return;
    }
    if (!xml_114_guess.Validate_guess()) {
        UiErrorLog033_guess((char*)xml_114_guess.error_b0_guess);
        error_264_guess = "Error validating symbol table.";
        failed_260_guess = 1;
        return;
    }

    field_04_guess = 0x13;
    field_08_guess = 0x12;
    field_0c_guess = 0x11;
    field_10_guess = 0x10;

    int count_guess = xml_114_guess.Count_guess(4);
    for (int index_guess = 0; index_guess < count_guess; index_guess++) {
        XmlNode033_guess* node_guess = xml_114_guess.Get_guess(4, index_guess);
        TextureInfo033_guess* info_guess = new TextureInfo033_guess(node_guess->text_18_guess,
            node_guess->GetPoint_guess());
        info_guess->field_14_guess = -1;
        textures_14_guess.Add_guess(info_guess);
    }

    count_guess = xml_114_guess.Count_guess(6);
    for (int index_guess = 0; index_guess < count_guess; index_guess++) {
        XmlNode033_guess* node_guess = xml_114_guess.Get_guess(6, index_guess);
        AddPiece4C_guess(new Piece4C033_guess(BuildPiece4C_guess(*(const SidlLoadSrc033_guess*)node_guess)));
    }

    count_guess = xml_114_guess.Count_guess(0xA);
    for (int index_guess = 0; index_guess < count_guess; index_guess++) {
        XmlNode033_guess* node_guess = xml_114_guess.Get_guess(0xA, index_guess);
        AddBox_guess(new ExtCopy033_guess(FindCopy_guess(node_guess)));
    }

    count_guess = xml_114_guess.Count_guess(7);
    for (int index_guess = 0; index_guess < count_guess; index_guess++) {
        XmlNode033_guess* node_guess = xml_114_guess.Get_guess(7, index_guess);
        refs_24_guess.Add_guess(new TemplateRefTen033_guess(FindTemplateRefTen_guess(node_guess)));
    }

    count_guess = xml_114_guess.Count_guess(0xB);
    for (int index_guess = 0; index_guess < count_guess; index_guess++) {
        XmlNode033_guess* node_guess = xml_114_guess.Get_guess(0xB, index_guess);
        blocks_34_guess.Add_guess(new XmlBlock033_guess(BuildXmlBlock_guess(node_guess)));
    }

    count_guess = xml_114_guess.Count_guess(0xD);
    for (int index_guess = 0; index_guess < count_guess; index_guess++) {
        XmlNode033_guess* node_guess = xml_114_guess.Get_guess(0xD, index_guess);
        refs_44_guess.Add_guess(new RefOut033_guess(MakeRef_guess(node_guess)));
    }

    count_guess = xml_114_guess.Count_guess(0xC);
    for (int index_guess = 0; index_guess < count_guess; index_guess++) {
        XmlNode033_guess* node_guess = xml_114_guess.Get_guess(0xC, index_guess);
        AddSet_guess(new TemplateSet033_guess(BuildTemplateSet_guess(node_guess)));
    }

    count_guess = xml_114_guess.Count_guess(0xE);
    for (int index_guess = 0; index_guess < count_guess; index_guess++) {
        XmlNode033_guess* node_guess = xml_114_guess.Get_guess(0xE, index_guess);
        AddScreenPiece_guess(CreateScreenPiece_guess(node_guess));
    }

    count_guess = xml_114_guess.Count_guess(0x26);
    for (int index_guess = 0; index_guess < count_guess; index_guess++) {
        XmlNode033_guess* node_guess = xml_114_guess.Get_guess(0x26, index_guess);
        names_54_guess.Add_guess(node_guess->text_18_guess);
    }

    g_pSuiteUi033_guess->wndMgr_guess->Notify_guess(0, 0x1d, 0);
}
