// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 90 (TU map).
#include "suite/suite.h"
#include <windows.h>
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* An entry of the keyed table: its vtable at 0x00, its key at 0x08. */
struct KeyedElem090_guess {
    virtual ~KeyedElem090_guess();  // vtable slot 0, vptr at 0x00
    int pad_004_guess;              // 0x04
    int key_guess;                  // 0x08
};

/* A node's own data at +0x04: text, key, colour. */
struct KeyedText090_guess {
    CXStr text_guess;                       // 0x04
    int key_guess;                          // 0x08
    unsigned long color_guess;              // 0x0C
    int field_10_guess;                     // 0x10
};

/* A node's child list at +0x14; its dtor 0x10045BC0 frees the segments. */
struct KeyedList090_guess {
    int count_guess;                        // 0x14
    char pad_018_guess[4];                  // 0x18
    unsigned int mask_guess;                // 0x1c
    int shift_guess;                        // 0x20
    KeyedElem090_guess*** segments_guess;   // 0x24
    int segmentCount_guess;                 // 0x28
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 KeyedList090_guess::~KeyedList090_guess
    // EXTERNAL: TITANIUM 0x00406E7E KeyedList090_guess::~KeyedList090_guess
    ~KeyedList090_guess();
};

/* The keyed table (a tree node): vptr 0x00 (vtable 100C3018), text 0x04, children 0x14. */
struct KeyedTable090_guess : KeyedText090_guess, KeyedList090_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100C3018 ??_7KeyedTable090_guess@@6B@
    // EXTERNAL: TITANIUM 0x00666CB4 ??_7KeyedTable090_guess@@6B@
    // EXTERNAL: TITANIUM_EQMAIN 0x1008AEC0 KeyedTable090_guess::KeyedTable090_guess
    // EXTERNAL: TITANIUM 0x005D8B10 KeyedTable090_guess::KeyedTable090_guess
    KeyedTable090_guess();
    virtual void Slot00_guess();            // declared only: the vtable stays external
    virtual ~KeyedTable090_guess();         // dtor 0x1008B210
    int field_2c_guess;                     // 0x2C

    KeyedElem090_guess* At_guess(int index_guess) const {
        return segments_guess[index_guess >> shift_guess][index_guess & mask_guess];
    }

    KeyedElem090_guess* Find_guess(int key_guess);
    void Clear_guess();
};

/* The chunked array: count 0x00, chunk size 0x04, mask 0x08, shift 0x0C, chunks 0x10. */
struct KeyedChunkTab090_guess {
    int count_guess;                        // 0x00
    int chunkSize_guess;                    // 0x04
    unsigned int mask_guess;                // 0x08
    int shift_guess;                        // 0x0C
    KeyedElem090_guess*** chunks_guess;     // 0x10
    int chunkCount_guess;                   // 0x14

    KeyedElem090_guess* At_guess(int index_guess) const {
        return chunks_guess[index_guess >> shift_guess][index_guess & mask_guess];
    }

    void Remove_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10046030 KeyedChunkTab090_guess::Add_guess
    // EXTERNAL: TITANIUM 0x004076F8 KeyedChunkTab090_guess::Add_guess
    void Add_guess(const int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 KeyedChunkTab090_guess::KeyedChunkTab090_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 KeyedChunkTab090_guess::KeyedChunkTab090_guess
    KeyedChunkTab090_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 KeyedChunkTab090_guess::~KeyedChunkTab090_guess
    // EXTERNAL: TITANIUM 0x00406E7E KeyedChunkTab090_guess::~KeyedChunkTab090_guess
    ~KeyedChunkTab090_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1008AF30
// FUNCTION: TITANIUM 0x005D8B80
// Removes the element at an index from the keyed chunk table, packing later entries down.
void KeyedChunkTab090_guess::Remove_guess(int index_guess)
{
    if (index_guess >= 0 && index_guess < count_guess && chunks_guess != 0) {
        for (int i_guess = index_guess; i_guess < count_guess - 1; ++i_guess) {
            int next_guess = i_guess + 1;
            chunks_guess[i_guess >> shift_guess][i_guess & mask_guess] =
                chunks_guess[next_guess >> shift_guess][next_guess & mask_guess];
        }
        --count_guess;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1008AFA0
// @early-stop: budget, diff ndiff=44, first-diff shape
// FUNCTION: TITANIUM 0x005D8BF0
// Searches a keyed table for the entry whose key matches, returning null if none.
KeyedElem090_guess* KeyedTable090_guess::Find_guess(int key_guess)
{
    KeyedElem090_guess* result_guess = 0;
    int i_guess = 0;
    if (0 < count_guess) {
        do {
            if (At_guess(i_guess)->key_guess == key_guess) {
                result_guess = At_guess(i_guess);
                break;
            }
            ++i_guess;
        } while (i_guess < count_guess);
    }
    return result_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008B010
// FUNCTION: TITANIUM 0x005D8C60
// Frees every entry and all bucket storage of a keyed table, resetting its counts.
void KeyedTable090_guess::Clear_guess()
{
    for (int i = 0; i < count_guess; ++i) {
        delete At_guess(i);
    }
    for (int j = 0; j < segmentCount_guess; ++j) {
        delete[] segments_guess[j];
    }
    delete[] segments_guess;
    segments_guess = 0;
    segmentCount_guess = 0;
    count_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008B210
// @early-stop: budget, diff ndiff=7, first-diff frame
// FUNCTION: TITANIUM 0x005D8E60
// Releases a keyed table's remaining entries and storage when the table object is destroyed.
KeyedTable090_guess::~KeyedTable090_guess()
{
    Clear_guess();
}

/* A window rectangle: left 0x00, top 0x04, right 0x08, bottom 0x0C. */
struct Rect090_guess {
    int left_guess;
    int top_guess;
    int right_guess;
    int bottom_guess;

    Rect090_guess() {}
    Rect090_guess(int left, int top, int right, int bottom)
        : left_guess(left), top_guess(top), right_guess(right), bottom_guess(bottom) {}
};

/* The same chunked array with int elements: the temporary the constructor lays the two lists out with. */
struct ChunkIntArray090_guess {
    int count_guess;                        // 0x00
    int chunkSize_guess;                    // 0x04
    unsigned int mask_guess;                // 0x08
    int shift_guess;                        // 0x0C
    int** buckets_guess;                    // 0x10
    int chunkCount_guess;                   // 0x14
    char enabled_guess;                     // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ChunkIntArray090_guess::ChunkIntArray090_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 ChunkIntArray090_guess::ChunkIntArray090_guess
    ChunkIntArray090_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 ChunkIntArray090_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x00407279 ChunkIntArray090_guess::Assure_guess
    void Assure_guess(int wanted_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 ChunkIntArray090_guess::~ChunkIntArray090_guess
    // EXTERNAL: TITANIUM 0x00406E7E ChunkIntArray090_guess::~ChunkIntArray090_guess
    ~ChunkIntArray090_guess();

    void Add_guess(int value_guess) {
        int index_guess = count_guess;
        if (index_guess >= 0) {
            Assure_guess(index_guess + 1);
            if (enabled_guess) {
                count_guess = index_guess + 1;
                buckets_guess[index_guess >> shift_guess][index_guess & mask_guess] = value_guess;
            }
        }
    }
};

/* CListWnd as this file calls it: slot 76 (+0x130) clears the list, plus the four out-of-line methods. */
struct CListWnd090_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10061570 CListWnd090_guess::CListWnd090_guess
    // EXTERNAL: TITANIUM 0x0059BD90 CListWnd090_guess::CListWnd090_guess
    CListWnd090_guess(void* parent_guess, unsigned int id_guess, const Rect090_guess& rect_guess);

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
    virtual void Slot48_guess(int a_guess, int b_guess); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
    virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
    virtual void Slot56_guess(); virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess();
    virtual void Slot60_guess(); virtual void Slot61_guess(void* tmpl_guess); virtual void Slot62_guess(); virtual void Slot63_guess();
    virtual void Slot64_guess(); virtual void Slot65_guess(); virtual void Slot66_guess(); virtual void Slot67_guess();
    virtual void Slot68_guess(); virtual void Slot69_guess(); virtual void Slot70_guess(); virtual void Slot71_guess();
    virtual void Slot72_guess(); virtual void Slot73_guess(); virtual void Slot74_guess(); virtual void Slot75_guess();
    virtual void Slot76_guess();                    // +0x130: clears the list

    char pad_004_guess[0x64 - 0x04];                // 0x04
    unsigned int windowStyle_guess;                 // 0x64

    // EXTERNAL: TITANIUM_EQMAIN 0x1005D4B0 CListWnd090_guess::GetCurSel_guess
    // EXTERNAL: TITANIUM 0x00597BE0 CListWnd090_guess::GetCurSel_guess
    int GetCurSel_guess() const;
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D8F0 CListWnd090_guess::GetItemData_guess
    // EXTERNAL: TITANIUM 0x00597ED0 CListWnd090_guess::GetItemData_guess
    unsigned int GetItemData_guess(int index_guess) const;
    // EXTERNAL: TITANIUM_EQMAIN 0x100612D0 CListWnd090_guess::AddString_guess
    // EXTERNAL: TITANIUM 0x0059B9D0 CListWnd090_guess::AddString_guess
    int AddString_guess(const CXStr& text_guess, unsigned long color_guess, unsigned int data_guess,
                        const void* icon_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D4F0 CListWnd090_guess::SetCurSel_guess
    // EXTERNAL: TITANIUM 0x00597C20 CListWnd090_guess::SetCurSel_guess
    void SetCurSel_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10061910 CListWnd090_guess::AddColumnSimple_guess
    // EXTERNAL: TITANIUM 0x0059C140 CListWnd090_guess::AddColumnSimple_guess
    void AddColumnSimple_guess(const CXStr& label_guess, int width_guess, int flags_guess, int f14_guess);

    char pad_068_guess[0x1A4 - 0x68];               // 0x68
};

/* One keyed-table record as the list fill reads it: text at +0x04, key/data at +0x08, colour at +0x0C. */
struct MenuElem090_guess
{
    virtual ~MenuElem090_guess();           // vtable slot 0, vptr at 0x00
    CXStr text_guess;                       // 0x04
    int key_guess;                          // 0x08
    unsigned long color_guess;              // 0x0C
};

struct CXWnd;

/* A window as this file calls its parent: WndNotification at vtable +0x80 (slot 32). */
struct WndParent090_guess
{
    virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
    virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
    virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
    virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
    virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
    virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
    virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
    virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
    virtual int WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess);  // +0x80
};

/* The owner of the list (+0x1A4), the keyed table (+0x1AC) and the chunked array (+0x1DC). */
struct MenuWnd090_guess
{
    char pad_000_guess[0x28];
    WndParent090_guess* parent_028_guess;   // 0x28: the parent window
    char pad_02c_guess[0x1A4 - 0x2C];
    CListWnd090_guess* list_1a4_guess;      // 0x1A4 (Refresh_guess)
    CListWnd090_guess* list_1a8_guess;      // 0x1A8 (Sub1008B820_guess)
    KeyedTable090_guess table_1ac_guess;    // 0x1AC
    KeyedChunkTab090_guess chunk_1dc_guess; // 0x1DC
    char pad_1f4_guess[8];                  // 0x1F4
    char dirty_1fc_guess;                   // 0x1FC: set = refresh pending
    char pad_1fd_guess[3];                  // 0x1FD
    int nextTick_200_guess;                 // 0x200: GetTickCount deadline

    void Refresh_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D4A0 MenuWnd090_guess::WndNotificationBase_guess
    // EXTERNAL: TITANIUM 0x0059DB10 MenuWnd090_guess::WndNotificationBase_guess
    int WndNotificationBase_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess);
    int WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess);
    KeyedTable090_guess* GetTable_guess(KeyedChunkTab090_guess* chunks_guess);
    void Sub1008B820_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10050300 MenuWnd090_guess::OnProcessFrame
    // EXTERNAL: TITANIUM 0x005A0E50 MenuWnd090_guess::OnProcessFrame
    int OnProcessFrame();
    void Tick_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1008B090
// FUNCTION: TITANIUM 0x005D8CE0
// Rebuilds the first menu list to show the current submenu path, keeping the same row selected.
void MenuWnd090_guess::Refresh_guess()
{
    int currentData_guess = -1;
    int cur_guess = list_1a4_guess->GetCurSel_guess();
    int newSel_guess = -1;
    if (cur_guess != -1) {
        currentData_guess = list_1a4_guess->GetItemData_guess(cur_guess);
    }
    list_1a4_guess->Slot76_guess();

    MenuElem090_guess* elem_guess = (MenuElem090_guess*)&table_1ac_guess;
    for (int i_guess = 0; i_guess < chunk_1dc_guess.count_guess; ++i_guess) {
        elem_guess = (MenuElem090_guess*)((KeyedTable090_guess*)elem_guess)
                         ->Find_guess((int)chunk_1dc_guess.At_guess(i_guess));
        if (elem_guess == 0) {
            int count_guess = chunk_1dc_guess.count_guess;
            newSel_guess = -1;
            for (int j_guess = count_guess - 1; j_guess >= i_guess; --j_guess) {
                chunk_1dc_guess.Remove_guess(j_guess);
            }
            break;
        }
        int index_guess = list_1a4_guess->AddString_guess(elem_guess->text_guess, elem_guess->color_guess,
                                                          elem_guess->key_guess, 0);
        if (currentData_guess == elem_guess->key_guess) {
            newSel_guess = index_guess;
        }
    }
    list_1a4_guess->SetCurSel_guess(newSel_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1008B180
// @early-stop: budget, structural ndiff=35, first-diff shape
// FUNCTION: TITANIUM 0x005D8DD0
// Returns the final entry of a menu selection path, descending through the earlier keys as subtables.
KeyedTable090_guess* MenuWnd090_guess::GetTable_guess(KeyedChunkTab090_guess* chunks_guess)
{
    KeyedTable090_guess* table_guess = &table_1ac_guess;
    int count_guess = chunks_guess->count_guess;
    if (count_guess < 1) {
        return table_guess;
    }
    --count_guess;
    for (int i_guess = 0; i_guess < count_guess; ++i_guess) {
        table_guess = (KeyedTable090_guess*)table_guess->Find_guess((int)chunks_guess->At_guess(i_guess));
        if (table_guess == 0 || table_guess->count_guess <= 0) {
            return 0;
        }
    }
    return (KeyedTable090_guess*)table_guess->Find_guess((int)chunks_guess->At_guess(count_guess));
}

/* The base of the 0x204-byte window: its out-of-line virtual dtor 0x10089AF0 (vtable 100C2EC8, tu_088). */
struct WndBase090_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10089A60 WndBase090_guess::WndBase090_guess
    // EXTERNAL: TITANIUM 0x005D76B0 WndBase090_guess::WndBase090_guess
    WndBase090_guess(int style_guess, void* owner_guess, const Rect090_guess& rect_guess, const CXStr& text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10089AF0 WndBase090_guess::~WndBase090_guess
    // EXTERNAL: TITANIUM 0x005D7730 WndBase090_guess::~WndBase090_guess
    virtual ~WndBase090_guess();
};

/* The 0x204-byte window of vtable 100C3020: vptr 0x00, the table at 0x1AC, the chunk array at 0x1DC. */
struct CastWnd090_guess : WndBase090_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x100C3020 ??_7CastWnd090_guess@@6B@
    // EXTERNAL: TITANIUM 0x00666CB8 ??_7CastWnd090_guess@@6B@
    // The first own virtual is declared, not defined, so the vtable is the external one (0x100C3020).
    virtual void Slot00_guess();
    virtual ~CastWnd090_guess();
    void* DelDtor090_guess(unsigned char flags);
    CastWnd090_guess(int style_guess, void* owner_guess, Rect090_guess rect_guess, CXStr text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008A1F0 CastWnd090_guess::LayoutPercent_guess
    // EXTERNAL: TITANIUM 0x005D7E30 CastWnd090_guess::LayoutPercent_guess
    void LayoutPercent_guess(ChunkIntArray090_guess* pct_guess);

    char pad_004_guess[0x3C - 0x04];        // 0x04
    Rect090_guess location_3c_guess;        // 0x3C
    char pad_04c_guess[0x7C - 0x4C];        // 0x4C
    int field_7c_guess;                     // 0x7C
    char pad_080_guess[0x1A4 - 0x80];       // 0x80
    CListWnd090_guess* list_1a4_guess;      // 0x1A4
    CListWnd090_guess* list_1a8_guess;      // 0x1A8
    KeyedTable090_guess table_1ac_guess;    // 0x1AC
    KeyedChunkTab090_guess chunk_1dc_guess; // 0x1DC
    char pad_1f4_guess[0x1FC - 0x1F4];      // 0x1F4
    char dirty_1fc_guess;                   // 0x1FC: set = refresh pending
    char pad_1fd_guess[3];                  // 0x1FD
    int nextTick_200_guess;                 // 0x200: GetTickCount deadline
};

/* The template finder behind the shared SIDL manager global. */
struct TemplateFinder090_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10059D80 TemplateFinder090_guess::FindTemplate_guess
    // EXTERNAL: TITANIUM 0x005B4530 TemplateFinder090_guess::FindTemplate_guess
    void* FindTemplate_guess(const CXStr& name_guess);
};

#define g_templateFinder090_guess SUITE_GLOBAL(TemplateFinder090_guess*, 0x0099D3F4, 0x102E2874)

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size_guess);

// FUNCTION: TITANIUM_EQMAIN 0x1008B280
// @early-stop: unknown, structural ndiff=51, first-diff shape
// FUNCTION: TITANIUM 0x005D8ED0
// Builds a two-pane list window, gives each pane a blank column, and lays them out 30/70.
CastWnd090_guess::CastWnd090_guess(int style_guess, void* owner_guess, Rect090_guess rect_guess, CXStr text_guess)
    : WndBase090_guess(style_guess, owner_guess, rect_guess, text_guess)
{
    int height_guess = location_3c_guess.bottom_guess - location_3c_guess.top_guess;
    list_1a4_guess = new CListWnd090_guess(this, 0,
        Rect090_guess(0, 0, location_3c_guess.right_guess - location_3c_guess.left_guess, height_guess / 4));
    {
        CXStr name_guess("WDT_Inner");
        list_1a4_guess->Slot61_guess(g_templateFinder090_guess->FindTemplate_guess(name_guess));
    }
    list_1a4_guess->windowStyle_guess = 0xc0;
    list_1a4_guess->windowStyle_guess |= 0x10000;
    list_1a4_guess->windowStyle_guess |= 1;
    list_1a4_guess->AddColumnSimple_guess(CXStr(""),
        location_3c_guess.right_guess - location_3c_guess.left_guess, 0, 3);
    list_1a4_guess->Slot48_guess(1, 1);

    list_1a8_guess = new CListWnd090_guess(this, 0,
        Rect090_guess(0, 0, location_3c_guess.right_guess - location_3c_guess.left_guess, height_guess / 3));
    {
        CXStr name_guess("WDT_Inner");
        list_1a8_guess->Slot61_guess(g_templateFinder090_guess->FindTemplate_guess(name_guess));
    }
    list_1a8_guess->windowStyle_guess = 0xc0;
    list_1a8_guess->windowStyle_guess |= 0x10000;
    list_1a8_guess->windowStyle_guess |= 1;
    list_1a8_guess->AddColumnSimple_guess(CXStr(""),
        location_3c_guess.right_guess - location_3c_guess.left_guess, 0, 3);
    list_1a8_guess->Slot48_guess(1, 1);

    ChunkIntArray090_guess pct_guess;
    pct_guess.Add_guess(0x1e);
    pct_guess.Add_guess(0x46);
    LayoutPercent_guess(&pct_guess);
    field_7c_guess = -1;
    nextTick_200_guess = 0;
    dirty_1fc_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008B620
// FUNCTION: TITANIUM 0x005D9270
// Frees the two-pane window's menu-entry table as the window is destroyed.
CastWnd090_guess::~CastWnd090_guess()
{
    table_1ac_guess.Clear_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1008B6A0
// FUNCTION: TITANIUM 0x005D92F0
// Handles menu list notifications: trims or extends the open-submenu path and passes the choice to the parent.
int MenuWnd090_guess::WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess)
{
    if (message_guess == 1) {
        if ((sender_guess == (CXWnd*)list_1a4_guess || sender_guess == (CXWnd*)list_1a8_guess) &&
            parent_028_guess != 0) {
            CListWnd090_guess* list_guess = (CListWnd090_guess*)sender_guess;
            int item_guess = list_guess->GetItemData_guess(list_guess->GetCurSel_guess());
            parent_028_guess->WndNotification_guess((CXWnd*)this, 1, &item_guess);
        }
    } else if (message_guess == 4) {
        if (sender_guess == (CXWnd*)list_1a4_guess) {
            int cur_guess = list_1a4_guess->GetCurSel_guess();
            for (int i_guess = chunk_1dc_guess.count_guess - 1; i_guess >= cur_guess; --i_guess) {
                chunk_1dc_guess.Remove_guess(i_guess);
            }
            dirty_1fc_guess = 1;
            int sel_guess = -1;
            if (cur_guess > 0) {
                sel_guess = (int)chunk_1dc_guess.At_guess(cur_guess - 1);
            }
            parent_028_guess->WndNotification_guess((CXWnd*)this, 0x1c, &sel_guess);
        } else if (sender_guess == (CXWnd*)list_1a8_guess) {
            int key_guess = list_1a8_guess->GetItemData_guess(list_1a8_guess->GetCurSel_guess());
            KeyedTable090_guess* table_guess = GetTable_guess(&chunk_1dc_guess);
            if (table_guess != 0) {
                KeyedElem090_guess* elem_guess = table_guess->Find_guess(key_guess);
                if (elem_guess != 0) {
                    if (((KeyedTable090_guess*)elem_guess)->count_guess > 0) {
                        chunk_1dc_guess.Add_guess(&elem_guess->key_guess);
                        dirty_1fc_guess = 1;
                    }
                    parent_028_guess->WndNotification_guess((CXWnd*)this, 0x1c, &key_guess);
                }
            }
        }
    }
    return WndNotificationBase_guess(sender_guess, message_guess, data_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1008B820
// FUNCTION: TITANIUM 0x005D9470
// Refills the second menu list from the submenu table at the current path, preserving its selected row.
void MenuWnd090_guess::Sub1008B820_guess()
{
    int currentData_guess = -1;
    int cur_guess = list_1a8_guess->GetCurSel_guess();
    int newSel_guess = -1;
    if (cur_guess != -1) {
        currentData_guess = list_1a8_guess->GetItemData_guess(cur_guess);
    }
    list_1a8_guess->Slot76_guess();

    KeyedTable090_guess* table_guess = GetTable_guess(&chunk_1dc_guess);
    if (table_guess != 0) {
        for (int i_guess = 0; i_guess < table_guess->count_guess; ++i_guess) {
            MenuElem090_guess* elem_guess = (MenuElem090_guess*)table_guess->At_guess(i_guess);
            int index_guess = list_1a8_guess->AddString_guess(elem_guess->text_guess, elem_guess->color_guess,
                                                              elem_guess->key_guess, 0);
            if (elem_guess->key_guess == currentData_guess) {
                newSel_guess = index_guess;
            }
        }
    }
    list_1a8_guess->SetCurSel_guess(newSel_guess);
}

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

/* One class with a virtual dtor at eqmain 0x1008B210 (vtable eqmain 0x100C3018, no fields used here). */
class Vtbl3018Owner090_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1008B210 ??1Vtbl3018Owner090_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005D8E60 ??1Vtbl3018Owner090_guess@@UAE@XZ
    virtual ~Vtbl3018Owner090_guess();
    void* ScalarDelete_guess(unsigned char flags_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1008B8E0
// FUNCTION: TITANIUM 0x005D9530
// Deleting destructor thunk for the window owner: destroys it, then frees it when the flag asks.
void* Vtbl3018Owner090_guess::ScalarDelete_guess(unsigned char flags_guess)
{
    this->Vtbl3018Owner090_guess::~Vtbl3018Owner090_guess();
    if (flags_guess & 1) operator delete(this);
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* p_guess);




// FUNCTION: TITANIUM_EQMAIN 0x1008B900
// FUNCTION: TITANIUM 0x005D9550
// Deleting destructor for the two-pane list window: tears it down and frees it when flagged.
void* CastWnd090_guess::DelDtor090_guess(unsigned char flags)
{
    this->CastWnd090_guess::~CastWnd090_guess();
    if (flags & 1) {
        ::operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008B920
// FUNCTION: TITANIUM 0x005D9570
// Menu frame tick: every 250 ms rebuilds dirty menu lists, then runs the window's frame processing.
void MenuWnd090_guess::Tick_guess()
{
    int now_guess = GetTickCount();
    if (now_guess > nextTick_200_guess) {
        nextTick_200_guess = now_guess + 0xfa;
        if (dirty_1fc_guess != 0) {
            Refresh_guess();
            Sub1008B820_guess();
            dirty_1fc_guess = 0;
        }
    }
    OnProcessFrame();
}
