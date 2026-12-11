// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 25 (TU map).
#include "suite/suite.h"
#include "suite/CXStr.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// CXMLData (tu_064): only its virtual dtor is used here, out of line at 0x10078300.
class CXMLData_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10078300 ??1CXMLData_guess@@UAE@XZ
    // EXTERNAL: TITANIUM 0x005C6090 ??1CXMLData_guess@@UAE@XZ
    virtual ~CXMLData_guess();
};

// Vtable eqmain 0x100C0B6C (6 slots). Its dtor stores this vtable and tail-jumps to the CXMLData dtor.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0B6C ??_7Vtbl_100C0B6C_guess@@6B@
// EXTERNAL: TITANIUM 0x00664DF4 ??_7Vtbl_100C0B6C_guess@@6B@
class Vtbl_100C0B6C_guess : public CXMLData_guess
{
public:
    virtual ~Vtbl_100C0B6C_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10057890
// FUNCTION: TITANIUM 0x005B22B0
// Empty base-class destructor for the shared vtable object; performs no game work.
Vtbl_100C0B6C_guess::~Vtbl_100C0B6C_guess()
{
}

// Forwards (id, text) to 0x10072B20, which takes an int and a CXStr by value and pops both (ret 8). The copy of
// text is made into the outgoing argument; this forwards its own by-value text, destroyed at the end.
class StrCall025_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10072B20 StrCall025_guess::Target_guess
    // EXTERNAL: TITANIUM 0x005C3880 StrCall025_guess::Target_guess
    int Target_guess(int id, CXStr text);
    int Forward_guess(int id, CXStr text);
};

// FUNCTION: TITANIUM_EQMAIN 0x100578A0
// FUNCTION: TITANIUM 0x005B22C0
// Thin forwarding thunk for a string/id pair; the real behavior is in the target.
int StrCall025_guess::Forward_guess(int id, CXStr text)
{
    return Target_guess(id, text);
}

// Vtable eqmain 0x100C0B84 (the vptr is stored first, then the base's). 0x1C bytes of base, then the string at 0x1C.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0B84 ??_7CParamClass_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E0C ??_7CParamClass_guess@@6B@
class CParamClass_guess : public Vtbl_100C0B6C_guess
{
public:
    virtual ~CParamClass_guess();
    void* ScalarDelete_guess(unsigned char flags_guess);

private:
    int base_pad_guess[6];  // 0x04..0x1B
    CXStr tail_1c_guess;    // 0x1C
};

// FUNCTION: TITANIUM_EQMAIN 0x10057930
// FUNCTION: TITANIUM 0x005B2350
// Empty destructor for the intermediate vtable layer; performs no game work.
CParamClass_guess::~CParamClass_guess()
{
}

// Vtable eqmain 0x100C0B9C: derived from CParamClass_guess with no members of its own (dtor tail-jumps to 0x10057930).
// EXTERNAL: TITANIUM_EQMAIN 0x100C0B9C ??_7CParamRGB_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E24 ??_7CParamRGB_guess@@6B@
class CParamRGB_guess : public CParamClass_guess
{
public:
    virtual ~CParamRGB_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100579C0
// FUNCTION: TITANIUM 0x005B23E0
CParamRGB_guess::~CParamRGB_guess()
{
}

// Vtable eqmain 0x100C0BB4: same base. Dtor at 0x100579D0; its scalar deleting dtor is at 0x100579E0.
// EXTERNAL: TITANIUM_EQMAIN 0x100C0BB4 ??_7CParamButtonDrawTemplate_guess@@6B@
// EXTERNAL: TITANIUM 0x00664E3C ??_7CParamButtonDrawTemplate_guess@@6B@
class CParamButtonDrawTemplate_guess : public CParamClass_guess
{
public:
    virtual ~CParamButtonDrawTemplate_guess();
    void *deleting_dtor_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x100579D0
// FUNCTION: TITANIUM 0x005B23F0
CParamButtonDrawTemplate_guess::~CParamButtonDrawTemplate_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x100579E0
// FUNCTION: TITANIUM 0x005B2400
// Deleting destructor for the later derived vtable variant; frees it when flag bit 0 is set.
void *CParamButtonDrawTemplate_guess::deleting_dtor_guess(unsigned char flags)
{
    this->CParamButtonDrawTemplate_guess::~CParamButtonDrawTemplate_guess();
    if (flags & 1)
        ::operator delete(this);
    return this;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);



// FUNCTION: TITANIUM_EQMAIN 0x100579A0
// FUNCTION: TITANIUM 0x005B23C0
// Scalar deleting destructor for the intermediate vtable layer; frees it when flag bit 0 is set.
void* CParamClass_guess::ScalarDelete_guess(unsigned char flags_guess)
{
    this->CParamClass_guess::~CParamClass_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}
