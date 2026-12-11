// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 45 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

struct SuiteTabWnd45_guess; struct SuiteRect45_guess; struct SuiteTabVt45_guess; struct SuiteText45_guess;

struct SuitePoint45_guess {
    int x;
    int y;
    SuitePoint45_guess(int x_guess, int y_guess) : x(x_guess), y(y_guess) {}
};

/* The manager behind 0x102E27EC: tracked window at 0x48, count at 0x6C, a point at 0x74. */
struct SuiteWndMgr45_guess {
    char pad_000_guess[0x48];
    SuiteTabWnd45_guess* wnd_guess;     // 0x48
    char pad_04c_guess[0x6c - 0x4c];
    int count_guess;                    // 0x6C
    char pad_070_guess[0x74 - 0x70];
    SuitePoint45_guess point_guess;     // 0x74
};

struct SuiteUi45_guess {
    SuiteWndMgr45_guess* wndMgr_guess;  // 0x00
};

#define g_pSuiteUi45_guess SUITE_GLOBAL(SuiteUi45_guess*, 0x0099D334, 0x102E27EC)

/* The window base: only slot 0x38 is reached, by name. */
struct SuiteTabBase45_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D3C0 SuiteTabBase45_guess::Slot14_guess
    // EXTERNAL: TITANIUM 0x0059DA30 SuiteTabBase45_guess::Slot14_guess
    int Slot14_guess(int a_guess, int b_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D3A0 SuiteTabBase45_guess::Slot13_guess
    // EXTERNAL: TITANIUM 0x0059DA10 SuiteTabBase45_guess::Slot13_guess
    int Slot13_guess(int a_guess, int b_guess);
};

/* A frame piece: its size at 0x24 (width) and 0x28 (height). */
struct SuiteFramePiece45_guess {
    char pad_000_guess[0x24];
    int cx_guess;                       // 0x24
    int cy_guess;                       // 0x28
};

/* The tab frame drawer at 0x120: piece pointers at 0x08 (top), 0x10 (right), 0x20 (bottom), 0x28 (left). */
struct SuiteTabFrame45_guess {
    char pad_000_guess[0x04];
    SuiteFramePiece45_guess* x04_guess;     // 0x04
    SuiteFramePiece45_guess* top_guess;     // 0x08
    char pad_00c_guess[0x10 - 0x0C];
    SuiteFramePiece45_guess* right_guess;   // 0x10
    char pad_014_guess[0x20 - 0x14];
    SuiteFramePiece45_guess* bottom_guess;  // 0x20
    char pad_024_guess[0x28 - 0x24];
    SuiteFramePiece45_guess* left_guess;    // 0x28
    // EXTERNAL: TITANIUM_EQMAIN 0x100712C0 SuiteTabFrame45_guess::GetPieceRect_guess
    // EXTERNAL: TITANIUM 0x005C04F0 SuiteTabFrame45_guess::GetPieceRect_guess
    void GetPieceRect_guess(SuiteRect45_guess* out_guess, const SuiteRect45_guess& frame_guess, int bucket_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10071800 SuiteTabFrame45_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005C0A30 SuiteTabFrame45_guess::Draw_guess
    int Draw_guess(const SuiteRect45_guess& page_guess, const SuiteRect45_guess& clip_guess, int bucket_guess);
};

/* The page owner at CTabWnd+0x11C: pieces at +0x04 and +0x0C, its page part at +0x30 (an int at +0x28). */
struct SuiteTabPart45_guess {
    char pad_000_guess[0x28];
    int x28_guess;                      // 0x28
};

struct SuiteTabOwner45_guess {
    char pad_000_guess[0x04];
    SuiteFramePiece45_guess* x04_guess; // 0x04
    SuiteTabPart45_guess* x08_guess;    // 0x08
    SuiteFramePiece45_guess* x0c_guess; // 0x0C
    char pad_010_guess[0x14 - 0x10];
    SuiteFramePiece45_guess* right_guess; // 0x14
    char pad_018_guess[0x2C - 0x18];
    SuiteFramePiece45_guess* left_guess; // 0x2C
    SuiteTabPart45_guess* part_guess;   // 0x30
    // EXTERNAL: TITANIUM_EQMAIN 0x100719D0 SuiteTabOwner45_guess::DrawBg_guess
    // EXTERNAL: TITANIUM 0x005C0C00 SuiteTabOwner45_guess::DrawBg_guess
    void DrawBg_guess(const SuiteRect45_guess* rc_guess, const SuiteRect45_guess* clip_guess);
};

struct SuiteTabOwnerWnd45_guess;
struct SuiteTabWnd45_guess {
    char pad_000_guess[0x28];
    SuiteTabOwnerWnd45_guess* notify_guess; // 0x28
    char pad_02c_guess[0x5C - 0x2C];
    unsigned char dirty_guess;          // 0x5C
    char pad_05d_guess[0x68 - 0x5D];
    SuiteText45_guess* textDraw_guess;  // 0x68
    char pad_06c_guess[0x11C - 0x6C];
    struct SuiteTabOwner45_guess* owner_guess; // 0x11C
    SuiteTabFrame45_guess* frame_guess; // 0x120
    int numTabs_guess;                  // 0x124
    int* tabs_guess;                    // 0x128
    char pad_12c_guess[0x134 - 0x12C];
    int currentTab_guess;               // 0x134
    int tabHeight_guess;                // 0x138
    int insetL_guess, insetT_guess, insetR_guess, insetB_guess; // 0x13C
    int Slot14_guess(int a_guess, int b_guess);
    int Slot13_guess(int a_guess, int b_guess);
    int FindTab_guess(int point_guess);
    // EXTERNAL: TITANIUM 0x005BC390 SuiteTabWnd45_guess::GetCurrentPage_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1006C3E0 SuiteTabWnd45_guess::GetCurrentPage_guess
    SuiteTabVt45_guess* GetCurrentPage_guess();
    void RemoveTab_guess(SuiteTabVt45_guess* tab_guess);
    SuiteRect45_guess GetTabRect(int index_guess);
    SuiteRect45_guess GetTabInnerRect(int index_guess);
    void SelectTab_guess(int value_guess, int flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1006BEA0 SuiteTabWnd45_guess::GetTab_guess
    // EXTERNAL: TITANIUM 0x005BBE50 SuiteTabWnd45_guess::GetTab_guess
    int GetTab_guess(int index_guess);
    void SetPage(int index_guess, char flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1006BC10 SuiteTabWnd45_guess::GetCurrentTab_guess
    // EXTERNAL: TITANIUM 0x005BBBC0 SuiteTabWnd45_guess::GetCurrentTab_guess
    int GetCurrentTab_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1006BC00 SuiteTabWnd45_guess::GetNumTabs_guess
    // EXTERNAL: TITANIUM 0x005BBBB0 SuiteTabWnd45_guess::GetNumTabs_guess
    int GetNumTabs_guess() const;
    int IndexInBounds_guess(int index_guess);
    SuiteRect45_guess GetPageClientRect();
    SuiteRect45_guess GetPageInnerRect();
    void SetPageRect(const SuiteRect45_guess& rect_guess);
    void UpdatePage_guess();
    void InsertPage_guess(void* page_guess, int index_guess = -1);
    int RefreshIfDirty_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1006BF50 SuiteTabWnd45_guess::PageOp_guess
    // EXTERNAL: TITANIUM 0x005BBF00 SuiteTabWnd45_guess::PageOp_guess
    int PageOp_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1006C150 SuiteTabWnd45_guess::PageStep_guess
    // EXTERNAL: TITANIUM 0x005BC100 SuiteTabWnd45_guess::PageStep_guess
    int PageStep_guess();
    int Draw_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D050 SuiteTabWnd45_guess::GetClientClipRect_guess
    // EXTERNAL: TITANIUM 0x0059D6C0 SuiteTabWnd45_guess::GetClientClipRect_guess
    SuiteRect45_guess GetClientClipRect_guess() const;
    int TabHoverTip_guess(int unused_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1006BCE0
// FUNCTION: TITANIUM 0x005BBC90
// Updates the UI manager's tracked-window count for this tab window, clearing it at zero; otherwise forwards.
int SuiteTabWnd45_guess::Slot14_guess(int a_guess, int b_guess)
{
    SuiteWndMgr45_guess* mgr_guess = g_pSuiteUi45_guess->wndMgr_guess;
    if (mgr_guess->wnd_guess == this) {
        if (--mgr_guess->count_guess <= 0)
            mgr_guess->wnd_guess = 0;
        return 0;
    }
    return ((SuiteTabBase45_guess*)this)->Slot14_guess(a_guess, b_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1006BD10
// @early-stop: budget, structural ndiff=8, first-diff shape
// FUNCTION: TITANIUM 0x005BBCC0
// Tests whether a tab index is within the tab window's current number of tabs.
int SuiteTabWnd45_guess::IndexInBounds_guess(int index_guess)
{
    if (index_guess >= 0 && index_guess < GetNumTabs_guess())
        return 1;
    return 0;
}

/* left, top, right, bottom */
struct SuiteRect45_guess {
    SuitePoint45_guess TopLeft_guess() const { return SuitePoint45_guess(left, top); }
    SuitePoint45_guess Size_guess() const { return SuitePoint45_guess(right - left, bottom - top); }
    bool PtIn_guess(const SuitePoint45_guess& pt_guess) const
    {
        return pt_guess.x >= left && pt_guess.x < right && pt_guess.y >= top && pt_guess.y < bottom;
    }
    void Offset_guess(const SuitePoint45_guess& pt_guess)
    {
        left += pt_guess.x;
        top += pt_guess.y;
        right += pt_guess.x;
        bottom += pt_guess.y;
    }
    void Sub_guess(const SuitePoint45_guess& pt_guess)
    {
        left -= pt_guess.x;
        right -= pt_guess.x;
        top -= pt_guess.y;
        bottom -= pt_guess.y;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C390 SuiteRect45_guess::Intersect_guess
    // EXTERNAL: TITANIUM 0x0050445A SuiteRect45_guess::Intersect_guess
    SuiteRect45_guess Intersect_guess(const SuiteRect45_guess& other);
    int left;
    int top;
    int right;
    int bottom;
    SuiteRect45_guess() {}
    SuiteRect45_guess(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
    SuiteRect45_guess(const SuiteRect45_guess& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
    void CopyHorz_guess(SuiteRect45_guess& dst_guess) const
    {
        dst_guess.left = left;
        dst_guess.right = right;
    }
};

/* A polymorphic view of CTabWnd: slot 57 (0xE4) returns the window rect by value. */
struct SuiteTabVt45_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14v_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot20_guess();
    virtual void Slot21_guess();
    virtual void Slot22_guess();
    virtual void Slot23_guess();
    virtual void Slot24_guess();
    virtual void Slot25_guess();
    virtual void Slot26_guess();
    virtual void Slot27_guess();
    virtual void Slot28_guess();
    virtual void Slot29_guess();
    virtual void Slot30_guess();
    virtual void Slot31_guess();
    virtual void Slot32_guess();
    virtual void Slot33_guess();
    virtual void Slot34_guess();
    virtual void Slot35_guess();
    virtual void Slot36_guess();
    virtual void Slot37_guess();
    virtual void Slot38_guess();
    virtual void Slot39_guess();
    virtual void Slot40_guess();
    virtual void Slot41_guess();
    virtual void Slot42_guess();
    virtual void Slot43_guess();
    virtual void Slot44_guess();
    virtual void Slot45_guess();
    virtual void Slot46_guess();
    virtual void Slot47_guess();
    virtual void Slot48_guess(int show_guess, int front_guess);
    virtual void Slot49_guess();
    virtual void Slot50_guess();
    virtual void Slot51_guess();
    virtual void Slot52_guess();
    virtual void Slot53_guess();
    virtual void Slot54_guess();
    virtual void Slot55_guess();
    virtual void Slot56_guess();
    virtual SuiteRect45_guess GetScreenRect_guess();
    virtual void Slot58_guess();
    virtual void Slot59_guess();
    virtual void Slot60_guess();
    virtual void Slot61_guess();
    virtual void Slot62_guess();
    virtual void Slot63_guess();
    virtual void Slot64_guess();
    virtual void Slot65_guess();
    virtual void Slot66_guess();
    virtual void Slot67_guess();
    virtual void Slot68_guess();
    virtual void Slot69_guess();
    virtual void Slot70_guess(int a_guess);
    char pad_004_guess[0x64 - 0x04];     // 0x004..0x063
    unsigned int windowStyle_guess;      // 0x064
};

// FUNCTION: TITANIUM_EQMAIN 0x1006BC20
// FUNCTION: TITANIUM 0x005BBBD0
// Returns the tab page's client area in screen coordinates, based on its stored page insets.
SuiteRect45_guess SuiteTabWnd45_guess::GetPageClientRect()
{
    SuiteRect45_guess rc_guess(insetL_guess, insetT_guess, insetR_guess, insetB_guess);
    rc_guess.Offset_guess(((SuiteTabVt45_guess*)this)->GetScreenRect_guess().TopLeft_guess());
    return rc_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006BC80
// FUNCTION: TITANIUM 0x005BBC30
// Returns the page area inside the tab window's frame borders.
SuiteRect45_guess SuiteTabWnd45_guess::GetPageInnerRect()
{
    SuiteRect45_guess rc_guess = GetPageClientRect();
    rc_guess.left += frame_guess->left_guess->cx_guess;
    rc_guess.top += frame_guess->top_guess->cy_guess;
    rc_guess.right -= frame_guess->right_guess->cx_guess;
    rc_guess.bottom -= frame_guess->bottom_guess->cy_guess;
    return rc_guess;
}

// IndexInBounds (0x1006BD10) by address: GetTabRect calls it out of line, as the original does.
struct SuiteTabIdx45_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1006BD10 SuiteTabIdx45_guess::IndexInBounds_guess
    // EXTERNAL: TITANIUM 0x005BBCC0 SuiteTabIdx45_guess::IndexInBounds_guess
    bool IndexInBounds_guess(int index_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1006BD30
// @early-stop: budget, structural ndiff=22, first-diff shape
// FUNCTION: TITANIUM 0x005BBCE0
// Computes the on-screen rectangle of a tab, dividing the tab strip width among all tabs.
SuiteRect45_guess SuiteTabWnd45_guess::GetTabRect(int index_guess)
{
    SuiteRect45_guess rc_guess(-1, -1, -1, -1);
    if (((SuiteTabIdx45_guess*)this)->IndexInBounds_guess(index_guess)) {
        int count_guess = GetNumTabs_guess();
        SuiteRect45_guess page_guess = GetPageClientRect();
        int width_guess = page_guess.right - owner_guess->x0c_guess->cx_guess
            - owner_guess->x04_guess->cx_guess - page_guess.left;
        int x0_guess = width_guess * index_guess / count_guess;
        int x1_guess = (index_guess + 1) * width_guess / count_guess;
        rc_guess.left = 0;
        rc_guess.top = 0;
        rc_guess.right = x1_guess - x0_guess;
        rc_guess.bottom = tabHeight_guess;
        rc_guess.Offset_guess(((SuiteTabVt45_guess*)this)->GetScreenRect_guess().TopLeft_guess());
        rc_guess.Offset_guess(SuitePoint45_guess(GetPageClientRect().left - rc_guess.left, 0));
        rc_guess.Offset_guess(SuitePoint45_guess(frame_guess->x04_guess->cx_guess, 0));
        rc_guess.Offset_guess(SuitePoint45_guess(x0_guess, 0));
    }
    return rc_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006BE20
// FUNCTION: TITANIUM 0x005BBDD0
// Shrinks a tab rectangle to its inner label area using the owner's frame metrics.
SuiteRect45_guess SuiteTabWnd45_guess::GetTabInnerRect(int index_guess)
{
    SuiteRect45_guess rc_guess = GetTabRect(index_guess);
    if (((SuiteTabIdx45_guess*)this)->IndexInBounds_guess(index_guess)) {
        rc_guess.top += owner_guess->x08_guess->x28_guess;
        rc_guess.left += owner_guess->left_guess->cx_guess;
        rc_guess.right -= owner_guess->right_guess->cx_guess;
    }
    return rc_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006BEE0
// FUNCTION: TITANIUM 0x005BBE90
// Finds the tab containing a screen point and returns its page, or zero when none matches.
int SuiteTabWnd45_guess::FindTab_guess(int point_guess)
{
    const SuitePoint45_guess* pt_guess = (const SuitePoint45_guess*)point_guess;
    int count_guess = GetNumTabs_guess();
    for (int i_guess = 0; i_guess < count_guess; i_guess++) {
        if (GetTabRect(i_guess).PtIn_guess(*pt_guess))
            return GetTab_guess(i_guess);
    }
    return 0;
}

/* A tab page's frame drawer: width and height at 0x24 and 0x28; Draw takes two rects, a colour and flags. */
struct SuiteFrame45_guess {
    char pad_000_guess[0x24];
    int w_guess;                        // 0x24
    int h_guess;                        // 0x28
    // EXTERNAL: TITANIUM_EQMAIN 0x10074400 SuiteFrame45_guess::Draw_guess
    // EXTERNAL: TITANIUM 0x005B1910 SuiteFrame45_guess::Draw_guess
    void Draw_guess(const SuiteRect45_guess* dst_guess, const SuiteRect45_guess* clip_guess, int color_guess, int flags_guess);
};

/* A tab page: its title CXStr at 0x15C (copied by GetTitle), colours at 0x160 and 0x164, frames at 0x168 and 0x16C. */
struct SuitePage45_guess {
    char pad_000_guess[0x160];          // 0x15C: the title CXStr (4 bytes, read by GetTitle), then the colours
    // EXTERNAL: TITANIUM_EQMAIN 0x1006BBC0 SuitePage45_guess::GetTitle_guess
    // EXTERNAL: TITANIUM 0x005BBB70 SuitePage45_guess::GetTitle_guess
    CXStr GetTitle_guess() const;
    int color160_guess;                 // 0x160
    int color164_guess;                 // 0x164
    SuiteFrame45_guess* frame168_guess; // 0x168
    SuiteFrame45_guess* frame16c_guess; // 0x16C
};

/* The tab window's text drawer at 0x68: DrawText takes the title as a CXStr reference. */
struct SuiteText45_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100515E0 SuiteText45_guess::DrawText_guess
    // EXTERNAL: TITANIUM 0x005A3C80 SuiteText45_guess::DrawText_guess
    void DrawText_guess(const CXStr& text_guess, int x_guess, int y_guess, int w_guess,
        const SuiteRect45_guess* clip_guess, int color_guess, int flags_guess, int extra_guess);
};

/* CXStr's length of a temporary: Ptr ? Ptr->length : 0. */
inline int SuiteCXStrLen45_guess(const CXStr& s_guess)
{
    return s_guess.Ptr != 0 ? s_guess.Ptr->length : 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006BF50
// @early-stop: budget, structural ndiff=45, first-diff shape
// FUNCTION: TITANIUM 0x005BBF00
// Draws a single tab: background, frame decoration and page title, colored for selected or unselected.
int SuiteTabWnd45_guess::PageOp_guess(int index_guess)
{
    SuiteRect45_guess tabRect_guess = GetTabRect(index_guess);
    SuiteRect45_guess hit1_guess = tabRect_guess.Intersect_guess(GetClientClipRect_guess());
    SuiteRect45_guess inner_guess = GetTabInnerRect(index_guess);
    SuiteRect45_guess hit2_guess = inner_guess.Intersect_guess(GetClientClipRect_guess());
    SuitePage45_guess* page_guess = (SuitePage45_guess*)GetTab_guess(index_guess);
    int color_guess;
    SuiteFrame45_guess* pageFrame_guess;
    if (index_guess == GetCurrentTab_guess()) {
        color_guess = page_guess->color164_guess;
        pageFrame_guess = page_guess->frame16c_guess;
    } else {
        color_guess = page_guess->color160_guess;
        pageFrame_guess = page_guess->frame168_guess;
        tabRect_guess.top += 2;
        inner_guess.top += 2;
        tabRect_guess.bottom += 2;
        hit1_guess.bottom -= frame_guess->bottom_guess->cy_guess;
        hit2_guess.bottom -= frame_guess->bottom_guess->cy_guess;
    }
    owner_guess->DrawBg_guess(&tabRect_guess, &hit1_guess);
    int x_guess = inner_guess.left;
    if (pageFrame_guess != 0) {
        SuiteRect45_guess frameRc_guess(inner_guess.left, inner_guess.top,
            inner_guess.left + pageFrame_guess->w_guess, inner_guess.top + pageFrame_guess->h_guess);
        pageFrame_guess->Draw_guess(&frameRc_guess, &hit2_guess, -1, 0xff000000);
        x_guess = inner_guess.left + pageFrame_guess->w_guess;
        hit2_guess.left += pageFrame_guess->h_guess;
    }
    bool hasText_guess = SuiteCXStrLen45_guess(page_guess->GetTitle_guess()) != 0;
    if (hasText_guess) {
        textDraw_guess->DrawText_guess(page_guess->GetTitle_guess(), x_guess, inner_guess.top,
            inner_guess.right - x_guess, &hit2_guess, color_guess, 0x15, 0);
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006C150
// @early-stop: budget, diff ndiff=6, first-diff shape
// FUNCTION: TITANIUM 0x005BC100
// Draws the page frame and the top strips of every tab except the current one.
int SuiteTabWnd45_guess::PageStep_guess()
{
    SuiteRect45_guess page_guess = GetPageClientRect();
    SuiteRect45_guess clip_guess = GetClientClipRect_guess();
    frame_guess->Draw_guess(page_guess, clip_guess, 0xC);
    frame_guess->Draw_guess(page_guess, clip_guess, 0);
    frame_guess->Draw_guess(page_guess, clip_guess, 2);
    frame_guess->Draw_guess(page_guess, clip_guess, 3);
    frame_guess->Draw_guess(page_guess, clip_guess, 4);
    frame_guess->Draw_guess(page_guess, clip_guess, 5);
    frame_guess->Draw_guess(page_guess, clip_guess, 6);
    frame_guess->Draw_guess(page_guess, clip_guess, 7);
    frame_guess->Draw_guess(page_guess, clip_guess, 8);
    frame_guess->Draw_guess(page_guess, clip_guess, 9);
    frame_guess->Draw_guess(page_guess, clip_guess, 10);
    frame_guess->Draw_guess(page_guess, clip_guess, 11);
    SuiteRect45_guess piece_guess;
    frame_guess->GetPieceRect_guess(&piece_guess, GetPageClientRect(), 1);
    SuiteFrame45_guess* top_guess = (SuiteFrame45_guess*)frame_guess->top_guess;
    int count_guess = GetNumTabs_guess();
    for (int i_guess = 0; i_guess < count_guess; i_guess++) {
        if (i_guess != currentTab_guess) {
            GetTabRect(i_guess).CopyHorz_guess(piece_guess);
            top_guess->Draw_guess(&piece_guess, &GetClientClipRect_guess(), -1, 0xff000000);
        }
    }
    return 0;
}

struct CXWnd;

// The 16-byte CXRect passed by value to CXWnd's constructor. The user copy ctor and empty dtor make the
// argument a named temporary.
struct CXRectCtor45_guess {
    int left_guess;                     // 0x00
    int top_guess;                      // 0x04
    int right_guess;                    // 0x08
    int bottom_guess;                   // 0x0C
    CXRectCtor45_guess(const CXRectCtor45_guess& other_guess)
        : left_guess(other_guess.left_guess), top_guess(other_guess.top_guess),
          right_guess(other_guess.right_guess), bottom_guess(other_guess.bottom_guess) {}
    ~CXRectCtor45_guess() {}
};

// Counted array: count +0, data +4, capacity +8. A bad index throws (0x10003550).
struct SuiteItemArr45_guess {
    int count_guess;                    // 0x00
    void** data_guess;                  // 0x04
    int cap_guess;                      // 0x08
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 SuiteItemArr45_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 SuiteItemArr45_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    void* At_guess(int i_guess) {
        if (i_guess < count_guess && i_guess >= 0 && data_guess)
            return data_guess[i_guess];
        Fail_guess();
    }
};

// GetTab (0x1006BEA0) on the tab array at +0x124; the callers above keep calling it out of line.
struct SuiteTabGet45_guess {
    char pad_000_guess[0x124];
    SuiteItemArr45_guess tabs_guess;    // 0x124
    int GetTab_guess(int index_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1006BEA0
// @early-stop: budget, structural ndiff=11, first-diff shape
// FUNCTION: TITANIUM 0x005BBE50
// Returns the page object stored at a tab index, or zero when the index is out of range.
int SuiteTabGet45_guess::GetTab_guess(int index_guess)
{
    if (((SuiteTabIdx45_guess*)this)->IndexInBounds_guess(index_guess))
        return (int)tabs_guess.At_guess(index_guess);
    return 0;
}

// Creation info of the tab window: an item array at +0x6C, two ints at +0x7C and +0x80.
struct SuiteTabInfo45_guess {
    char pad_000_guess[0x6C];
    SuiteItemArr45_guess items_6c_guess;    // 0x6C
    char pad_078_guess[0x7C - 0x78];
    int field_7c_guess;                     // 0x7C
    int field_80_guess;                     // 0x80
};

// The window's chunked int list at +0xCC (count +0, mask +8, shift +0xC, blocks +0x10, growable flag +0x18).
struct SuiteList45_guess {
    int count_guess;                    // 0x00
    int chunkSize_guess;                // 0x04
    unsigned int mask_guess;            // 0x08
    int shift_guess;                    // 0x0C
    int** blocks_guess;                 // 0x10
    int chunkCount_guess;               // 0x14
    char growable_guess;                // 0x18
    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 SuiteList45_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x00407279 SuiteList45_guess::Assure_guess
    void Assure_guess(int wanted_guess);
    // Appends one int: the list grows first, then count and the item are stored if the flag is set.
    void Add_guess(int value_guess) {
        int n_guess = count_guess;
        if (n_guess >= 0) {
            Assure_guess(n_guess + 1);
            if (growable_guess != 0) {
                count_guess = n_guess + 1;
                blocks_guess[n_guess >> shift_guess][n_guess & mask_guess] = value_guess;
            }
        }
    }
};

// The page rect (insets) of the tab window: a rect whose constructor zeroes it from the last field back.
struct SuiteInsets45_guess {
    int left_guess;                     // 0x00
    int top_guess;                      // 0x04
    int right_guess;                    // 0x08
    int bottom_guess;                   // 0x0C
    SuiteInsets45_guess() { left_guess = top_guess = right_guess = bottom_guess = 0; }
    ~SuiteInsets45_guess() {}
};

// The font object at +0x68 of the window: its height is 0x10051380 (tu_047).
struct SuiteFont45_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10051380 SuiteFont45_guess::Height_guess
    // EXTERNAL: TITANIUM 0x005A3A20 SuiteFont45_guess::Height_guess
    int Height_guess();
};

/* CXWnd: the base of CTabWnd. Its constructor takes (parent, id, rect by value) and cleans 24 bytes. */
struct CXWndBaseTab45_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10050740 CXWndBaseTab45_guess::CXWndBaseTab45_guess
    // EXTERNAL: TITANIUM 0x005A1290 CXWndBaseTab45_guess::CXWndBaseTab45_guess
    CXWndBaseTab45_guess(CXWnd* parent_guess, int id_guess, CXRectCtor45_guess rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1CXWndBaseTab45_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A0940 ??1CXWndBaseTab45_guess@@UAE@XZ
    virtual ~CXWndBaseTab45_guess();
    char pad_004_guess[0x64 - 0x004];
    unsigned int windowStyle_guess;     // 0x64
    SuiteFont45_guess* font_guess;      // 0x68
    char pad_06c_guess[0xCC - 0x06C];
    SuiteList45_guess list_cc_guess;    // 0xCC
    char pad_0e8_guess[0x11C - 0x0E8];
};

/* CTabWnd's vtable 0x100C17E8 (71 slots; only its virtual destructor is written here). Tab count 0x124, tab array 0x128, capacity 0x12C. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C17E8 ??_7SuiteTabDtor45_guess@@6B@
// EXTERNAL: TITANIUM 0x00665580 ??_7SuiteTabDtor45_guess@@6B@
struct SuiteTabDtor45_guess : CXWndBaseTab45_guess {
    int field_11c_guess;                // 0x11C
    int field_120_guess;                // 0x120
    int numTabs_guess;                  // 0x124
    int* tabs_guess;                    // 0x128
    int cap_guess;                      // 0x12C
    unsigned char flag_130_guess;       // 0x130
    char pad_131_guess[0x134 - 0x131];
    int currentTab_guess;               // 0x134
    int tabHeight_guess;                // 0x138
    SuiteInsets45_guess insets_guess;   // 0x13C
    SuiteTabDtor45_guess(CXWnd* parent_guess, int id_guess, const CXRectCtor45_guess& rect_guess,
        SuiteTabInfo45_guess* info_guess);
    virtual ~SuiteTabDtor45_guess();
    void* ScalarDelete_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x1006C320
// FUNCTION: TITANIUM 0x005BC2D0
// Destructor cleanup: discards every registered tab and frees the tab list.
SuiteTabDtor45_guess::~SuiteTabDtor45_guess()
{
    while (numTabs_guess > 0) {
        if (numTabs_guess > 0 && tabs_guess != 0) {
            for (int i_guess = 0; i_guess < numTabs_guess - 1; i_guess++)
                tabs_guess[i_guess] = tabs_guess[i_guess + 1];
            numTabs_guess--;
        }
    }
    if (tabs_guess != 0)
        delete tabs_guess;
    tabs_guess = 0;
    cap_guess = 0;
    numTabs_guess = 0;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

/* The owner's notify record (field 0x28 of the tab window). */
struct SuiteTabEvent45_guess {
    int index_guess;                    // 0x00
    int old_guess;                      // 0x04
    int newPage_guess;                  // 0x08
    int oldPage_guess;                  // 0x0C
};

struct SuiteTabOwnerWnd45_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot20_guess();
    virtual void Slot21_guess();
    virtual void Slot22_guess();
    virtual void Slot23_guess();
    virtual void Slot24_guess();
    virtual void Slot25_guess();
    virtual void Slot26_guess();
    virtual void Slot27_guess();
    virtual void Slot28_guess();
    virtual void Slot29_guess();
    virtual void Slot30_guess();
    virtual void Slot31_guess();
    virtual void Notify_guess(SuiteTabWnd45_guess* tab_guess, int msg_guess, SuiteTabEvent45_guess* ev_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1006C3F0
// @early-stop: budget, structural ndiff=8, first-diff shape
// FUNCTION: TITANIUM 0x005BC3A0
// Switches the tab window to the requested page and optionally notifies its owner of the change.
void SuiteTabWnd45_guess::SetPage(int index_guess, char flag_guess)
{
    if (((SuiteTabIdx45_guess*)this)->IndexInBounds_guess(index_guess) && GetCurrentTab_guess() != index_guess) {
        SuiteTabVt45_guess* oldPage_guess = GetCurrentPage_guess();
        SuiteTabVt45_guess* newPage_guess = (SuiteTabVt45_guess*)GetTab_guess(index_guess);
        if (oldPage_guess != 0)
            oldPage_guess->Slot48_guess(0, 1);
        if (newPage_guess != 0)
            newPage_guess->Slot48_guess(1, 1);
        int old_guess = currentTab_guess;
        currentTab_guess = index_guess;
        if (flag_guess && notify_guess != 0) {
            SuiteTabEvent45_guess ev_guess;
            ev_guess.index_guess = index_guess;
            ev_guess.old_guess = old_guess;
            ev_guess.newPage_guess = GetTab_guess(index_guess);
            ev_guess.oldPage_guess = GetTab_guess(ev_guess.old_guess);
            notify_guess->Notify_guess(this, 1, &ev_guess);
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1006C4B0
// FUNCTION: TITANIUM 0x005BC460
// Selects the tab whose page object matches the given value, making it current.
void SuiteTabWnd45_guess::SelectTab_guess(int value_guess, int flag_guess)
{
    int count_guess = GetNumTabs_guess();
    for (int i_guess = 0; i_guess < count_guess; i_guess++) {
        if (value_guess == GetTab_guess(i_guess)) {
            SetPage(i_guess, flag_guess);
            return;
        }
    }
}

// Remove one tab page: hide it when it is the current page, drop it from the array and mark its style.
// FUNCTION: TITANIUM 0x005BC4B0
// Removes a page from the tab window, updating the current tab and compacting the tab list.
void SuiteTabWnd45_guess::RemoveTab_guess(SuiteTabVt45_guess* tab_guess)
{
    int count_guess = GetNumTabs_guess();
    for (int i_guess = 0; i_guess < count_guess; i_guess++) {
        if (tab_guess == (SuiteTabVt45_guess*)GetTab_guess(i_guess)) {
            if (tab_guess == GetCurrentPage_guess()) {
                tab_guess->Slot48_guess(0, 1);
                if (count_guess == 1)
                    currentTab_guess = -1;
                else
                    SetPage(0, 1);
            } else if (i_guess < currentTab_guess) {
                currentTab_guess--;
            }
            if (i_guess >= 0 && i_guess < numTabs_guess && tabs_guess != 0) {
                for (int j_guess = i_guess; j_guess < numTabs_guess - 1; j_guess++)
                    tabs_guess[j_guess] = tabs_guess[j_guess + 1];
                numTabs_guess--;
            }
            tab_guess->windowStyle_guess |= 0x8000;
        }
    }
}

/* A tab's window: CXWnd::SetRect (landed in tu_016) takes the rect by pointer. */
struct SuiteChildRect45_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 SuiteChildRect45_guess::SetRect_guess
    // EXTERNAL: TITANIUM 0x0059FB00 SuiteChildRect45_guess::SetRect_guess
    void SetRect_guess(const SuiteRect45_guess* rect_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1006C500
// FUNCTION: TITANIUM 0x005BC590
// Sets the page inset rectangle and resizes every tab page to the resulting inner area.
void SuiteTabWnd45_guess::SetPageRect(const SuiteRect45_guess& rect_guess)
{
    insetL_guess = rect_guess.left;
    insetT_guess = rect_guess.top;
    insetR_guess = rect_guess.right;
    insetB_guess = rect_guess.bottom;
    SuiteRect45_guess rc_guess = GetPageInnerRect();
    rc_guess.Sub_guess(((SuiteTabVt45_guess*)this)->GetScreenRect_guess().TopLeft_guess());
    int count_guess = GetNumTabs_guess();
    for (int i_guess = 0; i_guess < count_guess; i_guess++) {
        SuiteChildRect45_guess* tab_guess = (SuiteChildRect45_guess*)GetTab_guess(i_guess);
        if (tab_guess != 0)
            tab_guess->SetRect_guess(&rc_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1006C5B0
// FUNCTION: TITANIUM 0x005BC640
// Draws the whole tab window, painting inactive tabs, the page frame, then the current tab.
int SuiteTabWnd45_guess::Draw_guess()
{
    int rc_guess = 0;
    int count_guess = GetNumTabs_guess();
    for (int i_guess = 0; i_guess < count_guess; i_guess++) {
        if (i_guess != currentTab_guess) {
            rc_guess = PageOp_guess(i_guess);
            if (rc_guess < 0)
                break;
        }
    }
    if (rc_guess >= 0) {
        rc_guess = PageStep_guess();
        if (rc_guess >= 0 && currentTab_guess >= 0)
            rc_guess = PageOp_guess(currentTab_guess);
    }
    ((SuiteTabVt45_guess*)this)->Slot70_guess(0);
    return rc_guess;
}

/* The window manager at 0x102E286C (pinstCXWndManager): the mouse point at 0x74. */
struct SuiteMouseMgr45_guess {
    char pad_000_guess[0x74];
    SuitePoint45_guess mouse_guess;     // 0x74
};

#define g_pMouseMgr45_guess SUITE_GLOBAL(SuiteMouseMgr45_guess*, 0x0099D3EC, 0x102E286C)

/* A tab window that draws its tooltip at a point. */
struct SuiteTabTip45_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F970 SuiteTabTip45_guess::DrawTooltipAtPoint_guess
    // EXTERNAL: TITANIUM 0x005A02F0 SuiteTabTip45_guess::DrawTooltipAtPoint_guess
    void DrawTooltipAtPoint_guess(const SuitePoint45_guess* p);
};

// The tab under the mouse (its clipped rect contains the mouse point) draws its tooltip at the manager's point.
// FUNCTION: TITANIUM_EQMAIN 0x1006C620
// FUNCTION: TITANIUM 0x005BC6B0
// Shows the tooltip for the tab under the mouse pointer.
int SuiteTabWnd45_guess::TabHoverTip_guess(int unused_guess)
{
    SuitePoint45_guess mouse_guess = g_pMouseMgr45_guess->mouse_guess;
    int count_guess = GetNumTabs_guess();
    for (int i_guess = 0; i_guess < count_guess; i_guess++) {
        SuiteRect45_guess tabRect_guess = GetTabRect(i_guess);
        SuiteRect45_guess hit_guess = tabRect_guess.Intersect_guess(GetClientClipRect_guess());
        if (hit_guess.PtIn_guess(mouse_guess)) {
            SuiteTabTip45_guess* tab_guess = (SuiteTabTip45_guess*)GetTab_guess(i_guess);
            if (tab_guess != 0) {
                SuitePoint45_guess* pt_guess = &g_pSuiteUi45_guess->wndMgr_guess->point_guess;
                SuitePoint45_guess tip_guess = *pt_guess;
                tab_guess->DrawTooltipAtPoint_guess(&tip_guess);
                return 0;
            }
            return -1;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1006C6F0
// FUNCTION: TITANIUM 0x005BC780
// Handles a point over the tab strip: selects the tab when one is hit, otherwise forwards to the base handler.
int SuiteTabWnd45_guess::Slot13_guess(int a_guess, int b_guess)
{
    int idx_guess = FindTab_guess(a_guess);
    if (idx_guess != 0) {
        SelectTab_guess(idx_guess, 1);
        return 0;
    }
    return ((SuiteTabBase45_guess*)this)->Slot13_guess(a_guess, b_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1006C730
// FUNCTION: TITANIUM 0x005BC7C0
// Recomputes the tab pages' area from the window size and tab strip height.
void SuiteTabWnd45_guess::UpdatePage_guess()
{
    SuiteRect45_guess rc_guess;
    rc_guess.left = 0;
    SuitePoint45_guess size_guess = ((SuiteTabVt45_guess*)this)->GetScreenRect_guess().Size_guess();
    rc_guess.right = size_guess.x;
    rc_guess.bottom = size_guess.y;
    rc_guess.top = tabHeight_guess - owner_guess->part_guess->x28_guess;
    SetPageRect(rc_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1006C790
// FUNCTION: TITANIUM 0x005BC820
// Deleting destructor for a tab window: destroys it and frees the object when flagged.
void* SuiteTabDtor45_guess::ScalarDelete_guess(unsigned char flags) {
    this->SuiteTabDtor45_guess::~SuiteTabDtor45_guess();
    if (flags & 1) operator delete(this);
    return this;
}

/* A tab page: its parent window at +0x28, style at +0x64, a part with a height at +0x168. */
struct SuiteTabPage45_guess {
    char pad_000_guess[0x28];
    SuiteTabWnd45_guess* parent_guess;  // 0x28
    char pad_02c_guess[0x64 - 0x2C];
    unsigned int windowStyle_guess;     // 0x64
    char pad_068_guess[0x168 - 0x68];
    SuiteTabPart45_guess* part_guess;   // 0x168
};

/* The tab list at +0x124: count, elements, capacity. */
struct SuiteTabArr45_guess {
    int count_guess;                    // 0x00
    SuiteTabPage45_guess** elements_guess; // 0x04
    int capacity_guess;                 // 0x08
    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 SuiteTabArr45_guess::Reserve_guess
    // EXTERNAL: TITANIUM 0x00574C10 SuiteTabArr45_guess::Reserve_guess
    void Reserve_guess(int newCount_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100554C0 SuiteTabArr45_guess::Insert_guess
    // EXTERNAL: TITANIUM 0x005AEFA0 SuiteTabArr45_guess::Insert_guess
    void Insert_guess(int index_guess, SuiteTabPage45_guess* const& value_guess);
    void Add_guess(SuiteTabPage45_guess* value_guess) {
        int n_guess = count_guess;
        if (n_guess >= 0) {
            Reserve_guess(n_guess + 1);
            if (elements_guess != 0) {
                count_guess = n_guess + 1;
                elements_guess[n_guess] = value_guess;
            }
        }
    }
};

// FUNCTION: TITANIUM_EQMAIN 0x1006C7B0
// @early-stop: budget, structural ndiff=50, first-diff shape
// FUNCTION: TITANIUM 0x005BC840
// Adds a tab page to this tab window unless another window owns it or it is already present, then refreshes.
void SuiteTabWnd45_guess::InsertPage_guess(void* arg_guess, int index_guess)
{
    SuiteTabPage45_guess* page_guess = (SuiteTabPage45_guess*)arg_guess;
    if (page_guess == 0 || page_guess->parent_guess != this)
        return;
    int count_guess = GetNumTabs_guess();
    for (int i_guess = 0; i_guess < count_guess; i_guess++) {
        if (page_guess == (SuiteTabPage45_guess*)GetTab_guess(i_guess))
            return;
    }
    page_guess->windowStyle_guess &= ~0x8A04;
    page_guess->windowStyle_guess |= 0x80;
    SuiteTabArr45_guess* tabs_guess = (SuiteTabArr45_guess*)&numTabs_guess;
    if (index_guess < 0)
        tabs_guess->Add_guess(page_guess);
    else
        tabs_guess->Insert_guess(index_guess, *(SuiteTabPage45_guess**)&arg_guess);
    SuiteTabPart45_guess* part_guess = page_guess->part_guess;
    if (part_guess != 0 && part_guess->x28_guess > tabHeight_guess)
        tabHeight_guess = owner_guess->x08_guess->x28_guess + part_guess->x28_guess;
    UpdatePage_guess();
    if (currentTab_guess == -1)
        SetPage(0, 0);
}

// FUNCTION: TITANIUM_EQMAIN 0x1006C8B0
// FUNCTION: TITANIUM 0x005BC940
// Refreshes the tab window's page layout only when the dirty flag is set.
int SuiteTabWnd45_guess::RefreshIfDirty_guess()
{
    if (dirty_guess)
        UpdatePage_guess();
    return 0;
}

/* Animation handles of the check box and radio skins; FindAnimation takes the name as a CXStr. */
struct SidlAnim45_guess;

struct SidlManager45_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10059CF0 SidlManager45_guess::FindAnimation_guess
    // EXTERNAL: TITANIUM 0x005B44A0 SidlManager45_guess::FindAnimation_guess
    SidlAnim45_guess* FindAnimation_guess(const CXStr& name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10059200 SidlManager45_guess::FindChildPiece_guess
    // EXTERNAL: TITANIUM 0x005B39D0 SidlManager45_guess::FindChildPiece_guess
    void* FindChildPiece_guess(void* window_guess, void* child_guess);
};

#define g_sidlMgr45_guess SUITE_GLOBAL(SidlManager45_guess*, 0x0099D3F4, 0x102E2874)
#define g_animsDone45_guess SUITE_GLOBAL(char, 0, 0x102E2B9C)
#define g_animCheckNormal45_guess SUITE_GLOBAL(SidlAnim45_guess*, 0, 0x102E2BE8)
#define g_animCheckPressed45_guess SUITE_GLOBAL(SidlAnim45_guess*, 0, 0x102E2BEC)
#define g_animCheckFlyby45_guess SUITE_GLOBAL(SidlAnim45_guess*, 0, 0x102E2BF0)
#define g_animCheckPressedFlyby45_guess SUITE_GLOBAL(SidlAnim45_guess*, 0, 0x102E2BF8)
#define g_animCheckDisabled45_guess SUITE_GLOBAL(SidlAnim45_guess*, 0, 0x102E2BF4)
#define g_animRadioPressed45_guess SUITE_GLOBAL(SidlAnim45_guess*, 0, 0x102E2BC0)
#define g_animRadioNormal45_guess SUITE_GLOBAL(SidlAnim45_guess*, 0, 0x102E2BBC)
#define g_animRadioFlyby45_guess SUITE_GLOBAL(SidlAnim45_guess*, 0, 0x102E2BC4)
#define g_animRadioPressedFlyby45_guess SUITE_GLOBAL(SidlAnim45_guess*, 0, 0x102E2BCC)
#define g_animRadioDisabled45_guess SUITE_GLOBAL(SidlAnim45_guess*, 0, 0x102E2BC8)

// UpdatePage (0x1006C730) by address: the constructor calls it out of line, as the original does.
struct SuiteTabUpd45_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1006C730 SuiteTabUpd45_guess::UpdatePage_guess
    // EXTERNAL: TITANIUM 0x005BC7C0 SuiteTabUpd45_guess::UpdatePage_guess
    void UpdatePage_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1006C8C0
// @early-stop: budget, structural ndiff=67, first-diff shape
// FUNCTION: TITANIUM 0x005BC950
// Initializes a tabbed window and creates its tab pages from the SIDL definition.
SuiteTabDtor45_guess::SuiteTabDtor45_guess(CXWnd* parent_guess, int id_guess,
    const CXRectCtor45_guess& rect_guess, SuiteTabInfo45_guess* info_guess)
    : CXWndBaseTab45_guess(parent_guess, id_guess, rect_guess), numTabs_guess(0), tabs_guess(0),
      cap_guess(0), flag_130_guess(1)
{
    list_cc_guess.Add_guess(5);
    windowStyle_guess |= 0x400;
    field_11c_guess = info_guess->field_7c_guess;
    field_120_guess = info_guess->field_80_guess;
    currentTab_guess = -1;
    tabHeight_guess = font_guess->Height_guess() + 8;
    int n_guess = info_guess->items_6c_guess.count_guess;
    for (int i_guess = 0; i_guess < n_guess; i_guess++) {
        void* piece_guess = g_sidlMgr45_guess->FindChildPiece_guess(this,
            info_guess->items_6c_guess.At_guess(i_guess));
        ((SuiteTabWnd45_guess*)this)->InsertPage_guess(piece_guess, -1);
    }
    ((SuiteTabUpd45_guess*)this)->UpdatePage_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1006CA40
// Caches the SIDL animations used to draw checkbox and radio-button states.
void InitCheckRadioAnims45_guess(void)
{
    if (g_animsDone45_guess == 0) {
        g_animCheckNormal45_guess = g_sidlMgr45_guess->FindAnimation_guess("A_CheckBoxNormal");
        g_animCheckPressed45_guess = g_sidlMgr45_guess->FindAnimation_guess("A_CheckBoxPressed");
        g_animCheckFlyby45_guess = g_sidlMgr45_guess->FindAnimation_guess("A_CheckBoxFlyby");
        g_animCheckPressedFlyby45_guess = g_sidlMgr45_guess->FindAnimation_guess("A_CheckBoxPressedFlyby");
        g_animCheckDisabled45_guess = g_sidlMgr45_guess->FindAnimation_guess("A_CheckBoxDisabled");
        g_animRadioPressed45_guess = g_sidlMgr45_guess->FindAnimation_guess("A_RadioPressed");
        g_animRadioNormal45_guess = g_sidlMgr45_guess->FindAnimation_guess("A_RadioNormal");
        g_animRadioFlyby45_guess = g_sidlMgr45_guess->FindAnimation_guess("A_RadioFlyby");
        g_animRadioPressedFlyby45_guess = g_sidlMgr45_guess->FindAnimation_guess("A_RadioPressedFlyby");
        g_animRadioDisabled45_guess = g_sidlMgr45_guess->FindAnimation_guess("A_RadioDisabled");
        g_animsDone45_guess = 1;
    }
}
