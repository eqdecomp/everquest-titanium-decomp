// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 98 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// The document members this function calls (the class has no header yet).

// The sub-object at table+0x74; the document caches its address at +0x94.
struct SomSub098_guess {
    int unused_guess;
};

// A class-table hit: the class id at +8 and the item id at +0xC.
struct SomItemRef098_guess {
    int pad00_guess[2];                 // 0x00..0x07
    int classId_guess;                  // 0x08
    int itemId_guess;                   // 0x0C
};

// The table at this+0x90: Find takes the class and item names by value (each destroyed by the callee).
struct SomTable098_guess {
    char pad00_guess[0x74];
    SomSub098_guess sub74_guess;        // 0x74
    // EXTERNAL: TITANIUM_EQMAIN 0x10072BC0 SomTable098_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005C3920 SomTable098_guess::Find_guess
    SomItemRef098_guess* Find_guess(CXStr cls_guess, CXStr item_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10072310 SomTable098_guess::FindRec_guess
    // EXTERNAL: TITANIUM 0x005C3070 SomTable098_guess::FindRec_guess
    struct SomRec098_guess* FindRec_guess(unsigned hi_guess, unsigned lo_guess);
    struct SomRec098_guess* FindByHandle_guess(unsigned handle_guess) { return FindRec_guess(handle_guess >> 16, handle_guess & 0xffff); }
    // EXTERNAL: TITANIUM_EQMAIN 0x100723A0 SomTable098_guess::ClassIndex_guess
    // EXTERNAL: TITANIUM 0x005C3100 SomTable098_guess::ClassIndex_guess
    int ClassIndex_guess(CXStr name_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10072640 SomTable098_guess::IsChained_guess
    // EXTERNAL: TITANIUM 0x005C33A0 SomTable098_guess::IsChained_guess
    bool IsChained_guess(int first_guess, int second_guess);
};

// A record found by handle: its class name at +0x14, its item name at +0x18.
struct SomRec098_guess {
    char pad00_guess[0x14];
    CXStr class_014_guess;              // 0x14
    CXStr item_018_guess;               // 0x18
};

// A segmented list of handles (class << 16 | item).
struct HandleList098_guess {
    int count_guess;                // 0x00
    int chunkSize_guess;            // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    unsigned int** chunks_guess;    // 0x10
    unsigned int& operator[](int i_guess) { return chunks_guess[i_guess >> shift_guess][mask_guess & i_guess]; }
};

// Formats into a CXStr: out, format, then the values.
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format_guess
// EXTERNAL: TITANIUM 0x005738B0 Format_guess
void Format_guess(CXStr* out_guess, const char* format_guess, ...);

// Splits `text` at its first ':': `left` gets the text before it, `right` the rest. False when there is no ':'.
// EXTERNAL: TITANIUM_EQMAIN 0x100461F0 SplitColon011_guess
// EXTERNAL: TITANIUM 0x00591A40 SplitColon011_guess
bool __stdcall SplitColon011_guess(const CXStr& text_guess, CXStr& left_guess, CXStr& right_guess);

// A segmented list: count at +0x00, chunk size at +0x04, mask at +0x08, shift at +0x0C, chunk table at +0x10,
// chunk count at +0x14, enabled flag at +0x18. The 4-byte elements are CXStr (or raw pointers).
struct XmlSeg098_guess {
    int count_guess;                // 0x00
    int chunkSize_guess;            // 0x04
    unsigned int mask_guess;        // 0x08
    int shift_guess;                // 0x0C
    void** chunks_guess;            // 0x10
    int chunkCount_guess;           // 0x14
    char enabled_guess;             // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 ??0XmlSeg098_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x0047E8F2 ??0XmlSeg098_guess@@QAE@XZ
    XmlSeg098_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100455F0 XmlSeg098_guess::FreeItems_guess
    // EXTERNAL: TITANIUM 0x00405BFF XmlSeg098_guess::FreeItems_guess
    void FreeItems_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 XmlSeg098_guess::Assure_guess
    // EXTERNAL: TITANIUM 0x00548095 XmlSeg098_guess::Assure_guess
    void Assure_guess(int wanted_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10045660 XmlSeg098_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00405C81 XmlSeg098_guess::Grow_guess
    void Grow_guess(int wanted_guess);
    void SetAt_guess(int index_guess, const CXStr& value_guess)
    {
        if (index_guess >= 0) {
            if (index_guess >= count_guess) {
                Grow_guess(index_guess + 1);
                if (!enabled_guess) {
                    return;
                }
                count_guess = index_guess + 1;
            }
            if (enabled_guess) {
                ((CXStr*)chunks_guess[index_guess >> shift_guess])[mask_guess & index_guess] = value_guess;
            }
        }
    }
    ~XmlSeg098_guess() { FreeItems_guess(); }
};

// A CXStr with the two text helpers of the document.
struct XmlStr098_guess : CXStr {
    XmlStr098_guess(const CXStr& other) : CXStr(other) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10043A80 XmlStr098_guess::AppendEol_guess
    // EXTERNAL: TITANIUM 0x00572470 XmlStr098_guess::AppendEol_guess
    void AppendEol_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 XmlStr098_guess::AppendRef_guess
    // EXTERNAL: TITANIUM 0x00572C10 XmlStr098_guess::AppendRef_guess
    void AppendRef_guess(const CXStr& text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043670 XmlStr098_guess::AppendChar_guess
    // EXTERNAL: TITANIUM 0x00572060 XmlStr098_guess::AppendChar_guess
    void AppendChar_guess(char c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 XmlStr098_guess::Match_guess
    // EXTERNAL: TITANIUM 0x00572650 XmlStr098_guess::Match_guess
    int Match_guess(const CXStr& other_guess);
};

struct CXMLSOMDocument_guess {
    char pad00_guess[0x7C];             // 0x00..0x7B
    CXStr text_007C_guess;              // 0x7C: the document's current text
    char pad80_guess[0x10];             // 0x80..0x8F
    SomTable098_guess* table90_guess;   // 0x90
    SomSub098_guess* sub94_guess;       // 0x94
    // EXTERNAL: TITANIUM_EQMAIN 0x100494B0 CXMLSOMDocument_guess::FindValue_guess
    // EXTERNAL: TITANIUM 0x00594CB0 CXMLSOMDocument_guess::FindValue_guess
    bool FindValue_guess(const CXStr& key_guess, CXStr& value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100496B0 CXMLSOMDocument_guess::FindValues_guess
    // EXTERNAL: TITANIUM 0x00594EB0 CXMLSOMDocument_guess::FindValues_guess
    bool FindValues_guess(const CXStr& key_guess, XmlSeg098_guess& found_guess);
    bool FieldParseItemOfClass_guess(CXStr& value_guess, const CXStr& second_guess, int* flag_guess);
    bool Func_1008E650_guess(const CXStr& first_guess, const CXStr& second_guess, int* flag_guess);
    bool Func_1008E710_guess(const CXStr& key_guess, const CXStr& second_guess, unsigned int* out_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E1D0 CXMLSOMDocument_guess::FieldParseFallback_guess
    // EXTERNAL: TITANIUM 0x005DB5D0 CXMLSOMDocument_guess::FieldParseFallback_guess
    bool FieldParseFallback_guess(const CXStr& value_guess, const CXStr& second_guess, int* class_guess, int* item_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100489D0 CXMLSOMDocument_guess::Error_guess
    // EXTERNAL: TITANIUM 0x005941D0 CXMLSOMDocument_guess::Error_guess
    void Error_guess(const CXStr& message_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DC80 CXMLSOMDocument_guess::ProbeParam_guess
    // EXTERNAL: TITANIUM 0x005DB080 CXMLSOMDocument_guess::ProbeParam_guess
    bool ProbeParam_guess(CXStr* class_guess, unsigned handle_guess, CXStr* out_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049A80 CXMLSOMDocument_guess::WriteList_guess
    // EXTERNAL: TITANIUM 0x00595280 CXMLSOMDocument_guess::WriteList_guess
    bool WriteList_guess(const CXStr& key_guess, XmlSeg098_guess& values_guess);
    bool Func_1008E910_guess(const CXStr& key_guess, CXStr* class_guess, HandleList098_guess* handles_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1008E350
// @early-stop: budget, structural ndiff=182, first-diff frame
// FUNCTION: TITANIUM 0x005DB750
// Resolves one UI XML class:item reference into packed class and item ids, reporting references it cannot find.
bool CXMLSOMDocument_guess::FieldParseItemOfClass_guess(CXStr& value_guess, const CXStr& second_guess, int* flag_guess)
{
    if (table90_guess == 0) {
        int class_guess;
        int item_guess;
        if (FieldParseFallback_guess(value_guess, second_guess, &class_guess, &item_guess)) {
            *flag_guess = (class_guess << 16) | item_guess;
            return true;
        }
        CXStr message_guess;
        Format_guess(&message_guess, "Couldn't find class:item '%s' reference in FieldParseItemOfClass()", (char*)value_guess);
        Error_guess(message_guess);
        return false;
    }
    CXStr cls_guess;
    CXStr name_guess;
    if (!SplitColon011_guess(value_guess, cls_guess, name_guess)) {
        cls_guess = second_guess;
        name_guess = value_guess;
    }
    SomItemRef098_guess* ref_guess = table90_guess->Find_guess(cls_guess, name_guess);
    if (ref_guess == 0) {
        if (sub94_guess == 0) {
            sub94_guess = &table90_guess->sub74_guess;
        }
        int class_guess;
        int item_guess;
        if (FieldParseFallback_guess(value_guess, second_guess, &class_guess, &item_guess)) {
            *flag_guess = (class_guess << 16) | item_guess;
            return true;
        }
        CXStr message2_guess;
        Format_guess(&message2_guess, "Couldn't find class:item '%s' reference in FieldParseItemOfClass()", (char*)value_guess);
        Error_guess(message2_guess);
        return false;
    }
    *flag_guess = (ref_guess->classId_guess << 16) | ref_guess->itemId_guess;
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008E650
// FUNCTION: TITANIUM 0x005DBA50
// Looks up a named UI XML field and resolves its class:item value to packed class and item ids.
bool CXMLSOMDocument_guess::Func_1008E650_guess(const CXStr& first_guess, const CXStr& second_guess, int* flag_guess)
{
    CXStr value_guess;
    if (FindValue_guess(first_guess, value_guess)) {
        *flag_guess = 0;
        bool found_guess = FieldParseItemOfClass_guess(value_guess, second_guess, flag_guess);
        return found_guess;
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008E710
// @early-stop: budget, structural ndiff=45, first-diff shape
// FUNCTION: TITANIUM 0x005DBB10
// Resolves all class:item references in a repeated UI XML property into packed ids; aborts on bad entries.
bool CXMLSOMDocument_guess::Func_1008E710_guess(const CXStr& key_guess, const CXStr& second_guess, unsigned int* out_guess)
{
    XmlSeg098_guess found_guess;
    int i_guess = 0;
    if (FindValues_guess(key_guess, found_guess)) {
        XmlSeg098_guess* list_guess = (XmlSeg098_guess*)out_guess;
        list_guess->Assure_guess(0);
        if (list_guess->chunks_guess != 0) {
            list_guess->count_guess = 0;
        }
        if (0 < found_guess.count_guess) {
            do {
                CXStr* item_guess = (CXStr*)found_guess.chunks_guess[i_guess >> found_guess.shift_guess] + (found_guess.mask_guess & i_guess);
                if (!FieldParseItemOfClass_guess(*item_guess, second_guess, (int*)&out_guess)) {
                    XmlStr098_guess text_guess(text_007C_guess);
                    i_guess++;
                    for (; i_guess < found_guess.count_guess; i_guess++) {
                        CXStr* next_guess = (CXStr*)found_guess.chunks_guess[i_guess >> found_guess.shift_guess] + (found_guess.mask_guess & i_guess);
                        if (!FieldParseItemOfClass_guess(*next_guess, second_guess, (int*)&out_guess)) {
                            text_guess.AppendEol_guess();
                            text_guess.AppendRef_guess(text_007C_guess);
                        }
                    }
                    text_007C_guess = text_guess;
                    return false;
                }
                int count_guess = list_guess->count_guess;
                if (count_guess >= 0) {
                    list_guess->Assure_guess(count_guess + 1);
                    if (list_guess->enabled_guess != 0) {
                        void** table_guess = list_guess->chunks_guess;
                        list_guess->count_guess = count_guess + 1;
                        ((void**)table_guess[count_guess >> list_guess->shift_guess])[list_guess->mask_guess & count_guess] = out_guess;
                    }
                }
                i_guess++;
            } while (i_guess < found_guess.count_guess);
        }
        return true;
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1008E910
// FUNCTION: TITANIUM 0x005DBD10
// Writes a UI XML property from a handle list, checking each class and naming its parameter or class:item.
bool CXMLSOMDocument_guess::Func_1008E910_guess(const CXStr& key_guess, CXStr* class_guess, HandleList098_guess* handles_guess)
{
    if (table90_guess == 0) {
        CXStr none_guess("No parameter pointer");
        text_007C_guess = none_guess;
        return false;
    }
    XmlSeg098_guess values_guess;
    for (int i_guess = 0; i_guess < handles_guess->count_guess; i_guess++) {
        SomRec098_guess* rec_guess = table90_guess->FindByHandle_guess((*handles_guess)[i_guess]);
        if (rec_guess == 0) {
            CXStr name_guess;
            if (ProbeParam_guess(class_guess, (*handles_guess)[i_guess], &name_guess)) {
                values_guess.SetAt_guess(i_guess, name_guess);
            } else {
                CXStr msg_guess;
                Format_guess(&msg_guess, "Couldn't find parameter %x", (*handles_guess)[i_guess]);
            }
        } else {
            CXStr value_guess;
            if (((XmlStr098_guess&)rec_guess->class_014_guess).Match_guess(*class_guess)) {
                value_guess = rec_guess->item_018_guess;
            } else {
                int idx_guess = table90_guess->ClassIndex_guess(*class_guess);
                if (!table90_guess->IsChained_guess(idx_guess, (*handles_guess)[i_guess] >> 16)) {
                    CXStr msg_guess;
                    Format_guess(&msg_guess, "Class name mismatch: %s != %s", (char*)rec_guess->class_014_guess, (char*)*class_guess);
                    text_007C_guess = msg_guess;
                    return false;
                }
                value_guess = rec_guess->class_014_guess;
                ((XmlStr098_guess&)value_guess).AppendChar_guess(':');
                ((XmlStr098_guess&)value_guess).AppendRef_guess(rec_guess->item_018_guess);
            }
            values_guess.SetAt_guess(i_guess, value_guess);
        }
    }
    return WriteList_guess(key_guess, values_guess);
}
