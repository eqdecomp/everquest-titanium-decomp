// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 2: a hint from compare/tumap.py.
// A window's draw template and the standard window title menu (eqgame tu_005 and tu_149).
#include "eqmain/eqaddr.h"
#include "eqmain/types.h"
#include "eqmain/crt.h"
#include "titanium/layouts/geometry.h"

struct Provider_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x100515C0 Provider_guess::Get_guess
    int Get_guess();
};

struct DrawTemplateOwner_guess
{
    char padding00_guess[0x68];
    Provider_guess* provider_guess; // 0x68
    int first_guess; // 0x6c
    int second_guess; // 0x70
    void SetDrawTemplate_guess(Provider_guess* template_guess);
};

struct FormBase_guess {
    virtual void Slot_guess() = 0;
    char pad_guess[0x1150];
    // EXTERNAL: TITANIUM_EQMAIN 0x10051260 ??1FormBase_guess@@QAE@XZ
    ~FormBase_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10051150 FormBase_guess::FormBase_guess
    FormBase_guess(int first_guess, int second_guess, int& third_guess);
};

struct CContextMenuRect_guess {
    int x_guess;
    int y_guess;
    int width_guess;
    int height_guess;
    CContextMenuRect_guess(int x_guess, int y_guess, int width_guess, int height_guess)
        : x_guess(x_guess), y_guess(y_guess), width_guess(width_guess), height_guess(height_guess) {}
};

struct CContextMenu_guess {
    char data_guess[0x1a8];
    // EXTERNAL: TITANIUM_EQMAIN 0x100518B0 CContextMenu_guess::CContextMenu_guess
    CContextMenu_guess(int x_guess, int y_guess, const CContextMenuRect_guess& rect_guess);
};

// EXTERNAL: TITANIUM_EQMAIN 0x100B83F0 ??_7WindowTitleMenu_guess@@6B@
struct WindowTitleMenu_guess : FormBase_guess {
    int registered_guess;
    int firstIndex_guess;
    int thirdIndex_guess;
    int lastIndex_guess;
    int secondIndex_guess;
    WindowTitleMenu_guess(int first_guess, int second_guess, int third_guess,
        int fourth_guess, int fifth_guess, int sixth_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100033B0 WindowTitleMenu_guess::Initialize_guess
    void Initialize_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100509A0 WindowTitleMenu_guess::Register_guess
    int Register_guess(CContextMenu_guess* menu_guess);
    ~WindowTitleMenu_guess();
    WindowTitleMenu_guess* Delete_guess(unsigned char flags_guess);
};

// Width and height of a rectangle.
struct CXSize_guess {
    int cx_guess;
    int cy_guess;
    CXSize_guess(int cx, int cy) : cx_guess(cx), cy_guess(cy) {}
};

// A window's rectangle at +0x3C and its title string at +0x78.
struct WindowMetrics_guess {
    char pad00_guess[0x3c];
    CXRect location_guess; // 0x3c
    char pad4c_guess[0x78 - 0x4c];
    CXStr title_guess; // 0x78
    CXStr GetTitle_guess() const;
    CXSize_guess GetSize_guess() const;
};

// FUNCTION: TITANIUM_EQMAIN 0x100032F0
// Empty destructor for the window title menu; it performs no cleanup.
WindowTitleMenu_guess::~WindowTitleMenu_guess() {
}

// FUNCTION: TITANIUM_EQMAIN 0x10003310
// Returns the title text from the window metrics, used as a page caption.
CXStr WindowMetrics_guess::GetTitle_guess() const {
    return title_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10003350
// Returns the width and height of the metrics rectangle as a size.
CXSize_guess WindowMetrics_guess::GetSize_guess() const {
    return CXSize_guess(location_guess.right - location_guess.left,
        location_guess.bottom - location_guess.top);
}

// Stores the draw template at +0x68; when the first image (+0x6C) is unset, gets both images (+0x6C,
// +0x70) through 0x100515C0.
// FUNCTION: TITANIUM_EQMAIN 0x10003370
// Assigns the window's draw template and fills its two template indices when unset.
void DrawTemplateOwner_guess::SetDrawTemplate_guess(Provider_guess* template_guess)
{
    provider_guess = template_guess;
    if (first_guess == 0)
    {
        first_guess = provider_guess->Get_guess();
        second_guess = provider_guess->Get_guess();
    }
}

// Builds the window menu's one item group and registers it.
// FUNCTION: TITANIUM_EQMAIN 0x100033B0
// Creates and registers the standard window-title context menu.
void WindowTitleMenu_guess::Initialize_guess() {
    registered_guess = Register_guess(new CContextMenu_guess(0, 0, CContextMenuRect_guess(0, 0, 0x32, 10)));
}

struct RequestData_guess;

struct RequestOwner_guess {
    char pad00_guess[0x114c];
    RequestData_guess* request_guess; // 0x114c
    int requestType_guess;            // 0x1150
    // EXTERNAL: TITANIUM_EQMAIN 0x10050B20 RequestOwner_guess::FUN_10050b20_guess
    int FUN_10050b20_guess(RequestData_guess* request_guess, int type_guess);
    int HandleWindowMenu_guess(RequestData_guess* request_guess, int type_guess);
};

// Window-menu choices on `request_guess`'s window: 0xB Tint Color, 0xC Normal Level and 0xD Faded Level
// are kept for this owner; other ids go to the base menu.
// FUNCTION: TITANIUM_EQMAIN 0x10003440
// Purpose unclear; records request types 0xB, 0xC and 0xD and forwards other types.
int RequestOwner_guess::HandleWindowMenu_guess(RequestData_guess* request_guess, int type_guess) {
    if (request_guess == 0) {
        return 0;
    }
    switch (type_guess) {
    case 0xd:
        this->request_guess = request_guess;
        this->requestType_guess = 0xd;
        return 1;
    case 0xc:
        this->request_guess = request_guess;
        this->requestType_guess = 0xc;
        return 1;
    default:
        return this->FUN_10050b20_guess(request_guess, type_guess);
    case 0xb:
        this->request_guess = request_guess;
        this->requestType_guess = 0xb;
        return 1;
    }
}

struct ToggleWnd_guess {
    char pad00_guess[0x5e];
    bool shown_guess; // 0x5e
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F5D0 ToggleWnd_guess::Show_guess
    void Show_guess(bool show_guess);
    void Toggle_guess();
};

// Shows the window when hidden and hides it when shown.
// FUNCTION: TITANIUM_EQMAIN 0x100034C0
// Toggles the window between shown and hidden.
void ToggleWnd_guess::Toggle_guess() {
    Show_guess(!shown_guess);
}

// The standard window menu; its items are built in Initialize_guess.
// FUNCTION: TITANIUM_EQMAIN 0x100034D0
// Constructs the window title menu and sets up its context menu.
WindowTitleMenu_guess::WindowTitleMenu_guess(int first_guess, int second_guess, int third_guess,
    int fourth_guess, int fifth_guess, int sixth_guess)
    : FormBase_guess(first_guess, second_guess, third_guess) {
    Initialize_guess();
}

// Scalar deleting destructor (vtable 0x100B83F0 slot 1): destroys the menu and frees it when flag 1 is set.
// FUNCTION: TITANIUM_EQMAIN 0x10003530
// Destroys the window title menu object and frees its memory when requested.
WindowTitleMenu_guess* WindowTitleMenu_guess::Delete_guess(unsigned char flags_guess) {
    this->WindowTitleMenu_guess::~WindowTitleMenu_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}
