// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 66 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// A serial stream (tu_064's XMLStream064_guess shape): ReadStr and Bind take a CXStr.
struct XMLStream066_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x10071A00 XMLStream066_guess::ReadStr_guess
    // EXTERNAL: TITANIUM 0x005C2750 XMLStream066_guess::ReadStr_guess
    void ReadStr_guess(CXStr* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x1008D900 XMLStream066_guess::Bind_guess
    // EXTERNAL: TITANIUM 0x005DAD00 XMLStream066_guess::Bind_guess
    void Bind_guess(CXStr* value);
};

// EXTERNAL: TITANIUM_EQMAIN 0x1008D8E0 EntryValue
// EXTERNAL: TITANIUM 0x005DACE0 EntryValue
extern "C" int __cdecl EntryValue(CXStr* entry);

// CXMLData (tu_064's CXMLData_guess, ctor 0x100782E0): the base of the class below, 0x1C bytes, vptr at 0.
class CXMLData_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100782E0 ??0CXMLData_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C6070 ??0CXMLData_guess@@QAE@XZ
    CXMLData_guess();
    virtual ~CXMLData_guess();

    int id_guess;           // 0x04
    int pos_guess;          // 0x08
    int length_guess;       // 0x0C
    int type_guess;         // 0x10
    CXStr name_guess;       // 0x14
    CXStr value_guess;      // 0x18
};

/* Vtable eqmain 0x100C0B84: six slots; the target is slot 5 (offset 0x14). */
// EXTERNAL: TITANIUM_EQMAIN 0x100C0B84 ??_7CParamClass_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E0C ??_7CParamClass_guess@@6B@
class CParamClass_guess : public CXMLData_guess
{
public:
    CParamClass_guess();
    virtual ~CParamClass_guess();
    virtual bool Slot2_guess(int flags);
    virtual bool Slot3_guess(int flags);
    virtual bool Slot4_guess(int flags);
    virtual bool InvokeFlag_guess(int flags);

    // EXTERNAL: TITANIUM_EQMAIN 0x100783E0 CParamClass_guess::Flag_guess
    // EXTERNAL: TITANIUM 0x005C6170 CParamClass_guess::Flag_guess
    bool Flag_guess(int flags);
    bool Slot5_guess(int flags);

    // EXTERNAL: TITANIUM_EQMAIN 0x10078380 CParamClass_guess::Entry066_guess
    // EXTERNAL: TITANIUM 0x005C6110 CParamClass_guess::Entry066_guess
    int Entry066_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078390 CParamClass_guess::ReadBody066_guess
    // EXTERNAL: TITANIUM 0x005C6120 CParamClass_guess::ReadBody066_guess
    void ReadBody066_guess(XMLStream066_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x100783C0 CParamClass_guess::WriteBody066_guess
    // EXTERNAL: TITANIUM 0x005C6150 CParamClass_guess::WriteBody066_guess
    void WriteBody066_guess(XMLStream066_guess* s);

    int ValueSum066_guess();
    void Load066_guess(XMLStream066_guess* s);
    void Save066_guess(XMLStream066_guess* s);

    CXStr extra_1c_guess;   // 0x1C
};

// FUNCTION: TITANIUM_EQMAIN 0x100784E0
// FUNCTION: TITANIUM 0x005C6270
// Constructs the XML data node for the 'Class' tag and zeroes its position.
CParamClass_guess::CParamClass_guess() {
    pos_guess = 0;
    name_guess = "Class";
}

// FUNCTION: TITANIUM_EQMAIN 0x10078540
// FUNCTION: TITANIUM 0x005C62D0
// Returns the sum of the node's entry value and the value of its extra string.
int CParamClass_guess::ValueSum066_guess() {
    int a = Entry066_guess();
    return EntryValue(&extra_1c_guess) + a;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078560
// FUNCTION: TITANIUM 0x005C62F0
// Reads the node's body and extra string from the XML stream when loading saved UI data.
void CParamClass_guess::Load066_guess(XMLStream066_guess* s) {
    ReadBody066_guess(s);
    s->ReadStr_guess(&extra_1c_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10078580
// FUNCTION: TITANIUM 0x005C6310
// Writes the node's body and passes its extra string to the XML stream when saving UI data.
void CParamClass_guess::Save066_guess(XMLStream066_guess* s) {
    WriteBody066_guess(s);
    s->Bind_guess(&extra_1c_guess);
}

// The object at `flags`: Find takes two CXStr pointers (0x100494B0, thiscall, ret 8).
struct Obj066_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x100494B0 Obj066_guess::Find_guess
    // EXTERNAL: TITANIUM 0x00594CB0 Obj066_guess::Find_guess
    void Find_guess(CXStr* out, CXStr* in);
};

// FUNCTION: TITANIUM_EQMAIN 0x100785A0
// FUNCTION: TITANIUM 0x005C6330
// Binds the node's extra string to the parent object's 'item' entry; always returns true.
bool CParamClass_guess::Slot5_guess(int flags) {
    Flag_guess(flags);
    CXStr name("item");
    ((Obj066_guess*)flags)->Find_guess(&name, &extra_1c_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078620
// FUNCTION: TITANIUM 0x005C63B0
// Thin virtual wrapper around Flag_guess that always returns true; the flag's purpose is unknown.
bool CParamClass_guess::InvokeFlag_guess(int flags)
{
    Flag_guess(flags);
    return true;
}
