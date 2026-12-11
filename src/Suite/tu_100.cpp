// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Suite C object (TU map). Donor (step 7): eqgame 0x00405501 in src/EverQuest/tu_005_AudioTriggersWindow.cpp
// compiles byte-identical at this object's flags (a local working folder); eqgame links its copy from there.
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z

// The polymorphic service behind DAT_102e31d0; only slots 0x34, 0x38, 0x58 and 0x74 are called.
struct SuiteFontSvc_guess {
    virtual void vt00_guess();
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
    virtual int vt34_guess();
    virtual void vt38_guess(void* arg_guess);
    virtual void vt3C_guess();
    virtual void vt40_guess();
    virtual int vt44_guess(char* name_guess, char* path_guess, int flag_guess, int flag2_guess);
    virtual void vt48_guess();
    virtual void vt4C_guess();
    virtual void vt50_guess();
    virtual void vt54_guess();
    virtual void vt58_guess(void* handle_guess);
    virtual void vt5C_guess();
    virtual void vt60_guess();
    virtual void vt64_guess();
    virtual void vt68_guess();
    virtual void vt6C_guess();
    virtual void vt70_guess();
    virtual void vt74_guess(void* arg_guess, struct SuiteFontHandle_guess** out_guess);
};

#define g_suiteFontSvc_guess SUITE_GLOBAL(SuiteFontSvc_guess*, 0x0099E360, 0x102E31D0)

// 16-byte slot in the cache array: a flag byte at +0, a string at +4, a key at +8, a handle at +0xC.
struct SuiteSlot_guess
{
    unsigned char flag_0000_guess;      // 0x00
    CXStr str_0004_guess;               // 0x04
    int key_0008_guess;                 // 0x08
    void* handle_000c_guess;            // 0x0C

    // The slot array's delete[] calls this per element (eqmain 0x1005D4D0).
    // EXTERNAL: TITANIUM_EQMAIN 0x1005D4D0 ??1SuiteSlot_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C1040 ??1SuiteSlot_guess@@QAE@XZ
    ~SuiteSlot_guess();
};

// Slot array: count at +0, slot data at +4. A bad index throws (0x10003550).
struct SuiteSlotArray_guess
{
    int count_guess;                    // 0x00
    SuiteSlot_guess* data_guess;        // 0x04
    int pad_0008_guess;                 // 0x08
    unsigned char flag_000c_guess;      // 0x0C
    unsigned char pad_000d_guess[3];    // 0x0D

    SuiteSlotArray_guess()
    {
        data_guess = 0;
        count_guess = 0;
        pad_0008_guess = 0;
        flag_000c_guess = 1;
    }
    // Deletes the slot block, then clears the three words.
    void Clear_guess()
    {
        if (data_guess != 0) { delete[] data_guess; }
        data_guess = 0;
        pad_0008_guess = 0;
        count_guess = 0;
    }
    ~SuiteSlotArray_guess() { Clear_guess(); }

    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 SuiteSlotArray_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 SuiteSlotArray_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
    SuiteSlot_guess& At_guess(int index_guess);
    void Reserve_guess(int n_guess);

    SuiteSlot_guess& SlotAt_guess(int index_guess)
    {
        if (index_guess < count_guess && index_guess >= 0 && data_guess)
            return data_guess[index_guess];
        Fail_guess();
    }
};

// CXStr with one member at 0x10044320 (operator+=(const CXStr&), not in the shared header).
struct SuiteCXStrAppend_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 SuiteCXStrAppend_guess::Append_guess
    // EXTERNAL: TITANIUM 0x00572C10 SuiteCXStrAppend_guess::Append_guess
    void Append_guess(const CXStr& other_guess);
};

// True when the path names an existing file (0x10070F90, DoesFileExist in tu_052).
// EXTERNAL: TITANIUM_EQMAIN 0x10070F90 SuiteDoesFileExist_guess
// EXTERNAL: TITANIUM 0x00576670 SuiteDoesFileExist_guess
char __cdecl SuiteDoesFileExist_guess(const char* path_guess);

void LogUIError_guess(const char* message_guess);

// Request record: path index at +4, file name at +8, cache slot index at +0x14.
struct UiLoadReq_guess
{
    int pad_0000_guess;                  // 0x00
    int pathIndex_0004_guess;            // 0x04
    CXStr name_0008_guess;               // 0x08
    int pad_000c_guess;                  // 0x0C
    int pad_0010_guess;                  // 0x10
    unsigned int slotIndex_0014_guess;   // 0x14
};

/* Suite's UI path table: a path array at +0x14 and the matching defaults at +0x1C (two entries).
   The cached-slot array sits at +4, between the word at +0 and the path strings. */
struct UiPathPairSet_guess
{
    int field_0000_guess;                    // 0x00
    SuiteSlotArray_guess slots_0004_guess;   // 0x04 (count, data, pad, flag: 0x10 bytes)
    CXStr paths_0014_guess[2];               // 0x14
    CXStr defaults_001c_guess[2];            // 0x1C

    UiPathPairSet_guess();
    ~UiPathPairSet_guess();
    CXStr& PathAt14_guess(int index_guess);
    CXStr& PathAt1c_guess(int index_guess);
    void SetPathAt1c_guess(int index_guess, const CXStr& path_guess);
    void SetPathAt14_guess(int index_guess, const CXStr& path_guess);
    void Flush_guess();
    void ClearKey_guess(int key_guess);
    int LoadCachedHandle_guess(UiLoadReq_guess* req_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10094E90
// FUNCTION: TITANIUM 0x0060C0C0
// Returns the active skin's resource path for one of the two path slots.
CXStr& UiPathPairSet_guess::PathAt14_guess(int index_guess)
{
    return paths_0014_guess[index_guess];
}

// FUNCTION: TITANIUM_EQMAIN 0x10094EA0
// FUNCTION: TITANIUM 0x0060C0D0
CXStr& UiPathPairSet_guess::PathAt1c_guess(int index_guess)
{
    return defaults_001c_guess[index_guess];
}

// FUNCTION: TITANIUM_EQMAIN 0x10094EB0
// FUNCTION: TITANIUM 0x0060C0E0
void UiPathPairSet_guess::SetPathAt1c_guess(int index_guess, const CXStr& path_guess)
{
    defaults_001c_guess[index_guess] = path_guess;
}

// Drops the cached handles for the key, then stores the path at the index.
// FUNCTION: TITANIUM_EQMAIN 0x10095360
// FUNCTION: TITANIUM 0x0060C590
// Sets the active skin resource path and drops cached assets tied to that path slot.
void UiPathPairSet_guess::SetPathAt14_guess(int index_guess, const CXStr& path_guess)
{
    ClearKey_guess(index_guess);
    paths_0014_guess[index_guess] = path_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10094ED0
// FUNCTION: TITANIUM 0x0060C100
// Returns a UI resource slot by index, failing on an out-of-range index.
SuiteSlot_guess& SuiteSlotArray_guess::At_guess(int index_guess)
{
    if (index_guess < count_guess && index_guess >= 0 && data_guess)
        return data_guess[index_guess];
    Fail_guess();
}

// Grows the block to 2n+8 slots when n is past the capacity or no block exists. Copies the used slots,
// frees the old block, then sets the block and the capacity. A failed allocation clears the block and the flag.
// FUNCTION: TITANIUM_EQMAIN 0x10094F00
// FUNCTION: TITANIUM 0x0060C130
// Grows the UI resource slot array to hold n entries, keeping existing slots.
void SuiteSlotArray_guess::Reserve_guess(int n_guess)
{
    if (n_guess != 0 && (n_guess > pad_0008_guess || data_guess == 0)) {
        int cap_guess = n_guess * 2 + 8;
        SuiteSlot_guess* fresh_guess = new SuiteSlot_guess[cap_guess];
        if (fresh_guess != 0) {
            if (data_guess != 0 && 0 < count_guess) {
                int i_guess = 0;
                do {
                    fresh_guess[i_guess] = data_guess[i_guess];
                    ++i_guess;
                } while (i_guess < count_guess);
            }
            if (data_guess != 0) {
                delete[] data_guess;
            }
            data_guess = fresh_guess;
            pad_0008_guess = cap_guess;
            return;
        }
        if (data_guess != 0) {
            delete[] data_guess;
        }
        data_guess = 0;
        pad_0008_guess = 0;
        flag_000c_guess = 0;
    }
}

// Releases every cached handle in the slot array.
// FUNCTION: TITANIUM_EQMAIN 0x10095070
// FUNCTION: TITANIUM 0x0060C2A0
// Releases every cached UI resource handle but keeps the slot records.
void UiPathPairSet_guess::Flush_guess()
{
    unsigned int count_guess = slots_0004_guess.count_guess;
    for (unsigned int index_guess = 0; index_guess < count_guess; ++index_guess) {
        if (slots_0004_guess.SlotAt_guess(index_guess).handle_000c_guess != 0) {
            g_suiteFontSvc_guess->vt58_guess(slots_0004_guess.SlotAt_guess(index_guess).handle_000c_guess);
            slots_0004_guess.SlotAt_guess(index_guess).handle_000c_guess = 0;
        }
    }
}

// Releases the cached handle of every slot whose key matches.
// FUNCTION: TITANIUM_EQMAIN 0x100950E0
// FUNCTION: TITANIUM 0x0060C310
// Releases cached UI resource handles whose key matches, so that path reloads.
void UiPathPairSet_guess::ClearKey_guess(int key_guess)
{
    unsigned int count_guess = slots_0004_guess.count_guess;
    for (unsigned int index_guess = 0; index_guess < count_guess; ++index_guess) {
        if (slots_0004_guess.SlotAt_guess(index_guess).key_0008_guess == key_guess) {
            if (slots_0004_guess.SlotAt_guess(index_guess).handle_000c_guess != 0) {
                g_suiteFontSvc_guess->vt58_guess(slots_0004_guess.SlotAt_guess(index_guess).handle_000c_guess);
                slots_0004_guess.SlotAt_guess(index_guess).handle_000c_guess = 0;
            }
        }
    }
}

// Returns the slot's cached handle, loading the file on a miss: the table path plus the name, or the
// default skin's when the table's path has no such file. The slot array is a reference local.
// FUNCTION: TITANIUM_EQMAIN 0x10095170
// @early-stop: budget, diff ndiff=40, first-diff eh_state
// FUNCTION: TITANIUM 0x0060C3A0
// Loads or returns a cached UI resource, falling back to the default skin when missing.
int UiPathPairSet_guess::LoadCachedHandle_guess(UiLoadReq_guess* req_guess)
{
    int handle_guess = 0;
    unsigned int slot_guess = req_guess->slotIndex_0014_guess;
    SuiteSlotArray_guess& slots = slots_0004_guess;
    if (slot_guess != 0xFFFFFFFF && slot_guess < slots.count_guess) {
        handle_guess = (int)slots.SlotAt_guess(slot_guess).handle_000c_guess;
        if (handle_guess == 0) {
            CXStr path_guess = paths_0014_guess[req_guess->pathIndex_0004_guess];
            ((SuiteCXStrAppend_guess*)&path_guess)->Append_guess(req_guess->name_0008_guess);
            if (!SuiteDoesFileExist_guess(path_guess)) {
                CXStr msg_guess;
                msg_guess = "Warning: file ";
                ((SuiteCXStrAppend_guess*)&msg_guess)->Append_guess(path_guess);
                msg_guess += " not found in directory ";
                ((SuiteCXStrAppend_guess*)&msg_guess)->Append_guess(paths_0014_guess[req_guess->pathIndex_0004_guess]);
                msg_guess += ".  Attempting to use file from Default skin.";
                LogUIError_guess(msg_guess);
                path_guess = defaults_001c_guess[req_guess->pathIndex_0004_guess];
                ((SuiteCXStrAppend_guess*)&path_guess)->Append_guess(req_guess->name_0008_guess);
            }
            if (path_guess.Ptr != 0 && path_guess.Ptr->length > 0) {
                handle_guess = g_suiteFontSvc_guess->vt44_guess(req_guess->name_0008_guess, path_guess, 0, 1);
                if (handle_guess != 0) {
                    slots.At_guess(slot_guess).handle_000c_guess = (void*)handle_guess;
                }
            }
        }
    }
    return handle_guess;
}

// Clears each slot's handle and flag, then the slot block; the path arrays and the slot block's
// own cleanup follow as members.
// FUNCTION: TITANIUM_EQMAIN 0x10095450
// FUNCTION: TITANIUM 0x0060C680
// Releases all cached UI resource handles, marks slots unused and frees them.
UiPathPairSet_guess::~UiPathPairSet_guess()
{
    for (int index_guess = 0; index_guess < slots_0004_guess.count_guess; ++index_guess) {
        if (slots_0004_guess.SlotAt_guess(index_guess).handle_000c_guess != 0) {
            g_suiteFontSvc_guess->vt58_guess(slots_0004_guess.SlotAt_guess(index_guess).handle_000c_guess);
            slots_0004_guess.SlotAt_guess(index_guess).handle_000c_guess = 0;
        }
        slots_0004_guess.SlotAt_guess(index_guess).flag_0000_guess = 0;
    }
    slots_0004_guess.Clear_guess();
}

// 16-byte element destroyed by the array cleanup (real name unknown).
struct ArrayElem100_guess {
    unsigned char pad_000_guess[0x10];

    // EXTERNAL: TITANIUM_EQMAIN 0x1005D4D0 ??1ArrayElem100_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C1040 ??1ArrayElem100_guess@@QAE@XZ
    ~ArrayElem100_guess();
};

// Counted element array: word at +0, data at +4, word at +8.
struct ArrayHolder100_guess {
    int field_00_guess;                            // 0x00
    ArrayElem100_guess* entries_04_guess;          // 0x04
    int count_08_guess;                            // 0x08

    ~ArrayHolder100_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10095390
// FUNCTION: TITANIUM 0x0060C5C0
// Frees the holder's entry array and clears its count and header field.
ArrayHolder100_guess::~ArrayHolder100_guess()
{
    if (entries_04_guess != 0) {
        delete[] entries_04_guess;
    }
    entries_04_guess = 0;
    count_08_guess = 0;
    field_00_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100953D0
// FUNCTION: TITANIUM 0x0060C600
// Initializes a skin-resource path set with empty paths and no cached handles.
UiPathPairSet_guess::UiPathPairSet_guess()
    : slots_0004_guess()
{
    field_0000_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10095840
// Case-blind name hash; the >> 26 is a signed (arithmetic) shift on purpose.
unsigned int __cdecl HashStringNoCase_guess(char* text)
{
    unsigned int hash = 0;
    while (*text != 0)
    {
        hash = ((int)hash >> 0x1a) ^ (toupper((int)*text) + hash * 0x1f);
        ++text;
    }
    return hash;
}

// The object the lookup at slot 0x74 returns; slots, 0x0C and 0x10 measure it.
struct SuiteFontHandle_guess {
    virtual int vt00_guess(void* arg_guess);
    virtual int Slot04_guess();
    virtual int Slot08_guess(void* arg_guess);
    virtual int Slot0C_guess();
    virtual int Slot10_guess(int arg0_guess, int arg1_guess);
    virtual CXStr vt14_guess();
};

// The service behind DAT_102e31d4; only slot 0x7C is called from this file.
struct SuiteLangSvc_guess {
    virtual void vt00_guess();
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
    virtual int vt78_guess(void* arg_guess);
    virtual int vt7C_guess(int arg0_guess, int arg1_guess, int arg2_guess,
                           int arg3_guess, int arg4_guess, int arg5_guess,
                           int arg6_guess);
    virtual void vt80_guess(float* xy_guess, float* uv_guess, int color_guess, int handle_guess);
    virtual void vt84_guess(float* verts_guess, struct SuiteColorBytes_guess color_guess);
};

#define g_suiteLangSvc_guess SUITE_GLOBAL(SuiteLangSvc_guess*, 0x0099E364, 0x102E31D4)

// Four color bytes, low byte first; passed by value as one DWORD.
struct SuiteColorBytes_guess {
    unsigned char b0_guess;     // 0x00
    unsigned char b1_guess;     // 0x01
    unsigned char b2_guess;     // 0x02
    unsigned char b3_guess;     // 0x03
};

// Fills a quad from a rect (left, top, right, bottom): four corners, each (x, y, 1.0), inset by 0.5.
// FUNCTION: TITANIUM_EQMAIN 0x100958B0
// @early-stop: tiebreak, structural ndiff=12, first-diff x87
// FUNCTION: TITANIUM 0x0060A3D0
// Draws a solid colored rectangle through the global Suite draw service.
int __cdecl DrawRectQuad_guess(int* rect_guess, unsigned int color_guess)
{
    int top_guess = rect_guess[1];
    float size_guess[2];
    size_guess[1] = (float)(rect_guess[3] - top_guess);
    int left_guess = rect_guess[0];
    size_guess[0] = (float)(rect_guess[2] - left_guess);
    SuiteColorBytes_guess color_bytes_guess;
    color_bytes_guess.b0_guess = (unsigned char)color_guess;
    color_bytes_guess.b1_guess = (unsigned char)(color_guess >> 8);
    color_bytes_guess.b2_guess = (unsigned char)(color_guess >> 16);
    color_bytes_guess.b3_guess = (unsigned char)(color_guess >> 24);
    float verts_guess[4][3] = {
        { (float)left_guess - 0.5f, (float)top_guess - 0.5f, 1.0f },
        { size_guess[0] + ((float)left_guess - 0.5f), (float)top_guess - 0.5f, 1.0f },
        { size_guess[0] + ((float)left_guess - 0.5f), (float)top_guess - 0.5f + size_guess[1], 1.0f },
        { (float)left_guess - 0.5f, (float)top_guess - 0.5f + size_guess[1], 1.0f }
    };
    g_suiteLangSvc_guess->vt84_guess(&verts_guess[0][0], color_bytes_guess);
    return 0;
}

// The global collection the two calls at 0x0060A4B0 go through (Suite's shared object at 0x0099E414).
struct SuiteNodeOwner100_guess {
    // EXTERNAL: TITANIUM 0x0060C7E0 SuiteNodeOwner100_guess::Detach_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100955B0 SuiteNodeOwner100_guess::Detach_guess
    void Detach_guess(void* node_guess);
    // EXTERNAL: TITANIUM 0x0060C3A0 SuiteNodeOwner100_guess::Attach_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10095170 SuiteNodeOwner100_guess::Attach_guess
    void Attach_guess(void* node_guess);
};

#define g_suiteNodeOwner100_guess SUITE_GLOBAL(SuiteNodeOwner100_guess, 0x0099E414, 0)

// Node whose state word at +0x14 is -1 while it is detached.
struct SuiteNode100_guess {
    int pad_0000_guess[5];                  // 0x00
    int field_0014_guess;                   // 0x14
};

// FUNCTION: TITANIUM 0x0060A4B0
// Reattaches a UI node to the global node owner, detaching it first when marked; always returns 0.
int __cdecl RelinkNode_guess(SuiteNode100_guess* node_guess)
{
    if (node_guess != 0) {
        if (node_guess->field_0014_guess == -1) {
            g_suiteNodeOwner100_guess.Detach_guess(node_guess);
        }
        g_suiteNodeOwner100_guess.Attach_guess(node_guess);
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10095EA0
// FUNCTION: TITANIUM 0x0060A9F0
// Thunk forwarding seven arguments to the global Suite service's vt7C entry.
int __cdecl CallLangSvc7C_guess(int arg0_guess, int arg1_guess, int arg2_guess,
                               int arg3_guess, int arg4_guess, int arg5_guess,
                               int arg6_guess)
{
    return g_suiteLangSvc_guess->vt7C_guess(arg0_guess, arg1_guess, arg2_guess,
                                            arg3_guess, arg4_guess, arg5_guess,
                                            arg6_guess);
}

// Object behind the dispatcher's first argument: slot 0x04 takes one word, slot 0x0C takes six.
struct SuiteDispatchObj_guess {
    virtual void vt00_guess();
    virtual void vt04_guess(int arg3_guess);
    virtual void vt08_guess();
    virtual void vt0C_guess(int arg2_guess, int arg4_guess, int arg5_guess,
                            int arg6_guess, int arg7_guess, int arg8_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10095ED0
// FUNCTION: TITANIUM 0x0060AA20
// Dispatches a service call through an optional handler object, else directly.
int __cdecl SuiteLangDispatch_guess(SuiteDispatchObj_guess* obj_guess, int arg2_guess,
                                    int arg3_guess, int arg4_guess, int arg5_guess,
                                    int arg6_guess, int arg7_guess, int arg8_guess)
{
    if (obj_guess == 0) {
        return g_suiteLangSvc_guess->vt7C_guess(arg2_guess, arg3_guess, arg4_guess,
                                                arg5_guess, arg6_guess, arg7_guess, arg8_guess);
    }
    obj_guess->vt04_guess(arg3_guess);
    obj_guess->vt0C_guess(arg2_guess, arg4_guess, arg5_guess, arg6_guess, arg7_guess, arg8_guess);
    return g_suiteLangSvc_guess->vt78_guess(obj_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10095F50
// FUNCTION: TITANIUM 0x0060AAA0
// Returns the global Suite font service's height setting.
int __cdecl GetFontServiceHeight_guess()
{
    return g_suiteFontSvc_guess->vt34_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10095F60
// FUNCTION: TITANIUM 0x0060AAB0
// Passes a drawing device to the global Suite font service.
void __cdecl SetFontServiceDevice_guess(void* arg_guess)
{
    g_suiteFontSvc_guess->vt38_guess(arg_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10095F80
// FUNCTION: TITANIUM 0x0060AAD0
// Likely measures rendered text extent through the target's font handle.
int __cdecl GetFontHandleTextExtent_guess(void* arg1_guess, void* arg2_guess)
{
    SuiteFontHandle_guess* handle_guess = 0;
    g_suiteFontSvc_guess->vt74_guess(arg1_guess, &handle_guess);
    int result_guess = 0;
    if (handle_guess != 0) {
        result_guess = handle_guess->vt00_guess(arg2_guess);
    }
    return result_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10095FC0
// FUNCTION: TITANIUM 0x0060AB10
// Likely measures rendered text width through the target's font handle.
int __cdecl GetFontHandleTextWidth_guess(void* arg1_guess, void* arg2_guess)
{
    SuiteFontHandle_guess* handle_guess = 0;
    g_suiteFontSvc_guess->vt74_guess(arg1_guess, &handle_guess);
    int result_guess = 0;
    if (handle_guess != 0) {
        result_guess = handle_guess->Slot08_guess(arg2_guess);
    }
    return result_guess;
}

// Looks the key up through the font service; the handle's name string is copied out.
// FUNCTION: TITANIUM_EQMAIN 0x10096000
// FUNCTION: TITANIUM 0x0060AB50
// Likely returns the font name behind a target's font handle.
CXStr __cdecl SuiteFontLookupName_guess(void* arg_guess)
{
    CXStr name_guess;
    SuiteFontHandle_guess* handle_guess = 0;
    g_suiteFontSvc_guess->vt74_guess(arg_guess, &handle_guess);
    if (handle_guess != 0) {
        name_guess = handle_guess->vt14_guess();
    }
    return name_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x100960E0
// FUNCTION: TITANIUM 0x0060AC30
// Likely returns the line height of the target's font handle.
int __cdecl GetFontHandleHeight_guess(void* target_guess)
{
    SuiteFontHandle_guess* handle_guess = 0;
    g_suiteFontSvc_guess->vt74_guess(target_guess, &handle_guess);
    int result_guess = 0;
    if (handle_guess != 0) {
        result_guess = handle_guess->Slot0C_guess();
    }
    return result_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10096110
// FUNCTION: TITANIUM 0x0060AC60
// Likely returns a character width from the target's font handle.
int __cdecl GetFontHandleCharWidth_guess(void* target_guess, int arg1_guess, int arg2_guess)
{
    SuiteFontHandle_guess* handle_guess = 0;
    g_suiteFontSvc_guess->vt74_guess(target_guess, &handle_guess);
    int result_guess = 0;
    if (handle_guess != 0) {
        result_guess = handle_guess->Slot10_guess(arg1_guess, arg2_guess);
    }
    return result_guess;
}

// CXStr with the members the STML escape calls: the encoder, GetUnicode, SetChar, Insert, Mid and Compare.
struct CXStrSTML100_guess : CXStr
{
    CXStrSTML100_guess(const CXStr& other_guess) : CXStr(other_guess) {}
    // EXTERNAL: TITANIUM 0x005722D0 CXStrSTML100_guess::SetEncoding_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100438E0 CXStrSTML100_guess::SetEncoding_guess
    void SetEncoding_guess(int encoding_guess);
    // EXTERNAL: TITANIUM 0x005715D0 CXStrSTML100_guess::GetUnicode_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A70 CXStrSTML100_guess::GetUnicode_guess
    unsigned short GetUnicode_guess(int index_guess) const;
    // EXTERNAL: TITANIUM 0x00572570 CXStrSTML100_guess::SetChar_guess
    void SetChar_guess(int index_guess, int c_guess);
    // EXTERNAL: TITANIUM 0x00572F20 CXStrSTML100_guess::Insert_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10044630 CXStrSTML100_guess::Insert_guess
    void Insert_guess(int index_guess, const CXStr& text_guess);
    // EXTERNAL: TITANIUM 0x004647E6 CXStrSTML100_guess::Mid_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10057770 CXStrSTML100_guess::Mid_guess
    CXStrSTML100_guess Mid_guess(int start_guess, int count_guess) const;
    // EXTERNAL: TITANIUM 0x00573B10 CXStrSTML100_guess::Compare_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100450D0 CXStrSTML100_guess::Compare_guess
    int Compare_guess(const CXStr& other_guess, int ignoreCase_guess) const;
};

// STML-safe copy: "&" gets "AMP;" after it unless "AMP;" or "PCT;" already follows; "<", ">" and '"'
// become "&LT;", "&GT;" and "&QUOT;".
// FUNCTION: TITANIUM 0x0060ACA0
// Escapes text for STML so ampersands, angle brackets and quotes stay literal.
CXStr __cdecl MakeSTMLSafe_guess(const CXStr& text_guess)
{
    CXStrSTML100_guess scan_guess(text_guess);
    scan_guess.SetEncoding_guess(1);
    int pos_guess = 1;
    for (;;) {
        int index_guess = pos_guess - 1;
        if (index_guess >= (scan_guess.Ptr ? scan_guess.Ptr->length : 0)) {
            break;
        }
        unsigned short c_guess = scan_guess.GetUnicode_guess(index_guess);
        if (c_guess == '&') {
            if (scan_guess.Mid_guess(pos_guess, 4).Compare_guess("AMP;", 0) != 0
                && scan_guess.Mid_guess(pos_guess, 4).Compare_guess("PCT;", 0) != 0) {
                scan_guess.Insert_guess(pos_guess, "AMP;");
            }
        } else if (c_guess == '<') {
            scan_guess.SetChar_guess(index_guess, '&');
            scan_guess.Insert_guess(pos_guess, "LT;");
        } else if (c_guess == '>') {
            scan_guess.SetChar_guess(index_guess, '&');
            scan_guess.Insert_guess(pos_guess, "GT;");
        } else if (c_guess == '"') {
            scan_guess.SetChar_guess(index_guess, '&');
            scan_guess.Insert_guess(pos_guess, "QUOT;");
        }
        ++pos_guess;
    }
    return scan_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10096150
// FUNCTION: TITANIUM 0x0060B530
// Starts the UI error log by creating UIErrors.txt with a timestamp header.
void InitUILogging_guess()
{
    FILE* file_guess = fopen("UIErrors.txt", "wt");
    if (file_guess != 0) {
        time_t now_guess;
        time(&now_guess);
        struct tm* tm_guess = localtime(&now_guess);
        char* text_guess = asctime(tm_guess);
        fprintf(file_guess, "UIErrorLog created at %s", text_guess);
        fclose(file_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100961A0
// FUNCTION: TITANIUM 0x0060B580
// Appends a timestamped message to the UI error log.
void LogUIError_guess(const char* message_guess)
{
    FILE* file_guess = fopen("UIErrors.txt", "at");
    if (file_guess != 0) {
        time_t now_guess;
        time(&now_guess);
        struct tm* tm_guess = localtime(&now_guess);
        char* stamp_guess = asctime(tm_guess);
        stamp_guess[strlen(stamp_guess) - 1] = 0;
        fprintf(file_guess, "[%s] %s\n", stamp_guess, message_guess);
        fclose(file_guess);
    }
}

// Object whose only code is the forwarder at 0x10096210: it tail-jumps to the release at 0x10097cc0.
struct TU100Fwd_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10097CC0 TU100Fwd_guess::Release_guess
    // EXTERNAL: TITANIUM 0x005761D0 TU100Fwd_guess::Release_guess
    void Release_guess();
    void Forward_guess();
};

// Forwards to Release_guess on the same object: a tail call, so the body is one jump.
// FUNCTION: TITANIUM_EQMAIN 0x10096210
// Thunk: calls the object's release routine; no forwarding work is visible here.
void TU100Fwd_guess::Forward_guess()
{
    Release_guess();
}

// Entry in the keyed table; the chain link is at +8.
struct HashNode_guess {
    int pad_0000_guess[2];                  // 0x00
    HashNode_guess* next_0008_guess;        // 0x08
};

// Bucket table: heads at +0x3C, link array at +0x50, tail index at +0x4C, count at +0x48.
struct NodeIndexTable_guess {
    int pad_0000_guess[15];                 // 0x00
    HashNode_guess** heads_003c_guess;      // 0x3C
    int pad_0040_guess[2];                  // 0x40
    int count_0048_guess;                   // 0x48
    int tail_004c_guess;                    // 0x4C
    int* links_0050_guess;                  // 0x50

    void Insert_guess(int index_guess, HashNode_guess* node_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100962B0
// FUNCTION: TITANIUM 0x00574DC0
// Inserts a hash node into a bucket and maintains the table's bucket order.
void NodeIndexTable_guess::Insert_guess(int index_guess, HashNode_guess* node_guess)
{
    HashNode_guess* head_guess = heads_003c_guess[index_guess];
    if (head_guess == 0) {
        node_guess->next_0008_guess = 0;
        heads_003c_guess[index_guess] = node_guess;
        if (links_0050_guess[index_guess] == -1 && tail_004c_guess != index_guess) {
            links_0050_guess[index_guess] = tail_004c_guess;
            tail_004c_guess = index_guess;
        }
        ++count_0048_guess;
        return;
    }
    node_guess->next_0008_guess = head_guess;
    heads_003c_guess[index_guess] = node_guess;
}

// One pool item: four words, then the word Reset clears at +0x10.
struct PoolItem100_guess {
    int pad_0000_guess[4];              // 0x00
    int field_10_guess;                 // 0x10

    // EXTERNAL: TITANIUM_EQMAIN 0x100537F0 ??1PoolItem100_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005A2FB0 ??1PoolItem100_guess@@QAE@XZ
    ~PoolItem100_guess();
};

// The paged queue at +0x20 (28 bytes): a field at +0, the chunk array at +0x10, the chunk count at +0x14.
struct PagedQueue100_guess {
    int field00_guess;                      // 0x00
    int pad04_guess;                        // 0x04
    int mask_08_guess;                      // 0x08: chunk index mask
    int shift_0c_guess;                     // 0x0C: chunk index shift
    int** chunks_guess;                     // 0x10
    int count_guess;                        // 0x14
    int pad18_guess;                        // 0x18

    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 ??1PagedQueue100_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x00574B20 ??1PagedQueue100_guess@@QAE@XZ
    ~PagedQueue100_guess();

    // EXTERNAL: TITANIUM_EQMAIN 0x100467B0 PagedQueue100_guess::PagedQueue100_guess
    // EXTERNAL: TITANIUM 0x00574E20 PagedQueue100_guess::PagedQueue100_guess
    PagedQueue100_guess();

    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 PagedQueue100_guess::Free_guess
    // EXTERNAL: TITANIUM 0x00574B20 PagedQueue100_guess::Free_guess
    void Free_guess();

    // Called by the pop with the new top index.
    // EXTERNAL: TITANIUM_EQMAIN 0x10089790 PagedQueue100_guess::Trim_guess
    // EXTERNAL: TITANIUM 0x005D73E0 PagedQueue100_guess::Trim_guess
    void Trim_guess(int index_guess);

    // Frees each chunk, then the chunk array; clears the queue.
    void ReleaseChunks_guess()
    {
        for (int j = 0; j < count_guess; ++j) {
            delete[] chunks_guess[j];
        }
        delete[] chunks_guess;
        chunks_guess = 0;
        count_guess = 0;
        field00_guess = 0;
    }
};

// Empty base of Suite's arrays: the shared out-of-range throw.
struct SuiteArrayBase100_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10003550 SuiteArrayBase100_guess::Fail_guess
    // EXTERNAL: TITANIUM 0x00405492 SuiteArrayBase100_guess::Fail_guess
    __declspec(noreturn) void Fail_guess();
};

// Base of the entry pool: the item array (count at +0, items at +4, capacity at +8, flag at +0xC). Its
// destructor deletes the array, then clears the fields; the pool's destructor runs it last.
struct ItemArrayBase100_guess : SuiteArrayBase100_guess {
    int count_0000_guess;                    // 0x00
    PoolItem100_guess** items_0004_guess;    // 0x04
    int capacity_0008_guess;                 // 0x08
    unsigned char flag_000c_guess;           // 0x0C

    // Clears the item array, then sets the flag.
    ItemArrayBase100_guess()
    {
        items_0004_guess = 0;
        count_0000_guess = 0;
        capacity_0008_guess = 0;
        flag_000c_guess = 1;
    }

    // EXTERNAL: TITANIUM_EQMAIN 0x10058D60 ItemArrayBase100_guess::Grow_guess
    // EXTERNAL: TITANIUM 0x00574C10 ItemArrayBase100_guess::Grow_guess
    void Grow_guess(int size_guess);

    ~ItemArrayBase100_guess()
    {
        if (items_0004_guess != 0) {
            delete[] items_0004_guess;
        }
        items_0004_guess = 0;
        capacity_0008_guess = 0;
        count_0000_guess = 0;
    }
};

// Entry pool: item array (base); counters at +0x10/+0x14/+0x1C; a paged queue at +0x20.
struct EntryPool100_guess : ItemArrayBase100_guess {
    int field_10_guess;                      // 0x10
    int used_0014_guess;                     // 0x14
    int pad_0018_guess;                      // 0x18
    int high_001c_guess;                     // 0x1C
    PagedQueue100_guess queue_0020_guess;    // 0x20

    PoolItem100_guess* At_guess(int index_guess)
    {
        if (index_guess < count_0000_guess && index_guess >= 0 && items_0004_guess)
            return items_0004_guess[index_guess];
        Fail_guess();
    }

    PoolItem100_guess*& ItemRef_guess(int index_guess)
    {
        if (index_guess < count_0000_guess && index_guess >= 0 && items_0004_guess)
            return items_0004_guess[index_guess];
        Fail_guess();
    }

    EntryPool100_guess();
    void Reset_guess();
    void* Alloc_guess();
    void DestroyAll100_guess();
    ~EntryPool100_guess();
};

// Constructor: the item-array base is set first, then the queue member is built, then the
// array is dropped and the queue's chunks are freed.
// FUNCTION: TITANIUM_EQMAIN 0x10096310
// FUNCTION: TITANIUM 0x0060B7C0
// Initializes the entry pool empty and releases any queued block storage.
EntryPool100_guess::EntryPool100_guess()
{
    if (items_0004_guess != 0) {
        delete[] items_0004_guess;
    }
    items_0004_guess = 0;
    capacity_0008_guess = 0;
    count_0000_guess = 0;
    field_10_guess = 0;
    used_0014_guess = 0;
    pad_0018_guess = 0;
    high_001c_guess = 0;
    queue_0020_guess.Free_guess();
}

// Base of Suite's counted array: count at +0, element block at +4, capacity at +8, valid flag at +0xC.
// Its destructor owns the block, so a constructor that grows the array needs an unwind frame.
struct CountedArrayBase100_guess : SuiteArrayBase100_guess {
    int count_0000_guess;               // 0x00
    void* elements_0004_guess;          // 0x04
    int capacity_0008_guess;            // 0x08
    unsigned char flag_000c_guess;      // 0x0C

    CountedArrayBase100_guess()
    {
        flag_000c_guess = 1;
    }
    ~CountedArrayBase100_guess()
    {
        free(elements_0004_guess);
    }

    void Reset_guess()
    {
        elements_0004_guess = 0;
        capacity_0008_guess = 0;
        count_0000_guess = 0;
    }

    // EXTERNAL: TITANIUM_EQMAIN 0x10096C20 CountedArrayBase100_guess::Reallocate_guess
    // EXTERNAL: TITANIUM 0x00574B70 CountedArrayBase100_guess::Reallocate_guess
    void Reallocate_guess(int count_guess);

    void SetLength_guess(int count_guess)
    {
        Reallocate_guess(count_guess);
        if (elements_0004_guess != 0)
            count_0000_guess = count_guess;
    }
};

// One pool block: the counted array, then the block's next-free index at +0x10.
struct EntryPoolBlock100_guess : CountedArrayBase100_guess {
    int next_0010_guess;                // 0x10

    EntryPoolBlock100_guess(int count_guess);

    bool HasRoom_guess()
    {
        int count_guess = count_0000_guess;
        return next_0010_guess < count_guess;
    }
};

// Three-word pool element (12 bytes).
struct PoolElem12_guess {
    int word0_guess;
    int word1_guess;
    int word2_guess;
};

// FUNCTION: TITANIUM_EQMAIN 0x10096390
// FUNCTION: TITANIUM 0x0060B840
// Builds a fixed-size block of pool entries capable of holding count objects.
EntryPoolBlock100_guess::EntryPoolBlock100_guess(int count_guess)
{
    Reset_guess();
    next_0010_guess = 0;
    SetLength_guess(count_guess);
}

// Clears each used item, drops the queue, keeps the high-water mark, then empties the counters.
// FUNCTION: TITANIUM_EQMAIN 0x100963F0
// FUNCTION: TITANIUM 0x0060B8A0
// Recycles the pool's used entries and block queue, remembering the high-water mark.
void EntryPool100_guess::Reset_guess()
{
    if (count_0000_guess != 0) {
        for (int index_guess = 0; index_guess <= used_0014_guess; ++index_guess) {
            At_guess(index_guess)->field_10_guess = 0;
        }
    }
    if (queue_0020_guess.chunks_guess != 0) {
        queue_0020_guess.field00_guess = 0;
    }
    int high_guess = field_10_guess;
    if (high_guess > high_001c_guess) {
        high_001c_guess = high_guess;
    }
    used_0014_guess = 0;
    field_10_guess = 0;
}

// Pops a freed element if the queue holds one; else takes the next slot of the current block.
// FUNCTION: TITANIUM_EQMAIN 0x10096440
// FUNCTION: TITANIUM 0x0060B8F0
// Allocates an entry from the Suite object pool, reusing freed entries and growing the pool when needed.
void* EntryPool100_guess::Alloc_guess()
{
    void* result_guess;
    PagedQueue100_guess* queue_guess = &queue_0020_guess;
    if (queue_guess->field00_guess != 0) {
        int top_guess = queue_guess->field00_guess - 1;
        result_guess = (void*)queue_guess->chunks_guess[top_guess >> queue_guess->shift_0c_guess][top_guess & queue_guess->mask_08_guess];
        queue_guess->Trim_guess(top_guess);
        if (queue_guess->chunks_guess != 0) {
            queue_guess->field00_guess = top_guess;
        }
    } else {
        EntryPoolBlock100_guess* block_guess = 0;
        if (count_0000_guess != 0) {
            block_guess = (EntryPoolBlock100_guess*)At_guess(used_0014_guess);
        } else {
            used_0014_guess = -1;
        }
        if (block_guess == 0 || !block_guess->HasRoom_guess()) {
            if (++used_0014_guess >= count_0000_guess) {
                EntryPoolBlock100_guess* added_guess = new EntryPoolBlock100_guess(3000);
                int old_guess = count_0000_guess;
                if (old_guess >= 0) {
                    Grow_guess(old_guess + 1);
                    if (items_0004_guess != 0) {
                        count_0000_guess = old_guess + 1;
                        items_0004_guess[old_guess] = (PoolItem100_guess*)added_guess;
                    }
                }
                pad_0018_guess += ((EntryPoolBlock100_guess*)At_guess(used_0014_guess))->count_0000_guess;
            }
            block_guess = (EntryPoolBlock100_guess*)At_guess(used_0014_guess);
        }
        int next_guess = block_guess->next_0010_guess;
        if (next_guess >= block_guess->count_0000_guess || next_guess < 0 || block_guess->elements_0004_guess == 0) {
            block_guess->Fail_guess();
        }
        block_guess->next_0010_guess = next_guess + 1;
        result_guess = (PoolElem12_guess*)block_guess->elements_0004_guess + next_guess;
    }
    ++field_10_guess;
    return result_guess;
}

// Deletes each item and the item array, then the queue's chunks; zeroes the counters.
// FUNCTION: TITANIUM_EQMAIN 0x100965B0
// FUNCTION: TITANIUM 0x0060BA60
// Deletes every pool block and the block table, then releases the recycle queue's chunks.
void EntryPool100_guess::DestroyAll100_guess()
{
    Reset_guess();
    for (int i = 0; i < count_0000_guess; ++i) {
        PoolItem100_guess* item = ItemRef_guess(i);
        if (item != 0) {
            delete item;
        }
        ItemRef_guess(i) = 0;
    }
    if (items_0004_guess != 0) {
        delete[] items_0004_guess;
    }
    items_0004_guess = 0;
    capacity_0008_guess = 0;
    count_0000_guess = 0;
    queue_0020_guess.ReleaseChunks_guess();
}

// Destructor: clears the pool, destroys the queue, then the item array base.
// FUNCTION: TITANIUM_EQMAIN 0x10096670
// FUNCTION: TITANIUM 0x0060BB20
// Destructor thunk: tears down the whole pool by calling DestroyAll100_guess.
EntryPool100_guess::~EntryPool100_guess()
{
    DestroyAll100_guess();
}

// Suite's prime table: 1000 ints. Only the eqmain address is known here (eqgame's is filled in by the runner).
#define g_primeTable_guess SUITE_ARRAY(int, 0, 0x100D6B20)

// Trial division over the prime table. True when n has no divisor in the table up to its square root
// (or the table runs out).


// FUNCTION: TITANIUM_EQMAIN 0x10095800
// Primality test used to pick a table size: rejects n when a tabulated prime divides it.
bool __cdecl SuitePrimeCheck_guess(int n_guess)
{
    for (unsigned i_guess = 0; i_guess < 1000; ++i_guess)
    {
        if (g_primeTable_guess[i_guess] * g_primeTable_guess[i_guess] >= n_guess)
            return true;
        if (n_guess % g_primeTable_guess[i_guess] == 0)
            return false;
    }
    return true;
}

// CXStr with the encoder setter, the wide reader and Insert (the CXStr members of the SoeLib image).
struct CXStrWork100_guess : CXStr
{
    CXStrWork100_guess(const CXStr& other_guess) : CXStr(other_guess) {}
    // EXTERNAL: TITANIUM 0x005722D0 CXStrWork100_guess::SetEncoding_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100438E0 CXStrWork100_guess::SetEncoding_guess
    void SetEncoding_guess(int encoding_guess);
    // EXTERNAL: TITANIUM 0x005715D0 CXStrWork100_guess::GetUnicode_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A70 CXStrWork100_guess::GetUnicode_guess
    unsigned short GetUnicode_guess(int index_guess) const;
    // EXTERNAL: TITANIUM 0x00572F20 CXStrWork100_guess::Insert_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10044630 CXStrWork100_guess::Insert_guess
    void Insert_guess(int index_guess, const CXStr& text_guess);
};

// Makes the text narrow, then inserts <BR> after every newline (wide 0x0A); returns the copy.
// FUNCTION: TITANIUM 0x0060B410
// Inserts an HTML <BR> after each newline in a text string for markup display.
CXStr __cdecl ConvertText_guess(const CXStr& text_guess)
{
    CXStrWork100_guess scan_guess(text_guess);
    scan_guess.SetEncoding_guess(0);
    for (int i = 0; i < (scan_guess.Ptr ? scan_guess.Ptr->length : 0); ++i) {
        if (scan_guess.GetUnicode_guess(i) == '\n') {
            CXStr br_guess("<BR>");
            scan_guess.Insert_guess(i + 1, br_guess);
        }
    }
    return scan_guess;
}

// Request for the keyed name table: key at +4, name at +8; the index found or added goes to +0x14.
struct NameReq100_guess {
    int pad_0000_guess;                 // 0x00
    int key_0004_guess;                 // 0x04
    CXStr name_0008_guess;              // 0x08
    int pad_000c_guess;                 // 0x0C
    int pad_0010_guess;                 // 0x10
    unsigned int index_0014_guess;      // 0x14
};

// Table element, 16 bytes: in-use byte at 0, name at 4, key at 8, value at 0xC.
struct NameSlot100_guess {
    unsigned char inUse_0000_guess;     // 0x00
    CXStr name_0004_guess;              // 0x04
    int key_0008_guess;                 // 0x08
    int value_000c_guess;               // 0x0C
};

// Same layout as SuiteSlotArray_guess: count at +0, slots at +4, pad at +8, flag at +0xC.
struct NameSlotArray100_guess : SuiteArrayBase100_guess {
    int count_guess;                    // 0x00
    NameSlot100_guess* slots_guess;     // 0x04
    int pad_0008_guess;                 // 0x08
    unsigned char flag_000c_guess;      // 0x0C

    NameSlot100_guess& At_guess(int index_guess)
    {
        if (index_guess < count_guess && index_guess >= 0 && slots_guess != 0)
            return slots_guess[index_guess];
        Fail_guess();
    }
};

// Keyed name table: a field at +0, the slot array at +4.
struct NameTable100_guess {
    int field_0000_guess;                       // 0x00
    NameSlotArray100_guess slots_0004_guess;    // 0x04

    unsigned int FindOrAdd_guess(NameReq100_guess* req_guess);
};

// Finds the entry with the same key and name; else reuses the first free slot; else appends one.
// FUNCTION: TITANIUM_EQMAIN 0x100955B0
// @early-stop: budget, structural ndiff=139, first-diff frame
// FUNCTION: TITANIUM 0x0060C7E0
// Finds a name's index in a name lookup table, filling a free slot or appending one when absent.
unsigned int NameTable100_guess::FindOrAdd_guess(NameReq100_guess* req_guess)
{
    NameSlotArray100_guess& slots_guess = slots_0004_guess;
    unsigned int i_guess;
    unsigned int count_guess = slots_guess.count_guess;
    i_guess = 0;
    if (count_guess != 0) {
        for (; i_guess < count_guess; ++i_guess) {
            if (slots_guess.At_guess(i_guess).inUse_0000_guess == 1 &&
                slots_guess.At_guess(i_guess).key_0008_guess == req_guess->key_0004_guess) {
                const unsigned char* req_text_guess = (const unsigned char*)(char*)req_guess->name_0008_guess;
                const unsigned char* slot_text_guess = (const unsigned char*)(char*)slots_guess.At_guess(i_guess).name_0004_guess;
                int cmp_guess = 0;
                unsigned char c_guess;
                do {
                    c_guess = slot_text_guess[0];
                    if (c_guess != req_text_guess[0]) {
                        cmp_guess = (c_guess < req_text_guess[0]) ? -1 : 1;
                        break;
                    }
                    if (c_guess == 0) {
                        break;
                    }
                    c_guess = slot_text_guess[1];
                    if (c_guess != req_text_guess[1]) {
                        cmp_guess = (c_guess < req_text_guess[1]) ? -1 : 1;
                        break;
                    }
                    slot_text_guess += 2;
                    req_text_guess += 2;
                } while (c_guess != 0);
                if (cmp_guess == 0) {
                    req_guess->index_0014_guess = i_guess;
                    return i_guess;
                }
            }
        }
    }
    unsigned int j_guess = 0;
    if (count_guess != 0) {
        for (; j_guess < count_guess; ++j_guess) {
            if (slots_guess.At_guess(j_guess).inUse_0000_guess == 0) {
                slots_guess.At_guess(j_guess).inUse_0000_guess = 1;
                slots_guess.At_guess(j_guess).name_0004_guess = req_guess->name_0008_guess;
                slots_guess.At_guess(j_guess).key_0008_guess = req_guess->key_0004_guess;
                req_guess->index_0014_guess = j_guess;
                return j_guess;
            }
        }
    }
    NameSlot100_guess fresh_guess;
    fresh_guess.inUse_0000_guess = 1;
    fresh_guess.name_0004_guess = req_guess->name_0008_guess;
    fresh_guess.key_0008_guess = req_guess->key_0004_guess;
    fresh_guess.value_000c_guess = 0;
    int n_guess = slots_guess.count_guess;
    if (n_guess >= 0) {
        // 0x10094F00 is SuiteSlotArray_guess::Reserve_guess in this file (same layout).
        ((SuiteSlotArray_guess*)&slots_guess)->Reserve_guess(n_guess + 1);
        if (slots_guess.slots_guess != 0) {
            slots_guess.count_guess = n_guess + 1;
            slots_guess.slots_guess[n_guess] = fresh_guess;
        }
    }
    req_guess->index_0014_guess = count_guess;
    return count_guess;
}

// Texture record: width at +0x0C, height at +0x10, a load state at +0x14 (-1: not loaded yet).
struct SuiteTexRec_guess {
    int pad_0000_guess[3];                  // 0x00
    int width_000c_guess;                   // 0x0C
    int height_0010_guess;                  // 0x10
    int state_0014_guess;                   // 0x14

    int State_guess() const { return state_0014_guess; }
};

// The texture cache at 0x102E3214: Load and Lookup each take the record (callee cleans the argument).
struct SuiteTexCache_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100955B0 SuiteTexCache_guess::Load_guess
    // EXTERNAL: TITANIUM 0x0060C7E0 SuiteTexCache_guess::Load_guess
    void Load_guess(SuiteTexRec_guess* rec_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10095170 SuiteTexCache_guess::Lookup_guess
    // EXTERNAL: TITANIUM 0x0060C3A0 SuiteTexCache_guess::Lookup_guess
    int Lookup_guess(SuiteTexRec_guess* rec_guess);
};

#define g_suiteTexCache_guess SUITE_GLOBAL(SuiteTexCache_guess, 0x0099E414, 0x102E3214)

// EXTERNAL: TITANIUM_EQMAIN 0x10095880 SuiteTexColorKey_guess
// EXTERNAL: TITANIUM 0x0060A3A0 SuiteTexColorKey_guess
int __cdecl SuiteTexColorKey_guess(int key_guess);

// Draws one textured quad: the rect's corners less half a pixel, UVs scaled by the texture size.
// FUNCTION: TITANIUM_EQMAIN 0x10095D20
// @early-stop: budget, structural ndiff=87, first-diff shape
// FUNCTION: TITANIUM 0x0060A870
// Draws one texture as a quad in the given rectangle, loading it on demand and applying its color key.
int __cdecl SuiteDrawTexQuad_guess(SuiteTexRec_guess* tex_guess, int* rect_guess, int* key_guess)
{
    if (tex_guess == 0) {
        return 0;
    }
    {
        int left_guess;
        int top_guess;
        int right_guess;
        int bottom_guess;
        int state_guess = tex_guess->state_0014_guess;
        int w_guess = tex_guess->width_000c_guess;
        int h_guess = tex_guess->height_0010_guess;
        if (state_guess == -1) {
            g_suiteTexCache_guess.Load_guess(tex_guess);
        }
        int handle_guess = g_suiteTexCache_guess.Lookup_guess(tex_guess);
        if (w_guess != 0 && h_guess != 0 && handle_guess != 0) {
            left_guess = rect_guess[0];
            top_guess = rect_guess[1];
            right_guess = rect_guess[2];
            bottom_guess = rect_guess[3];
            float u_guess = (float)(right_guess - left_guess) / (float)w_guess;
            float v_guess = (float)(bottom_guess - top_guess) / (float)h_guess;
            float uv_guess[4][2];
            float xy_guess[4][3];
            xy_guess[0][0] = (float)left_guess - 0.5f;
            xy_guess[0][1] = (float)top_guess - 0.5f;
            xy_guess[0][2] = 1.0f;
            int color_guess = SuiteTexColorKey_guess(*key_guess);
            xy_guess[1][0] = (float)right_guess - 0.5f;
            xy_guess[1][1] = (float)top_guess - 0.5f;
            xy_guess[1][2] = 1.0f;
            xy_guess[2][0] = (float)right_guess - 0.5f;
            xy_guess[2][1] = (float)bottom_guess - 0.5f;
            xy_guess[2][2] = 1.0f;
            xy_guess[3][0] = (float)left_guess - 0.5f;
            xy_guess[3][1] = (float)bottom_guess - 0.5f;
            xy_guess[3][2] = 1.0f;
            uv_guess[0][0] = 0.0f;
            uv_guess[0][1] = 0.0f;
            uv_guess[1][0] = u_guess;
            uv_guess[1][1] = 0.0f;
            uv_guess[2][0] = u_guess;
            uv_guess[2][1] = v_guess;
            uv_guess[3][0] = 0.0f;
            uv_guess[3][1] = v_guess;
            g_suiteLangSvc_guess->vt80_guess(&xy_guess[0][0], &uv_guess[0][0], color_guess, handle_guess);
        }
    }
    return 0;
}
