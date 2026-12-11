// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 105 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
#include <windows.h>

/* A find handle at offset 0 (INVALID_HANDLE_VALUE when closed), the last WIN32_FIND_DATA at +4, and a BOOL
 * "more files" flag at +0x144. */
struct FindHandle_guess
{
    HANDLE handle_guess;            // 0x00
    WIN32_FIND_DATAA find_guess;    // 0x04
    BOOL more_guess;                // 0x144
    FindHandle_guess* Open_guess(const char* dir, const char* pattern);
    void Close_guess();
    char Next_guess(CXStr& name);
    char NextDir_guess(CXStr& name);
};

// EXTERNAL: TITANIUM 0x005738B0 FormatXStr_guess
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 FormatXStr_guess
void __cdecl FormatXStr_guess(CXStr* out, const char* fmt, ...);

// FUNCTION: TITANIUM 0x00576690
// Starts a search in a folder for files matching a pattern, using all files when the pattern is empty.
FindHandle_guess* FindHandle_guess::Open_guess(const char* dir, const char* pattern)
{
    CXStr path;
    if (pattern == 0 || *pattern == '\0') pattern = "*.*";
    FormatXStr_guess(&path, "%s\\%s", dir, pattern);
    handle_guess = FindFirstFileA(path, &find_guess);
    more_guess = (handle_guess != INVALID_HANDLE_VALUE);
    return this;
}

// FUNCTION: TITANIUM 0x00576740
// Closes and invalidates the handle used by a directory search.
void FindHandle_guess::Close_guess()
{
    if (handle_guess != INVALID_HANDLE_VALUE) {
        FindClose(handle_guess);
        handle_guess = INVALID_HANDLE_VALUE;
    }
}

// FUNCTION: TITANIUM 0x00576760
// Returns the next regular file name from an open directory search, skipping folders.
char FindHandle_guess::Next_guess(CXStr& name)
{
    if (more_guess == 0) return 0;
    do {
        if ((find_guess.dwFileAttributes & 0x10) == 0) break;
        more_guess = FindNextFileA(handle_guess, &find_guess);
    } while (more_guess != 0);
    if ((find_guess.dwFileAttributes & 0x10) == 0) {
        name = find_guess.cFileName;
        more_guess = FindNextFileA(handle_guess, &find_guess);
        return 1;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005767D0
// Returns the next subdirectory name from an open search, skipping files and dot entries.
char FindHandle_guess::NextDir_guess(CXStr& name)
{
    if (more_guess == 0) return 0;
    do {
        if ((find_guess.dwFileAttributes & 0x10) != 0 && find_guess.cFileName[0] != '.') break;
        more_guess = FindNextFileA(handle_guess, &find_guess);
    } while (more_guess != 0);
    if ((find_guess.dwFileAttributes & 0x10) != 0 && find_guess.cFileName[0] != '.') {
        name = find_guess.cFileName;
        more_guess = FindNextFileA(handle_guess, &find_guess);
        return 1;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x00576850
// Copies one path component and any trailing separator into a buffer, advancing the scan position.
void CopyPathElem_guess(char* dst, char* src, int* pos)
{
    while (src[*pos] != '\\') {
        char c = src[*pos];
        if (c == '\0') break;
        dst[*pos] = c;
        ++*pos;
    }
    char c = src[*pos];
    if (c == '\\') {
        dst[*pos] = c;
        ++*pos;
        return;
    }
    if (c == '\0') *pos = -1;
}

// FUNCTION: TITANIUM 0x005768A0
// Finds the first occurrence of a substring in text, ignoring letter case.
// @early-stop: tiebreak, structural ndiff=52, first-diff shape
char* FindNoCase_guess(char* text, char* sub)
{
    if (*sub == '\0') return text;
    for (; *text; ++text) {
        char* h = text;
        char* n = sub;
        if (toupper(*n) == toupper(*h)) {
            for (;;) {
                char c = *++n;
                if (c == '\0') return text;
                if (*++h == '\0') return 0;
                int a = toupper(c);
                if (a != toupper(*h)) break;
            }
        }
    }
    return 0;
}

// FUNCTION: TITANIUM 0x00576930
// Removes every occurrence of a specified character from a string.
void RemoveChar_guess(char* s, char ch)
{
    char* out = s;
    for (int i = 0; s[i] != '\0'; ++i) {
        if (s[i] != ch) {
            *out = s[i];
            ++out;
        }
    }
    *out = '\0';
}

// FUNCTION: TITANIUM 0x00576960
// Ensures an integer is at least the supplied minimum value.
char RaiseIfLess_guess(int* p, int v)
{
    if (p && *p < v) {
        *p = v;
        return 1;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x00576980
// Ensures an integer is at most the supplied maximum value.
char LowerIfGreater_guess(int* p, int v)
{
    if (p && *p > v) {
        *p = v;
        return 1;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005769A0
// Extracts a token from text until a delimiter or newline.
int CopyToken_guess(char* src, char* dst, char stop)
{
    int n = 0;
    while (*src != '\0' && *src != stop && *src != '\n') {
        *dst++ = *src++;
        ++n;
    }
    *dst = '\0';
    return n + 1;
}

// FUNCTION: TITANIUM 0x005769E0
// Copies one argument (quoted or up to sep) into dst, bounded by max; returns bytes consumed.
int CopyArg_guess(char* src, char* dst, int max, char sep, char trim)
{
    char* p = src;
    char* out = dst;
    char* end = dst + max;
    if (trim) {
        while (*p > 0 && isspace(*p)) ++p;
    }
    char term = sep;
    if (*p == '\'' || *p == '"') {
        term = *p;
        ++p;
    } else if (*p == '\\' && (p[1] == '"' || p[1] == '\'')) {
        ++p;
    }
    while (*p != 0 && *p != term) {
        if (*p == '\\' && p[1] == term) ++p;
        if (out < end) *out++ = *p;
        ++p;
    }
    if (term != sep) {
        while (*p != 0 && *p != sep) ++p;
    } else if (trim) {
        while (out > dst && out[-1] > 0 && isspace(out[-1])) --out;
    }
    if (out < end) *out = '\0';
    else if (out > dst) out[-1] = '\0';
    if (*p != 0) ++p;
    return (int)(p - src);
}

// FUNCTION: TITANIUM 0x00576AE0
// Formats one argument as an escaped, optionally quoted field for a delimited record, with an optional prefix.
int EscapeArg_guess(char* dst, const char* src, char esc, char prefix, char quote)
{
    char* out = dst;
    const char* p = src;
    if (prefix) {
        *out = esc;
        out = dst + 1;
    }
    if (*src != 0) {
        if (quote) {
            *out++ = '"';
            while (*p != 0) {
                if (*p == '"') *out++ = '\\';
                *out++ = *p++;
            }
            *out++ = '"';
        } else {
            if (*src == '"' || *src == '\'') *out++ = '\\';
            while (*p != 0) {
                if (*p == esc) *out++ = '\\';
                *out++ = *p++;
            }
        }
    }
    *out = '\0';
    return out - dst;
}

// FUNCTION: TITANIUM 0x00576B70
// Reads an integer setting from an INI file, writing the default when the setting is missing.
UINT ProfileIntOrWrite_guess(LPCSTR section, LPCSTR key, UINT def, LPCSTR file)
{
    UINT v = GetPrivateProfileIntA(section, key, -12345678, file);
    if (v == 0xff439eb2) {
        int buf[4];
        sprintf((char*)buf, "%d", def);
        WritePrivateProfileStringA(section, key, (char*)buf, file);
        v = def;
    }
    return v;
}

/* Text reader: FILE* at 0x00, 64 KiB buffer at 0x04, its pointer at 0x10004. */
struct TextReader_guess
{
    FILE* file_guess;               // 0x00
    char buf_guess[0x10000];        // 0x04
    char* bufp_guess;               // 0x10004
    char bom_guess;                 // 0x10008
    char mode_guess;                // 0x10009
    TextReader_guess* Open_guess(const char* name, char mode);
};

// FUNCTION: TITANIUM 0x00576BD0
// Opens a text file for reading and checks for a UTF-16 little-endian byte-order mark.
TextReader_guess* TextReader_guess::Open_guess(const char* name, char mode)
{
    mode_guess = mode;
    bufp_guess = buf_guess;
    buf_guess[0] = '\0';
    bom_guess = 0;
    file_guess = fopen(name, "rb");
    if (file_guess != 0) {
        fread(buf_guess, 1, 2, file_guess);
        if (buf_guess[0] == -1 && buf_guess[1] == -2) {
            bom_guess = 1;
            return this;
        }
        fseek(file_guess, 0, 0);
    }
    return this;
}
