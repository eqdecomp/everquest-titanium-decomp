// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 67 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"

// A serial stream: +0 unknown, +4 the current position (a byte pointer, moved on by 4 per int).
struct XMLStream064_guess
{
    int field00_guess;              // 0x00
    char* pos_guess;                // 0x04
    // EXTERNAL: TITANIUM_EQMAIN 0x10049560 XMLStream064_guess::ReadKeyInt_guess
    // EXTERNAL: TITANIUM 0x00594D60 XMLStream064_guess::ReadKeyInt_guess
    void ReadKeyInt_guess(CXStr& key_guess, int* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049970 XMLStream064_guess::WriteKeyInt_guess
    // EXTERNAL: TITANIUM 0x00595170 XMLStream064_guess::WriteKeyInt_guess
    void WriteKeyInt_guess(CXStr& key_guess, int value_guess);
};

// CXMLData (Read and Write are defined in tu_064): 0x1C bytes, vptr at 0.
class CXMLData_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100782E0 ??0CXMLData_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C6070 ??0CXMLData_guess@@QAE@XZ
    CXMLData_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078300 ??1CXMLData_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005C6090 ??1CXMLData_guess@@UAE@XZ
    // EXTERNAL: TITANIUM_EQMAIN 0x100782E0 CXMLData_guess::CXMLData_guess
    // EXTERNAL: TITANIUM 0x005C6070 CXMLData_guess::CXMLData_guess
    virtual ~CXMLData_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078390 CXMLData_guess::Read_guess
    // EXTERNAL: TITANIUM 0x005C6120 CXMLData_guess::Read_guess
    void Read_guess(XMLStream064_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x100783C0 CXMLData_guess::Write_guess
    // EXTERNAL: TITANIUM 0x005C6150 CXMLData_guess::Write_guess
    void Write_guess(XMLStream064_guess* s);

    int id_guess;                   // 0x04
    int pos_guess;                  // 0x08
    int length_guess;               // 0x0C
    int type_guess;                 // 0x10
    CXStr name_guess;               // 0x14
    CXStr value_guess;              // 0x18
};

// CXMLData plus two ints: Read and Write call the base first, then move two ints through the stream.
// Vtable eqmain 0x100C0C20 (6 slots), stored by the ctor at 0x10078BD0; the dtor is declared, not defined here.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0C20 ??_7CParamSize_guess@@6B@
// EXTERNAL: TITANIUM 0x00664EA8 ??_7CParamSize_guess@@6B@
class CParamSize_guess : public CXMLData_guess
{
public:
    CParamSize_guess();
    virtual ~CParamSize_guess();
    void Read_guess(XMLStream064_guess* s);
    void Write_guess(XMLStream064_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x100783E0 CParamSize_guess::Flag_guess
    // EXTERNAL: TITANIUM 0x005C6170 CParamSize_guess::Flag_guess
    bool Flag_guess(XMLStream064_guess* s);
    virtual bool ReadFields_guess(XMLStream064_guess* s);
    virtual bool WriteFields_guess(XMLStream064_guess* s);

    int field1c_guess;              // 0x1C
    int field20_guess;              // 0x20
};

// A serial stream of the Load066/Save066 pair (tu_066's XMLStream066_guess): +4 the current position.
struct XMLStream066_guess
{
    int field00_guess;              // 0x00
    char* pos_guess;                // 0x04
};

// Base of the class below (vtable eqmain 0x100C0B84): virtual dtor, 0x20 bytes (tu_066 layout).
class CParamClass_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100784E0 ??0CParamClass_guess@@QAE@XZ
    // EXTERNAL: TITANIUM 0x005C6270 ??0CParamClass_guess@@QAE@XZ
    CParamClass_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 ??1CParamClass_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B2350 ??1CParamClass_guess@@UAE@XZ
    virtual ~CParamClass_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078560 CParamClass_guess::Load066_guess
    // EXTERNAL: TITANIUM 0x005C62F0 CParamClass_guess::Load066_guess
    void Load066_guess(XMLStream066_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x10078580 CParamClass_guess::Save066_guess
    // EXTERNAL: TITANIUM 0x005C6310 CParamClass_guess::Save066_guess
    void Save066_guess(XMLStream066_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 CParamClass_guess::Slot5_guess
    // EXTERNAL: TITANIUM 0x005C6330 CParamClass_guess::Slot5_guess
    bool Slot5_guess(int flags);

    int id_guess;                   // 0x04
    int pos_guess;                  // 0x08
    int length_guess;               // 0x0C
    int type_guess;                 // 0x10
    CXStr name_guess;               // 0x14
    CXStr value_guess;              // 0x18
    CXStr extra_1c_guess;           // 0x1C
};

// Vtable eqmain 0x100C0B9C (six slots): Read and Write are slots 2 and 3 (0x100C0BA4, 0x100C0BA8).
// EXTERNAL: TITANIUM_EQMAIN 0x100C0B9C ??_7CParamRGB_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E24 ??_7CParamRGB_guess@@6B@
class CParamRGB_guess : public CParamClass_guess
{
public:
    CParamRGB_guess();
    virtual void Read_guess(XMLStream066_guess* s);
    virtual void Write_guess(XMLStream066_guess* s);
    virtual bool Func_10078770_guess(int arg);
    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 CParamRGB_guess::InvokeFlag_guess
    // EXTERNAL: TITANIUM 0x005C63B0 CParamRGB_guess::InvokeFlag_guess
    void InvokeFlag_guess(int arg);
    bool Func_100788A0_guess(int arg);

    int field20_guess;              // 0x20
    int field24_guess;              // 0x24
    int field28_guess;              // 0x28
    int field2c_guess;              // 0x2C
};

// The type-name string shared with the prototype table (eqmain rdata 0x100C208C).
#define g_typeName_guess SUITE_ARRAY(const char, 0x00665EB0, 0x100C208C)
// The two setting-name strings a Point reads and writes (eqmain rdata 0x100C20A4 and 0x100C20A0).
#define g_point1cName_guess SUITE_ARRAY(const char, 0x00646EA8, 0x100C20A4)
#define g_point20Name_guess SUITE_ARRAY(const char, 0x00646EA4, 0x100C20A0)
// The three setting-name strings of the four-field write below (eqmain rdata 0x100C2094, 0x100C2090, 0x100C14D8).
#define g_key24Name_guess SUITE_ARRAY(const char, 0x006479F4, 0x100C2094)
#define g_key28Name_guess SUITE_ARRAY(const char, 0x00647A88, 0x100C2090)
#define g_key2cName_guess SUITE_ARRAY(const char, 0x00647A38, 0x100C14D8)

// FUNCTION: TITANIUM_EQMAIN 0x10078630
// FUNCTION: TITANIUM 0x005C63C0
// Constructs the 'Class' XML node with the shared type name, alpha 255 and zeroed color values.
CParamRGB_guess::CParamRGB_guess() : CParamClass_guess() {
    pos_guess = 1;
    name_guess = g_typeName_guess;
    field24_guess = 0;
    field28_guess = 0;
    field2c_guess = 0;
    field20_guess = 0xff;
}

// FUNCTION: TITANIUM_EQMAIN 0x100786B0
// FUNCTION: TITANIUM 0x005C6440
// Reads the 'Class' node's alpha and three color values from the binary UI data stream.
void CParamRGB_guess::Read_guess(XMLStream066_guess* s) {
    Load066_guess(s);
    field20_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field24_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field28_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field2c_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078710
// FUNCTION: TITANIUM 0x005C64A0
// Writes the 'Class' node's alpha and three color values into the binary UI data stream.
void CParamRGB_guess::Write_guess(XMLStream066_guess* s) {
    Save066_guess(s);
    *(int*)s->pos_guess = field20_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field24_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field28_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field2c_guess;
    s->pos_guess += 4;
}

// The object the two slot functions below read their settings from: named int settings.
class Obj067_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10049560 Obj067_guess::ReadIntSetting067_guess
    // EXTERNAL: TITANIUM 0x00594D60 Obj067_guess::ReadIntSetting067_guess
    void ReadIntSetting067_guess(const CXStr& key, int* value);
    // EXTERNAL: TITANIUM_EQMAIN 0x10049970 Obj067_guess::WriteIntSetting067_guess
    // EXTERNAL: TITANIUM 0x00595170 Obj067_guess::WriteIntSetting067_guess
    void WriteIntSetting067_guess(const CXStr& key, int value);
};

// Vtable eqmain 0x100C0C08 (6 slots): CXMLData plus two ints at 0x1C and 0x20.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0C08 ??_7CParamPoint_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E90 ??_7CParamPoint_guess@@6B@
class CParamPoint_guess : public CXMLData_guess
{
public:
    CParamPoint_guess();

    // EXTERNAL: TITANIUM_EQMAIN 0x100783E0 CParamPoint_guess::Flag_100783E0_guess
    // EXTERNAL: TITANIUM 0x005C6170 CParamPoint_guess::Flag_100783E0_guess
    void Flag_100783E0_guess(int arg);
    bool Func_10078A50_guess(int arg);
    bool Func_10078B10_guess(int arg);

    int field1c_guess;              // 0x1C
    int field20_guess;              // 0x20
};

// FUNCTION: TITANIUM_EQMAIN 0x10078770
// FUNCTION: TITANIUM 0x005C6500
// Restores the 'Class' node's alpha and three color values from the owning object's settings.
bool CParamRGB_guess::Func_10078770_guess(int arg) {
    Slot5_guess(arg);
    {
        CXStr key("Alpha");
        ((Obj067_guess*)arg)->ReadIntSetting067_guess(key, &field20_guess);
    }
    {
        CXStr key(g_key24Name_guess);
        ((Obj067_guess*)arg)->ReadIntSetting067_guess(key, &field24_guess);
    }
    {
        CXStr key(g_key28Name_guess);
        ((Obj067_guess*)arg)->ReadIntSetting067_guess(key, &field28_guess);
    }
    {
        CXStr key(g_key2cName_guess);
        ((Obj067_guess*)arg)->ReadIntSetting067_guess(key, &field2c_guess);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x100788A0
// FUNCTION: TITANIUM 0x005C6630
// Stores the 'Class' node's alpha and three color values in the owning object's settings.
bool CParamRGB_guess::Func_100788A0_guess(int arg) {
    InvokeFlag_guess(arg);
    ((Obj067_guess*)arg)->WriteIntSetting067_guess("Alpha", field20_guess);
    ((Obj067_guess*)arg)->WriteIntSetting067_guess(g_key24Name_guess, field24_guess);
    ((Obj067_guess*)arg)->WriteIntSetting067_guess(g_key28Name_guess, field28_guess);
    ((Obj067_guess*)arg)->WriteIntSetting067_guess(g_key2cName_guess, field2c_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x100789D0
// FUNCTION: TITANIUM 0x005C6760
// Constructs the 'Point' XML node with both coordinate fields zeroed.
CParamPoint_guess::CParamPoint_guess() {
    pos_guess = 2;
    name_guess = "Point";
    field1c_guess = 0;
    field20_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078A50
// FUNCTION: TITANIUM 0x005C6820
// Restores the 'Point' node's two coordinates from the owning object's saved settings.
bool CParamPoint_guess::Func_10078A50_guess(int arg) {
    Flag_100783E0_guess(arg);
    ((Obj067_guess*)arg)->ReadIntSetting067_guess(g_point1cName_guess, &field1c_guess);
    ((Obj067_guess*)arg)->ReadIntSetting067_guess(g_point20Name_guess, &field20_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078B10
// FUNCTION: TITANIUM 0x005C68E0
// Stores the 'Point' node's two coordinates in the owning object's saved settings.
bool CParamPoint_guess::Func_10078B10_guess(int arg) {
    Flag_100783E0_guess(arg);
    ((Obj067_guess*)arg)->WriteIntSetting067_guess(g_point1cName_guess, field1c_guess);
    ((Obj067_guess*)arg)->WriteIntSetting067_guess(g_point20Name_guess, field20_guess);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078C40
// FUNCTION: TITANIUM 0x005C67E0
// Reads the 'Size' node's width and height from the binary UI data stream.
void CParamSize_guess::Read_guess(XMLStream064_guess* s) {
    CXMLData_guess::Read_guess(s);
    field1c_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
    field20_guess = *(int*)s->pos_guess;
    s->pos_guess += 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078C80
// FUNCTION: TITANIUM 0x005C6A10
// Writes the 'Size' node's width and height into the binary UI data stream.
void CParamSize_guess::Write_guess(XMLStream064_guess* s) {
    CXMLData_guess::Write_guess(s);
    *(int*)s->pos_guess = field1c_guess;
    s->pos_guess += 4;
    *(int*)s->pos_guess = field20_guess;
    s->pos_guess += 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078CC0
// FUNCTION: TITANIUM 0x005C6A50
// Restores the 'Size' node's width and height from its CX and CY XML fields.
bool CParamSize_guess::ReadFields_guess(XMLStream064_guess* s) {
    Flag_guess(s);
    {
        CXStr key_guess("CX");
        s->ReadKeyInt_guess(key_guess, &field1c_guess);
    }
    {
        CXStr key_guess("CY");
        s->ReadKeyInt_guess(key_guess, &field20_guess);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078D80
// FUNCTION: TITANIUM 0x005C6B10
// Saves the 'Size' node's width and height to the CX and CY XML fields.
bool CParamSize_guess::WriteFields_guess(XMLStream064_guess* s) {
    Flag_guess(s);
    {
        CXStr key_guess("CX");
        s->WriteKeyInt_guess(key_guess, field1c_guess);
    }
    {
        CXStr key_guess("CY");
        s->WriteKeyInt_guess(key_guess, field20_guess);
    }
    return true;
}

// Polymorphic sub-object at +0x20 of CParamTextureInfo_guess: slot 1 returns int, slots 2 and 3 take the stream.
class Vtbl_100C0D20_Sub_guess
{
public:
    virtual ~Vtbl_100C0D20_Sub_guess();
    virtual int Count_guess();
    virtual void SubLoad_guess(XMLStream064_guess* s);
    virtual void SubSave_guess(XMLStream064_guess* s);
};

// Vtable eqmain 0x100C0D20: slot 0 dtor, slots 1-3 are the targets (+0x04, +0x08, +0x0C).
class CParamTextureInfo_guess
{
public:
    virtual ~CParamTextureInfo_guess();
    virtual int Sum_guess();
    virtual void Load_guess(XMLStream064_guess* s);
    virtual void Save_guess(XMLStream064_guess* s);

    // EXTERNAL: TITANIUM_EQMAIN 0x10078540 CParamTextureInfo_guess::ValueSum_guess
    // EXTERNAL: TITANIUM 0x005C62D0 CParamTextureInfo_guess::ValueSum_guess
    int ValueSum_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10078560 CParamTextureInfo_guess::BaseLoad_guess
    // EXTERNAL: TITANIUM 0x005C62F0 CParamTextureInfo_guess::BaseLoad_guess
    void BaseLoad_guess(XMLStream064_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x10078580 CParamTextureInfo_guess::BaseSave_guess
    // EXTERNAL: TITANIUM 0x005C6310 CParamTextureInfo_guess::BaseSave_guess
    void BaseSave_guess(XMLStream064_guess* s);

    int gap04_guess[7];                 // 0x04..0x1F, layout unknown
    Vtbl_100C0D20_Sub_guess sub20_guess; // 0x20
};

// FUNCTION: TITANIUM_EQMAIN 0x10078E40
// FUNCTION: TITANIUM 0x005C6BD0
// Adds this node's value sum to its nested sub-node's count; what the total represents is unclear.
int CParamTextureInfo_guess::Sum_guess() {
    int a = ValueSum_guess();
    return sub20_guess.Count_guess() + a;
}

// FUNCTION: TITANIUM_EQMAIN 0x10078E60
// FUNCTION: TITANIUM 0x005C6BF0
// Loads this UI data node and its nested sub-node from the XML stream.
void CParamTextureInfo_guess::Load_guess(XMLStream064_guess* s) {
    BaseLoad_guess(s);
    sub20_guess.SubLoad_guess(s);
}

// FUNCTION: TITANIUM_EQMAIN 0x10078E80
// FUNCTION: TITANIUM 0x005C6C10
// Saves this UI data node and its nested sub-node to the XML stream.
void CParamTextureInfo_guess::Save_guess(XMLStream064_guess* s) {
    BaseSave_guess(s);
    sub20_guess.SubSave_guess(s);
}


// FUNCTION: TITANIUM_EQMAIN 0x10078BD0
// FUNCTION: TITANIUM 0x005C69A0
// Constructs the 'Size' XML node with its width and height zeroed.
CParamSize_guess::CParamSize_guess() {
    pos_guess = 3;
    name_guess = "Size";
    field1c_guess = 0;
    field20_guess = 0;
}
