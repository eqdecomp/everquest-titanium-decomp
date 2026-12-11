// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 89 (TU map).
#include "suite/suite.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// A rect as the window code returns it: left at +0, right at +8.
struct SuiteRect089_guess {
    /*0x00*/ int left_guess;
    /*0x04*/ int top_guess;
    /*0x08*/ int right_guess;
    /*0x0C*/ int bottom_guess;
};

// One slot window. Only its child-rect method is used here.
struct SuiteSlot089_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D1F0 SuiteSlot089_guess::ChildRect_guess
    // EXTERNAL: TITANIUM 0x0059D860 SuiteSlot089_guess::ChildRect_guess
    SuiteRect089_guess* ChildRect_guess(SuiteRect089_guess* out_guess);
};

// Writes one ini value (section, key, value).
// EXTERNAL: TITANIUM_EQMAIN 0x10096970 SuiteWriteIniValue_guess
// EXTERNAL: TITANIUM 0x0060BF20 SuiteWriteIniValue_guess
void __cdecl SuiteWriteIniValue_guess(const char* section_guess, const char* key_guess, const char* value_guess);

// Reads one ini value (section, key, default, out buffer, buffer size, flag).
// EXTERNAL: TITANIUM_EQMAIN 0x10017E90 SuiteReadIniValue_guess
// EXTERNAL: TITANIUM 0x0055958A SuiteReadIniValue_guess
void __cdecl SuiteReadIniValue_guess(const char* section_guess, const char* key_guess, const char* default_guess, char* out_guess, int size_guess, int flag_guess);

// Checks the section's INIVersion key.
// EXTERNAL: TITANIUM_EQMAIN 0x100529E0 SuiteReadIniVersion_guess
// EXTERNAL: TITANIUM 0x005A1EC0 SuiteReadIniVersion_guess
void __cdecl SuiteReadIniVersion_guess(const char* section_guess);

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

// The holder at +0x28 of the list: Get returns the object to test, or 0.
struct SuiteHolder089_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100895C0 SuiteHolder089_guess::Get_guess
    // EXTERNAL: TITANIUM 0x005D7200 SuiteHolder089_guess::Get_guess
    void* Get_guess();
};

struct ChunkIntArray89_guess;

// The list object: an element count and a two-level page table of slot pointers.
struct SuiteInvSlotWnd089_guess {
    /*0x000*/ char pad_000_guess[0x28];
    /*0x028*/ SuiteHolder089_guess* holder_28_guess;
    /*0x02C*/ char pad_02C_guess[0x160 - 0x2C];
    /*0x160*/ int count_160_guess;
    /*0x164*/ char pad_164_guess[0x168 - 0x164];
    /*0x168*/ int mask_168_guess;
    /*0x16C*/ int shift_16C_guess;
    /*0x170*/ SuiteSlot089_guess*** pages_170_guess;

    void SaveWidths_guess(const char* section_guess, const char* prefix_guess);
    void LoadWidths_guess(const char* section_guess, const char* prefix_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10089BD0 SuiteInvSlotWnd089_guess::SetWidths_guess
    // EXTERNAL: TITANIUM 0x005D7810 SuiteInvSlotWnd089_guess::SetWidths_guess
    void SetWidths_guess(ChunkIntArray89_guess* widths_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10089D40
// FUNCTION: TITANIUM 0x005D7980
// Saves the width of each inventory slot to the INI under its numbered .wd key.
void SuiteInvSlotWnd089_guess::SaveWidths_guess(const char* section_guess, const char* prefix_guess) {
    for (int i = 0; i < count_160_guess; i++) {
        SuiteSlot089_guess* slot_guess = pages_170_guess[i >> shift_16C_guess][i & mask_168_guess];
        int key_guess[64];
        int value_guess[64];
        SuiteRect089_guess rc_guess;
        sprintf((char*)key_guess, "%s.ch%d.wd", prefix_guess, i);
        SuiteRect089_guess* r_guess = slot_guess->ChildRect_guess(&rc_guess);
        sprintf((char*)value_guess, "%d", r_guess->right_guess - r_guess->left_guess);
        SuiteWriteIniValue_guess(section_guess, (char*)key_guess, (char*)value_guess);
    }
}

// A pair of ints (a point or a size): +0x00, +0x04.
struct SuitePair89_guess {
    int left_guess;
    int top_guess;
};

// Window rect: left +0x00, top +0x04, right +0x08, bottom +0x0C.
struct SuiteRect89_guess : SuitePair89_guess {
    int right_guess;
    int bottom_guess;
};

struct SuiteChild89_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D1F0 SuiteChild89_guess::ChildRect_guess
    // EXTERNAL: TITANIUM 0x0059D860 SuiteChild89_guess::ChildRect_guess
    SuiteRect89_guess* ChildRect_guess(SuiteRect89_guess* out_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F350 SuiteChild89_guess::SetBounds_guess
    // EXTERNAL: TITANIUM 0x0059FB00 SuiteChild89_guess::SetBounds_guess
    void SetBounds_guess(SuiteRect89_guess* in_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 SuiteChild89_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 SuiteChild89_guess::GetScreenRect_guess
    SuiteRect89_guess* GetScreenRect_guess(SuiteRect89_guess* out_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004FD00 SuiteChild89_guess::Resize_guess
    // EXTERNAL: TITANIUM 0x005A0850 SuiteChild89_guess::Resize_guess
    int Resize_guess(int width_guess, int height_guess);

    // Polymorphic child: slot 58 (vtable +0xE8) is the only virtual called here.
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
    virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
    virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
    virtual void Slot56_guess(); virtual void Slot57_guess();
    virtual SuitePair89_guess* Slot58_guess(SuitePair89_guess* out_guess);

    char pad_004_guess[0x05C - 0x004];     // 0x004
    char vis_5c_guess;                     // 0x05C
};

// Chunked pointer array (the Suite ArrayClass2 layout, as in tu_087): count +0x00, chunk size +0x04, mask +0x08,
// shift +0x0C, chunk table +0x10.
struct ChunkArray89_guess {
    int count_guess;                       // 0x00
    int chunkSize_guess;                   // 0x04
    unsigned int mask_guess;               // 0x08
    int shift_guess;                       // 0x0C
    SuiteChild89_guess*** buckets_guess;   // 0x10
    int pages_guess;                       // 0x14
    char enabled_guess;                    // 0x18

    SuiteChild89_guess* At_guess(int i_guess) {
        return buckets_guess[i_guess >> shift_guess][i_guess & mask_guess];
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 ChunkArray89_guess::Clear_guess
    // EXTERNAL: TITANIUM 0x00574B20 ChunkArray89_guess::Clear_guess
    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 ChunkArray89_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x005D73E0 ChunkArray89_guess::Grow_guess
    void Grow_guess(int wanted_guess);
    void SetAt_guess(int i_guess, SuiteChild89_guess* v_guess) {
        if (i_guess >= 0) {
            if (i_guess >= count_guess) {
                Grow_guess(i_guess + 1);
                if (enabled_guess)
                    count_guess = i_guess + 1;
            }
            if (enabled_guess)
                buckets_guess[i_guess >> shift_guess][i_guess & mask_guess] = v_guess;
        }
    }
    void Add_guess(SuiteChild89_guess* v_guess) {
        SetAt_guess(count_guess, v_guess);
    }
    // Append: grow to count + 1, then store (each step guarded by enabled).
    void Append_guess(SuiteChild89_guess* v_guess) {
        int index_guess = count_guess;
        if (index_guess >= 0) {
            Grow_guess(index_guess + 1);
            if (enabled_guess != 0)
                count_guess = index_guess + 1;
            if (enabled_guess != 0)
                buckets_guess[index_guess >> shift_guess][index_guess & mask_guess] = v_guess;
        }
    }
};

// Writes one ini value (section, key, value).
// EXTERNAL: TITANIUM_EQMAIN 0x10096970 SuiteWriteIniValue_guess
void __cdecl SuiteWriteIniValue_guess(const char* section_guess, const char* key_guess, const char* value_guess);

struct SuiteChildList89_guess {
    char pad_000_guess[0x160];
    ChunkArray89_guess children_guess;     // 0x160

    void WriteChildHeights_guess(const char* section_guess, const char* prefix_guess);
};



// Int chunked array: the ArrayClass2 layout of ChunkArray89_guess, with int elements.
struct ChunkIntArray89_guess {
    int count_guess;                       // 0x00
    int chunkSize_guess;                   // 0x04
    unsigned int mask_guess;               // 0x08
    int shift_guess;                       // 0x0C
    int** buckets_guess;                   // 0x10
    int pages_guess;                       // 0x14
    char enabled_guess;                    // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ChunkIntArray89_guess::ChunkIntArray89_guess
    // EXTERNAL: TITANIUM 0x0047E8F2 ChunkIntArray89_guess::ChunkIntArray89_guess
    ChunkIntArray89_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 ChunkIntArray89_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x005D73E0 ChunkIntArray89_guess::Grow_guess
    void Grow_guess(int wanted_guess);
    ~ChunkIntArray89_guess() {
        for (int k = 0; k < pages_guess; k++)
            operator delete(buckets_guess[k]);
        operator delete(buckets_guess);
    }
};

// Rect chunked array: the ArrayClass2 layout with 16-byte rect elements.
struct ChunkRectArray89_guess {
    int count_guess;                       // 0x00
    int chunkSize_guess;                   // 0x04
    unsigned int mask_guess;               // 0x08
    int shift_guess;                       // 0x0C
    SuiteRect89_guess** buckets_guess;     // 0x10

    SuiteRect89_guess& At_guess(int i_guess) {
        return buckets_guess[i_guess >> shift_guess][i_guess & mask_guess];
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 ChunkRectArray89_guess::Clear_guess
    // EXTERNAL: TITANIUM 0x00574B20 ChunkRectArray89_guess::Clear_guess
    void Clear_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10089B60 ChunkRectArray89_guess::Insert_guess
    // EXTERNAL: TITANIUM 0x005D77A0 ChunkRectArray89_guess::Insert_guess
    void Insert_guess(int index_guess, const SuiteRect89_guess* rect_guess);
};

// The slot list: polymorphic (vtable eqmain 0x100C2D98, 75 slots). Only slots 56 and 72 are called here.
struct SuiteLayoutList89_guess {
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
    virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
    virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
    virtual SuiteRect89_guess* Slot56_guess(SuiteRect89_guess* out_guess);
    virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess(); virtual void Slot60_guess();
    virtual void Slot61_guess(); virtual void Slot62_guess(); virtual void Slot63_guess(); virtual void Slot64_guess();
    virtual void Slot65_guess(); virtual void Slot66_guess(); virtual void Slot67_guess(); virtual void Slot68_guess();
    virtual void Slot69_guess(); virtual void Slot70_guess(); virtual void Slot71_guess(); virtual void Slot72_guess();

    char pad_004_guess[0x28 - 0x004];      // 0x004
    SuiteHolder089_guess* holder_028_guess; // 0x028
    char pad_02C_guess[0x15C - 0x02C];     // 0x02C
    int gap_15c_guess;                     // 0x15C
    ChunkArray89_guess children_guess;     // 0x160
    union {
        int count_17c_guess;               // 0x17C
        ChunkRectArray89_guess rects_guess; // 0x17C: split rects (hit test)
    };
    char pad_190_guess[0x198 - 0x190];     // 0x190
    int hit_198_guess;                     // 0x198
    bool hitFlag_19c_guess;                // 0x19C
    bool drag_19d_guess;                   // 0x19D
    char pad_19e_guess[0x1A0 - 0x19E];     // 0x19E
    int dragPos_1a0_guess;                 // 0x1A0

    // EXTERNAL: TITANIUM_EQMAIN 0x1004D2F0 SuiteLayoutList89_guess::GetScreenRect_guess
    // EXTERNAL: TITANIUM 0x0059D960 SuiteLayoutList89_guess::GetScreenRect_guess
    SuiteRect89_guess* GetScreenRect_guess(SuiteRect89_guess* out_guess);
    int OnMouseMove_guess(int msgX_guess, int msgY_guess);
    int OnMouseMoveH_guess(int msgX_guess, int msgY_guess);
    void Layout_guess(ChunkIntArray89_guess* heights_guess);
    void LayoutPercent_guess(ChunkIntArray89_guess* pct_guess);
    void ReadChildHeights_guess(const char* section_guess, const char* prefix_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1004CAA0 SuiteLayoutList89_guess::FirstChild_guess
    // EXTERNAL: TITANIUM 0x0059D110 SuiteLayoutList89_guess::FirstChild_guess
    SuiteChild89_guess* FirstChild_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1004F6F0 SuiteLayoutList89_guess::NextChild_guess
    // EXTERNAL: TITANIUM 0x0059FEE0 SuiteLayoutList89_guess::NextChild_guess
    SuiteChild89_guess* NextChild_guess(SuiteChild89_guess* child_guess);
    void Rebuild_guess();
    void RebuildSpans_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1008A080
// FUNCTION: TITANIUM 0x005D7CC0
// Lays out child windows in a vertical column, honoring explicit row heights and apportioning the rest.
void SuiteLayoutList89_guess::Layout_guess(ChunkIntArray89_guess* heights_guess) {
    Slot72_guess();
    SuiteRect89_guess rect;
    SuiteRect89_guess* r_guess = Slot56_guess(&rect);
    int heightCount_guess = heights_guess->count_guess;
    int avail_guess = r_guess->bottom_guess - count_17c_guess * gap_15c_guess - r_guess->top_guess;
    int pos_guess = 0;
    for (int i = 0; i < children_guess.count_guess; i++) {
        children_guess.buckets_guess[i >> children_guess.shift_guess][i & children_guess.mask_guess]->ChildRect_guess(&rect);
        rect.top_guess = pos_guess;
        int h_guess = (int)((double)avail_guess / (double)(children_guess.count_guess - i) + 0.5);
        if (i < heightCount_guess) {
            h_guess = heights_guess->buckets_guess[i >> heights_guess->shift_guess][i & heights_guess->mask_guess];
            if (h_guess == -1) {
                SuiteRect89_guess rect2_guess;
                SuiteRect89_guess* r2_guess = children_guess.buckets_guess[i >> children_guess.shift_guess][i & children_guess.mask_guess]->ChildRect_guess(&rect2_guess);
                h_guess = r2_guess->bottom_guess - r2_guess->top_guess;
            }
        }
        if (h_guess > avail_guess)
            h_guess = avail_guess;
        avail_guess -= h_guess;
        rect.bottom_guess = rect.top_guess + h_guess;
        children_guess.buckets_guess[i >> children_guess.shift_guess][i & children_guess.mask_guess]->SetBounds_guess(&rect);
        pos_guess = gap_15c_guess + rect.bottom_guess;
    }
    Slot72_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1008A1F0
// FUNCTION: TITANIUM 0x005D7E30
// Lays out child windows in a vertical column by percentage shares, splitting unspecified rows evenly.
void SuiteLayoutList89_guess::LayoutPercent_guess(ChunkIntArray89_guess* pct_guess) {
    SuiteRect89_guess rc_guess;
    Slot72_guess();
    SuiteRect89_guess* area_guess = Slot56_guess(&rc_guess);
    int avail_guess = area_guess->bottom_guess - count_17c_guess * gap_15c_guess - area_guess->top_guess;
    int explicit_guess = pct_guess->count_guess;
    int pctLeft_guess = 100;
    int remaining_guess = avail_guess;
    int pos_guess = 0;
    for (int i = 0; i < children_guess.count_guess; i++) {
        children_guess.buckets_guess[i >> children_guess.shift_guess][i & children_guess.mask_guess]->ChildRect_guess(&rc_guess);
        rc_guess.top_guess = pos_guess;
        int share_guess = (int)((double)pctLeft_guess / (double)(children_guess.count_guess - i) + 0.5);
        if (i < explicit_guess)
            share_guess = pct_guess->buckets_guess[i >> pct_guess->shift_guess][i & pct_guess->mask_guess];
        pctLeft_guess -= share_guess;
        int size_guess = (int)((double)(share_guess * avail_guess) * 0.01 + 0.5);
        if (size_guess > remaining_guess)
            size_guess = remaining_guess;
        remaining_guess -= size_guess;
        rc_guess.bottom_guess = size_guess + pos_guess;
        children_guess.buckets_guess[i >> children_guess.shift_guess][i & children_guess.mask_guess]->SetBounds_guess(&rc_guess);
        pos_guess = gap_15c_guess + rc_guess.bottom_guess;
    }
    Slot72_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1008A350
// FUNCTION: TITANIUM 0x005D7F90
// Saves every child window's height to the INI under a numbered .ht key.
void SuiteChildList89_guess::WriteChildHeights_guess(const char* section_guess, const char* prefix_guess) {
    SuiteRect89_guess rect;
    int value_guess[64];
    int key_guess[64];
    for (int i = 0; i < children_guess.count_guess; i++) {
        SuiteChild89_guess* child = children_guess.buckets_guess[i >> children_guess.shift_guess][i & children_guess.mask_guess];
        sprintf((char*)key_guess, "%s.ch%d.ht", prefix_guess, i);
        SuiteRect89_guess* r = child->ChildRect_guess(&rect);
        sprintf((char*)value_guess, "%d", r->bottom_guess - r->top_guess);
        SuiteWriteIniValue_guess(section_guess, (char*)key_guess, (char*)value_guess);
    }
}

// Lays the shown children out side by side and records the split rect between each pair.
// FUNCTION: TITANIUM_EQMAIN 0x1008A690
// FUNCTION: TITANIUM 0x005D82D0
// Rebuilds the horizontal row layout for visible children, stretching the last to fill the leftover width.
void SuiteLayoutList89_guess::RebuildSpans_guess() {
    SuiteRect89_guess area_guess;
    Slot56_guess(&area_guess);
    int pos_guess = 0;
    rects_guess.Clear_guess();
    children_guess.Clear_guess();
    SuiteChild89_guess* prev_guess = 0;
    int idx_guess = -1;
    for (SuiteChild89_guess* cur_guess = FirstChild_guess(); cur_guess != 0; cur_guess = NextChild_guess(cur_guess)) {
        if (cur_guess->vis_5c_guess) {
            children_guess.Append_guess(cur_guess);
            if (prev_guess) {
                pos_guess += gap_15c_guess;
                SuiteRect89_guess t50_guess;
                SuiteRect89_guess* a_guess = Slot56_guess(&t50_guess);
                int h_guess = a_guess->bottom_guess - a_guess->top_guess;
                SuiteRect89_guess ta0_guess;
                int curRight_guess = cur_guess->ChildRect_guess(&ta0_guess)->right_guess;
                SuiteRect89_guess t80_guess;
                int prevLeft_guess = prev_guess->ChildRect_guess(&t80_guess)->left_guess;
                SuiteRect89_guess elem_guess;
                elem_guess.left_guess = prevLeft_guess;
                elem_guess.top_guess = 0;
                elem_guess.right_guess = curRight_guess;
                elem_guess.bottom_guess = h_guess;
                rects_guess.Insert_guess(rects_guess.count_guess, &elem_guess);
                idx_guess++;
            }
            SuiteRect89_guess R_guess;
            R_guess.bottom_guess = 0;
            R_guess.right_guess = 0;
            R_guess.top_guess = 0;
            R_guess.left_guess = pos_guess;
            SuiteRect89_guess t60_guess;
            SuiteRect89_guess* cr_guess = cur_guess->ChildRect_guess(&t60_guess);
            R_guess.right_guess = cr_guess->right_guess - cr_guess->left_guess + pos_guess;
            SuiteRect89_guess t70_guess;
            SuiteRect89_guess* a2_guess = Slot56_guess(&t70_guess);
            R_guess.bottom_guess = a2_guess->bottom_guess - a2_guess->top_guess;
            SuiteRect89_guess t90_guess;
            SuiteRect89_guess* p_guess = cur_guess->ChildRect_guess(&t90_guess);
            if (R_guess.left_guess != p_guess->left_guess || R_guess.top_guess != p_guess->top_guess ||
                R_guess.right_guess != p_guess->right_guess || R_guess.bottom_guess != p_guess->bottom_guess)
                cur_guess->SetBounds_guess(&R_guess);
            if (prev_guess) {
                SuiteRect89_guess* e_guess = &rects_guess.At_guess(idx_guess);
                SuiteRect89_guess tb0_guess;
                e_guess->right_guess = cur_guess->ChildRect_guess(&tb0_guess)->left_guess;
            }
            pos_guess += R_guess.right_guess - R_guess.left_guess;
            prev_guess = cur_guess;
        }
    }
    int total_guess = area_guess.right_guess - area_guess.left_guess;
    if (pos_guess != total_guess && prev_guess) {
        int remaining_guess = total_guess - pos_guess;
        SuitePair89_guess t28_guess;
        SuiteRect89_guess last_guess;
        prev_guess->ChildRect_guess(&last_guess);
        if (last_guess.right_guess - last_guess.left_guess + remaining_guess > prev_guess->Slot58_guess(&t28_guess)->left_guess)
            last_guess.right_guess += remaining_guess;
        else
            last_guess.right_guess += prev_guess->Slot58_guess(&t28_guess)->left_guess + last_guess.left_guess;
        prev_guess->SetBounds_guess(&last_guess);
    }
}

// The last mouse point sits in the window manager: x at +0x74, y at +0x78.
struct SuitePoint89_guess {
    int x_guess;
    int y_guess;
};

struct SuiteWndMgr89_guess {
    char pad_000_guess[0x74];
    SuitePoint89_guess point_guess;     // 0x74
};

struct SuiteUi89_guess {
    SuiteWndMgr89_guess* wndMgr_guess;  // 0x00
};

#define g_pSuiteUi89_guess SUITE_GLOBAL(SuiteUi89_guess*, 0x0099D334, 0x102E27EC)

// Side-by-side variant: drag the split between two neighbours horizontally; otherwise hit-test the rects.
// FUNCTION: TITANIUM_EQMAIN 0x10089E00
// FUNCTION: TITANIUM 0x005D7A40
// Drags a vertical divider sideways to resize the two children it separates, or marks it hovered.
int SuiteLayoutList89_guess::OnMouseMoveH_guess(int msgX_guess, int msgY_guess) {
    int d_guess;
    SuiteRect89_guess rc_guess;
    SuiteRect89_guess rc2_guess;
    SuiteWndMgr89_guess* mgr_guess = g_pSuiteUi89_guess->wndMgr_guess;
    SuitePoint89_guess* src_guess = &mgr_guess->point_guess;
    SuitePoint89_guess pt_guess = *src_guess;
    if (drag_19d_guess) {
        int i_guess = hit_198_guess;
        SuiteChild89_guess* c0 = children_guess.At_guess(i_guess);
        SuiteChild89_guess* c1 = children_guess.At_guess(i_guess + 1);
        SuiteRect89_guess* r_guess = c0->ChildRect_guess(&rc_guess);
        int w0_guess = r_guess->right_guess - r_guess->left_guess;
        r_guess = c0->ChildRect_guess(&rc_guess);
        int h0_guess = r_guess->bottom_guess - r_guess->top_guess;
        r_guess = c1->ChildRect_guess(&rc_guess);
        int w1_guess = r_guess->right_guess - r_guess->left_guess;
        r_guess = c1->ChildRect_guess(&rc_guess);
        int h1_guess = r_guess->bottom_guess - r_guess->top_guess;
        d_guess = dragPos_1a0_guess - c0->GetScreenRect_guess(&rc_guess)->right_guess;
        int left1_guess = c1->GetScreenRect_guess(&rc_guess)->left_guess - dragPos_1a0_guess;
        int lo_guess = c0->Slot58_guess(&rc_guess)->left_guess + c0->GetScreenRect_guess(&rc2_guess)->left_guess + d_guess;
        int hi_guess = c1->GetScreenRect_guess(&rc2_guess)->right_guess - c1->Slot58_guess(&rc_guess)->left_guess - left1_guess;
        int x_guess = pt_guess.x_guess;
        if (x_guess < lo_guess) x_guess = lo_guess;
        if (x_guess > hi_guess) x_guess = hi_guess;
        int delta_guess = x_guess - dragPos_1a0_guess;
        int nw0_guess = delta_guess + w0_guess;
        int nw1_guess = w1_guess - delta_guess;
        if (nw0_guess != w0_guess) c0->Resize_guess(nw0_guess, h0_guess);
        if (nw1_guess != w1_guess) c1->Resize_guess(nw1_guess, h1_guess);
        dragPos_1a0_guess += delta_guess;
        Slot72_guess();
        return 0;
    }
    pt_guess.x_guess -= GetScreenRect_guess(&rc2_guess)->left_guess;
    pt_guess.y_guess -= GetScreenRect_guess(&rc2_guess)->top_guess;
    hitFlag_19c_guess = false;
    hit_198_guess = -1;
    for (int i_guess = 0; i_guess < rects_guess.count_guess; i_guess++) {
        SuiteRect89_guess& cell_guess = rects_guess.At_guess(i_guess);
        if (pt_guess.x_guess >= cell_guess.left_guess && pt_guess.x_guess < cell_guess.right_guess &&
            pt_guess.y_guess >= cell_guess.top_guess && pt_guess.y_guess < cell_guess.bottom_guess) {
            hitFlag_19c_guess = true;
            hit_198_guess = i_guess;
            return 0;
        }
    }
    return 0;
}

// Drag the split between two neighbours while the button is down; otherwise find the rect under the pointer.
// FUNCTION: TITANIUM_EQMAIN 0x1008A410
// FUNCTION: TITANIUM 0x005D8050
// Drags a horizontal divider up or down to resize the two children it separates, or marks it hovered.
int SuiteLayoutList89_guess::OnMouseMove_guess(int msgX_guess, int msgY_guess) {
    int d_guess;
    SuiteRect89_guess rc_guess;
    SuiteRect89_guess rc2_guess;
    SuiteWndMgr89_guess* mgr_guess = g_pSuiteUi89_guess->wndMgr_guess;
    SuitePoint89_guess* src_guess = &mgr_guess->point_guess;
    SuitePoint89_guess pt_guess = *src_guess;
    if (drag_19d_guess) {
        int i_guess = hit_198_guess;
        SuiteChild89_guess* c0 = children_guess.At_guess(i_guess);
        SuiteChild89_guess* c1 = children_guess.At_guess(i_guess + 1);
        SuiteRect89_guess* r_guess = c0->ChildRect_guess(&rc_guess);
        int w0_guess = r_guess->right_guess - r_guess->left_guess;
        r_guess = c0->ChildRect_guess(&rc_guess);
        int h0_guess = r_guess->bottom_guess - r_guess->top_guess;
        r_guess = c1->ChildRect_guess(&rc_guess);
        int w1_guess = r_guess->right_guess - r_guess->left_guess;
        r_guess = c1->ChildRect_guess(&rc_guess);
        int h1_guess = r_guess->bottom_guess - r_guess->top_guess;
        d_guess = dragPos_1a0_guess - c0->GetScreenRect_guess(&rc_guess)->bottom_guess;
        int top1_guess = c1->GetScreenRect_guess(&rc_guess)->top_guess - dragPos_1a0_guess;
        int lo_guess = c0->Slot58_guess(&rc_guess)->top_guess + c0->GetScreenRect_guess(&rc2_guess)->top_guess + d_guess;
        int hi_guess = c1->GetScreenRect_guess(&rc2_guess)->bottom_guess - c1->Slot58_guess(&rc_guess)->top_guess - top1_guess;
        int y_guess = pt_guess.y_guess;
        if (y_guess < lo_guess) y_guess = lo_guess;
        if (y_guess > hi_guess) y_guess = hi_guess;
        int delta_guess = y_guess - dragPos_1a0_guess;
        int nh0_guess = delta_guess + h0_guess;
        int nh1_guess = h1_guess - delta_guess;
        if (nh0_guess != h0_guess) c0->Resize_guess(w0_guess, nh0_guess);
        if (nh1_guess != h1_guess) c1->Resize_guess(w1_guess, nh1_guess);
        dragPos_1a0_guess += delta_guess;
        Slot72_guess();
        return 0;
    }
    pt_guess.x_guess -= GetScreenRect_guess(&rc2_guess)->left_guess;
    pt_guess.y_guess -= GetScreenRect_guess(&rc2_guess)->top_guess;
    hitFlag_19c_guess = false;
    hit_198_guess = -1;
    for (int i_guess = 0; i_guess < rects_guess.count_guess; i_guess++) {
        SuiteRect89_guess& cell_guess = rects_guess.At_guess(i_guess);
        if (pt_guess.x_guess >= cell_guess.left_guess && pt_guess.x_guess < cell_guess.right_guess &&
            pt_guess.y_guess >= cell_guess.top_guess && pt_guess.y_guess < cell_guess.bottom_guess) {
            hitFlag_19c_guess = true;
            hit_198_guess = i_guess;
            return 0;
        }
    }
    return 0;
}

// The empty default string at 0x100B8C6C (DAT_100b8c6c).
#define g_emptyDefault089_guess SUITE_ARRAY(const char, 0x00656D80, 0x100B8C6C)
// FUNCTION: TITANIUM_EQMAIN 0x1008AD40
// @early-stop: budget, structural ndiff=36, first-diff shape
// FUNCTION: TITANIUM 0x005D8980
// Reads each child's saved height from the INI and lays out the window with them.
void SuiteLayoutList89_guess::ReadChildHeights_guess(const char* section_guess, const char* prefix_guess) {
    int text_guess[64];
    int key_guess[64];
    int i;
    ChunkIntArray89_guess heights_guess;
    int value_guess;
    i = 0;
    void* owner_guess = this;
    if (holder_028_guess != 0)
        owner_guess = holder_028_guess->Get_guess();
    if (owner_guess != 0)
        SuiteReadIniVersion_guess(section_guess);
    for (; i < children_guess.count_guess; i++) {
        sprintf((char*)key_guess, "%s.ch%d.ht", prefix_guess, i);
        SuiteReadIniValue_guess(section_guess, (char*)key_guess, g_emptyDefault089_guess, (char*)text_guess, 0x100, 1);
        sscanf((char*)text_guess, "%d", &value_guess);
        int index_guess = heights_guess.count_guess;
        if (index_guess >= 0) {
            heights_guess.Grow_guess(index_guess + 1);
            if (heights_guess.enabled_guess) {
                heights_guess.count_guess = index_guess + 1;
                heights_guess.buckets_guess[index_guess >> heights_guess.shift_guess][index_guess & heights_guess.mask_guess] = value_guess;
            }
        }
    }
    Layout_guess(&heights_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1008A920
// @early-stop: budget, structural ndiff=36, first-diff shape
// FUNCTION: TITANIUM 0x005D8560
// Loads each inventory slot's saved width from the INI and applies it to the window.
void SuiteInvSlotWnd089_guess::LoadWidths_guess(const char* section_guess, const char* prefix_guess) {
    int width_guess;
    ChunkIntArray89_guess widths_guess;
    int key_guess[64];
    int value_guess[64];
    void* owner_guess = this;
    if (holder_28_guess != 0)
        owner_guess = holder_28_guess->Get_guess();
    if (owner_guess != 0)
        SuiteReadIniVersion_guess(section_guess);
    for (int i = 0; i < count_160_guess; i++) {
        sprintf((char*)key_guess, "%s.ch%d.wd", prefix_guess, i);
        SuiteReadIniValue_guess(section_guess, (char*)key_guess, "-1", (char*)value_guess, 0x100, 1);
        sscanf((char*)value_guess, "%d", &width_guess);
        int n_guess = widths_guess.count_guess;
        if (n_guess >= 0) {
            widths_guess.Grow_guess(n_guess + 1);
            if (widths_guess.enabled_guess != 0) {
                widths_guess.count_guess = n_guess + 1;
                widths_guess.buckets_guess[n_guess >> widths_guess.shift_guess][n_guess & widths_guess.mask_guess] = width_guess;
            }
        }
    }
    SetWidths_guess(&widths_guess);
}

// Stack the visible children top to bottom, record the gap rects between them, and stretch the last one.
// FUNCTION: TITANIUM_EQMAIN 0x1008AAA0
// @early-stop: budget, structural ndiff=9, first-diff shape
// FUNCTION: TITANIUM 0x005D86E0
// Rebuilds the vertical stack of visible children, stretching the last one to fill any remaining height.
void SuiteLayoutList89_guess::Rebuild_guess() {
    SuiteRect89_guess area_guess;
    Slot56_guess(&area_guess);
    int total_guess = 0;
    rects_guess.Clear_guess();
    children_guess.Clear_guess();
    SuiteChild89_guess* prev_guess = 0;
    int gapIdx_guess = -1;
    SuiteRect89_guess rc_guess;
    for (SuiteChild89_guess* cur_guess = FirstChild_guess(); cur_guess != 0; cur_guess = NextChild_guess(cur_guess)) {
        if (!cur_guess->vis_5c_guess)
            continue;
        children_guess.Add_guess(cur_guess);
        if (prev_guess != 0) {
            total_guess += gap_15c_guess;
            SuiteRect89_guess wRect_guess;
            SuiteRect89_guess* w_guess = Slot56_guess(&wRect_guess);
            int width_guess = w_guess->right_guess - w_guess->left_guess;
            SuiteRect89_guess cRect_guess;
            int curTop_guess = cur_guess->ChildRect_guess(&cRect_guess)->top_guess;
            SuiteRect89_guess pRect_guess;
            SuiteRect89_guess gapRect_guess;
            gapRect_guess.left_guess = 0;
            gapRect_guess.top_guess = prev_guess->ChildRect_guess(&pRect_guess)->bottom_guess;
            gapRect_guess.right_guess = width_guess;
            gapRect_guess.bottom_guess = curTop_guess;
            rects_guess.Insert_guess(rects_guess.count_guess, &gapRect_guess);
            gapIdx_guess++;
        }
        rc_guess.left_guess = rc_guess.right_guess = rc_guess.bottom_guess = 0;
        rc_guess.top_guess = total_guess;
        SuiteRect89_guess tRect_guess;
        SuiteRect89_guess* t_guess = cur_guess->ChildRect_guess(&tRect_guess);
        rc_guess.bottom_guess = t_guess->bottom_guess - t_guess->top_guess + total_guess;
        SuiteRect89_guess aRect_guess;
        SuiteRect89_guess* a_guess = Slot56_guess(&aRect_guess);
        rc_guess.right_guess = a_guess->right_guess - a_guess->left_guess;
        SuiteRect89_guess bRect_guess;
        SuiteRect89_guess* b_guess = cur_guess->ChildRect_guess(&bRect_guess);
        if (rc_guess.left_guess != b_guess->left_guess || rc_guess.top_guess != b_guess->top_guess ||
            rc_guess.right_guess != b_guess->right_guess || rc_guess.bottom_guess != b_guess->bottom_guess)
            cur_guess->SetBounds_guess(&rc_guess);
        if (prev_guess != 0) {
            SuiteRect89_guess hRect_guess;
            rects_guess.At_guess(gapIdx_guess).bottom_guess = cur_guess->ChildRect_guess(&hRect_guess)->top_guess;
        }
        total_guess += rc_guess.bottom_guess - rc_guess.top_guess;
        prev_guess = cur_guess;
    }
    if (total_guess != area_guess.bottom_guess - area_guess.top_guess && prev_guess != 0) {
        int rem_guess = (area_guess.bottom_guess - area_guess.top_guess) - total_guess;
        prev_guess->ChildRect_guess(&rc_guess);
        SuitePair89_guess uSize_guess;
        if (rc_guess.bottom_guess - rc_guess.top_guess + rem_guess > prev_guess->Slot58_guess(&uSize_guess)->top_guess)
            rc_guess.bottom_guess += rem_guess;
        else
            rc_guess.bottom_guess += prev_guess->Slot58_guess(&uSize_guess)->top_guess + rc_guess.top_guess;
        prev_guess->SetBounds_guess(&rc_guess);
    }
}
