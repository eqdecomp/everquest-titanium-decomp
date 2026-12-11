// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 32: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"
#include "eqmain/layouts.h"
#include "eqmain/cxstr_inline.h"

// Object with two saved ints at +0x188 and +0x18C (layout from the one function here).
// Second base at +0x15C: its members reach the object with a this adjust of -0x15C.
// One item of the login window's page list: the window, then the next and previous links.
struct Tu032Wnd_guess : CXWnd {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C790 Tu032Wnd_guess::HasFocus_guess
    bool HasFocus_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C760 Tu032Wnd_guess::ClearFocus_guess
    void ClearFocus_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D540 Tu032Wnd_guess::SetMouseOver_guess
    void SetMouseOver_guess(int flag_guess);
};

struct Tu032Node_guess {
    /*0x0*/ Tu032Wnd_guess* value_guess;
    /*0x4*/ Tu032Node_guess* next_guess;
    /*0x8*/ Tu032Node_guess* prev_guess;
};

// The login window's page list, as the shared IntList whose head sits at +0x16C.
struct Tu032PageList_guess {
    /*0x000*/ Tu032Node_guess* head_guess;
    /*0x004*/ Tu032Node_guess* tail_guess;
    /*0x008*/ Tu032Node_guess* cur_guess;
    /*0x00C*/ Tu032Node_guess* next_guess;
    /*0x010*/ Tu032Node_guess* prev_guess;
    /*0x014*/ int count_guess;

    Tu032PageList_guess() : head_guess(0), tail_guess(0), cur_guess(0), next_guess(0), prev_guess(0), count_guess(0) {}

    // EXTERNAL: TITANIUM_EQMAIN 0x10019A90 Tu032PageList_guess::Add_guess
    void Add_guess(Tu032Wnd_guess* const& page_guess);

    Tu032Node_guess* First_guess()
    {
        Tu032Node_guess* node_guess = head_guess;
        cur_guess = node_guess;
        prev_guess = 0;
        next_guess = node_guess ? node_guess->next_guess : 0;
        return node_guess;
    }

    Tu032Node_guess* Next_guess()
    {
        Tu032Node_guess* result_guess = 0;
        if (cur_guess != 0) {
            if (cur_guess->next_guess != 0)
                result_guess = cur_guess->next_guess;
            prev_guess = cur_guess;
            cur_guess = cur_guess->next_guess;
            next_guess = cur_guess ? cur_guess->next_guess : 0;
        } else if (next_guess != 0) {
            cur_guess = next_guess;
            result_guess = cur_guess;
            prev_guess = cur_guess->prev_guess;
            next_guess = cur_guess->next_guess;
        }
        return result_guess;
    }

    Tu032Node_guess* Last_guess()
    {
        Tu032Node_guess* node_guess = tail_guess;
        cur_guess = node_guess;
        prev_guess = node_guess ? node_guess->prev_guess : 0;
        next_guess = 0;
        return node_guess;
    }

    Tu032Node_guess* Prev_guess()
    {
        Tu032Node_guess* result_guess = 0;
        if (cur_guess != 0) {
            if (cur_guess->prev_guess != 0)
                result_guess = cur_guess->prev_guess;
            next_guess = cur_guess;
            cur_guess = cur_guess->prev_guess;
            prev_guess = cur_guess ? cur_guess->prev_guess : 0;
        } else if (prev_guess != 0) {
            cur_guess = prev_guess;
            result_guess = cur_guess;
            prev_guess = cur_guess->prev_guess;
            next_guess = cur_guess->next_guess;
        }
        return result_guess;
    }
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BDFD8 ??_7Tu032_guess@@6BTu032Head_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BDFD8 ??_7Tu032_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BDF18 ??_7Tu032_guess@@6BTu032Second_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BDF18 ??_7Tu032_guess@@6BTu032SecondBase_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7Tu032_guess@@6BTu032IfaceC_guess@@@
struct Tu032Head_guess {
    virtual ~Tu032Head_guess();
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
    virtual void vt80_guess(Tu032Wnd_guess* page_guess, int a_guess, int b_guess);

    /*0x004*/ char pad04_guess[0x12];
    /*0x016*/ unsigned char flag16_guess;
    /*0x017*/ unsigned char flag17_guess;
    /*0x018*/ char pad18_guess[0x124 - 0x018];
    /*0x124*/ void* sidlPiece_guess;
    /*0x128*/ char pad128_guess[0x15C - 0x128];

    // EXTERNAL: TITANIUM_EQMAIN 0x100540E0 Tu032Head_guess::Tu032Head_guess
    Tu032Head_guess(CXWnd* parent_guess, const CXStr& name_guess, int flags_guess, int iniVersion_guess,
        char* blockName_guess);
};

struct Tu032Pair_guess {
    int a_guess;
    int b_guess;
};

// The second base's own first interface (its destructor is 0x10017BE0).
struct Tu032SecondBase_guess {
    virtual void Slot0_guess();
    virtual ~Tu032SecondBase_guess();
};

// The second base's other interface at +4 (vtable 0x100BBBA0).
struct Tu032IfaceC_guess {
    virtual void Poke_guess();
};

// The second base at +0x15C: two interface vtables, then two strings at +8 and +0xC.
struct Tu032Second_guess : Tu032SecondBase_guess, Tu032IfaceC_guess {
    virtual void Stop_guess();
    virtual void Store_guess(int a, int b);
    /*0x008*/ CXStr str08_guess;
    /*0x00C*/ CXStr str0c_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10017CC0 Tu032Second_guess::Tu032Second_guess
    Tu032Second_guess(CXStr a_guess, CXStr b_guess);

    virtual int EventA_guess(int event_guess);
    virtual int EventB_guess(int event_guess);
};

struct Tu032_guess : Tu032Head_guess, Tu032Second_guess {
    /*0x16C*/ Tu032PageList_guess pages_guess;
    /*0x184*/ int pad184_guess;
    /*0x188*/ int val188_guess;
    /*0x18C*/ int val18c_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10030620 Tu032_guess::~Tu032_guess
    ~Tu032_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FF30 Tu032_guess::Stop_guess
    void Stop_guess(int a, int b);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F2C0 Tu032_guess::Store_guess
    void Store_guess(const Tu032Pair_guess* p);
    char Toggle_guess();
    char SecondPage_guess();
    char FirstPage_guess();

    void Stop_guess();
    void Store_guess(int a, int b);
    int EventA_guess(int event_guess);
    int EventB_guess(int event_guess);

    void* Dtor_guess(unsigned char flags);
    bool Init_guess();
    int OnProcessFrame_guess();
    Tu032_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
};

// Connection state object: a flag at +0x17 and the busy flag at +0x18.
struct Tu032Conn_guess {
    /*0x000*/ char pad_guess[0x17];
    /*0x017*/ char flag17_guess;
    /*0x018*/ char flag18_guess;
};

#define g_val1078_guess EQ_GLOBAL(int, 0x100F1078)
#define g_val107c_guess EQ_GLOBAL(int, 0x100F107C)
#define g_conn_guess EQ_GLOBAL(Tu032Conn_guess*, 0x100F1094)
#define g_time64_guess EQ_GLOBAL(__int64, 0x100F1078)
#define g_mgr_guess EQ_GLOBAL(Tu032Mgr_guess*, 0x100F1090)

// The global object at 0x100F1090: Show takes three CXStr by value, and the callee destroys them.
struct Tu032Mgr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10015F90 Tu032Mgr_guess::Show_guess
    void Show_guess(CXStr a_guess, CXStr b_guess, CXStr c_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10035720
// Records the current time as the window's animation baseline; always returns true.
bool Tu032_guess::Init_guess()
{
    val188_guess = g_val1078_guess;
    val18c_guess = g_val107c_guess;
    return true;
}

// Per-frame hook: while the window is visible and the 64-bit timer has run past 30, show the mouse
// cursor; then the CXWnd base frame.
// FUNCTION: TITANIUM_EQMAIN 0x10035750
// Per frame: if visible and 30 ms elapsed, restarts the mouse cursor animation, then runs base frame processing.
int Tu032_guess::OnProcessFrame_guess()
{
    if (((CSidlScreenWndVirtuals_guess*)this)->IsVisible_guess()) {
        __int64 elapsed_guess = g_time64_guess - *(__int64*)&val188_guess;
        if (elapsed_guess > 30) {
            g_mgr_guess->Show_guess(str0c_guess, "mouse", "default");
        }
    }
    return ((CXWnd*)this)->OnProcessFrame();
}

// FUNCTION: TITANIUM_EQMAIN 0x10035830
// Deleting destructor thunk: runs the destructor and frees the object when bit 0 of flags is set.
void* Tu032_guess::Dtor_guess(unsigned char flags)
{
    this->Tu032_guess::~Tu032_guess();
    if (flags & 1) {
        delete (void*)this;
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10035850
// Stop-slot override that just forwards to the inherited Stop_guess(0, 1); does no work itself.
void Tu032_guess::Stop_guess()
{
    Stop_guess(0, 1);
}

// FUNCTION: TITANIUM_EQMAIN 0x100358B0
// Store-slot override: packs its two int arguments into a pair and forwards to the inherited Store_guess.
void Tu032_guess::Store_guess(int a, int b)
{
    Tu032Pair_guess p;
    p.a_guess = a;
    p.b_guess = b;
    Store_guess(&p);
}

// Moves the focus from the focused page to the one after it (wrapping), or to the first page.
// FUNCTION: TITANIUM_EQMAIN 0x100358E0
// Focuses the page after the focused one, wrapping to the first; picks the first page when none has focus.
char Tu032_guess::FirstPage_guess()
{
    Tu032Node_guess* node_guess = pages_guess.First_guess();
    while (node_guess != 0) {
        Tu032Wnd_guess* item_guess = node_guess->value_guess;
        node_guess = pages_guess.Next_guess();
        if (item_guess->HasFocus_guess()) {
            if (node_guess == 0) {
                node_guess = pages_guess.First_guess();
                if (node_guess == 0)
                    return 1;
            }
            item_guess->SetMouseOver_guess(0);
            node_guess->value_guess->SetFocus();
            node_guess->value_guess->SetMouseOver_guess(1);
            return 1;
        }
    }
    node_guess = pages_guess.First_guess();
    if (node_guess != 0) {
        node_guess->value_guess->SetFocus();
        node_guess->value_guess->SetMouseOver_guess(1);
        return 1;
    }
    return 0;
}

// Moves the focus from the focused page to the one before it (wrapping), or to the last page.
// FUNCTION: TITANIUM_EQMAIN 0x10035A00
// Focuses the page before the focused one, wrapping to the last; picks the last page when none has focus.
char Tu032_guess::SecondPage_guess()
{
    Tu032Node_guess* node_guess = pages_guess.Last_guess();
    while (node_guess != 0) {
        Tu032Wnd_guess* item_guess = node_guess->value_guess;
        node_guess = pages_guess.Prev_guess();
        if (item_guess->HasFocus_guess()) {
            if (node_guess == 0) {
                node_guess = pages_guess.Last_guess();
                if (node_guess == 0)
                    return 1;
            }
            item_guess->SetMouseOver_guess(0);
            node_guess->value_guess->SetFocus();
            node_guess->value_guess->SetMouseOver_guess(1);
            return 1;
        }
    }
    node_guess = pages_guess.Last_guess();
    if (node_guess != 0) {
        node_guess->value_guess->SetFocus();
        node_guess->value_guess->SetMouseOver_guess(1);
        return 1;
    }
    return 0;
}

// Focuses the first page that already has the focus.
// FUNCTION: TITANIUM_EQMAIN 0x10035B30
// Invokes virtual slot vt80 on the focused page with (1, 0); returns false when no page has focus.
char Tu032_guess::Toggle_guess()
{
    Tu032Node_guess* node_guess = pages_guess.First_guess();
    while (node_guess != 0) {
        Tu032Wnd_guess* item_guess = node_guess->value_guess;
        node_guess = pages_guess.Next_guess();
        if (item_guess->HasFocus_guess()) {
            vt80_guess(item_guess, 1, 0);
            return 1;
        }
    }
    return 0;
}

// Iterator state list embedded at +0x150 of the login window (list_tu013's layout).
struct Tu032List_guess {
    char pad_guess[0x1C];
    /*0x1C*/ Tu032Node_guess* head_guess;
    /*0x20*/ Tu032Node_guess* tail_guess;
    /*0x24*/ Tu032Node_guess* cur_guess;
    /*0x28*/ Tu032Node_guess* next_guess;
    /*0x2C*/ Tu032Node_guess* prev_guess;

    Tu032Node_guess* First_guess()
    {
        Tu032Node_guess* node_guess = head_guess;
        cur_guess = node_guess;
        prev_guess = 0;
        next_guess = node_guess ? node_guess->next_guess : 0;
        return node_guess;
    }

    Tu032Node_guess* Next_guess()
    {
        Tu032Node_guess* result_guess = 0;
        if (cur_guess != 0) {
            if (cur_guess->next_guess != 0)
                result_guess = cur_guess->next_guess;
            prev_guess = cur_guess;
            cur_guess = cur_guess->next_guess;
            next_guess = cur_guess ? cur_guess->next_guess : 0;
        } else if (next_guess != 0) {
            cur_guess = next_guess;
            result_guess = cur_guess;
            prev_guess = cur_guess->prev_guess;
            next_guess = cur_guess->next_guess;
        }
        return result_guess;
    }
};

struct Tu032Page_guess {
    char pad_guess[0x150];
    /*0x150*/ Tu032List_guess list_guess;

    bool Select_guess(Tu032Wnd_guess* target_guess);
};

// Clears the focus and mouse-over of every page, then focuses the page `target`; if it is not in the
// list, the page that had the focus gets it back.
// FUNCTION: TITANIUM_EQMAIN 0x10035CE0
// Selects a page: clears focus/hover on all pages, then focuses the target, restoring the old focus if absent.
bool Tu032Page_guess::Select_guess(Tu032Wnd_guess* target_guess)
{
    if (target_guess != 0) {
        Tu032Wnd_guess* found_guess = 0;
        Tu032Node_guess* first_guess = list_guess.First_guess();
        Tu032Node_guess* node_guess;
        if (first_guess != 0) {
            node_guess = first_guess;
            do {
                Tu032Wnd_guess* item_guess = node_guess->value_guess;
                node_guess = list_guess.Next_guess();
                if (item_guess->HasFocus_guess())
                    found_guess = item_guess;
                item_guess->ClearFocus_guess();
                item_guess->SetMouseOver_guess(0);
            } while (node_guess != 0);
        }
        node_guess = list_guess.First_guess();
        while (node_guess != 0) {
            Tu032Wnd_guess* item_guess = node_guess->value_guess;
            node_guess = list_guess.Next_guess();
            if (item_guess == target_guess) {
                item_guess->SetFocus();
                item_guess->SetMouseOver_guess(1);
                return true;
            }
        }
        if (found_guess != 0) {
            found_guess->SetFocus();
            found_guess->SetMouseOver_guess(1);
        }
    }
    return false;
}

// The same login window seen as the owner of that page list.
struct Tu032PageOwner_guess {
    char pad_guess[0x16C];
    /*0x16C*/ Tu032PageList_guess pageList_guess;

    void AddPage_guess(Tu032Wnd_guess* page_guess);
    void ResetPages_guess();
};

// Clears the focus and mouse-over of every page, then focuses the first page.
// FUNCTION: TITANIUM_EQMAIN 0x10035BF0
// Resets the page list: clears focus/hover on every page, then focuses and highlights the first.
void Tu032PageOwner_guess::ResetPages_guess()
{
    Tu032Node_guess* node_guess = pageList_guess.First_guess();
    if (node_guess != 0) {
        do {
            Tu032Wnd_guess* item_guess = node_guess->value_guess;
            node_guess = pageList_guess.Next_guess();
            item_guess->ClearFocus_guess();
            item_guess->SetMouseOver_guess(0);
        } while (node_guess != 0);
    }
    node_guess = pageList_guess.First_guess();
    if (node_guess != 0) {
        node_guess->value_guess->SetFocus();
        node_guess->value_guess->SetMouseOver_guess(1);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10035E90
// Handles Return (event 0x1C) outside the connected state: toggles the focused page; other events do nothing.
int Tu032_guess::EventA_guess(int event_guess)
{
    if (event_guess == 0x1c && g_conn_guess->flag18_guess == 0)
        return Toggle_guess() != 0;
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x10035EC0
// Handles Tab (event 0x0F): moves page focus backward or forward per the reverse flag, while not connected.
int Tu032_guess::EventB_guess(int event_guess)
{
    if (event_guess == 0xf && g_conn_guess->flag18_guess == 0) {
        if (g_conn_guess->flag17_guess != 0)
            return SecondPage_guess() != 0;
        return FirstPage_guess() != 0;
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x10035F10
// Appends a page window to the owner's page list; a null page is ignored.
void Tu032PageOwner_guess::AddPage_guess(Tu032Wnd_guess* page_guess)
{
    if (page_guess != 0)
        pageList_guess.Add_guess(page_guess);
}

// The page window ctor: the window base takes the page's name, the interface base takes the two strings;
// then the derived vtables, the empty page list, and a SIDL window with a parent starts shown.
// FUNCTION: TITANIUM_EQMAIN 0x10035F30
// Constructs the page-cycling window from parent and strings; sets flag16 when it has a SIDL piece and flag17 is set.
Tu032_guess::Tu032_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess)
    : Tu032Head_guess(parent_guess, name_guess, -1, 1, 0),
      Tu032Second_guess(a_guess, b_guess)
{
    if (sidlPiece_guess != 0 && flag17_guess != 0)
        flag16_guess = 1;
}
