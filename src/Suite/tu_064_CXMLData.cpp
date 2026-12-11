// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 64 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

/* CXMLData (vtable eqmain 0x100C0BE4, eqgame 0x00664E6C, 6 slots). Two CXStr handles at 0x14 and
   0x18; the four scalars before them are assigned in the ctor body, after the two default ctors. */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0BE4 ??_7CXMLData_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E6C ??_7CXMLData_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x1008D8E0 EntryValue
// EXTERNAL: TITANIUM 0x005DACE0 EntryValue
extern "C" int __cdecl EntryValue(CXStr* entry);

// A serial stream: +0 unknown, +4 the current position (a byte pointer, moved on by 4 per int).
struct XMLStream064_guess
{
    int field00_guess;              // 0x00
    char* pos_guess;                // 0x04

    // EXTERNAL: TITANIUM_EQMAIN 0x10071A00 XMLStream064_guess::ReadStr_guess
    // EXTERNAL: TITANIUM 0x005C2750 XMLStream064_guess::ReadStr_guess
    void ReadStr_guess(CXStr* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D900 XMLStream064_guess::Bind_guess
    // EXTERNAL: TITANIUM 0x005DAD00 XMLStream064_guess::Bind_guess
    void Bind_guess(CXStr* value);
};

class CXMLData_guess
{
public:
    CXMLData_guess();
    virtual ~CXMLData_guess();
    int ValueEntry_guess();
    void Read_guess(XMLStream064_guess* s);
    void Write_guess(XMLStream064_guess* s);

    int id_guess;           // 0x04
    int pos_guess;          // 0x08
    int length_guess;       // 0x0C
    int type_guess;         // 0x10
    CXStr name_guess;       // 0x14
    CXStr value_guess;      // 0x18
};

// FUNCTION: TITANIUM_EQMAIN 0x100782E0
// FUNCTION: TITANIUM 0x005C6070
// Sets up a Suite XML data record with no id, no position, zero length and no type.
CXMLData_guess::CXMLData_guess()
{
    id_guess = 0;
    pos_guess = -1;
    length_guess = 0;
    type_guess = -1;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078300
// FUNCTION: TITANIUM 0x005C6090
// Destroys a Suite XML data record; the body performs no explicit cleanup.
CXMLData_guess::~CXMLData_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x10078380
// FUNCTION: TITANIUM 0x005C6110
// Returns the serialized size of an XML data record's value, including its 4-byte length.
int CXMLData_guess::ValueEntry_guess() {
    return EntryValue(&value_guess) + 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078390
// FUNCTION: TITANIUM 0x005C6120
// Reads an XML data record's value from the stream: a 4-byte length then the string.
void CXMLData_guess::Read_guess(XMLStream064_guess* s) {
    length_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    s->ReadStr_guess(&value_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100783C0
// FUNCTION: TITANIUM 0x005C6150
// Writes an XML data record's value to the stream: a 4-byte length then the string.
void CXMLData_guess::Write_guess(XMLStream064_guess* s) {
    *(int*)s->pos_guess = length_guess;
    s->pos_guess += 4;
    s->Bind_guess(&value_guess);
}
