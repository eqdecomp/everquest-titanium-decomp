// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 17 (TU map).
#include "suite/suite.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

struct CContextMenuManager_guess;
struct MenuTargetWnd_guess;

/* A point (x, y): the mouse position and a submenu's anchor. */
struct ContextMenuPoint017_guess {
    /*0x00*/ int x_guess;
    /*0x04*/ int y_guess;
};

/* The 4-int window rectangle (left, top, right, bottom) passed to SetRect. */
struct ContextMenuRect017_guess {
    /*0x00*/ int left_guess;
    /*0x04*/ int top_guess;
    /*0x08*/ int right_guess;
    /*0x0C*/ int bottom_guess;
    ContextMenuRect017_guess() {}
    ContextMenuRect017_guess(int left_guess, int top_guess, int right_guess, int bottom_guess) {
        this->left_guess = left_guess;
        this->top_guess = top_guess;
        this->right_guess = right_guess;
        this->bottom_guess = bottom_guess;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C360 ContextMenuRect017_guess::Contains_guess
    // EXTERNAL: TITANIUM 0x004EA5BF ContextMenuRect017_guess::Contains_guess
    char Contains_guess(const ContextMenuPoint017_guess* point_guess);
};

/* A right-click menu: a window whose vtable slot 0x88 deactivates it, the manager at +0x28 and the
 * dirty byte at +0x35. Slot 0x13C shows it at a point. */
struct CContextMenu_guess {
    virtual void Slot00_guess(); virtual ~CContextMenu_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
    virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
    virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
    virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
    virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
    virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
    virtual void Slot32_guess(); virtual void Slot33_guess();
    /*0x088*/ virtual void Deactivate_guess();
    virtual void Slot35_guess(); virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess();
    virtual void Slot39_guess(); virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess();
    virtual void Slot43_guess(); virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess();
    virtual void Slot47_guess(); virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess();
    virtual void Slot51_guess(); virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess();
    virtual void Slot55_guess(); virtual void Slot56_guess(); virtual void Slot57_guess(); virtual void Slot58_guess();
    virtual void Slot59_guess(); virtual void Slot60_guess(); virtual void Slot61_guess(); virtual void Slot62_guess();
    virtual void Slot63_guess(); virtual void Slot64_guess(); virtual void Slot65_guess(); virtual void Slot66_guess();
    virtual void Slot67_guess(); virtual void Slot68_guess(); virtual void Slot69_guess(); virtual void Slot70_guess();
    virtual void Slot71_guess(); virtual void Slot72_guess(); virtual void Slot73_guess(); virtual void Slot74_guess();
    virtual void Slot75_guess(); virtual void Slot76_guess(); virtual void Slot77_guess(); virtual void Slot78_guess();
    /*0x13C*/ virtual void Slot79_guess(const int* where_guess, int extraW_guess, int z_guess);

    /*0x004*/ unsigned char pad_004[0x014 - 0x004];
    /*0x014*/ unsigned char field_14_guess;
    /*0x015*/ unsigned char pad_015[0x028 - 0x015];
    /*0x028*/ CContextMenuManager_guess* manager_28_guess;
    /*0x02C*/ unsigned char pad_02c[0x035 - 0x02C];
    /*0x035*/ unsigned char dirty_35_guess;
    /*0x036*/ unsigned char pad_036_guess[0x03C - 0x036];
    /*0x03C*/ ContextMenuRect017_guess location_guess;
    /*0x04C*/ unsigned char pad_04c[0x080 - 0x04C];
    /*0x080*/ int field_80_guess;
    /*0x084*/ unsigned char pad_084[0x0B0 - 0x084];
    /*0x0B0*/ unsigned char alpha_b0_guess;
    /*0x0B1*/ unsigned char fade_b1_guess;
    /*0x0B2*/ unsigned char pad_0b2[0x11C - 0x0B2];
    /*0x11C*/ int count_11c_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1005D8F0 CContextMenu_guess::GetItemData_guess
    // EXTERNAL: TITANIUM 0x00597ED0 CContextMenu_guess::GetItemData_guess
    unsigned int GetItemData_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 CContextMenu_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 CContextMenu_guess::GetScreenRect_guess
    ContextMenuRect017_guess GetScreenRect_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1005E4A0 CContextMenu_guess::GetItemHeight_guess
    // EXTERNAL: TITANIUM 0x00598AE0 CContextMenu_guess::GetItemHeight_guess
    int GetItemHeight_guess(int index_guess);
    int Width_guess() const { return location_guess.right_guess - location_guess.left_guess; }
    // EXTERNAL: TITANIUM_EQMAIN 0x1004C800 CContextMenu_guess::Refade_guess
    // EXTERNAL: TITANIUM 0x0059CE70 CContextMenu_guess::Refade_guess
    void Refade_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10051CC0 CContextMenu_guess::SetChecked_guess
    // EXTERNAL: TITANIUM 0x005BFF10 CContextMenu_guess::SetChecked_guess
    void SetChecked_guess(int index_guess, unsigned char checked_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10051D20 CContextMenu_guess::SetValue_guess
    // EXTERNAL: TITANIUM 0x005BFF70 CContextMenu_guess::SetValue_guess
    void SetValue_guess(int index_guess, unsigned char value_guess, int zero_guess);
};

/* Base of the class below: CXWnd's virtual destructor (eqmain 0x1004FDF0). Only its vptr slot is needed. */
struct CXWndBase017_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FDF0 ??1CXWndBase017_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005A0940 ??1CXWndBase017_guess@@UAE@XZ
    virtual ~CXWndBase017_guess();
};

/* The menu registry: eight entries at +0x120, the 1024-slot menu table at +0x148 with its count at
 * +0x1148, and the title-menu index fields at +0x1154. The vtable reaches slot 0xC0. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0628 ??_7CContextMenuManager_guess@@6B@
// EXTERNAL: TITANIUM 0x00664C28 ??_7CContextMenuManager_guess@@6B@
struct CContextMenuManager_guess : CXWndBase017_guess {
    virtual ~CContextMenuManager_guess();
    virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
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
    /*0x0C0*/ virtual void Slot48_guess(int a_guess, int b_guess);

    /*0x004*/ unsigned char pad_004[0x034 - 0x004];
    /*0x034*/ unsigned char flag_34_guess;
    /*0x035*/ unsigned char pad_035[0x11C - 0x035];
    /*0x11C*/ MenuTargetWnd_guess* wnd_11c_guess;
    /*0x120*/ CContextMenu_guess* menus_120_guess[8];
    /*0x140*/ int count_140_guess;
    /*0x144*/ int index_144_guess;
    /*0x148*/ CContextMenu_guess* menus_148_guess[0x400];
    /*0x1148*/ int count_1148_guess;
    /*0x114C*/ CContextMenu_guess* menu_114c_guess;
    /*0x1150*/ int type_1150_guess;
    /*0x1154*/ int registered_1154_guess;
    /*0x1158*/ int firstIndex_1158_guess;
    /*0x115C*/ int thirdIndex_115c_guess;
    /*0x1160*/ int lastIndex_1160_guess;
    /*0x1164*/ int secondIndex_1164_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 CContextMenuManager_guess::SetRect_guess
    // EXTERNAL: TITANIUM 0x0059FB00 CContextMenuManager_guess::SetRect_guess
    void SetRect_guess(const ContextMenuRect017_guess* rect_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004CA10 CContextMenuManager_guess::RaiseToTop_guess
    // EXTERNAL: TITANIUM 0x0059D080 CContextMenuManager_guess::RaiseToTop_guess
    void RaiseToTop_guess(int flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FF30 CContextMenuManager_guess::Stop_guess
    // EXTERNAL: TITANIUM 0x005A0A80 CContextMenuManager_guess::Stop_guess
    int Stop_guess(int a_guess, int b_guess);
    int StopOrClear_guess(int flag_guess, int b_guess);

    int Register_guess(CContextMenu_guess* menu_guess);
    int Unregister_guess(int index_guess, unsigned char recurse_guess);
    void Clear_guess();
    void Update_guess(struct MenuTargetWnd_guess* wnd_guess);
    int Open_guess(int index_guess, int* where_guess, MenuTargetWnd_guess* owner_guess);
    int WndNotification_guess(CContextMenu_guess* sender_guess, int code_guess, void* data_guess);
};

/* The window fields Update_guess reads: two flags at +0x16 and +0x17 and the window style at +0x64.
 * Slot 0x80 is the notification the manager forwards a chosen item's data to. */
struct MenuTargetWnd_guess {
    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
    virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
    virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
    virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
    virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
    virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
    /*0x080*/ virtual void Slot32_guess(CContextMenu_guess* sender_guess, int code_guess, unsigned int data_guess);

    /*0x004*/ unsigned char pad_004[0x016 - 0x004];
    /*0x016*/ unsigned char flag_16_guess;
    /*0x017*/ unsigned char flag_17_guess;
    /*0x018*/ unsigned char pad_018[0x064 - 0x018];
    /*0x064*/ unsigned int style_64_guess;
};

/* The window the notification reads: the flags at +0x16 and +0x17 and the state at +0x94. */
struct MenuNotifyWnd017_guess {
    /*0x000*/ unsigned char pad_000[0x016];
    /*0x016*/ unsigned char flag_16_guess;
    /*0x017*/ unsigned char flag_17_guess;
    /*0x018*/ unsigned char pad_018[0x094 - 0x018];
    /*0x094*/ int state_94_guess;
};

/* The window manager: the two members the notification calls, and the screen size at +0xEC/+0xF0. */
struct WndMgr017_guess {
    /*0x000*/ unsigned char pad_000_guess[0x0EC];
    /*0x0EC*/ int width_ec_guess;
    /*0x0F0*/ int height_f0_guess;
    /*0x0F4*/ unsigned char pad_0f4_guess[0x100];
    // EXTERNAL: TITANIUM_EQMAIN 0x10054A40 WndMgr017_guess::ClearWndRefs_guess
    // EXTERNAL: TITANIUM 0x005AE050 WndMgr017_guess::ClearWndRefs_guess
    int ClearWndRefs_guess(MenuNotifyWnd017_guess* wnd_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100549E0 WndMgr017_guess::DeactivateWnd_guess
    // EXTERNAL: TITANIUM 0x005ADFF0 WndMgr017_guess::DeactivateWnd_guess
    int DeactivateWnd_guess(MenuNotifyWnd017_guess* wnd_guess);
};

/* The always-true gate the popup opening checks first (tu_034's Yes_guess, another object). */
// EXTERNAL: TITANIUM_EQMAIN 0x1005C130 ContextMenuCanOpen017_guess
// EXTERNAL: TITANIUM 0x00559694 ContextMenuCanOpen017_guess
bool ContextMenuCanOpen017_guess();

/* pinstCXWndManager: eqgame 0x0099D3EC (titanium headers); eqmain 0x102E286C is the same CXWndManager
 * (width/height at +0xEC/+0xF0 in both images, tu_012 and shared_classes.h). Confirm with suite_refs.tsv. */
#define g_wndMgr017_guess SUITE_GLOBAL(WndMgr017_guess*, 0x0099D3EC, 0x102E286C)

/* The UI singleton at 0x102E27EC: its first field points at the window manager, whose mouse point
 * sits at +0x74 (tu_020 and tu_045). */
struct ContextMenuWndMgr017_guess {
    /*0x000*/ unsigned char pad_000_guess[0x074];
    /*0x074*/ ContextMenuPoint017_guess point_guess;
};
struct ContextMenuUi017_guess {
    /*0x000*/ ContextMenuWndMgr017_guess* wndMgr_guess;
};
#define g_pContextMenuUi017_guess SUITE_GLOBAL(ContextMenuUi017_guess*, 0x0099D334, 0x102E27EC)

// Registers a menu: reuses a freed slot, else appends one (up to 1024). Returns its index, or -1.
// FUNCTION: TITANIUM_EQMAIN 0x100509A0
// FUNCTION: TITANIUM 0x005AD5A0
// Registers a context menu with the manager and returns its slot index, or -1 if no slot is free.
int CContextMenuManager_guess::Register_guess(CContextMenu_guess* menu_guess)
{
    int count_guess = count_1148_guess;
    int index_guess = -1;
    for (int i_guess = 0; i_guess < count_1148_guess; ++i_guess) {
        if (menus_148_guess[i_guess] == 0) {
            index_guess = i_guess;
            break;
        }
    }
    if (index_guess == -1) {
        if (count_guess < 0x400) {
            index_guess = count_guess;
            count_1148_guess = ++count_guess;
        }
    }
    if (index_guess > -1) {
        menus_148_guess[index_guess] = menu_guess;
        menu_guess->manager_28_guess = this;
        menus_148_guess[index_guess]->dirty_35_guess = 0;
    }
    return index_guess;
}

// Deactivates and forgets the eight entries at +0x120, then stops the manager.
// FUNCTION: TITANIUM_EQMAIN 0x10050A10
// FUNCTION: TITANIUM 0x005AD610
// Deactivates all open context menus and resets the manager's active-menu list.
void CContextMenuManager_guess::Clear_guess()
{
    for (int i_guess = 0; i_guess < count_140_guess; ++i_guess) {
        if (menus_120_guess[i_guess] != 0) {
            menus_120_guess[i_guess]->Deactivate_guess();
            menus_120_guess[i_guess] = 0;
        }
    }
    count_140_guess = 0;
    index_144_guess = -1;
    Stop_guess(0, 1);
}

// Checks the window-style menu items of the window's menu.
// FUNCTION: TITANIUM_EQMAIN 0x10050A80
// FUNCTION: TITANIUM 0x005AD680
// Updates a menu's check marks and stored value from the target window's style and flags.
void CContextMenuManager_guess::Update_guess(MenuTargetWnd_guess* wnd_guess)
{
    if (wnd_guess == 0) {
        return;
    }
    CContextMenu_guess* menu_guess = menus_148_guess[registered_1154_guess];
    menu_guess->SetChecked_guess(firstIndex_1158_guess, !((wnd_guess->style_64_guess >> 10) & 1));
    menu_guess->SetChecked_guess(thirdIndex_115c_guess, (wnd_guess->style_64_guess >> 5) & 1);
    menu_guess->SetChecked_guess(lastIndex_1160_guess, (wnd_guess->style_64_guess >> 3) & 1);
    menu_guess->SetValue_guess(secondIndex_1164_guess, wnd_guess->flag_16_guess, 0);
    menu_guess->SetChecked_guess(secondIndex_1164_guess, wnd_guess->flag_17_guess);
}

// Window notification for the menu target: 10 flips the state at +0x94, 14 clears the focus refs, 15
// deactivates, 16 copies the flag at +0x17 into +0x16 (or clears it). 1 for a handled code, else 0.
// FUNCTION: TITANIUM_EQMAIN 0x10050B20
// FUNCTION: TITANIUM 0x005AD720
// Notification callback for a menu window: focus release, deactivation, a flag toggle and a state cycle.
int __stdcall MenuNotify017_guess(MenuNotifyWnd017_guess* wnd_guess, int code_guess)
{
    if (wnd_guess != 0) {
        switch (code_guess) {
        case 14:
            g_wndMgr017_guess->ClearWndRefs_guess(wnd_guess);
            return 1;
        case 15:
            g_wndMgr017_guess->DeactivateWnd_guess(wnd_guess);
            return 1;
        case 16:
            if (wnd_guess->flag_16_guess == 0) {
                if (wnd_guess->flag_17_guess != 0) {
                    wnd_guess->flag_16_guess = 1;
                    return 1;
                }
            } else if (wnd_guess->flag_17_guess != 0) {
                wnd_guess->flag_16_guess = 0;
            }
            return 1;
        case 10:
            wnd_guess->state_94_guess = (wnd_guess->state_94_guess == 1) + 1;
            return 1;
        }
    }
    return 0;
}

// A nonzero flag stops the manager (tail call); a zero flag clears it and returns 0.
// FUNCTION: TITANIUM_EQMAIN 0x10050BD0
// FUNCTION: TITANIUM 0x005AD7D0
// Stops the context menu system if a flag is set, otherwise clears all open menus.
int CContextMenuManager_guess::StopOrClear_guess(int flag_guess, int b_guess)
{
    if ((char)flag_guess != 0) {
        return Stop_guess(flag_guess, b_guess);
    }
    Clear_guess();
    return 0;
}

// Unregisters the menu at index: clears the open entries that show it, frees its slot, and (when recurse is
// set) unregisters its submenus first. Deletes the menu. Returns 0.
// FUNCTION: TITANIUM_EQMAIN 0x10050BF0
// FUNCTION: TITANIUM 0x005AD7F0
// Removes a context menu from the registry, unregisters its submenus if requested, and deletes it.
int CContextMenuManager_guess::Unregister_guess(int index_guess, unsigned char recurse_guess)
{
    if (index_guess <= -1 || index_guess >= count_1148_guess) {
        return 0;
    }
    if (menus_148_guess[index_guess] != 0) {
        CContextMenu_guess* menu_guess = menus_148_guess[index_guess];
        for (int i_guess = 0; i_guess < count_140_guess; ++i_guess) {
            if (menus_120_guess[i_guess] == menu_guess) {
                Clear_guess();
            }
        }
        menus_148_guess[index_guess] = 0;
        if (recurse_guess != 0) {
            for (int j_guess = 0; j_guess < menu_guess->count_11c_guess; ++j_guess) {
                unsigned int id_guess = menu_guess->GetItemData_guess(j_guess);
                if (id_guess & 0x80000000) {
                    Unregister_guess(id_guess & 0x7fffffff, 1);
                }
            }
        }
        delete menu_guess;
        return 0;
    }
    return 0;
}

// Window notification for the manager: finishes a pending window-menu request (a colour or a fade
// level), forwards a chosen item's data to the owner window, and opens the submenu under the pointer.
// FUNCTION: TITANIUM_EQMAIN 0x10050CB0
// @early-stop: tiebreak, diff ndiff=4, first-diff order_only
// FUNCTION: TITANIUM 0x005AD8B0
// Handles menu item selection, submenu opening, and temporary fade and alpha callbacks.
int CContextMenuManager_guess::WndNotification_guess(CContextMenu_guess* sender_guess, int code_guess, void* data_guess)
{
    if (menu_114c_guess != 0) {
        if (code_guess == 0x20) {
            if (type_1150_guess == 0xb) {
                menu_114c_guess->field_80_guess = (int)data_guess;
            }
        }
        else if (code_guess == 0x1f) {
            int value_guess = (*(int*)data_guess * 0xff + 0x80) / 100;
            if (value_guess > 0xff) {
                value_guess = 0xff;
            }
            if (type_1150_guess == 0xc) {
                menu_114c_guess->alpha_b0_guess = (unsigned char)value_guess;
            }
            else if (type_1150_guess == 0xd) {
                menu_114c_guess->field_14_guess = (unsigned char)value_guess;
                menu_114c_guess->fade_b1_guess = 1;
                menu_114c_guess->Refade_guess();
            }
        }
        menu_114c_guess = 0;
        type_1150_guess = -1;
        return 0;
    }
    if (index_144_guess <= -1) {
        return 0;
    }
    int i_guess = count_140_guess;
    while (i_guess > -1) {
        if (sender_guess == menus_120_guess[i_guess]) {
            unsigned int itemData_guess = menus_120_guess[i_guess]->GetItemData_guess((int)data_guess);
            if (code_guess == 2) {
                if (itemData_guess != 0 && (itemData_guess & 0xc0000000) == 0) {
                    wnd_11c_guess->Slot32_guess(sender_guess, 0x14, itemData_guess);
                    Clear_guess();
                }
                return 0;
            }
            if (code_guess != 0x15) {
                return 0;
            }
            if (sender_guess != menus_120_guess[index_144_guess]) {
                ContextMenuPoint017_guess* pt_guess =
                    &g_pContextMenuUi017_guess->wndMgr_guess->point_guess;
                CContextMenu_guess* menu_guess = menus_120_guess[index_144_guess];
                ContextMenuPoint017_guess point_guess = { pt_guess->x_guess, pt_guess->y_guess };
                if (menu_guess->GetScreenRect_guess().Contains_guess(&point_guess)) {
                    return 0;
                }
            }
            if (menus_120_guess[index_144_guess + 1] != 0 &&
                sender_guess != menus_120_guess[index_144_guess + 1]) {
                ContextMenuPoint017_guess* pt_guess =
                    &g_pContextMenuUi017_guess->wndMgr_guess->point_guess;
                CContextMenu_guess* menu_guess = menus_120_guess[index_144_guess + 1];
                ContextMenuPoint017_guess point_guess = { pt_guess->x_guess, pt_guess->y_guess };
                if (menu_guess->GetScreenRect_guess().Contains_guess(&point_guess)) {
                    return 0;
                }
            }
            for (int j_guess = 0; j_guess < count_140_guess; ++j_guess) {
                if (menus_120_guess[j_guess] == sender_guess) {
                    index_144_guess = j_guess;
                    break;
                }
            }
            if (index_144_guess + 1 < count_140_guess) {
                for (int k_guess = index_144_guess + 1; k_guess < count_140_guess; ++k_guess) {
                    menus_120_guess[k_guess]->Deactivate_guess();
                    menus_120_guess[k_guess] = 0;
                }
                count_140_guess = index_144_guess + 1;
            }
            if ((itemData_guess & 0x80000000) != 0 && (int)(itemData_guess & 0x7fffffff) < count_1148_guess &&
                menus_148_guess[itemData_guess & 0x7fffffff] != 0) {
                for (int m_guess = 0; m_guess < count_140_guess; ++m_guess) {
                    if (menus_120_guess[m_guess] == menus_148_guess[itemData_guess & 0x7fffffff]) {
                        return 0;
                    }
                }
                if (count_140_guess < 8) {
                    ContextMenuPoint017_guess at_guess = { 0, 0 };
                    at_guess.y_guess = menus_120_guess[i_guess]->GetItemHeight_guess(0) * (int)data_guess
                        + menus_120_guess[i_guess]->GetScreenRect_guess().top_guess;
                    at_guess.x_guess = menus_120_guess[i_guess]->GetScreenRect_guess().right_guess;
                    menus_120_guess[count_140_guess] = menus_148_guess[itemData_guess & 0x7fffffff];
                    menus_120_guess[count_140_guess]->Slot79_guess((const int*)&at_guess,
                        menus_120_guess[i_guess]->Width_guess(),
                        count_140_guess);
                    ++count_140_guess;
                }
            }
            return 0;
        }
        --i_guess;
    }
    return 0;
}

// Opens the registered menu at index for the owner window: clears every menu's dirty flag, sets the
// manager's current window and first slot, fills the screen, raises it and shows the menu at the point.
// 1 when the menu was shown, else 0.
// FUNCTION: TITANIUM_EQMAIN 0x10051020
// FUNCTION: TITANIUM 0x005ADC20
int CContextMenuManager_guess::Open_guess(int index_guess, int* where_guess, MenuTargetWnd_guess* owner_guess)
{
    if (!ContextMenuCanOpen017_guess()) {
        return 0;
    }
    flag_34_guess = 0;
    for (int i_guess = 0; i_guess < count_1148_guess; ++i_guess) {
        if (menus_148_guess[i_guess] != 0) {
            menus_148_guess[i_guess]->dirty_35_guess = 0;
        }
    }
    if (index_guess < count_1148_guess && index_guess > -1) {
        Update_guess(owner_guess);
        wnd_11c_guess = owner_guess;
        index_144_guess = 0;
        menus_120_guess[index_144_guess] = menus_148_guess[index_guess];
        if (menus_120_guess[index_144_guess] != 0) {
            ContextMenuRect017_guess rect_guess(0, 0, g_wndMgr017_guess->width_ec_guess,
                g_wndMgr017_guess->height_f0_guess);
            SetRect_guess(&rect_guess);
            RaiseToTop_guess(1);
            Slot48_guess(1, 1);
            menus_120_guess[index_144_guess]->Slot79_guess(where_guess, 0, 0);
            count_140_guess = 1;
            return 1;
        }
        index_144_guess = -1;
    }
    return 0;
}

// Destroys the manager: clears the eight open entries, unregisters every menu, and runs the CXWnd
// destructor.
// FUNCTION: TITANIUM_EQMAIN 0x10051260
// FUNCTION: TITANIUM 0x005ADE60
// Destroys the context menu manager, closing active menus and unregistering every registered menu.
CContextMenuManager_guess::~CContextMenuManager_guess()
{
    Clear_guess();
    for (int i_guess = 0; i_guess < count_1148_guess; ++i_guess) {
        Unregister_guess(i_guess, 0);
    }
    count_1148_guess = 0;
    wnd_11c_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100512F0
// FUNCTION: TITANIUM 0x005ADEF0
// GENERATED: CContextMenuManager_guess::`scalar deleting destructor'
