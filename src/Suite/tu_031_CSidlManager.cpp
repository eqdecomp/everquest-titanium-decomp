// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Suite B object (TU map). Donor (step 7): eqgame 0x004814B6 in src/EverQuest/tu_053_EQPlayer.cpp.
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

struct CharSelectData_guess;
struct TemplateNode031_guess;
struct TemplateRef031_guess;
struct ComboSelWnd031_guess;
struct ComboCreate031_guess;
struct TemplateNodeSix031_guess;
struct TemplateRefSix031_guess;
struct TemplateRefTen031_guess;
struct TemplateNodeTen031_guess;

/* A node of the XML data: its name string (a CXStr) is at +0x18. */
struct XmlNode031_guess
{
    char pad_00_guess[0x18];
    CXStr name_18_guess;
};

/* The XML data manager kept at +0x114 of the template loader; GetXMLData takes (id, index) and returns a node. */
struct XmlMgr031_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10072310 XmlMgr031_guess::GetXMLData_guess
    // EXTERNAL: TITANIUM 0x005C3070 XmlMgr031_guess::GetXMLData_guess
    XmlNode031_guess* GetXMLData_guess(int id_guess, int index_guess);
};

/* Suite counted array: count +0, elements +4, capacity +8, valid flag +0xC. Reserve031 is out of line. */
struct CountedArray031_guess
{
    /*0x00*/ int count_guess;
    /*0x04*/ void** elements_guess;
    /*0x08*/ int capacity_guess;
    /*0x0C*/ unsigned char valid_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 CountedArray031_guess::Reserve031_guess
    // EXTERNAL: TITANIUM 0x00574C10 CountedArray031_guess::Reserve031_guess
    void Reserve031_guess(int newCount_guess);

};

/* The same counted array for the +0x90 templates; eqgame calls its own copy of Reserve here. */
struct TemplateArray031_guess
{
    /*0x00*/ int count_guess;
    /*0x04*/ void** elements_guess;
    /*0x08*/ int capacity_guess;
    /*0x0C*/ unsigned char valid_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 TemplateArray031_guess::Reserve031_guess
    // EXTERNAL: TITANIUM 0x004EB943 TemplateArray031_guess::Reserve031_guess
    void Reserve031_guess(int newCount_guess);
};

/* A string-keyed table of 0x14 bytes; Store031 is out of line (the key is a CXStr passed by reference). */
struct StmlTable031_guess
{
    char pad_0000_guess[0x14];

    // EXTERNAL: TITANIUM_EQMAIN 0x10046080 StmlTable031_guess::Store031_guess
    // EXTERNAL: TITANIUM 0x005918C0 StmlTable031_guess::Store031_guess
    bool Store031_guess(const CXStr& key_guess, int value_guess);
};

/* A box whose CXStr text is at +0; GetText returns a copy (out of line). */
struct CXStrBox031_guess
{
    CXStr text_00_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10057810 CXStrBox031_guess::GetText_guess
    // EXTERNAL: TITANIUM 0x005D9960 CXStrBox031_guess::GetText_guess
    CXStr GetText_guess() const;
};

/* A box whose CXStr text is at +0x20; GetText returns a copy (out of line). */
struct CXStrAt20031_guess
{
    char pad_0000_guess[0x20];
    CXStr text_20_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10057850 CXStrAt20031_guess::GetText_guess
    // EXTERNAL: TITANIUM 0x005B2270 CXStrAt20031_guess::GetText_guess
    CXStr GetText_guess() const;
};

/* A template node: a pointer (vtable) at +0, its name at +4. */
struct Template031_guess
{
    /*0x00*/ void* vtable_00_guess;
    /*0x04*/ CXStr name_04_guess;
};

/* The UI template loader: the two template containers it searches at +0x64 and +0x74. */
struct SidlManager031_guess
{
    /*0x00*/ char pad_000_guess[0x64];
    /*0x64*/ CountedArray031_guess templates_64_guess;
    /*0x74*/ StmlTable031_guess templates_74_guess;
    /*0x88*/ char pad_088_guess[0x90 - 0x88];
    /*0x90*/ TemplateArray031_guess templates_90_guess;
    /*0xA0*/ StmlTable031_guess templates_a0_guess;
    /*0xB4*/ char pad_0b4_guess[0xBC - 0xB4];
    /*0xBC*/ CountedArray031_guess templates_bc_guess;
    /*0xCC*/ StmlTable031_guess templates_cc_guess;
    /*0xE0*/ char pad_0e0_guess[0xE8 - 0xE0];
    /*0xE8*/ CountedArray031_guess templates_e8_guess;
    /*0xF8*/ StmlTable031_guess templates_f8_guess;
    /*0x10C*/ char pad_10c_guess[0x114 - 0x10C];
    /*0x114*/ XmlMgr031_guess xml_114_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10058FB0 SidlManager031_guess::LookupTemplate_guess
    // EXTERNAL: TITANIUM 0x005B3780 SidlManager031_guess::LookupTemplate_guess
    CharSelectData_guess* LookupTemplate_guess(void* a_guess, void* b_guess, const CXStr& name_guess);

    CharSelectData_guess* FindAnimation_guess(const CXStr& name_guess);
    CharSelectData_guess* FindTemplate_guess(const CXStr& name_guess);
    CharSelectData_guess* FindTemplateByXmlId_guess(void* a_guess, void* b_guess, unsigned int id_guess);
    CharSelectData_guess* FindTemplateByXmlId1_guess(unsigned int id_guess);
    CharSelectData_guess* FindTemplateByXmlId2_guess(unsigned int id_guess);
    CharSelectData_guess* FindTemplateByXmlId3_guess(unsigned int id_guess);

    TemplateRef031_guess FindTemplateRef_guess(const TemplateNode031_guess& node_guess);

    TemplateRefSix031_guess FindTemplateRefSix_guess(const TemplateNodeSix031_guess& node_guess);

    TemplateRefTen031_guess FindTemplateRefTen_guess(const TemplateNodeTen031_guess& node_guess);

    ComboSelWnd031_guess* CreateComboSel_guess(int parent_guess, const ComboCreate031_guess* info_guess);

    void AddTemplate_guess(Template031_guess* tmpl_guess);
    void AddName_guess(CXStr* name_guess);
    void AddBox_guess(CXStrBox031_guess* box_guess);
    void AddAt20Box_guess(CXStrAt20031_guess* box_guess);
};

/* CXStr's compare member (0x100450D0): `this` is the string, the argument is the temporary. */
struct CXStrCmp031_guess : CXStr
{
    // EXTERNAL: TITANIUM_EQMAIN 0x100450D0 CXStrCmp031_guess::Compare_guess
    // EXTERNAL: TITANIUM 0x00573B10 CXStrCmp031_guess::Compare_guess
    int Compare_guess(const CXStr& other_guess, int ignoreCase_guess) const;
};

// FUNCTION: TITANIUM_EQMAIN 0x10059CF0
// FUNCTION: TITANIUM 0x005B44A0
// Finds a UI animation template by name; used for cursor and checkbox art.
CharSelectData_guess* SidlManager031_guess::FindAnimation_guess(const CXStr& name_guess)
{
    {
        CXStr spellGems_guess("A_SpellGems");
        ((const CXStrCmp031_guess&)name_guess).Compare_guess(spellGems_guess, 0);
    }
    return LookupTemplate_guess(&templates_90_guess, &templates_a0_guess, name_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10059D80
// FUNCTION: TITANIUM 0x005B4530
// Finds a primary screen-piece template by name for windows, lists and menus.
CharSelectData_guess* SidlManager031_guess::FindTemplate_guess(const CXStr& name_guess)
{
    return LookupTemplate_guess(&templates_64_guess, &templates_74_guess, name_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10059DA0
// FUNCTION: TITANIUM 0x005B4550
// Resolves a packed XML node id to a template using the given table pair.
CharSelectData_guess* SidlManager031_guess::FindTemplateByXmlId_guess(void* a_guess, void* b_guess, unsigned int id_guess)
{
    if (id_guess == 0) {
        return 0;
    }
    XmlNode031_guess* node_guess = xml_114_guess.GetXMLData_guess(id_guess >> 16, id_guess & 0xffff);
    if (node_guess == 0) {
        return 0;
    }
    return LookupTemplate_guess(a_guess, b_guess, node_guess->name_18_guess);
}

/* Declaration-only view of the template finder: the wrappers call it out of line, as the original does. */
struct SidlManagerCalls031_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10059DA0 SidlManagerCalls031_guess::FindTemplateByXmlId_guess
    // EXTERNAL: TITANIUM 0x005B4550 SidlManagerCalls031_guess::FindTemplateByXmlId_guess
    CharSelectData_guess* FindTemplateByXmlId_guess(void* a_guess, void* b_guess, unsigned int id_guess);
};

/* An array kept in fixed-size segments (index >> shift picks the segment). */
struct SegmentedArray_guess
{
    char pad_0000_guess[0x8];
    int mask_guess;                     // 0x08
    int shift_guess;                    // 0x0C
    int** segments_guess;               // 0x10

    int* At_guess(int index);
};

// FUNCTION: TITANIUM_EQMAIN 0x10059DF0
// Returns a pointer to the element at a flat index in a paged array.
int* SegmentedArray_guess::At_guess(int index) {
    return segments_guess[index >> shift_guess] + (index & mask_guess);
}

/* A 0x34-byte element; its assignment is out of line. */
struct ArrayElem34_guess
{
    char pad_0000_guess[0x34];

    // EXTERNAL: TITANIUM_EQMAIN 0x10003C90 ??4ArrayElem34_guess@@QAEAAU0@ABU0@@Z
    // EXTERNAL: TITANIUM 0x004DB55A ??4ArrayElem34_guess@@QAEAAU0@ABU0@@Z
    ArrayElem34_guess& operator=(const ArrayElem34_guess& rhs_guess);
};

/* A counted array of 0x34-byte elements: count +0, elements +4, capacity +8. */
struct ArrayOwner34_guess
{
    /*0x00*/ int count_00_guess;
    /*0x04*/ ArrayElem34_guess* elems_04_guess;
    /*0x08*/ int capacity_08_guess;
    /*0x0C*/ char field_0c_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10003F00 ArrayOwner34_guess::ReallocateForCount_guess
    // EXTERNAL: TITANIUM 0x004DB9F4 ArrayOwner34_guess::ReallocateForCount_guess
    void ReallocateForCount_guess(int count_guess);

    ArrayOwner34_guess* Copy_guess(const ArrayOwner34_guess* source_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10059E10
// FUNCTION: TITANIUM 0x005B45A0
// Copies the owner's 0x34-byte records and count from another owner.
ArrayOwner34_guess* ArrayOwner34_guess::Copy_guess(const ArrayOwner34_guess* source_guess)
{
    elems_04_guess = 0;
    count_00_guess = 0;
    capacity_08_guess = 0;
    if (source_guess->count_00_guess != 0) {
        ReallocateForCount_guess(source_guess->count_00_guess);
        if (elems_04_guess != 0) {
            int index_guess = 0;
            if (source_guess->count_00_guess > 0) {
                do {
                    elems_04_guess[index_guess] = source_guess->elems_04_guess[index_guess];
                    ++index_guess;
                } while (index_guess < source_guess->count_00_guess);
            }
        }
        count_00_guess = source_guess->count_00_guess;
    }
    return this;
}

/* A CXStr array (heap block with an element count) and two words beside it. */
struct CXStrBlock_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ CXStr* strings_04_guess;
    /*0x08*/ int count_08_guess;

    void Clear_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10059E70
// Frees the block's CXStr array and resets its size and leading owner value.
void CXStrBlock_guess::Clear_guess()
{
    if (strings_04_guess != 0) {
        delete[] strings_04_guess;
    }
    strings_04_guess = 0;
    count_08_guess = 0;
    field_00_guess = 0;
}

/* A segmented array whose header begins at +4 (count at +4, mask at +0xC). */
struct SegmentedArray2_guess
{
    int field_00_guess;                 // 0x00
    int count_04_guess;                 // 0x04
    int field_08_guess;                 // 0x08
    int mask_0c_guess;                  // 0x0C
    int shift_10_guess;                 // 0x10
    int** segments_14_guess;            // 0x14

    int* At_guess(int index) {
        return segments_14_guess[index >> shift_10_guess] + (index & mask_0c_guess);
    }
};

/* Four ids at +4; find the last array element among them. */
struct FourId_guess
{
    int field_00_guess;                 // 0x00
    int ids_04_guess[4];                // 0x04

    int Find_guess(SegmentedArray2_guess& array);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005A000
// FUNCTION: TITANIUM 0x005B4750
// Returns the 0-3 slot whose id matches the array's newest entry, or -1.
int FourId_guess::Find_guess(SegmentedArray2_guess& array)
{
    int id = array.count_04_guess > 0
                 ? *array.At_guess(array.count_04_guess - 1)
                 : 0;
    for (int i = 0; i < 4; i++) {
        if (ids_04_guess[i] == id) {
            return i;
        }
    }
    return -1;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005A050
// FUNCTION: TITANIUM 0x005B47A0
// Resolves an XML id to an animation template in the animation table pair.
CharSelectData_guess* SidlManager031_guess::FindTemplateByXmlId2_guess(unsigned int id_guess)
{
    return ((SidlManagerCalls031_guess*)this)->FindTemplateByXmlId_guess(&templates_90_guess, &templates_a0_guess, id_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1005A070
// FUNCTION: TITANIUM 0x005B47C0
// Resolves an XML id to a text-box template in the box template name index.
CharSelectData_guess* SidlManager031_guess::FindTemplateByXmlId3_guess(unsigned int id_guess)
{
    return ((SidlManagerCalls031_guess*)this)->FindTemplateByXmlId_guess(&templates_bc_guess, &templates_cc_guess, id_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1005A090
// FUNCTION: TITANIUM 0x005B47E0
// Resolves an XML id to a named template in the primary name index.
CharSelectData_guess* SidlManager031_guess::FindTemplateByXmlId1_guess(unsigned int id_guess)
{
    return ((SidlManagerCalls031_guess*)this)->FindTemplateByXmlId_guess(&templates_64_guess, &templates_74_guess, id_guess);
}

// Appends the template to the list at +0x90, then maps its name to its index in the table at +0xA0.
// FUNCTION: TITANIUM_EQMAIN 0x1005A0B0
// FUNCTION: TITANIUM 0x005B4800
// Registers an animation template and indexes it by name for later lookup.
void SidlManager031_guess::AddTemplate_guess(Template031_guess* tmpl_guess)
{
    if (tmpl_guess != 0) {
        TemplateArray031_guess* list_guess = &templates_90_guess;
        int index_guess = list_guess->count_guess;
        if (index_guess >= 0) {
            list_guess->Reserve031_guess(index_guess + 1);
            if (list_guess->elements_guess != 0) {
                list_guess->count_guess = index_guess + 1;
            }
            if (list_guess->elements_guess != 0) {
                list_guess->elements_guess[index_guess] = tmpl_guess;
            }
        }
        templates_a0_guess.Store031_guess(tmpl_guess->name_04_guess, list_guess->count_guess - 1);
    }
}

// Appends the name to the list at +0x64, then maps it to its index in the table at +0x74.
// FUNCTION: TITANIUM_EQMAIN 0x1005A110
// FUNCTION: TITANIUM 0x005B4860
// Adds a template name to the primary list and its name-lookup index.
void SidlManager031_guess::AddName_guess(CXStr* name_guess)
{
    if (name_guess != 0) {
        CountedArray031_guess* list_guess = &templates_64_guess;
        int index_guess = list_guess->count_guess;
        if (index_guess >= 0) {
            list_guess->Reserve031_guess(index_guess + 1);
            if (list_guess->elements_guess != 0) {
                list_guess->count_guess = index_guess + 1;
            }
            if (list_guess->elements_guess != 0) {
                list_guess->elements_guess[index_guess] = name_guess;
            }
        }
        templates_74_guess.Store031_guess(*name_guess, list_guess->count_guess - 1);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1005A160
// @early-stop: budget, diff ndiff=8, first-diff shape
// FUNCTION: TITANIUM 0x005B48B0
// Registers a text-box template and indexes it by its display text.
void SidlManager031_guess::AddBox_guess(CXStrBox031_guess* box_guess)
{
    if (box_guess != 0) {
        int index_guess = templates_bc_guess.count_guess;
        if (index_guess >= 0) {
            templates_bc_guess.Reserve031_guess(index_guess + 1);
            if (templates_bc_guess.elements_guess != 0) {
                templates_bc_guess.count_guess = index_guess + 1;
                templates_bc_guess.elements_guess[index_guess] = box_guess;
            }
        }
        templates_cc_guess.Store031_guess(box_guess->GetText_guess(), templates_bc_guess.count_guess - 1);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1005A210
// @early-stop: budget, diff ndiff=8, first-diff shape
// FUNCTION: TITANIUM 0x005B4960
// Registers the alternate text-box template list and indexes it by display text.
void SidlManager031_guess::AddAt20Box_guess(CXStrAt20031_guess* box_guess)
{
    if (box_guess != 0) {
        int index_guess = templates_e8_guess.count_guess;
        if (index_guess >= 0) {
            templates_e8_guess.Reserve031_guess(index_guess + 1);
            if (templates_e8_guess.elements_guess != 0) {
                templates_e8_guess.count_guess = index_guess + 1;
                templates_e8_guess.elements_guess[index_guess] = box_guess;
            }
        }
        templates_f8_guess.Store031_guess(box_guess->GetText_guess(), templates_e8_guess.count_guess - 1);
    }
}

/* A segmented array of CXStr (4-byte elements): count +0, mask +8, shift +0xC, segments +0x10. */
struct CXStrSeg031_guess
{
    /*0x00*/ int count_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ unsigned int mask_08_guess;
    /*0x0C*/ int shift_0c_guess;
    /*0x10*/ CXStr** segments_10_guess;

    CXStr* At_guess(int index) const
    {
        return segments_10_guess[index >> shift_0c_guess] + (index & mask_08_guess);
    }
};

/* Creation data: id +0x24, rect +0x48, flags +0x60, text +0x64, x +0x6C, position +0x70, choices +0x9C. */
struct ComboCreate031_guess
{
    /*0x00*/ char pad_00_guess[0x24];
    /*0x24*/ int id_24_guess;
    /*0x28*/ char pad_28_guess[0x48 - 0x28];
    /*0x48*/ char rect_48_guess[0x60 - 0x48];
    /*0x60*/ int flags_60_guess;
    /*0x64*/ CXStr text_64_guess;
    /*0x68*/ char pad_68_guess[0x6C - 0x68];
    /*0x6C*/ int x_6c_guess;
    /*0x70*/ char pos_70_guess[0x9C - 0x70];
    /*0x9C*/ CXStrSeg031_guess choices_9c_guess;
};

/* The combo window (0x154 bytes): flags at +0x64, CXStr at +0x78 and +0x98. */
struct ComboSelWnd031_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1008BF70 ComboSelWnd031_guess::ComboSelWnd031_guess
    // EXTERNAL: TITANIUM 0x0059C9A0 ComboSelWnd031_guess::ComboSelWnd031_guess
    ComboSelWnd031_guess(int parent_guess, int id_guess, const char* rect_guess, int x_guess, const char* pos_guess, int zero_guess);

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
    virtual void Slot48_guess(int a_guess, int b_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x1008BEA0 ComboSelWnd031_guess::InsertChoice_guess
    // EXTERNAL: TITANIUM 0x0059C8D0 ComboSelWnd031_guess::InsertChoice_guess
    void InsertChoice_guess(const CXStr& text_guess);

    /*0x04*/ char pad_04_guess[0x64 - 0x04];
    /*0x64*/ int flags_64_guess;
    /*0x68*/ char pad_68_guess[0x78 - 0x68];
    /*0x78*/ CXStr text_78_guess;
    /*0x7C*/ char pad_7c_guess[0x98 - 0x7C];
    /*0x98*/ CXStr text_98_guess;
    /*0x9C*/ char pad_9c_guess[0x154 - 0x9C];
};

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);

// FUNCTION: TITANIUM_EQMAIN 0x1005A2C0
// FUNCTION: TITANIUM 0x005B4A10
// Builds a combo selection window from creation data and fills it with its choices.
ComboSelWnd031_guess* SidlManager031_guess::CreateComboSel_guess(int parent_guess, const ComboCreate031_guess* info_guess)
{
    ComboSelWnd031_guess* wnd_guess = new ComboSelWnd031_guess(parent_guess, info_guess->id_24_guess,
        info_guess->rect_48_guess, info_guess->x_6c_guess, info_guess->pos_70_guess, 0);
    for (int i_guess = 0; i_guess < info_guess->choices_9c_guess.count_00_guess; i_guess++) {
        wnd_guess->InsertChoice_guess(*info_guess->choices_9c_guess.At_guess(i_guess));
    }
    wnd_guess->Slot48_guess(1, 1);
    wnd_guess->text_98_guess = info_guess->text_64_guess;
    wnd_guess->text_78_guess = info_guess->text_64_guess;
    wnd_guess->flags_64_guess |= info_guess->flags_60_guess;
    return wnd_guess;
}

/* A segmented array of 4-byte items: count +0, mask +8, shift +0xC, segments +0x10, copy flag +0x18. */
struct IntSegArray031_guess
{
    /*0x00*/ int count_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ unsigned int mask_08_guess;
    /*0x0C*/ int shift_0c_guess;
    /*0x10*/ int** segments_10_guess;
    /*0x14*/ int field_14_guess;
    /*0x18*/ char copyElems_18_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 IntSegArray031_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x005D73E0 IntSegArray031_guess::Grow_guess
    void Grow_guess(int newCount_guess);

    int* At_guess(int index) const
    {
        return segments_10_guess[index >> shift_0c_guess] + (index & mask_08_guess);
    }

    IntSegArray031_guess* Copy_guess(const IntSegArray031_guess& rhs);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005A3F0
// Copies a counted integer segmented array, growing storage and duplicating every entry.
IntSegArray031_guess* IntSegArray031_guess::Copy_guess(const IntSegArray031_guess& rhs)
{
    if (this != &rhs) {
        Grow_guess(0);
        if (segments_10_guess != 0) {
            count_00_guess = 0;
        }
        if (rhs.count_00_guess != 0) {
            Grow_guess(rhs.count_00_guess);
            if (copyElems_18_guess != 0) {
                for (int i = 0; i < rhs.count_00_guess; i++) {
                    *At_guess(i) = *rhs.At_guess(i);
                }
            }
            count_00_guess = rhs.count_00_guess;
        }
    }
    return this;
}

/* A 0x20-byte element whose destructor is out of line (the array delete calls it). */
struct ArrayElem20_guess
{
    char pad_0000_guess[0x20];

    // EXTERNAL: TITANIUM_EQMAIN 0x10059610 ArrayElem20_guess::~ArrayElem20_guess
    // EXTERNAL: TITANIUM 0x005B3DC0 ArrayElem20_guess::~ArrayElem20_guess
    ~ArrayElem20_guess();
};

/* An array of element pointers at +0x10, count at +0x14. */
struct ArrayOwner20_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ char pad_04_guess[0x0C];
    /*0x10*/ ArrayElem20_guess** elems_10_guess;
    /*0x14*/ int count_14_guess;

    void Clear_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005A480
// FUNCTION: TITANIUM 0x005B4B00
// Deletes the owned 32-byte elements and their pointer array, resetting the owner.
void ArrayOwner20_guess::Clear_guess()
{
    for (int i = 0; i < count_14_guess; i++) {
        ArrayElem20_guess* elem = elems_10_guess[i];
        if (elem != 0) {
            delete[] elem;
        }
    }
    delete[] elems_10_guess;
    elems_10_guess = 0;
    count_14_guess = 0;
    field_00_guess = 0;
}

/* A 0x2C-byte element whose destructor is out of line. */
struct ArrayElem2C_guess
{
    char pad_0000_guess[0x2C];

    // EXTERNAL: TITANIUM_EQMAIN 0x10059670 ArrayElem2C_guess::~ArrayElem2C_guess
    // EXTERNAL: TITANIUM 0x005B3E20 ArrayElem2C_guess::~ArrayElem2C_guess
    ~ArrayElem2C_guess();
};

/* The same owner layout over 0x2C-byte elements. */
struct ArrayOwner2C_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ char pad_04_guess[0x0C];
    /*0x10*/ ArrayElem2C_guess** elems_10_guess;
    /*0x14*/ int count_14_guess;

    void Clear_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005A4F0
// FUNCTION: TITANIUM 0x005B4B70
// Deletes the owned 44-byte elements and their pointer array, resetting the owner.
void ArrayOwner2C_guess::Clear_guess()
{
    for (int i = 0; i < count_14_guess; i++) {
        ArrayElem2C_guess* elem = elems_10_guess[i];
        if (elem != 0) {
            delete[] elem;
        }
    }
    delete[] elems_10_guess;
    elems_10_guess = 0;
    count_14_guess = 0;
    field_00_guess = 0;
}

/* A 0x30-byte element (two CXStr members at +0x18/+0x1C); its assignment is out of line. */
struct ArrayElem30_guess
{
    char pad_0000_guess[0x30];

    // EXTERNAL: TITANIUM_EQMAIN 0x10059C80 ??4ArrayElem30_guess@@QAEAAU0@ABU0@@Z
    // EXTERNAL: TITANIUM 0x005B4430 ??4ArrayElem30_guess@@QAEAAU0@ABU0@@Z
    ArrayElem30_guess& operator=(const ArrayElem30_guess& rhs);
};

/* A segmented array of 0x30-byte values: count +0, mask +8, shift +0xC, segments +0x10, flag +0x18. */
struct SegmentedValueArray30_guess
{
    /*0x00*/ int count_00_guess;
    /*0x04*/ int capacity_04_guess;
    /*0x08*/ unsigned int mask_08_guess;
    /*0x0C*/ int shift_0c_guess;
    /*0x10*/ ArrayElem30_guess** segments_10_guess;
    /*0x14*/ int field_14_guess;
    /*0x18*/ char copyElems_18_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10059740 SegmentedValueArray30_guess::Resize_guess
    // EXTERNAL: TITANIUM 0x005B3EF0 SegmentedValueArray30_guess::Resize_guess
    void Resize_guess(int count);

    ArrayElem30_guess* At_guess(int index) const
    {
        return segments_10_guess[index >> shift_0c_guess] + (index & mask_08_guess);
    }

    SegmentedValueArray30_guess* Copy_guess(const SegmentedValueArray30_guess& rhs);
};

// FUNCTION: TITANIUM_EQMAIN 0x1005A560
// FUNCTION: TITANIUM 0x005B4BE0
// Copies a counted segmented array of 0x30-byte values, growing storage and duplicating entries.
SegmentedValueArray30_guess* SegmentedValueArray30_guess::Copy_guess(const SegmentedValueArray30_guess& rhs)
{
    if (this != &rhs) {
        Resize_guess(0);
        if (segments_10_guess != 0) {
            count_00_guess = 0;
        }
        if (rhs.count_00_guess != 0) {
            Resize_guess(rhs.count_00_guess);
            if (copyElems_18_guess != 0) {
                for (int i = 0; i < rhs.count_00_guess; i++) {
                    *At_guess(i) = *rhs.At_guess(i);
                }
            }
            count_00_guess = rhs.count_00_guess;
        }
    }
    return this;
}

/* A 0x10-byte element whose destructor is out of line. */
struct ArrayElem10_guess
{
    char pad_0000_guess[0x10];

    // EXTERNAL: TITANIUM_EQMAIN 0x10059880 ArrayElem10_guess::~ArrayElem10_guess
    // EXTERNAL: TITANIUM 0x005B4030 ArrayElem10_guess::~ArrayElem10_guess
    ~ArrayElem10_guess();
};

/* The same owner layout over 0x10-byte elements. */
struct ArrayOwner10_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ char pad_04_guess[0x0C];
    /*0x10*/ ArrayElem10_guess** elems_10_guess;
    /*0x14*/ int count_14_guess;

    void Clear_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1005A5F0
// FUNCTION: TITANIUM 0x005B4C70
// Deletes the owned 16-byte elements and their pointer array, resetting the owner.
void ArrayOwner10_guess::Clear_guess()
{
    for (int i = 0; i < count_14_guess; i++) {
        ArrayElem10_guess* elem = elems_10_guess[i];
        if (elem != 0) {
            delete[] elem;
        }
    }
    delete[] elems_10_guess;
    elems_10_guess = 0;
    count_14_guess = 0;
    field_00_guess = 0;
}

/* A 0x34-byte element with an out-of-line destructor (the element type of eqmain's Login tu_003). */
struct SuiteArrayItem34_guess
{
    int pad_guess[13];

    // EXTERNAL: TITANIUM_EQMAIN 0x10003BE0 SuiteArrayItem34_guess::~SuiteArrayItem34_guess
    // EXTERNAL: TITANIUM 0x004D91ED SuiteArrayItem34_guess::~SuiteArrayItem34_guess
    ~SuiteArrayItem34_guess();
};

/* A counted array of 0x34-byte elements, laid out like CXStrBlock_guess. */
struct SuiteArrayItemBlock_guess
{
    /*0x00*/ int field_00_guess;
    /*0x04*/ SuiteArrayItem34_guess* items_04_guess;
    /*0x08*/ int count_08_guess;

    void Clear_guess();
};



// FUNCTION: TITANIUM_EQMAIN 0x1005A3B0
// FUNCTION: TITANIUM 0x005B1D50
// Frees the block of Suite array item records and resets its count and owner value.
void SuiteArrayItemBlock_guess::Clear_guess()
{
    if (items_04_guess != 0) {
        delete[] items_04_guess;
    }
    items_04_guess = 0;
    count_08_guess = 0;
    field_00_guess = 0;
}

/* A 0x64-byte record: the word at +0 is not copied; ints at +4..+0x10; CXStr at +0x14, +0x18, +0x1C; ints at +0x20..+0x60. */
struct CopyRec64_guess
{
    int field_00_guess;                 // 0x00 (not copied)
    int field_04_guess;                 // 0x04
    int field_08_guess;                 // 0x08
    int field_0c_guess;                 // 0x0C
    int field_10_guess;                 // 0x10
    CXStr str_14_guess;                 // 0x14
    CXStr str_18_guess;                 // 0x18
    CXStr str_1c_guess;                 // 0x1C
    int field_20_guess;                 // 0x20
    int field_24_guess;
    int field_28_guess;
    int field_2c_guess;
    int field_30_guess;
    int field_34_guess;
    int field_38_guess;
    int field_3c_guess;
    int field_40_guess;
    int field_44_guess;
    int field_48_guess;
    int field_4c_guess;
    int field_50_guess;
    int field_54_guess;
    int field_58_guess;
    int field_5c_guess;
    int field_60_guess;

    CopyRec64_guess& Copy_guess(const CopyRec64_guess& rhs);
};

// FUNCTION: TITANIUM_EQMAIN 0x10059EB0
// FUNCTION: TITANIUM 0x005B4600
// Copies every field of a 100-byte record except its leading field.
CopyRec64_guess& CopyRec64_guess::Copy_guess(const CopyRec64_guess& rhs)
{
    field_04_guess = rhs.field_04_guess;
    field_08_guess = rhs.field_08_guess;
    field_0c_guess = rhs.field_0c_guess;
    field_10_guess = rhs.field_10_guess;
    str_14_guess = rhs.str_14_guess;
    str_18_guess = rhs.str_18_guess;
    str_1c_guess = rhs.str_1c_guess;
    field_20_guess = rhs.field_20_guess;
    field_24_guess = rhs.field_24_guess;
    field_28_guess = rhs.field_28_guess;
    field_2c_guess = rhs.field_2c_guess;
    field_30_guess = rhs.field_30_guess;
    field_34_guess = rhs.field_34_guess;
    field_38_guess = rhs.field_38_guess;
    field_3c_guess = rhs.field_3c_guess;
    field_40_guess = rhs.field_40_guess;
    field_44_guess = rhs.field_44_guess;
    field_48_guess = rhs.field_48_guess;
    field_4c_guess = rhs.field_4c_guess;
    field_50_guess = rhs.field_50_guess;
    field_54_guess = rhs.field_54_guess;
    field_58_guess = rhs.field_58_guess;
    field_5c_guess = rhs.field_5c_guess;
    field_60_guess = rhs.field_60_guess;
    return *this;
}

/* A 0x48-byte record: the word at +0 is not copied; ints at +4..+0x10; CXStr at +0x14, +0x18, +0x1C; ints at +0x20..+0x44. */
struct CopyRec48_guess
{
    int field_00_guess;                 // 0x00 (not copied)
    int field_04_guess;                 // 0x04
    int field_08_guess;                 // 0x08
    int field_0c_guess;                 // 0x0C
    int field_10_guess;                 // 0x10
    CXStr str_14_guess;                 // 0x14
    CXStr str_18_guess;                 // 0x18
    CXStr str_1c_guess;                 // 0x1C
    int field_20_guess;                 // 0x20
    int field_24_guess;
    int field_28_guess;
    int field_2c_guess;
    int field_30_guess;
    int field_34_guess;
    int field_38_guess;
    int field_3c_guess;
    int field_40_guess;
    int field_44_guess;

    CopyRec48_guess& Copy_guess(const CopyRec48_guess& rhs);
};

// FUNCTION: TITANIUM_EQMAIN 0x10059F70
// FUNCTION: TITANIUM 0x005B46C0
// Copies every field of the shorter 72-byte record except its leading field.
CopyRec48_guess& CopyRec48_guess::Copy_guess(const CopyRec48_guess& rhs)
{
    field_04_guess = rhs.field_04_guess;
    field_08_guess = rhs.field_08_guess;
    field_0c_guess = rhs.field_0c_guess;
    field_10_guess = rhs.field_10_guess;
    str_14_guess = rhs.str_14_guess;
    str_18_guess = rhs.str_18_guess;
    str_1c_guess = rhs.str_1c_guess;
    field_20_guess = rhs.field_20_guess;
    field_24_guess = rhs.field_24_guess;
    field_28_guess = rhs.field_28_guess;
    field_2c_guess = rhs.field_2c_guess;
    field_30_guess = rhs.field_30_guess;
    field_34_guess = rhs.field_34_guess;
    field_38_guess = rhs.field_38_guess;
    field_3c_guess = rhs.field_3c_guess;
    field_40_guess = rhs.field_40_guess;
    field_44_guess = rhs.field_44_guess;
    return *this;
}

/* A template reference: the name (a CXStr) at +0, three template pointers at +4, +8, +0xC. */
struct TemplateRef031_guess
{
    CXStr name_00_guess;
    CharSelectData_guess* first_04_guess;
    CharSelectData_guess* second_08_guess;
    CharSelectData_guess* third_0c_guess;

    TemplateRef031_guess() : name_00_guess(), first_04_guess(0), second_08_guess(0), third_0c_guess(0) {}
};

/* A template node: the name (a CXStr) at +0x18; template ids at +0x20, +0x24 and +0x28. */
struct TemplateNode031_guess
{
    char pad_00_guess[0x18];
    CXStr name_18_guess;
    char pad_1c_guess[0x20 - 0x1C];
    unsigned int id_20_guess;
    unsigned int id_24_guess;
    unsigned int id_28_guess;
};

/* Declaration-only view of the wrapper at 0x1005A050: the caller calls it out of line, as the original does. */
struct SidlManagerCalls2031_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1005A050 SidlManagerCalls2031_guess::FindTemplateByXmlId2_guess
    // EXTERNAL: TITANIUM 0x005B47A0 SidlManagerCalls2031_guess::FindTemplateByXmlId2_guess
    CharSelectData_guess* FindTemplateByXmlId2_guess(unsigned int id_guess);
};

/* A template node with six template ids: the name (a CXStr) at +0x18; ids at +0x20, +0x24, +0x28, +0x2C, +0x34, +0x30. */
struct TemplateNodeSix031_guess
{
    char pad_00_guess[0x18];
    CXStr name_18_guess;
    char pad_1c_guess[0x20 - 0x1C];
    unsigned int id_20_guess;
    unsigned int id_24_guess;
    unsigned int id_28_guess;
    unsigned int id_2c_guess;
    unsigned int id_30_guess;
    unsigned int id_34_guess;
};

/* A template reference: the name (a CXStr) at +0, six template pointers at +4 .. +0x18. */
struct TemplateRefSix031_guess
{
    CXStr name_00_guess;
    CharSelectData_guess* first_04_guess;
    CharSelectData_guess* second_08_guess;
    CharSelectData_guess* third_0c_guess;
    CharSelectData_guess* fourth_10_guess;
    CharSelectData_guess* fifth_14_guess;
    CharSelectData_guess* sixth_18_guess;

    TemplateRefSix031_guess() : name_00_guess(), first_04_guess(0), second_08_guess(0), third_0c_guess(0),
        fourth_10_guess(0), fifth_14_guess(0), sixth_18_guess(0) {}
};

/* A template node with ten template ids: the name (a CXStr) at +0x18; ids at +0x20 .. +0x44. */
struct TemplateNodeTen031_guess
{
    char pad_00_guess[0x18];
    CXStr name_18_guess;
    char pad_1c_guess[0x20 - 0x1C];
    unsigned int id_20_guess[10];
};

/* A template reference: the name (a CXStr) at +0, ten template pointers at +4 .. +0x28 (0x2C bytes). */
struct TemplateRefTen031_guess
{
    CXStr name_00_guess;
    CharSelectData_guess* first_04_guess;
    CharSelectData_guess* second_08_guess;
    CharSelectData_guess* third_0c_guess;
    CharSelectData_guess* fourth_10_guess;
    CharSelectData_guess* fifth_14_guess;
    CharSelectData_guess* sixth_18_guess;
    CharSelectData_guess* seventh_1c_guess;
    CharSelectData_guess* eighth_20_guess;
    CharSelectData_guess* ninth_24_guess;
    CharSelectData_guess* tenth_28_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10057AD0 TemplateRefTen031_guess::TemplateRefTen031_guess
    // EXTERNAL: TITANIUM 0x005B24F0 TemplateRefTen031_guess::TemplateRefTen031_guess
    TemplateRefTen031_guess(const TemplateRefTen031_guess& other_guess);

    TemplateRefTen031_guess() : name_00_guess(), first_04_guess(0), second_08_guess(0), third_0c_guess(0),
        fourth_10_guess(0), fifth_14_guess(0), sixth_18_guess(0), seventh_1c_guess(0), eighth_20_guess(0),
        ninth_24_guess(0), tenth_28_guess(0) {}
};

// FUNCTION: TITANIUM_EQMAIN 0x1005A660
// FUNCTION: TITANIUM 0x005B4CE0
// Builds a ten-slot template reference from a node: copies its name and resolves all ten template ids.
TemplateRefTen031_guess SidlManager031_guess::FindTemplateRefTen_guess(const TemplateNodeTen031_guess& node_guess)
{
    SidlManagerCalls2031_guess* calls_guess = (SidlManagerCalls2031_guess*)this;
    TemplateRefTen031_guess ref_guess;
    ref_guess.name_00_guess = node_guess.name_18_guess;
    ref_guess.first_04_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_20_guess[0]);
    ref_guess.second_08_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_20_guess[1]);
    ref_guess.third_0c_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_20_guess[2]);
    ref_guess.fifth_14_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_20_guess[4]);
    ref_guess.fourth_10_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_20_guess[3]);
    ref_guess.sixth_18_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_20_guess[5]);
    ref_guess.seventh_1c_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_20_guess[6]);
    ref_guess.eighth_20_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_20_guess[7]);
    ref_guess.tenth_28_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_20_guess[9]);
    ref_guess.ninth_24_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_20_guess[8]);
    return ref_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005A7B0
// FUNCTION: TITANIUM 0x005B4E30
// Builds a six-slot template reference: copies the node name and resolves its six template ids to templates.
TemplateRefSix031_guess SidlManager031_guess::FindTemplateRefSix_guess(const TemplateNodeSix031_guess& node_guess)
{
    SidlManagerCalls2031_guess* calls_guess = (SidlManagerCalls2031_guess*)this;
    TemplateRefSix031_guess ref_guess;
    ref_guess.name_00_guess = node_guess.name_18_guess;
    ref_guess.first_04_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_20_guess);
    ref_guess.second_08_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_24_guess);
    ref_guess.third_0c_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_28_guess);
    ref_guess.fourth_10_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_2c_guess);
    ref_guess.fifth_14_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_34_guess);
    ref_guess.sixth_18_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_30_guess);
    return ref_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1005A8F0
// FUNCTION: TITANIUM 0x005B4F70
// Builds a three-slot template reference: copies the node name and resolves three template ids to templates.
TemplateRef031_guess SidlManager031_guess::FindTemplateRef_guess(const TemplateNode031_guess& node_guess)
{
    SidlManagerCalls2031_guess* calls_guess = (SidlManagerCalls2031_guess*)this;
    TemplateRef031_guess ref_guess;
    ref_guess.name_00_guess = node_guess.name_18_guess;
    ref_guess.first_04_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_24_guess);
    ref_guess.second_08_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_20_guess);
    ref_guess.third_0c_guess = calls_guess->FindTemplateByXmlId2_guess(node_guess.id_28_guess);
    return ref_guess;
}
