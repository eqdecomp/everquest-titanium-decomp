// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Suite B object (TU map). Donors (step 7): eqgame 0x004D9139 (src/EverQuest/tu_106_AtlasRender.cpp) and
// 0x004EA5BF (src/EverQuest/tu_138_CascadeWnd.cpp).
#include "suite/suite.h"
#include "suite/CXStr.h"

struct CXPoint
{
    int x, y;
};

/* A rectangle as position and far corner. */
struct Quad_guess
{
    int field_0_guess;                  // 0x00
    int field_4_guess;                  // 0x04
    int field_8_guess;                  // 0x08
    int field_C_guess;                  // 0x0C

    void Add_guess(Quad_guess* source, Quad_guess* addend);
};

struct Bounds_guess
{
    int left_guess;                     // 0x00
    int top_guess;                      // 0x04
    int right_guess;                    // 0x08
    int bottom_guess;                   // 0x0C

    char Contains_guess(const CXPoint* point_guess);
    Bounds_guess* Intersect_guess(Bounds_guess* out_guess, const Bounds_guess* other_guess);
};

// Members of the document object, defined in other objects of the Suite image.
struct XMLSOMDocumentBase014_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10048340 XMLSOMDocumentBase014_guess::Init_guess
    // EXTERNAL: TITANIUM 0x00593B40 XMLSOMDocumentBase014_guess::Init_guess
    void Init_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004BCC0 XMLSOMDocumentBase014_guess::Load_guess
    // EXTERNAL: TITANIUM 0x005974C0 XMLSOMDocumentBase014_guess::Load_guess
    bool Load_guess(const CXStr& dir_guess, const CXStr& skin_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C150 XMLSOMDocumentBase014_guess::Finish_guess
    // EXTERNAL: TITANIUM 0x00597950 XMLSOMDocumentBase014_guess::Finish_guess
    bool Finish_guess();

    bool XMLRead(const CXStr& dir_guess, const CXStr& skin_guess, const CXStr& file_guess);
};

// CXStr with an append of a CXStr at 0x10044320 (not in the shared header).
struct XMLStrAppend014_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 XMLStrAppend014_guess::Append_guess
    // EXTERNAL: TITANIUM 0x00572C10 XMLStrAppend014_guess::Append_guess
    void Append_guess(const CXStr& x_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x10006B20 XMLJoin014_guess
// EXTERNAL: TITANIUM 0x004D9090 XMLJoin014_guess
CXStr XMLJoin014_guess(const CXStr& a_guess, const CXStr& b_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10070EE0 XMLPrepare014_guess
// EXTERNAL: TITANIUM 0x005C26A0 XMLPrepare014_guess
bool __cdecl XMLPrepare014_guess(const CXStr& path_guess, XMLSOMDocumentBase014_guess* doc_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10070F90 SuiteFileExists014_guess
// EXTERNAL: TITANIUM 0x00576670 SuiteFileExists014_guess
char __cdecl SuiteFileExists014_guess(const char* path_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x100961A0 SuiteUiErrorLog_guess
// EXTERNAL: TITANIUM 0x0060B580 SuiteUiErrorLog_guess
void __cdecl SuiteUiErrorLog_guess(const char* msg_guess);

// Loads a skinned XML file: the skin's copy, or the default skin's when the skin has no such file.
// FUNCTION: TITANIUM_EQMAIN 0x1004C190
// FUNCTION: TITANIUM 0x00597990
// Loads a UI skin XML document, falling back to the Default skin when the requested file is absent.
bool XMLSOMDocumentBase014_guess::XMLRead(const CXStr& dir_guess, const CXStr& skin_guess, const CXStr& file_guess)
{
    Init_guess();
    CXStr path_guess = XMLJoin014_guess(dir_guess, file_guess);
    if (!SuiteFileExists014_guess(path_guess)) {
        CXStr msg_guess;
        msg_guess = "Warning: file ";
        ((XMLStrAppend014_guess*)&msg_guess)->Append_guess(file_guess);
        msg_guess += " not found in directory ";
        ((XMLStrAppend014_guess*)&msg_guess)->Append_guess(dir_guess);
        msg_guess += ".  Attempting to use file from Default skin.";
        SuiteUiErrorLog_guess(msg_guess);
        path_guess = XMLJoin014_guess(skin_guess, file_guess);
    }
    if (!XMLPrepare014_guess(path_guess, this)) {
        return false;
    }
    if (!Load_guess(dir_guess, skin_guess)) {
        return false;
    }
    if (!Finish_guess()) {
        return false;
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004C330
// Purpose unclear: a four-int helper that keeps one pair and adds a second pair into the upper two fields.
void Quad_guess::Add_guess(Quad_guess* source, Quad_guess* addend) {
    field_0_guess = source->field_0_guess;
    field_4_guess = source->field_4_guess;
    field_8_guess = source->field_0_guess + addend->field_0_guess;
    field_C_guess = addend->field_4_guess + source->field_4_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004C360
// Reports whether a point lies within these UI bounds; the right and bottom edges are excluded.
char Bounds_guess::Contains_guess(const CXPoint* point_guess) {
    if (point_guess->x < left_guess || point_guess->x >= right_guess ||
        point_guess->y < top_guess || point_guess->y >= bottom_guess) {
        return 0;
    }
    return 1;
}

// FUNCTION: TITANIUM_EQMAIN 0x1004C390
// Computes the overlap of two UI bounds, returning an empty -1 rectangle when they do not intersect.
Bounds_guess* Bounds_guess::Intersect_guess(Bounds_guess* out_guess, const Bounds_guess* other_guess) {
    int right_edge_guess = right_guess;
    if (right_edge_guess < other_guess->left_guess) {
        out_guess->left_guess = -1;
        out_guess->top_guess = -1;
        out_guess->right_guess = -1;
        out_guess->bottom_guess = -1;
        return out_guess;
    }
    if (left_guess > other_guess->right_guess) {
        out_guess->left_guess = -1;
        out_guess->top_guess = -1;
        out_guess->right_guess = -1;
        out_guess->bottom_guess = -1;
        return out_guess;
    }
    if (top_guess > other_guess->bottom_guess) {
        out_guess->left_guess = -1;
        out_guess->top_guess = -1;
        out_guess->right_guess = -1;
        out_guess->bottom_guess = -1;
        return out_guess;
    }
    if (bottom_guess < other_guess->top_guess) {
        out_guess->left_guess = -1;
        out_guess->top_guess = -1;
        out_guess->right_guess = -1;
        out_guess->bottom_guess = -1;
        return out_guess;
    }
    int left_result_guess = left_guess > other_guess->left_guess ? left_guess : other_guess->left_guess;
    int top_result_guess = top_guess > other_guess->top_guess ? top_guess : other_guess->top_guess;
    int right_result_guess = right_edge_guess < other_guess->right_guess ? right_edge_guess : other_guess->right_guess;
    int bottom_result_guess = bottom_guess < other_guess->bottom_guess ? bottom_guess : other_guess->bottom_guess;
    out_guess->top_guess = top_result_guess;
    out_guess->right_guess = right_result_guess;
    out_guess->left_guess = left_result_guess;
    out_guess->bottom_guess = bottom_result_guess;
    return out_guess;
}
