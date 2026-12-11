// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 26 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// Object the three functions read: a pair at +0x1c/+0x20 and three fields at +0x24..+0x2c.
struct PairObj_guess {
    char pad_00_guess[0x1c];
    int f1c;           // +0x1c
    int f20;           // +0x20
    unsigned int f24;  // +0x24
    unsigned int f28;  // +0x28
    unsigned int f2c;  // +0x2c
};

// Base of the class below (vtable eqmain 0x100C0B84): its virtual dtor 0x10057930 is not defined in this file.
class CParamClass_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 ??1CParamClass_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B2350 ??1CParamClass_guess@@UAE@XZ
    virtual ~CParamClass_guess();
};

// Derived block with vtable 0x100C0BCC: its dtor stores that vtable, then tail-jumps to the base dtor.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0BCC ??_7CParamFrameTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E54 ??_7CParamFrameTemplate_guess@@6B@
class CParamFrameTemplate_guess : public CParamClass_guess
{
public:
    void* Delete_guess(unsigned char flags_guess);
    virtual ~CParamFrameTemplate_guess();
};

// Global operator delete (0x100989A1 in eqmain), declared without <new>.
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p_guess);

// FUNCTION: TITANIUM_EQMAIN 0x10057A00
// FUNCTION: TITANIUM 0x005B2420
// Virtual destructor for an otherwise empty UI object; it only runs the base class destructor.
CParamFrameTemplate_guess::~CParamFrameTemplate_guess() {}

// Scalar deleting body: the dtor call, then operator delete when flag 1 is set.
// FUNCTION: TITANIUM_EQMAIN 0x10057A10
// FUNCTION: TITANIUM 0x005B2430
// Deleting destructor that destroys the UI object and frees it only when the low flag bit is set.
void* CParamFrameTemplate_guess::Delete_guess(unsigned char flags_guess)
{
    this->CParamFrameTemplate_guess::~CParamFrameTemplate_guess();
    if (flags_guess & 1) operator delete(this);
    return this;
}

struct Pt_guess {
    int x, y;
    Pt_guess(int x_guess, int y_guess) : x(x_guess), y(y_guess) {}
    ~Pt_guess() {}
};
struct Rc_guess {
    int l, t, r, b;
    Rc_guess(int l_guess, int t_guess, int r_guess, int b_guess)
        : l(l_guess), t(t_guess), r(r_guess), b(b_guess) {}
    Rc_guess(const Pt_guess& pos_guess, const Pt_guess& size_guess)
        : l(pos_guess.x), t(pos_guess.y), r(size_guess.x + pos_guess.x), b(size_guess.y + pos_guess.y) {}
};

// FUNCTION: TITANIUM_EQMAIN 0x10057A30
// FUNCTION: TITANIUM 0x005B2450
// Returns the point held in a paired record, used as a rectangle's origin or size.
Pt_guess CopyPair_guess(const PairObj_guess* src)
{
    return Pt_guess(src->f1c, src->f20);
}

// FUNCTION: TITANIUM_EQMAIN 0x10057A50
// FUNCTION: TITANIUM 0x005B2470
// Builds a rectangle from two paired records: the first gives the origin, the second the size.
Rc_guess SumPairs_guess(const PairObj_guess* a, const PairObj_guess* b)
{
    return Rc_guess(CopyPair_guess(a), CopyPair_guess(b));
}

// FUNCTION: TITANIUM_EQMAIN 0x10057AA0
// FUNCTION: TITANIUM 0x005B24C0
// Packs the three color-component bytes of a record into an opaque 0xFFRRGGBB value.
unsigned int PackColor_guess(const PairObj_guess* p)
{
    return ((p->f24 | 0xffffff00) << 8 | (p->f28 & 0xff)) << 8 | (p->f2c & 0xff);
}

/* A 0x2c-byte record whose first field is a refcounted string; it is copied member-wise. */
struct TextRecord_guess {
    /*0x00*/ CXStr text_guess;
    /*0x04*/ int f04_guess;
    /*0x08*/ int f08_guess;
    /*0x0C*/ int f0c_guess;
    /*0x10*/ int f10_guess;
    /*0x14*/ int f14_guess;
    /*0x18*/ int f18_guess;
    /*0x1C*/ int f1c_guess;
    /*0x20*/ int f20_guess;
    /*0x24*/ int f24_guess;
    /*0x28*/ int f28_guess;

    TextRecord_guess(const TextRecord_guess& other);
};

// FUNCTION: TITANIUM_EQMAIN 0x10057AD0
// FUNCTION: TITANIUM 0x005B24F0
// Copies a text record, duplicating its string and ten integer attribute fields.
TextRecord_guess::TextRecord_guess(const TextRecord_guess& other)
    : text_guess(other.text_guess), f04_guess(other.f04_guess), f08_guess(other.f08_guess),
      f0c_guess(other.f0c_guess), f10_guess(other.f10_guess), f14_guess(other.f14_guess),
      f18_guess(other.f18_guess), f1c_guess(other.f1c_guess), f20_guess(other.f20_guess),
      f24_guess(other.f24_guess), f28_guess(other.f28_guess) {
}

