// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 53 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

struct Hook_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D900 Hook_guess::Bind_guess
    // EXTERNAL: TITANIUM 0x005DAD00 Hook_guess::Bind_guess
    void Bind_guess(void* owner);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DA90 Hook_guess::Add_guess
    // EXTERNAL: TITANIUM 0x005DAE90 Hook_guess::Add_guess
    void Add_guess(void* item);
};

// The object at CTAFrame +0x74: both lookups return a CXStr by value (hidden return pointer first, then the key).
struct XMLTable053_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1008C860 XMLTable053_guess::Lookup_guess
    // EXTERNAL: TITANIUM 0x005DA060 XMLTable053_guess::Lookup_guess
    CXStr Lookup_guess(unsigned int key);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008CBD0 XMLTable053_guess::LookupPacked_guess
    // EXTERNAL: TITANIUM 0x005DA3D0 XMLTable053_guess::LookupPacked_guess
    CXStr LookupPacked_guess(unsigned int packed);
};

struct CTAFrame_guess {
    int m_00;        // +0x00
    int m_04;        // +0x04: its address goes to Hook_guess::Add_guess
    int m_08[20];    // +0x08..0x57, not yet known
    int m_58;        // +0x58
    int m_5c_guess[6];             // +0x5C..0x73, not yet known
    XMLTable053_guess m_74_guess;  // +0x74

    void Attach_guess(Hook_guess* hook);
    int Get58_guess();
    CXStr XmlRefError_guess(unsigned int key);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D990 CTAFrame_guess::ReadSourceText_guess
    // EXTERNAL: TITANIUM 0x005DAD90 CTAFrame_guess::ReadSourceText_guess
    CXStr ReadSourceText_guess();
    void CopySourceText_guess(CXStr& dst);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DB40 CTAFrame_guess::RegisterSlot_guess
    // EXTERNAL: TITANIUM 0x005DAF40 CTAFrame_guess::RegisterSlot_guess
    void RegisterSlot_guess(int* slot);
};

// Refcounted object: vtable at +0 (slot 0 is the deleting dtor), count at +4.
class SuiteRefBlock_guess {
public:
    virtual ~SuiteRefBlock_guess();
    int refs_guess;          // +0x04
};

struct XMLDataPtrHolder_guess {
    int m_00;                         // +0x00
    char m_04;                        // +0x04
    char pad_05_guess[3];             // +0x05..0x07
    SuiteRefBlock_guess* ptr_guess;   // +0x08
    void SetNewPtr_guess(SuiteRefBlock_guess* p);
    XMLDataPtrHolder_guess& Assign_guess(const XMLDataPtrHolder_guess& other);
};

// CXStr with its out-of-line character reader (0x10042A30, a member: this in ECX, one int argument, char result).
struct CXStrChar053_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A30 CXStrChar053_guess::GetChar_guess
    // EXTERNAL: TITANIUM 0x00571590 CXStrChar053_guess::GetChar_guess
    char GetChar_guess(int index_guess) const;
};

// Length of a CXStr: 0 for an empty handle.
static int CXStrLen053_guess(const CXStr* s)
{
    return s->Ptr != 0 ? s->Ptr->length : 0;
}

// One character of a CXStr: 0 past the end; a wide string goes through its reader (0x10042A30).
static char CXStrCharAt053_guess(const CXStr* s, int i)
{
    if (s->Ptr == 0)
        return 0;
    if (i >= s->Ptr->length)
        return 0;
    if (s->Ptr->encoding == 0)
        return s->Ptr->text[i];
    return ((const CXStrChar053_guess*)s)->GetChar_guess(i);
}

struct SuitePoint053_guess {
    int x_guess;
    int y_guess;
    SuitePoint053_guess(int x, int y) : x_guess(x), y_guess(y) {}
};

struct SuiteSize053_guess {
    int cx_guess;
    int cy_guess;
    SuiteSize053_guess() {}
    SuiteSize053_guess(int cx, int cy) : cx_guess(cx), cy_guess(cy) {}
};

// A rect: four ints, 16 bytes.
struct SuiteRect053_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C330 SuiteRect053_guess::SetPointSize_guess
    // EXTERNAL: TITANIUM 0x004D9139 SuiteRect053_guess::SetPointSize_guess
    void SetPointSize_guess(const SuitePoint053_guess& pt_guess, const SuiteSize053_guess& size_guess);
};

// A rect passed by value: its copy (0x10003570) is out of line.
struct SuiteRectArg053_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10003570 SuiteRectArg053_guess::SuiteRectArg053_guess
    // EXTERNAL: TITANIUM 0x004D911A SuiteRectArg053_guess::SuiteRectArg053_guess
    SuiteRectArg053_guess(const SuiteRect053_guess& src_guess);
};

// A frame piece: its draw (0x10074400) takes the piece rect, a clip rect, an int and a colour.
struct CTAFramePiece053_guess {
    int pad_00_guess[9];             // +0x00..0x23, not yet known
    SuiteSize053_guess size_guess;   // +0x24
    // EXTERNAL: TITANIUM_EQMAIN 0x10074400 CTAFramePiece053_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005B1910 CTAFramePiece053_guess::Draw_guess
    int Draw_guess(const SuiteRect053_guess& rect_guess, const SuiteRect053_guess& clip_guess,
                   int extra_guess, unsigned int color_guess);
};

// The frame draw object's layout: 13 piece pointers at +4.
struct CTAFrameDrawImpl053_guess {
    int m_00;                                    // +0x00
    CTAFramePiece053_guess* m_pieces_guess[13];  // +0x04..+0x37
    int m_38_guess;   // +0x38: bottom margin (buckets 0..2, 12)
    int m_3c_guess;   // +0x3C: right margin (buckets 9..12)
    int m_40_guess;   // +0x40: top margin (buckets 6..8, 12)
    int m_44_guess;   // +0x44: left margin (buckets 3..5, 12)

    SuiteRect053_guess* GetPieceRect_guess(SuiteRect053_guess* out_guess, const SuiteRect053_guess& frame_guess,
                                           int bucket_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100711B0 CTAFrameDrawImpl053_guess::CalcRect_guess
    // EXTERNAL: TITANIUM 0x005C03E0 CTAFrameDrawImpl053_guess::CalcRect_guess
    SuiteRect053_guess* CalcRect_guess(SuiteRect053_guess* out_guess, SuiteRectArg053_guess rc_guess);
    SuiteRect053_guess* AdjustPieceRect_guess(SuiteRect053_guess* out_guess,
                                              const SuiteRect053_guess& frame_guess, int bucket_guess);
    int Draw_guess(int a_guess, int b_guess, int bucket_guess);
};

// CTAFrameDraw: bucket walk. Draw_guess (0x10071800) is thiscall, 3 stack args, RET 0xC.
struct CTAFrameDraw053_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10071800 CTAFrameDraw053_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005C0A30 CTAFrameDraw053_guess::Draw_guess
    int Draw_guess(int a_guess, int b_guess, int bucket_guess);
    void IterBuckets_guess(int a_guess, int b_guess);
};

// Fills a rect from its four edges.
static inline SuiteRect053_guess* Out053_guess(SuiteRect053_guess* out_guess, int l, int t, int r, int b) {
    out_guess->left_guess = l;
    out_guess->top_guess = t;
    out_guess->right_guess = r;
    out_guess->bottom_guess = b;
    return out_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x100712C0
// FUNCTION: TITANIUM 0x005C04F0
// Computes the rectangle for one of a CTA frame's 13 layout pieces within the frame area.
// @early-stop: budget, structural ndiff=611, first-diff frame
SuiteRect053_guess* CTAFrameDrawImpl053_guess::GetPieceRect_guess(SuiteRect053_guess* out_guess,
                                                                  const SuiteRect053_guess& frame_guess,
                                                                  int bucket_guess) {
    SuiteRect053_guess rc = frame_guess;
    SuiteRect053_guess t0_guess, t2_guess, t3_guess, t5_guess, t6_guess, t8_guess, t9_guess, t11_guess;
    const SuiteRect053_guess* a_guess;
    const SuiteRect053_guess* b_guess;
    CTAFramePiece053_guess** p = m_pieces_guess;
    int l = rc.left_guess;
    int t = rc.top_guess;
    int r = rc.right_guess;
    int b = rc.bottom_guess;
    switch (bucket_guess) {
    case 0:
        if (p[0] != 0) {
            SuitePoint053_guess pt_guess(l, t);
            rc.SetPointSize_guess(pt_guess, p[0]->size_guess);
            *out_guess = rc;
            return out_guess;
        }
        return Out053_guess(out_guess, l, t, l, t);
    case 1:
        a_guess = GetPieceRect_guess(&t0_guess, frame_guess, 0);
        l = a_guess->right_guess;
        t = a_guess->top_guess;
        b_guess = GetPieceRect_guess(&t2_guess, frame_guess, 2);
        r = b_guess->left_guess;
        b = b_guess->top_guess;
        if (p[1] != 0)
            b = p[1]->size_guess.cy_guess + frame_guess.top_guess;
        return Out053_guess(out_guess, l, t, r, b);
    case 2:
        if (p[2] != 0)
            return Out053_guess(out_guess, r - p[2]->size_guess.cx_guess, t, r,
                                p[2]->size_guess.cy_guess + t);
        return Out053_guess(out_guess, r, t, r, t);
    case 3:
        if (p[3] != 0) {
            if (p[2] != 0)
                t = p[2]->size_guess.cy_guess + t;
            return Out053_guess(out_guess, r - p[3]->size_guess.cx_guess, t, r,
                                p[3]->size_guess.cy_guess + t);
        }
        return Out053_guess(out_guess, l, t, l, t);
    case 4:
        a_guess = GetPieceRect_guess(&t3_guess, frame_guess, 3);
        rc.left_guess = a_guess->left_guess;
        rc.top_guess = a_guess->bottom_guess;
        b_guess = GetPieceRect_guess(&t5_guess, frame_guess, 5);
        rc.right_guess = b_guess->right_guess;
        rc.bottom_guess = b_guess->top_guess;
        if (rc.top_guess > rc.bottom_guess) {
            SuiteSize053_guess size_guess(0, 0);
            SuitePoint053_guess pt_guess(0, 0);
            rc.SetPointSize_guess(pt_guess, size_guess);
        }
        if (p[4] != 0)
            rc.left_guess = frame_guess.right_guess - p[4]->size_guess.cx_guess;
        *out_guess = rc;
        return out_guess;
    case 5:
        if (p[5] != 0) {
            if (p[6] != 0)
                b -= p[6]->size_guess.cy_guess;
            t = b - p[5]->size_guess.cy_guess;
            return Out053_guess(out_guess, r - p[5]->size_guess.cx_guess, t, r,
                                p[5]->size_guess.cy_guess + t);
        }
        return Out053_guess(out_guess, r, b, r, b);
    case 6:
        if (p[6] != 0)
            return Out053_guess(out_guess, r - p[6]->size_guess.cx_guess,
                                b - p[6]->size_guess.cy_guess, r, b);
        return Out053_guess(out_guess, r, b, r, b);
    case 7:
        a_guess = GetPieceRect_guess(&t8_guess, frame_guess, 8);
        l = a_guess->right_guess;
        t = a_guess->bottom_guess;
        b_guess = GetPieceRect_guess(&t6_guess, frame_guess, 6);
        r = b_guess->left_guess;
        b = b_guess->bottom_guess;
        if (p[7] != 0)
            t = frame_guess.bottom_guess - p[7]->size_guess.cy_guess;
        return Out053_guess(out_guess, l, t, r, b);
    case 8:
        if (p[8] != 0)
            return Out053_guess(out_guess, l, b - p[8]->size_guess.cy_guess,
                                p[8]->size_guess.cx_guess + l, b);
        return Out053_guess(out_guess, l, b, l, b);
    case 9:
        if (p[9] != 0) {
            if (p[0] != 0)
                t = p[0]->size_guess.cy_guess + t;
            return Out053_guess(out_guess, l, t, p[9]->size_guess.cx_guess + l,
                                p[9]->size_guess.cy_guess + t);
        }
        return Out053_guess(out_guess, l, t, l, t);
    case 10:
        a_guess = GetPieceRect_guess(&t9_guess, frame_guess, 9);
        rc.left_guess = a_guess->left_guess;
        rc.top_guess = a_guess->bottom_guess;
        b_guess = GetPieceRect_guess(&t11_guess, frame_guess, 11);
        rc.right_guess = b_guess->right_guess;
        rc.bottom_guess = b_guess->top_guess;
        if (rc.top_guess > rc.bottom_guess) {
            SuiteSize053_guess size_guess(0, 0);
            SuitePoint053_guess pt_guess(0, 0);
            rc.SetPointSize_guess(pt_guess, size_guess);
        }
        if (p[10] != 0)
            rc.right_guess = p[10]->size_guess.cx_guess + frame_guess.left_guess;
        *out_guess = rc;
        return out_guess;
    case 11:
        if (p[11] != 0) {
            if (p[8] != 0)
                b -= p[8]->size_guess.cy_guess;
            t = b - p[11]->size_guess.cy_guess;
            return Out053_guess(out_guess, l, t, p[11]->size_guess.cx_guess + l,
                                p[11]->size_guess.cy_guess + t);
        }
        return Out053_guess(out_guess, l, b, l, b);
    case 12:
        return CalcRect_guess(out_guess, SuiteRectArg053_guess(frame_guess));
    }
    return Out053_guess(out_guess, 0, 0, 0, 0);
}

// FUNCTION: TITANIUM_EQMAIN 0x10071800
// FUNCTION: TITANIUM 0x005C0A30
// Draws one bucket's CTA frame piece inside the given clip rectangle, if the piece exists.
int CTAFrameDrawImpl053_guess::Draw_guess(int a_guess, int b_guess, int bucket_guess) {
    if (bucket_guess < 0 || bucket_guess >= 13)
        return 0;
    SuiteRect053_guess rect_guess;
    int result_guess = 0;
    GetPieceRect_guess(&rect_guess, *(const SuiteRect053_guess*)a_guess, bucket_guess);
    if (m_pieces_guess[bucket_guess] != 0)
        result_guess = m_pieces_guess[bucket_guess]->Draw_guess(rect_guess,
                                                               *(const SuiteRect053_guess*)b_guess,
                                                               -1, 0xff000000);
    return result_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10071860
// FUNCTION: TITANIUM 0x005C0A90
// Moves a frame piece inward by its side's margin, keeping the piece inside the frame border.
SuiteRect053_guess*CTAFrameDrawImpl053_guess::AdjustPieceRect_guess(SuiteRect053_guess* out_guess,
                                                                    const SuiteRect053_guess& frame_guess,
                                                                    int bucket_guess) {
    SuiteRect053_guess rect_guess;
    GetPieceRect_guess(&rect_guess, frame_guess, bucket_guess);
    switch (bucket_guess) {
    case 9:
        rect_guess.right_guess -= m_3c_guess;
        break;
    case 10:
        rect_guess.right_guess -= m_3c_guess;
        break;
    case 11:
        rect_guess.right_guess -= m_3c_guess;
        break;
    case 3:
        rect_guess.left_guess += m_44_guess;
        break;
    case 4:
        rect_guess.left_guess += m_44_guess;
        break;
    case 5:
        rect_guess.left_guess += m_44_guess;
        break;
    case 1:
        rect_guess.bottom_guess -= m_38_guess;
        break;
    case 0:
        rect_guess.bottom_guess -= m_38_guess;
        break;
    case 2:
        rect_guess.bottom_guess -= m_38_guess;
        break;
    case 6:
        rect_guess.top_guess += m_40_guess;
        break;
    case 8:
        rect_guess.top_guess += m_40_guess;
        break;
    case 7:
        rect_guess.top_guess += m_40_guess;
        break;
    case 12:
        rect_guess.right_guess -= m_3c_guess;
        rect_guess.bottom_guess -= m_38_guess;
        rect_guess.left_guess += m_44_guess;
        rect_guess.top_guess += m_40_guess;
        break;
    }
    out_guess->left_guess = rect_guess.left_guess;
    out_guess->top_guess = rect_guess.top_guess;
    out_guess->right_guess = rect_guess.right_guess;
    out_guess->bottom_guess = rect_guess.bottom_guess;
    return out_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x100719D0
// FUNCTION: TITANIUM 0x005C0C00
// Draws all 13 CTA frame pieces in order, stopping when a piece's draw reports failure.
void CTAFrameDraw053_guess::IterBuckets_guess(int a_guess, int b_guess) {
    for (int i = 0; i < 13; ++i) {
        if (Draw_guess(a_guess, b_guess, i) < 0)
            return;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10071A00
// FUNCTION: TITANIUM 0x005C2750
// Copies this CTA frame's XML source text into the caller's string.
void CTAFrame_guess::CopySourceText_guess(CXStr& dst) {
    dst = ReadSourceText_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10071A80
// FUNCTION: TITANIUM 0x005C27E0
// Replaces the holder's shared XML data block, releasing the old one and owning the new.
void XMLDataPtrHolder_guess::SetNewPtr_guess(SuiteRefBlock_guess* p) {
    if (ptr_guess != 0) {
        --ptr_guess->refs_guess;
        if (ptr_guess->refs_guess == 0) {
            delete ptr_guess;
            ptr_guess = 0;
        }
    }
    ptr_guess = p;
    if (p != 0) {
        p->refs_guess = 1;
    }
}

struct SuiteEntry_guess;
// EXTERNAL: TITANIUM_EQMAIN 0x1008D8E0 EntryValue
// EXTERNAL: TITANIUM 0x005DACE0 EntryValue
extern "C" int __cdecl EntryValue(SuiteEntry_guess** entry);
// EXTERNAL: TITANIUM_EQMAIN 0x1008DA40 RecordCount_guess
// EXTERNAL: TITANIUM 0x005DAE40 RecordCount_guess
extern "C" int __cdecl RecordCount_guess(int* count);

struct EntryCountPair_guess {
    SuiteEntry_guess* first_guess;   // +0x00: &first_guess goes to EntryValue
    int count_guess;                 // +0x04: &count_guess goes to RecordCount_guess
    int Sum_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10071AC0
// FUNCTION: TITANIUM 0x005C2820
// Sums the pair's first value and stored count; what they represent in the UI data is unclear.
int EntryCountPair_guess::Sum_guess() {
    int a = EntryValue(&first_guess);
    int b = RecordCount_guess(&count_guess);
    return a + b;
}

// CXStr with one int after it: the source slot that CopySourceText_guess fills.
struct SourceSlot053_guess : CXStr {
    int m_04;   // +0x04: its address goes to CTAFrame_guess::RegisterSlot_guess
    void BindSource_guess(CTAFrame_guess* frame);
};

// FUNCTION: TITANIUM_EQMAIN 0x10071AE0
// FUNCTION: TITANIUM 0x005C2840
// Binds this source slot to a frame: copies the frame's XML text and registers the slot.
void SourceSlot053_guess::BindSource_guess(CTAFrame_guess* frame) {
    frame->CopySourceText_guess(*this);
    frame->RegisterSlot_guess(&m_04);
}

// FUNCTION: TITANIUM_EQMAIN 0x10071B00
// FUNCTION: TITANIUM 0x005C2860
// Attaches an external hook to this CTA frame and registers the frame's slot with the hook.
void CTAFrame_guess::Attach_guess(Hook_guess* hook) {
    hook->Bind_guess(this);
    hook->Add_guess(&m_04);
}

// FUNCTION: TITANIUM_EQMAIN 0x10071B20
// FUNCTION: TITANIUM 0x005C2880
// Returns the CTA frame's +0x58 field; its game meaning is not known.
int CTAFrame_guess::Get58_guess() {
    return m_58;
}

// Formats into a CXStr: out, format, then the values.
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format_guess
// EXTERNAL: TITANIUM 0x005738B0 Format_guess
void Format_guess(CXStr* out_guess, const char* format_guess, ...);

// FUNCTION: TITANIUM_EQMAIN 0x10071B30
// FUNCTION: TITANIUM 0x005C2890
// Formats the '...' warning for a reference that was never declared.
CXStr CTAFrame_guess::XmlRefError_guess(unsigned int key) {
    CXStr msg_guess;
    CXStr a_guess;
    CXStr b_guess;
    a_guess = m_74_guess.Lookup_guess(key);
    b_guess = m_74_guess.LookupPacked_guess(key);
    unsigned int hi_guess = key >> 16;
    unsigned int lo_guess = key & 0xffff;
    Format_guess(&msg_guess, "XML reference error! %s[%d]:%s[%d] referenced but NEVER declared!\n",
                 (char*)a_guess, hi_guess, (char*)b_guess, lo_guess);
    return msg_guess;
}

// ELF-style hash of a CXStr's characters, folded to 14 bits.
// FUNCTION: TITANIUM_EQMAIN 0x10071CA0
// FUNCTION: TITANIUM 0x005C2A00
// Hashes a CXStr's text into a 14-bit value suitable for a string-table index.
unsigned int __stdcall CXStrHash053_guess(const CXStr* str)
{
    unsigned int h = 0;
    for (int i = 0; i < CXStrLen053_guess(str); ++i) {
        char c = CXStrCharAt053_guess(str, i);
        h = (h << 4) + c;
        unsigned int g = h & 0xF0000000;
        if (g != 0)
            h ^= g >> 24;
        h &= ~g;
    }
    return h & 0x3FFF;
}

// FUNCTION: TITANIUM_EQMAIN 0x10071D20
// FUNCTION: TITANIUM 0x005C2A80
// Copies another holder's shared XML block reference and flag, releasing this holder's old block.
XMLDataPtrHolder_guess& XMLDataPtrHolder_guess::Assign_guess(const XMLDataPtrHolder_guess& other) {
    if (this != &other) {
        if (ptr_guess != 0) {
            --ptr_guess->refs_guess;
            if (ptr_guess->refs_guess == 0) {
                delete ptr_guess;
                ptr_guess = 0;
            }
        }
        m_04 = other.m_04;
        ptr_guess = other.ptr_guess;
        if (ptr_guess != 0) {
            ++ptr_guess->refs_guess;
        }
    }
    return *this;
}
