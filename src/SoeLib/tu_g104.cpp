// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 104 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

struct SectionMap_guess {
    // EXTERNAL: TITANIUM 0x00574CA0 SectionMap_guess::Find_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10096CC0 SectionMap_guess::Find_guess
    int* Find_guess(const char* key_guess);
};

struct SectionReader_guess {
    /*0x00*/ SectionMap_guess* map_guess;
    /*0x04*/ int value_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ CXStr name_guess;

    void SetSection_guess(const char* section_guess);
};

// FUNCTION: TITANIUM 0x00574E70
// Selects a named config section, caching its lookup value (0 if the section is not in the map).
void SectionReader_guess::SetSection_guess(const char* section_guess)
{
    if (section_guess != 0)
    {
        int* entry_guess = map_guess->Find_guess(section_guess);
        if (entry_guess != 0)
        {
            value_guess = *entry_guess;
            name_guess = section_guess;
        }
        else
        {
            value_guess = 0;
            name_guess = section_guess;
        }
        return;
    }
    name_guess.~CXStr();
    value_guess = 0;
}
