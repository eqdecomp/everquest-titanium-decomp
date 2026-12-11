// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 75 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// A serial stream (tu_070's XMLStream070_guess shape): +4 the current position, an int pointer.
struct XMLStream075_guess
{
    int field00_guess;              // 0x00
    int* cur_guess;                 // 0x04
};

// The lookup the setup below asks for each cursor / template: two names and an out int (this + 0x20 .. 0x38).
class SidlLookup075_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1008E650 SidlLookup075_guess::Lookup_guess
    // EXTERNAL: TITANIUM 0x005DBA50 SidlLookup075_guess::Lookup_guess
    void Lookup_guess(const CXStr& item_guess, const CXStr& group_guess, int& out_guess);
};

// The host BindHost_guess gets: FindPiece looks up a Ui2DAnimation piece by name and type (0x1008DFB0).
class Host075_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1008DFB0 Host075_guess::FindPiece_guess
    // EXTERNAL: TITANIUM 0x005DB3B0 Host075_guess::FindPiece_guess
    void FindPiece_guess(CXStr& item_guess, CXStr& group_guess, int flag_guess);
};

// Base of the class below (vtable eqmain 0x100C0B84, as tu_069's): vptr at 0, fields 0x04..0x1C, and an
// out-of-line virtual destructor that cleans up the three strings.
class CParamClass_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100784E0 CParamClass_guess::CParamClass_guess
    // EXTERNAL: TITANIUM 0x005C6270 CParamClass_guess::CParamClass_guess
    CParamClass_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10057930 ??1CParamClass_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005B2350 ??1CParamClass_guess@@UAE@XZ
    virtual ~CParamClass_guess();

    int id_guess;                   // 0x04
    int pos_guess;                  // 0x08
    int length_guess;               // 0x0C
    int type_guess;                 // 0x10
    CXStr name_guess;               // 0x14
    CXStr value_guess;              // 0x18
    CXStr extra_guess;              // 0x1C
};

// The object of vtable 0x100C22D8: the base plus seven ints at 0x20..0x38. The class has no member with a
// destructor of its own, so its destructor only stores the vtable and calls the base.
// EXTERNAL: TITANIUM_EQMAIN 0x100C22D8 ??_7CParamSuiteDefaults_guess@@6B@
// EXTERNAL: TITANIUM 0x006660D0 ??_7CParamSuiteDefaults_guess@@6B@
class CParamSuiteDefaults_guess : public CParamClass_guess
{
public:
    CParamSuiteDefaults_guess();
    virtual ~CParamSuiteDefaults_guess();
    void* ScalarDelete_guess(unsigned char flags);

    // EXTERNAL: TITANIUM_EQMAIN 0x10078560 CParamSuiteDefaults_guess::Load_guess
    // EXTERNAL: TITANIUM 0x005C62F0 CParamSuiteDefaults_guess::Load_guess
    void Load_guess(XMLStream075_guess* s);
    // EXTERNAL: TITANIUM_EQMAIN 0x10078580 CParamSuiteDefaults_guess::Save_guess
    // EXTERNAL: TITANIUM 0x005C6310 CParamSuiteDefaults_guess::Save_guess
    void Save_guess(XMLStream075_guess* s);

    void Read_guess(XMLStream075_guess* s);
    void Write_guess(XMLStream075_guess* s);

    // EXTERNAL: TITANIUM_EQMAIN 0x100785A0 CParamSuiteDefaults_guess::Bind_guess
    // EXTERNAL: TITANIUM 0x005C6330 CParamSuiteDefaults_guess::Bind_guess
    void Bind_guess(SidlLookup075_guess* lookup_guess);
    bool SetDefaults_guess(SidlLookup075_guess* lookup_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x10078620 CParamSuiteDefaults_guess::Attach_guess
    // EXTERNAL: TITANIUM 0x005C63B0 CParamSuiteDefaults_guess::Attach_guess
    void Attach_guess(Host075_guess* host_guess);
    bool BindHost_guess(Host075_guess* host_guess);

    int f20_guess;          // 0x20
    int f24_guess;          // 0x24
    int f28_guess;          // 0x28
    int f2c_guess;          // 0x2C
    int f30_guess;          // 0x30
    int f34_guess;          // 0x34
    int f38_guess;          // 0x38
};

// FUNCTION: TITANIUM_EQMAIN 0x1007D1A0
// FUNCTION: TITANIUM 0x005CAF30
// Initializes the SuiteDefaults UI settings record, naming it and zeroing its draw-template and cursor slots.
CParamSuiteDefaults_guess::CParamSuiteDefaults_guess() : CParamClass_guess()
{
    pos_guess = 0x27;
    name_guess = "SuiteDefaults";
    f20_guess = 0;
    f24_guess = 0;
    f28_guess = 0;
    f2c_guess = 0;
    f30_guess = 0;
    f34_guess = 0;
    f38_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007D210
// FUNCTION: TITANIUM 0x005CAFA0
// Destroys the SuiteDefaults UI settings record, freeing its storage when requested by the caller.
void* CParamSuiteDefaults_guess::ScalarDelete_guess(unsigned char flags)
{
    this->CParamSuiteDefaults_guess::~CParamSuiteDefaults_guess();
    if (flags & 1) {
        delete (void*)this;
    }
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007D230
// FUNCTION: TITANIUM 0x005CAFC0
// Empty destructor for the SuiteDefaults UI settings record; the object has no derived cleanup to do.
CParamSuiteDefaults_guess::~CParamSuiteDefaults_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1007D250
// FUNCTION: TITANIUM 0x005CAFE0
// Reads the SuiteDefaults UI settings block from a stream: base data, draw template, six cursor animations.
void CParamSuiteDefaults_guess::Read_guess(XMLStream075_guess* s) {
    Load_guess(s);
    f20_guess = *s->cur_guess;
    f24_guess = *(++s->cur_guess);
    f28_guess = *(++s->cur_guess);
    f2c_guess = *(++s->cur_guess);
    f30_guess = *(++s->cur_guess);
    f34_guess = *(++s->cur_guess);
    f38_guess = *(++s->cur_guess);
    ++s->cur_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007D2D0
// FUNCTION: TITANIUM 0x005CB060
// Writes the SuiteDefaults UI settings block to a stream: base data, draw template, six cursor animations.
void CParamSuiteDefaults_guess::Write_guess(XMLStream075_guess* s) {
    Save_guess(s);
    *s->cur_guess = f20_guess;
    *(++s->cur_guess) = f24_guess;
    *(++s->cur_guess) = f28_guess;
    *(++s->cur_guess) = f2c_guess;
    *(++s->cur_guess) = f30_guess;
    *(++s->cur_guess) = f34_guess;
    *(++s->cur_guess) = f38_guess;
    ++s->cur_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007D350
// FUNCTION: TITANIUM 0x005CB0E0
// Resolves the SuiteDefaults record's DefaultWindowDrawTemplate and six cursor animations from the SIDL lookup.
bool CParamSuiteDefaults_guess::SetDefaults_guess(SidlLookup075_guess* lookup_guess)
{
    Bind_guess(lookup_guess);
    {
        CXStr group_guess("WindowDrawTemplate");
        CXStr item_guess("DefaultWindowDrawTemplate");
        lookup_guess->Lookup_guess(item_guess, group_guess, f20_guess);
    }
    {
        CXStr group_guess("Ui2DAnimation");
        CXStr item_guess("CursorDefault");
        lookup_guess->Lookup_guess(item_guess, group_guess, f24_guess);
    }
    {
        CXStr group_guess("Ui2DAnimation");
        CXStr item_guess("CursorResizeNS");
        lookup_guess->Lookup_guess(item_guess, group_guess, f28_guess);
    }
    {
        CXStr group_guess("Ui2DAnimation");
        CXStr item_guess("CursorResizeEW");
        lookup_guess->Lookup_guess(item_guess, group_guess, f2c_guess);
    }
    {
        CXStr group_guess("Ui2DAnimation");
        CXStr item_guess("CursorResizeNESW");
        lookup_guess->Lookup_guess(item_guess, group_guess, f30_guess);
    }
    {
        CXStr group_guess("Ui2DAnimation");
        CXStr item_guess("CursorResizeNWSE");
        lookup_guess->Lookup_guess(item_guess, group_guess, f34_guess);
    }
    {
        CXStr group_guess("Ui2DAnimation");
        CXStr item_guess("CursorDrag");
        lookup_guess->Lookup_guess(item_guess, group_guess, f38_guess);
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x1007D6A0
// FUNCTION: TITANIUM 0x005CB430
// Binds the SuiteDefaults record's DefaultWindowDrawTemplate and six cursor animations to an existing UI host.
bool CParamSuiteDefaults_guess::BindHost_guess(Host075_guess* host_guess)
{
    Attach_guess(host_guess);
    {
        CXStr group_guess("WindowDrawTemplate");
        CXStr item_guess("DefaultWindowDrawTemplate");
        host_guess->FindPiece_guess(item_guess, group_guess,f20_guess);
    }
    {
        CXStr group_guess("Ui2DAnimation");
        CXStr item_guess("CursorDefault");
        host_guess->FindPiece_guess(item_guess, group_guess,f24_guess);
    }
    {
        CXStr group_guess("Ui2DAnimation");
        CXStr item_guess("CursorResizeNS");
        host_guess->FindPiece_guess(item_guess, group_guess,f28_guess);
    }
    {
        CXStr group_guess("Ui2DAnimation");
        CXStr item_guess("CursorResizeEW");
        host_guess->FindPiece_guess(item_guess, group_guess,f2c_guess);
    }
    {
        CXStr group_guess("Ui2DAnimation");
        CXStr item_guess("CursorResizeNESW");
        host_guess->FindPiece_guess(item_guess, group_guess,f30_guess);
    }
    {
        CXStr group_guess("Ui2DAnimation");
        CXStr item_guess("CursorResizeNWSE");
        host_guess->FindPiece_guess(item_guess, group_guess,f34_guess);
    }
    {
        CXStr group_guess("Ui2DAnimation");
        CXStr item_guess("CursorDrag");
        host_guess->FindPiece_guess(item_guess, group_guess,f38_guess);
    }
    return true;
}
