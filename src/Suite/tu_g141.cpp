// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 141 (TU map).
#include "suite/suite.h"

/* The character ini path (UI_<name>_<server>.ini), or null before login (0x0055955C). */
// EXTERNAL: TITANIUM 0x0055955C GetCustomIniFilename_guess
char* __cdecl GetCustomIniFilename_guess();

/* GetPrivateProfileString wrapper: section, key, default, value, size, filename (0x0060BE50). */
// EXTERNAL: TITANIUM 0x0060BE50 IniRead_guess
void __cdecl IniRead_guess(const char* section_guess, const char* key_guess,
    const char* default_guess, char* value_guess, unsigned int size_guess,
    const char* filename_guess);

// Reads a string setting from defaults.ini, then lets the character ini override it.
// FUNCTION: TITANIUM 0x0060BFA0
// Reads an INI setting from the user's custom ini, falling back to defaults.ini for missing keys.
void __cdecl GetIniValueWithDefaults_guess(const char* section_guess, const char* key_guess,
    const char* default_guess, char* value_guess, unsigned int size_guess)
{
    char buffer_guess[2048];
    if (GetCustomIniFilename_guess() != 0) {
        IniRead_guess(section_guess, key_guess, default_guess, buffer_guess,
            size_guess, ".\\defaults.ini");
        IniRead_guess(section_guess, key_guess, buffer_guess, value_guess,
            size_guess, GetCustomIniFilename_guess());
    }
}
