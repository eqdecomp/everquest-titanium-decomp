// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 107 (TU map).
#include "suite/suite.h"
#include <stdarg.h>
#include <windows.h>

#define g_lastTick_guess SUITE_GLOBAL(DWORD, 0x00796280, 0)
#define g_timeBase_guess SUITE_GLOBAL(time_t, 0x0099CA38, 0)

// Seconds since a base: GetTickCount since the last reset, plus the base time. A tick count below the last one
// resets both (the base is time(NULL)).
// FUNCTION: TITANIUM 0x00576E80
// Returns the current time in seconds from the tick counter, re-basing when it wraps or moves backwards.
int __cdecl FastTime_guess(void) {
    DWORD tick_guess = GetTickCount();
    if (tick_guess < g_lastTick_guess) {
        g_lastTick_guess = tick_guess;
        g_timeBase_guess = time(NULL);
    }
    return (tick_guess - g_lastTick_guess) / 1000 + g_timeBase_guess;
}

// EXTERNAL: TITANIUM 0x00576850 CopyPathElem_guess
void __cdecl CopyPathElem_guess(char* dst_guess, char* src_guess, int* pos_guess);

// Creates each directory on the path in turn; 0 when one cannot be created.
// FUNCTION: TITANIUM 0x00576ED0
// Creates every missing directory along a path, one element at a time; returns 0 if a create fails.
int __cdecl MakeDirs_guess(char* path_guess) {
    int buffer_guess[0x80];    // int array: no /GS cookie
    int pos_guess = 0;
    int* zero_guess = buffer_guess;
    for (int n_guess = 0x80; n_guess != 0; --n_guess) {
        *zero_guess = 0;
        ++zero_guess;
    }
    do {
        CopyPathElem_guess((char*)buffer_guess, path_guess, &pos_guess);
        if (GetFileAttributesA((char*)buffer_guess) == 0xffffffff) {
            if (!CreateDirectoryA((char*)buffer_guess, NULL)) return 0;
        }
    } while (pos_guess != -1);
    return 1;
}

// EXTERNAL: TITANIUM 0x00576D20 ReadField_guess
int __cdecl ReadField_guess(char* buffer_guess, int size_guess, char** cursor_guess, char delim_guess);
// EXTERNAL: TITANIUM 0x00576D80 ReadInt_guess
int __cdecl ReadInt_guess(char** cursor_guess, char delim_guess);

/* Text reader, as in tu_g105: FILE* at 0x00, 64 KiB buffer at 0x04, cursor at 0x10004, mode at 0x10009. */
struct TextReader_guess
{
    FILE* file_guess;               // 0x00
    char buf_guess[0x10000];        // 0x04
    char* bufp_guess;               // 0x10004
    char bom_guess;                 // 0x10008
    unsigned char mode_guess;       // 0x10009
    void Field_guess(char* buffer_guess, int size_guess);
    int Int_guess();
};

// Reads one field into buffer, delimited by the mode byte.
// FUNCTION: TITANIUM 0x00576F50
// Reads the next delimited text field from the reader into the caller's buffer.
void TextReader_guess::Field_guess(char* buffer_guess, int size_guess)
{
    ReadField_guess(buffer_guess, size_guess, &bufp_guess, mode_guess);
}

// Reads one integer field, delimited by the mode byte.
// FUNCTION: TITANIUM 0x00576F80
// Reads the next integer field from the text reader and advances past it.
int TextReader_guess::Int_guess()
{
    return ReadInt_guess(&bufp_guess, mode_guess);
}

// strncpy of `count` bytes, then the last byte forced to 0.
// FUNCTION: TITANIUM 0x00576FA0
// Copies a string into a fixed-size buffer and forces a terminator in the last byte.
void __cdecl StrncpyTerm_guess(char* dest_guess, const char* src_guess, size_t count_guess) {
    strncpy(dest_guess, src_guess, count_guess);
    dest_guess[count_guess - 1] = '\0';
}

// strncat of `count` bytes, then the last byte forced to 0.
// FUNCTION: TITANIUM 0x00576FD0
// Appends a string to a fixed-size buffer and forces a terminator in the last byte.
void __cdecl StrncatTerm_guess(char* dest_guess, const char* src_guess, size_t count_guess) {
    strncat(dest_guess, src_guess, count_guess);
    dest_guess[count_guess - 1] = '\0';
}

// vsnprintf into `count` bytes, then the last byte forced to 0.
// FUNCTION: TITANIUM 0x00577000
// Formats a printf-style argument list into a bounded buffer and always null-terminates it.
void __cdecl FormatTerm_guess(char* buffer_guess, size_t count_guess, const char* format_guess, ...) {
    va_list args_guess;
    va_start(args_guess, format_guess);
    _vsnprintf(buffer_guess, count_guess, format_guess, args_guess);
    buffer_guess[count_guess - 1] = '\0';
}

typedef void (__cdecl* CrtHook_guess)(void);

// EXTERNAL: TITANIUM 0x00613677 SetHookA_guess
void __cdecl SetHookA_guess(CrtHook_guess hook_guess);
// EXTERNAL: TITANIUM 0x0061365A SetModeA_guess
void __cdecl SetModeA_guess(int mode_guess);
// EXTERNAL: TITANIUM 0x0060D5DB SetHookB_guess
void __cdecl SetHookB_guess(CrtHook_guess hook_guess);
// EXTERNAL: TITANIUM 0x0061364A SetHookC_guess
void __cdecl SetHookC_guess(CrtHook_guess hook_guess);
// EXTERNAL: TITANIUM 0x006134D0 SetHookD_guess
void __cdecl SetHookD_guess(CrtHook_guess hook_guess);
// EXTERNAL: TITANIUM 0x006134E9 SetHookE_guess
void __cdecl SetHookE_guess(CrtHook_guess hook_guess);

// EXTERNAL: TITANIUM 0x00577030 CrtHook0_guess
void __cdecl CrtHook0_guess(void);
// EXTERNAL: TITANIUM 0x00577050 CrtHook1_guess
void __cdecl CrtHook1_guess(void);
// EXTERNAL: TITANIUM 0x00577070 CrtHook2_guess
void __cdecl CrtHook2_guess(void);
// EXTERNAL: TITANIUM 0x00577090 CrtHook3_guess
void __cdecl CrtHook3_guess(void);
// EXTERNAL: TITANIUM 0x005770B0 CrtHook4_guess
void __cdecl CrtHook4_guess(void);

// Installs the CRT hooks: handlers, new mode 1, then the thread-data setters.
// FUNCTION: TITANIUM 0x005770D0
// Installs this module's C runtime error hooks and sets the runtime error-output mode.
void __cdecl InstallCrtHooks_guess(void) {
    SetHookA_guess(CrtHook0_guess);
    SetModeA_guess(1);
    SetHookB_guess(CrtHook1_guess);
    SetHookC_guess(CrtHook2_guess);
    SetHookD_guess(CrtHook3_guess);
    SetHookE_guess(CrtHook4_guess);
}

// Settings tree node: slot 1 gives its name, slot 14 (0x38) opens its children. next at +0x08, children at +0x10.
struct SettingNode_guess {
    virtual void Slot00_guess();
    virtual const char* Name_guess();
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
    virtual bool Open_guess(struct SettingsTree_guess** out_guess);
    int field04_guess;                  // 0x04
    SettingNode_guess* next_guess;      // 0x08
    int field0c_guess;                  // 0x0C
    SettingNode_guess* head_guess;      // 0x10
};

// Settings manager: its top-level list is at 0x10.
struct SettingsTree_guess {
    char pad_guess[0x10];
    SettingNode_guess* head_guess;      // 0x10
    SettingNode_guess* Find_guess(char* name_guess);
};

// Finds a setting by its dotted path: each segment is matched against the names in the current list, and the
// matched node's children (through Open) become the next list.
// FUNCTION: TITANIUM 0x00577110
// Looks up a dotted path by matching node names case-insensitively, descending into opened subtrees.
// @early-stop: tiebreak, diff ndiff=2, first-diff shape
SettingNode_guess* SettingsTree_guess::Find_guess(char* name_guess) {
    char* path_guess = name_guess;
    size_t length_guess = strcspn(path_guess, ".");
    SettingNode_guess* node_guess = head_guess;
    while (node_guess != 0) {
        const char* text_guess = node_guess->Name_guess();
        if (strlen(text_guess) == length_guess && _strnicmp(text_guess, path_guess, length_guess) == 0) {
            if (path_guess[length_guess] == 0) return node_guess;
            SettingsTree_guess* child_guess;
            if (!node_guess->Open_guess(&child_guess)) return 0;
            node_guess = child_guess->head_guess;
            path_guess = &path_guess[length_guess + 1];
            length_guess = strcspn(path_guess, ".");
        } else {
            node_guess = node_guess->next_guess;
        }
    }
    return 0;
}
