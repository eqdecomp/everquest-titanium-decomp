// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 6: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/types.h"
#include "eqmain/crt.h"
#include <windows.h>

// The display object at 0x102E2FB0: the fullscreen flag is the byte at +4.
struct Display_guess {
    /*0x00*/ int pad0_guess;
    /*0x04*/ char Fullscreen_guess;
};

#define g_display_guess EQ_GLOBAL(Display_guess*, 0x102E2FB0)

// The front-end state eqgame hands this DLL (0x9C0 bytes): the device names and count, the window,
// then the login screen's copied strings and the three values its manager is built from.
struct DeviceList_guess {
    /*0x000*/ char DeviceNames_guess[16][0x40];
    /*0x400*/ int DeviceCount_guess;
    /*0x404*/ HWND Hwnd_guess;
    /*0x408*/ int Ready_guess;
    /*0x40C*/ char IdText_guess[0x80];
    /*0x48C*/ char NameText_guess[0x80];
    /*0x50C*/ char AccountText_guess[0x80];
    /*0x58C*/ char ServerText_guess[0x80];
    /*0x60C*/ char Text60c_guess[0x80];
    /*0x68C*/ int Value68c_guess;
    /*0x690*/ char Text690_guess[0x20];
    /*0x6B0*/ char AddressText_guess[0x200];
    /*0x8B0*/ char Text8b0_guess[0xC0];
    /*0x970*/ char Text970_guess[0x40];
    /*0x9B0*/ int F9b0_guess;
    /*0x9B4*/ int F9b4_guess;
    /*0x9B8*/ int F9b8_guess;
    /*0x9BC*/ int F9bc_guess;
};

// The window procedure installed while the login screen owns the window.
// EXTERNAL: TITANIUM_EQMAIN 0x10006460 WindowProc_guess
LRESULT __stdcall WindowProc_guess(HWND hwnd_guess, unsigned int msg_guess, WPARAM wparam_guess,
    LPARAM lparam_guess);

// The shared front-end state and the three objects new_dll_main builds.
#define g_loginAppBig_guess EQ_GLOBAL(LoginBig_guess*, 0x100F108C)
#define g_flag97e0_guess EQ_GLOBAL(unsigned char, 0x100F97E0)

// EXTERNAL: TITANIUM_EQMAIN 0x10014FC0 SetFullscreen_guess
void __stdcall SetFullscreen_guess(bool fullscreen_guess);

// The value type of a table node: the table deletes each value with this destructor.
struct ValMap_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10005F90 ValMap_guess::~ValMap_guess
    ~ValMap_guess();
};

// The table's extra object at +0x14: destroyed, then freed.
struct ValExtra_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10021910 ValExtra_guess::~ValExtra_guess
    ~ValExtra_guess();
};

// A node: the value pointer at +0x00, the bucket hash at +0x04, the chain link at +0x08.
struct ValNode_guess {
    /*0x00*/ ValMap_guess* Value_guess;
    /*0x04*/ unsigned int Hash_guess;
    /*0x08*/ ValNode_guess* Next_guess;
};

// Bucket array at +0x00, bucket count at +0x04, count at +0x08, used buckets at +0x0C.
// The destructor clears the nodes, then frees the array.
struct ValBuckets_guess {
    /*0x00*/ ValNode_guess** Buckets_guess;
    /*0x04*/ int BucketCount_guess;
    /*0x08*/ int Count_guess;
    /*0x0C*/ int UsedCount_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10016B40 ValBuckets_guess::Clear_guess
    void Clear_guess();
    // The first node at or after bucket h (h is left at that bucket), or 0.
    ValNode_guess* NextNode_guess(int& h_guess) {
        for (; h_guess < BucketCount_guess; ++h_guess) {
            ValNode_guess* p_guess = Buckets_guess[h_guess];
            if (p_guess != 0) {
                return p_guess;
            }
        }
        return 0;
    }
    ~ValBuckets_guess() {
        Clear_guess();
        delete Buckets_guess;
    }
};

// The table at owner+0x2C: the buckets, then a CXStr at +0x10 and the extra object at +0x14.
struct ValTable_guess : ValBuckets_guess {
    /*0x10*/ CXStr Name_guess;
    /*0x14*/ ValExtra_guess* Extra_guess;

    void ClearValues_guess();
    ~ValTable_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100062F0
// Deletes every stored value node and the table's extra data, emptying the value table.
void ValTable_guess::ClearValues_guess()
{
    int start_guess = 0;
    ValNode_guess* node_guess = NextNode_guess(start_guess);
    while (node_guess != 0) {
        unsigned int hash_guess = node_guess->Hash_guess;
        ValMap_guess* value_guess = node_guess->Value_guess;
        int h_guess = hash_guess % BucketCount_guess;
        node_guess = node_guess->Next_guess;
        if (node_guess == 0) {
            ++h_guess;
            node_guess = NextNode_guess(h_guess);
        }
        if (value_guess != 0) {
            delete value_guess;
        }
    }
    if (Extra_guess != 0) {
        delete Extra_guess;
        Extra_guess = 0;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10006380
// Destructor that empties the value table, freeing all stored values and extra data.
ValTable_guess::~ValTable_guess()
{
    ClearValues_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10006400
// Switches the game display between fullscreen and windowed mode.
void ToggleFullscreen_guess()
{
    if (g_display_guess != 0)
        SetFullscreen_guess(g_display_guess->Fullscreen_guess == 0);
}

// Export: forwards its two arguments to new_dll_main with 0x9C0.
int __cdecl new_dll_main(int a_guess, int b_guess, int c_guess);

// FUNCTION: TITANIUM_EQMAIN 0x10006B00
// DLL entry stub that forwards to new_dll_main with a fixed size argument.
void __cdecl dll_main(int a_guess, int b_guess)
{
    new_dll_main(a_guess, b_guess, 0x9c0);
}

// CXStr with one member at 0x10044320 (not in the shared header); the callee takes a CXStr by reference.
struct CXStrAppend_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044320 CXStrAppend_guess::Append_guess
    void Append_guess(const CXStr& x_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10006B20
// Joins two strings, returning the first followed by the second.
CXStr CXStrJoin_guess(const CXStr& a_guess, const CXStr& b_guess)
{
    CXStr r_guess(a_guess);
    ((CXStrAppend_guess*)&r_guess)->Append_guess(b_guess);
    return r_guess;
}

struct StrIntPair_guess {
    /*0x00*/ CXStr Name;
    /*0x04*/ int Value;

    StrIntPair_guess() : Value(0) {}
    StrIntPair_guess(CXStr name, int value);
};

// FUNCTION: TITANIUM_EQMAIN 0x10006BD0
// Constructs a name/integer pair from a string and a number.
StrIntPair_guess::StrIntPair_guess(CXStr name, int value)
{
    Name = name;
    Value = value;
}

// An int, two CXStr and a flag: the ctor copies each argument into its member.
struct CtorRec_guess {
    /*0x00*/ int A_guess;
    /*0x04*/ CXStr B_guess;
    /*0x08*/ CXStr C_guess;
    /*0x0C*/ bool D_guess;

    CtorRec_guess(int a_guess, CXStr b_guess, CXStr c_guess, bool d_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10006C40
// Stores an id, two strings and a flag into a new record.
CtorRec_guess::CtorRec_guess(int a_guess, CXStr b_guess, CXStr c_guess, bool d_guess)
{
    A_guess = a_guess;
    B_guess = b_guess;
    C_guess = c_guess;
    D_guess = d_guess;
}

struct CopyRec_guess {
    /*0x00*/ int Id_guess;
    /*0x04*/ CXStr Name_guess;
    /*0x08*/ CXStr Text_guess;
    /*0x0C*/ unsigned char Flag_guess;

    CopyRec_guess* Assign_guess(const CopyRec_guess& other);
};

// FUNCTION: TITANIUM_EQMAIN 0x10006CF0
// Copies the id, name, text and flag of another record into this one.
CopyRec_guess* CopyRec_guess::Assign_guess(const CopyRec_guess& other)
{
    Id_guess = other.Id_guess;
    Name_guess = other.Name_guess;
    Text_guess = other.Text_guess;
    Flag_guess = other.Flag_guess;
    return this;
}

// Eight CXStr slots, 0x20 bytes: the copy constructor copies each slot with the inline CXStr copy.
struct StrSet8_guess {
    /*0x00*/ CXStr P0_guess;
    /*0x04*/ CXStr P4_guess;
    /*0x08*/ CXStr P8_guess;
    /*0x0C*/ CXStr Pc_guess;
    /*0x10*/ CXStr P10_guess;
    /*0x14*/ CXStr P14_guess;
    /*0x18*/ CXStr P18_guess;
    /*0x1C*/ CXStr P1c_guess;

    StrSet8_guess(const StrSet8_guess& other);
    ~StrSet8_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100092F0
// Copy constructor that duplicates the eight strings of another string set.
StrSet8_guess::StrSet8_guess(const StrSet8_guess& other)
    : P0_guess(other.P0_guess), P4_guess(other.P4_guess), P8_guess(other.P8_guess),
      Pc_guess(other.Pc_guess), P10_guess(other.P10_guess), P14_guess(other.P14_guess),
      P18_guess(other.P18_guess), P1c_guess(other.P1c_guess)
{
}

struct CopyWide_guess {
    /*0x00*/ unsigned char B0_guess;
    /*0x01*/ unsigned char B1_guess;
    /*0x02*/ unsigned char B2_guess;
    /*0x03*/ unsigned char B3_guess;
    /*0x04*/ unsigned char B4_guess;
    /*0x06*/ short W6_guess;
    /*0x08*/ CXStr S8_guess;
    /*0x0C*/ CXStr Sc_guess;
    /*0x10*/ CXStr S10_guess;
    /*0x14*/ int Pad14_guess;
    /*0x18*/ int I18_guess;
    /*0x1C*/ int I1c_guess;

    CopyWide_guess()
    {
        B4_guess = 1;
        B3_guess = 1;
        W6_guess = 0x76c;
        B0_guess = 0;
        B1_guess = 0;
        B2_guess = 0;
        I18_guess = 0;
        I1c_guess = 0;
    }
    CopyWide_guess(const CopyWide_guess& other);
    ~CopyWide_guess();
    CopyWide_guess* Assign_guess(CopyWide_guess other);
};

// FUNCTION: TITANIUM_EQMAIN 0x10006DC0
// Copy constructor duplicating another wide record's flags, strings and integers.
CopyWide_guess::CopyWide_guess(const CopyWide_guess& other)
    : B0_guess(other.B0_guess), B1_guess(other.B1_guess), B2_guess(other.B2_guess),
      B3_guess(other.B3_guess), B4_guess(other.B4_guess), W6_guess(other.W6_guess),
      S8_guess(other.S8_guess), Sc_guess(other.Sc_guess), S10_guess(other.S10_guess),
      I18_guess(other.I18_guess), I1c_guess(other.I1c_guess)
{
}

// Three CXStr at +0x08, +0x0C, +0x10: the destructor is their cleanup (each ~CXStr inline).
// FUNCTION: TITANIUM_EQMAIN 0x10006D30
// Trivial destructor for the record holding three strings and two integers.
CopyWide_guess::~CopyWide_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1000A480
// Copies the flags, strings and integers of another wide record onto this one.
CopyWide_guess* CopyWide_guess::Assign_guess(CopyWide_guess other)
{
    B4_guess = other.B4_guess;
    B3_guess = other.B3_guess;
    B0_guess = other.B0_guess;
    B1_guess = other.B1_guess;
    W6_guess = other.W6_guess;
    B2_guess = other.B2_guess;
    Sc_guess = other.Sc_guess;
    S8_guess = other.S8_guess;
    I18_guess = other.I18_guess;
    I1c_guess = other.I1c_guess;
    return this;
}

// A 0x40-byte record: an int, three CXStr, the CopyWide sub-object at +0x10, two ints and two CXStr.
struct BigRec_guess {
    /*0x00*/ int A0_guess;
    /*0x04*/ CXStr S4_guess;
    /*0x08*/ CXStr S8_guess;
    /*0x0C*/ CXStr Sc_guess;
    /*0x10*/ CopyWide_guess T10_guess;
    /*0x30*/ int I30_guess;
    /*0x34*/ int I34_guess;
    /*0x38*/ CXStr S38_guess;
    /*0x3C*/ CXStr S3c_guess;

    BigRec_guess()
    {
        A0_guess = -1;
        I30_guess = 0;
    }
    BigRec_guess* Assign_guess(const BigRec_guess& src);
    ~BigRec_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1000A520
// Copies a whole big record, including its nested wide record, onto this one.
BigRec_guess* BigRec_guess::Assign_guess(const BigRec_guess& src)
{
    A0_guess = src.A0_guess;
    S4_guess = src.S4_guess;
    S8_guess = src.S8_guess;
    Sc_guess = src.Sc_guess;
    T10_guess.Assign_guess(src.T10_guess);
    I30_guess = src.I30_guess;
    I34_guess = src.I34_guess;
    S38_guess = src.S38_guess;
    S3c_guess = src.S3c_guess;
    return this;
}

// The record's implicit cleanup: its CXStr members and the CopyWide sub-object, reverse order.
// FUNCTION: TITANIUM_EQMAIN 0x10006E60
// Trivial destructor for the big record type.
BigRec_guess::~BigRec_guess()
{
}

// Eight CXStr members, destroyed from +0x1C down to +0x0: the implicit cleanup.
// FUNCTION: TITANIUM_EQMAIN 0x10006F40
// Trivial destructor for the eight-string set type.
StrSet8_guess::~StrSet8_guess()
{
}

struct LoginAppBase_guess {
    virtual void Slot0_guess();
    ~LoginAppBase_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x100B87D8 ??_7LoginAppBase_guess@@6B@

// FUNCTION: TITANIUM_EQMAIN 0x10007060
// Empty destructor for the login application base class.
LoginAppBase_guess::~LoginAppBase_guess()
{
}

// A stub whose only code is destroying two by-value CXStr parameters.
struct TwoStrStub_guess {
    void Notify_guess(int a_guess, int b_guess, CXStr text_guess, CXStr text2_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10007070
void TwoStrStub_guess::Notify_guess(int a_guess, int b_guess, CXStr text_guess, CXStr text2_guess)
{
}

struct ArgStub5_guess {
    void Notify_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess, int d_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100070E0
void ArgStub5_guess::Notify_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess, int d_guess)
{
}

struct ArgStub11_guess {
    void Notify_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess, int d_guess, int e_guess, int f_guess, int g_guess, int h_guess, int i_guess, int j_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10007100
void ArgStub11_guess::Notify_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess, int d_guess, int e_guess, int f_guess, int g_guess, int h_guess, int i_guess, int j_guess)
{
}

struct ArgStub6_guess {
    void Notify_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess, CXStr text2_guess, int d_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10007120
void ArgStub6_guess::Notify_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess, CXStr text2_guess, int d_guess)
{
}

// 48 bytes of by-value arguments: an int, an int, a CXStr at +0x0C, an 8-CXStr block at +0x10 and an int.
// The body is their cleanup: the inline ~CXStr, then the StrSet8 dtor.
struct ArgStubSet_guess {
    void Notify_guess(int a_guess, int b_guess, CXStr text_guess, StrSet8_guess set_guess, int c_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10007190
// Empty notification stub: ignores two integers, a string, an eight-string set and an integer.
void ArgStubSet_guess::Notify_guess(int a_guess, int b_guess, CXStr text_guess, StrSet8_guess set_guess, int c_guess)
{
}

// Destroys two by-value CXStr parameters; no other code.
struct TwoStrStub2_guess {
    void Notify_guess(int a_guess, int b_guess, CXStr text_guess, CXStr text2_guess, int c_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100071F0
// Empty notification stub: ignores two integers, two strings and one more integer.
void TwoStrStub2_guess::Notify_guess(int a_guess, int b_guess, CXStr text_guess, CXStr text2_guess, int c_guess)
{
}

struct ArgStub5b_guess {
    void Notify_guess(int a_guess, int b_guess, int c_guess, CXStr text_guess, int d_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10007260
// Empty notification stub: ignores three integers, a string and another integer.
void ArgStub5b_guess::Notify_guess(int a_guess, int b_guess, int c_guess, CXStr text_guess, int d_guess)
{
}

struct ArgStub1_guess {
    void Notify_guess(CXStr text_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10007290
// Empty notification stub: ignores its single string argument.
void ArgStub1_guess::Notify_guess(CXStr text_guess)
{
}

// CXStr members of the client, by address: find a char, slice a string, read an int.
struct CXStrOps_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043990 CXStrOps_guess::Find_guess
    bool Find_guess(char c_guess, int* pos_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10004920 CXStrOps_guess::Right_guess
    CXStr Right_guess(int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10001040 CXStrOps_guess::Left_guess
    CXStr Left_guess(int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10042C00 CXStrOps_guess::ToInt_guess
    int ToInt_guess();
    int GetLength_guess() { return Ptr != 0 ? Ptr->length : 0; }
    // EXTERNAL: TITANIUM_EQMAIN 0x10042AC0 CXStrOps_guess::GetEncoding_guess
    int GetEncoding_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A30 CXStrOps_guess::GetChar_guess
    char GetChar_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A70 CXStrOps_guess::GetWChar_guess
    unsigned short GetWChar_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044DA0 CXStrOps_guess::MakeLower_guess
    void MakeLower_guess();
};

struct CaseChecker_guess {
    void Check_guess(CXStr* text_guess);
};

// Lowercases the string when its uppercase letters outnumber its lowercase ones.
// FUNCTION: TITANIUM_EQMAIN 0x10009A00
// Lowercases the text when it has more uppercase than lowercase letters.
void CaseChecker_guess::Check_guess(CXStr* text_guess)
{
    CXStrOps_guess* str_guess = (CXStrOps_guess*)text_guess;
    int lower_guess = 0;
    int upper_guess = 0;
    for (int i = 0; i < str_guess->GetLength_guess(); i++) {
        if (str_guess->GetEncoding_guess() == 0) {
            char c_guess = str_guess->GetChar_guess(i);
            if (isalpha(c_guess)) {
                if (islower(c_guess))
                    lower_guess++;
                else
                    upper_guess++;
            }
        } else if (str_guess->GetEncoding_guess() == 1) {
            unsigned short w_guess = str_guess->GetWChar_guess(i);
            if (w_guess >= 'a' && w_guess <= 'z')
                lower_guess++;
            else if (w_guess >= 'A' && w_guess <= 'Z')
                upper_guess++;
        }
    }
    if (upper_guess > lower_guess)
        str_guess->MakeLower_guess();
}

// "name:number" text: the name before the first ':' at +0, the number after it at +4.
struct HostPort_guess {
    /*0x00*/ CXStr Name_guess;
    /*0x04*/ int Port_guess;

    HostPort_guess(const CXStr* text_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100072B0
// Splits a host:port string into a server name and numeric port.
HostPort_guess::HostPort_guess(const CXStr* text_guess) : Port_guess(0)
{
    int colon_guess = -1;
    CXStrOps_guess* view_guess = (CXStrOps_guess*)text_guess;
    if (view_guess->Find_guess(':', &colon_guess)) {
        int len_guess = text_guess->Ptr != 0 ? text_guess->Ptr->length : 0;
        CXStr tail_guess = view_guess->Right_guess(len_guess - colon_guess - 1);
        Port_guess = ((CXStrOps_guess*)&tail_guess)->ToInt_guess();
        Name_guess = view_guess->Left_guess(colon_guess);
    }
}

// Settings store at 0x100F96A8 (its methods ignore `this`): the dirty flag is at +0x20.
struct Settings_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001B9B0 Settings_guess::GetBool_guess
    bool GetBool_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, int arg_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001C3E0 Settings_guess::SetBool_guess
    void SetBool_guess(CXStr section_guess, CXStr key_guess, int value_guess, int arg_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001C060 Settings_guess::SetString_guess
    void SetString_guess(CXStr section_guess, CXStr key_guess, CXStr value_guess, int arg_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001B720 Settings_guess::GetInt_guess
    int GetInt_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, int arg_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001C2B0 Settings_guess::PutInt64_guess
    bool PutInt64_guess(CXStr section_guess, CXStr key_guess, __int64 value_guess, bool replace_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001B860 Settings_guess::GetInt64_guess
    __int64 GetInt64_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, int arg_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001C180 Settings_guess::PutInt_guess
    bool PutInt_guess(CXStr section_guess, CXStr key_guess, int value_guess, int arg_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001AC00 Settings_guess::GetFlag_guess
    unsigned char GetFlag_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001AB80 Settings_guess::Save_guess
    bool Save_guess(CXStr path_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001BFD0 Settings_guess::Load_guess
    bool Load_guess(CXStr path_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001B5D0 Settings_guess::GetString_guess
    CXStr GetString_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, bool add_guess);

    /*0x00*/ char pad_00_guess[0x18];
    /*0x18*/ int sections_18_guess;
    /*0x1C*/ char pad_1c_guess[4];
    /*0x20*/ unsigned char dirty_20_guess;
};

#define g_settings_guess EQ_GLOBAL(Settings_guess, 0x100F96A8)
#define g_settings109c_guess EQ_GLOBAL(Settings_guess, 0x100F109C)

// INI paths of the five stores, as CXStr handles.
#define g_path96a4_guess EQ_GLOBAL(CXStr, 0x100F96A4)
#define g_path10d0_guess EQ_GLOBAL(CXStr, 0x100F10D0)
#define g_path10d4_guess EQ_GLOBAL(CXStr, 0x100F10D4)
#define g_path10d8_guess EQ_GLOBAL(CXStr, 0x100F10D8)
#define g_path10dc_guess EQ_GLOBAL(CXStr, 0x100F10DC)

// The login screen owns three more settings stores at +0x2C, +0x50 and +0x74.
struct SettingsOwner_guess {
    /*0x00*/ char pad0_guess[0x2C];
    /*0x2C*/ Settings_guess Settings2c_guess;
    /*0x50*/ Settings_guess Settings50_guess;
    /*0x74*/ Settings_guess Settings74_guess;

    void SaveAll_guess();
};

struct SWarning_guess {
    bool HasRead_guess();
    void SetRead_guess(int value_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100073A0
// Reports whether the software warning is still unread (negated settings flag).
bool SWarning_guess::HasRead_guess()
{
    return !g_settings_guess.GetBool_guess("MISC", "HasReadSWarning", "false", 1);
}

// FUNCTION: TITANIUM_EQMAIN 0x10007430
// Records in settings whether the software warning has been acknowledged.
void SWarning_guess::SetRead_guess(int value_guess)
{
    g_settings_guess.SetBool_guess("MISC", "HasReadSWarning", value_guess, 1);
}

// FUNCTION: TITANIUM_EQMAIN 0x100074A0
// Reports whether web order number n has not been viewed yet (negated settings flag).
bool __stdcall HasViewedWebOrder_guess(int n_guess)
{
    char buf_guess[4100];
    sprintf(buf_guess, "HasViewedWebOrder%d", n_guess);
    return !g_settings_guess.GetBool_guess("MISC", buf_guess, "false", 1);
}

// A BigRec-derived record with no members of its own: its dtor is the base dtor, a tail jump.
struct DerivedRec_guess : BigRec_guess {
    ~DerivedRec_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10007590
// Empty destructor for the derived big-record type.
DerivedRec_guess::~DerivedRec_guess()
{
}

// The object at +0x250 in its owner: two CXStr members with a gap at +0x20.
// The destructor is their implicit cleanup, 0x24 first (reverse declaration order).
struct DualStr_guess {
    /*0x000*/ PROCESS_INFORMATION Proc_guess;
    /*0x010*/ int F10_guess;
    /*0x014*/ int F14_guess;
    /*0x018*/ int F18_guess;
    /*0x01C*/ CXStr First_guess;
    /*0x020*/ unsigned char Gap_guess;
    /*0x021*/ char pad21_guess[3];
    /*0x024*/ CXStr Second_guess;
    /*0x028*/ int F28_guess;
    /*0x02C*/ int F2c_guess;
    /*0x030*/ int F30_guess;
    /*0x034*/ unsigned char F34_guess;
    /*0x035*/ char pad35_guess[3];

    DualStr_guess()
    {
        Gap_guess = 0;
        F28_guess = -1;
    }
    ~DualStr_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100075A0
// Empty destructor for the two-string process record.
DualStr_guess::~DualStr_guess()
{
}

struct SrvSelect_guess {
    /*0x000*/ char pad0_guess[0xA8];
    /*0x0A8*/ int A8_guess;
    /*0x0AC*/ int Ac_guess;
    /*0x0B0*/ char padb0_guess[0x32C - 0xB0];
    /*0x32C*/ bool Flag_guess;
    /*0x32D*/ char pad32d_guess[3];
    /*0x330*/ int V330_guess;

    void Set330_guess(int v);
    int* GetA8_guess();
    int* GetAc_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10007610
// Sets the value at offset 0x330 and clears the following boolean flag.
void SrvSelect_guess::Set330_guess(int v)
{
    V330_guess = v;
    Flag_guess = false;
}

struct SrvSelectText_guess {
    /*0x000*/ char pad0_guess[0xA8];
    /*0x0A8*/ CXStr Value_guess;
    /*0x0AC*/ CXStr Value2_guess;
    /*0x0B0*/ CXStr Name_guess;
    /*0x0B4*/ CXStr Text_guess;

    void SetName_guess(CXStr name);
    void SetText_guess(CXStr text);
    void SetValue_guess(CXStr value);
    void SetValue2_guess(CXStr value);
};

// FUNCTION: TITANIUM_EQMAIN 0x10007650
// Stores a new name in the server-select text record.
void SrvSelectText_guess::SetName_guess(CXStr name)
{
    Name_guess = name;
}

// FUNCTION: TITANIUM_EQMAIN 0x100076B0
// Stores a new text line in the server-select text record.
void SrvSelectText_guess::SetText_guess(CXStr text)
{
    Text_guess = text;
}

struct IfaceB_guess;
struct LoginInfo_guess;

struct LoginState_guess {
    /*0x000*/ char pad0_guess[0xBC];
    /*0x0BC*/ CXStr Name_guess;
    /*0x0C0*/ int Id_guess;
    /*0x0C4*/ char padc4_guess[0xCC - 0xC4];
    /*0x0CC*/ bool Flag_guess;
    /*0x0CD*/ char padcd_guess[0x288 - 0xCD];
    /*0x288*/ int V1078_guess;
    /*0x28C*/ int V107c_guess;
    /*0x290*/ char pad290_guess[0x2DC - 0x290];
    /*0x2DC*/ unsigned char F1_guess;
    /*0x2DD*/ unsigned char F2_guess;
    /*0x2DE*/ char pad2de_guess[0x2FC - 0x2DE];
    /*0x2FC*/ int A_guess[5];
    /*0x310*/ char pad310_guess[0x31C - 0x310];
    /*0x31C*/ int B_guess[4];

    // EXTERNAL: TITANIUM_EQMAIN 0x10023360 LoginState_guess::~LoginState_guess
    ~LoginState_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10022AD0 LoginState_guess::GetStatus_guess
    int GetStatus_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10022B10 LoginState_guess::SendString_guess
    void SendString_guess(const char* value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10022C30 LoginState_guess::GetValue10_guess
    int GetValue10_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10022C80 LoginState_guess::GetEntry_guess
    void* GetEntry_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100231F0 LoginState_guess::Poll_guess
    void Poll_guess();

    CXStr* GetName_guess();
    int GetId_guess();
    void OnLogin_guess(bool flag, int code_guess, CXStr text, LoginInfo_guess* info, int extra_guess);
};

// The object at 0x100F1084; its Get_guess builds the local machine's address string.
struct LocalAddr_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10011650 LocalAddr_guess::Get_guess
    CXStr Get_guess();
};

#define g_localAddr_guess EQ_GLOBAL(LocalAddr_guess*, 0x100F1084)

struct MainObj_guess {
    CXStr GetName_guess();
};

// The login manager's name is the local address (the object it asks is a global).
// FUNCTION: TITANIUM_EQMAIN 0x10007730
// Returns the local address object's name, or an empty string when it is unset.
CXStr MainObj_guess::GetName_guess()
{
    CXStr name;
    if (g_localAddr_guess != 0) {
        name = g_localAddr_guess->Get_guess();
    }
    return name;
}

struct Sub_guess {
    /*0x000*/ char pad0_guess[0xC8];
    /*0x0C8*/ int C8_guess;
    /*0x0CC*/ char padcc_guess[0x24C - 0xCC];
    /*0x24C*/ int V24c_guess;

    int* Get24c_guess();
    int GetC8_guess();
    void SetC8_guess(int v);
};

// FUNCTION: TITANIUM_EQMAIN 0x10007800
// Getter for the login manager's integer at offset 0x24C.
int* Sub_guess::Get24c_guess()
{
    return &V24c_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10007820
// Setter for the login manager's integer at offset 0xC8.
void Sub_guess::SetC8_guess(int v)
{
    C8_guess = v;
}

struct Pair7_guess {
    /*0x000*/ char pad0_guess[0xC4];
    /*0x0C4*/ int C4_guess;
    /*0x0C8*/ char padc8_guess[0xD0 - 0xC8];
    /*0x0D0*/ int D0_guess;

    int GetC4_guess();
    int* GetD0_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10007840
// Getter returning a pointer to the integer at offset 0xD0.
int* Pair7_guess::GetD0_guess()
{
    return &D0_guess;
}

// A track entry: the id at +0x00, a second value at +0x04.
struct SoundEntry_guess {
    /*0x00*/ int A_guess;
    /*0x04*/ int B_guess;
};

struct MusicOwner_guess;
struct TextList_guess;

struct Sound_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Slot4_guess();
    virtual void Stop_guess(int flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10011630 Sound_guess::IsReady_guess
    bool IsReady_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10012140 Sound_guess::StopMusicNow_guess
    void StopMusicNow_guess(int a_guess, int b_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10012F40 Sound_guess::Tick_guess
    void Tick_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100123E0 Sound_guess::Play_guess
    void Play_guess(int a_guess, int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10012540 Sound_guess::PlayMusic_guess
    void PlayMusic_guess(int a_guess, int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100124D0 Sound_guess::StopMusic_guess
    void StopMusic_guess(int a_guess, int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10012A20 Sound_guess::Reset_guess
    void Reset_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10012660 Sound_guess::Ping_guess
    void Ping_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100121B0 Sound_guess::PlayTextAt_guess
    void PlayTextAt_guess(CXStr text_guess, int a_guess, int b_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10011C70 Sound_guess::Sound_guess
    Sound_guess(MusicOwner_guess* owner_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10011640 Sound_guess::Attach_guess
    void Attach_guess(MusicOwner_guess* owner_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10012CE0 Sound_guess::PlayEntry_guess
    void PlayEntry_guess(SoundEntry_guess* entry_guess, int b_guess, int c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10011F10 Sound_guess::PlayPair_guess
    void PlayPair_guess(CXStr name_guess, CXStr text_guess, int a_guess, int b_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10012050 Sound_guess::PlayText_guess
    void PlayText_guess(CXStr text_guess, int a_guess, int b_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10012250 Sound_guess::PlayLines_guess
    void PlayLines_guess(int a_guess, int b_guess, int c_guess, TextList_guess* lines_guess,
        CXStr title_guess, int d_guess, int e_guess);

    /*0x004*/ char pad004_guess[0x194 - 0x004];
    /*0x194*/ int State194_guess;
    /*0x198*/ char pad198_guess[0x29C - 0x198];
};

#define g_sound_guess EQ_GLOBAL(Sound_guess*, 0x100F1084)

// FUNCTION: TITANIUM_EQMAIN 0x10007850
// Shuts down the global sound object: resets it, stops playback, and clears the pointer.
void ReleaseSound_guess()
{
    if (g_sound_guess) {
        g_sound_guess->Reset_guess();
        if (g_sound_guess)
            g_sound_guess->Stop_guess(1);
        g_sound_guess = 0;
    }
}

struct ExpansionNames_guess {
    /*0x000*/ char pad0_guess[0x2FC];
    /*0x2FC*/ int Mask_guess;

    CXStr GetExpansionTitle_guess(int expansion);
    CXStr GetExpansionName_guess(int expansion);
    bool ShouldShowOffer_guess(int expansion_guess, int days_guess, int views_guess, int minutes_guess);
};

// The string table object at 0x100F10C0: getString returns the text for an id.
#define g_stringTable_guess EQ_GLOBAL(StringTable, 0x100F10C0)

// The expansion's display text from the string table, by expansion bit.
// FUNCTION: TITANIUM_EQMAIN 0x10007960
// Returns the localized expansion title string for one expansion bit (Kunark through Depths).
CXStr ExpansionNames_guess::GetExpansionTitle_guess(int expansion)
{
    CXStr name_guess;
    switch (expansion) {
    case 0x2: name_guess = g_stringTable_guess.getString(0xbbf, 0); break;
    case 0x4: name_guess = g_stringTable_guess.getString(0xbc0, 0); break;
    case 0x8: name_guess = g_stringTable_guess.getString(0xbc1, 0); break;
    case 0x10: name_guess = g_stringTable_guess.getString(0xbc2, 0); break;
    case 0x20: name_guess = g_stringTable_guess.getString(0xbc4, 0); break;
    case 0x40: name_guess = g_stringTable_guess.getString(0xbc6, 0); break;
    case 0x80: name_guess = g_stringTable_guess.getString(0xbd7, 0); break;
    case 0x100: name_guess = g_stringTable_guess.getString(0xbd9, 0); break;
    case 0x200: name_guess = g_stringTable_guess.getString(0xbdc, 0); break;
    case 0x400: name_guess = g_stringTable_guess.getString(0xbe0, 0); break;
    }
    return name_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10007AD0
// Maps an expansion bit to its short expansion name string (Kunark, Velious, ... Depths).
CXStr ExpansionNames_guess::GetExpansionName_guess(int expansion)
{
    CXStr name;
    switch (expansion) {
    case 0x2: name = "Kunark"; break;
    case 0x4: name = "Velious"; break;
    case 0x8: name = "Luclin"; break;
    case 0x10: name = "PoP"; break;
    case 0x20: name = "LoY"; break;
    case 0x40: name = "LDoN"; break;
    case 0x80: name = "Gates"; break;
    case 0x100: name = "Omens"; break;
    case 0x200: name = "Dragons"; break;
    case 0x400: name = "Depths"; break;
    }
    return name;
}

struct ExpansionFullNames_guess {
    CXStr GetFullName_guess(int expansion);
};

// FUNCTION: TITANIUM_EQMAIN 0x10007C20
// Maps an expansion bit to the full internal expansion name used by the installer.
CXStr ExpansionFullNames_guess::GetFullName_guess(int expansion)
{
    CXStr name;
    switch (expansion) {
    case 0x2: name = "Kunark"; break;
    case 0x4: name = "Velious"; break;
    case 0x8: name = "ShadowsLuclin"; break;
    case 0x10: name = "PlanesOfPower"; break;
    case 0x20: name = "LegacyOfYkesha"; break;
    case 0x40: name = "DungeonsOfNorrath"; break;
    case 0x80: name = "GatesOfDiscord"; break;
    case 0x100: name = "OmensOfWar"; break;
    case 0x200: name = "DragonsOfNorrath"; break;
    case 0x400: name = "DepthsOfDarkhollow"; break;
    }
    return name;
}

// Formats text into a CXStr: out, format, then the values.
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format_guess
void Format_guess(CXStr* out_guess, const char* format_guess, ...);

// Whether an expansion's offer should be shown: seen fewer than `views` times, not older than
// `days` days and not shown in the last `minutes` minutes.
#define g_offerTime_guess EQ_GLOBAL(__int64, 0x100F1078)

// FUNCTION: TITANIUM_EQMAIN 0x10007D70
// Decides whether to show an expansion offer from its mask, view count and offer times.
bool ExpansionNames_guess::ShouldShowOffer_guess(int expansion_guess, int days_guess, int views_guess, int minutes_guess)
{
    if (expansion_guess == 0 || (Mask_guess & expansion_guess) != 0) {
        return false;
    }
    CXStr name_guess = GetExpansionName_guess(expansion_guess);
    if (views_guess > 0) {
        CXStr key_guess;
        Format_guess(&key_guess, "%sViews", (char*)name_guess);
        if (g_settings_guess.GetInt_guess("MISC", (char*)key_guess, "0", 1) >= views_guess) {
            return false;
        }
    }
    CXStr firstKey_guess;
    CXStr lastKey_guess;
    Format_guess(&firstKey_guess, "%sFirstOffer", (char*)name_guess);
    Format_guess(&lastKey_guess, "%sLastOffer", (char*)name_guess);
    __int64 firstOffer_guess = g_settings_guess.GetInt64_guess("MISC", (char*)firstKey_guess, "0", 0);
    __int64 lastOffer_guess = g_settings_guess.GetInt64_guess("MISC", (char*)lastKey_guess, "0", 0);
    if (firstOffer_guess > 0 && days_guess > 0
        && g_offerTime_guess - firstOffer_guess > days_guess * 0x15180) {
        return false;
    }
    if (lastOffer_guess > 0 && minutes_guess > 0
        && g_offerTime_guess - lastOffer_guess < minutes_guess * 0x3c) {
        return false;
    }
    return true;
}

struct IniFile_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001BB30 IniFile_guess::GetString_guess
    const char* GetString_guess(const char* section, const char* key, const char* def, int flag_guess);
};

#define g_iniFile_guess EQ_GLOBAL(IniFile_guess, 0x100F96A8)

struct ChatOutput_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Write_guess(const char* text, const char* prefix_guess, int color_guess, const char* channel_guess, int flag_guess);
};

struct ChatLogger_guess {
    /*0x000*/ int pad0_guess;
    /*0x004*/ ChatOutput_guess Output;
    /*0x008*/ char pad8_guess[0x1E1 - 0x8];
    /*0x1E1*/ bool LogEnabled;
    /*0x1E2*/ char pad1e2_guess[2];
    /*0x1E4*/ FILE* LogFile;

    void LogChat_guess(const char* text);
    void LogChatStr_guess(const CXStr& text);
};

// FUNCTION: TITANIUM_EQMAIN 0x10008D50
// Appends a timestamped line to the chat log, opening the configured chat log file first.
void ChatLogger_guess::LogChat_guess(const char* text)
{
    if (!LogEnabled || !text)
        return;
    if (!LogFile) {
        const char* name = g_iniFile_guess.GetString_guess("Chat", "ChatLoggingFilename", "chat.txt", 1);
        if (name) {
            LogFile = fopen(name, "a");
            if (LogFile) {
                Output.Write_guess("********** Chat logging turned ON.  Warning, the chat logfile can get very large!", "", -1, "System", 1);
            } else {
                LogEnabled = false;
                Output.Write_guess("********** FAILED to open the chat logfile.  Chat logging not turned on.", "", -1, "System", 1);
            }
        }
        if (!LogFile)
            return;
    }
    time_t now;
    char buf[128];
    time(&now);
    int len = sprintf(buf, "%s", asctime(localtime(&now)));
    buf[len - 2] = 0;
    fprintf(LogFile, "[%s]  %s\n", buf, text);
    fflush(LogFile);
}

struct LoginInfo_guess {
    /*0x00*/ int pad0_guess;
    /*0x04*/ int Id_guess;
    /*0x08*/ CXStr Name_guess;
    /*0x0C*/ int padc_guess;
    /*0x10*/ unsigned char Flag_guess;
    /*0x11*/ char pad11_guess[3];
    /*0x14*/ int A_guess[5];
    /*0x28*/ int G0_guess;
    /*0x2C*/ int G1_guess;
    /*0x30*/ int B_guess[4];
};

struct PlainList_guess;

struct LoginHandler_guess {
    virtual void Slot0_guess();
    virtual bool Slot1_guess(char flag_guess);
    virtual void Slot2_guess();
    virtual void Slot3_guess(bool flag, int code_guess, CXStr a_guess, CXStr b_guess);
    virtual void Handle_guess(bool flag, int code_guess, CXStr text, LoginInfo_guess* info, int extra_guess);
    virtual void Slot05_guess(int a_guess, int b_guess, CXStr text_guess, PlainList_guess* list_guess, int c_guess);
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot0A_guess(char flag_guess, int code_guess, CXStr text_guess, CXStr* name_guess,
        CXStr text2_guess, int extra_guess);
    virtual void Slot0B_guess();
    virtual void Slot0C_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess);
    virtual void Slot0D_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess);
    virtual void Slot0E_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess);
    virtual void Slot0F_guess();
    virtual void Slot10_guess(int a_guess, int b_guess, CXStr text_guess, CXStr text2_guess, int c_guess);
    virtual void Slot11_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess, int d_guess);
    virtual void Slot12_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess, int d_guess);
    virtual void Slot13_guess(int a_guess, int b_guess, CXStr text_guess, CXStr text2_guess, int c_guess);
    virtual void Slot14_guess();
    virtual void Slot15_guess(int a_guess, int b_guess);
    virtual void Slot16_guess(int a_guess, int b_guess);
    virtual void Slot17_guess(const CXStr& text_guess);
};

// The handler's vtable slot at +0x68: 26 slots in, a one-CXStr call.
struct LoginHandler68_guess : LoginHandler_guess {
    virtual void Slot18_guess();
    virtual void Slot19_guess(int a_guess, int b_guess, int c_guess, int d_guess);
    virtual void Slot1A_guess(CXStr text_guess);
};

struct LoginMgr_guess {
    /*0x00*/ char pad0_guess[0x50];
    /*0x50*/ bool Busy_guess;
    /*0x51*/ char pad51_guess[0x70 - 0x51];

    // EXTERNAL: TITANIUM_EQMAIN 0x10015930 LoginMgr_guess::LoginMgr_guess
    LoginMgr_guess(int a_guess, int b_guess, int c_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10015DE0 LoginMgr_guess::Init_guess
    bool Init_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10015AF0 LoginMgr_guess::Shutdown_guess
    void Shutdown_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10015A70 LoginMgr_guess::~LoginMgr_guess
    ~LoginMgr_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100142F0 LoginMgr_guess::Tick_guess
    void Tick_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10014B60 LoginMgr_guess::GetHandler_guess
    LoginHandler_guess* GetHandler_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10014A10 LoginMgr_guess::Detach_guess
    void Detach_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10014460 LoginMgr_guess::Attach_guess
    void Attach_guess(LoginHandler_guess* handler_guess, CXStr name_guess, int a4_guess, CXStr a5_guess, CXStr a6_guess, int a7_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10016430 LoginMgr_guess::Lookup_guess
    bool Lookup_guess(CXStr key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014170 LoginMgr_guess::FlushInput_guess
    void FlushInput_guess(bool flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10014600 LoginMgr_guess::Request_guess
    void Request_guess(void* callback_guess, int arg_guess, int zero_guess, CXStr action_guess, CXStr section_guess, int flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100168B0 LoginMgr_guess::Process_guess
    void Process_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10017CA0 LoginMgr_guess::HandleMsg_guess
    int HandleMsg_guess(MSG* msg_guess);
};

#define g_loginMgr_guess EQ_GLOBAL(LoginMgr_guess*, 0x100F1090)
#define g_val1078_guess EQ_GLOBAL(int, 0x100F1078)
#define g_val107c_guess EQ_GLOBAL(int, 0x100F107C)
#define g_val31d0_guess EQ_GLOBAL(int, 0x100D31D0)
#define g_val31d4_guess EQ_GLOBAL(int, 0x100D31D4)

struct TickRunner_guess {
    void Run_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100078E0
// Ticks the global login manager once.
void TickRunner_guess::Run_guess()
{
    g_loginMgr_guess->Tick_guess();
}

struct Obj158_guess {
    /*0x000*/ char pad0_guess[0x158];
    /*0x158*/ int V158_guess;

    int* Get158_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x100078F0
// Returns the address of the object's field at offset 0x158; its meaning is unknown.
int* Obj158_guess::Get158_guess()
{
    return &V158_guess;
}

struct Obj178_guess {
    /*0x000*/ char pad0_guess[0x178];
    /*0x178*/ int V178_guess;

    int* Get178_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10007900
// Returns the address of the object's field at offset 0x178; its purpose is unknown.
int* Obj178_guess::Get178_guess()
{
    return &V178_guess;
}

// EXTERNAL: TITANIUM_EQMAIN 0x100A7802 _strnicmp
int __cdecl _strnicmp(const char* first, const char* second, unsigned int count);

#define g_keyCount_guess EQ_GLOBAL(int, 0x100D4110)
#define g_keyTable_guess EQ_ARRAY(const char*, 0x100D4130)

struct KeyTable_guess {
    int Find_guess(const char* key);
};

// FUNCTION: TITANIUM_EQMAIN 0x10007910
// Looks up a key by its first two characters in the global key table; returns index or 0.
int KeyTable_guess::Find_guess(const char* key)
{
    if (key != 0) {
        for (int i = 0; i < g_keyCount_guess; i++) {
            if (_strnicmp(key, g_keyTable_guess[i], 2) == 0)
                return i;
        }
    }
    return 0;
}

// A CXStr built from an __int64: its constructor formats the value (0x10043B80).
struct CXStrInt64_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043B80 CXStrInt64_guess::CXStrInt64_guess
    CXStrInt64_guess(__int64 value_guess, int width_guess, int radix_guess);
};

// The web-order offer state: a 64-bit timestamp in the settings file.
#define g_webOrderTime_guess EQ_GLOBAL(__int64, 0x100F1078)

// True when offer `n` is due: not viewed yet, viewed fewer than `minViews` times, first offer
// younger than `days`, and last offer older than `minutes`.
// FUNCTION: TITANIUM_EQMAIN 0x100080A0
// Decides whether to show a web-order offer from its view count and offer timing.
bool __stdcall ShouldShowWebOrder_guess(int n_guess, int days_guess, int minViews_guess, int minutes_guess)
{
    char buf_guess[512];
    if (n_guess != 0 && HasViewedWebOrder_guess(n_guess)) {
        if (minViews_guess > 0) {
            sprintf(buf_guess, "WebOrderViews%d", n_guess);
            if (g_settings_guess.GetInt_guess("MISC", buf_guess, "0", 1) >= minViews_guess)
                return false;
        }
        CXStr firstKey_guess;
        CXStr lastKey_guess;
        Format_guess(&firstKey_guess, "WebOrder%dFirstOffer", n_guess);
        Format_guess(&lastKey_guess, "WebOrder%dLastOffer", n_guess);
        __int64 firstOffer_guess = g_settings_guess.GetInt64_guess("MISC", (char*)firstKey_guess, "0", 0);
        __int64 lastOffer_guess = g_settings_guess.GetInt64_guess("MISC", (char*)lastKey_guess, "0", 0);
        if (firstOffer_guess > 0 && days_guess > 0) {
            if (g_webOrderTime_guess - firstOffer_guess > days_guess * 86400)
                return false;
        }
        if (lastOffer_guess > 0 && minutes_guess > 0) {
            if (g_webOrderTime_guess - lastOffer_guess < minutes_guess * 60)
                return false;
        }
        return true;
    }
    return false;
}

// Records a web-order view: ensures the first-offer key exists, stamps the last offer and bumps
// the view count under MISC.
// FUNCTION: TITANIUM_EQMAIN 0x10008600
// Records a web-order offer view: first and last offer times and incremented view count.
void __stdcall RecordWebOrder_guess(int n_guess)
{
    CXStr firstKey_guess;
    CXStr lastKey_guess;
    Format_guess(&firstKey_guess, "WebOrder%dFirstOffer", n_guess);
    Format_guess(&lastKey_guess, "WebOrder%dLastOffer", n_guess);
    CXStrInt64_guess text_guess(g_webOrderTime_guess, -1, 0x20);
    g_settings_guess.GetInt64_guess("MISC", (char*)firstKey_guess, (char*)text_guess, 1);
    g_settings_guess.PutInt64_guess("MISC", (char*)lastKey_guess, g_webOrderTime_guess, 1);
    CXStr viewsKey_guess;
    Format_guess(&viewsKey_guess, "WebOrderViews%d", n_guess);
    int views_guess = g_settings_guess.GetInt_guess("MISC", (char*)viewsKey_guess, "0", 1);
    g_settings_guess.PutInt_guess("MISC", (char*)viewsKey_guess, views_guess + 1, 1);
}

// The splash screen's last offer time: kept as text under MISC\SplashExLastOffer.
#define g_splashOffer_guess EQ_GLOBAL(__int64, 0x100F1078)

// Keys built from the expansion's name (FirstOffer, LastOffer, Views).
struct OfferLog_guess : ExpansionNames_guess {
    void NoteView_guess(int expansion);
};

// FUNCTION: TITANIUM_EQMAIN 0x10008370
// Records an expansion offer view: first and last offer times and incremented view count.
void OfferLog_guess::NoteView_guess(int expansion)
{
    CXStr name_guess = GetExpansionName_guess(expansion);
    CXStr firstKey_guess;
    CXStr lastKey_guess;
    Format_guess(&firstKey_guess, "%sFirstOffer", (char*)name_guess);
    Format_guess(&lastKey_guess, "%sLastOffer", (char*)name_guess);
    CXStrInt64_guess text_guess(g_splashOffer_guess, -1, 0x20);
    g_settings_guess.GetInt64_guess("MISC", (char*)firstKey_guess, (char*)text_guess, 1);
    g_settings_guess.PutInt64_guess("MISC", (char*)lastKey_guess, g_splashOffer_guess, 1);
    CXStr views_guess;
    Format_guess(&views_guess, "%sViews", (char*)name_guess);
    int v_guess = g_settings_guess.GetInt_guess("MISC", (char*)views_guess, "0", 1);
    g_settings_guess.PutInt_guess("MISC", (char*)views_guess, v_guess + 1, 1);
}

// FUNCTION: TITANIUM_EQMAIN 0x10008850
// Saves the current splash-offer time as SplashExLastOffer in the MISC settings.
void SaveSplashExLastOffer_guess()
{
    CXStr key_guess;
    Format_guess(&key_guess, "SplashExLastOffer");
    CXStrInt64_guess text_guess(g_splashOffer_guess, -1, 0x20);
    g_settings_guess.PutInt64_guess("MISC", (char*)key_guess, g_splashOffer_guess, 1);
}

struct ProcEnv_guess {
    /*0x000*/ char Pad_guess[0x6D0];
    /*0x6D0*/ char Exe_guess[0x20];
    /*0x6F0*/ char CmdLine_guess[0x100];
};

struct ProcLauncher_guess {
    /*0x00*/ int Pad0_guess[2];
    /*0x08*/ ProcEnv_guess* Env_guess;

    void Start_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10008940
// Launches EverQuest.exe, or TestEverQuest.exe for a test build, with the stored command line.
void ProcLauncher_guess::Start_guess()
{
    STARTUPINFOA si;
    PROCESS_INFORMATION pi;
    memset(&si, 0, sizeof(si));
    si.cb = sizeof(si);
    si.dwXSize = 800;
    si.dwYSize = 600;
    si.dwFlags = 3;
    si.wShowWindow = 5;
    int r = _strnicmp("test", Env_guess->Exe_guess, 4);
    const char* app = (r == 0) ? "TestEverQuest.exe" : "EverQuest.exe";
    CreateProcessA(app, Env_guess->CmdLine_guess, 0, 0, TRUE, 8, 0, 0, &si, &pi);
}

// The config file name the installer reads: 0x100B8A50 holds "...".
#define g_eqpConfig_guess EQ_ARRAY(char, 0x100B8A50)
// The installer command line format: 0x100B8A1C.
#define g_installerFormat_guess EQ_ARRAY(char, 0x100B8A1C)

// The installer's start time: a 64-bit value in two dwords at 0x100F1078.
#define g_installStart_guess EQ_GLOBAL(__int64, 0x100F1078)

struct InstallerLaunch_guess : ExpansionFullNames_guess {
    bool Launch_guess(int expansion);
};

// FUNCTION: TITANIUM_EQMAIN 0x100089D0
// Launches the expansion installer for an expansion and waits up to five seconds for it.
bool InstallerLaunch_guess::Launch_guess(int expansion)
{
    STARTUPINFOA si;
    PROCESS_INFORMATION pi;
    char cmd[1024];
    DWORD exitCode;
    memset(&si, 0, sizeof(si));
    si.cb = sizeof(si);
    si.dwXSize = 800;
    si.dwYSize = 600;
    si.dwFlags = 3;
    si.wShowWindow = 5;
    DWORD attr = GetFileAttributesA(g_eqpConfig_guess);
    if (attr & 1)
        SetFileAttributesA(g_eqpConfig_guess, attr & 0xfffffffe);
    CXStr full = GetFullName_guess(expansion);
    sprintf(cmd, g_installerFormat_guess, (char*)full);
    if (!CreateProcessA(0, cmd, 0, 0, TRUE, 8, 0, 0, &si, &pi))
        return false;
    __int64 start = g_installStart_guess;
    __int64 elapsed = time(0) - start;
    while (elapsed < 5) {
        if (!GetExitCodeProcess(pi.hProcess, &exitCode) || exitCode != 0x103)
            break;
        elapsed = time(0) - start;
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10008E70
// Thunk: forwards login notification slot 0 to the current login handler.
void ForwardSlot0_guess()
{
    LoginHandler_guess* handler = g_loginMgr_guess->GetHandler_guess();
    if (handler)
        handler->Slot0_guess();
}

// Text at +0x24C (a CXStr), a flag at +0x2C9.
struct LoginNotifyTarget_guess {
    /*0x000*/ char pad0_guess[0x24C];
    /*0x24C*/ CXStr Text_guess;
    /*0x250*/ char pad250_guess[0x2C9 - 0x250];
    /*0x2C9*/ bool Flag_guess;

    void Notify_guess(bool flag, int code_guess, CXStr a_guess, CXStr b_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10008E90
// Stores the login reply text or flag, then forwards the event to login handler slot 3.
void LoginNotifyTarget_guess::Notify_guess(bool flag, int code_guess, CXStr a_guess, CXStr b_guess)
{
    if (flag) {
        Text_guess = b_guess;
    } else {
        Flag_guess = true;
    }
    LoginHandler_guess* handler = g_loginMgr_guess->GetHandler_guess();
    if (handler) {
        handler->Slot3_guess(flag, code_guess, a_guess, b_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10008F90
// Copies a login reply into the login state, plays the login sound and forwards it to the handler.
void LoginState_guess::OnLogin_guess(bool flag, int code_guess, CXStr text, LoginInfo_guess* info, int extra_guess)
{
    g_loginMgr_guess->Busy_guess = true;
    Flag_guess = flag;
    Id_guess = info->Id_guess;
    Name_guess = info->Name_guess;
    F1_guess = info->Flag_guess;
    F2_guess = info->Flag_guess;
    A_guess[0] = info->A_guess[0];
    A_guess[1] = info->A_guess[1];
    A_guess[2] = info->A_guess[2];
    A_guess[3] = info->A_guess[3];
    A_guess[4] = info->A_guess[4];
    g_val31d4_guess = info->G1_guess;
    g_val31d0_guess = info->G0_guess;
    B_guess[0] = info->B_guess[0];
    B_guess[1] = info->B_guess[1];
    B_guess[2] = info->B_guess[2];
    B_guess[3] = info->B_guess[3];
    if (Flag_guess) {
        g_sound_guess->Play_guess(0, 0x78);
        V1078_guess = g_val1078_guess;
        V107c_guess = g_val107c_guess;
    }
    LoginHandler_guess* handler = g_loginMgr_guess->GetHandler_guess();
    if (handler)
        handler->Handle_guess(flag, code_guess, text, info, extra_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10009110
// Thunk: forwards login notification slot 0C to the current login handler.
void __stdcall ForwardSlot0C_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess)
{
    LoginHandler_guess* handler = g_loginMgr_guess->GetHandler_guess();
    if (handler)
        handler->Slot0C_guess(a_guess, b_guess, text_guess, c_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100091B0
// Thunk: forwards login notification slot 0D to the current login handler.
void __stdcall ForwardSlot0D_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess)
{
    LoginHandler_guess* handler = g_loginMgr_guess->GetHandler_guess();
    if (handler)
        handler->Slot0D_guess(a_guess, b_guess, text_guess, c_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10009250
// Thunk: forwards login notification slot 0E to the current login handler.
void __stdcall ForwardSlot0E_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess)
{
    LoginHandler_guess* handler = g_loginMgr_guess->GetHandler_guess();
    if (handler)
        handler->Slot0E_guess(a_guess, b_guess, text_guess, c_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10009410
// Thunk: forwards login notification slot 10 to the current login handler.
void __stdcall ForwardSlot10_guess(int a_guess, int b_guess, CXStr text_guess, CXStr text2_guess, int c_guess)
{
    LoginHandler_guess* handler = g_loginMgr_guess->GetHandler_guess();
    if (handler)
        handler->Slot10_guess(a_guess, b_guess, text_guess, text2_guess, c_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100094F0
// Thunk: forwards login notification slot 11 to the current login handler.
void __stdcall ForwardSlot11_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess, int d_guess)
{
    LoginHandler_guess* handler = g_loginMgr_guess->GetHandler_guess();
    if (handler)
        handler->Slot11_guess(a_guess, b_guess, text_guess, c_guess, d_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10009590
// Thunk: forwards login notification slot 12 to the current login handler.
void __stdcall ForwardSlot12_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess, int d_guess)
{
    LoginHandler_guess* handler = g_loginMgr_guess->GetHandler_guess();
    if (handler)
        handler->Slot12_guess(a_guess, b_guess, text_guess, c_guess, d_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10009770
// Thunk: forwards login notification slot 13 to the current login handler.
void __stdcall ForwardSlot13_guess(int a_guess, int b_guess, CXStr text_guess, CXStr text2_guess, int c_guess)
{
    LoginHandler_guess* handler = g_loginMgr_guess->GetHandler_guess();
    if (handler)
        handler->Slot13_guess(a_guess, b_guess, text_guess, text2_guess, c_guess);
}

// EXTERNAL: TITANIUM_EQMAIN 0x100207B0 HashCXStr_guess
unsigned int HashCXStr_guess(const StrIntPair_guess& key, int flag_guess);

struct StrIntEntry_guess {
    /*0x00*/ StrIntPair_guess Data;
    /*0x08*/ unsigned int Hash;

};

// The string used for the compare: CXStr-derived, Compare is 0x100450D0 (tu_013).
struct CXStrCompare_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x100450D0 CXStrCompare_guess::Compare_guess
    int Compare_guess(const CXStr& other_guess, int ignoreCase_guess) const;
};

// A chain node: name, value and the entry's hash at +8, the bucket hash at +0xC, next at +0x10.
struct StrIntChainNode_guess {
    /*0x00*/ CXStr Name_guess;
    /*0x04*/ int Value_guess;
    /*0x08*/ unsigned int EntryHash_guess;
    /*0x0C*/ unsigned int Hash_guess;
    /*0x10*/ StrIntChainNode_guess* Next_guess;

    StrIntChainNode_guess() : Value_guess(0), EntryHash_guess(-1) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 StrIntChainNode_guess::~StrIntChainNode_guess
    ~StrIntChainNode_guess();
};

// Bucket table at StrIntMap+0x1D0: buckets at +0, bucket count at +4, count at +8, used buckets at +0xC.
struct StrIntTable_guess {
    /*0x00*/ StrIntChainNode_guess** Buckets_guess;
    /*0x04*/ unsigned int BucketCount_guess;
    /*0x08*/ int Count_guess;
    /*0x0C*/ int UsedCount_guess;

    void Add_guess(StrIntEntry_guess* entry, unsigned int hash);
    bool Remove_guess(StrIntEntry_guess* entry, unsigned int hash);
    void Clear_guess();
    void Destroy_guess();
    void Resize_guess(int newSize_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1000C9B0
// Inserts a string/int entry into the hash table bucket chain and updates its counts.
void StrIntTable_guess::Add_guess(StrIntEntry_guess* entry, unsigned int hash)
{
    StrIntChainNode_guess* node = new StrIntChainNode_guess;
    node->Name_guess = entry->Data.Name;
    node->Value_guess = entry->Data.Value;
    node->EntryHash_guess = entry->Hash;
    node->Hash_guess = hash;
    unsigned int idx = hash % BucketCount_guess;
    StrIntChainNode_guess* head = Buckets_guess[idx];
    if (head == 0) {
        node->Next_guess = 0;
        Buckets_guess[idx] = node;
        UsedCount_guess++;
        Count_guess++;
    } else {
        node->Next_guess = head;
        Buckets_guess[idx] = node;
        Count_guess++;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1000CA40
// Removes the matching name/value entry from the string-to-int table.
bool StrIntTable_guess::Remove_guess(StrIntEntry_guess* entry, unsigned int hash)
{
    unsigned int idx = hash % BucketCount_guess;
    StrIntChainNode_guess* node = Buckets_guess[idx];
    StrIntChainNode_guess** link = &Buckets_guess[idx];
    while (node != 0) {
        if (node->EntryHash_guess == entry->Hash
            && ((CXStrCompare_guess&)node->Name_guess).Compare_guess(entry->Data.Name, 1) == 0
            && node->Hash_guess == hash) {
            *link = node->Next_guess;
            delete node;
            Count_guess--;
            if (Buckets_guess[idx] == 0)
                UsedCount_guess--;
            return true;
        }
        link = &node->Next_guess;
        node = *link;
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1000CAD0
// Empties the string-to-int table, deleting every entry it holds.
void StrIntTable_guess::Clear_guess()
{
    for (int i = 0; i < (int)BucketCount_guess; i++) {
        StrIntChainNode_guess* node = Buckets_guess[i];
        if (node) {
            UsedCount_guess--;
            do {
                StrIntChainNode_guess* next = node->Next_guess;
                delete node;
                Count_guess--;
                node = next;
            } while (node);
            Buckets_guess[i] = 0;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1000D9D0
// Destroys the string-to-int table, deleting all entries and its storage.
void StrIntTable_guess::Destroy_guess()
{
    Clear_guess();
    delete Buckets_guess;
}

struct StrIntList_guess;

struct StrIntMap_guess {
    /*0x000*/ char pad0_guess[0x1D0];
    /*0x1D0*/ StrIntTable_guess Table;

    StrIntChainNode_guess* Find_guess(const StrIntPair_guess& item);
    bool Insert_guess(const StrIntPair_guess& item);
    int Get_guess(CXStr name);
    void Load_guess(StrIntList_guess* list);
    void Apply_guess(StrIntList_guess* add_guess, StrIntList_guess* remove_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1000CDE0
// Adds a name/value pair only when that name is not already in the table.
bool StrIntMap_guess::Insert_guess(const StrIntPair_guess& item)
{
    if (!Find_guess(item)) {
        unsigned int hash = HashCXStr_guess(item, 1);
        StrIntEntry_guess entry;
        entry.Hash = hash;
        entry.Data = item;
        Table.Add_guess(&entry, hash);
        return true;
    }
    return false;
}

// A list node: the pair at 0, next at +8, a link at +0xC.
struct StrIntListNode_guess {
    /*0x00*/ StrIntPair_guess Data_guess;
    /*0x08*/ StrIntListNode_guess* Next_guess;
    /*0x0C*/ StrIntListNode_guess* Link_guess;
};

// A list with a cursor: first at 0, cur at +8, ahead at +0xC, prev at +0x10.
struct StrIntList_guess {
    /*0x00*/ StrIntListNode_guess* First_guess;
    /*0x04*/ int pad4_guess;
    /*0x08*/ StrIntListNode_guess* Cur_guess;
    /*0x0C*/ StrIntListNode_guess* Ahead_guess;
    /*0x10*/ StrIntListNode_guess* Prev_guess;

    StrIntListNode_guess* Reset_guess()
    {
        StrIntListNode_guess* node = First_guess;
        Cur_guess = node;
        Prev_guess = 0;
        Ahead_guess = node ? node->Next_guess : 0;
        return node;
    }
    StrIntListNode_guess* Step_guess()
    {
        StrIntListNode_guess* ret = 0;
        if (Cur_guess != 0) {
            StrIntListNode_guess* nx = Cur_guess->Next_guess;
            if (nx)
                ret = nx;
            Prev_guess = Cur_guess;
            Cur_guess = Cur_guess->Next_guess;
            Ahead_guess = Cur_guess ? Cur_guess->Next_guess : 0;
            return ret;
        }
        StrIntListNode_guess* head = Ahead_guess;
        if (head) {
            Cur_guess = head;
            ret = head;
            Prev_guess = head->Link_guess;
            Ahead_guess = Cur_guess->Next_guess;
        }
        return ret;
    }
};

// A sink with its handler at vtable slot 8 (+0x20).
struct ListSink_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess(StrIntList_guess* list);
};

struct ListSinkOwner_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10014B60 ListSinkOwner_guess::GetSink_guess
    ListSink_guess* GetSink_guess();
};

#define g_listSinkOwner_guess EQ_GLOBAL(ListSinkOwner_guess*, 0x100F1090)

// FUNCTION: TITANIUM_EQMAIN 0x1000CEA0
// Replaces the table's contents with all name/value pairs from a list and notifies the list sink.
void StrIntMap_guess::Load_guess(StrIntList_guess* list)
{
    Table.Clear_guess();
    for (StrIntListNode_guess* node = list->Reset_guess(); node; node = list->Step_guess())
        Insert_guess(node->Data_guess);
    ListSink_guess* sink = g_listSinkOwner_guess->GetSink_guess();
    if (sink)
        sink->Slot08_guess(list);
}

// The handler's slot 9 (+0x24) takes both lists.
struct PairListsHandler_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Slot4_guess();
    virtual void Slot5_guess();
    virtual void Slot6_guess();
    virtual void Slot7_guess();
    virtual void Slot8_guess();
    virtual void Slot9_guess(StrIntList_guess* add_guess, StrIntList_guess* remove_guess);
};

// Inserts every pair of the first list, removes from the table each pair of the second, then
// passes both lists to the login handler.
// FUNCTION: TITANIUM_EQMAIN 0x1000CF50
// Applies listed name/value additions and removals, then reports both lists to the sink.
void StrIntMap_guess::Apply_guess(StrIntList_guess* add_guess, StrIntList_guess* remove_guess)
{
    StrIntListNode_guess* cur_guess = add_guess->First_guess;
    add_guess->Cur_guess = cur_guess;
    add_guess->Prev_guess = 0;
    add_guess->Ahead_guess = cur_guess != 0 ? cur_guess->Next_guess : 0;
    while (cur_guess != 0) {
        Insert_guess(*(const StrIntPair_guess*)cur_guess);
        StrIntListNode_guess* next_guess = 0;
        if (add_guess->Cur_guess != 0) {
            if (add_guess->Cur_guess->Next_guess != 0)
                next_guess = add_guess->Cur_guess->Next_guess;
            add_guess->Prev_guess = add_guess->Cur_guess;
            add_guess->Cur_guess = add_guess->Cur_guess->Next_guess;
            add_guess->Ahead_guess = add_guess->Cur_guess != 0 ? add_guess->Cur_guess->Next_guess : 0;
        } else {
            StrIntListNode_guess* ahead_guess = add_guess->Ahead_guess;
            if (ahead_guess != 0) {
                add_guess->Cur_guess = ahead_guess;
                next_guess = ahead_guess;
                add_guess->Prev_guess = ahead_guess->Link_guess;
                add_guess->Ahead_guess = add_guess->Cur_guess->Next_guess;
            }
        }
        cur_guess = next_guess;
    }
    cur_guess = remove_guess->First_guess;
    remove_guess->Cur_guess = cur_guess;
    remove_guess->Prev_guess = 0;
    remove_guess->Ahead_guess = cur_guess != 0 ? cur_guess->Next_guess : 0;
    while (cur_guess != 0) {
        StrIntChainNode_guess* found_guess = Find_guess(*(const StrIntPair_guess*)cur_guess);
        if (found_guess != 0)
            Table.Remove_guess((StrIntEntry_guess*)found_guess, found_guess->EntryHash_guess);
        StrIntListNode_guess* next_guess = 0;
        if (remove_guess->Cur_guess != 0) {
            if (remove_guess->Cur_guess->Next_guess != 0)
                next_guess = remove_guess->Cur_guess->Next_guess;
            remove_guess->Prev_guess = remove_guess->Cur_guess;
            remove_guess->Cur_guess = remove_guess->Cur_guess->Next_guess;
            remove_guess->Ahead_guess = remove_guess->Cur_guess != 0 ? remove_guess->Cur_guess->Next_guess : 0;
        } else {
            StrIntListNode_guess* ahead_guess = remove_guess->Ahead_guess;
            if (ahead_guess != 0) {
                remove_guess->Cur_guess = ahead_guess;
                next_guess = ahead_guess;
                remove_guess->Prev_guess = ahead_guess->Link_guess;
                remove_guess->Ahead_guess = remove_guess->Cur_guess->Next_guess;
            }
        }
        cur_guess = next_guess;
    }
    ListSink_guess* sink_guess = g_listSinkOwner_guess->GetSink_guess();
    if (sink_guess != 0)
        ((PairListsHandler_guess*)sink_guess)->Slot9_guess(add_guess, remove_guess);
}

// A list node: a CXStr, then the next node at +4.
struct ChainNode_guess {
    /*0x00*/ CXStr Text_guess;
    /*0x04*/ ChainNode_guess* Next_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 ChainNode_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 ChainNode_guess::~ChainNode_guess
    ~ChainNode_guess();
};

struct ChainHead_guess {
    /*0x00*/ ChainNode_guess* First_guess;
    /*0x04*/ int Count_guess;
    /*0x08*/ int F8_guess;
    /*0x0C*/ int Fc_guess;
    /*0x10*/ int F10_guess;
    /*0x14*/ int Tail_guess;

    void Clear_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1000C7D0
// Deletes every node in the chain and resets its head, count and tail.
void ChainHead_guess::Clear_guess()
{
    ChainNode_guess* node = First_guess;
    while (node != 0) {
        ChainNode_guess* cur = node;
        node = cur->Next_guess;
        delete cur;
    }
    First_guess = 0;
    Count_guess = 0;
    Tail_guess = 0;
}

// An owner whose chain sits at +0: Clear forwards to the base, a tail call.
struct ChainOwner_guess : ChainHead_guess {
    void Clear_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1000D980
// Thunk: clears the chain owner through its ChainHead base clear routine.
void ChainOwner_guess::Clear_guess()
{
    ChainHead_guess::Clear_guess();
}

struct ListParam_guess {
    /*0x00*/ int Data_guess[6];
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C820 ListParam_guess::~ListParam_guess
    ~ListParam_guess();
};

// A node: a value, then the next and previous nodes.
struct PlainNode_guess {
    /*0x00*/ void* Value_guess;
    /*0x04*/ PlainNode_guess* Next_guess;
    /*0x08*/ PlainNode_guess* Prev_guess;

    PlainNode_guess(void* value_guess) : Next_guess(0), Prev_guess(0) { Value_guess = value_guess; }
};

struct Rec48_guess;

// A plain list: first at 0, tail at 4, an iteration cursor at 8..0x10, count at 0x14.
struct PlainList_guess {
    /*0x00*/ PlainNode_guess* First_guess;
    /*0x04*/ PlainNode_guess* Tail_guess;
    /*0x08*/ PlainNode_guess* Cur_guess;
    /*0x0C*/ PlainNode_guess* NextNode_guess;
    /*0x10*/ PlainNode_guess* PrevNode_guess;
    /*0x14*/ int Count_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10016F90 PlainList_guess::Remove_guess
    void Remove_guess(Rec48_guess* const& key_guess);
    void RemoveAll_guess();

    PlainNode_guess* GetFirst_guess()
    {
        Cur_guess = First_guess;
        PrevNode_guess = 0;
        NextNode_guess = Cur_guess ? Cur_guess->Next_guess : 0;
        return Cur_guess;
    }
    PlainNode_guess* GetNext_guess()
    {
        PlainNode_guess* result_guess = 0;
        if (Cur_guess) {
            if (Cur_guess->Next_guess)
                result_guess = Cur_guess->Next_guess;
            PrevNode_guess = Cur_guess;
            Cur_guess = Cur_guess->Next_guess;
            NextNode_guess = Cur_guess ? Cur_guess->Next_guess : 0;
        } else if (NextNode_guess) {
            Cur_guess = NextNode_guess;
            result_guess = NextNode_guess;
            PrevNode_guess = NextNode_guess->Prev_guess;
            NextNode_guess = Cur_guess->Next_guess;
        }
        return result_guess;
    }
};

// FUNCTION: TITANIUM_EQMAIN 0x1000C820
// Deletes every node in the plain list and resets its first, tail and count fields.
void PlainList_guess::RemoveAll_guess()
{
    PlainNode_guess* node_guess = First_guess;
    while (node_guess != 0) {
        PlainNode_guess* dead_guess = node_guess;
        node_guess = node_guess->Next_guess;
        delete dead_guess;
    }
    First_guess = 0;
    Tail_guess = 0;
    Count_guess = 0;
}

struct Handler_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot0A_guess();
    /*0x2C*/ virtual void Handle_guess(int a_guess, int b_guess, CXStr text_guess, ListParam_guess list_guess, int c_guess);
};

struct HandlerOwner_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10014B60 HandlerOwner_guess::GetHandler_guess
    Handler_guess* GetHandler_guess();
};

#define g_handlerOwner_guess EQ_GLOBAL(HandlerOwner_guess*, 0x100F1090)

struct Forwarder_guess {
    void Forward_guess(int a_guess, int b_guess, CXStr text_guess, ListParam_guess list_guess, int c_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1000E8F0
// Forwards a callback with its text and list arguments to the registered handler, if any.
void Forwarder_guess::Forward_guess(int a_guess, int b_guess, CXStr text_guess, ListParam_guess list_guess, int c_guess)
{
    Handler_guess* handler = g_handlerOwner_guess->GetHandler_guess();
    if (handler)
        handler->Handle_guess(a_guess, b_guess, text_guess, list_guess, c_guess);
}

// CXStr built from an int: its constructor formats the value (0x10043AD0).
struct CXStrInt_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043AD0 CXStrInt_guess::CXStrInt_guess
    CXStrInt_guess(int value_guess, int width_guess, int radix_guess);
};

struct NewsOwner_guess {
    /*0x000*/ char pad0_guess[0x280];
    /*0x280*/ int LastViewed_guess;

    bool HasNewNews_guess();
    void SaveLastViewed_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x10038F50 HashBuffer_guess
int HashBuffer_guess(const char* data_guess, int len_guess, int seed_guess);

#define g_newsBuf_guess EQ_ARRAY(char, 0x100D89D8)

// FUNCTION: TITANIUM_EQMAIN 0x10008B80
// Checks whether eqlsnews.txt changed since the last viewed news hash was saved.
bool NewsOwner_guess::HasNewNews_guess()
{
    int last_guess = g_settings_guess.GetInt_guess("NEWS", "LastViewed", "0", 1);
    FILE* fp = fopen("eqlsnews.txt", "r");
    if (fp) {
        int len_guess = fread(g_newsBuf_guess, 1, 100000, fp);
        fclose(fp);
        LastViewed_guess = HashBuffer_guess(g_newsBuf_guess, len_guess, 0);
        return last_guess != LastViewed_guess;
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x10008C70
// Saves the current news-file hash as the last viewed news marker.
void NewsOwner_guess::SaveLastViewed_guess()
{
    CXStrInt_guess value_guess(LastViewed_guess, -1, 0x20);
    g_settings_guess.SetString_guess("NEWS", "LastViewed", value_guess, 1);
}

struct FlagHolder_guess {
    /*0x000*/ char pad0_guess[0x2C8];
    /*0x2C8*/ bool Flag_guess;

    void SetFlag_guess(bool v);
};

// FUNCTION: TITANIUM_EQMAIN 0x10008D40
// Trivial setter: stores the given boolean in the flag holder's flag; its game purpose is not evident.
void FlagHolder_guess::SetFlag_guess(bool v)
{
    Flag_guess = v;
}

// FUNCTION: TITANIUM_EQMAIN 0x10009850
void __stdcall ForwardSlot21_guess(int a_guess, int b_guess)
{
    LoginHandler_guess* handler = g_loginMgr_guess->GetHandler_guess();
    if (handler)
        handler->Slot15_guess(a_guess, b_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10009870
void __stdcall ForwardSlot22_guess(int a_guess, int b_guess)
{
    LoginHandler_guess* handler = g_loginMgr_guess->GetHandler_guess();
    if (handler)
        handler->Slot16_guess(a_guess, b_guess);
}

struct LoginSubText_guess {
    /*0x000*/ char pad0_guess[0x24C];
    /*0x24C*/ CXStr Text_guess;

    void SetText_guess(const CXStr& text);
};

// FUNCTION: TITANIUM_EQMAIN 0x10009890
// Stores the login sub-text and forwards the new text to the active login handler.
void LoginSubText_guess::SetText_guess(const CXStr& text)
{
    Text_guess = text;
    LoginHandler_guess* handler = g_loginMgr_guess->GetHandler_guess();
    if (handler)
        handler->Slot17_guess(text);
}

// The login object's six-word block at +0x2E0: it sees the forwarded event first.
struct LoginBlock2e0_guess {
    /*0x00*/ int F0_guess;
    /*0x04*/ int F4_guess;
    /*0x08*/ int F8_guess;
    /*0x0C*/ int Fc_guess;
    /*0x10*/ int F10_guess;
    /*0x14*/ int F14_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x100179F0 LoginBlock2e0_guess::Notify_guess
    void Notify_guess(int a_guess, int b_guess, int c_guess, int d_guess);
};

// The login object seen at its +0x2E0 block; the event then goes to the handler's slot 19 (+0x64).
struct LoginNotify_guess {
    /*0x000*/ char pad0_guess[0x2E0];
    /*0x2E0*/ LoginBlock2e0_guess Block_guess;

    void Notify_guess(int a_guess, int b_guess, int c_guess, int d_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100098C0
// Passes a four-integer notification through the login block and the handler slot 0x19.
void LoginNotify_guess::Notify_guess(int a_guess, int b_guess, int c_guess, int d_guess)
{
    Block_guess.Notify_guess(a_guess, b_guess, c_guess, d_guess);
    LoginHandler68_guess* handler_guess = static_cast<LoginHandler68_guess*>(g_loginMgr_guess->GetHandler_guess());
    if (handler_guess != 0)
        handler_guess->Slot19_guess(a_guess, b_guess, c_guess, d_guess);
}

// Handler with 28 slots before its 5-argument Notify: Notify is vtable +0x70 (index 0x1C).
struct NotifySlot_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot0A_guess();
    virtual void Slot0B_guess();
    virtual void Slot0C_guess();
    virtual void Slot0D_guess();
    virtual void Slot0E_guess();
    virtual void Slot0F_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot1A_guess();
    virtual void Slot1B_guess();
    virtual void Notify_guess(bool a_guess, int b_guess, CXStr text_guess, int c_guess, int d_guess);
};

// The owner's slot mask sits at +0x2FC (the same field as tu_027's Login027Slots_guess).
struct NotifyHost_guess {
    /*0x000*/ char pad0_guess[0x2FC];
    /*0x2FC*/ unsigned int Mask_guess;

    void Post_guess(bool flag_guess, int b_guess, CXStr text_guess, unsigned int mask_guess, int c_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10009910
// Posts a notification, accumulating the mask when requested, and forwards it to the handler.
void NotifyHost_guess::Post_guess(bool flag_guess, int b_guess, CXStr text_guess, unsigned int mask_guess, int c_guess)
{
    if (flag_guess) {
        Mask_guess |= mask_guess;
    }
    NotifySlot_guess* handler_guess = (NotifySlot_guess*)g_loginMgr_guess->GetHandler_guess();
    if (handler_guess) {
        handler_guess->Notify_guess(flag_guess, b_guess, text_guess, mask_guess, c_guess);
    }
}

// Second base of the handler, at +4.
struct HandlerSub4_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess(int a_guess, int b_guess, int c_guess, int d_guess, int e_guess, int f_guess);
    virtual void Slot4_guess();
    virtual void Slot5_guess();
    virtual void Slot6_guess();
    virtual void Slot7_guess();
    virtual void Slot8_guess(int a_guess, int b_guess);
    virtual void Slot9_guess(int a_guess, char* list_guess);
};

struct HandlerMulti_guess : LoginHandler_guess, HandlerSub4_guess {};

// FUNCTION: TITANIUM_EQMAIN 0x100099C0
// Thunk: forwards six integers to the login handler's sub-interface slot 3 callback.
void __stdcall ForwardSlot03_guess(int a_guess, int b_guess, int c_guess, int d_guess, int e_guess, int f_guess)
{
    HandlerMulti_guess* handler = static_cast<HandlerMulti_guess*>(g_loginMgr_guess->GetHandler_guess());
    if (handler)
        static_cast<HandlerSub4_guess*>(handler)->Slot3_guess(a_guess, b_guess, c_guess, d_guess, e_guess, f_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100099E0
// Thunk: forwards two integers to the login handler's sub-interface slot 8 callback.
void __stdcall ForwardSlot08_guess(int a_guess, int b_guess)
{
    HandlerMulti_guess* handler = static_cast<HandlerMulti_guess*>(g_loginMgr_guess->GetHandler_guess());
    if (handler)
        static_cast<HandlerSub4_guess*>(handler)->Slot8_guess(a_guess, b_guess);
}

// Saves each settings store that is marked dirty to its own INI path.
// FUNCTION: TITANIUM_EQMAIN 0x10009AB0
// Saves every settings set whose flag is set to that set's configured file path.
void SettingsOwner_guess::SaveAll_guess()
{
    if (g_settings_guess.GetFlag_guess())
        g_settings_guess.Save_guess(g_path96a4_guess);
    if (Settings2c_guess.GetFlag_guess())
        Settings2c_guess.Save_guess(g_path10d4_guess);
    if (g_settings109c_guess.GetFlag_guess())
        g_settings109c_guess.Save_guess(g_path10d8_guess);
    if (Settings74_guess.GetFlag_guess())
        Settings74_guess.Save_guess(g_path10d0_guess);
    if (Settings50_guess.GetFlag_guess())
        Settings50_guess.Save_guess(g_path10dc_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10009EF0
// Classifies the running Windows version into an OS code used by the login client.
int GetOsCode_guess()
{
    OSVERSIONINFOEXA ver;
    memset(&ver, 0, sizeof(ver));
    ver.dwOSVersionInfoSize = sizeof(ver);
    if (GetVersionExA((LPOSVERSIONINFOA)&ver)
        || (ver.dwOSVersionInfoSize = sizeof(OSVERSIONINFOA), GetVersionExA((LPOSVERSIONINFOA)&ver))) {
        switch (ver.dwPlatformId) {
        case 0:
            return 1;
        case 1:
            if (ver.dwMajorVersion == 4) {
                if (ver.dwMinorVersion == 0)
                    return 1;
                if (ver.dwMinorVersion == 10)
                    return 1;
                if (ver.dwMinorVersion == 0x5a)
                    return 1;
            }
            break;
        case 2:
            if (ver.dwMajorVersion == 5) {
                if (ver.dwMinorVersion == 2)
                    return 1;
                if (ver.dwMinorVersion == 1)
                    return 0;
                if (ver.dwMinorVersion == 0)
                    return 1;
                break;
            }
            if (ver.dwMajorVersion > 4)
                break;
            return 1;
        }
    }
    return 2;
}

// Cursor node: next at +4, a link at +8.
struct CursorNode_guess {
    /*0x00*/ int pad0_guess;
    /*0x04*/ CursorNode_guess* Next_guess;
    /*0x08*/ CursorNode_guess* Link_guess;
};

struct Cursor_guess {
    /*0x00*/ CursorNode_guess* First_guess;
    /*0x04*/ int pad4_guess;
    /*0x08*/ CursorNode_guess* Cur_guess;
    /*0x0C*/ CursorNode_guess* Ahead_guess;
    /*0x10*/ CursorNode_guess* Prev_guess;

    inline CursorNode_guess* Step_guess();
    CursorNode_guess* Reset_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1000A040
// Rewinds this cursor to the first node of its list.
CursorNode_guess* Cursor_guess::Reset_guess()
{
    CursorNode_guess* node = First_guess;
    Cur_guess = node;
    Prev_guess = 0;
    Ahead_guess = node ? node->Next_guess : 0;
    return node;
}

// A list head: the first node at +0. Nodes are ChainNode_guess (Next at +4).
struct NameList_guess {
    /*0x00*/ ChainNode_guess* First_guess;

    ChainNode_guess* Find_guess(CXStr key);
};

// FUNCTION: TITANIUM_EQMAIN 0x1000A060
// Finds the list node for a string key, or null when the key is not in the list.
ChainNode_guess* NameList_guess::Find_guess(CXStr key)
{
    for (ChainNode_guess* node = First_guess; node != 0; node = node->Next_guess) {
        if (node->Match_guess(key))
            return node;
    }
    return 0;
}

// A name with two counters: the CXStr at +0, then two ints.
struct TextPair_guess {
    /*0x00*/ CXStr Text_guess;
    /*0x04*/ int A_guess;
    /*0x08*/ int B_guess;

    TextPair_guess(const CXStr& text);
};

// FUNCTION: TITANIUM_EQMAIN 0x1000A100
// Builds a list entry that copies the text and starts with both link fields null.
TextPair_guess::TextPair_guess(const CXStr& text)
    : A_guess(0), B_guess(0)
{
    Text_guess = text;
}

// A hash table: bucket array at +0, bucket count at +4, element count at +8, used buckets at +0xC.
struct HashNode_guess {
    /*0x00*/ int Key_guess;
    /*0x04*/ unsigned int Hash_guess;
    /*0x08*/ HashNode_guess* Next_guess;
};

struct HashTable_guess {
    /*0x00*/ HashNode_guess** Buckets_guess;
    /*0x04*/ unsigned int BucketCount_guess;
    /*0x08*/ int Count_guess;
    /*0x0C*/ int UsedCount_guess;

    void Add_guess(const int& key, unsigned int hash);
};

// FUNCTION: TITANIUM_EQMAIN 0x1000A150
// Inserts a new key/hash node at the head of its bucket, creating the bucket if empty.
void HashTable_guess::Add_guess(const int& key, unsigned int hash)
{
    HashNode_guess* node = new HashNode_guess;
    node->Key_guess = key;
    node->Hash_guess = hash;
    unsigned int idx = hash % BucketCount_guess;
    HashNode_guess* head = Buckets_guess[idx];
    if (head == 0) {
        node->Next_guess = 0;
        Buckets_guess[idx] = node;
        UsedCount_guess++;
        Count_guess++;
    } else {
        node->Next_guess = head;
        Buckets_guess[idx] = node;
        Count_guess++;
    }
}

// Id table: a node is (object pointer, key, next). Buckets at +0x2CC, count at +0x2D0, enable flag at +0x2DC.
struct IdNode_guess {
    /*0x00*/ unsigned int* Obj_guess;
    /*0x04*/ unsigned int Key_guess;
    /*0x08*/ IdNode_guess* Next_guess;
};

struct IdTable_guess {
    /*0x000*/ char pad0_guess[0x2CC];
    /*0x2CC*/ IdNode_guess** Buckets_guess;
    /*0x2D0*/ unsigned int Count_guess;
    /*0x2D4*/ int Elements_guess;
    /*0x2D8*/ int UsedCount_guess;
    /*0x2DC*/ bool Enabled_guess;

    unsigned int* Find_guess(unsigned int key);

    IdNode_guess* FindFirst_guess(unsigned int key)
    {
        for (IdNode_guess* n = Buckets_guess[key % Count_guess]; n; n = n->Next_guess) {
            if (n->Key_guess == key)
                return n;
        }
        return 0;
    }
    IdNode_guess* FindNext_guess(IdNode_guess* n)
    {
        unsigned int k = n->Key_guess;
        for (n = n->Next_guess; n; n = n->Next_guess) {
            if (n->Key_guess == k)
                return n;
        }
        return 0;
    }
};

// FUNCTION: TITANIUM_EQMAIN 0x1000AA10
// Finds the enabled id table's object whose stored id equals key; null when absent.
unsigned int* IdTable_guess::Find_guess(unsigned int key)
{
    if (Enabled_guess) {
        IdNode_guess* node = FindFirst_guess(key);
        while (node) {
            unsigned int* obj = node->Obj_guess;
            node = FindNext_guess(node);
            if (*obj == key)
                return obj;
        }
    }
    return 0;
}

// Scan table: a CXStr key at +0 of each node, hash at +8, next at +0xC. Buckets at +0x168, count at +0x16C.
struct ScanNode_guess {
    /*0x00*/ CXStr Key_guess;
    /*0x04*/ int pad4_guess;
    /*0x08*/ unsigned int Hash_guess;
    /*0x0C*/ ScanNode_guess* Next_guess;
};

struct ScanTable_guess {
    /*0x000*/ char pad0_guess[0x168];
    /*0x168*/ ScanNode_guess** Buckets_guess;
    /*0x16C*/ int Count_guess;

    bool Scan_guess(CXStrCompare_guess* key);
};

// FUNCTION: TITANIUM_EQMAIN 0x1000AA70
// Tests whether the supplied string is present in the hash table; false when no entry matches.
bool ScanTable_guess::Scan_guess(CXStrCompare_guess* key)
{
    int i;
    int n;
    ScanNode_guess* node = 0;
    for (i = 0; i < Count_guess; i++) {
        node = Buckets_guess[i];
        if (node)
            break;
    }
    while (node) {
        do {
            if (key->Compare_guess(node->Key_guess, 1) == 0)
                return true;
            n = Count_guess;
            i = node->Hash_guess % n;
            node = node->Next_guess;
        } while (node);
        for (i++; i < n; i++) {
            node = Buckets_guess[i];
            if (node)
                break;
        }
    }
    return false;
}

// The main login application at 0x100F108C: its window object at +8 (HWND at +0x404) and a flag at +0x2C8.
struct AppWnd006_guess {
    /*0x000*/ char pad0_guess[0x404];
    /*0x404*/ HWND Hwnd_guess;
};

struct App006_guess {
    /*0x000*/ int F0_guess;
    /*0x004*/ int F4_guess;
    /*0x008*/ AppWnd006_guess* Wnd_guess;
    /*0x00C*/ char padc_guess[0x2C8 - 0x0C];
    /*0x2C8*/ bool Flag_guess;

    void LaunchOptionsEditor_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10007610 App006_guess::Set330_guess
    void Set330_guess(int v_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10008D40 App006_guess::SetFlag_guess
    void SetFlag_guess(bool v_guess);
};

#define g_app006_guess EQ_GLOBAL(App006_guess*, 0x100F108C)

// The input owner at 0x100F1094.
struct Input006_guess {
    /*0x00*/ char pad0_guess[0x28];

    // EXTERNAL: TITANIUM_EQMAIN 0x100106F0 Input006_guess::Input006_guess
    Input006_guess(int instance_guess, HWND hwnd_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100112F0 Input006_guess::Init_guess
    bool Init_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10010930 Input006_guess::Shutdown_guess
    void Shutdown_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10051FD0 Input006_guess::~Input006_guess
    ~Input006_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10010970 Input006_guess::SetActive_guess
    void SetActive_guess(bool flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10011380 Input006_guess::Poll_guess
    void Poll_guess();
};

#define g_input006_guess EQ_GLOBAL(Input006_guess*, 0x100F1094)

// The login manager as the window procedure sees it: the fullscreen flag at +0x60 and the
// out-of-line calls it makes (their ECX is the manager).
struct LoginMgrProc_guess {
    /*0x000*/ char pad0_guess[0x60];
    /*0x060*/ unsigned char Fullscreen60_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10006400 LoginMgrProc_guess::ToggleFullscreen_guess
    void ToggleFullscreen_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10014170 LoginMgrProc_guess::FlushInput_guess
    void FlushInput_guess(bool flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100158B0 LoginMgrProc_guess::CenterAll_guess
    void CenterAll_guess();
};

#define g_loginMgrProc_guess EQ_GLOBAL(LoginMgrProc_guess*, 0x100F1090)

// The input owner at 0x102E2878: it sees each message before the login window.
struct InputOwner006_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10054650 InputOwner006_guess::OnMessage_guess
    int OnMessage_guess(UINT msg_guess, WPARAM wparam_guess, LPARAM lparam_guess);
};

#define g_inputOwner006_guess EQ_GLOBAL(InputOwner006_guess*, 0x102E2878)

// EXTERNAL: TITANIUM_EQMAIN 0x100542F0 IsImeEnabled_guess
bool __cdecl IsImeEnabled_guess();

// EXTERNAL: TITANIUM_EQMAIN 0x10006420 LoginDlgProc_guess
INT_PTR __stdcall LoginDlgProc_guess(HWND hwnd_guess, UINT msg_guess, WPARAM wparam_guess,
    LPARAM lparam_guess);

#define g_hinst006_guess EQ_GLOBAL(HINSTANCE, 0x100F9774)

// The login window procedure: the input owner sees each message first, then the window handles its own.
// FUNCTION: TITANIUM_EQMAIN 0x10006460
// Login window procedure: routes IME input, paints, handles activation, close and menu commands.
// @early-stop: budget, structural ndiff=134, first-diff call_form
LRESULT __stdcall LoginWndProc_guess(HWND hwnd_guess, UINT msg_guess, WPARAM wparam_guess,
    LPARAM lparam_guess)
{
    if (g_inputOwner006_guess != 0 && IsImeEnabled_guess()
        && g_inputOwner006_guess->OnMessage_guess(msg_guess, wparam_guess, lparam_guess) == 0)
        return 0;
    if (msg_guess <= 0x1C) {
        if (msg_guess != 0x1C) {
            switch (msg_guess) {
            case 0xF: {
                PAINTSTRUCT ps_guess;
                BeginPaint(hwnd_guess, &ps_guess);
                EndPaint(hwnd_guess, &ps_guess);
                return 0;
            }
            case 2:
                PostQuitMessage(0);
                return 0;
            case 0x10:
            case 0x12:
                if (g_app006_guess == 0)
                    return 0;
                g_app006_guess->Set330_guess(-1);
                return 0;
            }
        } else {
            if (wparam_guess == 0) {
                if (!g_app006_guess->Flag_guess)
                    return 0;
                unsigned char fullscreen_guess;
                if (g_display_guess != 0)
                    fullscreen_guess = g_display_guess->Fullscreen_guess;
                else
                    fullscreen_guess = 0;
                g_loginMgrProc_guess->Fullscreen60_guess = fullscreen_guess;
                if (g_flag97e0_guess && g_display_guess != 0
                    && g_display_guess->Fullscreen_guess != 0)
                    g_loginMgrProc_guess->ToggleFullscreen_guess();
                g_app006_guess->SetFlag_guess(false);
                g_loginMgrProc_guess->FlushInput_guess(false);
                g_input006_guess->SetActive_guess(false);
                return 0;
            }
            if (wparam_guess != 1)
                return 0;
            if (g_app006_guess->Flag_guess)
                return 0;
            g_app006_guess->SetFlag_guess(true);
            g_loginMgrProc_guess->FlushInput_guess(true);
            g_input006_guess->SetActive_guess(true);
            if (!g_flag97e0_guess)
                return 0;
            if (!g_loginMgrProc_guess->Fullscreen60_guess)
                return 0;
            g_loginMgrProc_guess->CenterAll_guess();
            return 0;
        }
    } else if (msg_guess > 0x111) {
        if (msg_guess == 0x201) {
            AppWnd006_guess* wnd_guess = g_app006_guess->Wnd_guess;
            HWND owner_hwnd_guess = wnd_guess != 0 ? wnd_guess->Hwnd_guess : 0;
            if (hwnd_guess != owner_hwnd_guess)
                return 0;
            if (!g_app006_guess->Flag_guess) {
                g_app006_guess->SetFlag_guess(true);
                g_loginMgrProc_guess->FlushInput_guess(true);
            }
            g_input006_guess->SetActive_guess(true);
            return 0;
        }
    } else if (msg_guess != 0x111) {
        if (msg_guess == 0x20)
            return 0;
        if (msg_guess == 0xA1) {
            if (g_app006_guess == 0 || g_app006_guess->Flag_guess)
                return DefWindowProcA(hwnd_guess, 0xA1, wparam_guess, lparam_guess);
            g_app006_guess->SetFlag_guess(true);
            g_loginMgrProc_guess->FlushInput_guess(true);
            g_input006_guess->SetActive_guess(true);
            return 0;
        }
    } else {
        switch (wparam_guess & 0xffff) {
        case 0x68:
            DialogBoxParamA(g_hinst006_guess, (LPCSTR)0x67, hwnd_guess,
                (DLGPROC)LoginDlgProc_guess, 0);
            return 0;
        case 0x69:
            DestroyWindow(hwnd_guess);
            return 0;
        }
        return DefWindowProcA(hwnd_guess, 0x111, wparam_guess, lparam_guess);
    }
    return DefWindowProcA(hwnd_guess, msg_guess, wparam_guess, lparam_guess);
}

// Starts OptionsEditor.exe over the game window, then asks the login manager for the options screen.
// FUNCTION: TITANIUM_EQMAIN 0x1000ACC0
// Launches OptionsEditor.exe, repositions its window and disables login input while it runs.
void App006_guess::LaunchOptionsEditor_guess()
{
    STARTUPINFOA si;
    PROCESS_INFORMATION pi;
    memset(&si, 0, sizeof(si));
    si.cb = sizeof(si);
    si.dwXSize = 800;
    si.dwYSize = 600;
    si.dwFlags = 3;
    si.wShowWindow = 5;
    if (CreateProcessA(0, "OptionsEditor.exe", 0, 0, 1, 8, 0, 0, &si, &pi)) {
        SetWindowPos(Wnd_guess->Hwnd_guess, (HWND)pi.hProcess, 0, 0, 0, 0, 3);
        Flag_guess = false;
        g_loginMgr_guess->FlushInput_guess(0);
        g_input006_guess->SetActive_guess(0);
        g_loginMgr_guess->Request_guess(0, 0x178a, 0, CXStr(""), CXStr(""), -1);
    }
}

// The login manager is an expansion launcher at +0 with its slot mask at +0x2FC.
struct LoginLaunch_guess : InstallerLaunch_guess {
    /*0x001*/ char pad1_guess[0x2FC - 0x001];
    /*0x2FC*/ unsigned int Mask_guess;

    bool Check_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1000ADE0
// Launches an installer for every bit set in the mask; false when any launch fails.
bool LoginLaunch_guess::Check_guess()
{
    int bit = 2;
    bool ok = true;
    if (g_val31d4_guess >= 2) {
        do {
            if (Mask_guess & bit)
                ok = ok & Launch_guess(bit);
            bit <<= 1;
        } while (bit <= g_val31d4_guess);
    }
    return ok;
}

// FUNCTION: TITANIUM_EQMAIN 0x1000AEC0
// Thunk: passes the string to the chat logger's const char* logging routine.
void ChatLogger_guess::LogChatStr_guess(const CXStr& text)
{
    LogChat_guess(text);
}

// Login handler vtable: slot 15 (+0x3C) takes the five arguments by value.
struct ForwardHandler_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Slot4_guess();
    virtual void Slot5_guess();
    virtual void Slot6_guess();
    virtual void Slot7_guess();
    virtual void Slot8_guess();
    virtual void Slot9_guess();
    virtual void SlotA_guess();
    virtual void SlotB_guess();
    virtual void SlotC_guess();
    virtual void SlotD_guess();
    virtual void SlotE_guess();
    virtual void Slot0F_guess(int a_guess, int b_guess, CXStr text_guess, StrSet8_guess set_guess, int c_guess);
};

// Forwards its 48 bytes of by-value arguments to the handler's slot 15; the callee pops them (ret 0x30).
// FUNCTION: TITANIUM_EQMAIN 0x1000B040
// Thunk: forwards the arguments to the attached login handler's slot 0x0F; no-op when none.
void __stdcall ForwardSlot0F_guess(int a_guess, int b_guess, CXStr text_guess, StrSet8_guess set_guess, int c_guess)
{
    ForwardHandler_guess* handler = (ForwardHandler_guess*)g_loginMgr_guess->GetHandler_guess();
    if (handler)
        handler->Slot0F_guess(a_guess, b_guess, text_guess, set_guess, c_guess);
}

// A 0x48-byte record: BigRec plus the two ints the list also copies (0x40, 0x44).
struct Rec48_guess : BigRec_guess {
    /*0x40*/ int X40_guess;
    /*0x44*/ int X44_guess;

    Rec48_guess()
    {
        X40_guess = 0;
        X44_guess = 0;
    }
};

// A list link: the record pointer at 0, next at +4, prev at +8.
struct RecLink_guess {
    /*0x00*/ Rec48_guess* Data_guess;
    /*0x04*/ RecLink_guess* Next_guess;
    /*0x08*/ RecLink_guess* Prev_guess;

    RecLink_guess(Rec48_guess* data)
    {
        Next_guess = 0;
        Prev_guess = 0;
        Data_guess = data;
    }
};

// Vtable slot 6 (+0x18) is Notify(int, int, CXStr, int, int), as in ArgStub5_guess.
struct RecList_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Slot4_guess();
    virtual void Slot5_guess();
    virtual void Notify_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess, int d_guess);
    /*0x004*/ char pad4_guess[0xD0 - 0x4];
    /*0x0D0*/ RecLink_guess* First_guess;
    /*0x0D4*/ RecLink_guess* Last_guess;
    /*0x0D8*/ char pad8_guess[0xE4 - 0xD8];
    /*0x0E4*/ int Count_guess;
    /*0x0E8*/ char pade8_guess[0x2DE - 0xE8];
    /*0x2DE*/ bool Flag2de_guess;
    /*0x2DF*/ char pad2df_guess[0x310 - 0x2DF];
    /*0x310*/ bool Busy_guess;

    void AddRec_guess(const Rec48_guess* src);
};

// FUNCTION: TITANIUM_EQMAIN 0x1000C1C0
// Adds a copy of a record to the end of the record list and notifies listeners of the addition.
void RecList_guess::AddRec_guess(const Rec48_guess* src)
{
    Busy_guess = false;
    Flag2de_guess = true;
    Rec48_guess* node = new Rec48_guess;
    node->Assign_guess(*src);
    node->X40_guess = src->X40_guess;
    node->X44_guess = src->X44_guess;
    RecLink_guess* link = new RecLink_guess(node);
    if (First_guess == 0) {
        First_guess = link;
    } else {
        Last_guess->Next_guess = link;
        link->Prev_guess = Last_guess;
    }
    Last_guess = link;
    Count_guess++;
    Notify_guess(1, 0, CXStr(""), node->A0_guess, 0);
}

// FUNCTION: TITANIUM_EQMAIN 0x1000BC90
// Looks up the name in the string-to-int map using its hash; null when the name is absent.
StrIntChainNode_guess* StrIntMap_guess::Find_guess(const StrIntPair_guess& item)
{
    unsigned int hash = HashCXStr_guess(item, 1);
    StrIntChainNode_guess* entry = Table.Buckets_guess[hash % Table.BucketCount_guess];
    while (entry != 0 && entry->Hash_guess != hash)
        entry = entry->Next_guess;
    if (entry == 0)
        return 0;
    StrIntChainNode_guess* node = entry;
    do {
        if (((CXStrCompare_guess&)node->Name_guess).Compare_guess(item.Name, 1) == 0)
            return node;
        unsigned int chainHash = node->Hash_guess;
        StrIntChainNode_guess* next = node->Next_guess;
        if (next == 0)
            return 0;
        do {
            if (next->Hash_guess == chainHash)
                break;
            next = next->Next_guess;
        } while (next != 0);
        if (next == 0)
            return 0;
        node = next;
    } while (node != 0);
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1000BEC0
// Returns the integer stored for the name in the map, or 0 when the name is absent.
int StrIntMap_guess::Get_guess(CXStr name)
{
    StrIntChainNode_guess* node = Find_guess(*(StrIntPair_guess*)&name);
    if (node != 0)
        return node->Value_guess;
    return 0;
}

// A list of TextPair nodes: first at +0, last at +4, count at +0x14. Each node's A and B ints
// carry the next and previous links here.
struct TextList_guess {
    /*0x00*/ TextPair_guess* First_guess;
    /*0x04*/ TextPair_guess* Last_guess;
    /*0x08*/ TextPair_guess* Cur8_guess;
    /*0x0C*/ TextPair_guess* Cur12_guess;
    /*0x10*/ TextPair_guess* Cur16_guess;
    /*0x14*/ int Count_guess;

    void Append_guess(const CXStr& text);
    void Remove_guess(const CXStr& key);
};

// FUNCTION: TITANIUM_EQMAIN 0x1000BD10
// Adds the text to the end of this text list, creating the first node when empty.
void TextList_guess::Append_guess(const CXStr& text)
{
    TextPair_guess* node = new TextPair_guess(text);
    if (First_guess == 0) {
        First_guess = node;
    } else {
        Last_guess->A_guess = (int)node;
        node->B_guess = (int)Last_guess;
    }
    Last_guess = node;
    Count_guess++;
}

// Unlinks the key's node: cursor +8 clears, +0xC steps to next, +0x10 steps to prev. Then frees it.
// FUNCTION: TITANIUM_EQMAIN 0x1000C6F0
// Removes the text node matching key, repairs the neighbouring links and the list cursors.
void TextList_guess::Remove_guess(const CXStr& key)
{
    TextPair_guess* node = (TextPair_guess*)((NameList_guess*)this)->Find_guess(key);
    if (node) {
        if (node == Cur8_guess) {
            Cur8_guess = 0;
        } else if (node == Cur12_guess) {
            Cur12_guess = (TextPair_guess*)Cur12_guess->A_guess;
        } else if (node == Cur16_guess) {
            Cur16_guess = (TextPair_guess*)Cur16_guess->B_guess;
        }
        if (node->B_guess == 0) {
            First_guess = (TextPair_guess*)node->A_guess;
            if (First_guess)
                First_guess->B_guess = 0;
        } else {
            ((TextPair_guess*)node->B_guess)->A_guess = node->A_guess;
        }
        if (node->A_guess == 0) {
            Last_guess = (TextPair_guess*)node->B_guess;
            if (Last_guess)
                Last_guess->A_guess = 0;
        } else {
            ((TextPair_guess*)node->A_guess)->B_guess = node->B_guess;
        }
        delete node;
        Count_guess--;
    }
}

// A pair node: CXStr at 0, Value at 4, Hash at 8, next at 0xC.
struct StrIntNode_guess {
    /*0x00*/ CXStr Name_guess;
    /*0x04*/ int Value_guess;
    /*0x08*/ unsigned int Hash_guess;
    /*0x0C*/ StrIntNode_guess* Next_guess;

    StrIntNode_guess() : Value_guess(-1) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 StrIntNode_guess::~StrIntNode_guess
    ~StrIntNode_guess();
};

// Bucket table: buckets at +0, bucket count at +4, count at +8, used buckets at +0xC.
struct StrIntBuckets_guess {
    /*0x00*/ StrIntNode_guess** Buckets_guess;
    /*0x04*/ int BucketCount_guess;
    /*0x08*/ int Count_guess;
    /*0x0C*/ int UsedCount_guess;

    void Add_guess(const StrIntPair_guess& pair, unsigned int hash);
    bool Remove_guess(const StrIntPair_guess& pair, unsigned int hash);
    void Clear_guess();
    void Destroy_guess();
    void Resize_guess(int newSize_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1000C860
// Removes the node matching the pair's value, name and hash; true when one was removed.
bool StrIntBuckets_guess::Remove_guess(const StrIntPair_guess& pair, unsigned int hash)
{
    unsigned int idx = hash % BucketCount_guess;
    StrIntNode_guess* node = Buckets_guess[idx];
    StrIntNode_guess** link = &Buckets_guess[idx];
    while (node != 0) {
        if (node->Value_guess == pair.Value
            && ((CXStrCompare_guess&)node->Name_guess).Compare_guess(pair.Name, 0) == 0
            && node->Hash_guess == hash) {
            *link = node->Next_guess;
            delete node;
            Count_guess--;
            if (Buckets_guess[idx] == 0)
                UsedCount_guess--;
            return true;
        }
        link = &node->Next_guess;
        node = *link;
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1000C8F0
// Deletes every node in every bucket, emptying this string-to-int hash table.
void StrIntBuckets_guess::Clear_guess()
{
    for (int i = 0; i < (int)BucketCount_guess; i++) {
        StrIntNode_guess* node = Buckets_guess[i];
        if (node) {
            UsedCount_guess--;
            do {
                StrIntNode_guess* next = node->Next_guess;
                delete node;
                Count_guess--;
                node = next;
            } while (node);
            Buckets_guess[i] = 0;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1000BD80
// Inserts a new node carrying the pair's name, value and hash at its bucket's head.
void StrIntBuckets_guess::Add_guess(const StrIntPair_guess& pair, unsigned int hash)
{
    StrIntNode_guess* node = new StrIntNode_guess;
    node->Value_guess = pair.Value;
    node->Name_guess = pair.Name;
    node->Hash_guess = hash;
    unsigned int idx = hash % BucketCount_guess;
    StrIntNode_guess* head = Buckets_guess[idx];
    if (head == 0) {
        node->Next_guess = 0;
        Buckets_guess[idx] = node;
        UsedCount_guess++;
        Count_guess++;
    } else {
        node->Next_guess = head;
        Buckets_guess[idx] = node;
        Count_guess++;
    }
}

// EXTERNAL: TITANIUM_EQMAIN 0x10001070 IsPrime_guess
bool IsPrime_guess(int n_guess);

// Grows to the first odd prime at or above newSize_guess, then re-links every node into bucket hash % count.
// FUNCTION: TITANIUM_EQMAIN 0x1000A1B0
// Resizes the bucket array to the next odd prime and rehashes every existing entry.
void StrIntBuckets_guess::Resize_guess(int newSize_guess)
{
    StrIntNode_guess** oldBuckets_guess = Buckets_guess;
    int oldBucketCount_guess = BucketCount_guess;
    if (newSize_guess % 2 == 0)
        ++newSize_guess;
    while (!IsPrime_guess(newSize_guess))
        newSize_guess += 2;
    BucketCount_guess = newSize_guess;
    StrIntNode_guess** newBuckets_guess = (StrIntNode_guess**)operator new(BucketCount_guess << 2);
    Buckets_guess = newBuckets_guess;
    memset(newBuckets_guess, 0, BucketCount_guess << 2);
    int index_guess = 0;
    UsedCount_guess = 0;
    if (Count_guess > 0 && oldBucketCount_guess > 0) {
        do {
            StrIntNode_guess* node_guess = oldBuckets_guess[index_guess];
            while (node_guess != 0) {
                StrIntNode_guess* current_guess = node_guess;
                unsigned int hash_guess = current_guess->Hash_guess;
                StrIntNode_guess** link_guess = &node_guess->Next_guess;
                node_guess = *link_guess;
                unsigned int bucket_guess = hash_guess % BucketCount_guess;
                StrIntNode_guess* head_guess = Buckets_guess[bucket_guess];
                if (head_guess == 0) {
                    *link_guess = 0;
                    Buckets_guess[bucket_guess] = current_guess;
                    ++UsedCount_guess;
                } else {
                    *link_guess = head_guess;
                    Buckets_guess[bucket_guess] = current_guess;
                }
            }
            ++index_guess;
        } while (index_guess < oldBucketCount_guess);
    }
    delete[] oldBuckets_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1000D990
// Empties the table of all nodes, then frees its bucket array (teardown).
void StrIntBuckets_guess::Destroy_guess()
{
    Clear_guess();
    delete Buckets_guess;
}

// A 16-byte record: CXStr at 0, then three ints.
struct RecEntry_guess {
    /*0x00*/ CXStr Name_guess;
    /*0x04*/ int A_guess;
    /*0x08*/ int B_guess;
    /*0x0C*/ int C_guess;

    RecEntry_guess() : A_guess(0), B_guess(0) {}
};

// A 24-byte node: the record's fields, then Hash at 0x10 and next at 0x14.
struct RecNode_guess {
    /*0x00*/ CXStr Name_guess;
    /*0x04*/ int A_guess;
    /*0x08*/ int B_guess;
    /*0x0C*/ int C_guess;
    /*0x10*/ unsigned int Hash_guess;
    /*0x14*/ RecNode_guess* Next_guess;

    RecNode_guess() : A_guess(0), B_guess(0) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 RecNode_guess::~RecNode_guess
    ~RecNode_guess();
};

struct RecBuckets_guess {
    /*0x00*/ RecNode_guess** Buckets_guess;
    /*0x04*/ unsigned int BucketCount_guess;
    /*0x08*/ int Count_guess;
    /*0x0C*/ int UsedCount_guess;

    void Add_guess(const RecEntry_guess& rec, unsigned int hash);
    void Clear_guess();
    void Destroy_guess();
    void Resize_guess(int newSize_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1000D9B0
// Destroys the record hash table: empties every bucket, then frees the bucket array.
void RecBuckets_guess::Destroy_guess()
{
    Clear_guess();
    delete Buckets_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1000C950
// Deletes every record node in all buckets and resets the table's counts to empty.
void RecBuckets_guess::Clear_guess()
{
    for (int i = 0; i < (int)BucketCount_guess; i++) {
        RecNode_guess* node = Buckets_guess[i];
        if (node) {
            UsedCount_guess--;
            do {
                RecNode_guess* next = node->Next_guess;
                delete node;
                Count_guess--;
                node = next;
            } while (node);
            Buckets_guess[i] = 0;
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1000BE00
// Inserts one named record with its three integer values into the hash table.
void RecBuckets_guess::Add_guess(const RecEntry_guess& rec, unsigned int hash)
{
    RecNode_guess* node = new RecNode_guess;
    node->Name_guess = rec.Name_guess;
    node->A_guess = rec.A_guess;
    node->C_guess = rec.C_guess;
    node->B_guess = rec.B_guess;
    node->Hash_guess = hash;
    unsigned int idx = hash % BucketCount_guess;
    RecNode_guess* head = Buckets_guess[idx];
    if (head == 0) {
        node->Next_guess = 0;
        Buckets_guess[idx] = node;
        UsedCount_guess++;
        Count_guess++;
    } else {
        node->Next_guess = head;
        Buckets_guess[idx] = node;
        Count_guess++;
    }
}

// Grows to the first odd prime at or above newSize_guess, then re-links every node into bucket hash % count.
// FUNCTION: TITANIUM_EQMAIN 0x1000A2A0
// Grows the record table to the next prime bucket count and rehashes every stored record.
void RecBuckets_guess::Resize_guess(int newSize_guess)
{
    RecNode_guess** oldBuckets_guess = Buckets_guess;
    int oldBucketCount_guess = BucketCount_guess;
    if (newSize_guess % 2 == 0)
        ++newSize_guess;
    while (!IsPrime_guess(newSize_guess))
        newSize_guess += 2;
    BucketCount_guess = newSize_guess;
    RecNode_guess** newBuckets_guess = (RecNode_guess**)operator new(BucketCount_guess << 2);
    Buckets_guess = newBuckets_guess;
    memset(newBuckets_guess, 0, BucketCount_guess << 2);
    int index_guess = 0;
    UsedCount_guess = 0;
    if (Count_guess > 0 && oldBucketCount_guess > 0) {
        do {
            RecNode_guess* node_guess = oldBuckets_guess[index_guess];
            while (node_guess != 0) {
                RecNode_guess* current_guess = node_guess;
                unsigned int hash_guess = current_guess->Hash_guess;
                RecNode_guess** link_guess = &node_guess->Next_guess;
                node_guess = *link_guess;
                unsigned int bucket_guess = hash_guess % BucketCount_guess;
                RecNode_guess* head_guess = Buckets_guess[bucket_guess];
                if (head_guess == 0) {
                    *link_guess = 0;
                    Buckets_guess[bucket_guess] = current_guess;
                    ++UsedCount_guess;
                } else {
                    *link_guess = head_guess;
                    Buckets_guess[bucket_guess] = current_guess;
                }
            }
            ++index_guess;
        } while (index_guess < oldBucketCount_guess);
    }
    delete[] oldBuckets_guess;
}

// Grows to the first odd prime at or above newSize_guess, then re-links every node into bucket hash % count.
// FUNCTION: TITANIUM_EQMAIN 0x1000A390
// Grows the string-to-int table to the next prime bucket count and rehashes every entry.
void StrIntTable_guess::Resize_guess(int newSize_guess)
{
    StrIntChainNode_guess** oldBuckets_guess = Buckets_guess;
    int oldBucketCount_guess = BucketCount_guess;
    if (newSize_guess % 2 == 0)
        ++newSize_guess;
    while (!IsPrime_guess(newSize_guess))
        newSize_guess += 2;
    BucketCount_guess = newSize_guess;
    StrIntChainNode_guess** newBuckets_guess = (StrIntChainNode_guess**)operator new(BucketCount_guess << 2);
    Buckets_guess = newBuckets_guess;
    memset(newBuckets_guess, 0, BucketCount_guess << 2);
    int index_guess = 0;
    UsedCount_guess = 0;
    if (Count_guess > 0 && oldBucketCount_guess > 0) {
        do {
            StrIntChainNode_guess* node_guess = oldBuckets_guess[index_guess];
            while (node_guess != 0) {
                StrIntChainNode_guess* current_guess = node_guess;
                unsigned int hash_guess = current_guess->Hash_guess;
                StrIntChainNode_guess** link_guess = &node_guess->Next_guess;
                node_guess = *link_guess;
                unsigned int bucket_guess = hash_guess % BucketCount_guess;
                StrIntChainNode_guess* head_guess = Buckets_guess[bucket_guess];
                if (head_guess == 0) {
                    *link_guess = 0;
                    Buckets_guess[bucket_guess] = current_guess;
                    ++UsedCount_guess;
                } else {
                    *link_guess = head_guess;
                    Buckets_guess[bucket_guess] = current_guess;
                }
            }
            ++index_guess;
        } while (index_guess < oldBucketCount_guess);
    }
    delete[] oldBuckets_guess;
}

// Stores the account name: +0xA8 and the label at +0xB0, then saves it in the settings file.
// FUNCTION: TITANIUM_EQMAIN 0x1000A5A0
// Stores the player name, mirrors it into the name field, and saves PLAYER/Username.
void SrvSelectText_guess::SetValue_guess(CXStr value)
{
    Value_guess = value;
    SetName_guess(value);
    g_settings_guess.SetString_guess("PLAYER", "Username", Value_guess, 1);
}

// Stores the password text: +0xAC and the label at +0xB4.
// FUNCTION: TITANIUM_EQMAIN 0x1000A6A0
// Stores the second value and copies it into the text field.
void SrvSelectText_guess::SetValue2_guess(CXStr value)
{
    Value2_guess = value;
    SetText_guess(value);
}

// The music record at +0x8 of the owner: the file path at +0x930.
struct MusicRec_guess {
    /*0x000*/ char pad0_guess[0x930];
    /*0x930*/ char Path_guess[0x100];
};

// The music owner: the record at +0x8, the track cursor at +0xC, the current track at +0x24,
// the name and text strings at +0xB0 and +0xB4, a done flag at +0xCC.
struct MusicOwner_guess {
    /*0x00*/ char pad0_guess[0x8];
    /*0x08*/ MusicRec_guess* Rec_guess;
    /*0x0C*/ Cursor_guess Tracks_guess;
    /*0x20*/ char pad20_guess[4];
    /*0x24*/ SoundEntry_guess* Track_guess;
    /*0x28*/ char pad28_guess[0xB0 - 0x28];
    /*0xB0*/ CXStr Name_guess;
    /*0xB4*/ CXStr Text_guess;
    /*0xB8*/ char padb8_guess[0xCC - 0xB8];
    /*0xCC*/ bool Done_guess;

    void Start_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1000A740
// Starts playing the current or next music track and its associated text or path sound.
void MusicOwner_guess::Start_guess()
{
    ReleaseSound_guess();
    if (Track_guess == 0) {
        Cursor_guess* cur_guess = &Tracks_guess;
        CursorNode_guess* node_guess = cur_guess->Step_guess();
        if (node_guess == 0)
            node_guess = cur_guess->Reset_guess();
        if (node_guess != 0)
            Track_guess = (SoundEntry_guess*)node_guess->pad0_guess;
        if (Track_guess == 0) {
            Done_guess = false;
            return;
        }
    }
    g_sound_guess = new Sound_guess(this);
    g_sound_guess->PlayEntry_guess(Track_guess, Track_guess->B_guess, -1);
    g_sound_guess->Attach_guess(this);
    MusicRec_guess* rec_guess = Rec_guess;
    const char* path_guess = rec_guess->Path_guess;
    if (strlen(path_guess) != 0) {
        g_sound_guess->PlayText_guess(CXStr(path_guess), 0, 0x14);
    } else {
        g_sound_guess->PlayPair_guess(Name_guess, Text_guess, 0, 0x14);
    }
    Done_guess = false;
}

// FUNCTION: TITANIUM_EQMAIN 0x10009FF0
// Advances the cursor to the next node and returns it, or null at the end.
CursorNode_guess* Cursor_guess::Step_guess()
{
    CursorNode_guess* ret = 0;
    if (Cur_guess != 0) {
        CursorNode_guess* nx = Cur_guess->Next_guess;
        if (nx)
            ret = nx;
        Prev_guess = Cur_guess;
        Cur_guess = Cur_guess->Next_guess;
        Ahead_guess = Cur_guess ? Cur_guess->Next_guess : 0;
        return ret;
    }
    CursorNode_guess* head = Ahead_guess;
    if (head) {
        Cur_guess = head;
        Prev_guess = head->Link_guess;
        Ahead_guess = Cur_guess->Next_guess;
        ret = head;
    }
    return ret;
}

// Handler slot 7 takes 11 arguments and pops them (ret 0x2c).
struct Handler11_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Slot4_guess();
    virtual void Slot5_guess();
    virtual void Slot6_guess();
    virtual void Slot7_guess(int a1_guess, int a2_guess, CXStr a3_guess, const CXStr& a4_guess, int a5_guess, const CXStr& a6_guess, const CXStr& a7_guess, const CXStr& a8_guess, const CXStr& a9_guess, int a10_guess, int a11_guess);
};

// Login slots: four CXStr refs stored at +0x138..+0x14C, an int at +0x13C and +0x154, a CXStr at +0x1A4.
struct LoginSlots_guess {
    /*0x000*/ char pad0_guess[0x138];
    /*0x138*/ CXStr F138_guess;
    /*0x13C*/ int F13c_guess;
    /*0x140*/ CXStr F140_guess;
    /*0x144*/ CXStr F144_guess;
    /*0x148*/ CXStr F148_guess;
    /*0x14C*/ CXStr F14c_guess;
    /*0x150*/ char pad150_guess[4];
    /*0x154*/ int F154_guess;
    /*0x158*/ char pad158_guess[0x1A4 - 0x158];
    /*0x1A4*/ CXStr F1a4_guess;

    void Store_guess(int a1_guess, int a2_guess, CXStr a3_guess, const CXStr& a4_guess, int a5_guess, const CXStr& a6_guess, const CXStr& a7_guess, const CXStr& a8_guess, const CXStr& a9_guess, int a10_guess, int a11_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10009630
// Saves the login fields and forwards the same data to the connection handler's slot 7.
void LoginSlots_guess::Store_guess(int a1_guess, int a2_guess, CXStr a3_guess, const CXStr& a4_guess, int a5_guess, const CXStr& a6_guess, const CXStr& a7_guess, const CXStr& a8_guess, const CXStr& a9_guess, int a10_guess, int a11_guess)
{
    F138_guess = a4_guess;
    F13c_guess = a5_guess;
    F140_guess = a7_guess;
    F144_guess = a8_guess;
    F148_guess = a6_guess;
    F14c_guess = a9_guess;
    F154_guess = a10_guess;
    F1a4_guess.~CXStr();
    Handler11_guess* handler_guess = (Handler11_guess*)g_loginMgr_guess->GetHandler_guess();
    if (handler_guess)
        handler_guess->Slot7_guess(a1_guess, a2_guess, a3_guess, a4_guess, a5_guess, a6_guess, a7_guess, a8_guess, a9_guess, a10_guess, a11_guess);
}

// The handler's second base (at +4): slot 4 takes the name and three ints.
struct NameNotify_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Notify_guess(const char* name_guess, int a_guess, int b_guess, int c_guess);
};

struct NameHandler_guess : LoginHandler_guess, NameNotify_guess {};

// A name table at +0x154 (a StrIntBuckets).
struct NameKeys_guess {
    /*0x000*/ char pad0_guess[0x154];
    /*0x154*/ StrIntBuckets_guess Buckets_guess;

    void Store_guess(const char* name_guess, int a_guess, int b_guess, int c_guess);
    void ParseList_guess(const char* list_guess, int a_guess, int b_guess);
};

// Same layout as StrIntPair_guess; the default constructor's -1 is the pair's first store group.
struct NameKeyPair_guess {
    /*0x00*/ CXStr Name_guess;
    /*0x04*/ int Value_guess;

    NameKeyPair_guess() : Value_guess(-1) {}
};

#define g_loginState_guess EQ_GLOBAL(LoginState_guess*, 0x100F1088)

// Deletes the login state singleton and clears the pointer.
// FUNCTION: TITANIUM_EQMAIN 0x1000A8D0
// Deletes the global login state object and clears the pointer.
void ReleaseLoginState_guess()
{
    if (g_loginState_guess != 0) {
        delete g_loginState_guess;
        g_loginState_guess = 0;
    }
}

// The handler's second base (at +4): slot 6 takes the list and two ints.
struct ListHandler_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Slot4_guess();
    virtual void Slot5_guess();
    virtual void Slot6_guess(const char* list_guess, int a_guess, int b_guess);
};

struct ListHandlerImpl_guess : LoginHandler_guess, ListHandler_guess {};

// EXTERNAL: TITANIUM_EQMAIN 0x10099A5F _strtok
char* __cdecl _strtok(char* text_guess, const char* delim_guess);

// Splits the comma-separated list into the name table, then forwards it to the handler.
// FUNCTION: TITANIUM_EQMAIN 0x1000C2C0
// Splits a comma-separated name list into the hash table and forwards it to the list handler.
void NameKeys_guess::ParseList_guess(const char* list_guess, int a_guess, int b_guess)
{
    char* token_guess = _strtok((char*)list_guess, ",");
    while (token_guess != 0) {
        NameKeyPair_guess pair_guess;
        CXStr key_guess(token_guess);
        pair_guess.Name_guess = key_guess;
        unsigned int hash_guess = HashCXStr_guess(*(StrIntPair_guess*)&key_guess, 1);
        pair_guess.Value_guess = hash_guess;
        Buckets_guess.Add_guess(*(StrIntPair_guess*)&pair_guess, hash_guess);
        token_guess = _strtok(0, ",");
    }
    ListHandlerImpl_guess* handler_guess = static_cast<ListHandlerImpl_guess*>(g_loginMgr_guess->GetHandler_guess());
    if (handler_guess != 0)
        static_cast<ListHandler_guess*>(handler_guess)->Slot6_guess(list_guess, a_guess, b_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1000C3F0
// Adds one name key to the hash table and notifies the name handler.
void NameKeys_guess::Store_guess(const char* name_guess, int a_guess, int b_guess, int c_guess)
{
    NameKeyPair_guess pair_guess;
    CXStr key_guess(name_guess);
    pair_guess.Name_guess = key_guess;
    unsigned int hash_guess = HashCXStr_guess(*(StrIntPair_guess*)&key_guess, 1);
    pair_guess.Value_guess = hash_guess;
    Buckets_guess.Add_guess(*(StrIntPair_guess*)&pair_guess, hash_guess);
    LoginHandler_guess* handler_guess = g_loginMgr_guess->GetHandler_guess();
    if (handler_guess)
        static_cast<NameNotify_guess*>(static_cast<NameHandler_guess*>(handler_guess))->Notify_guess(name_guess, a_guess, b_guess, c_guess);
}

// The handler's second base (at +4): slot 5 takes the name and three ints.
struct NameRemoveNotify_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Slot4_guess();
    virtual void Notify_guess(const char* name_guess, int a_guess, int b_guess, int c_guess);
};

struct NameRemoveHandler_guess : LoginHandler_guess, NameRemoveNotify_guess {};

// A name table at +0x154 (a StrIntBuckets): remove the key's node, then forward the name.
struct NameKeys2_guess {
    /*0x000*/ char pad0_guess[0x154];
    /*0x154*/ StrIntBuckets_guess Buckets_guess;

    void Remove_guess(const char* name_guess, int a_guess, int b_guess, int c_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1000D260
// Removes the matching name entry from the hash table and notifies the removal handler.
void NameKeys2_guess::Remove_guess(const char* name_guess, int a_guess, int b_guess, int c_guess)
{
    CXStr key_guess(name_guess);
    unsigned int hash_guess = HashCXStr_guess(*(StrIntPair_guess*)&key_guess, 1);
    StrIntBuckets_guess& table_guess = Buckets_guess;
    StrIntNode_guess* entry_guess = table_guess.Buckets_guess[hash_guess % table_guess.BucketCount_guess];
    while (entry_guess != 0 && entry_guess->Hash_guess != hash_guess)
        entry_guess = entry_guess->Next_guess;
    if (entry_guess != 0) {
        StrIntNode_guess* node_guess = entry_guess;
        for (;;) {
            if (hash_guess == (unsigned int)node_guess->Value_guess
                && ((CXStrCompare_guess&)node_guess->Name_guess).Compare_guess(key_guess, 1) == 0) {
                table_guess.Remove_guess(*(StrIntPair_guess*)node_guess, node_guess->Value_guess);
                break;
            }
            unsigned int dupHash_guess = node_guess->Hash_guess;
            StrIntNode_guess* next_guess = node_guess->Next_guess;
            while (next_guess != 0 && next_guess->Hash_guess != dupHash_guess)
                next_guess = next_guess->Next_guess;
            if (next_guess == 0)
                break;
            node_guess = next_guess;
        }
    }
    LoginHandler_guess* handler_guess = g_loginMgr_guess->GetHandler_guess();
    if (handler_guess != 0)
        static_cast<NameRemoveNotify_guess*>(static_cast<NameRemoveHandler_guess*>(handler_guess))->Notify_guess(name_guess, a_guess, b_guess, c_guess);
}

// A record table of name/value entries at +0x174.
struct NameRecTable_guess {
    /*0x000*/ char pad0_guess[0x174];
    /*0x174*/ RecBuckets_guess Table_guess;

    void Parse_guess(int a_guess, char* list_guess);
};

// Splits the comma-separated "name:a:b" list into the record table, then forwards the raw text.
// FUNCTION: TITANIUM_EQMAIN 0x1000D360
// Fills the name record table from a comma-separated name:a:b list and notifies the handler.
void NameRecTable_guess::Parse_guess(int a_guess, char* list_guess)
{
    if (a_guess <= 0)
        Table_guess.Clear_guess();
    char* token_guess = _strtok(list_guess, ",");
    while (token_guess != 0) {
        char* colon_guess = strstr(token_guess, ":");
        if (colon_guess != 0) {
            *colon_guess++ = 0;
            RecEntry_guess entry_guess;
            entry_guess.Name_guess = token_guess;
            entry_guess.A_guess = atoi(colon_guess);
            entry_guess.B_guess = 0;
            char* colon2_guess = strstr(colon_guess, ":");
            if (colon2_guess != 0) {
                *colon2_guess++ = 0;
                entry_guess.B_guess = atoi(colon2_guess);
            }
            unsigned int hash_guess = HashCXStr_guess(*(StrIntPair_guess*)&entry_guess, 1);
            entry_guess.C_guess = hash_guess;
            Table_guess.Add_guess(entry_guess, hash_guess);
        }
        token_guess = _strtok(0, ",");
    }
    HandlerMulti_guess* handler_guess = static_cast<HandlerMulti_guess*>(g_loginMgr_guess->GetHandler_guess());
    if (handler_guess != 0)
        static_cast<HandlerSub4_guess*>(handler_guess)->Slot9_guess(a_guess, list_guess);
}

// A stub whose only code is the cleanup of its by-value CXStr and six-dword list arguments.
struct ListArgStub_guess {
    void Notify_guess(int a_guess, int b_guess, CXStr text_guess, ListParam_guess list_guess, int c_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1000D9F0
// Empty stub: this handler does nothing.
void ListArgStub_guess::Notify_guess(int a_guess, int b_guess, CXStr text_guess, ListParam_guess list_guess, int c_guess)
{
}

// The second polymorphic base of the login object: its constructor stores vtable 0x100BBBA0 at +4.
struct IfaceB_guess {
    virtual void Poke_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess(int a_guess, int b_guess, int c_guess, const char* name_guess, int d_guess);
    virtual void Slot3_guess();
    virtual void Slot4_guess();
    virtual void Slot5_guess();
    virtual void Slot6_guess();
    virtual void Slot7_guess();
    virtual void Slot8_guess();
    virtual void Slot9_guess();
    virtual void SlotA_guess();
};
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7IfaceB_guess@@6B@

// The block at +0x2C: a bucket table sized to 200, four words and a flag (its constructor is 0x1001B330).
struct Settings24_guess {
    /*0x00*/ char pad0_guess[0x24];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001B330 Settings24_guess::Settings24_guess
    Settings24_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001B370 Settings24_guess::~Settings24_guess
    ~Settings24_guess();
};

// Six words cleared by the inline constructor at +0x0C.
struct Info0c_guess {
    /*0x00*/ int F0_guess;
    /*0x04*/ int F4_guess;
    /*0x08*/ int F8_guess;
    /*0x0C*/ int Fc_guess;
    /*0x10*/ int F10_guess;
    /*0x14*/ int F14_guess;

    Info0c_guess() : F0_guess(0), F4_guess(0), F8_guess(0), Fc_guess(0), F10_guess(0), F14_guess(0) {}
    ~Info0c_guess() { F0_guess = 0; }
};

// Ten words at +0x98: the constructor clears them and the object owns a cleanup.
struct Info10_guess {
    /*0x00*/ int F0_guess;
    /*0x04*/ int F4_guess;
    /*0x08*/ int F8_guess;
    /*0x0C*/ int Fc_guess;
    /*0x10*/ int F10_guess;
    /*0x14*/ int F14_guess;
    /*0x18*/ int F18_guess;
    /*0x1C*/ int F1c_guess;
    /*0x20*/ int F20_guess;
    /*0x24*/ int F24_guess;

    Info10_guess()
        : F0_guess(0), F4_guess(0), F8_guess(0), Fc_guess(0), F10_guess(0),
          F14_guess(0), F18_guess(0), F1c_guess(0), F20_guess(0), F24_guess(0) {}
    ~Info10_guess() { F0_guess = 0; }
};

// Two words cleared by the inline constructor at +0x128.
struct TwoInt_guess {
    /*0x00*/ int F0_guess;
    /*0x04*/ int F4_guess;

    TwoInt_guess() : F0_guess(0), F4_guess(0) {}
};

// A 16-byte bucket table whose constructor clears the four words and rehashes to n.
struct StrIntBucketsCtor_guess : StrIntBuckets_guess {
    StrIntBucketsCtor_guess(int n_guess)
    {
        Buckets_guess = 0;
        BucketCount_guess = 0;
        Count_guess = 0;
        UsedCount_guess = 0;
        Resize_guess(n_guess);
    }
    ~StrIntBucketsCtor_guess()
    {
        Clear_guess();
        delete Buckets_guess;
    }
};

// The same table over the record nodes at +0x178.
struct RecBucketsCtor_guess : RecBuckets_guess {
    RecBucketsCtor_guess(int n_guess)
    {
        Buckets_guess = 0;
        BucketCount_guess = 0;
        Count_guess = 0;
        UsedCount_guess = 0;
        Resize_guess(n_guess);
    }
    ~RecBucketsCtor_guess()
    {
        Clear_guess();
        delete Buckets_guess;
    }
};

// The table at +0x1D0 (the one StrIntMap's Table sits at the same offset).
struct StrIntTableCtor_guess : StrIntTable_guess {
    StrIntTableCtor_guess(int n_guess)
    {
        Buckets_guess = 0;
        BucketCount_guess = 0;
        Count_guess = 0;
        UsedCount_guess = 0;
        Resize_guess(n_guess);
    }
    ~StrIntTableCtor_guess()
    {
        Clear_guess();
        delete Buckets_guess;
    }
};

// The table at +0x2CC: four words and a rehash (0x10004A50).
struct BucketOwnerCtor_guess {
    /*0x00*/ void** Buckets_guess;
    /*0x04*/ int BucketCount_guess;
    /*0x08*/ int Count_guess;
    /*0x0C*/ int UsedCount_guess;

    BucketOwnerCtor_guess(int n_guess)
    {
        Buckets_guess = 0;
        BucketCount_guess = 0;
        Count_guess = 0;
        UsedCount_guess = 0;
        Rehash_guess(n_guess);
    }
    ~BucketOwnerCtor_guess()
    {
        Clear_guess();
        delete Buckets_guess;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10004A50 BucketOwnerCtor_guess::Rehash_guess
    void Rehash_guess(int n_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10016B40 BucketOwnerCtor_guess::Clear_guess
    void Clear_guess();
};

// The plain list as a member: cleared on construction, emptied on destruction.
struct OwnedList_guess : PlainList_guess {
    OwnedList_guess()
    {
        First_guess = 0;
        Tail_guess = 0;
        Cur_guess = 0;
        NextNode_guess = 0;
        PrevNode_guess = 0;
        Count_guess = 0;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C820 OwnedList_guess::~OwnedList_guess
    ~OwnedList_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C820 OwnedList_guess::Clear_guess
    void Clear_guess();
};

// A CXStr chain: six words cleared by the inline constructor, cleared by 0x1000C7D0 on destruction.
struct ChainList_guess : ChainHead_guess {
    ChainList_guess()
    {
        First_guess = 0;
        Count_guess = 0;
        F8_guess = 0;
        Fc_guess = 0;
        F10_guess = 0;
        Tail_guess = 0;
    }
    ~ChainList_guess() { Clear_guess(); }
};

// Six words cleared by the inline constructor; a cleanup makes it an unwind entry.
struct Info6_guess {
    /*0x00*/ int F0_guess;
    /*0x04*/ int F4_guess;
    /*0x08*/ int F8_guess;
    /*0x0C*/ int Fc_guess;
    /*0x10*/ int F10_guess;
    /*0x14*/ int F14_guess;

    Info6_guess() : F0_guess(0), F4_guess(0), F8_guess(0), Fc_guess(0), F10_guess(0), F14_guess(0) {}
    ~Info6_guess() { F0_guess = 0; }
};

// A CXStr handle passed by value as a plain word: the caller takes the reference itself, as the
// copy constructor's inline body does (VC does not inline the copy at this call site).
struct CXStrArg_guess {
    CStrRep* Ptr;
};

// The object at +0x1F0 (constructor 0x10002680, destructor 0x10002700); 0x5C bytes.
struct BigTableObj_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Shutdown_guess();
    /*0x04*/ char pad4_guess[0x58];

    // EXTERNAL: TITANIUM_EQMAIN 0x10002680 BigTableObj_guess::BigTableObj_guess
    BigTableObj_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10002700 BigTableObj_guess::~BigTableObj_guess
    ~BigTableObj_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10002E00 BigTableObj_guess::Init_guess
    void Init_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100193A0 BigTableObj_guess::StripPrefix_guess
    bool StripPrefix_guess(CXStr& text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10001FA0 BigTableObj_guess::Probe_guess
    bool Probe_guess(CXStrArg_guess text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10002120 BigTableObj_guess::Contains_guess
    bool Contains_guess(CXStr text_guess);
};

// The object at +0x268: words at +4, +0xC, +0x10 and a byte at +8.
struct Obj268_guess {
    /*0x00*/ int pad0_guess;
    /*0x04*/ int F4_guess;
    /*0x08*/ unsigned char F8_guess;
    /*0x09*/ char pad9_guess[3];
    /*0x0C*/ int Fc_guess;
    /*0x10*/ int F10_guess;
    /*0x14*/ char pad14_guess[4];
    /*0x18*/ int F18_guess;
    /*0x1C*/ unsigned char F1c_guess;
    /*0x1D*/ char pad1d_guess[3];

    Obj268_guess()
    {
        F4_guess = 0;
        Fc_guess = 0;
        F8_guess = 0;
        F10_guess = -1;
    }
    ~Obj268_guess() { F4_guess = 0; }
};

// Four words cleared by the inline constructor.
struct FourIntCtor_guess {
    /*0x00*/ int F0_guess;
    /*0x04*/ int F4_guess;
    /*0x08*/ int F8_guess;
    /*0x0C*/ int Fc_guess;

    FourIntCtor_guess() : F0_guess(0), F4_guess(0), F8_guess(0), Fc_guess(0) {}
};

// Four words cleared by the inline constructor.
struct FourIntDtor_guess {
    /*0x00*/ int F0_guess;
    /*0x04*/ int F4_guess;
    /*0x08*/ int F8_guess;
    /*0x0C*/ int Fc_guess;

    FourIntDtor_guess() : F0_guess(0), F4_guess(0), F8_guess(0), Fc_guess(0) {}
};

// The six-word block at +0x2E0 (constructor 0x10017430).
struct DwordBlock6Ctor_guess {
    /*0x00*/ int F0_guess;
    /*0x04*/ int F4_guess;
    /*0x08*/ int F8_guess;
    /*0x0C*/ int Fc_guess;
    /*0x10*/ int F10_guess;
    /*0x14*/ int F14_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10017430 DwordBlock6Ctor_guess::DwordBlock6Ctor_guess
    DwordBlock6Ctor_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10017760 DwordBlock6Ctor_guess::~DwordBlock6Ctor_guess
    ~DwordBlock6Ctor_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10016ED0 DwordBlock6Ctor_guess::Has_guess
    bool Has_guess(int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10016D10 DwordBlock6Ctor_guess::Select_guess
    void Select_guess(int id_guess);
};

// The login option global written at the end of the constructor.
struct LoginOptionObj_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D450 LoginOptionObj_guess::Set_guess
    void Set_guess(int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001C890 LoginOptionObj_guess::Tick_guess
    void Tick_guess();
};

#define g_loginOption_guess EQ_GLOBAL(LoginOptionObj_guess, 0x100F10E0)

// The login object constructed by new_dll_main: two polymorphic bases, then the settings blocks,
// string groups and hash tables, in the constructor's construction order.
// EXTERNAL: TITANIUM_EQMAIN 0x100B8D38 ??_7LoginBig_guess@@6BLoginAppBase_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100B8D0C ??_7LoginBig_guess@@6BIfaceB_guess@@@
struct LoginBig_guess : LoginAppBase_guess, IfaceB_guess {
    void Slot0_guess();
    bool Slot1_guess(char flag_guess);
    void Notify_guess(bool enter_guess, int b_guess, CXStr text_guess, int id_guess, int extra_guess);
    void Poke_guess();
    bool Check_guess(CXStr key_guess);
    void NameAdded_guess();
    bool AddName_guess(CXStr text_guess);
    bool StateCheck_guess(CXStr key_guess);

    /*0x008*/ int Arg_guess;
    /*0x00C*/ OwnedList_guess StrList_guess;
    /*0x024*/ int F24_guess;
    /*0x028*/ unsigned char F28_guess;
    /*0x029*/ char pad29_guess[3];
    /*0x02C*/ Settings24_guess S2c_guess;
    /*0x050*/ Settings24_guess S50_guess;
    /*0x074*/ Settings24_guess S74_guess;
    /*0x098*/ FourIntCtor_guess Info98_guess;
    /*0x0A8*/ CXStr Ca8_guess;
    /*0x0AC*/ CXStr Cac_guess;
    /*0x0B0*/ CXStr Cb0_guess;
    /*0x0B4*/ CXStr Cb4_guess;
    /*0x0B8*/ CXStr Cb8_guess;
    /*0x0BC*/ CXStr Cbc_guess;
    /*0x0C0*/ int Fc0_guess;
    /*0x0C4*/ int Fc4_guess;
    /*0x0C8*/ int Fc8_guess;
    /*0x0CC*/ unsigned char Fcc_guess;
    /*0x0CD*/ unsigned char Fcd_guess;
    /*0x0CE*/ char padce_guess[2];
    /*0x0D0*/ OwnedList_guess RecList_guess;
    /*0x0E8*/ BigRec_guess BigE8_guess;
    /*0x128*/ TwoInt_guess P128_guess;
    /*0x130*/ int F130_guess;
    /*0x134*/ int F134_guess;
    /*0x138*/ CXStr C138_guess;
    /*0x13C*/ int F13c_guess;
    /*0x140*/ CXStr C140_guess;
    /*0x144*/ CXStr C144_guess;
    /*0x148*/ CXStr C148_guess;
    /*0x14C*/ CXStr C14c_guess;
    /*0x150*/ int F150_guess;
    /*0x154*/ int F154_guess;
    /*0x158*/ StrIntBucketsCtor_guess T158_guess;
    /*0x168*/ StrIntBucketsCtor_guess T168_guess;
    /*0x178*/ RecBucketsCtor_guess T178_guess;
    /*0x188*/ ChainList_guess L188_guess;
    /*0x1A0*/ unsigned char F1a0_guess;
    /*0x1A1*/ unsigned char F1a1_guess;
    /*0x1A2*/ char pad1a2_guess[2];
    /*0x1A4*/ CXStr C1a4_guess;
    /*0x1A8*/ ChainList_guess L1a8_guess;
    /*0x1C0*/ StrIntBucketsCtor_guess T1c0_guess;
    /*0x1D0*/ StrIntTableCtor_guess T1d0_guess;
    /*0x1E0*/ unsigned char F1e0_guess;
    /*0x1E1*/ unsigned char F1e1_guess;
    /*0x1E2*/ char pad1e2_guess[2];
    /*0x1E4*/ int F1e4_guess;
    /*0x1E8*/ int F1e8_guess;
    /*0x1EC*/ int F1ec_guess;
    /*0x1F0*/ BigTableObj_guess B1f0_guess;
    /*0x24C*/ CXStr C24c_guess;
    /*0x250*/ DualStr_guess D250_guess;
    /*0x288*/ FourIntCtor_guess F288_guess;
    /*0x298*/ unsigned char F298_guess;
    /*0x299*/ char pad299_guess[7];
    /*0x2A0*/ FourIntDtor_guess F2a0_guess;
    /*0x2B0*/ unsigned char F2b0_guess;
    /*0x2B1*/ char pad2b1_guess[7];
    /*0x2B8*/ FourIntCtor_guess F2b8_guess;
    /*0x2C8*/ unsigned char F2c8_guess;
    /*0x2C9*/ unsigned char F2c9_guess;
    /*0x2CA*/ char pad2ca_guess[2];
    /*0x2CC*/ BucketOwnerCtor_guess B2cc_guess;
    /*0x2DC*/ unsigned char F2dc_guess;
    /*0x2DD*/ unsigned char F2dd_guess;
    /*0x2DE*/ unsigned char F2de_guess;
    /*0x2DF*/ char pad2df_guess;
    /*0x2E0*/ DwordBlock6Ctor_guess D2e0_guess;
    /*0x2F8*/ unsigned char F2f8_guess;
    /*0x2F9*/ unsigned char F2f9_guess;
    /*0x2FA*/ unsigned char F2fa_guess;
    /*0x2FB*/ unsigned char F2fb_guess;
    /*0x2FC*/ int F2fc_guess;
    /*0x300*/ int F300_guess;
    /*0x304*/ char pad304_guess[0xC];
    /*0x310*/ unsigned char F310_guess;
    /*0x311*/ char pad311_guess[3];
    /*0x314*/ CXStr C314_guess;
    /*0x318*/ unsigned char F318_guess;
    /*0x319*/ unsigned char F319_guess;
    /*0x31A*/ char pad31a_guess[2];
    /*0x31C*/ int F31c_guess;
    /*0x320*/ int F320_guess;
    /*0x324*/ int F324_guess;
    /*0x328*/ int F328_guess;
    /*0x32C*/ unsigned char F32c_guess;
    /*0x32D*/ char pad32d_guess[3];
    /*0x330*/ int F330_guess;
    /*0x334*/ char pad334_guess[4];

    void Slot68_guess(CXStr text_guess);
    void Set_guess(CXStr text_guess);
    CXStr BuildLaunch_guess();
    void LoadMacros_guess();
    void SaveMacro_guess(CopyRec_guess* entry_guess);
    void UpdateMusic_guess();
    void Shutdown_guess();
    bool Init_guess();
    int Run_guess();
    void StartLogin_guess();
    void ReadNews_guess(CXStr path_guess, int a_guess, int b_guess, int c_guess, CXStr* title_guess);
    void ReadNewsDefault_guess(int a_guess, int b_guess, int c_guess, CXStr title_guess, int d_guess);
    void SetLoginInfo_guess(const CXStr& host_guess, int port_guess, const CXStr& key1_guess,
        const CXStr& key2_guess, const CXStr& account_guess, const CXStr& extra_guess, bool start_guess,
        int reserved_guess);
    void HandleText_guess(CXStr& text_guess, bool flag_guess);
    void BuildServerList_guess(int a_guess, int b_guess);
    void ShowCountNotice_guess();
    void Slot10_guess(char flag_guess, int code_guess, CXStr text_guess, CXStr* name_guess,
        CXStr text2_guess, int extra_guess);
    // Takes every record whose +0x30 mask matches out of the passed list, then adds the selected
    // records to this object's record list best-first.
    void AddRecordPass_guess(PlainList_guess* list_guess, int type_guess, int a_guess, int b_guess);
    void UpdateNotice_guess();
    void SetServerList_guess(int a_guess, int b_guess, CXStr text_guess, PlainList_guess* list_guess,
        int c_guess);
    void NotifyNews_guess(LoginBig_guess* sender_guess, int code_guess, int a_guess, CXStr text_guess,
        int b_guess);
    // Reads the tracert news, then plays its lines.
    void ReadNewsOther_guess(int a_guess, int b_guess, int c_guess, CXStr text_guess, int d_guess);
    LoginBig_guess(int arg_guess);
    ~LoginBig_guess();
};

// The text list's cursor walk, as Cursor_guess (0x10009FF0, 0x1000A040): nodes are a CXStr, then next
// at +4 and a link at +8.
struct TextCursorNode_guess {
    /*0x00*/ CXStr Text_guess;
    /*0x04*/ TextCursorNode_guess* Next_guess;
    /*0x08*/ TextCursorNode_guess* Link_guess;
};

struct TextCursor_guess {
    /*0x00*/ TextCursorNode_guess* First_guess;
    /*0x04*/ int pad4_guess;
    /*0x08*/ TextCursorNode_guess* Cur_guess;
    /*0x0C*/ TextCursorNode_guess* Ahead_guess;
    /*0x10*/ TextCursorNode_guess* Prev_guess;

    TextCursorNode_guess* Reset_guess()
    {
        TextCursorNode_guess* node = First_guess;
        Cur_guess = node;
        Prev_guess = 0;
        Ahead_guess = node ? node->Next_guess : 0;
        return node;
    }
};

// The IfaceB view of the login object (it sits at +4): the CXStr at +0x1A0 and the text list at +0x1A4.
struct IfaceBFields_guess {
    /*0x000*/ char pad0_guess[0x1A0];
    /*0x1A0*/ CXStr S1a0_guess;
    /*0x1A4*/ TextList_guess L1a4_guess;
};

// The notify base at +4 of the login handler: slot 2 takes four ints and the name.
struct NotifyB_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess(int a_guess, int b_guess, int c_guess, const char* name_guess, int d_guess);
};

struct HandlerB_guess : LoginHandler_guess, NotifyB_guess {};

// The IfaceB slot 2 (vtable 0x100B8D14): the login object at -4 checks the name, then the text list
// is searched and the name appended; the handler is told last.
// FUNCTION: TITANIUM_EQMAIN 0x1000D0B0
// Login notification relay: for code -4 re-appends the name to the cached list, then calls the login handler.
// @early-stop: budget, diff ndiff=2, first-diff order_only
void IfaceB_guess::Slot2_guess(int a_guess, int b_guess, int c_guess, const char* name_guess, int d_guess)
{
    IfaceBFields_guess* self_guess = (IfaceBFields_guess*)this;
    if (name_guess != 0) {
        if (((LoginBig_guess*)(void*)((IfaceB_guess*)this - 1))->Check_guess(CXStr(name_guess))) {
            if (((StrIntMap_guess*)(void*)((IfaceB_guess*)this - 1))->Get_guess(CXStr(name_guess)) <= 0)
                return;
        }
    }
    if (c_guess == -4 && name_guess != 0) {
        TextList_guess* list_guess = &self_guess->L1a4_guess;
        TextCursor_guess* cursor_guess = (TextCursor_guess*)&self_guess->L1a4_guess;
        TextCursorNode_guess* node_guess = cursor_guess->Reset_guess();
        while (node_guess != 0) {
            bool same_guess;
            {
                CXStr key_guess(name_guess);
                same_guess = ((CXStrCompare_guess&)node_guess->Text_guess).Compare_guess(key_guess, 1) == 0;
            }
            if (same_guess) {
                list_guess->Remove_guess(node_guess->Text_guess);
                break;
            }
            // The cursor step, inline (as Cursor_guess::Step_guess).
            TextCursorNode_guess* ret_guess = 0;
            if (cursor_guess->Cur_guess != 0) {
                TextCursorNode_guess* nx_guess = cursor_guess->Cur_guess->Next_guess;
                if (nx_guess)
                    ret_guess = nx_guess;
                cursor_guess->Prev_guess = cursor_guess->Cur_guess;
                cursor_guess->Cur_guess = cursor_guess->Cur_guess->Next_guess;
                cursor_guess->Ahead_guess = cursor_guess->Cur_guess ? cursor_guess->Cur_guess->Next_guess : 0;
            } else {
                TextCursorNode_guess* head_guess = cursor_guess->Ahead_guess;
                if (head_guess) {
                    cursor_guess->Cur_guess = head_guess;
                    cursor_guess->Prev_guess = head_guess->Link_guess;
                    cursor_guess->Ahead_guess = head_guess->Next_guess;
                    ret_guess = head_guess;
                }
            }
            node_guess = ret_guess;
        }
        self_guess->S1a0_guess = name_guess;
        list_guess->Append_guess(self_guess->S1a0_guess);
    }
    LoginHandler_guess* handler_guess = g_loginMgr_guess->GetHandler_guess();
    if (handler_guess != 0)
        static_cast<NotifyB_guess*>(static_cast<HandlerB_guess*>(handler_guess))->Slot2_guess(a_guess, b_guess, c_guess, name_guess, d_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1000DA50
// Initializes the login front end object: state flags, settings blocks, lookup tables and the login option.
LoginBig_guess::LoginBig_guess(int arg_guess)
    : T158_guess(100), T168_guess(100), T178_guess(100),
      T1c0_guess(200), T1d0_guess(200), B2cc_guess(200)
{
    Arg_guess = arg_guess;
    F24_guess = 0;
    F28_guess = 0;
    Fcc_guess = 0;
    F2f8_guess = 0;
    F2fa_guess = 0;
    F2f9_guess = 0;
    F2fb_guess = 0;
    F32c_guess = 1;
    F330_guess = -1;
    F1a0_guess = 1;
    F2c8_guess = 1;
    F2c9_guess = 0;
    F2dc_guess = 0;
    F2dd_guess = 0;
    F2de_guess = 0;
    Fc4_guess = 0;
    Fc8_guess = 0;
    F298_guess = 0;
    F150_guess = 0;
    F154_guess = 1;
    F1a1_guess = 0;
    Info98_guess.F0_guess = 0;
    Info98_guess.F4_guess = 0;
    F288_guess.F0_guess = 0;
    F288_guess.F4_guess = 0;
    F288_guess.F8_guess = 60;
    F288_guess.Fc_guess = 0;
    F2b0_guess = 1;
    F2b8_guess.F0_guess = 0;
    F2b8_guess.F4_guess = 0;
    F2b8_guess.F8_guess = 60;
    F2b8_guess.Fc_guess = 0;
    D250_guess.F34_guess = 0;
    Fcd_guess = 0;
    D250_guess.F30_guess = 0;
    F2fc_guess = 0;
    F300_guess = 0;
    F310_guess = 1;
    F318_guess = 0;
    F319_guess = 0;
    F31c_guess = 0;
    F1e1_guess = 0;
    F1e4_guess = 0;
    F1e8_guess = 0;
    F1ec_guess = 0;
    g_loginOption_guess.Set_guess(1);
}

// Deletes the records and strings its two lists own; the members clean up the rest.
// FUNCTION: TITANIUM_EQMAIN 0x1000DEA0
// Frees the login front end's cached records and owned strings when the application is destroyed.
LoginBig_guess::~LoginBig_guess()
{
    PlainNode_guess* node_guess = RecList_guess.GetFirst_guess();
    while (node_guess) {
        BigRec_guess* rec_guess = static_cast<BigRec_guess*>(node_guess->Value_guess);
        node_guess = RecList_guess.GetNext_guess();
        delete rec_guess;
    }
    RecList_guess.RemoveAll_guess();

    node_guess = StrList_guess.GetFirst_guess();
    while (node_guess) {
        delete static_cast<CXStr*>(node_guess->Value_guess);
        node_guess = StrList_guess.GetNext_guess();
    }
    StrList_guess.RemoveAll_guess();
}

// The by-value handle the pair constructor takes, under its own name so the copy at that call
// site is a call to the CXStr copy constructor (0x10001010), as in the original.
struct CheckStr_guess {
    /*0x00*/ CStrRep* Ptr_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10001010 CheckStr_guess::CheckStr_guess
    CheckStr_guess(const CheckStr_guess& other_guess);
};

// The 8-byte name/value pair inserted into the +0x1C0 table: constructed by 0x10006BD0 and
// released by the CXStr destructor at 0x10019380.
struct CheckPair_guess {
    /*0x00*/ StrIntPair_guess Data_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10006BD0 CheckPair_guess::CheckPair_guess
    CheckPair_guess(CheckStr_guess name_guess, int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10019380 CheckPair_guess::~CheckPair_guess
    ~CheckPair_guess();
};

// Finds the first entry whose name equals the key in the +0x1C0 table; an empty key never matches.
// FUNCTION: TITANIUM_EQMAIN 0x1000A900
// Tests whether a name already exists in the front end's name table, ignoring case.
// @early-stop: budget, diff ndiff=2, first-diff order_only
bool LoginBig_guess::Check_guess(CXStr key_guess)
{
    int i_guess;
    int n_guess;
    if (key_guess.Ptr != 0) {
        if (key_guess.Ptr->length != 0) {
            unsigned int hash_guess = HashCXStr_guess(*(StrIntPair_guess*)&key_guess, 1);
            StrIntNode_guess* found_guess = T1c0_guess.Buckets_guess[hash_guess % T1c0_guess.BucketCount_guess];
            while (found_guess != 0 && found_guess->Hash_guess != hash_guess)
                found_guess = found_guess->Next_guess;
            if (found_guess != 0) {
                StrIntNode_guess* node_guess = found_guess;
                while (node_guess != 0) {
                    do {
                        if (((CXStrCompare_guess&)node_guess->Name_guess).Compare_guess(key_guess, 1) == 0)
                            return true;
                        n_guess = T1c0_guess.BucketCount_guess;
                        i_guess = node_guess->Hash_guess % n_guess;
                        node_guess = node_guess->Next_guess;
                    } while (node_guess != 0);
                    for (i_guess++; i_guess < n_guess; i_guess++) {
                        node_guess = T1c0_guess.Buckets_guess[i_guess];
                        if (node_guess != 0)
                            break;
                    }
                }
            }
        }
    }
    return false;
}

// Accepts a name only when it is non-empty, differs from the key at +0x140, passes 0x1000A900, is
// not already mapped at +0x1D0 to a positive value, and the +0x1C0 list still has room; then
// records it there.
// FUNCTION: TITANIUM_EQMAIN 0x1000CB30
// Adds a unique, non-empty name to the front end's 200-entry name table.
// @early-stop: budget, structural ndiff=25, first-diff call_form
bool LoginBig_guess::AddName_guess(CXStr text_guess)
{
    int count_guess = T1c0_guess.Count_guess;
    StrIntBuckets_guess* list_guess = &T1c0_guess;
    if (text_guess.Ptr != 0 && text_guess.Ptr->length != 0) {
        if (((CXStrCompare_guess&)text_guess).Compare_guess(C140_guess, 1) != 0) {
            if (!Check_guess(text_guess)) {
                if (((StrIntMap_guess*)this)->Get_guess(text_guess) <= 0) {
                    if (count_guess < 200) {
                        CheckPair_guess pair_guess((CheckStr_guess&)text_guess,
                            HashCXStr_guess(*(StrIntPair_guess*)&text_guess, 1));
                        list_guess->Add_guess(pair_guess.Data_guess, pair_guess.Data_guess.Value);
                        NameAdded_guess();
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

// Removes the first entry whose name matches the key: the chain for the key's hash, then the rest of the table.
// FUNCTION: TITANIUM_EQMAIN 0x1000CCC0
// Removes the given name from the front end's name table; returns whether it was there.
// @early-stop: budget, diff ndiff=2, first-diff order_only
bool LoginBig_guess::StateCheck_guess(CXStr key_guess)
{
    if (key_guess.Ptr != 0 && key_guess.Ptr->length != 0) {
        unsigned int hash_guess = HashCXStr_guess(*(StrIntPair_guess*)&key_guess, 1);
        StrIntBuckets_guess& table_guess = T1c0_guess;
        StrIntNode_guess* entry_guess = table_guess.Buckets_guess[hash_guess % table_guess.BucketCount_guess];
        while (entry_guess != 0 && entry_guess->Hash_guess != hash_guess)
            entry_guess = entry_guess->Next_guess;
        if (entry_guess != 0) {
            StrIntNode_guess* node_guess = entry_guess;
            int i_guess;
            int n_guess;
            while (node_guess) {
                do {
                    if (((CXStrCompare_guess&)node_guess->Name_guess).Compare_guess(key_guess, 1) == 0) {
                        table_guess.Remove_guess(*(StrIntPair_guess*)node_guess, node_guess->Value_guess);
                        NameAdded_guess();
                        return true;
                    }
                    n_guess = table_guess.BucketCount_guess;
                    i_guess = node_guess->Hash_guess % n_guess;
                    node_guess = node_guess->Next_guess;
                } while (node_guess);
                for (i_guess++; i_guess < n_guess; i_guess++) {
                    node_guess = table_guess.Buckets_guess[i_guess];
                    if (node_guess)
                        break;
                }
            }
        }
    }
    return false;
}

// A stored login record as this function sees it: the name CXStr at +8.
struct LaunchRec_guess {
    /*0x000*/ int Pad0_guess;
    /*0x004*/ int Pad4_guess;
    /*0x008*/ CXStr Name_guess;
};

// The small accessors the front end calls on the login object. They are separate functions; a
// declaration alone keeps the calls.
struct SrvSelectView_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10007630 SrvSelectView_guess::GetA8_guess
    CXStr* GetA8_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10007640 SrvSelectView_guess::GetAc_guess
    CXStr* GetAc_guess();
};

struct LoginStateView_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10007710 LoginStateView_guess::GetName_guess
    CXStr* GetName_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10007720 LoginStateView_guess::GetId_guess
    int GetId_guess();
};

struct Pair7View_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10007830 Pair7View_guess::GetC4_guess
    int GetC4_guess();
};

struct SubView_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10007810 SubView_guess::GetC8_guess
    int GetC8_guess();
};

// EXTERNAL: TITANIUM_EQMAIN 0x10096AA0 FrontEndDone_guess
void __cdecl FrontEndDone_guess();

// Installs the login window procedure, builds the login, manager and input objects, publishes the
// account strings in the shared front-end state, then tears everything down and returns the front
// end's result (-1 when an object failed to initialise).
// FUNCTION: TITANIUM_EQMAIN 0x100067B0
// Drives the whole login front end and records the account, server and address text for the launcher.
// @early-stop: budget, structural ndiff=145, first-diff eh_state
int __cdecl new_dll_main(int a_guess, int b_guess, int c_guess)
{
    DeviceList_guess* app_guess = (DeviceList_guess*)b_guess;
    LONG oldProc_guess = GetWindowLongA(app_guess->Hwnd_guess, -4);
    SetWindowLongA(app_guess->Hwnd_guess, -4, (LONG)WindowProc_guess);
    g_loginAppBig_guess = new LoginBig_guess((int)app_guess);
    g_loginAppBig_guess->D250_guess.F2c_guess = a_guess;
    g_loginMgr_guess = new LoginMgr_guess(app_guess->F9b0_guess, app_guess->F9b4_guess,
        app_guess->F9b8_guess);
    g_input006_guess = new Input006_guess(a_guess, app_guess->Hwnd_guess);
    bool ok_guess = g_loginAppBig_guess->Init_guess();
    ok_guess = ok_guess & g_loginMgr_guess->Init_guess();
    ok_guess = ok_guess & g_input006_guess->Init_guess();
    if (ok_guess) {
        g_flag97e0_guess = 1;
        int result_guess = g_loginAppBig_guess->Run_guess();
        sprintf(app_guess->IdText_guess, "%d",
            ((LoginStateView_guess*)g_loginAppBig_guess)->GetId_guess());
        sprintf(app_guess->NameText_guess, "%s",
            (char*)*((LoginStateView_guess*)g_loginAppBig_guess)->GetName_guess());
        if (g_loginAppBig_guess->F2dd_guess == 0 && g_loginAppBig_guess->F2de_guess == 0) {
            sprintf(app_guess->AccountText_guess, "%s",
                (char*)*((SrvSelectView_guess*)g_loginAppBig_guess)->GetAc_guess());
        } else {
            sprintf(app_guess->AccountText_guess, "");
        }
        sprintf(app_guess->AddressText_guess, "%s",
            (char*)*((SrvSelectView_guess*)g_loginAppBig_guess)->GetA8_guess());
        int recAddr_guess = ((Pair7View_guess*)g_loginAppBig_guess)->GetC4_guess();
        if (recAddr_guess != 0) {
            sprintf(app_guess->ServerText_guess, "%s",
                (char*)((LaunchRec_guess*)recAddr_guess)->Name_guess);
        }
        app_guess->Value68c_guess = ((SubView_guess*)g_loginAppBig_guess)->GetC8_guess();
        sprintf(app_guess->Text60c_guess, "");
        sprintf(app_guess->Text8b0_guess, "");
        sprintf(app_guess->Text970_guess, "");
        sprintf(app_guess->Text690_guess, "");
        g_loginMgr_guess->Shutdown_guess();
        g_input006_guess->Shutdown_guess();
        g_loginAppBig_guess->Shutdown_guess();
        delete g_loginMgr_guess;
        delete g_input006_guess;
        delete g_loginAppBig_guess;
        FrontEndDone_guess();
        SetWindowLongA(app_guess->Hwnd_guess, -4, oldProc_guess);
        return result_guess;
    }
    g_loginAppBig_guess->Shutdown_guess();
    delete g_loginAppBig_guess;
    g_loginMgr_guess->Shutdown_guess();
    delete g_loginMgr_guess;
    g_input006_guess->Shutdown_guess();
    delete g_input006_guess;
    SetWindowLongA(app_guess->Hwnd_guess, -4, oldProc_guess);
    return -1;
}

// FUNCTION: TITANIUM_EQMAIN 0x10007630
// Returns the stored server address string that the launcher copies into its address text.
int* SrvSelect_guess::GetA8_guess()
{
    return &A8_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10007640
// Returns the stored account name string that the launcher copies into its account text.
int* SrvSelect_guess::GetAc_guess()
{
    return &Ac_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10007710
// Returns the login state's name string, which the launcher copies into its name text.
CXStr* LoginState_guess::GetName_guess()
{
    return &Name_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10007720
// Returns the login state's account id, which the launcher copies into its id text.
int LoginState_guess::GetId_guess()
{
    return Id_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10007810
// Returns a front-end state value that the launcher stores as Value68c; its meaning is unclear.
int Sub_guess::GetC8_guess()
{
    return C8_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10007830
// Returns the server record pointer whose name the launcher copies into its server text.
int Pair7_guess::GetC4_guess()
{
    return C4_guess;
}

// Positional format: %0, %1 name the CXStr arguments that follow.
// EXTERNAL: TITANIUM_EQMAIN 0x10045800 PrintfCXStr_guess
void PrintfCXStr_guess(CXStr* out_guess, CXStr format_guess, ...);

// The launch format: "%0s %1s".
#define g_launchFormat_guess EQ_ARRAY(char, 0x100B8BDC)

// Starts the client with the launch parameters followed by the text, then hands the login window to
// the manager's screen 0x1786.
// FUNCTION: TITANIUM_EQMAIN 0x1000AAF0
// Launches the game client with the built command line, parks the login window and stops routing input to it.
// @early-stop: budget, structural ndiff=27, first-diff shape
void LoginBig_guess::Set_guess(CXStr text_guess)
{
    STARTUPINFOA si;
    PROCESS_INFORMATION pi;
    memset(&si, 0, sizeof(si));
    si.cb = sizeof(si);
    si.dwXSize = 800;
    si.dwYSize = 600;
    si.dwFlags = 3;
    si.wShowWindow = 5;
    CXStr params_guess = BuildLaunch_guess();
    CXStr cmd_guess;
    PrintfCXStr_guess(&cmd_guess, g_launchFormat_guess, &params_guess, &text_guess);
    char* cmdline_guess = cmd_guess;
    if (CreateProcessA(0, cmdline_guess, 0, 0, 1, 8, 0, 0, &si, &pi)) {
        if (g_display_guess != 0) {
            if (g_display_guess->Fullscreen_guess == 0)
                SetWindowPos(((DeviceList_guess*)Arg_guess)->Hwnd_guess, (HWND)pi.hProcess, 0, 0, 0, 0, 3);
            else
                SetWindowPos(((DeviceList_guess*)Arg_guess)->Hwnd_guess, (HWND)1, 0, 0, 0, 0, 3);
        } else {
            SetWindowPos(((DeviceList_guess*)Arg_guess)->Hwnd_guess, (HWND)pi.hProcess, 0, 0, 0, 0, 3);
        }
        F2c8_guess = 0;
        g_loginMgr_guess->FlushInput_guess(0);
        g_input006_guess->SetActive_guess(0);
        g_loginMgr_guess->Request_guess(0, 0x1786, 0, CXStr(""), CXStr(""), 3);
    }
}

// Saves the settings, shuts down the login object's table and the sound system, deletes the login
// state, closes the log file, and starts the game when the launch flag is set.
// FUNCTION: TITANIUM_EQMAIN 0x1000AE20
// Saves settings, stops music and sound, frees the login state and runs the pending process launch.
void LoginBig_guess::Shutdown_guess()
{
    ((SettingsOwner_guess*)this)->SaveAll_guess();
    B1f0_guess.Shutdown_guess();
    if (g_sound_guess != 0) {
        g_sound_guess->StopMusicNow_guess(0, 5);
        g_sound_guess->Tick_guess();
        if (g_sound_guess != 0)
            g_sound_guess->Stop_guess(1);
    }
    if (g_loginState_guess != 0)
        delete g_loginState_guess;
    if (F1e4_guess != 0) {
        fclose((FILE*)F1e4_guess);
        F1e4_guess = 0;
    }
    if (F319_guess != 0)
        ((ProcLauncher_guess*)this)->Start_guess();
}

// The list step that the original calls out of line (0x10009FF0, the same body as Cursor_guess).
struct ListStep_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10009FF0 ListStep_guess::Step_guess
    PlainNode_guess* Step_guess();
};

// Steps the server list while the sound state is 2, then asks the handler; when nothing handled the
// key it detaches and requests the connect screen.
// FUNCTION: TITANIUM_EQMAIN 0x1000AEE0
// Forwards a step to the login handler; if unhandled, sends the 'connect' login request and marks busy.
bool LoginBig_guess::Slot1_guess(char flag_guess)
{
    if (flag_guess && g_sound_guess->State194_guess == 2) {
        PlainNode_guess* node_guess = ((ListStep_guess*)&StrList_guess)->Step_guess();
        if (node_guess != 0) {
            F24_guess = (int)node_guess->Value_guess;
            F28_guess = 1;
            return true;
        }
        node_guess = StrList_guess.GetFirst_guess();
        if (node_guess != 0)
            F24_guess = (int)node_guess->Value_guess;
    }
    LoginHandler_guess* handler_guess = g_loginMgr_guess->GetHandler_guess();
    if (handler_guess != 0) {
        if (!handler_guess->Slot1_guess(flag_guess) && !flag_guess) {
            if (g_sound_guess->IsReady_guess()) {
                Fcd_guess = 1;
                g_loginMgr_guess->Detach_guess();
                g_loginMgr_guess->Request_guess(handler_guess, 0x70, 0, CXStr(""), CXStr("default"), -1);
                g_loginMgr_guess->Lookup_guess("connect");
            }
        }
    }
    g_loginMgr_guess->Busy_guess = true;
    return true;
}

// The handler's slot 6 (vtable +0x18): the event the login object forwards before handling it.
struct LoginHandlerNotify_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Notify_guess(bool enter_guess, int b_guess, CXStr text_guess, int id_guess,
        int extra_guess);
};

// Forwards the event to the handler, finds the record by its id when entering, copies it into the
// selected slot, remembers it in the settings and asks for the enter-game poll; a failed lookup
// falls through to the shared failure path.
// FUNCTION: TITANIUM_EQMAIN 0x1000B110
// Forwards a login notification; on enter, saves the chosen server as last and starts the enter-game poll.
void LoginBig_guess::Notify_guess(bool enter_guess, int b_guess, CXStr text_guess, int id_guess,
    int extra_guess)
{
    F310_guess = 0;
    LoginHandler_guess* handler_guess = g_loginMgr_guess->GetHandler_guess();
    if (handler_guess != 0)
        ((LoginHandlerNotify_guess*)handler_guess)->Notify_guess(enter_guess, b_guess, text_guess,
            id_guess, extra_guess);
    if (!enter_guess)
        return;
    PlainNode_guess* node_guess = RecList_guess.GetFirst_guess();
    while (node_guess != 0) {
        Rec48_guess* rec_guess = (Rec48_guess*)node_guess->Value_guess;
        node_guess = RecList_guess.GetNext_guess();
        if (rec_guess != 0 && rec_guess->A0_guess == id_guess) {
            Fc4_guess = (int)rec_guess;
            break;
        }
    }
    if (Fc4_guess != 0) {
        Rec48_guess* current_guess = (Rec48_guess*)&BigE8_guess;
        Rec48_guess* rec_guess = (Rec48_guess*)Fc4_guess;
        current_guess->Assign_guess(*rec_guess);
        current_guess->X40_guess = rec_guess->X40_guess;
        current_guess->X44_guess = rec_guess->X44_guess;
        g_settings_guess.SetString_guess("MISC", "LastServerName", BigE8_guess.S4_guess, 1);
        g_settings_guess.PutInt_guess("MISC", "LastServerID", BigE8_guess.A0_guess, 1);
        if (D2e0_guess.Has_guess(((Rec48_guess*)Fc4_guess)->A0_guess)) {
            D2e0_guess.Select_guess(((Rec48_guess*)Fc4_guess)->A0_guess);
            g_loginMgr_guess->Lookup_guess("EnterGamePoll");
            return;
        }
    }
    F330_guess = 1;
    F32c_guess = 0;
}

// Releases the login state, then re-arms the login manager and its handler with the text.
// FUNCTION: TITANIUM_EQMAIN 0x1000B390
// Drops the old login session and starts a new "connect" request for the given server/host name.
void LoginBig_guess::Slot68_guess(CXStr text_guess)
{
    if (g_loginState_guess != 0) {
        delete g_loginState_guess;
        g_loginState_guess = 0;
    }
    F2c9_guess = 1;
    LoginHandler68_guess* handler_guess = static_cast<LoginHandler68_guess*>(g_loginMgr_guess->GetHandler_guess());
    if (handler_guess != 0) {
        g_loginMgr_guess->Detach_guess();
        g_loginMgr_guess->Attach_guess(handler_guess, text_guess, 0, "", "default", -1);
        g_loginMgr_guess->Lookup_guess("connect");
        handler_guess->Slot1A_guess(text_guess);
    }
}

// Loads both macro stores and records each MACRO<n>NAME/TEXT pair in the id table.
// FUNCTION: TITANIUM_EQMAIN 0x1000B4E0
// Loads the chat macro names and texts from both macro settings stores into the macro table.
void LoginBig_guess::LoadMacros_guess()
{
    SettingsOwner_guess* owner_guess = (SettingsOwner_guess*)this;
    owner_guess->Settings50_guess.Load_guess(g_path10dc_guess);
    owner_guess->Settings74_guess.Load_guess(g_path10d0_guess);
    Settings_guess* stores_guess[2] = { &owner_guess->Settings74_guess, &owner_guess->Settings50_guess };
    CXStr section_guess("ChatMacros");
    CXStr default_guess;
    for (int j = 0; j < 2; j++) {
        for (int i = 0; i < 500; i++) {
            CXStr nameKey_guess;
            Format_guess(&nameKey_guess, "MACRO%dNAME", i);
            CXStr name_guess = stores_guess[j]->GetString_guess(section_guess, nameKey_guess, default_guess, false);
            if (name_guess.Ptr != 0 && name_guess.Ptr->length > 0) {
                CXStr textKey_guess;
                Format_guess(&textKey_guess, "MACRO%dTEXT", i);
                CXStr text_guess = stores_guess[j]->GetString_guess(section_guess, textKey_guess, default_guess, false);
                if (text_guess.Ptr != 0 && text_guess.Ptr->length > 0) {
                    CtorRec_guess* rec_guess = (CtorRec_guess*)((IdTable_guess*)this)->Find_guess(i);
                    if (rec_guess != 0) {
                        rec_guess->B_guess = name_guess;
                        rec_guess->C_guess = text_guess;
                        rec_guess->D_guess = j == 1;
                    } else {
                        rec_guess = new CtorRec_guess(i, name_guess, text_guess, j == 1);
                        IdTable_guess* table_guess = (IdTable_guess*)this;
                        IdNode_guess* node_guess = new IdNode_guess;
                        node_guess->Obj_guess = (unsigned int*)rec_guess;
                        node_guess->Key_guess = i;
                        unsigned int idx_guess = (unsigned int)i % table_guess->Count_guess;
                        IdNode_guess* head_guess = table_guess->Buckets_guess[idx_guess];
                        if (head_guess == 0) {
                            node_guess->Next_guess = 0;
                            table_guess->Buckets_guess[idx_guess] = node_guess;
                            table_guess->UsedCount_guess++;
                        } else {
                            node_guess->Next_guess = head_guess;
                            table_guess->Buckets_guess[idx_guess] = node_guess;
                        }
                        table_guess->Elements_guess++;
                    }
                }
            }
        }
    }
}

// The node after `node`: the next in its chain, else the first node of a later bucket.
inline StrIntNode_guess* NextIgnore_guess(StrIntBuckets_guess& table, StrIntNode_guess* node)
{
    int count = table.BucketCount_guess;
    int idx = node->Hash_guess % count;
    node = node->Next_guess;
    if (node)
        return node;
    for (idx++; idx < count; idx++) {
        node = table.Buckets_guess[idx];
        if (node)
            return node;
    }
    return 0;
}

// Writes each ignored name as CHAT/Ignore_<n>, then clears the old Ignore_ entries after them.
// FUNCTION: TITANIUM_EQMAIN 0x1000B900
// Writes the ignore name list into the CHAT/Ignore_N settings and clears leftover entries.
void LoginBig_guess::NameAdded_guess()
{
    int n = 0;
    CXStr section("CHAT");
    CXStr empty;
    StrIntNode_guess* node = 0;
    int i;
    for (i = 0; i < T1c0_guess.BucketCount_guess; i++) {
        node = T1c0_guess.Buckets_guess[i];
        if (node)
            break;
    }
    while (node) {
        CXStr key;
        Format_guess(&key, "%s%d", "Ignore_", n);
        n++;
        g_settings_guess.SetString_guess(section, key, node->Name_guess, 1);
        node = NextIgnore_guess(T1c0_guess, node);
    }
    for (; n < 200; n++) {
        CXStr key;
        Format_guess(&key, "%s%d", "Ignore_", n);
        CXStr value = g_settings_guess.GetString_guess(section, key, empty, false);
        if (value.Ptr == 0 || value.Ptr->length == 0 || value.Ptr->length <= 0)
            break;
        g_settings_guess.SetString_guess(section, key, empty, 1);
    }
}

// A macro record as `new` leaves it: id -1, empty strings, flag 0.
struct MacroRec_guess : CopyRec_guess {
    MacroRec_guess()
    {
        Id_guess = -1;
        Flag_guess = 0;
    }
};

// Saves a macro entry: the id table keeps one record per id (filled in place when it exists, else a
// new record is added), and its name and text go to the ChatMacros section of the store its flag picks.
// FUNCTION: TITANIUM_EQMAIN 0x1000BF50
// Stores one chat macro in the macro table and its NAME/TEXT keys in the macro settings store.
void LoginBig_guess::SaveMacro_guess(CopyRec_guess* entry_guess)
{
    if (entry_guess != 0 && F2dc_guess != 0) {
        MacroRec_guess* rec_guess = (MacroRec_guess*)((IdTable_guess*)this)->Find_guess(entry_guess->Id_guess);
        if (rec_guess != 0) {
            rec_guess->Assign_guess(*entry_guess);
        } else {
            rec_guess = new MacroRec_guess;
            int key_guess = (int)rec_guess;
            rec_guess->Assign_guess(*entry_guess);
            ((HashTable_guess*)&B2cc_guess)->Add_guess(key_guess, rec_guess->Id_guess);
        }
        CXStr section_guess("ChatMacros");
        CXStr nameKey_guess;
        Format_guess(&nameKey_guess, "MACRO%dNAME", rec_guess->Id_guess);
        CXStr textKey_guess;
        Format_guess(&textKey_guess, "MACRO%dTEXT", rec_guess->Id_guess);
        SettingsOwner_guess* owner_guess = (SettingsOwner_guess*)this;
        Settings_guess* store_guess = rec_guess->Flag_guess != 0 ? &owner_guess->Settings50_guess
                                                                  : &owner_guess->Settings74_guess;
        store_guess->SetString_guess(section_guess, nameKey_guess, rec_guess->Name_guess, 1);
        store_guess->SetString_guess(section_guess, textKey_guess, rec_guess->Text_guess, 1);
    }
}

#define g_settings967c_guess EQ_GLOBAL(Settings_guess, 0x100F967C)
#define g_ini967c_guess EQ_GLOBAL(IniFile_guess, 0x100F967C)
#define g_path96a0_guess EQ_GLOBAL(CXStr, 0x100F96A0)

// The string table's file loader.
struct StringTableLoad_guess : StringTable {
    // EXTERNAL: TITANIUM_EQMAIN 0x100222C0 StringTableLoad_guess::Load_guess
    bool Load_guess(char* file_guess, int flag_guess);
};

#define g_stringTableLoad_guess EQ_GLOBAL(StringTableLoad_guess, 0x100F10C0)

// A 12-byte list node: the value, next, prev.
struct HostNode_guess {
    HostNode_guess(HostPort_guess* const& value_guess)
    {
        Next_guess = 0;
        Prev_guess = 0;
        Value_guess = value_guess;
    }
    /*0x00*/ HostPort_guess* Value_guess;
    /*0x04*/ HostNode_guess* Next_guess;
    /*0x08*/ HostNode_guess* Prev_guess;
};

// The login hosts list at +0x0C: head, tail, three cursors, count.
struct HostList_guess {
    /*0x00*/ HostNode_guess* Head_guess;
    /*0x04*/ HostNode_guess* Tail_guess;
    /*0x08*/ int Cursors_guess[3];
    /*0x14*/ int Count_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10019A90 HostList_guess::Add_guess
    void Add_guess(HostPort_guess* const& value_guess);
    void Append_guess(HostPort_guess* value_guess)
    {
        HostNode_guess* node_guess = new HostNode_guess(value_guess);
        if (Head_guess == 0) {
            Head_guess = node_guess;
            Tail_guess = node_guess;
        } else {
            Tail_guess->Next_guess = node_guess;
            node_guess->Prev_guess = Tail_guess;
            Tail_guess = node_guess;
        }
        Count_guess++;
    }
};

// The login object's fields read from the INI files.
struct LoginIni_guess {
    /*0x000*/ char pad0_guess[0xC];
    /*0x00C*/ HostList_guess Hosts_guess;
    /*0x024*/ char pad24_guess[8];
    /*0x02C*/ Settings_guess Ini_guess;
    /*0x050*/ char pad50_guess[0xA0 - 0x50];
    /*0x0A0*/ __int64 FlushInterval_guess;
    /*0x0A8*/ CXStr Username_guess;
    /*0x0AC*/ char padac_guess[0xE8 - 0xAC];
    /*0x0E8*/ int LastServerId_guess;
    /*0x0EC*/ CXStr LastServerName_guess;
    /*0x0F0*/ char padf0_guess[0x1E1 - 0xF0];
    /*0x1E1*/ bool LoggingOn_guess;

    bool LoadIni_guess();
    void LoadMore_guess();
};

// 0x100B8300 holds "CHAT", the ini section of the chat settings.
#define g_chatSection_guess EQ_ARRAY(char, 0x100B8300)
// 0x100B8C54 holds "%s%d" and 0x100B8C5C holds "Ignore_": the key is prefix + index.
#define g_keyFormat_guess EQ_ARRAY(char, 0x100B8C54)
#define g_ignorePrefix_guess EQ_ARRAY(char, 0x100B8C5C)

// Reads Ignore_0 .. Ignore_199 from the CHAT section; each non-empty name goes into the table.
// FUNCTION: TITANIUM_EQMAIN 0x1000C4E0
// Loads the saved ignore names (CHAT/Ignore_N) into the ignore-name table for the chat filter.
// @early-stop: budget, structural ndiff=10, first-diff shape
void LoginIni_guess::LoadMore_guess()
{
    CXStr section_guess(g_chatSection_guess);
    CXStr default_guess;
    for (int i = 0; i < 200; i++) {
        CXStr key_guess;
        Format_guess(&key_guess, g_keyFormat_guess, g_ignorePrefix_guess, i);
        CXStr value_guess = g_settings_guess.GetString_guess(section_guess, key_guess, default_guess, false);
        if (value_guess.Ptr != 0 && value_guess.Ptr->length > 0) {
            unsigned int hash_guess = HashCXStr_guess(*(StrIntPair_guess*)&value_guess, 1);
            StrIntPair_guess pair_guess(value_guess, hash_guess);
            ((LoginBig_guess*)this)->T1c0_guess.Add_guess(pair_guess, pair_guess.Value);
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1000D4B0
// Loads the login configuration: string tables, server list, saved account and last server, macros and ignores.
bool LoginIni_guess::LoadIni_guess()
{
    g_settings967c_guess.Load_guess(g_path96a0_guess);
    g_settings109c_guess.Load_guess(g_path10d8_guess);
    FlushInterval_guess = g_settings967c_guess.GetInt64_guess("CLIENT", "IniFlushIntervalInSecs", "60", 1);
    CXStr file_guess(g_ini967c_guess.GetString_guess("STRINGTABLE", "Filename", "eqstr_us.txt", 1));
    g_stringTableLoad_guess.Load_guess(file_guess, 1);
    file_guess = g_ini967c_guess.GetString_guess("STRINGTABLE", "AvatarFilename", "avlsstr_us.txt", 0);
    g_stringTableLoad_guess.Load_guess(file_guess, 1);
    if (!Ini_guess.Load_guess(g_path10d4_guess))
        return false;
    CXStr host_guess(((IniFile_guess*)&Ini_guess)->GetString_guess("LoginServer", "Host", "xp-smitchell:7308", 1));
    Hosts_guess.Add_guess(new HostPort_guess(&host_guess));
    char buf_guess[512];
    int i = 1;
    do {
        sprintf(buf_guess, "Host%d", i++);
        host_guess = ((IniFile_guess*)&Ini_guess)->GetString_guess("LoginServer", buf_guess, "", 1);
        if (((CXStrOps_guess*)&host_guess)->GetLength_guess() <= 0)
            break;
        Hosts_guess.Append_guess(new HostPort_guess(&host_guess));
    } while (true);
    g_settings_guess.Load_guess(g_path96a4_guess);
    Username_guess = g_iniFile_guess.GetString_guess("PLAYER", "Username", "", 0);
    LastServerId_guess = g_settings_guess.GetInt_guess("MISC", "LastServerID", "-1", 1);
    LastServerName_guess = g_iniFile_guess.GetString_guess("MISC", "LastServerName", "", 1);
    LoadMore_guess();
    ((LoginBig_guess*)this)->LoadMacros_guess();
    LoggingOn_guess = g_settings_guess.GetBool_guess("CHAT", "LoggingOn", "false", 0);
    return true;
}

// While connected, starts the connection music; otherwise stops it.
// FUNCTION: TITANIUM_EQMAIN 0x10007880
// Plays the login-screen music track while the login state's status is 1, otherwise stops it.
void LoginBig_guess::UpdateMusic_guess()
{
    if (g_loginState_guess != 0 && g_loginState_guess->GetStatus_guess() == 1) {
        F1e0_guess = 1;
        F1a1_guess = 0;
        g_sound_guess->PlayMusic_guess(0, 0x14);
        return;
    }
    g_sound_guess->StopMusic_guess(0, 0x14);
    F1e0_guess = 1;
    F1a1_guess = 0;
}

// Fills `out` with a positional format: %0, %1 name the CXStr arguments that follow.
// EXTERNAL: TITANIUM_EQMAIN 0x10045800 PrintfCXStr_guess
void PrintfCXStr_guess(CXStr* out_guess, CXStr format_guess, ...);

// The login state object as the login screen allocates it: 0xD0 bytes, constructor 0x10022E20.
// (The larger file-local LoginState_guess view is the object that receives callbacks.)
struct LoginStateObj_guess {
    /*0x000*/ char Pad_guess[0xD0];

    // EXTERNAL: TITANIUM_EQMAIN 0x10022E20 LoginStateObj_guess::LoginStateObj_guess
    LoginStateObj_guess(const char* host_guess, int port_guess, const char* key_guess, const char* name_guess,
        IfaceB_guess* target_guess, int a_guess, int b_guess, const char* table_guess, int flag_guess);
};

// The key table entry selected by the login kind at 0x102E1D34.
#define g_loginKind_guess EQ_GLOBAL(int, 0x102E1D34)

// Drops the old login state, stamps the login time, builds the session key from the two stored
// strings and constructs a new login state from the host, port, key, account and this target.
// FUNCTION: TITANIUM_EQMAIN 0x1000E350
// Creates a new login state from the stored host, port, key and account, and clears the server list.
void LoginBig_guess::StartLogin_guess()
{
    if (g_loginState_guess != 0) {
        delete g_loginState_guess;
        g_loginState_guess = 0;
    }
    F130_guess = g_val1078_guess;
    F134_guess = g_val107c_guess;
    char* host_guess = C138_guess;
    char* account_guess = C144_guess;
    CXStr key_guess;
    PrintfCXStr_guess(&key_guess, "%0s.%1s", &C148_guess, &C140_guess);
    char* keyPtr_guess = key_guess;
    g_loginState_guess = (LoginState_guess*)new LoginStateObj_guess(host_guess, F13c_guess, keyPtr_guess,
        account_guess, this, 0, 0, g_keyTable_guess[g_loginKind_guess], 1);
    T158_guess.Clear_guess();
}

// The local pair: string A, string B, then the int its constructor sets to 2. Destroyed by 0x10001F30.
struct StrPair_guess {
    /*0x00*/ CXStr A_guess;
    /*0x04*/ CXStr B_guess;
    /*0x08*/ int C_guess;

    StrPair_guess() : C_guess(2) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10001F30 StrPair_guess::~StrPair_guess
    ~StrPair_guess();
};

// Six words cleared by the inline constructor. Append adds a string; Clear empties the list on scope exit.
struct StrList6_guess {
    /*0x00*/ int F0_guess;
    /*0x04*/ int F4_guess;
    /*0x08*/ int F8_guess;
    /*0x0C*/ int Fc_guess;
    /*0x10*/ int F10_guess;
    /*0x14*/ int F14_guess;

    StrList6_guess() : F0_guess(0), F4_guess(0), F8_guess(0), Fc_guess(0), F10_guess(0), F14_guess(0) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x10002530 StrList6_guess::Append_guess
    void Append_guess(const CXStr& value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10002890 StrList6_guess::Clear_guess
    void Clear_guess();
    ~StrList6_guess() { Clear_guess(); }
};

// Slot 21 (0x54) of the login object's first vtable: the list handler, after 21 other slots.
struct VtSlots_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Slot4_guess();
    virtual void Slot5_guess();
    virtual void Slot6_guess();
    virtual void Slot7_guess();
    virtual void Slot8_guess();
    virtual void Slot9_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess();
    virtual void Slot15_guess();
    virtual void Slot16_guess();
    virtual void Slot17_guess();
    virtual void Slot18_guess();
    virtual void Slot19_guess();
    virtual void Slot20_guess();
    virtual void Slot21_guess(void* list_guess, bool flag_guess);
};

// CXStr methods called on a string argument.
struct CXStrCall_guess : CXStr {
    int Length_guess() { return Ptr != 0 ? Ptr->length : 0; }
    // EXTERNAL: TITANIUM_EQMAIN 0x10043580 CXStrCall_guess::Assign_guess
    void Assign_guess(const CXStr& other_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043910 CXStrCall_guess::CharPtr_guess
    char* CharPtr_guess() const;
    // The CXStr(const char*) constructor, run on an object already declared (0x100433C0).
    // EXTERNAL: TITANIUM_EQMAIN 0x100433C0 CXStrCall_guess::Construct_guess
    void Construct_guess(const char* text_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100454C0 CXStrCall_guess::CompareN_guess
    int CompareN_guess(const CXStr& other_guess, int count_guess, bool nocase_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10044630 CXStrCall_guess::Merge_guess
    void Merge_guess(bool flag_guess, const CXStr& other_guess);
};

// Takes a line of text. A known prefix is stripped, then the text goes to the probes, the list,
// the sound or the login state. A string from the table is handled once more, without the flag.
// FUNCTION: TITANIUM_EQMAIN 0x1000E490
// Processes one chat input line: keeps history and routes slash commands or sends text to the server.
// @early-stop: budget, structural ndiff=218, first-diff shape
void LoginBig_guess::HandleText_guess(CXStr& text_guess, bool flag_guess)
{
    if (text_guess.Ptr != 0 && text_guess.Ptr->length != 0) {
        if (flag_guess) {
            TextList_guess* recent_guess = (TextList_guess*)&L188_guess;
            recent_guess->Append_guess(text_guess);
            if (recent_guess->Count_guess > 10) {
                TextPair_guess* first_guess = recent_guess->First_guess;
                recent_guess->Cur8_guess = first_guess;
                recent_guess->Cur16_guess = 0;
                recent_guess->Cur12_guess = first_guess ? (TextPair_guess*)first_guess->A_guess : 0;
                if (first_guess != 0) {
                    recent_guess->Remove_guess(first_guess->Text_guess);
                }
            }
            F1a0_guess = 1;
        }
        F2b0_guess = 1;
        StrPair_guess pair_guess;
        ((CXStrCall_guess&)pair_guess.B_guess).Assign_guess(text_guess);
        if (B1f0_guess.StripPrefix_guess(text_guess)) {
            // The inline copy the original makes here: take the reference, pass the word.
            CXStrArg_guess probe_guess;
            probe_guess.Ptr = text_guess.Ptr;
            if (probe_guess.Ptr != 0) {
                CXStrAddRef_guess(&probe_guess.Ptr->refCount);
            }
            if (!B1f0_guess.Probe_guess(probe_guess)) {
                if (!B1f0_guess.Contains_guess(text_guess)) {
                    if (flag_guess) {
                        StrList6_guess list_guess;
                        list_guess.Append_guess(pair_guess.A_guess);
                        ((VtSlots_guess*)this)->Slot21_guess(&list_guess, false);
                    }
                    g_sound_guess->PlayTextAt_guess(text_guess, 0, 0xB4);
                } else if (g_loginState_guess != 0) {
                    if (F154_guess == 1) {
                        CXStr tmp_guess;
                        ((CXStrCall_guess&)tmp_guess).Construct_guess(g_stringTable_guess.getString(0x1389, &flag_guess));
                        CXStrCall_guess* tmpc_guess = (CXStrCall_guess*)&tmp_guess;
                        if (flag_guess && F1a1_guess == 0) {
                            int len_guess = tmp_guess.Ptr != 0 ? tmp_guess.Ptr->length : 0;
                            if (tmpc_guess->CompareN_guess(text_guess, len_guess, true) == 0) {
                                CXStr again_guess;
                                ((CXStrCall_guess&)again_guess).Construct_guess(g_stringTable_guess.getString(0x13BD, 0));
                                HandleText_guess(again_guess, false);
                            }
                        }
                    }
                    CXStr msg_guess;
                    ((CXStrCall_guess&)msg_guess).Construct_guess(g_stringTable_guess.getString(0x3E8, 0));
                    ((CXStrCall_guess*)&text_guess)->Merge_guess(false, msg_guess);
                    g_loginState_guess->SendString_guess(((CXStrCall_guess&)text_guess).CharPtr_guess());
                }
            }
        } else if (g_loginState_guess != 0) {
            ((CaseChecker_guess*)this)->Check_guess(&text_guess);
            if (g_offerTime_guess > *(__int64*)&F1e8_guess) {
                *(__int64*)&F1e8_guess = g_offerTime_guess;
                g_loginState_guess->SendString_guess(((CXStrCall_guess&)text_guess).CharPtr_guess());
            }
        }
    }
}

// Copies the login parameters into the object and, when asked, starts the login.
// FUNCTION: TITANIUM_EQMAIN 0x1000E9D0
// Stores the host, port, keys, account and extra login fields, optionally starting the login immediately.
void LoginBig_guess::SetLoginInfo_guess(const CXStr& host_guess, int port_guess, const CXStr& key1_guess,
    const CXStr& key2_guess, const CXStr& account_guess, const CXStr& extra_guess, bool start_guess,
    int reserved_guess)
{
    C138_guess = host_guess;
    F13c_guess = port_guess;
    C140_guess = key2_guess;
    C144_guess = account_guess;
    C148_guess = key1_guess;
    C14c_guess = extra_guess;
    if (start_guess)
        StartLogin_guess();
}

// The config-text CXStr method at 0x10044C60: takes one character code.
struct CXStrCfg_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044C60 CXStrCfg_guess::StripChar_guess
    void StripChar_guess(int ch_guess);
};

// Reads /locale: from the command line, appends eqp_config.xml to C314, loads the INI files,
// initializes the big table and creates the sound object.
// FUNCTION: TITANIUM_EQMAIN 0x1000E790
// Initializes the login app: reads /locale: and eqp_config.xml, loads the INI, prefix list and sound.
bool LoginBig_guess::Init_guess()
{
    g_loginKind_guess = 0;
    if (((ProcEnv_guess*)Arg_guess)->CmdLine_guess != 0) {
        _strlwr(((ProcEnv_guess*)Arg_guess)->CmdLine_guess);
        char* localePos_guess = strstr(((ProcEnv_guess*)Arg_guess)->CmdLine_guess, "/locale:");
        if (localePos_guess != 0) {
            char locale_guess[3];
            memset(locale_guess, 0, 3);
            strncpy(locale_guess, localePos_guess + 8, 3);
            g_loginKind_guess = ((KeyTable_guess*)this)->Find_guess(locale_guess);
        }
    }
    FILE* file_guess = fopen("eqp_config.xml", "r");
    if (file_guess != 0) {
        char line_guess[0x800];
        while (!feof(file_guess)) {
            char* text_guess = fgets(line_guess, 0x800, file_guess);
            if (text_guess != 0)
                C314_guess += text_guess;
        }
        fclose(file_guess);
    }
    ((CXStrCfg_guess&)C314_guess).StripChar_guess(10);
    bool ok_guess = ((LoginIni_guess*)this)->LoadIni_guess() != 0;
    B1f0_guess.Init_guess();
    g_sound_guess = new Sound_guess((MusicOwner_guess*)this);
    return ok_guess;
}

// EXTERNAL: TITANIUM_EQMAIN 0x10020FD0 GrammarError_guess
char* __cdecl GrammarError_guess(StringTable* table_guess, int kind_guess, char* out_guess, int id_guess,
    char* a_guess, char* b_guess, int c_guess, int d_guess, int e_guess, int f_guess, int g_guess, int h_guess,
    int i_guess);

// The second base's data as the callback sees it: the string at +0x148 is LoginBig's +0x14C.
struct ConnView_guess {
    /*0x000*/ char pad0_guess[0x148];
    /*0x148*/ CXStr Addr_guess;
    /*0x14C*/ int Port_guess;
    /*0x150*/ char pad150_guess[4];
    /*0x154*/ StrIntBuckets_guess Table158_guess;
    /*0x164*/ StrIntBuckets_guess Table168_guess;
    /*0x174*/ char pad174_guess[0x29];
    /*0x19D*/ unsigned char Flag_guess;

    void Slot7_guess();
};

// Server-list callback: refills the server table from the login state's entries, then checks the
// current address against it; a miss advances the port and reports the two grammar messages.
// FUNCTION: TITANIUM_EQMAIN 0x1000EA40
// Rebuilds the login server name table and retries the preferred address on the next port until it answers.
void ConnView_guess::Slot7_guess()
{
    Table168_guess.Clear_guess();
    Table158_guess.Clear_guess();
    CXStr unused_guess;
    int count_guess = g_loginState_guess->GetValue10_guess();
    for (int i_guess = 0; i_guess < count_guess; i_guess++) {
        NameKeyPair_guess pair_guess;
        pair_guess.Name_guess = (char*)g_loginState_guess->GetEntry_guess(i_guess);
        unsigned int hash_guess = HashCXStr_guess(*(StrIntPair_guess*)&pair_guess, 1);
        pair_guess.Value_guess = hash_guess;
        Table168_guess.Add_guess(*(StrIntPair_guess*)&pair_guess, hash_guess);
    }
    if (Flag_guess) {
        CXStr addr_guess(Addr_guess);
        if (Port_guess >= 1) {
            CXStrInt_guess port_guess(Port_guess, -1, 0x20);
            ((CXStrAppend_guess*)&addr_guess)->Append_guess(port_guess);
        }
        LoginBig_guess* outer_guess = (LoginBig_guess*)(void*)((IfaceB_guess*)this - 1);
        if (!((ScanTable_guess*)outer_guess)->Scan_guess((CXStrCompare_guess*)&addr_guess)) {
            int newPort_guess = ++Port_guess;
            if (newPort_guess < 100) {
                CXStrInt_guess portText_guess(newPort_guess, -1, 0x20);
                addr_guess = CXStrJoin_guess(Addr_guess, portText_guess);
                CXStr msg_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_loginKind_guess,
                    g_newsBuf_guess, 0x13ba, (char*)addr_guess, 0, 0, 0, 0, 0, 0, 0, 0));
                outer_guess->HandleText_guess(msg_guess, false);
                CXStr msg2_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_loginKind_guess,
                    g_newsBuf_guess, 0x13a7, (char*)addr_guess, 0, 0, 0, 0, 0, 0, 0, 0));
                outer_guess->HandleText_guess(msg2_guess, false);
            } else {
                Flag_guess = 0;
            }
        } else {
            Flag_guess = 0;
        }
    }
    HandlerMulti_guess* handler_guess = static_cast<HandlerMulti_guess*>(g_loginMgr_guess->GetHandler_guess());
    if (handler_guess != 0)
        static_cast<HandlerSub4_guess*>(handler_guess)->Slot7_guess();
}

// The line-count ceiling the news reader honours (5000).
#define g_maxNews_guess EQ_GLOBAL(int, 0x100BADB0)

// Posts a header line, reads the file's lines into a list, then hands the list to the sound object.
// FUNCTION: TITANIUM_EQMAIN 0x1000F130
// Loads a news file line by line into a text list and plays it through the sound system.
void LoginBig_guess::ReadNews_guess(CXStr path_guess, int a_guess, int b_guess, int c_guess, CXStr* title_guess)
{
    ChainList_guess lines_guess;
    CXStr msg_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_loginKind_guess,
        g_newsBuf_guess, 0x45b, (char*)path_guess, 0, 0, 0, 0, 0, 0, 0, 0));
    ((TextList_guess*)&lines_guess)->Append_guess(msg_guess);
    FILE* file_guess = fopen((char*)path_guess, "r");
    if (file_guess != 0) {
        int total_guess = 0;
        while (!feof(file_guess)) {
            if (total_guess >= g_maxNews_guess)
                break;
            fgets(g_newsBuf_guess, 100000, file_guess);
            total_guess += strlen(g_newsBuf_guess);
            CXStr line_guess(g_newsBuf_guess);
            ((TextList_guess*)&lines_guess)->Append_guess(line_guess);
        }
        fclose(file_guess);
    } else {
        CXStr err_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_loginKind_guess,
            g_newsBuf_guess, 0x455, (char*)path_guess, 0, 0, 0, 0, 0, 0, 0, 0));
        ((TextList_guess*)&lines_guess)->Append_guess(err_guess);
    }
    g_sound_guess->PlayLines_guess(a_guess, c_guess, b_guess, (TextList_guess*)&lines_guess, *title_guess, 0, -1);
}

// The temporary list of selected records: the same six words as the plain list, cleaned up by the
// plain list's remover. No constructor, so the caller zero-initializes it as an aggregate.
struct RecSelectList_guess {
    /*0x00*/ PlainNode_guess* First_guess;
    /*0x04*/ PlainNode_guess* Tail_guess;
    /*0x08*/ PlainNode_guess* Cur_guess;
    /*0x0C*/ PlainNode_guess* NextNode_guess;
    /*0x10*/ PlainNode_guess* PrevNode_guess;
    /*0x14*/ int Count_guess;

    // EXTERNAL: TITANIUM_EQMAIN 0x10016F90 RecSelectList_guess::Remove_guess
    void Remove_guess(Rec48_guess* const& key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1000C820 RecSelectList_guess::~RecSelectList_guess
    ~RecSelectList_guess();
};

// Takes every record of the list whose +0x30 mask matches into a temporary list, then appends the
// selected records to this object's record list best-first: mode 0 compares the name at +4, mode 1
// the int at +0x44, mode 2 the int at +0x40 and then the name; descending reverses the order.
// FUNCTION: TITANIUM_EQMAIN 0x1000F370
// Moves records matching a type mask into the server list, sorted by name or by the chosen column.
// @early-stop: budget, diff ndiff=205, first-diff frame
void LoginBig_guess::AddRecordPass_guess(PlainList_guess* list_guess, int type_guess, int a_guess, int b_guess)
{
    RecSelectList_guess selected_guess = {0};
    Rec48_guess* key_guess;
    PlainNode_guess* head_guess = list_guess->First_guess;
    list_guess->Cur_guess = head_guess;
    list_guess->PrevNode_guess = 0;
    list_guess->NextNode_guess = head_guess != 0 ? head_guess->Next_guess : 0;
    if (head_guess != 0) {
        PlainNode_guess* e_guess = head_guess;
        PlainNode_guess* nxt_guess;
        do {
            Rec48_guess* item_guess = (Rec48_guess*)e_guess->Value_guess;
            key_guess = item_guess;
            if (item_guess->I30_guess & type_guess) {
                PlainNode_guess* link_guess = new PlainNode_guess(item_guess);
                if (selected_guess.First_guess == 0) {
                    selected_guess.First_guess = link_guess;
                } else {
                    selected_guess.Tail_guess->Next_guess = link_guess;
                    link_guess->Prev_guess = selected_guess.Tail_guess;
                }
                selected_guess.Tail_guess = link_guess;
                selected_guess.Count_guess++;
                list_guess->Remove_guess(key_guess);
            }
            nxt_guess = 0;
            if (list_guess->Cur_guess != 0) {
                if (list_guess->Cur_guess->Next_guess != 0)
                    nxt_guess = list_guess->Cur_guess->Next_guess;
                list_guess->PrevNode_guess = list_guess->Cur_guess;
                list_guess->Cur_guess = list_guess->Cur_guess->Next_guess;
                list_guess->NextNode_guess = list_guess->Cur_guess != 0 ? list_guess->Cur_guess->Next_guess : 0;
            } else if (list_guess->NextNode_guess != 0) {
                nxt_guess = list_guess->NextNode_guess;
                list_guess->Cur_guess = list_guess->NextNode_guess;
                list_guess->PrevNode_guess = list_guess->NextNode_guess->Prev_guess;
                list_guess->NextNode_guess = list_guess->NextNode_guess->Next_guess;
            }
            e_guess = nxt_guess;
        } while (e_guess != 0);
    }
    bool ascending_guess = (b_guess == 0);
    while (selected_guess.Count_guess > 0) {
        Rec48_guess* best_guess = 0;
        PlainNode_guess* first_guess = selected_guess.First_guess;
        PlainNode_guess* e2_guess = first_guess;
        selected_guess.Cur_guess = first_guess;
        selected_guess.PrevNode_guess = 0;
        selected_guess.NextNode_guess = first_guess != 0 ? first_guess->Next_guess : 0;
        if (first_guess != 0) {
            PlainNode_guess* nxt2_guess;
            do {
                Rec48_guess* item2_guess = (Rec48_guess*)e2_guess->Value_guess;
                if (best_guess == 0) {
                    best_guess = item2_guess;
                } else if (a_guess == 0) {
                    if (ascending_guess) {
                        if (((CXStrCompare_guess&)item2_guess->S4_guess).Compare_guess(best_guess->S4_guess, 1) < 0)
                            best_guess = item2_guess;
                    } else {
                        if (((CXStrCompare_guess&)item2_guess->S4_guess).Compare_guess(best_guess->S4_guess, 1) > 0)
                            best_guess = item2_guess;
                    }
                } else if (a_guess == 1) {
                    if (ascending_guess) {
                        if (item2_guess->X44_guess < best_guess->X44_guess)
                            best_guess = item2_guess;
                    } else {
                        if (item2_guess->X44_guess > best_guess->X44_guess)
                            best_guess = item2_guess;
                    }
                } else if (a_guess == 2) {
                    if (ascending_guess) {
                        if (item2_guess->X40_guess < best_guess->X40_guess) {
                            best_guess = item2_guess;
                        } else if (item2_guess->X40_guess == best_guess->X40_guess) {
                            if (((CXStrCompare_guess&)item2_guess->S4_guess).Compare_guess(best_guess->S4_guess, 1) < 0)
                                best_guess = item2_guess;
                        }
                    } else {
                        if (item2_guess->X40_guess > best_guess->X40_guess) {
                            best_guess = item2_guess;
                        } else if (item2_guess->X40_guess == best_guess->X40_guess) {
                            if (((CXStrCompare_guess&)item2_guess->S4_guess).Compare_guess(best_guess->S4_guess, 1) > 0)
                                best_guess = item2_guess;
                        }
                    }
                }
                nxt2_guess = 0;
                if (selected_guess.Cur_guess != 0) {
                    if (selected_guess.Cur_guess->Next_guess != 0)
                        nxt2_guess = selected_guess.Cur_guess->Next_guess;
                    selected_guess.PrevNode_guess = selected_guess.Cur_guess;
                    selected_guess.Cur_guess = selected_guess.Cur_guess->Next_guess;
                    selected_guess.NextNode_guess = selected_guess.Cur_guess != 0 ? selected_guess.Cur_guess->Next_guess : 0;
                } else if (selected_guess.NextNode_guess != 0) {
                    nxt2_guess = selected_guess.NextNode_guess;
                    selected_guess.Cur_guess = selected_guess.NextNode_guess;
                    selected_guess.PrevNode_guess = selected_guess.NextNode_guess->Prev_guess;
                    selected_guess.NextNode_guess = selected_guess.NextNode_guess->Next_guess;
                }
                e2_guess = nxt2_guess;
            } while (e2_guess != 0);
        }
        key_guess = best_guess;
        selected_guess.Remove_guess(key_guess);
        PlainNode_guess* link2_guess = new PlainNode_guess(best_guess);
        if (RecList_guess.First_guess == 0) {
            RecList_guess.First_guess = link2_guess;
        } else {
            RecList_guess.Tail_guess->Next_guess = link2_guess;
            link2_guess->Prev_guess = RecList_guess.Tail_guess;
        }
        RecList_guess.Tail_guess = link2_guess;
        RecList_guess.Count_guess++;
    }
}

// The command-line block at +8 of the login object: window, password, user and server.
struct LoopArgs_guess {
    /*0x000*/ char pad0_guess[0x404];
    /*0x404*/ HWND Hwnd_guess;
    /*0x408*/ char pad408_guess[0x50C - 0x408];
    /*0x50C*/ char Password_guess[0x6B0 - 0x50C];
    /*0x6B0*/ char User_guess[0x930 - 0x6B0];
    /*0x930*/ char Server_guess[4];
};

// EXTERNAL: TITANIUM_EQMAIN 0x1001D240 WriteInfoLog_guess
void __cdecl WriteInfoLog_guess(LoginOptionObj_guess* log_guess, char* name_guess, const char* format_guess, ...);

#define g_logName_guess EQ_GLOBAL(char*, 0x100F1080)
#define g_loopNow_guess EQ_GLOBAL(__int64, 0x100F1078)

// The login object as its main loop sees it.
struct LoginLoop_guess {
    /*0x000*/ char pad0_guess[8];
    /*0x008*/ LoopArgs_guess* Args_guess;
    /*0x00C*/ char padc_guess[0x28 - 0xC];
    /*0x028*/ unsigned char F28_guess;
    /*0x029*/ char pad29_guess[0x98 - 0x29];
    /*0x098*/ __int64 SaveLast_guess;
    /*0x0A0*/ __int64 SaveInterval_guess;
    /*0x0A8*/ char pada8_guess[0xCC - 0xA8];
    /*0x0CC*/ unsigned char Fcc_guess;
    /*0x0CD*/ unsigned char Fcd_guess;
    /*0x0CE*/ char padce_guess[0x130 - 0xCE];
    /*0x130*/ __int64 ConnectStart_guess;
    /*0x138*/ char pad138_guess[0x250 - 0x138];
    /*0x250*/ HANDLE Process_guess;
    /*0x254*/ char pad254_guess[0x260 - 0x254];
    /*0x260*/ int A260_guess;
    /*0x264*/ int A264_guess;
    /*0x268*/ int A268_guess;
    /*0x26C*/ CXStr Title26c_guess;
    /*0x270*/ unsigned char Running_guess;
    /*0x271*/ char pad271_guess[3];
    /*0x274*/ CXStr Name274_guess;
    /*0x278*/ HANDLE Thread_guess;
    /*0x27C*/ char pad27c_guess[0x284 - 0x27C];
    /*0x284*/ unsigned char F284_guess;
    /*0x285*/ char pad285_guess[3];
    /*0x288*/ __int64 TickLast_guess;
    /*0x290*/ __int64 TickInterval_guess;
    /*0x298*/ char pad298_guess[0x2B0 - 0x298];
    /*0x2B0*/ unsigned char F2b0_guess;
    /*0x2B1*/ char pad2b1_guess[7];
    /*0x2B8*/ __int64 PingLast_guess;
    /*0x2C0*/ __int64 PingInterval_guess;
    /*0x2C8*/ unsigned char F2c8_guess;
    /*0x2C9*/ unsigned char F2c9_guess;
    /*0x2CA*/ char pad2ca_guess[0x32C - 0x2CA];
    /*0x32C*/ unsigned char Running32c_guess;
    /*0x32D*/ char pad32d_guess[3];
    /*0x330*/ int ExitCode_guess;
};

// FUNCTION: TITANIUM_EQMAIN 0x1000F820
// Main login loop: pumps messages, ticks login and sound, handles timeouts, reads news on exit, saves settings.
// @early-stop: name-conflict, normalised ndiff=0, first-diff shape
int LoginBig_guess::Run_guess()
{
    LoginLoop_guess* self_guess = (LoginLoop_guess*)this;
    LoopArgs_guess* args_guess = self_guess->Args_guess;
    if (args_guess != 0) {
        if (strlen(args_guess->User_guess) != 0 && strlen(args_guess->Password_guess) != 0) {
            g_loginMgr_guess->Lookup_guess("connect");
            g_loginMgr_guess->Busy_guess = false;
            ((SrvSelectText_guess*)this)->SetValue_guess(self_guess->Args_guess->User_guess);
            ((SrvSelectText_guess*)this)->SetValue2_guess(self_guess->Args_guess->Password_guess);
            ((MusicOwner_guess*)this)->Start_guess();
            self_guess->F284_guess = 1;
        } else if (strlen(args_guess->Server_guess) != 0) {
            g_loginMgr_guess->Lookup_guess("connect");
            g_loginMgr_guess->Busy_guess = false;
            ((MusicOwner_guess*)this)->Start_guess();
            self_guess->F284_guess = 1;
        } else if (strlen(args_guess->User_guess) != 0 && strlen(args_guess->Password_guess) == 0) {
            g_loginMgr_guess->Lookup_guess("connect");
            g_loginMgr_guess->Busy_guess = true;
            ((SrvSelectText_guess*)this)->SetValue_guess(self_guess->Args_guess->User_guess);
        }
    }
    if (((SWarning_guess*)this)->HasRead_guess())
        g_loginMgr_guess->Lookup_guess("seizurewarning");
    SetForegroundWindow(self_guess->Args_guess->Hwnd_guess);
    SetActiveWindow(self_guess->Args_guess->Hwnd_guess);
    while (self_guess->Running32c_guess) {
        time_t now_guess;
        time(&now_guess);
        g_loopNow_guess = now_guess;
        if (self_guess->F2c9_guess) {
            ReleaseSound_guess();
            self_guess->F2c9_guess = 0;
        }
        if (self_guess->F28_guess) {
            ((MusicOwner_guess*)this)->Start_guess();
            self_guess->F28_guess = 0;
        }
        g_input006_guess->Poll_guess();
        g_loginMgr_guess->Process_guess();
        g_loginOption_guess.Tick_guess();
        if (g_sound_guess != 0) {
            g_sound_guess->Tick_guess();
            if (self_guess->Fcd_guess) {
                ReleaseSound_guess();
                self_guess->Fcd_guess = 0;
            }
        }
        if (g_loginState_guess != 0) {
            g_loginState_guess->Poll_guess();
            bool connected_guess = g_loginState_guess->GetStatus_guess() == 1;
            if (connected_guess) {
                if (self_guess->ConnectStart_guess != 0) {
                    WriteInfoLog_guess(&g_loginOption_guess, g_logName_guess,
                        "LoginClient::MainLoop() - The channel server has successfully connected.");
                    self_guess->ConnectStart_guess = 0;
                }
            } else if (g_loopNow_guess - self_guess->ConnectStart_guess > 120000) {
                StartLogin_guess();
            }
        }
        if (self_guess->Fcc_guess) {
            if (g_loopNow_guess - self_guess->TickLast_guess > self_guess->TickInterval_guess) {
                self_guess->TickLast_guess = g_loopNow_guess;
                if (g_sound_guess != 0)
                    g_sound_guess->Play_guess(0, 0x78);
            }
        }
        if (self_guess->F2b0_guess && g_sound_guess != 0) {
            if (g_loopNow_guess - self_guess->PingLast_guess >= self_guess->PingInterval_guess) {
                self_guess->PingLast_guess = g_loopNow_guess;
                g_sound_guess->Ping_guess();
                self_guess->F2b0_guess = 0;
            }
        }
        MSG msg_guess;
        while (PeekMessageA(&msg_guess, 0, 0, 0, PM_REMOVE)) {
            if (g_loginMgr_guess == 0 || !g_loginMgr_guess->HandleMsg_guess(&msg_guess)) {
                TranslateMessage(&msg_guess);
                if (msg_guess.message == WM_CLOSE || msg_guess.message == WM_DESTROY
                    || msg_guess.message == WM_QUIT) {
                    self_guess->ExitCode_guess = -1;
                    self_guess->Running32c_guess = 0;
                } else {
                    DispatchMessageA(&msg_guess);
                }
            }
        }
        DWORD code_guess;
        if (self_guess->Running_guess && GetExitCodeProcess(self_guess->Process_guess, &code_guess)
            && code_guess != STILL_ACTIVE) {
            if (self_guess->Thread_guess != INVALID_HANDLE_VALUE) {
                CloseHandle(self_guess->Thread_guess);
                self_guess->Thread_guess = INVALID_HANDLE_VALUE;
            }
            CloseHandle(self_guess->Process_guess);
            self_guess->Running_guess = 0;
            ReadNews_guess(self_guess->Name274_guess, self_guess->A260_guess, self_guess->A264_guess,
                self_guess->A268_guess, &self_guess->Title26c_guess);
        }
        if (g_loopNow_guess - self_guess->SaveLast_guess >= self_guess->SaveInterval_guess) {
            self_guess->SaveLast_guess = g_loopNow_guess;
            ((SettingsOwner_guess*)this)->SaveAll_guess();
        }
        Sleep(5);
    }
    ((SWarning_guess*)this)->SetRead_guess(1);
    return self_guess->ExitCode_guess;
}

// Appends the count (when it is set) to the extra text, then shows two grammar messages built from it.
// FUNCTION: TITANIUM_EQMAIN 0x1000F650
// Shows the two-line connection/retry notice including the current attempt count.
void LoginBig_guess::ShowCountNotice_guess()
{
    CXStr text_guess(C14c_guess);
    if (F150_guess >= 100) {
        F150_guess = 0;
    }
    if (F150_guess >= 1) {
        CXStrInt_guess count_guess(F150_guess, -1, 0x20);
        ((CXStrAppend_guess&)text_guess).Append_guess(count_guess);
    }
    CXStr first_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_loginKind_guess,
        g_newsBuf_guess, 0x13ba, (char*)text_guess, 0, 0, 0, 0, 0, 0, 0, 0));
    F1a1_guess = 1;
    F1e0_guess = 0;
    HandleText_guess(first_guess, false);
    CXStr second_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_loginKind_guess,
        g_newsBuf_guess, 0x13a7, (char*)text_guess, 0, 0, 0, 0, 0, 0, 0, 0));
    HandleText_guess(second_guess, false);
}

// EXTERNAL: TITANIUM_EQMAIN 0x10021060 FormatText_guess
char* __cdecl FormatText_guess(StringTable* table_guess, int kind_guess, char* buffer_guess, int id_guess,
    int count_guess, char* text1_guess, char* text2_guess);

// The application object at 0x100F108C, seen as the window that prints status text.
#define g_loginApp_guess EQ_GLOBAL(LoginBig_guess*, 0x100F108C)

// Sets the login window's text when the login object exists. The CXStr is built from the argument
// and passed by value; the callee takes it.
// FUNCTION: TITANIUM_EQMAIN 0x1000BE90
// Sets the login window's text through the global login app instance.
void __cdecl LoginSetText_guess(const char* text_guess)
{
    if (g_loginApp_guess != 0) {
        g_loginApp_guess->Set_guess(text_guess);
    }
}

// Shows the count notice, or prints a formatted status message with both names, then forwards the
// notification to the current login handler.
// FUNCTION: TITANIUM_EQMAIN 0x1000FDA0
// Shows a formatted name-and-message notice when flagged, else the retry notice, then forwards the event.
void LoginBig_guess::Slot10_guess(char flag_guess, int code_guess, CXStr text_guess, CXStr* name_guess,
    CXStr text2_guess, int extra_guess)
{
    if (flag_guess != 0) {
        bool found_guess;
        CXStr status_guess(g_stringTable_guess.getString(0x1389, &found_guess));
        if (found_guess) {
            CXStr msg_guess(FormatText_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_loginKind_guess,
                g_newsBuf_guess, 0x13B9, 2, (char*)*name_guess, (char*)text2_guess));
            g_loginApp_guess->HandleText_guess(msg_guess, false);
        }
    } else {
        ShowCountNotice_guess();
    }
    LoginHandler_guess* handler_guess = g_loginMgr_guess->GetHandler_guess();
    if (handler_guess != 0)
        handler_guess->Slot0A_guess(flag_guess, code_guess, text_guess, name_guess, text2_guess, extra_guess);
}

// Builds a news title and path from a language suffix.
// EXTERNAL: TITANIUM_EQMAIN 0x10020DE0 NewsFile_guess
void __cdecl NewsFile_guess(CXStr* title_guess, CXStr* path_guess, CXStr suffix_guess);

// The empty suffix the default news uses.
#define g_newsSuffix_guess EQ_ARRAY(char, 0x100B835C)

// Reads the default news: the helper fills the title and path, then ReadNews shows them.
// FUNCTION: TITANIUM_EQMAIN 0x10010080
// Resolves the news file path for the default news suffix and reads that file.
void LoginBig_guess::ReadNewsDefault_guess(int a_guess, int b_guess, int c_guess, CXStr title_guess,
    int d_guess)
{
    CXStr path_guess;
    NewsFile_guess(&title_guess, &path_guess, g_newsSuffix_guess);
    ReadNews_guess(path_guess, a_guess, c_guess, b_guess, &title_guess);
}

// Starts a traceroute into "..." (or reports the running one) and plays the output as
// news lines.
// FUNCTION: TITANIUM_EQMAIN 0x1000ED60
// Runs a tracert to the server, captures its output, and plays it as news lines.
// @early-stop: budget, diff ndiff=4, first-diff shape
void LoginBig_guess::ReadNewsOther_guess(int a_guess, int b_guess, int c_guess, CXStr title_guess,
    int d_guess)
{
    bool found_guess;
    ChainList_guess lines_guess;
    if (D250_guess.Gap_guess != 0) {
        CXStr msg_guess(g_stringTable_guess.getString(0x456, &found_guess));
        ((TextList_guess*)&lines_guess)->Append_guess(msg_guess);
    } else {
        CXStr path_guess;
        NewsFile_guess(&title_guess, &path_guess, g_newsSuffix_guess);
        CXStr cmd_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_loginKind_guess,
            g_newsBuf_guess, 0x45a, (char*)path_guess, 0, 0, 0, 0, 0, 0, 0, 0));
        D250_guess.Second_guess = ".\\tracert.txt";
        D250_guess.F10_guess = a_guess;
        D250_guess.F18_guess = b_guess;
        D250_guess.F14_guess = c_guess;
        D250_guess.First_guess = title_guess;
        STARTUPINFOA si_guess;
        memset(&si_guess, 0, sizeof(si_guess));
        si_guess.cb = sizeof(si_guess);
        si_guess.dwFlags = STARTF_USESTDHANDLES;
        SECURITY_ATTRIBUTES sa_guess;
        sa_guess.nLength = sizeof(sa_guess);
        sa_guess.lpSecurityDescriptor = 0;
        sa_guess.bInheritHandle = TRUE;
        HANDLE file_guess = CreateFileA((char*)D250_guess.Second_guess,
            GENERIC_READ | GENERIC_WRITE, FILE_SHARE_READ, &sa_guess,
            CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, 0);
        D250_guess.F28_guess = (int)file_guess;
        if (file_guess == INVALID_HANDLE_VALUE) {
            CXStr msg_guess(GrammarError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_loginKind_guess,
                g_newsBuf_guess, 0x457, (char*)D250_guess.Second_guess, 0, 0, 0, 0, 0, 0, 0, 0));
            ((TextList_guess*)&lines_guess)->Append_guess(msg_guess);
        } else {
            si_guess.hStdOutput = file_guess;
            if (!CreateProcessA(0, (char*)cmd_guess, 0, 0, TRUE, CREATE_NO_WINDOW, 0, 0,
                    &si_guess, &D250_guess.Proc_guess)) {
                CloseHandle((HANDLE)D250_guess.F28_guess);
                D250_guess.F28_guess = -1;
                CXStr msg_guess(g_stringTable_guess.getString(0x458, &found_guess));
                ((TextList_guess*)&lines_guess)->Append_guess(msg_guess);
            } else {
                D250_guess.Gap_guess = 1;
                return;
            }
        }
    }
    g_sound_guess->PlayLines_guess(a_guess, b_guess, c_guess, (TextList_guess*)&lines_guess,
        title_guess, 0, -1);
}

// Copies every record into a temporary list, empties the original, then runs the three
// record passes on the copy.
// FUNCTION: TITANIUM_EQMAIN 0x10010160
// Rebuilds the displayed server list in priority order: flagged servers, then normal ones, then the rest.
// @early-stop: budget, structural ndiff=48, first-diff shape
void LoginBig_guess::BuildServerList_guess(int a_guess, int b_guess)
{
    PlainNode_guess* tail_guess = 0;
    OwnedList_guess recs_guess;
    OwnedList_guess* src_guess = &RecList_guess;
    for (PlainNode_guess* node_guess = src_guess->GetFirst_guess(); node_guess != 0;
         node_guess = src_guess->GetNext_guess()) {
        PlainNode_guess* copy_guess = new PlainNode_guess(node_guess->Value_guess);
        if (recs_guess.First_guess == 0)
            recs_guess.First_guess = copy_guess;
        else {
            tail_guess->Next_guess = copy_guess;
            copy_guess->Prev_guess = tail_guess;
        }
        tail_guess = copy_guess;
        recs_guess.Tail_guess = tail_guess;
        ++recs_guess.Count_guess;
    }
    src_guess->Clear_guess();
    AddRecordPass_guess(&recs_guess, 0x10, a_guess, b_guess);
    AddRecordPass_guess(&recs_guess, 8, a_guess, b_guess);
    AddRecordPass_guess(&recs_guess, -1, a_guess, b_guess);
}

// Shows the count notice while connected; otherwise stops the connection music. Either way the
// notice flags are reset.
// FUNCTION: TITANIUM_EQMAIN 0x100102D0
// Shows the retry notice once the login connection is up; otherwise stops the music and resets the notice.
void LoginBig_guess::UpdateNotice_guess()
{
    if (g_loginState_guess != 0 && g_loginState_guess->GetStatus_guess() == 1) {
        F1e0_guess = 0;
        F1a1_guess = 1;
        ShowCountNotice_guess();
        return;
    }
    g_sound_guess->StopMusic_guess(0, 0x14);
    F1e0_guess = 0;
    F1a1_guess = 1;
}

// Replaces the server records with copies of the argument list's nodes (records stay shared), keeps
// the selected record in step, rebuilds the server list and forwards the message to the handler.
// FUNCTION: TITANIUM_EQMAIN 0x10010320
// Replaces the stored server records with a newly received list and rebuilds the sorted display list.
// @early-stop: budget, diff ndiff=4, first-diff shape
void LoginBig_guess::SetServerList_guess(int a_guess, int b_guess, CXStr text_guess,
    PlainList_guess* list_guess, int c_guess)
{
    PlainList_guess* recs_guess = &RecList_guess;
    PlainNode_guess* node_guess = recs_guess->GetFirst_guess();
    while (node_guess != 0) {
        BigRec_guess* rec_guess = static_cast<BigRec_guess*>(node_guess->Value_guess);
        node_guess = recs_guess->GetNext_guess();
        delete rec_guess;
    }
    recs_guess->RemoveAll_guess();

    node_guess = list_guess->GetFirst_guess();
    while (node_guess != 0) {
        Rec48_guess* rec_guess = static_cast<Rec48_guess*>(node_guess->Value_guess);
        node_guess = list_guess->GetNext_guess();

        PlainNode_guess* copy_guess = new PlainNode_guess(rec_guess);
        if (recs_guess->First_guess == 0) {
            recs_guess->First_guess = copy_guess;
        } else {
            recs_guess->Tail_guess->Next_guess = copy_guess;
            copy_guess->Prev_guess = recs_guess->Tail_guess;
        }
        recs_guess->Count_guess++;
        recs_guess->Tail_guess = copy_guess;

        Rec48_guess* current_guess = (Rec48_guess*)&BigE8_guess;
        if (rec_guess->A0_guess == current_guess->A0_guess) {
            current_guess->Assign_guess(*rec_guess);
            current_guess->X40_guess = rec_guess->X40_guess;
            current_guess->X44_guess = rec_guess->X44_guess;
        }
    }
    BuildServerList_guess(0, 0);
    LoginHandler_guess* handler_guess = g_loginMgr_guess->GetHandler_guess();
    if (handler_guess != 0)
        handler_guess->Slot05_guess(a_guess, b_guess, text_guess, list_guess, c_guess);
}

// The login handler's slot 20 (+0x50): the sender, the event code, its argument, the text and a
// last value.
struct NewsHandler20_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot0A_guess();
    virtual void Slot0B_guess();
    virtual void Slot0C_guess();
    virtual void Slot0D_guess();
    virtual void Slot0E_guess();
    virtual void Slot0F_guess();
    virtual void Slot10_guess();
    virtual void Slot11_guess();
    virtual void Slot12_guess();
    virtual void Slot13_guess();
    virtual void Slot14_guess(LoginBig_guess* sender_guess, int code_guess, int a_guess, CXStr text_guess,
        int b_guess);
};

// The two news events read their news, the default event only runs the base notification, and every
// event then reaches the current handler's slot 20.
// FUNCTION: TITANIUM_EQMAIN 0x10010550
// Handles a login news notification: displays the default or other news, then forwards it to the login handler.
void LoginBig_guess::NotifyNews_guess(LoginBig_guess* sender_guess, int code_guess, int a_guess,
    CXStr text_guess, int b_guess)
{
    if (code_guess == 0x452) {
        ReadNewsDefault_guess((int)sender_guess, 0x452, a_guess, text_guess, b_guess);
    } else if (code_guess == 0x453) {
        ReadNewsOther_guess((int)sender_guess, 0x453, a_guess, text_guess, b_guess);
    } else if (code_guess == 0x454) {
        ((ArgStub5b_guess*)this)->Notify_guess((int)sender_guess, code_guess, a_guess, text_guess, b_guess);
    }
    NewsHandler20_guess* handler_guess = (NewsHandler20_guess*)g_loginMgr_guess->GetHandler_guess();
    if (handler_guess != 0)
        handler_guess->Slot14_guess(sender_guess, code_guess, a_guess, text_guess, b_guess);
}

// The command string's extension search, left slice, character read and quote strip.
struct BrowserCmdOps_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044EF0 BrowserCmdOps_guess::FindExt_guess
    bool FindExt_guess(const CXStr& ext_guess, int* pos_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10001040 BrowserCmdOps_guess::Left_guess
    CXStr Left_guess(int count_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10042A30 BrowserCmdOps_guess::GetChar_guess
    char GetChar_guess(int index_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043670 BrowserCmdOps_guess::Strip_guess
    void Strip_guess(char c_guess);
};

// A CXStr built from a wide-string literal (its constructor is 0x100434C0).
struct CXStrWide_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x100434C0 CXStrWide_guess::CXStrWide_guess
    CXStrWide_guess(const wchar_t* text_guess);
};

// The default browser's executable: the HTTP open command from the registry, cut at its ".exe"; the
// Internet Explorer path when the key is missing. The key value (stack garbage on failure) is closed
// when non-zero, as the original does.
// FUNCTION: TITANIUM_EQMAIN 0x10009C10
// Finds the web browser executable used to open web pages, falling back to Internet Explorer.
// @early-stop: budget, structural ndiff=19, first-diff shape
CXStr LoginBig_guess::BuildLaunch_guess()
{
    HKEY hKey;
    int pos;
    CXStr cmd;
    if (RegOpenKeyExA(HKEY_CLASSES_ROOT, "HTTP\\shell\\open\\command", 0, KEY_ALL_ACCESS, &hKey) == 0) {
        char buf[1024];
        DWORD cb = 0x400;
        RegQueryValueExA(hKey, "", 0, 0, (LPBYTE)buf, &cb);
        cmd = buf;
        bool found = ((BrowserCmdOps_guess*)&cmd)->FindExt_guess(".exe", &pos)
            || ((BrowserCmdOps_guess*)&cmd)->FindExt_guess(".EXE", &pos);
        if (found) {
            cmd = ((BrowserCmdOps_guess*)&cmd)->Left_guess(pos);
            if (cmd.Ptr != 0 && cmd.Ptr->length > 0) {
                if (((BrowserCmdOps_guess*)&cmd)->GetChar_guess(0) == '"'
                    && ((BrowserCmdOps_guess*)&cmd)->GetChar_guess((cmd.Ptr != 0 ? cmd.Ptr->length : 0) - 1) != '"') {
                    ((BrowserCmdOps_guess*)&cmd)->Strip_guess(((BrowserCmdOps_guess*)&cmd)->GetChar_guess(0));
                }
            }
        }
    } else {
        cmd = CXStrWide_guess(L"c:\\program files\\internet explorer\\iexplore.exe");
    }
    if (hKey != 0) {
        RegCloseKey(hKey);
    }
    return cmd;
}
