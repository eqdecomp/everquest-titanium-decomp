// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 134 (TU map).
#include "suite/suite.h"
#include <windows.h>
#include "suite/CXStr.h"
#include "suite/lock_guess.h"

// Result block of Query_guess: an int at +0x14 counts milliseconds.
struct QueryResult134_guess {
    char pad_0000_guess[0x14];       // 0x00..0x13
    int value_14_guess;              // 0x14
    char pad_0018_guess[0x18];       // 0x18..0x2F
};

// Object whose Get returns the state: 0 connecting, 1 connected.
struct Owner_guess {
    // EXTERNAL: TITANIUM 0x0040BE8B Owner_guess::Get_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10011550 Owner_guess::Get_guess
    int Get_guess();
    // EXTERNAL: TITANIUM 0x005E6EC0 Owner_guess::Append_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1003BA00 Owner_guess::Append_guess
    void Append_guess(int type_guess, const char* data_guess, unsigned int length_guess);
    // EXTERNAL: TITANIUM 0x005E5A60 Owner_guess::Query_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1003A730 Owner_guess::Query_guess
    void Query_guess(int index_guess, QueryResult134_guess* result_guess);
    // EXTERNAL: TITANIUM 0x0040BEAE Owner_guess::Flush_guess
    void Flush_guess(int value_guess);
};

// Waits for network traffic: milliseconds and a flag.
struct Pump134_guess {
    // EXTERNAL: TITANIUM 0x005EB890 Pump134_guess::Wait_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10040260 Pump134_guess::Wait_guess
    void Wait_guess(int milliseconds_guess, int flag_guess);
};

// Status holder: +0x08 pump, +0x14 flag byte, +0x18 the object the state is read from.
struct StatusHolder_guess {
    char pad_0000_guess[0x08];       // 0x00..0x07
    Pump134_guess* pump_08_guess;               // 0x08
    char pad_000c_guess[0x08];       // 0x0C..0x13
    char flag_14_guess;                         // 0x14
    char sent_15_guess;                         // 0x15
    char field_16_guess;                        // 0x16
    char field_17_guess;                        // 0x17
    Owner_guess* target_18_guess;               // 0x18
    char name_1c_guess[0x30];                   // 0x1C..0x4B
    char name_4c_guess[0x40];                   // 0x4C..0x8B
    char pad_008c_guess[0x24];       // 0x8C..0xAF
    char name_b0_guess[0x10];                   // 0xB0..0xBF
    char* name_c0_guess;                        // 0xC0
    __int64 lastTime_c8_guess;                  // 0xC8..0xCF
    char pad_00d0_guess[0x08];       // 0xD0..0xD7
    int GetStatus_guess();
    void GiveTime_guess();
};

// FUNCTION: TITANIUM 0x005FF520
// Reports the login connection status; callers treat status 1 as connected.
int StatusHolder_guess::GetStatus_guess() {
    if (target_18_guess != 0) {
        switch (target_18_guess->Get_guess()) {
        case 0:
            return 2;
        case 1:
            return flag_14_guess == 0 ? 3 : 1;
        }
    }
    return 0;
}

// Send target: the packet is appended with its type, then flushed.
struct SendTarget_guess {
    // EXTERNAL: TITANIUM 0x005E6EC0 SendTarget_guess::AppendLocked_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1003BA00 SendTarget_guess::AppendLocked_guess
    bool AppendLocked_guess(int type_guess, const char* data_guess, unsigned int length_guess);
    // EXTERNAL: TITANIUM 0x005E65B0 SendTarget_guess::FlushSendBuffer_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1003B0F0 SendTarget_guess::FlushSendBuffer_guess
    void FlushSendBuffer_guess();
};

// Mail sender: +0x14 enable flag, +0x18 the target the packet goes to.
struct MailSender_guess {
    char pad_0000_guess[0x14];          // 0x00..0x13
    bool enabled_guess;                 // 0x14
    char pad_0015_guess[0x18 - 0x15];   // 0x15..0x17
    SendTarget_guess* target_guess;     // 0x18
    bool Send_guess(const char* text_guess);
};

// Sends text as a type-2 packet; a leading '[' becomes ';'. Returns whether the append was accepted.
// FUNCTION: TITANIUM 0x005FF560
// Sends a text message through the attached connection, rewriting a leading '[' as ';'.
bool MailSender_guess::Send_guess(const char* text_guess)
{
    bool result_guess = false;
    if (enabled_guess && target_guess != 0) {
        char* buf_guess = new char[strlen(text_guess) + 2];
        char* p_guess = buf_guess;
        *p_guess++ = 2;
        if (text_guess[0] == '[') {
            *p_guess = ';';
            strcpy(p_guess + 1, text_guess + 1);
        } else {
            strcpy(p_guess, text_guess);
        }
        p_guess += strlen(p_guess) + 1;
        result_guess = target_guess->AppendLocked_guess(4, buf_guess, p_guess - buf_guess);
        target_guess->FlushSendBuffer_guess();
        delete buf_guess;
    }
    return result_guess;
}

// Forwarding target at +4 of the holder: slot 1 takes the forwarded argument.
struct RelayTarget_guess {
    virtual void Slot0_guess();
    virtual void Slot1_guess(int arg_guess);
};

// Holder: +0x04 target, +0x14 enable flag.
struct RelayHolder_guess {
    int f00_guess;                        // 0x00
    RelayTarget_guess* target_guess;      // 0x04
    int f08_guess[3];                     // 0x08..0x13
    bool enabled_guess;                   // 0x14
    void Forward_guess(int arg_guess);
};

// FUNCTION: TITANIUM 0x005FF610
// Forwarding thunk: passes a value to the attached handler only while the relay is enabled.
void RelayHolder_guess::Forward_guess(int arg_guess) {
    if (enabled_guess) {
        target_guess->Slot1_guess(arg_guess);
    }
}

// EXTERNAL: TITANIUM 0x005FF630 CompareSlots_guess
int __cdecl CompareSlots_guess(const void* a_guess, const void* b_guess);

// Sorted slot table: +0xD0 item array, +0xD4 count.
struct SortedSlots_guess {
    int f00_guess[0xd0 / 4];              // 0x00..0xCF
    void* items_guess;                    // 0xD0
    unsigned int count_guess;             // 0xD4
    void Sort_guess();
};

// Connection tuning block the value owner's constructor fills (layout of 0x0040BD15's object).
struct Config134_guess {
    // EXTERNAL: TITANIUM 0x0040BD15 Config134_guess::Config134_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100113B0 Config134_guess::Config134_guess
    Config134_guess();
    int field_00_guess;                     // 0x00
    int field_04_guess;                     // 0x04
    int field_08_guess;                     // 0x08
    int field_0c_guess;                     // 0x0C
    int field_10_guess;                     // 0x10
    int field_14_guess;                     // 0x14
    int field_18_guess;                     // 0x18
    int field_1c_guess;                     // 0x1C
    int field_20_guess;                     // 0x20
    char pad_0024_guess[0x38 - 0x24];       // 0x24..0x37
    int field_38_guess;                     // 0x38
    char pad_003c_guess[0x44 - 0x3C];       // 0x3C..0x43
    int field_44_guess;                     // 0x44
    char pad_0048_guess[0x4C - 0x48];       // 0x48..0x4B
    int field_4c_guess;                     // 0x4C
    int field_50_guess;                     // 0x50
    int field_54_guess;                     // 0x54
    char pad_0058_guess[0x68 - 0x58];       // 0x58..0x67
    int field_68_guess;                     // 0x68
    char pad_006c_guess[0x90 - 0x6C];       // 0x6C..0x8F
    int field_90_guess;                     // 0x90
    int field_94_guess;                     // 0x94
    int field_98_guess;                     // 0x98
    char pad_009c_guess[0x164 - 0x9C];      // 0x9C..0x163
    int field_164_guess;                    // 0x164
    int field_168_guess;                    // 0x168
    int field_16c_guess;                    // 0x16C
};

// Connection object held at +0x08 and +0x18: two virtual slots and the shutdown calls.
struct Connection134_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    // EXTERNAL: TITANIUM 0x0040BE64 Connection134_guess::Set134_guess
    void Set134_guess(int value_guess);
    // EXTERNAL: TITANIUM 0x0040BEAE Connection134_guess::Flush134_guess
    void Flush134_guess(int value_guess);
    // EXTERNAL: TITANIUM 0x005E9D70 Connection134_guess::Connection134_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E760 Connection134_guess::Connection134_guess
    Connection134_guess(const Config134_guess& config_guess);
    // EXTERNAL: TITANIUM 0x005EA440 Connection134_guess::Connect_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1003EE30 Connection134_guess::Connect_guess
    Connection134_guess* Connect_guess(int a_guess, int b_guess, int timeout_guess);
    char pad_0004_guess[0x1FC - 0x04];      // 0x04..0x1FB
    int user_1fc_guess;                     // 0x1FC
    char pad_0200_guess[0x224 - 0x200];     // 0x200..0x223
    CriticalSection_guess lock_224_guess;   // 0x224
    char pad_0228_guess[0x3B0 - 0x228];     // 0x228..0x3AF
};

// FUNCTION: TITANIUM 0x005FF680
// Sorts the collected zone entries in place using the slot comparison rule.
void SortedSlots_guess::Sort_guess() {
    qsort(items_guess, count_guess, 4, CompareSlots_guess);
}

// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* p);

// One table entry: +0x08 the value the first lookup returns, +0x198 flag bits.
struct WorldSlot_guess {
    char pad_0000_guess[0x08];          // 0x00..0x07
    int f08_guess;                      // 0x08
    char pad_000c_guess[0x10 - 0x0C];   // 0x0C..0x0F
    char name_guess[0x198 - 0x10];      // 0x10: NUL-terminated name
    unsigned __int64 f198_guess;        // 0x198
    char pad_01a0_guess[0x1A8 - 0x1A0]; // 0x1A0..0x1A7
    int f1a8_guess;                     // 0x1A8
    bool HasFlag_guess(unsigned __int64 mask_guess) { return (f198_guess & mask_guess) != 0; }
    int Value1A8_guess()
    {
        if (!HasFlag_guess(0x100000)) {
            return 0;
        }
        return f1a8_guess;
    }
};

// The same entry as its constructor sees it (a polymorphic record with the full layout).
// EXTERNAL: TITANIUM 0x006694CC ??_7WorldSlotRec_guess@@6B@
struct WorldSlotRec_guess {
    virtual ~WorldSlotRec_guess();      // slot 0; 0x04..0x07 are the compiler's
    int f08_guess;                      // 0x08
    int f0c_guess;                      // 0x0C
    char name_guess[0x81];              // 0x10..0x90: 0x80 chars, NUL at 0x90
    char text_guess[0x101];             // 0x91..0x191: 0x100 chars, NUL at 0x191
    char pad_0192_guess[0x198 - 0x192]; // 0x192..0x197
    union {                             // 0x198: the flag bits, 8 bytes
        unsigned __int64 flags_guess64;
        struct {
            int f198_guess;             // 0x198 low dword
            int f19c_guess;             // 0x19C high dword
        };
    };
    int f1a0_guess;                     // 0x1A0
    int f1a4_guess;                     // 0x1A4
    int f1a8_guess;                     // 0x1A8
    char pad_01ac_guess[0x1B4 - 0x1AC]; // 0x1AC..0x1B3
    short rnd_guess;                    // 0x1B4
    char pad_01b6_guess[0x1B8 - 0x1B6]; // 0x1B6..0x1B7
    int f1b8_guess;                     // 0x1B8
    int f1bc_guess;                     // 0x1BC
    int f1c0_guess;                     // 0x1C0
    int f1c4_guess;                     // 0x1C4
    int f1c8_guess;                     // 0x1C8
    int f1cc_guess;                     // 0x1CC
    int f1d0_guess;                     // 0x1D0
    int f1d4_guess;                     // 0x1D4
    int f1d8_guess;                     // 0x1D8
    WorldSlotRec_guess(int a_guess, int b_guess, const char* name_src_guess, const char* text_src_guess, int c_guess,
                       unsigned __int64 flags_guess, int d_guess, int e_guess);
};

// Clock fields of the world object: hour (1-based) at +4, day at +6, month (1-based) at +7, year at +8.
struct WorldClock134_guess {
    char pad_0000_guess[4];             // 0x00..0x03
    unsigned char hour_guess;           // 0x04
    char pad_0005_guess[1];             // 0x05
    unsigned char day_guess;            // 0x06
    unsigned char month_guess;          // 0x07
    int year_guess;                     // 0x08
    void Format_guess(char* out_guess);
};

// EXTERNAL: TITANIUM 0x006120B4 _wcsftime
size_t __cdecl _wcsftime(wchar_t* buffer_guess, size_t size_guess, const wchar_t* format_guess, const tm* time_guess);

// The string class with its wide-text constructor and the convert-to-ASCII member.
struct WideCXStr134_guess : CXStr {
    // EXTERNAL: TITANIUM 0x00571F00 WideCXStr134_guess::WideCXStr134_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100434C0 WideCXStr134_guess::WideCXStr134_guess
    WideCXStr134_guess(const wchar_t* text_guess);
    // EXTERNAL: TITANIUM 0x005722D0 WideCXStr134_guess::FUN_005722d0_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x100438E0 WideCXStr134_guess::FUN_005722d0_guess
    void FUN_005722d0_guess(int zero_guess);
};

// Writes the time as "%#x - %#I %p" into a string, then copies its text, NUL included, to out.
// FUNCTION: TITANIUM 0x005F6890
// Formats the game date and time into a localized clock string for display.
void WorldClock134_guess::Format_guess(char* out_guess)
{
    tm t = {};
    t.tm_sec = 0;
    t.tm_min = 0;
    t.tm_isdst = 0;
    t.tm_hour = hour_guess - 1;
    t.tm_mday = day_guess;
    t.tm_mon = month_guess - 1;
    t.tm_year = year_guess - 1900;
    t.tm_wday = (t.tm_mday - 1) % 7;
    wchar_t buf_guess[128];
    _wcsftime(buf_guess, sizeof(buf_guess), L"%#x - %#I %p", &t);
    WideCXStr134_guess text_guess(buf_guess);
    text_guess.FUN_005722d0_guess(0);
    const char* src_guess = text_guess;
    char c_guess;
    do {
        c_guess = *src_guess;
        src_guess++;
        *out_guess = c_guess;
        out_guess++;
    } while (c_guess != 0);
}

// FUNCTION: TITANIUM 0x005F69C0
// Initializes one zone-table entry with its ids, short and full names, flags and counters.
WorldSlotRec_guess::WorldSlotRec_guess(int a_guess, int b_guess, const char* name_src_guess, const char* text_src_guess, int c_guess,
                                 unsigned __int64 flags_guess, int d_guess, int e_guess)
    : f08_guess(a_guess)
{
    f0c_guess = b_guess;
    f1a0_guess = c_guess;
    if (c_guess != 0) {
        strncpy(text_guess, text_src_guess, 0x100);
    } else {
        strncpy(text_guess, text_src_guess, 0x100);
    }
    text_guess[0x100] = 0;
    strncpy(name_guess, name_src_guess, 0x80);
    f198_guess = (int)flags_guess;
    name_guess[0x80] = 0;
    f19c_guess = (int)(flags_guess >> 32);
    f1a4_guess = d_guess;
    f1a8_guess = e_guess;
    rnd_guess = (short)(rand() % 0x8000);
    f1b8_guess = 0;
    f1bc_guess = 0;
    f1c0_guess = 0;
    f1c4_guess = 0;
    f1c8_guess = 0;
    f1cc_guess = 0;
    f1d0_guess = 0;
    f1d4_guess = 0;
    f1d8_guess = 0;
}

// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
void* operator new(unsigned int size);

// Owner of 1000 WorldSlot entries at +0x1C. Its scalar deleting dtor (0x005F6AB0) deletes each entry.
// EXTERNAL: TITANIUM 0x006694AC ??_7EQWorldData_guess@@6B@
struct EQWorldData_guess {
    virtual ~EQWorldData_guess();
    unsigned char hour_guess;           // 0x04: game clock
    unsigned char minute_guess;         // 0x05
    unsigned char day_guess;            // 0x06
    unsigned char month_guess;          // 0x07
    int year_guess;                     // 0x08
    unsigned char baseHour_guess;       // 0x0C: base values added to the elapsed parts
    unsigned char baseMinute_guess;     // 0x0D
    unsigned char baseDay_guess;        // 0x0E
    unsigned char baseMonth_guess;      // 0x0F
    int baseYear_guess;                 // 0x10
    unsigned int lastTime_guess;        // 0x14: time of the last update
    int refTime_guess;                  // 0x18: time the clock is counted from
    WorldSlotRec_guess* table_guess[1001]; // 0x1C..0xFBF: index 0..1000
    void AdvanceTime_guess(unsigned int now_guess);
    char Add_guess(int a_guess, int index_guess, const char* name_guess, const char* text_guess, int c_guess,
                   unsigned __int64 flags_guess, int d_guess, int e_guess);
    long GetIdByName_guess(const char* name_guess);
    void GetFullZoneName_guess(int zone_guess, char* out_guess, char flag_guess);
};

// EXTERNAL: TITANIUM 0x00576E80 CurrentTime_guess
int CurrentTime_guess();

// Once 3000 time units have passed since the last update, the game clock is the base time plus 20x the
// elapsed time, split into 336-day years, 28-day months, days, hours and minutes.
// FUNCTION: TITANIUM 0x005F6740
// Advances the in-game clock and calendar from real elapsed time using 28-day months.
void EQWorldData_guess::AdvanceTime_guess(unsigned int now_guess)
{
    if (now_guess - lastTime_guess >= 3000) {
        unsigned int t_guess = (CurrentTime_guess() - refTime_guess) * 20;
        unsigned int years_guess = t_guess / 29030400;
        t_guess -= years_guess * 29030400;
        unsigned int months_guess = t_guess / 2419200;
        t_guess -= months_guess * 2419200;
        unsigned int days_guess = t_guess / 86400;
        t_guess -= days_guess * 86400;
        unsigned int hours_guess = t_guess / 3600;
        t_guess -= hours_guess * 3600;
        minute_guess = t_guess / 60 + baseMinute_guess;
        while (minute_guess > 59) {
            minute_guess -= 60;
            hours_guess++;
        }
        hour_guess = baseHour_guess + hours_guess - 1;
        while (hour_guess > 23) {
            hour_guess -= 24;
            days_guess++;
        }
        hour_guess++;
        day_guess = baseDay_guess + days_guess - 1;
        while (day_guess > 27) {
            months_guess++;
            day_guess -= 28;
        }
        day_guess++;
        month_guess = baseMonth_guess + months_guess;
        while (month_guess > 12) {
            month_guess -= 12;
            years_guess++;
        }
        year_guess = baseYear_guess + years_guess;
        if (year_guess > 9999) {
            year_guess = 0;
        }
        lastTime_guess = now_guess;
    }
}

EQWorldData_guess::~EQWorldData_guess()
{
    for (int i_guess = 0; i_guess < 1000; i_guess++) {
        if (table_guess[i_guess] != 0) {
            delete table_guess[i_guess];
            table_guess[i_guess] = 0;
        }
    }
}

// FUNCTION: TITANIUM 0x005F6AB0
// GENERATED: EQWorldData_guess::`scalar deleting destructor'

// Fills an empty slot 0..1000 with a new WorldSlotRec; the index 0 slot is always refilled.
// FUNCTION: TITANIUM 0x005F6B00
// Stores a new zone entry at the requested index unless it is out of range or already used.
char EQWorldData_guess::Add_guess(int a_guess, int index_guess, const char* name_guess, const char* text_guess, int c_guess,
                                  unsigned __int64 flags_guess, int d_guess, int e_guess)
{
    if (index_guess < 0 || index_guess > 1000) {
        return false;
    }
    if (index_guess > 0 && table_guess[index_guess] != 0) {
        return false;
    }
    WorldSlotRec_guess* slot_guess = new WorldSlotRec_guess(a_guess, index_guess, name_guess, text_guess, c_guess,
                                                            flags_guess, d_guess, e_guess);
    table_guess[index_guess] = slot_guess;
    return slot_guess != 0;
}

// The object the three getters read (EQWorldData). Vtable at +0, slot 0 the deleting dtor. 0x11A4 is a base
// value; 0x1224 picks between two fields.
// EXTERNAL: TITANIUM 0x006694CC ??_7WorldData134_guess@@6B@
struct WorldData134_guess {
    virtual ~WorldData134_guess();
    char pad_0004_guess[0x18];          // 0x04..0x1B
    WorldSlot_guess* table_guess[1001]; // 0x1C: index 1..1000
    char pad_0fc0_guess[0x119C - 0x0FC0];
    unsigned char class_119c_guess;     // 0x119C: selector for the rate table
    char pad_119d_guess[0x11A4 - 0x119D];
    int f11a4_guess;                    // 0x11A4
    char pad_11a8_guess[0x1224 - 0x11A8];
    int f1224_guess;                    // 0x1224: zero picks the 0x11A4 branch
    char pad_1228_guess[0x123C - 0x1228];
    int f123c_guess;                    // 0x123C
    int f1240_guess;                    // 0x1240
    int f1244_guess;                    // 0x1244
    char pad_1248_guess[0x1268 - 0x1248];
    int f1268_guess;                    // 0x1268
    char pad_126c_guess[0x1274 - 0x126C];
    int f1274_guess;                    // 0x1274
    float Rate5FB8C0_guess();
    int Fn5FBA70_guess();
    int Fn5FBA90_guess();
    int Fn5FBAB0_guess();
    int Fn5FBAE0_guess();
    int Lookup8_guess(int index_guess);
    bool Flag2_guess(int index_guess);
    bool Flag20_guess(int index_guess);
    bool Flag10000000_guess(int index_guess);
    bool Flag80000000_guess(int index_guess);
    bool Flag40000000_guess(int index_guess);
    bool Flag4000_guess(int index_guess);
    bool Flag1000000_guess(int index_guess);
    bool Flag2000000_guess(int index_guess);
    bool Flag8000000_guess(int index_guess);
    bool Flag100000000_guess(int index_guess);
    bool Flag400000_guess(int index_guess);
    WorldSlot_guess* GetSlot_guess(int index_guess)
    {
        if (index_guess > 1000) {
            index_guess &= 0xffff;
        }
        return (index_guess > 0 && index_guess <= 1000) ? table_guess[index_guess] : 0;
    }
    int Lookup1A8_guess(int index_guess);
    bool CopyName_guess(int index_guess, char* dest_guess);
};

// FUNCTION: TITANIUM 0x005F6B90
// Gets a zone entry's f08 value; its meaning is unknown and a missing entry yields zero.
int WorldData134_guess::Lookup8_guess(int index_guess)
{
    if (index_guess > 1000) {
        index_guess &= 0xffff;
    }
    if (index_guess > 0 && index_guess <= 1000) {
        WorldSlot_guess* slot_guess = table_guess[index_guess];
        if (slot_guess != 0) {
            return slot_guess->f08_guess;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005F6BC0
bool WorldData134_guess::Flag2_guess(int index_guess)
{
    if (index_guess > 1000) {
        index_guess &= 0xffff;
    }
    if (index_guess > 0 && index_guess <= 1000) {
        WorldSlot_guess* slot_guess = table_guess[index_guess];
        if (slot_guess != 0 && (slot_guess->f198_guess & 2) != 0) {
            return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM 0x005F6C00
bool WorldData134_guess::Flag20_guess(int index_guess)
{
    if (index_guess > 1000) {
        index_guess &= 0xffff;
    }
    if (index_guess > 0 && index_guess <= 1000) {
        WorldSlot_guess* slot_guess = table_guess[index_guess];
        if (slot_guess != 0 && (slot_guess->f198_guess & 0x20) != 0) {
            return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM 0x005F6C40
bool WorldData134_guess::Flag4000_guess(int index_guess)
{
    if (index_guess > 1000) {
        index_guess &= 0xffff;
    }
    if (index_guess > 0 && index_guess <= 1000) {
        WorldSlot_guess* slot_guess = table_guess[index_guess];
        if (slot_guess != 0 && (slot_guess->f198_guess & 0x4000) != 0) {
            return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM 0x005F6C80
bool WorldData134_guess::Flag1000000_guess(int index_guess)
{
    if (index_guess > 1000) {
        index_guess &= 0xffff;
    }
    if (index_guess > 0 && index_guess <= 1000) {
        WorldSlot_guess* slot_guess = table_guess[index_guess];
        if (slot_guess != 0 && (slot_guess->f198_guess & 0x1000000) != 0) {
            return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM 0x005F6CC0
bool WorldData134_guess::Flag2000000_guess(int index_guess)
{
    if (index_guess > 1000) {
        index_guess &= 0xffff;
    }
    if (index_guess > 0 && index_guess <= 1000) {
        WorldSlot_guess* slot_guess = table_guess[index_guess];
        if (slot_guess != 0 && (slot_guess->f198_guess & 0x2000000) != 0) {
            return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM 0x005F6D00
bool WorldData134_guess::Flag10000000_guess(int index_guess)
{
    if (index_guess > 1000) {
        index_guess &= 0xffff;
    }
    if (index_guess > 0 && index_guess <= 1000) {
        WorldSlot_guess* slot_guess = table_guess[index_guess];
        if (slot_guess != 0 && (slot_guess->f198_guess & 0x10000000) != 0) {
            return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM 0x005F6D40
bool WorldData134_guess::Flag80000000_guess(int index_guess)
{
    if (index_guess > 1000) {
        index_guess &= 0xffff;
    }
    if (index_guess > 0 && index_guess <= 1000) {
        WorldSlot_guess* slot_guess = table_guess[index_guess];
        if (slot_guess != 0 && (slot_guess->f198_guess & 0x80000000) != 0) {
            return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM 0x005F6D80
bool WorldData134_guess::Flag40000000_guess(int index_guess)
{
    if (index_guess > 1000) {
        index_guess &= 0xffff;
    }
    if (index_guess > 0 && index_guess <= 1000) {
        WorldSlot_guess* slot_guess = table_guess[index_guess];
        if (slot_guess != 0 && (slot_guess->f198_guess & 0x40000000) != 0) {
            return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM 0x005F6DC0
bool WorldData134_guess::Flag8000000_guess(int index_guess)
{
    if (index_guess > 1000) {
        index_guess &= 0xffff;
    }
    if (index_guess > 0 && index_guess <= 1000) {
        WorldSlot_guess* slot_guess = table_guess[index_guess];
        if (slot_guess != 0 && (slot_guess->f198_guess & 0x8000000) != 0) {
            return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM 0x005F6E00
// Gets flag bit 0x100000000, which marks zone names that get a numeric suffix.
bool WorldData134_guess::Flag100000000_guess(int index_guess)
{
    if (index_guess > 1000) {
        index_guess &= 0xffff;
    }
    if (index_guess > 0 && index_guess <= 1000) {
        WorldSlot_guess* slot_guess = table_guess[index_guess];
        if (slot_guess != 0 && (slot_guess->f198_guess & 0x100000000i64) != 0) {
            return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM 0x005F6E40
bool WorldData134_guess::Flag400000_guess(int index_guess)
{
    if (index_guess > 1000) {
        index_guess &= 0xffff;
    }
    if (index_guess > 0 && index_guess <= 1000) {
        WorldSlot_guess* slot_guess = table_guess[index_guess];
        if (slot_guess != 0 && (slot_guess->f198_guess & 0x400000) != 0) {
            return true;
        }
    }
    return false;
}

// FUNCTION: TITANIUM 0x005F6E80
// Gets a zone entry's f1a8 value only when flag 0x100000 is set; otherwise zero.
// @early-stop: budget, diff ndiff=6, first-diff block_order
int WorldData134_guess::Lookup1A8_guess(int index_guess)
{
    WorldSlot_guess* slot_guess = GetSlot_guess(index_guess);
    if (slot_guess != 0) {
        return slot_guess->Value1A8_guess();
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005F6ED0
// Copies the selected zone entry's short name into the caller's buffer when it exists.
bool WorldData134_guess::CopyName_guess(int index_guess, char* dest_guess)
{
    WorldSlot_guess* slot_guess = GetSlot_guess(index_guess);
    bool ok_guess = false;
    if (slot_guess != 0) {
        strcpy(dest_guess, slot_guess->name_guess);
        ok_guess = true;
    }
    return ok_guess;
}

// The out-of-line dtor is empty: its vptr store is all of it (VC inlines it into the deleting dtor).
WorldData134_guess::~WorldData134_guess()
{
}

// Name with no '_': scan slots 1..1000 for the name; otherwise the number after the last '_'.
// FUNCTION: TITANIUM 0x005F6F20
// Resolves a zone id from its name, including a numeric suffix after the last underscore.
long EQWorldData_guess::GetIdByName_guess(const char* name_guess)
{
    if (strchr(name_guess, '_') != 0) {
        char* tail_guess = strrchr(name_guess, '_');
        if (tail_guess != 0) {
            char buf_guess[128];
            char* src_guess = tail_guess + 1;
            char* first_guess = src_guess;
            char c_guess;
            do {
                c_guess = *src_guess;
                buf_guess[src_guess - first_guess] = c_guess;
                src_guess++;
            } while (c_guess != 0);
            return atoi(buf_guess);
        }
    } else {
        for (int i_guess = 0; i_guess < 1000; i_guess++) {
            int index_guess = i_guess;
            if (i_guess > 1000) {
                index_guess &= 0xffff;
            }
            if (index_guess > 0 && index_guess <= 1000) {
                WorldSlotRec_guess* slot_guess = table_guess[index_guess];
                if (slot_guess != 0 && _stricmp(name_guess, slot_guess->name_guess) == 0) {
                    return slot_guess->f0c_guess;
                }
            }
        }
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005F6FE0
// GENERATED: WorldData134_guess::`scalar deleting destructor'

// The "%d" format at 0x00656248 (shared with the slot and item-list formats).
#define g_numberFormat_guess SUITE_ARRAY(char, 0x00656248, 0)

// Writes the zone's long name (or "Unknown Zone"). With flag set and the 0x100000000 bit, appends the id's high 16 bits.
// FUNCTION: TITANIUM 0x005FA1C0
// Writes a zone's display name, appending its instance number when flagged; Unknown Zone if missing.
void EQWorldData_guess::GetFullZoneName_guess(int zone_guess, char* out_guess, char flag_guess)
{
    strcpy(out_guess, "Unknown Zone");
    int index_guess = zone_guess;
    if (index_guess > 1000) {
        index_guess &= 0xffff;
    }
    if (index_guess > 0 && index_guess <= 1000) {
        WorldSlotRec_guess* slot_guess = table_guess[index_guess];
        if (slot_guess != 0) {
            strcpy(out_guess, slot_guess->text_guess);
            if (flag_guess != 0 && ((WorldData134_guess*)this)->Flag100000000_guess(zone_guess)) {
                char suffix_guess[256];
                suffix_guess[0] = 0;
                if ((zone_guess >> 16) != 0) {
                    sprintf(suffix_guess, g_numberFormat_guess, zone_guess >> 16);
                }
                strcat(out_guess, suffix_guess);
            }
        }
    }
}

// Bounds-checked byte array (include/titanium/bounded_array.h shape, local copy: tree files do not include
// titanium/*.h). The unsigned index loop keeps the `int3` check in the loop.
template <class T, unsigned int N>
struct BoundedBytes134_guess {
    T data[N];

    T& operator[](int index) {
        if ((unsigned int)index < N) {
            return data[index];
        }
        __debugbreak();
        return data[index];
    }

    const T& operator[](int index) const {
        if ((unsigned int)index < N) {
            return data[index];
        }
        __debugbreak();
        return data[index];
    }
};

// Packet cursor: data at 0x00, size at 0x04, read position at 0x08.
struct CharCursor134_guess;
struct CharVBase134_guess;

struct CharCursor134_guess {
    char* data_guess;                   // 0x00
    unsigned int size_guess;            // 0x04
    unsigned int pos_guess;             // 0x08

    // EXTERNAL: TITANIUM 0x00454F79 CharCursor134_guess::ReadString_guess
    bool ReadString_guess(char* dest_guess, unsigned int count_guess);

    void Read_guess(void* dest_guess, unsigned int count_guess)
    {
        if (pos_guess + count_guess <= size_guess) {
            memcpy(dest_guess, data_guess + pos_guess, count_guess);
            pos_guess += count_guess;
        }
    }
};

// Holder at +4 of the owner. Its dtor (0x005EC4C0) is out of line in another file.
struct NodeGroup_guess;
struct ByteSink_guess;
struct Settings_guess;
// Last node of the holder's chain: extended ints at +0x1210..+0x1220.
struct NodeTail134_guess {
    char pad_0000_guess[0x1210];        // 0x0000..0x120F
    int f1210_guess;                    // 0x1210
    int f1214_guess;                    // 0x1214
    int f1218_guess;                    // 0x1218
    int f121c_guess;                    // 0x121C
    int f1220_guess;                    // 0x1220
};
struct NodeHolder_guess {
    NodeGroup_guess* head_guess;        // 0x00
    int field4_guess;                   // 0x04
    // EXTERNAL: TITANIUM 0x005EBE70 ??0NodeHolder_guess@@QAE@XZ
    NodeHolder_guess();
    // EXTERNAL: TITANIUM 0x005EC4C0 ??1NodeHolder_guess@@QAE@XZ
    // EXTERNAL: TITANIUM_EQMAIN 0x10019DB0 ??1NodeHolder_guess@@QAE@XZ
    ~NodeHolder_guess();
    // EXTERNAL: TITANIUM 0x005EC250 NodeHolder_guess::ReadList_guess
    bool ReadList_guess(CharCursor134_guess* reader_guess, CharVBase134_guess* owner_guess);
    // EXTERNAL: TITANIUM 0x005EC400 NodeHolder_guess::CopyFrom_guess
    void CopyFrom_guess(const NodeHolder_guess* src_guess, void* factory_guess);
    // EXTERNAL: TITANIUM 0x005EC5A0 NodeHolder_guess::Write_guess
    void Write_guess(ByteSink_guess* sink_guess);
    // EXTERNAL: TITANIUM 0x005EBE80 NodeHolder_guess::FormatNodes_guess
    int FormatNodes_guess(char* buf_guess, int size_guess);
    // EXTERNAL: TITANIUM 0x005EC2F0 NodeHolder_guess::Load_guess
    bool Load_guess(Settings_guess* settings_guess, void* factory_guess);
    // EXTERNAL: TITANIUM 0x005EC220 NodeHolder_guess::Last_guess
    NodeTail134_guess* Last_guess();
};

// Owner: vptr at 0x00, the holder at 0x04. Its dtor stores the vptr, then tail-jumps to the holder's dtor.
// EXTERNAL: TITANIUM 0x0066B8C8 ??_7NodeOwner_guess@@6B@
struct NodeOwner_guess {
    virtual ~NodeOwner_guess();
    NodeHolder_guess holder_guess;      // 0x04
    char pad_000c_guess[0x3C - 0x0C];   // 0x0C..0x3B: cleared by Clear_guess
    BoundedBytes134_guess<char, 0x40> buf_003c_guess;   // 0x3C..0x7B
    BoundedBytes134_guess<char, 0x20> buf_007c_guess;   // 0x7C..0x9B
    BoundedBytes134_guess<char, 0x20> buf_009c_guess;   // 0x9C..0xBB
    BoundedBytes134_guess<char, 0x40> buf_00bc_guess;   // 0xBC..0xFB
    char pad_00fc_guess[0x14C - 0xFC];  // 0xFC..0x14B
    NodeOwner_guess();
};

// FUNCTION: TITANIUM 0x005FA2C0
// Destructor for the node owner; no extra cleanup is performed.
NodeOwner_guess::~NodeOwner_guess()
{
}

// EXTERNAL: TITANIUM 0x00577000 FormatTerm_guess
int __cdecl FormatTerm_guess(char* buffer_guess, size_t count_guess, const char* format_guess, ...);

// Settings reader for the shared-vault loader: GetInt(name, default) at 0x00609540.
struct Settings_guess {
    // EXTERNAL: TITANIUM 0x00609540 Settings_guess::GetInt_guess
    int GetInt_guess(const char* name_guess, int default_guess);
    // Lookup of a name: the jump at 0x00609630 to the member at 0x00609490. ECX = this, callee pops its argument.
    // EXTERNAL: TITANIUM 0x00609630 Settings_guess::Thunk609630_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1002E640 Settings_guess::Thunk609630_guess
    char* Thunk609630_guess(const char* name_guess);
    // EXTERNAL: TITANIUM 0x006095A0 Settings_guess::GetLong_guess
    int GetLong_guess(const char* name_guess, int default_guess);
    // EXTERNAL: TITANIUM 0x006095D0 Settings_guess::GetFloat_guess
    float GetFloat_guess(const char* name_guess, float default_guess);
};

// Copies a settings string into dst (at most size bytes).
// EXTERNAL: TITANIUM 0x005ED170 GetString134_guess
void __cdecl GetString134_guess(Settings_guess* settings_guess, const char* name_guess, char* dst_guess, int size_guess, int flag_guess);

// Bounded string assigns of the 0x40- and 0x20-byte name arrays.
struct Name40_guess {
    char data[0x40];
    // EXTERNAL: TITANIUM 0x0040E25C Name40_guess::Assign_guess
    void Assign_guess(const char* src_guess);
};
struct Name20_guess {
    char data[0x20];
    // EXTERNAL: TITANIUM 0x00454EA9 Name20_guess::Assign_guess
    void Assign_guess(const char* src_guess);
};

// Shared vault coins: +0x12C platinum, +0x130 gold, +0x134 silver, +0x138 copper.
struct SharedVault_guess {
    char pad_0000_guess[0x12C];         // 0x00..0x12B
    int platinum_guess;                 // 0x12C
    int gold_guess;                     // 0x130
    int silver_guess;                   // 0x134
    int copper_guess;                   // 0x138
    int Format_guess(char* buffer_guess, int count_guess);
    bool Load_guess(Settings_guess* settings_guess);
};

// Writes the four coin lines one after another; returns the total length.
// FUNCTION: TITANIUM 0x005FA2D0
// Writes the shared-vault platinum, gold, silver and copper amounts as settings text.
int SharedVault_guess::Format_guess(char* buffer_guess, int count_guess)
{
    int n_guess = FormatTerm_guess(buffer_guess, count_guess, "SharedVaultPlatinum=%d\n", platinum_guess);
    int m_guess = FormatTerm_guess(buffer_guess + n_guess, count_guess - n_guess, "SharedVaultGold=%d\n", gold_guess);
    n_guess += m_guess;
    m_guess = FormatTerm_guess(buffer_guess + n_guess, count_guess - n_guess, "SharedVaultSilver=%d\n", silver_guess);
    n_guess += m_guess;
    m_guess = FormatTerm_guess(buffer_guess + n_guess, count_guess - n_guess, "SharedVaultCopper=%d\n", copper_guess);
    return m_guess + n_guess;
}

// Reads the four coin counts from the settings object; always succeeds.
// FUNCTION: TITANIUM 0x005FA350
// Loads the shared-vault platinum, gold, silver and copper amounts from settings.
bool SharedVault_guess::Load_guess(Settings_guess* settings_guess)
{
    platinum_guess = settings_guess->GetInt_guess("SharedVaultPlatinum", 0);
    gold_guess = settings_guess->GetInt_guess("SharedVaultGold", 0);
    silver_guess = settings_guess->GetInt_guess("SharedVaultSilver", 0);
    copper_guess = settings_guess->GetInt_guess("SharedVaultCopper", 0);
    return true;
}

// The scalar deleting destructor of NodeOwner_guess (calls the dtor above, then operator delete).
// FUNCTION: TITANIUM 0x005FA3B0
// GENERATED: NodeOwner_guess::`scalar deleting destructor'

// Block cleared by Clear_guess: byte array 0x0C..0x2B, then int/byte fields to 0x14B.
struct StateBlock134_guess {
    char pad_0000_guess[0x0C];          // 0x00..0x0B
    BoundedBytes134_guess<char, 0x20> buf_000c_guess;   // 0x0C..0x2B: zeroed by the loop
    int f02c_guess;                     // 0x2C
    int f030_guess;                     // 0x30
    int f034_guess;                     // 0x34
    int f038_guess;                     // 0x38
    char f03c_guess;                    // 0x3C
    char pad_003d_guess[0x7C - 0x3D];   // 0x3D..0x7B
    char f07c_guess;                    // 0x7C
    char pad_007d_guess[0x9C - 0x7D];   // 0x7D..0x9B
    char f09c_guess;                    // 0x9C
    char pad_009d_guess[0xBC - 0x9D];   // 0x9D..0xBB
    char f0bc_guess;                    // 0xBC
    char pad_00bd_guess[0xFC - 0xBD];   // 0xBD..0xFB
    char f0fc_guess;                    // 0xFC
    int f100_guess;                     // 0x100
    char f104_guess;                    // 0x104
    char pad_0105_guess[0x108 - 0x105]; // 0x105..0x107
    int f108_guess;                     // 0x108
    char f10c_guess;                    // 0x10C
    char f10d_guess;                    // 0x10D
    char f10e_guess;                    // 0x10E
    char pad_010f_guess[0x110 - 0x10F]; // 0x10F
    int f110_guess;                     // 0x110
    int f114_guess;                     // 0x114
    char f118_guess;                    // 0x118
    char f119_guess;                    // 0x119
    char f11a_guess;                    // 0x11A
    char pad_011b_guess[0x11C - 0x11B]; // 0x11B
    int f11c_guess;                     // 0x11C
    char f120_guess;                    // 0x120
    char f121_guess;                    // 0x121
    char f122_guess;                    // 0x122
    char pad_0123_guess[0x124 - 0x123]; // 0x123
    int f124_guess;                     // 0x124
    char f128_guess;                    // 0x128
    char pad_0129_guess[0x12C - 0x129]; // 0x129..0x12B
    int f12c_guess;                     // 0x12C
    int f130_guess;                     // 0x130
    int f134_guess;                     // 0x134
    int f138_guess;                     // 0x138
    int f13c_guess;                     // 0x13C
    int f140_guess;                     // 0x140
    int f144_guess;                     // 0x144
    int f148_guess;                     // 0x148
    void Clear_guess();
};

// FUNCTION: TITANIUM 0x005FA3D0
// Resets a character state block's fields, flags and 32-byte buffer to zero.
void StateBlock134_guess::Clear_guess()
{
    f02c_guess = 0;
    f030_guess = 0;
    f034_guess = 0;
    f03c_guess = 0;
    f07c_guess = 0;
    f09c_guess = 0;
    f0fc_guess = 0;
    f038_guess = 0;
    f100_guess = 0;
    f104_guess = 0;
    f0bc_guess = 0;
    f108_guess = 0;
    f10c_guess = 0;
    f10d_guess = 0;
    f10e_guess = 0;
    f110_guess = 0;
    f114_guess = 0;
    f118_guess = 0;
    f119_guess = 0;
    f11a_guess = 0;
    f11c_guess = 0;
    f120_guess = 0;
    f121_guess = 0;
    f122_guess = 0;
    f124_guess = 0;
    f128_guess = 0;
    f12c_guess = 0;
    f130_guess = 0;
    f134_guess = 0;
    f138_guess = 0;
    f13c_guess = 0;
    f140_guess = 0;
    f144_guess = 0;
    f148_guess = 0;
    for (unsigned int i = 0; i < 0x20; ++i) {
        buf_000c_guess[i] = 0;
    }
}

// FUNCTION: TITANIUM 0x005FB0D0
// Initializes a character record by emptying its four strings and clearing the state block.
NodeOwner_guess::NodeOwner_guess()
{
    buf_003c_guess[0] = 0;
    buf_007c_guess[0] = 0;
    buf_009c_guess[0] = 0;
    buf_00bc_guess[0] = 0;
    ((StateBlock134_guess*)this)->Clear_guess();
}

// Virtual base of the character: the holder at +4, then the StateBlock134 layout. Vptr at +0 is not stored here.
struct CharVBase134_guess {
    char pad_0000_guess[4];                             // 0x00..0x03
    NodeHolder_guess holder_guess;                      // 0x04..0x0B
    BoundedBytes134_guess<char, 0x20> buf_000c_guess;   // 0x0C..0x2B
    union { int f02c_guess; float cur_x_guess; };       // 0x2C
    union { int f030_guess; float cur_y_guess; };       // 0x30
    union { int f034_guess; float cur_z_guess; };       // 0x34
    union { int f038_guess; float heading_guess; };     // 0x38
    BoundedBytes134_guess<char, 0x40> buf_003c_guess;   // 0x3C..0x7B
    BoundedBytes134_guess<char, 0x20> buf_007c_guess;   // 0x7C..0x9B
    BoundedBytes134_guess<char, 0x20> buf_009c_guess;   // 0x9C..0xBB
    BoundedBytes134_guess<char, 0x40> buf_00bc_guess;   // 0xBC..0xFB
    char f0fc_guess;                                    // 0xFC
    int f100_guess;                                     // 0x100
    char f104_guess;                                    // 0x104
    int f108_guess;                                     // 0x108
    char f10c_guess;                                    // 0x10C
    char f10d_guess;                                    // 0x10D
    char f10e_guess;                                    // 0x10E
    int f110_guess;                                     // 0x110
    int f114_guess;                                     // 0x114
    char f118_guess;                                    // 0x118
    char f119_guess;                                    // 0x119
    char f11a_guess;                                    // 0x11A
    int f11c_guess;                                     // 0x11C
    char f120_guess;                                    // 0x120
    char f121_guess;                                    // 0x121
    char f122_guess;                                    // 0x122
    int f124_guess;                                     // 0x124
    char f128_guess;                                    // 0x128
    int f12c_guess;                                     // 0x12C
    int f130_guess;                                     // 0x130
    int f134_guess;                                     // 0x134
    int f138_guess;                                     // 0x138
    int f13c_guess;                                     // 0x13C
    int f140_guess;                                     // 0x140
    int f144_guess;                                     // 0x144
    int f148_guess;                                     // 0x148
    bool Read_guess(CharCursor134_guess* reader_guess);
    void Copy_guess(const CharVBase134_guess& source_guess);
    int Dump_guess(char* buf_guess, int size_guess);
    void Write_guess(ByteSink_guess* sink_guess);
    bool Load_guess(Settings_guess* settings_guess);
};

// Byte sink: write cursor at 0x00 (negative = closed), buffer at 0x04, bytes appended at 0x10.
struct ByteSink_guess {
    int pos_guess;          // 0x00
    char* data_guess;       // 0x04
    int pad_08_guess[2];    // 0x08..0x0F
    int total_guess;        // 0x10

    // EXTERNAL: TITANIUM 0x005EC030 ByteSink_guess::Grow_guess
    void Grow_guess(int size_guess);
    // EXTERNAL: TITANIUM 0x005EC4D0 ByteSink_guess::Append_guess
    void Append_guess(const char* src_guess, unsigned count_guess);
    // EXTERNAL: TITANIUM 0x005F2DC0 ByteSink_guess::AppendField_guess
    void AppendField_guess(const char* field_guess);

    // Appends count bytes one at a time; counts them even when closed.
    void Put_guess(const void* src_guess, unsigned int count_guess) {
        for (unsigned int i = 0; i < count_guess; ++i) {
            int at_guess = pos_guess;
            if (at_guess >= 0) {
                Grow_guess(at_guess + 1);
                if (data_guess != 0) {
                    pos_guess = at_guess + 1;
                    data_guess[at_guess] = ((const char*)src_guess)[i];
                }
            }
        }
        total_guess += count_guess;
    }
};

// Appends a field's text at buf+*pos (capped at max) and moves *pos past it.
// EXTERNAL: TITANIUM 0x005ED080 AppendCapped134_guess
void __cdecl AppendCapped134_guess(char* buf_guess, int* pos_guess, const char* src_guess, int max_guess);

// Writes the character's text fields as "name=...", one line each; returns the total length.
// FUNCTION: TITANIUM 0x005FA4A0
// Writes a character's name, position, money and state flags to a text dump.
// @early-stop: budget, diff ndiff=12, first-diff shape
int CharVBase134_guess::Dump_guess(char* buf_guess, int size_guess)
{
    int n_guess = holder_guess.FormatNodes_guess(buf_guess, size_guess);
    n_guess += sprintf(buf_guess + n_guess, "name=%s\n", buf_003c_guess.data);
    n_guess += sprintf(buf_guess + n_guess, "lastname=%s\n", buf_007c_guess.data);
    n_guess += sprintf(buf_guess + n_guess, "title=%s\n", buf_009c_guess.data);
    n_guess += sprintf(buf_guess + n_guess, "status=%d\n", f0fc_guess);
    n_guess += sprintf(buf_guess + n_guess, "cur_x=%f\n", cur_x_guess);
    n_guess += sprintf(buf_guess + n_guess, "cur_y=%f\n", cur_y_guess);
    n_guess += sprintf(buf_guess + n_guess, "cur_z=%f\n", cur_z_guess);
    n_guess += sprintf(buf_guess + n_guess, "heading=%f\n", heading_guess);
    n_guess += sprintf(buf_guess + n_guess, "position=%d\n", (unsigned char)f104_guess);
    n_guess += sprintf(buf_guess + n_guess, "cur_zone_id=%d\n", f100_guess);
    n_guess += sprintf(buf_guess + n_guess, "b_platinum=%d\n", f13c_guess);
    n_guess += sprintf(buf_guess + n_guess, "b_gold=%d\n", f140_guess);
    n_guess += sprintf(buf_guess + n_guess, "b_silver=%d\n", f144_guess);
    n_guess += sprintf(buf_guess + n_guess, "b_copper=%d\n", f148_guess);
    n_guess += sprintf(buf_guess + n_guess, "vehiclename=");
    int pos_guess = n_guess;
    AppendCapped134_guess(buf_guess, &pos_guess, buf_00bc_guess.data, 0x40);
    n_guess = pos_guess;
    n_guess += sprintf(buf_guess + n_guess, "ExpansionFlags=%d\n", f108_guess);
    n_guess += sprintf(buf_guess + n_guess, "SuperPKILL=%d\n", (unsigned char)f10c_guess);
    n_guess += sprintf(buf_guess + n_guess, "Unclone=%d\n", (unsigned char)f10d_guess);
    n_guess += sprintf(buf_guess + n_guess, "Dead=%d\n", (unsigned char)f10e_guess);
    n_guess += sprintf(buf_guess + n_guess, "PcLdTimer=%d\n", f110_guess);
    n_guess += sprintf(buf_guess + n_guess, "SpellInterruptCount=%d\n", f114_guess);
    n_guess += sprintf(buf_guess + n_guess, "AutoSplit=%d\n", (unsigned char)f118_guess);
    n_guess += sprintf(buf_guess + n_guess, "TellsOff=%d\n", (unsigned char)f119_guess);
    n_guess += sprintf(buf_guess + n_guess, "GmInvis=%d\n", (unsigned char)f11a_guess);
    n_guess += sprintf(buf_guess + n_guess, "KillMe=%d\n", f11c_guess);
    n_guess += sprintf(buf_guess + n_guess, "CheaterLdFlag=%d\n", (unsigned char)f120_guess);
    n_guess += sprintf(buf_guess + n_guess, "NoRent=%d\n", (unsigned char)f121_guess);
    n_guess += sprintf(buf_guess + n_guess, "Corpse=%d\n", (unsigned char)f122_guess);
    n_guess += sprintf(buf_guess + n_guess, "SoulMarkCount=%d\n", f124_guess);
    n_guess += sprintf(buf_guess + n_guess, "ClientGmFlagSet=%d\n", (unsigned char)f128_guess);
    n_guess += sprintf(buf_guess + n_guess, "languages=");
    pos_guess = n_guess;
    AppendCapped134_guess(buf_guess, &pos_guess, buf_000c_guess.data, 0x20);
    return pos_guess;
}

// Reads the holder list, then every field in address order, then the 0x20-byte block one byte at a time.
// FUNCTION: TITANIUM 0x005FACF0
// Reads a character's state record: identity strings, position, money and flags.
// @early-stop: budget, diff ndiff=5, first-diff shape
bool CharVBase134_guess::Read_guess(CharCursor134_guess* reader_guess)
{
    if (holder_guess.ReadList_guess(reader_guess, this)) {
        reader_guess->Read_guess(&f02c_guess, 4);
        reader_guess->Read_guess(&f030_guess, 4);
        reader_guess->Read_guess(&f034_guess, 4);
        reader_guess->Read_guess(&f038_guess, 4);
        reader_guess->ReadString_guess(buf_003c_guess.data, 0x40);
        reader_guess->ReadString_guess(buf_007c_guess.data, 0x20);
        reader_guess->ReadString_guess(buf_009c_guess.data, 0x20);
        reader_guess->Read_guess(&f0fc_guess, 1);
        if (reader_guess->pos_guess + 4 <= reader_guess->size_guess) {
            reader_guess->Read_guess(&f100_guess, 4);
        } else {
            f100_guess = (int)reader_guess;
        }
        reader_guess->Read_guess(&f104_guess, 1);
        reader_guess->ReadString_guess(buf_00bc_guess.data, 0x40);
        reader_guess->Read_guess(&f108_guess, 4);
        reader_guess->Read_guess(&f10c_guess, 1);
        reader_guess->Read_guess(&f10d_guess, 1);
        reader_guess->Read_guess(&f10e_guess, 1);
        reader_guess->Read_guess(&f110_guess, 4);
        reader_guess->Read_guess(&f114_guess, 4);
        reader_guess->Read_guess(&f118_guess, 1);
        reader_guess->Read_guess(&f119_guess, 1);
        reader_guess->Read_guess(&f11a_guess, 1);
        reader_guess->Read_guess(&f11c_guess, 4);
        reader_guess->Read_guess(&f120_guess, 1);
        reader_guess->Read_guess(&f121_guess, 1);
        reader_guess->Read_guess(&f122_guess, 1);
        reader_guess->Read_guess(&f124_guess, 4);
        reader_guess->Read_guess(&f128_guess, 1);
        reader_guess->Read_guess(&f12c_guess, 4);
        reader_guess->Read_guess(&f130_guess, 4);
        reader_guess->Read_guess(&f134_guess, 4);
        reader_guess->Read_guess(&f138_guess, 4);
        reader_guess->Read_guess(&f13c_guess, 4);
        reader_guess->Read_guess(&f140_guess, 4);
        reader_guess->Read_guess(&f144_guess, 4);
        reader_guess->Read_guess(&f148_guess, 4);
        for (unsigned int i_guess = 0; i_guess < 0x20; ++i_guess) {
            reader_guess->Read_guess(&buf_000c_guess[i_guess], 1);
        }
        return true;
    }
    return false;
}

// Writes the holder, then the fields in address order, then the 0x20-byte block one byte at a time.
// FUNCTION: TITANIUM 0x005FB100
// Serializes a saved character's names, position, heading, money and status flags into a byte stream.
void CharVBase134_guess::Write_guess(ByteSink_guess* sink_guess)
{
    holder_guess.Write_guess(sink_guess);
    {
        int v_guess = f02c_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        int v_guess = f030_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        int v_guess = f034_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        int v_guess = f038_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    sink_guess->AppendField_guess(buf_003c_guess.data);
    sink_guess->AppendField_guess(buf_007c_guess.data);
    sink_guess->AppendField_guess(buf_009c_guess.data);
    {
        char v_guess = f0fc_guess;
        sink_guess->Append_guess(&v_guess, 1);
    }
    {
        int v_guess = f100_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        char v_guess = f104_guess;
        sink_guess->Append_guess(&v_guess, 1);
    }
    sink_guess->AppendField_guess(buf_00bc_guess.data);
    {
        int v_guess = f108_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        char v_guess = f10c_guess;
        sink_guess->Append_guess(&v_guess, 1);
    }
    {
        char v_guess = f10d_guess;
        sink_guess->Append_guess(&v_guess, 1);
    }
    {
        char v_guess = f10e_guess;
        sink_guess->Append_guess(&v_guess, 1);
    }
    {
        int v_guess = f110_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        int v_guess = f114_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        char v_guess = f118_guess;
        sink_guess->Append_guess(&v_guess, 1);
    }
    {
        char v_guess = f119_guess;
        sink_guess->Append_guess(&v_guess, 1);
    }
    {
        char v_guess = f11a_guess;
        sink_guess->Append_guess(&v_guess, 1);
    }
    {
        int v_guess = f11c_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        char v_guess = f120_guess;
        sink_guess->Append_guess(&v_guess, 1);
    }
    {
        char v_guess = f121_guess;
        sink_guess->Append_guess(&v_guess, 1);
    }
    {
        char v_guess = f122_guess;
        sink_guess->Append_guess(&v_guess, 1);
    }
    {
        int v_guess = f124_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        char v_guess = f128_guess;
        sink_guess->Append_guess(&v_guess, 1);
    }
    {
        int v_guess = f12c_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        int v_guess = f130_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        int v_guess = f134_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        int v_guess = f138_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        int v_guess = f13c_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        int v_guess = f140_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        int v_guess = f144_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    {
        int v_guess = f148_guess;
        sink_guess->Append_guess((const char*)&v_guess, 4);
    }
    for (unsigned int i = 0; i < 0x20; ++i) {
        if (i >= 0x20) {
            __debugbreak();
        }
        int pos_guess = sink_guess->pos_guess;
        char c_guess = buf_000c_guess.data[i];
        if (pos_guess >= 0) {
            sink_guess->Grow_guess(pos_guess + 1);
            if (sink_guess->data_guess != 0) {
                sink_guess->pos_guess = pos_guess + 1;
                sink_guess->data_guess[pos_guess] = c_guess;
            }
        }
        sink_guess->total_guess += 1;
    }
}

// Copies every field in address order, the bytes by loop, then the holder's CopyFrom with this as the factory.
// FUNCTION: TITANIUM 0x005FB460
// Duplicates a saved character record (position, names, title, money, flags) from another instance.
void CharVBase134_guess::Copy_guess(const CharVBase134_guess& source_guess)
{
    f02c_guess = source_guess.f02c_guess;
    f030_guess = source_guess.f030_guess;
    f034_guess = source_guess.f034_guess;
    f038_guess = source_guess.f038_guess;
    {
        const char* src_guess = source_guess.buf_003c_guess.data;
        char* dst_guess = buf_003c_guess.data;
        for (unsigned int i = 0; i < 0x40; ++i) {
            if (i >= 0x40) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    {
        const char* src_guess = source_guess.buf_007c_guess.data;
        char* dst_guess = buf_007c_guess.data;
        for (unsigned int i = 0; i < 0x20; ++i) {
            if (i >= 0x20) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    {
        const char* src_guess = source_guess.buf_009c_guess.data;
        char* dst_guess = buf_009c_guess.data;
        for (unsigned int i = 0; i < 0x20; ++i) {
            if (i >= 0x20) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    f0fc_guess = source_guess.f0fc_guess;
    f100_guess = source_guess.f100_guess;
    f104_guess = source_guess.f104_guess;
    {
        const char* src_guess = source_guess.buf_00bc_guess.data;
        char* dst_guess = buf_00bc_guess.data;
        for (unsigned int i = 0; i < 0x40; ++i) {
            if (i >= 0x40) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    f108_guess = source_guess.f108_guess;
    f10c_guess = source_guess.f10c_guess;
    f10d_guess = source_guess.f10d_guess;
    f10e_guess = source_guess.f10e_guess;
    f110_guess = source_guess.f110_guess;
    f114_guess = source_guess.f114_guess;
    f118_guess = source_guess.f118_guess;
    f119_guess = source_guess.f119_guess;
    f11a_guess = source_guess.f11a_guess;
    f11c_guess = source_guess.f11c_guess;
    f120_guess = source_guess.f120_guess;
    f121_guess = source_guess.f121_guess;
    f122_guess = source_guess.f122_guess;
    f124_guess = source_guess.f124_guess;
    f128_guess = source_guess.f128_guess;
    f12c_guess = source_guess.f12c_guess;
    f130_guess = source_guess.f130_guess;
    f134_guess = source_guess.f134_guess;
    f138_guess = source_guess.f138_guess;
    f13c_guess = source_guess.f13c_guess;
    f140_guess = source_guess.f140_guess;
    f144_guess = source_guess.f144_guess;
    f148_guess = source_guess.f148_guess;
    {
        const char* src_guess = source_guess.buf_000c_guess.data;
        char* dst_guess = buf_000c_guess.data;
        for (unsigned int i = 0; i < 0x20; ++i) {
            if (i >= 0x20) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    holder_guess.CopyFrom_guess(&source_guess.holder_guess, this);
}

// One 0x14-byte record: four bytes, then four ints. Read as the eight %d fields below.
struct WorldRec134_guess {
    unsigned char b0_guess;             // 0x00
    unsigned char b1_guess;             // 0x01
    unsigned char b2_guess;             // 0x02
    unsigned char b3_guess;             // 0x03
    int i4_guess;                       // 0x04
    int i8_guess;                       // 0x08
    int ic_guess;                       // 0x0C
    int i10_guess;                      // 0x10
};

// Appends each record as eight '^'-separated fields; ',' ends a record, '\n' the last one.
// FUNCTION: TITANIUM 0x005FB670
// Formats the profile record list as one text value: caret-separated fields, records comma-separated.
void WriteRecords_guess(char* buf_guess, int* pos_guess, WorldRec134_guess* recs_guess, int count_guess)
{
    int i_guess = 0;
    if (count_guess > 0) {
        do {
            int n_guess;
            if (i_guess == count_guess - 1) {
                n_guess = sprintf(buf_guess + *pos_guess, "%d^%d^%d^%d^%d^%d^%d^%d\n",
                    recs_guess[i_guess].b0_guess, recs_guess[i_guess].b1_guess,
                    recs_guess[i_guess].b2_guess, recs_guess[i_guess].b3_guess,
                    recs_guess[i_guess].i4_guess, recs_guess[i_guess].i8_guess,
                    recs_guess[i_guess].ic_guess, recs_guess[i_guess].i10_guess);
            } else {
                n_guess = sprintf(buf_guess + *pos_guess, "%d^%d^%d^%d^%d^%d^%d^%d,",
                    recs_guess[i_guess].b0_guess, recs_guess[i_guess].b1_guess,
                    recs_guess[i_guess].b2_guess, recs_guess[i_guess].b3_guess,
                    recs_guess[i_guess].i4_guess, recs_guess[i_guess].i8_guess,
                    recs_guess[i_guess].ic_guess, recs_guess[i_guess].i10_guess);
            }
            *pos_guess += n_guess;
            i_guess++;
        } while (i_guess < count_guess);
    }
}

// Reads one token up to delim into dst; returns the characters consumed.
// EXTERNAL: TITANIUM 0x005769A0 ParseToken132_guess
int ParseToken132_guess(const char* src_guess, char* dst_guess, int delim_guess);

// Reads the character from the settings; "extdatint" overrides the extended flags as 29 comma-separated ints.
// FUNCTION: TITANIUM 0x005FA7D0
// Loads a character's saved names, position, bank money, expansion and status flags from settings.
bool CharVBase134_guess::Load_guess(Settings_guess* settings_guess)
{
    if (holder_guess.Load_guess(settings_guess, this)) {
    ((Name40_guess*)&buf_003c_guess)->Assign_guess(settings_guess->Thunk609630_guess("name"));
    ((Name20_guess*)&buf_007c_guess)->Assign_guess(settings_guess->Thunk609630_guess("lastname"));
    ((Name20_guess*)&buf_009c_guess)->Assign_guess(settings_guess->Thunk609630_guess("title"));
    f0fc_guess = settings_guess->GetInt_guess("status", 0);
    cur_x_guess = settings_guess->GetFloat_guess("cur_x", 0);
    cur_y_guess = settings_guess->GetFloat_guess("cur_y", 0);
    cur_z_guess = settings_guess->GetFloat_guess("cur_z", 0);
    heading_guess = settings_guess->GetFloat_guess("heading", 0);
    f104_guess = (char)settings_guess->GetInt_guess("position", 0);
    f100_guess = settings_guess->GetInt_guess("cur_zone_id", 0);
    f13c_guess = settings_guess->GetLong_guess("b_platinum", 0);
    f140_guess = settings_guess->GetLong_guess("b_gold", 0);
    f144_guess = settings_guess->GetLong_guess("b_silver", 0);
    f148_guess = settings_guess->GetLong_guess("b_copper", 0);
    GetString134_guess(settings_guess, "vehiclename", buf_00bc_guess.data, 0x40, 0);
    GetString134_guess(settings_guess, "languages", &buf_000c_guess[0], 0x20, 0);
    f108_guess = settings_guess->GetInt_guess("ExpansionFlags", 0);
    f10c_guess = settings_guess->GetInt_guess("SuperPKILL", 0) != 0;
    f10d_guess = settings_guess->GetInt_guess("Unclone", 0) != 0;
    f10e_guess = settings_guess->GetInt_guess("Dead", 0) != 0;
    f110_guess = settings_guess->GetInt_guess("PcLdTimer", 0);
    f114_guess = settings_guess->GetInt_guess("SpellInterruptCount", 0);
    f118_guess = settings_guess->GetInt_guess("AutoSplit", 0) != 0;
    f119_guess = settings_guess->GetInt_guess("TellsOff", 0) != 0;
    f11a_guess = settings_guess->GetInt_guess("GmInvis", 0) != 0;
    f11c_guess = settings_guess->GetInt_guess("KillMe", 0);
    f120_guess = settings_guess->GetInt_guess("CheaterLdFlag", 0) != 0;
    f121_guess = settings_guess->GetInt_guess("NoRent", 0) != 0;
    f122_guess = settings_guess->GetInt_guess("Corpse", 0) != 0;
    f124_guess = settings_guess->GetInt_guess("SoulMarkCount", 0);
    f128_guess = settings_guess->GetInt_guess("ClientGmFlagSet", 0) != 0;
    if (settings_guess->Thunk609630_guess("extdatint") != 0) {
        int vals_guess[29];
        char token_guess[128];
        int offset_guess = 0;
        const char* text_guess = settings_guess->Thunk609630_guess("extdatint");
        if (text_guess != 0) {
            int len_guess = strlen(text_guess);
            for (int i_guess = 0; i_guess < 29; i_guess++) {
                if (offset_guess < len_guess) {
                    offset_guess += ParseToken132_guess(text_guess + offset_guess, token_guess, ',');
                    vals_guess[i_guess] = atoi(token_guess);
                } else {
                    vals_guess[i_guess] = 0;
                }
            }
        } else {
            for (int i_guess = 0; i_guess < 29; i_guess++) {
                vals_guess[i_guess] = 0;
            }
        }
        f108_guess = vals_guess[16];
        f10c_guess = vals_guess[6] != 0;
        holder_guess.Last_guess()->f1210_guess = vals_guess[19];
        f10d_guess = vals_guess[4] != 0;
        f10e_guess = vals_guess[1] != 0;
        f110_guess = vals_guess[12];
        holder_guess.Last_guess()->f1218_guess = vals_guess[23];
        holder_guess.Last_guess()->f121c_guess = vals_guess[22];
        f114_guess = vals_guess[0];
        f118_guess = vals_guess[5] != 0;
        holder_guess.Last_guess()->f1214_guess = vals_guess[7];
        f119_guess = vals_guess[9] != 0;
        f11a_guess = vals_guess[15] != 0;
        f11c_guess = vals_guess[25];
        holder_guess.Last_guess()->f1220_guess = vals_guess[17];
        f120_guess = vals_guess[13] != 0;
        f121_guess = vals_guess[24] != 0;
        f122_guess = vals_guess[21] != 0;
        f124_guess = vals_guess[11];
        f128_guess = vals_guess[10] != 0;
    }
    return true;
    }
    return false;
}

// Loads count records from the named settings entry: ',' ends a record, '^' separates its eight fields.
// FUNCTION: TITANIUM 0x005FB6F0
// Parses the saved record text from settings into the world record array, field by field.
void LoadRecords_guess(Settings_guess* settings_guess, const char* name_guess, WorldRec134_guess* recs_guess, int count_guess)
{
    char rec_guess[256];
    char fld_guess[256];
    int offset_guess = 0;
    const char* text_guess = settings_guess->Thunk609630_guess(name_guess);
    if (text_guess != 0) {
        int len_guess = strlen(text_guess);
        for (int i_guess = 0; i_guess < count_guess; i_guess++) {
            if (offset_guess < len_guess) {
                offset_guess += ParseToken132_guess(text_guess + offset_guess, rec_guess, ',');
                int pos_guess = 0;
                pos_guess += ParseToken132_guess(rec_guess + pos_guess, fld_guess, '^');
                recs_guess[i_guess].b0_guess = (unsigned char)atoi(fld_guess);
                pos_guess += ParseToken132_guess(rec_guess + pos_guess, fld_guess, '^');
                recs_guess[i_guess].b1_guess = (unsigned char)atoi(fld_guess);
                pos_guess += ParseToken132_guess(rec_guess + pos_guess, fld_guess, '^');
                recs_guess[i_guess].b2_guess = (unsigned char)atoi(fld_guess);
                pos_guess += ParseToken132_guess(rec_guess + pos_guess, fld_guess, '^');
                recs_guess[i_guess].b3_guess = (unsigned char)atoi(fld_guess);
                pos_guess += ParseToken132_guess(rec_guess + pos_guess, fld_guess, '^');
                recs_guess[i_guess].i4_guess = atoi(fld_guess);
                pos_guess += ParseToken132_guess(rec_guess + pos_guess, fld_guess, '^');
                recs_guess[i_guess].i8_guess = atoi(fld_guess);
                pos_guess += ParseToken132_guess(rec_guess + pos_guess, fld_guess, '^');
                recs_guess[i_guess].ic_guess = atoi(fld_guess);
                ParseToken132_guess(rec_guess + pos_guess, fld_guess, '^');
                recs_guess[i_guess].i10_guess = atoi(fld_guess);
            }
        }
    }
}

// Level-scaled value: a fixed field when f1224 is set, else a rate by the selector times the level.
// FUNCTION: TITANIUM 0x005FB8C0
// Computes the class- and level-based per-level base rate (20-31.1), or a stored override when set.
float WorldData134_guess::Rate5FB8C0_guess()
{
    float rate_guess = 20.0f;
    if (f1224_guess == 0) {
    int level_guess = f11a4_guess;
    switch (class_119c_guess) {
    case 3:
    case 5:
    case 16:
        if (level_guess < 35) rate_guess = 21.0f;
        else if (level_guess < 45) rate_guess = 22.0f;
        else if (level_guess < 51) rate_guess = 23.0f;
        else if (level_guess < 56) rate_guess = 24.0f;
        else if (level_guess < 60) rate_guess = 25.0f;
        else if (level_guess < 70) rate_guess = 26.0f;
        else rate_guess = 27.0f;
        break;
    case 1:
        if (level_guess < 20) rate_guess = 22.0f;
        else if (level_guess < 30) rate_guess = 23.0f;
        else if (level_guess < 40) rate_guess = 25.0f;
        else if (level_guess < 53) rate_guess = 27.0f;
        else if (level_guess < 57) rate_guess = 28.0f;
        else if (level_guess < 60) rate_guess = 29.0f;
        else if (level_guess < 70) rate_guess = 30.0f;
        else rate_guess = 31.1f;
        break;
    case 4:
        if (level_guess < 58) rate_guess = 20.0f;
        else if (level_guess < 70) rate_guess = 21.0f;
        else rate_guess = 22.0f;
        break;
    case 7:
    case 8:
    case 9:
    case 15:
        if (level_guess < 51) rate_guess = 18.0f;
        else if (level_guess < 58) rate_guess = 19.0f;
        else if (level_guess < 70) rate_guess = 20.0f;
        else rate_guess = 21.0f;
        break;
    case 2:
    case 6:
    case 10:
        if (level_guess < 70) rate_guess = 15.0f;
        else rate_guess = 15.7f;
        break;
    case 11:
    case 12:
    case 13:
    case 14:
        if (level_guess < 70) rate_guess = 12.0f;
        else rate_guess = 12.7f;
        break;
    }
    return rate_guess * level_guess;
    }
    return (float)f123c_guess;
}

// FUNCTION: TITANIUM 0x005FBA70
// Returns a level-scaled profile maximum (15 x level), or the stored override when that branch is used.
int WorldData134_guess::Fn5FBA70_guess()
{
    if (f1224_guess == 0) {
        return f11a4_guess * 15;
    }
    return f1244_guess;
}


// FUNCTION: TITANIUM 0x005FBA90
// Returns a different level-scaled profile maximum (15 x level), or its own stored override.
int WorldData134_guess::Fn5FBA90_guess()
{
    if (f1224_guess == 0) {
        return f11a4_guess * 15;
    }
    return f1240_guess;
}


// FUNCTION: TITANIUM 0x005FBAB0
// Returns a level-scaled profile rating (level/10 + 2), or a stored override; the exact stat is unclear.
int WorldData134_guess::Fn5FBAB0_guess()
{
    if (f1224_guess == 0) {
        return f11a4_guess / 10 + 2;
    }
    return f1268_guess;
}

// FUNCTION: TITANIUM 0x005FBAE0
// Returns a capped level rating (5-17) plus a small high-level bonus, or a stored override.
int WorldData134_guess::Fn5FBAE0_guess()
{
    if (f1224_guess == 0) {
        int level_guess = f11a4_guess;
        int base_guess = level_guess / 4 + 1;
        if (base_guess < 5) {
            base_guess = 5;
        } else if (base_guess > 0x11) {
            base_guess = 0x11;
        }
        int bonus_guess;
        if (level_guess > 0x38) {
            bonus_guess = 3;
        } else if (level_guess > 0x37) {
            bonus_guess = 2;
        } else {
            bonus_guess = level_guess > 0x32;
        }
        return base_guess + bonus_guess;
    }
    return f1274_guess;
}

// Owned entry deleted through slot 0.
struct ProfileNode134_guess {
    virtual ~ProfileNode134_guess();
};

// Read cursor over a byte block: data, size, position. A read past the end leaves the target alone.
struct Reader134_guess {
    char* data_guess;                   // 0x00
    unsigned int capacity_guess;        // 0x04
    unsigned int position_guess;        // 0x08
    void Read_guess(void* destination_guess, unsigned int size_guess) {
        if (position_guess + size_guess <= capacity_guess) {
            memcpy(destination_guess, data_guess + position_guess, size_guess);
            position_guess += size_guess;
        }
    }
};

// One 20-byte table record: four bytes, then four ints.
struct ProfileRec134_guess {
    // EXTERNAL: TITANIUM 0x00608EF0 ProfileRec134_guess::Load_guess
    void Load_guess(Reader134_guess* r_guess);
    // EXTERNAL: TITANIUM 0x00608FD0 ProfileRec134_guess::Write_guess
    void Write_guess(ByteSink_guess* sink_guess);
    unsigned char b0_guess;             // 0x00
    unsigned char b1_guess;             // 0x01
    unsigned char b2_guess;             // 0x02
    unsigned char b3_guess;             // 0x03
    int i4_guess;                       // 0x04
    int i8_guess;                       // 0x08
    int ic_guess;                       // 0x0C
    int i10_guess;                      // 0x10
};

// Record arrays: their assignment is out of line (0x005FBB40 for 25 records, 0x005FBB90 for 35), a member that
// takes the source array.
struct ProfileRecs25_guess : BoundedBytes134_guess<ProfileRec134_guess, 25> {
    ProfileRecs25_guess& Copy_guess(const ProfileRecs25_guess& source_guess);
};

struct ProfileRecs35_guess : BoundedBytes134_guess<ProfileRec134_guess, 35> {
    ProfileRecs35_guess& Copy_guess(const ProfileRecs35_guess& source_guess);
};

// Assignment style: returns *this.
// FUNCTION: TITANIUM 0x005FBB40
// Copies the 25-entry profile record array into this object.
// @early-stop: budget, normalised ndiff=0
ProfileRecs25_guess& ProfileRecs25_guess::Copy_guess(const ProfileRecs25_guess& source_guess)
{
    for (unsigned int i = 0; i < 25; i++) {
        (*this)[i] = source_guess[i];
    }
    return *this;
}

// FUNCTION: TITANIUM 0x005FBB90
// Copies the 35-entry profile record array into this object.
// @early-stop: budget, normalised ndiff=0
ProfileRecs35_guess& ProfileRecs35_guess::Copy_guess(const ProfileRecs35_guess& source_guess)
{
    for (unsigned int i = 0; i < 35; i++) {
        (*this)[i] = source_guess[i];
    }
    return *this;
}

// Character profile base, 0x128C bytes: owned nodes at +0x10/+0x8C, record tables at +0xA0/+0x294,
// int tables up to +0x1164, then the stat tail.
struct Profile134_guess {
    virtual void Release_guess();                           // 0x0000 vptr
    int f04_guess;                                          // 0x0004
    int f08_guess;                                          // 0x0008
    int f0c_guess;                                                  // 0x000C
    BoundedBytes134_guess<ProfileNode134_guess*, 31> nodes_10_guess;   // 0x0010
    BoundedBytes134_guess<ProfileNode134_guess*, 5> nodes_8c_guess;    // 0x008C
    ProfileRecs25_guess recs_a0_guess;      // 0x00A0
    ProfileRecs35_guess recs_294_guess;     // 0x0294
    BoundedBytes134_guess<int, 60> values_550_guess;        // 0x0550
    BoundedBytes134_guess<int, 60> values_640_guess;        // 0x0640
    BoundedBytes134_guess<int, 512> values_730_guess;       // 0x0730
    BoundedBytes134_guess<int, 16> values_f30_guess;        // 0x0F30
    BoundedBytes134_guess<int, 100> values_f70_guess;       // 0x0F70
    BoundedBytes134_guess<int, 25> values_1100_guess;       // 0x1100
    BoundedBytes134_guess<unsigned char, 9> bytes_1164_guess; // 0x1164
    char pad_116d_guess[3];                                 // 0x116D
    BoundedBytes134_guess<int, 9> values_1170_guess;        // 0x1170
    unsigned char gender_1194_guess;                        // 0x1194
    char pad_1195_guess[3];                                 // 0x1195
    int race_1198_guess;                                    // 0x1198
    unsigned char class_119c_guess;                         // 0x119C
    char pad_119d_guess[3];                                 // 0x119D
    int value_11a0_guess;                                   // 0x11A0
    int level_11a4_guess;                                   // 0x11A4
    int value_11a8_guess;                                   // 0x11A8
    int value_11ac_guess;                                   // 0x11AC
    int value_11b0_guess;                                   // 0x11B0
    int value_11b4_guess;                                   // 0x11B4
    int value_11b8_guess;                                   // 0x11B8
    int value_11bc_guess;                                   // 0x11BC
    int value_11c0_guess;                                   // 0x11C0
    int value_11c4_guess;                                   // 0x11C4
    int value_11c8_guess;                                   // 0x11C8
    int value_11cc_guess;                                   // 0x11CC
    unsigned char byte_11d0_guess;                          // 0x11D0
    char pad_11d1_guess[3];                                 // 0x11D1
    int value_11d4_guess;                                   // 0x11D4
    int value_11d8_guess;                                   // 0x11D8
    int value_11dc_guess;                                   // 0x11DC
    int value_11e0_guess;                                   // 0x11E0
    int value_11e4_guess;                                   // 0x11E4
    int value_11e8_guess;                                   // 0x11E8
    int value_11ec_guess;                                   // 0x11EC
    int value_11f0_guess;                                   // 0x11F0
    unsigned char byte_11f4_guess;                          // 0x11F4
    char pad_11f5_guess[3];                                 // 0x11F5
    int value_11f8_guess;                                   // 0x11F8
    union { int value_11fc_guess; float height_guess; };    // 0x11FC
    union { int value_1200_guess; float width_guess; };     // 0x1200
    union { int value_1204_guess; float length_guess; };    // 0x1204
    union { int value_1208_guess; float view_height_guess; }; // 0x1208
    char byte_120c_guess;                                   // 0x120C
    char byte_120d_guess;                                   // 0x120D
    char pad_120e_guess[2];                                 // 0x120E
    int value_1210_guess;                                   // 0x1210
    int value_1214_guess;                                   // 0x1214
    int value_1218_guess;                                   // 0x1218
    int value_121c_guess;                                   // 0x121C
    int value_1220_guess;                                   // 0x1220
    int value_1224_guess;                              // 0x1224
    int value_1228_guess;                                   // 0x1228
    int value_122c_guess;                                   // 0x122C
    int value_1230_guess;                                   // 0x1230
    int value_1234_guess;                                   // 0x1234
    char pad_1238_guess[4];                                 // 0x1238
    int value_123c_guess;                                   // 0x123C
    int value_1240_guess;                                   // 0x1240
    int value_1244_guess;                                   // 0x1244
    int value_1248_guess;                                   // 0x1248
    int value_124c_guess;                                   // 0x124C
    int value_1250_guess;                                   // 0x1250
    int value_1254_guess;                                   // 0x1254
    int value_1258_guess;                                   // 0x1258
    int value_125c_guess;                                   // 0x125C
    int value_1260_guess;                                   // 0x1260
    int value_1264_guess;                                   // 0x1264
    int value_1268_guess;                                   // 0x1268
    int value_126c_guess;                                   // 0x126C
    int value_1270_guess;                                   // 0x1270
    int value_1274_guess;                                   // 0x1274
    int value_1278_guess;                                   // 0x1278
    int value_127c_guess;                                   // 0x127C
    int value_1280_guess;                                   // 0x1280
    int value_1284_guess;                                   // 0x1284
    int value_1288_guess;                                   // 0x1288
    void Clear_guess();
    void Copy_guess(const Profile134_guess& source_guess);
    bool Load_guess(Reader134_guess* r_guess);
    void Write_guess(ByteSink_guess* sink_guess);
};

// FUNCTION: TITANIUM 0x005FBBE0
// Resets the whole character profile to defaults: stats, records, arrays and buff nodes.
void Profile134_guess::Clear_guess()
{
    gender_1194_guess = 0;
    race_1198_guess = 0;
    class_119c_guess = 0;
    value_11a0_guess = 0;
    level_11a4_guess = 0;
    value_11a8_guess = 0;
    value_11ac_guess = 0;
    value_11b0_guess = 0;
    value_11b4_guess = 0;
    value_11b8_guess = 0;
    value_11bc_guess = 0;
    value_11c0_guess = 0;
    value_11c4_guess = 0;
    value_11c8_guess = 0;
    value_11cc_guess = 0;
    byte_11d0_guess = 0;
    value_11d4_guess = 0;
    value_11d8_guess = 0;
    value_11dc_guess = 0;
    value_11e0_guess = 0;
    value_11e4_guess = 0;
    value_11e8_guess = 0;
    value_11ec_guess = 0;
    value_11f0_guess = 0;
    byte_11f4_guess = 8;
    value_11f8_guess = 0;
    value_11fc_guess = 0;
    value_1200_guess = 0;
    value_1204_guess = 0;
    value_1208_guess = 0;
    byte_120c_guess = -1;
    byte_120d_guess = -1;
    value_1210_guess = 0;
    value_1218_guess = 0;
    value_121c_guess = 0;
    value_1220_guess = 0;
    value_1214_guess = 0;
    value_1234_guess = 0;
    value_1240_guess = 0;
    value_123c_guess = 0;
    value_1244_guess = 0;
    value_1250_guess = 0;
    value_124c_guess = 0;
    value_1248_guess = 0;
    value_1254_guess = 0;
    value_1258_guess = 0;
    value_125c_guess = 0;
    value_1260_guess = 0;
    value_1264_guess = 0;
    value_1268_guess = 0;
    value_126c_guess = 0;
    value_1270_guess = 0;
    value_1274_guess = 0;
    value_1278_guess = 0;
    value_127c_guess = 0;
    value_1284_guess = 0;
    value_1280_guess = 0;
    value_1288_guess = -1;
    for (unsigned int i_guess = 0; i_guess < 25; ++i_guess) {
        ProfileRec134_guess& rec_guess = recs_a0_guess[i_guess];
        rec_guess.b0_guess = 0;
        rec_guess.b1_guess = 0;
        rec_guess.b2_guess = 0;
        rec_guess.b3_guess = 0;
        rec_guess.i4_guess = 0;
        rec_guess.i8_guess = 0;
        rec_guess.ic_guess = 0;
        rec_guess.i10_guess = 0;
    }
    for (unsigned int i_guess = 0; i_guess < 35; ++i_guess) {
        ProfileRec134_guess& rec_guess = recs_294_guess[i_guess];
        rec_guess.b0_guess = 0;
        rec_guess.b1_guess = 0;
        rec_guess.b2_guess = 0;
        rec_guess.b3_guess = 0;
        rec_guess.i4_guess = 0;
        rec_guess.i8_guess = 0;
        rec_guess.ic_guess = 0;
        rec_guess.i10_guess = 0;
    }
    for (unsigned int i_guess = 0; i_guess < 60; ++i_guess) {
        values_550_guess[i_guess] = 0;
    }
    for (unsigned int i_guess = 0; i_guess < 60; ++i_guess) {
        values_640_guess[i_guess] = 0;
    }
    for (unsigned int i_guess = 0; i_guess < 512; ++i_guess) {
        values_730_guess[i_guess] = -1;
    }
    for (unsigned int i_guess = 0; i_guess < 16; ++i_guess) {
        values_f30_guess[i_guess] = -1;
    }
    for (unsigned int i_guess = 0; i_guess < 100; ++i_guess) {
        values_f70_guess[i_guess] = 0;
    }
    for (unsigned int i_guess = 0; i_guess < 25; ++i_guess) {
        values_1100_guess[i_guess] = 0;
    }
    for (unsigned int i_guess = 0; i_guess < 31; ++i_guess) {
        if (nodes_10_guess[i_guess] != 0) {
            delete nodes_10_guess[i_guess];
            nodes_10_guess[i_guess] = 0;
        }
    }
    for (unsigned int i_guess = 0; i_guess < 5; ++i_guess) {
        if (nodes_8c_guess[i_guess] != 0) {
            delete nodes_8c_guess[i_guess];
            nodes_8c_guess[i_guess] = 0;
        }
    }
    for (unsigned int i_guess = 0; i_guess < 9; ++i_guess) {
        bytes_1164_guess[i_guess] = 0;
    }
    for (unsigned int i_guess = 0; i_guess < 9; ++i_guess) {
        values_1170_guess[i_guess] = 0;
    }
}

// Reads the profile in its stream order; the timer at 0x1214 is stored relative to now.
// FUNCTION: TITANIUM 0x005FDC50
// Reads the binary character profile: record array, stat arrays, race/class/level and timers.
// @early-stop: budget, structural ndiff=68, first-diff block_order
bool Profile134_guess::Load_guess(Reader134_guess* r_guess)
{
    int now_guess = GetTickCount();
    for (unsigned int i = 0; i < 25; ++i) {
        recs_a0_guess[i].Load_guess(r_guess);
    }
    for (unsigned int i = 0; i < 512; ++i) {
        r_guess->Read_guess(&values_730_guess[i], 4);
    }
    for (unsigned int i = 0; i < 16; ++i) {
        r_guess->Read_guess(&values_f30_guess[i], 4);
    }
    for (unsigned int i = 0; i < 100; ++i) {
        r_guess->Read_guess(&values_f70_guess[i], 4);
    }
    for (unsigned int i = 0; i < 25; ++i) {
        r_guess->Read_guess(&values_1100_guess[i], 4);
    }
    for (unsigned int i = 0; i < 9; ++i) {
        r_guess->Read_guess(&bytes_1164_guess[i], 1);
    }
    for (unsigned int i = 0; i < 9; ++i) {
        r_guess->Read_guess(&values_1170_guess[i], 4);
    }
    int v_guess;
    r_guess->Read_guess(&v_guess, 4);
    f0c_guess = v_guess;
    r_guess->Read_guess(&v_guess, 4);
    value_1224_guess = v_guess;
    r_guess->Read_guess(&value_1228_guess, 4);
    r_guess->Read_guess(&gender_1194_guess, 1);
    r_guess->Read_guess(&race_1198_guess, 4);
    r_guess->Read_guess(&class_119c_guess, 1);
    r_guess->Read_guess(&value_11a0_guess, 4);
    r_guess->Read_guess(&level_11a4_guess, 4);
    r_guess->Read_guess(&value_11a8_guess, 4);
    r_guess->Read_guess(&value_11ac_guess, 4);
    r_guess->Read_guess(&value_11b0_guess, 4);
    r_guess->Read_guess(&value_11b4_guess, 4);
    r_guess->Read_guess(&value_11b8_guess, 4);
    r_guess->Read_guess(&value_11bc_guess, 4);
    r_guess->Read_guess(&value_11c0_guess, 4);
    r_guess->Read_guess(&value_11c4_guess, 4);
    r_guess->Read_guess(&value_11c8_guess, 4);
    r_guess->Read_guess(&value_11cc_guess, 4);
    r_guess->Read_guess(&byte_11d0_guess, 1);
    r_guess->Read_guess(&value_11d4_guess, 4);
    r_guess->Read_guess(&value_11d8_guess, 4);
    r_guess->Read_guess(&value_11dc_guess, 4);
    r_guess->Read_guess(&value_11e0_guess, 4);
    r_guess->Read_guess(&value_11e4_guess, 4);
    r_guess->Read_guess(&value_11e8_guess, 4);
    r_guess->Read_guess(&value_11ec_guess, 4);
    r_guess->Read_guess(&value_11f0_guess, 4);
    r_guess->Read_guess(&byte_11f4_guess, 1);
    r_guess->Read_guess(&value_11f8_guess, 4);
    r_guess->Read_guess(&value_11fc_guess, 4);
    r_guess->Read_guess(&value_1200_guess, 4);
    r_guess->Read_guess(&value_1204_guess, 4);
    r_guess->Read_guess(&value_1208_guess, 4);
    r_guess->Read_guess(&byte_120c_guess, 1);
    r_guess->Read_guess(&byte_120d_guess, 1);
    r_guess->Read_guess(&value_1210_guess, 4);
    r_guess->Read_guess(&value_1218_guess, 4);
    r_guess->Read_guess(&value_121c_guess, 4);
    r_guess->Read_guess(&value_1214_guess, 4);
    value_1214_guess += now_guess;
    r_guess->Read_guess(&value_1220_guess, 4);
    r_guess->Read_guess(&value_122c_guess, 4);
    r_guess->Read_guess(&value_1230_guess, 4);
    r_guess->Read_guess(&value_1234_guess, 4);
    return true;
}

// Copies every field in address order: bytes and ints by loop or one at a time, the record arrays through their own
// assignment, the node pointers as they are.
// FUNCTION: TITANIUM 0x005FE260
// Copies the entire character profile (records, arrays, stats, timers) from another profile.
void Profile134_guess::Copy_guess(const Profile134_guess& source_guess)
{
    f0c_guess = source_guess.f0c_guess;
    {
        const unsigned char* src_guess = source_guess.bytes_1164_guess.data;
        unsigned char* dst_guess = bytes_1164_guess.data;
        for (unsigned int i = 0; i < 9; ++i) {
            if (i >= 9) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    {
        const int* src_guess = source_guess.values_1170_guess.data;
        int* dst_guess = values_1170_guess.data;
        for (unsigned int i = 0; i < 9; ++i) {
            if (i >= 9) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    value_1208_guess = source_guess.value_1208_guess;
    byte_120c_guess = source_guess.byte_120c_guess;
    byte_120d_guess = source_guess.byte_120d_guess;
    value_1210_guess = source_guess.value_1210_guess;
    value_1218_guess = source_guess.value_1218_guess;
    value_121c_guess = source_guess.value_121c_guess;
    value_1214_guess = source_guess.value_1214_guess;
    value_1220_guess = source_guess.value_1220_guess;
    {
        ProfileNode134_guess* const* src_guess = source_guess.nodes_10_guess.data;
        ProfileNode134_guess** dst_guess = nodes_10_guess.data;
        for (unsigned int i = 0; i < 31; ++i) {
            if (i >= 31) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    recs_a0_guess.Copy_guess(source_guess.recs_a0_guess);
    recs_294_guess.Copy_guess(source_guess.recs_294_guess);
    {
        const int* src_guess = source_guess.values_550_guess.data;
        int* dst_guess = values_550_guess.data;
        for (unsigned int i = 0; i < 60; ++i) {
            if (i >= 60) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    {
        const int* src_guess = source_guess.values_640_guess.data;
        int* dst_guess = values_640_guess.data;
        for (unsigned int i = 0; i < 60; ++i) {
            if (i >= 60) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    {
        const int* src_guess = source_guess.values_730_guess.data;
        int* dst_guess = values_730_guess.data;
        for (unsigned int i = 0; i < 512; ++i) {
            if (i >= 512) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    {
        const int* src_guess = source_guess.values_f30_guess.data;
        int* dst_guess = values_f30_guess.data;
        for (unsigned int i = 0; i < 16; ++i) {
            if (i >= 16) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    {
        const int* src_guess = source_guess.values_f70_guess.data;
        int* dst_guess = values_f70_guess.data;
        for (unsigned int i = 0; i < 100; ++i) {
            if (i >= 100) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    {
        const int* src_guess = source_guess.values_1100_guess.data;
        int* dst_guess = values_1100_guess.data;
        for (unsigned int i = 0; i < 25; ++i) {
            if (i >= 25) {
                __debugbreak();
            }
            dst_guess[i] = src_guess[i];
        }
    }
    gender_1194_guess = source_guess.gender_1194_guess;
    race_1198_guess = source_guess.race_1198_guess;
    class_119c_guess = source_guess.class_119c_guess;
    value_11a0_guess = source_guess.value_11a0_guess;
    level_11a4_guess = source_guess.level_11a4_guess;
    value_11a8_guess = source_guess.value_11a8_guess;
    value_11ac_guess = source_guess.value_11ac_guess;
    value_11b0_guess = source_guess.value_11b0_guess;
    value_11b4_guess = source_guess.value_11b4_guess;
    value_11b8_guess = source_guess.value_11b8_guess;
    value_11bc_guess = source_guess.value_11bc_guess;
    value_11c0_guess = source_guess.value_11c0_guess;
    value_11c4_guess = source_guess.value_11c4_guess;
    value_11c8_guess = source_guess.value_11c8_guess;
    value_11cc_guess = source_guess.value_11cc_guess;
    byte_11d0_guess = source_guess.byte_11d0_guess;
    value_11d4_guess = source_guess.value_11d4_guess;
    value_11d8_guess = source_guess.value_11d8_guess;
    value_11dc_guess = source_guess.value_11dc_guess;
    value_11e0_guess = source_guess.value_11e0_guess;
    value_11e4_guess = source_guess.value_11e4_guess;
    value_11e8_guess = source_guess.value_11e8_guess;
    value_11ec_guess = source_guess.value_11ec_guess;
    value_11f0_guess = source_guess.value_11f0_guess;
    byte_11f4_guess = source_guess.byte_11f4_guess;
    value_11f8_guess = source_guess.value_11f8_guess;
    value_11fc_guess = source_guess.value_11fc_guess;
    value_1200_guess = source_guess.value_1200_guess;
    value_1204_guess = source_guess.value_1204_guess;
    value_1224_guess = source_guess.value_1224_guess;
    value_1228_guess = source_guess.value_1228_guess;
    value_122c_guess = source_guess.value_122c_guess;
    value_1230_guess = source_guess.value_1230_guess;
    value_1234_guess = source_guess.value_1234_guess;
    value_1240_guess = source_guess.value_1240_guess;
    value_123c_guess = source_guess.value_123c_guess;
    value_1244_guess = source_guess.value_1244_guess;
    value_1250_guess = source_guess.value_1250_guess;
    value_124c_guess = source_guess.value_124c_guess;
    value_1248_guess = source_guess.value_1248_guess;
    value_1254_guess = source_guess.value_1254_guess;
    value_1258_guess = source_guess.value_1258_guess;
    value_125c_guess = source_guess.value_125c_guess;
    value_1260_guess = source_guess.value_1260_guess;
    value_1264_guess = source_guess.value_1264_guess;
    value_1268_guess = source_guess.value_1268_guess;
    value_126c_guess = source_guess.value_126c_guess;
    value_1270_guess = source_guess.value_1270_guess;
    value_1274_guess = source_guess.value_1274_guess;
    value_1278_guess = source_guess.value_1278_guess;
    value_127c_guess = source_guess.value_127c_guess;
    value_1284_guess = source_guess.value_1284_guess;
    value_1280_guess = source_guess.value_1280_guess;
    value_1288_guess = source_guess.value_1288_guess;
}

// Lookup table: +0x08 peer, +0x0C item array, +0x10 count, +0x18 connection, +0xD0 entry array, +0xD4 count.
// Receiver of the decoded server messages (the object at +0x04).
struct Listener134_guess {
    virtual void OnLogin_guess(char ok_guess, const char* text_guess);                       // 0x00
    virtual void Slot01_guess();                                                                // 0x04
    virtual void OnText_guess(const char* to_guess, const char* from_guess, int index_guess,
                              const char* sender_guess, bool self_guess);                       // 0x08
    virtual void OnData_guess(const char* data_guess, int size_guess, const char* from_guess,
                              int index_guess, const char* sender_guess, bool self_guess);      // 0x0C
    virtual void OnJoin_guess(const char* who_guess, int index_guess, const char* name_guess,
                              bool flag_guess);                                                 // 0x10
    virtual void OnLeave_guess(const char* who_guess, int index_guess, const char* name_guess,
                               bool flag_guess);                                                // 0x14
    virtual void OnTopic_guess(const char* text_guess, int index_guess, const char* name_guess); // 0x18
    virtual void OnList_guess();                                                                // 0x1C
    virtual void OnName_guess(const char* name_guess, int value_guess);                         // 0x20
    virtual void Slot09_guess(int a_guess, int b_guess, bool f_guess, int c_guess, int d_guess); // 0x24
    virtual void Slot10_guess(int a_guess, int b_guess, int c_guess, int d_guess, int e_guess, int g_guess,
                              const char* s1_guess, const char* s2_guess);                      // 0x28
    virtual void Slot11_guess(int a_guess, int b_guess, int c_guess, int d_guess,
                              const char* s1_guess, const char* s2_guess);                      // 0x2C
    virtual void Slot12_guess(int a_guess, int b_guess, const char* s1_guess, const char* s2_guess,
                              bool f_guess, int c_guess);                                       // 0x30
    virtual void Slot13_guess(int a_guess);                                                     // 0x34
    virtual void Slot14_guess(int a_guess, const char* s1_guess, const char* s2_guess, bool f_guess,
                              int c_guess);                                                     // 0x38
    virtual void Slot15_guess(int a_guess, bool f_guess);                                       // 0x3C
    virtual void Slot16_guess(int a_guess, int b_guess, bool f_guess);                          // 0x40
};

// EXTERNAL: TITANIUM 0x0066C2D0 ??_7LookupArray_guess@@6B@
struct LookupArray_guess {
    virtual void OnMessage_guess(int unused_guess, char* msg_guess, int len_guess);
    virtual ~LookupArray_guess();
    int value_04_guess;                   // 0x04
    Connection134_guess* peer_08_guess;   // 0x08
    char** items_guess;                   // 0x0C
    int count_guess;                      // 0x10
    char flag_14_guess;                   // 0x14
    char flag_15_guess;                   // 0x15
    char flag_16_guess;                   // 0x16
    char flag_17_guess;                   // 0x17
    Connection134_guess* connection_18_guess; // 0x18
    char name_1c_guess[0x30];             // 0x1C..0x4B
    char name_4c_guess[0x30];             // 0x4C..0x7B
    char prefix_7c_guess[0x30];           // 0x7C..0xAB
    unsigned int prefixLen_ac_guess;      // 0xAC
    char locale_b0_guess[0x10];           // 0xB0..0xBF
    const char* name_c0_guess;            // 0xC0
    int pad_c4_guess;                     // 0xC4
    int lastTime_c8_guess;                // 0xC8
    int lastTime_cc_guess;                // 0xCC
    char** sorted_guess;                  // 0xD0
    int sortedCount_guess;                // 0xD4
    LookupArray_guess(int a_guess, int b_guess, const char* server_guess, const char* password_guess,
                      int value_guess, char keepAlive_guess, char flag16_guess, const char* locale_guess,
                      char flag17_guess);
    char* Find_guess(int index_guess);
    int IndexOf_guess(const char* name_guess);
    void Clear_guess();
    Listener134_guess* Listener_guess() { return (Listener134_guess*)value_04_guess; }
};

// FUNCTION: TITANIUM 0x005FF6A0
// Looks up a name case-insensitively in the list and returns its index, or -1 when absent.
int LookupArray_guess::IndexOf_guess(const char* name_guess)
{
    for (int i_guess = 0; i_guess < count_guess; i_guess++) {
        if (_stricmp(items_guess[i_guess], name_guess) == 0) {
            return i_guess;
        }
    }
    return -1;
}

// FUNCTION: TITANIUM 0x005FF6E0
// Looks up one stored string by its zero-based position in the list.
char* LookupArray_guess::Find_guess(int index_guess)
{
    if (index_guess < count_guess && index_guess >= 0) {
        return items_guess[index_guess];
    }
    return 0;
}

// FUNCTION: TITANIUM 0x005FF700
// Copies a text string into newly allocated storage for the caller to keep.
char* DupString_guess(const char* text_guess)
{
    char* copy_guess = new char[strlen(text_guess) + 1];
    strcpy(copy_guess, text_guess);
    return copy_guess;
}

// Resizes a block that has an 8-byte header (its size in the first dword). The size is rounded up to a multiple
// of align; size 0 frees the block. Returns the new block, or 0.
// FUNCTION: TITANIUM 0x005FF740
// Grows or shrinks a length-tagged, aligned heap block, freeing it at size zero.
int* ResizeBlock_guess(int* p_guess, int count_guess, int align_guess)
{
    int size_guess = ((count_guess + align_guess - 1) / align_guess) * align_guess;
    if (size_guess == 0) {
        if (p_guess != 0) {
            free(p_guess - 2);
        }
        return 0;
    }
    if (p_guess == 0) {
        int* block_guess = (int*)malloc(size_guess + 8);
        *block_guess = size_guess;
        return block_guess + 2;
    }
    if (size_guess != p_guess[-2]) {
        p_guess = (int*)realloc(p_guess - 2, size_guess + 8);
        if (p_guess == 0) {
            return 0;
        }
        *p_guess = size_guess;
        p_guess = p_guess + 2;
    }
    return p_guess;
}

// Reads one field at *cursor: skips spaces, takes a "quoted" field or the text up to delim, CR, LF or NUL,
// drops trailing spaces and moves *cursor past the delimiter. Returns the length.
// FUNCTION: TITANIUM 0x005FF7B0
// Extracts one field from a delimited text line, honoring quotes and trimming trailing whitespace.
int ReadField_guess(char* buf_guess, int size_guess, char** cursor_guess, char delim_guess)
{
    char* out_guess = buf_guess;
    char* limit_guess = buf_guess + size_guess - 1;
    char* p_guess = *cursor_guess;
    while (isspace(*p_guess)) {
        p_guess++;
    }
    if (*p_guess == '"') {
        p_guess++;
        while (*p_guess != '"') {
            if (*p_guess == 0) {
                break;
            }
            if (out_guess != limit_guess) {
                *out_guess++ = *p_guess;
            }
            p_guess++;
        }
        if (*p_guess == '"') {
            p_guess++;
        }
    }
    while (*p_guess != 0 && *p_guess != '\n' && *p_guess != '\r' && *p_guess != delim_guess) {
        if (out_guess != limit_guess) {
            *out_guess++ = *p_guess;
        }
        p_guess++;
    }
    *out_guess = 0;
    if (*p_guess == delim_guess) {
        p_guess++;
    }
    *cursor_guess = p_guess;
    while (out_guess > buf_guess && isspace(out_guess[-1])) {
        *--out_guess = 0;
    }
    return out_guess - buf_guess;
}

// "SOE.EQ.": the world server's name prefix.
#define g_soeEq_guess SUITE_ARRAY(char, 0x00641674, 0)

// strncpy that always terminates the destination (the original header's inline helper).
inline char* CopyTerminated134_guess(char* dest_guess, const char* src_guess, unsigned int count_guess)
{
    strncpy(dest_guess, src_guess, count_guess);
    dest_guess[count_guess - 1] = 0;
    return dest_guess;
}

// Copies the three strings, derives the server prefix up to and including its first '.', then builds the
// UDP value owner and opens the connection (30000 ms timeout).
// FUNCTION: TITANIUM 0x005FF880
// Initializes a lookup array and opens the server connection it receives updates through.
LookupArray_guess::LookupArray_guess(int a_guess, int b_guess, const char* server_guess,
                                     const char* password_guess, int value_guess, char keepAlive_guess,
                                     char flag16_guess, const char* locale_guess, char flag17_guess)
{
    flag_16_guess = flag16_guess;
    name_c0_guess = g_soeEq_guess;
    count_guess = 0;
    items_guess = 0;
    sortedCount_guess = 0;
    sorted_guess = 0;
    flag_17_guess = flag17_guess;
    flag_14_guess = 0;
    value_04_guess = value_guess;
    CopyTerminated134_guess(name_1c_guess, server_guess, 0x30);
    CopyTerminated134_guess(name_4c_guess, password_guess, 0x30);
    CopyTerminated134_guess(locale_b0_guess, locale_guess, 0x10);
    prefix_7c_guess[0] = 0;
    prefixLen_ac_guess = 0;
    char* dot_guess = strchr(name_1c_guess, '.');
    if (dot_guess != 0) {
        prefixLen_ac_guess = dot_guess - name_1c_guess + 1;
        memcpy(prefix_7c_guess, name_1c_guess, prefixLen_ac_guess);
        prefix_7c_guess[prefixLen_ac_guess] = 0;
    }
    Config134_guess config_guess;
    config_guess.field_4c_guess = 0;
    config_guess.field_164_guess = 2;
    config_guess.field_44_guess = 10;
    config_guess.field_14_guess = 0x4000;
    config_guess.field_20_guess = 0;
    config_guess.field_1c_guess = 0x39D0;
    if (keepAlive_guess == 0) {
        config_guess.field_1c_guess = 44000;
    }
    config_guess.field_10_guess = 0x4000;
    config_guess.field_04_guess = 3;
    config_guess.field_38_guess = 0;
    config_guess.field_18_guess = 5;
    config_guess.field_08_guess = 0;
    config_guess.field_54_guess = 0x14;
    config_guess.field_98_guess = 0x18;
    config_guess.field_90_guess = 10000;
    config_guess.field_94_guess = 0x18;
    config_guess.field_68_guess = 5000;
    peer_08_guess = new Connection134_guess(config_guess);
    Connection134_guess* connection_guess = peer_08_guess->Connect_guess(a_guess, b_guess, 30000);
    connection_18_guess = connection_guess;
    if (connection_guess != 0) {
        connection_guess->lock_224_guess.Enter_guess();
        connection_guess->user_1fc_guess = (int)this;
        connection_guess->lock_224_guess.Leave_guess();
    }
    flag_15_guess = 0;
    lastTime_c8_guess = 0;
    lastTime_cc_guess = 0;
}

// One name entry (0x38 bytes): the name copied in at +0x00, the value at +0x30, a flag at +0x34.
struct NameEntry134_guess {
    char name_guess[0x30];              // 0x00..0x2F
    int value_guess;                    // 0x30
    bool flag_guess;                    // 0x34
};

// Name list: a 0x30-byte prefix at +0x7C with its length at +0xAC, entries at +0xD0, count at +0xD4.
struct NameList134_guess {
    char pad_0000_guess[0x7C];          // 0x00..0x7B
    char prefix_guess[0x30];            // 0x7C..0xAB
    size_t prefixLen_guess;             // 0xAC
    char pad_00b0_guess[0xD0 - 0xB0];   // 0xB0..0xCF
    NameEntry134_guess** items_guess;   // 0xD0
    int count_guess;                    // 0xD4
    void Set_guess(const char* name_guess, int value_guess);
};

// Sets the value of the named entry. A zero value removes it; a non-zero value adds it when absent.
// FUNCTION: TITANIUM 0x005FFB10
// Adds or updates a name/value entry, flags prefix matches and removes entries set to zero.
void NameList134_guess::Set_guess(const char* name_guess, int value_guess)
{
    for (int i_guess = 0; i_guess < count_guess; i_guess++) {
        if (_stricmp(items_guess[i_guess]->name_guess, name_guess) == 0) {
            items_guess[i_guess]->value_guess = value_guess;
            const char* src_guess = name_guess;
            char* dst_guess = items_guess[i_guess]->name_guess;
            char c_guess;
            do {
                c_guess = *src_guess;
                src_guess++;
                *dst_guess = c_guess;
                dst_guess++;
            } while (c_guess != 0);
            if (value_guess != 0) {
                return;
            }
            operator delete(items_guess[i_guess]);
            count_guess--;
            memmove(&items_guess[i_guess], &items_guess[i_guess + 1], (count_guess - i_guess) * 4);
            return;
        }
    }
    if (value_guess != 0) {
        NameEntry134_guess** old_guess = items_guess;
        items_guess = (NameEntry134_guess**)ResizeBlock_guess((int*)old_guess, count_guess * 4 + 4, 0x40);
        items_guess[count_guess] = (NameEntry134_guess*)operator new(sizeof(NameEntry134_guess));
        const char* src_guess = name_guess;
        char* dst_guess = items_guess[count_guess]->name_guess;
        char c_guess;
        do {
            c_guess = *src_guess;
            src_guess++;
            *dst_guess = c_guess;
            dst_guess++;
        } while (c_guess != 0);
        items_guess[count_guess]->value_guess = value_guess;
        items_guess[count_guess]->flag_guess = (_strnicmp(name_guess, prefix_guess, prefixLen_guess) == 0);
        count_guess++;
    }
}

// Frees each item, then the item block (its 8-byte header sits before the pointer); clears the list.
// FUNCTION: TITANIUM 0x005FFAC0
// Empties the lookup list, releasing every stored entry and the backing array.
void LookupArray_guess::Clear_guess()
{
    for (int i_guess = 0; i_guess < count_guess; i_guess++) {
        operator delete(items_guess[i_guess]);
    }
    if (items_guess != 0) {
        free(items_guess - 2);
    }
    count_guess = 0;
    items_guess = 0;
}

// EXTERNAL: TITANIUM 0x0040C194 GetClockStamp_guess
__int64 GetClockStamp_guess();

// Time since a GetClockStamp_guess value, capped at INT_MAX.
inline int ClockElapsed_guess(__int64 stamp_guess)
{
    __int64 diff_guess = GetClockStamp_guess() - stamp_guess;
    if (diff_guess > 0x7fffffff) {
        return 0x7fffffff;
    }
    return (int)diff_guess;
}

// Sends the login packet once (type, class, three strings and a byte), then every 5 s asks the
// connection for its queue time and flushes it past 30 s.
// FUNCTION: TITANIUM 0x005FFC60
// Once connected, sends the client identity and keeps the link healthy with five-second status checks.
void StatusHolder_guess::GiveTime_guess()
{
    QueryResult134_guess result_guess;
    char buf_guess[0x400];

    if (target_18_guess != 0 && target_18_guess->Get_guess() == 1) {
        if (sent_15_guess == 0) {
            sent_15_guess = 1;
            buf_guess[0] = 1;
            buf_guess[1] = field_16_guess;
            char* p_guess = buf_guess + 2;
            strcpy(p_guess, name_c0_guess);
            p_guess += strlen(name_c0_guess);
            strcpy(p_guess, name_1c_guess);
            p_guess += strlen(name_1c_guess) + 1;
            strcpy(p_guess, name_4c_guess);
            p_guess += strlen(name_4c_guess) + 1;
            strcpy(p_guess, name_b0_guess);
            p_guess += strlen(name_b0_guess) + 1;
            *p_guess = field_17_guess;
            target_18_guess->Append_guess(4, buf_guess, (int)(p_guess - buf_guess) + 1);
        }
        if (ClockElapsed_guess(lastTime_c8_guess) > 5000) {
            lastTime_c8_guess = GetClockStamp_guess();
            target_18_guess->Query_guess(4, &result_guess);
            if (result_guess.value_14_guess > 30000) {
                target_18_guess->Flush_guess(0);
            }
        }
    }
    pump_08_guess->Wait_guess(500, 1);
}

// Frees both arrays, shuts the connection down and releases the peer.
// FUNCTION: TITANIUM 0x005FFE00
// Frees the lookup's stored entries and sorted view, then closes both server connections.
LookupArray_guess::~LookupArray_guess()
{
    Clear_guess();
    for (int i_guess = 0; i_guess < sortedCount_guess; i_guess++) {
        operator delete(sorted_guess[i_guess]);
    }
    if (sorted_guess != 0) {
        free(sorted_guess - 2);
    }
    if (connection_18_guess != 0) {
        connection_18_guess->Set134_guess(0);
        connection_18_guess->Flush134_guess(0);
        connection_18_guess->Slot01_guess();
    }
    peer_08_guess->Slot01_guess();
}

// The client's shared empty string.
#define g_empty134_guess SUITE_ARRAY(char, 0x0063F53F, 0)

// Decodes one server message: a type byte, then NUL-separated fields; hands the result to the listener.
// FUNCTION: TITANIUM 0x005FFE80
// Dispatches chat-server messages for login, lists, joins, leaves, topics, names, text and data to the listener.
// @early-stop: budget, structural ndiff=87, first-diff shape
void LookupArray_guess::OnMessage_guess(int unused_guess, char* msg_guess, int len_guess)
{
    char buf_guess[0x100];

    switch ((unsigned char)msg_guess[0]) {
    case 1: {
        flag_14_guess = msg_guess[1] != 0;
        Listener_guess()->OnLogin_guess(flag_14_guess, msg_guess + 2);
        break;
    }
    case 2: {
        Clear_guess();
        if (len_guess > 2) {
            char* cursor_guess = msg_guess + 1;
            while (*cursor_guess != 0) {
                ReadField_guess(buf_guess, 0x100, &cursor_guess, ',');
                items_guess = (char**)ResizeBlock_guess((int*)items_guess, count_guess * 4 + 4, 0x40);
                items_guess[count_guess] = DupString_guess(buf_guess);
                count_guess++;
            }
        }
        Listener_guess()->OnList_guess();
        break;
    }
    case 4:
    case 9: {
        char* name_guess = msg_guess + 1;
        char* who_guess = name_guess + strlen(name_guess) + 1;
        if (_strnicmp(who_guess, prefix_7c_guess, prefixLen_ac_guess) == 0) {
            who_guess += prefixLen_ac_guess;
        }
        if (_strnicmp(name_guess, prefix_7c_guess, prefixLen_ac_guess) == 0) {
            name_guess += prefixLen_ac_guess;
        }
        int index_guess = IndexOf_guess(name_guess);
        if (index_guess >= 0) {
            Listener_guess()->OnJoin_guess(who_guess, index_guess, name_guess, msg_guess[0] == 4);
        }
        break;
    }
    case 5:
    case 10: {
        char* name_guess = msg_guess + 1;
        char* who_guess = name_guess + strlen(name_guess) + 1;
        if (_strnicmp(who_guess, prefix_7c_guess, prefixLen_ac_guess) == 0) {
            who_guess += prefixLen_ac_guess;
        }
        if (_strnicmp(name_guess, prefix_7c_guess, prefixLen_ac_guess) == 0) {
            name_guess += prefixLen_ac_guess;
        }
        int index_guess = IndexOf_guess(name_guess);
        if (index_guess >= 0) {
            Listener_guess()->OnLeave_guess(who_guess, index_guess, name_guess, msg_guess[0] == 5);
        }
        break;
    }
    case 8: {
        char* name_guess = msg_guess + 1;
        char* text_guess = name_guess + strlen(name_guess) + 1;
        int index_guess = IndexOf_guess(name_guess);
        if (index_guess >= 0) {
            Listener_guess()->OnTopic_guess(text_guess, index_guess, name_guess);
        }
        break;
    }
    case 6: {
        unsigned char value_guess = msg_guess[1];
        ((NameList134_guess*)this)->Set_guess(msg_guess + 2, value_guess);
        ((SortedSlots_guess*)this)->Sort_guess();
        Listener_guess()->OnName_guess(msg_guess + 2, value_guess);
        break;
    }
    case 7: {
        char* from_guess = msg_guess + 1;
        char* sender_guess = from_guess + strlen(from_guess) + 1;
        char* data_guess = sender_guess + strlen(sender_guess) + 1;
        int size_guess = len_guess - (data_guess - msg_guess);
        bool self_guess = false;
        if (_stricmp(sender_guess, name_1c_guess) == 0) {
            self_guess = true;
        }
        if (_strnicmp(sender_guess, prefix_7c_guess, prefixLen_ac_guess) == 0) {
            sender_guess += prefixLen_ac_guess;
        }
        if (*from_guess == 0) {
            Listener_guess()->OnData_guess(data_guess, size_guess, g_empty134_guess, -1, sender_guess, self_guess);
        } else if (*from_guess == '$') {
            char* chan_guess = from_guess + 1;
            if (_stricmp(chan_guess, name_1c_guess) == 0) {
                Listener_guess()->OnData_guess(data_guess, size_guess, chan_guess + prefixLen_ac_guess, -4,
                                               sender_guess, self_guess);
            } else {
                if (_strnicmp(chan_guess, prefix_7c_guess, prefixLen_ac_guess) == 0) {
                    chan_guess += prefixLen_ac_guess;
                }
                Listener_guess()->OnData_guess(data_guess, size_guess, chan_guess, -3, sender_guess, self_guess);
            }
        } else {
            char* chan_guess = from_guess;
            if (_strnicmp(from_guess, prefix_7c_guess, prefixLen_ac_guess) == 0) {
                chan_guess = from_guess + prefixLen_ac_guess;
            }
            int index_guess = IndexOf_guess(chan_guess);
            if (index_guess >= 0) {
                Listener_guess()->OnData_guess(data_guess, size_guess, chan_guess, index_guess, sender_guess,
                                               self_guess);
            } else {
                Listener_guess()->OnData_guess(data_guess, size_guess, chan_guess, -2, sender_guess, self_guess);
            }
        }
        break;
    }
    case 3: {
        char* from_guess = msg_guess + 1;
        char* sender_guess = from_guess + strlen(from_guess) + 1;
        char* text_guess = sender_guess + strlen(sender_guess) + 1;
        bool self_guess = false;
        if (_stricmp(sender_guess, name_1c_guess) == 0) {
            self_guess = true;
        }
        if (_strnicmp(sender_guess, prefix_7c_guess, prefixLen_ac_guess) == 0) {
            sender_guess += prefixLen_ac_guess;
        }
        if (*from_guess == 0) {
            Listener_guess()->OnText_guess(text_guess, g_empty134_guess, -1, sender_guess, self_guess);
        } else if (*from_guess == '$') {
            char* chan_guess = from_guess + 1;
            if (_stricmp(chan_guess, name_1c_guess) == 0) {
                Listener_guess()->OnText_guess(text_guess, chan_guess + prefixLen_ac_guess, -4, sender_guess,
                                               self_guess);
            } else {
                if (_strnicmp(chan_guess, prefix_7c_guess, prefixLen_ac_guess) == 0) {
                    chan_guess += prefixLen_ac_guess;
                }
                Listener_guess()->OnText_guess(text_guess, chan_guess, -3, sender_guess, self_guess);
            }
        } else {
            char* chan_guess = from_guess;
            if (_strnicmp(from_guess, prefix_7c_guess, prefixLen_ac_guess) == 0) {
                chan_guess = from_guess + prefixLen_ac_guess;
            }
            int index_guess = IndexOf_guess(chan_guess);
            if (index_guess >= 0) {
                Listener_guess()->OnText_guess(text_guess, chan_guess, index_guess, sender_guess, self_guess);
            } else {
                Listener_guess()->OnText_guess(text_guess, chan_guess, -2, sender_guess, self_guess);
            }
        }
        break;
    }
    case 13: {
        char* p_guess = msg_guess + 1;
        int a_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        int b_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        bool flag_guess;
        if (*p_guess++ == '0') {
            flag_guess = false;
        } else {
            flag_guess = true;
        }
        p_guess++;
        int c_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        int d_guess = 0;
        if (!flag_guess) {
            d_guess = atoi(p_guess);
        }
        Listener_guess()->Slot09_guess(a_guess, b_guess, flag_guess, c_guess, d_guess);
        break;
    }
    case 14: {
        char* p_guess = msg_guess + 1;
        int a_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        int b_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        int c_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        int d_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        int e_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        int g_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        char* s1_guess = p_guess;
        p_guess += strlen(p_guess) + 1;
        Listener_guess()->Slot10_guess(a_guess, b_guess, c_guess, d_guess, e_guess, g_guess, s1_guess, p_guess);
        break;
    }
    case 15: {
        char* p_guess = msg_guess + 1;
        int a_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        int b_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        char* s1_guess = p_guess;
        p_guess += strlen(p_guess) + 1;
        bool flag_guess;
        if (*p_guess++ == '0') {
            flag_guess = false;
        } else {
            flag_guess = true;
        }
        p_guess++;
        int c_guess = 0;
        if (!flag_guess) {
            c_guess = atoi(p_guess);
        }
        p_guess += strlen(p_guess) + 1;
        Listener_guess()->Slot12_guess(a_guess, b_guess, s1_guess, p_guess, flag_guess, c_guess);
        break;
    }
    case 16: {
        char* p_guess = msg_guess + 1;
        int a_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        int b_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        int c_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        int d_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        char* s1_guess = p_guess;
        p_guess += strlen(p_guess) + 1;
        Listener_guess()->Slot11_guess(a_guess, b_guess, c_guess, d_guess, s1_guess, p_guess);
        break;
    }
    case 17:
        Listener_guess()->Slot13_guess(atoi(msg_guess + 1));
        break;
    case 18: {
        char* p_guess = msg_guess + 1;
        int a_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        char* s1_guess = p_guess;
        p_guess += strlen(p_guess) + 1;
        char* s2_guess = p_guess;
        p_guess += strlen(p_guess) + 1;
        bool flag_guess;
        if (*p_guess++ == '0') {
            flag_guess = false;
        } else {
            flag_guess = true;
        }
        p_guess++;
        int b_guess = 0;
        if (!flag_guess) {
            b_guess = atoi(p_guess);
        }
        Listener_guess()->Slot14_guess(a_guess, s1_guess, s2_guess, flag_guess, b_guess);
        break;
    }
    case 20: {
        char* p_guess = msg_guess + 1;
        int a_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        Listener_guess()->Slot15_guess(a_guess, *p_guess != '0');
        break;
    }
    case 19: {
        char* p_guess = msg_guess + 1;
        int a_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        int b_guess = atoi(p_guess);
        p_guess += strlen(p_guess) + 1;
        Listener_guess()->Slot16_guess(a_guess, b_guess, *p_guess != '0');
        break;
    }
    }
}

// Scratch buffer shared by the packer: a 16-bit tag, then the payload; grown to len + 2 bytes when needed.
#define g_scratchBuf_guess SUITE_GLOBAL(unsigned short*, 0x0099DFCC, 0)
#define g_scratchCap_guess SUITE_GLOBAL(int, 0x0099DFD0, 0)

// FUNCTION: TITANIUM 0x006007F0
// Builds a tagged scratch message from a payload, growing the shared buffer as needed.
void PackScratch_guess(unsigned short tag_guess, int len_guess, const void* src_guess)
{
    if (len_guess < 0) {
        len_guess = 0;
    }
    int need_guess = len_guess + 2;
    unsigned short* buf_guess;
    if (g_scratchCap_guess < need_guess) {
        buf_guess = g_scratchBuf_guess;
        if (buf_guess != 0) {
            operator delete(buf_guess);
        }
        buf_guess = (unsigned short*)operator new(need_guess);
        g_scratchBuf_guess = buf_guess;
        g_scratchCap_guess = need_guess;
    } else {
        buf_guess = g_scratchBuf_guess;
    }
    *buf_guess = tag_guess;
    if (len_guess > 0) {
        memcpy(buf_guess + 1, src_guess, len_guess);
    }
}

// The packer's compressor: level 6 into dst, returns the compressed size, or 0 when it does not shrink.
// EXTERNAL: TITANIUM 0x00609330 PackCompress_guess
int PackCompress_guess(const void* src_guess, int len_guess, void* dst_guess, int dst_len_guess, int level_guess);

#define g_packLockCount_guess SUITE_GLOBAL(int, 0x0099CA3C, 0x102E24B0)

// A critical section with its use count after it (the stream's lock at +0x28, count at +0x40).
struct PackLock134_guess {
    CRITICAL_SECTION section_guess;     // 0x00..0x17
    int count_guess;                    // 0x18
};

// Packet stream: byte counters at +0x08 and +0x10, the lock at +0x28.
struct PackStream134_guess {
    char pad_0000_guess[0x08];          // 0x00..0x07
    __int64 bytesIn_guess;              // 0x08
    __int64 bytesOut_guess;             // 0x10
    char pad_0018_guess[0x28 - 0x18];   // 0x18..0x27
    PackLock134_guess lock_guess;       // 0x28..0x43
    int Pack_guess(int unused_guess, unsigned char* dst_guess, const void* src_guess, int len_guess);
};

// FUNCTION: TITANIUM 0x00600860
// Compresses one outgoing message when possible, otherwise stores it raw, and updates byte counters.
// @early-stop: budget, structural ndiff=9, first-diff shape
int PackStream134_guess::Pack_guess(int unused_guess, unsigned char* dst_guess, const void* src_guess, int len_guess)
{
    int n_guess = PackCompress_guess(src_guess, len_guess, dst_guess + 1, len_guess - 1, 6);
    if (n_guess != 0) {
        *dst_guess = 0x5a;
        n_guess = n_guess + 1;
    } else {
        *dst_guess = 0xa5;
        memcpy(dst_guess + 1, src_guess, len_guess);
        n_guess = len_guess + 1;
    }
    PackLock134_guess* lock_ptr_guess = &lock_guess;
    if (g_packLockCount_guess != 0) {
        EnterCriticalSection(&lock_ptr_guess->section_guess);
        SuiteCXStrAddRef_guess(&lock_ptr_guess->count_guess);
    }
    bytesIn_guess += len_guess;
    bytesOut_guess += n_guess;
    if (g_packLockCount_guess != 0) {
        lock_ptr_guess->count_guess--;
        LeaveCriticalSection(&lock_ptr_guess->section_guess);
    }
    return n_guess;
}

// Effect node: sub-effect pointers in a 31-slot array at +0x10 (0x7C bytes).
struct Effect134_guess {
    char pad_0000_guess[0x10];                                   // 0x00..0x0F
    BoundedBytes134_guess<Effect134_guess*, 31> subs_0010_guess; // 0x10..0x8F
    // EXTERNAL: TITANIUM 0x005DFD50 Effect134_guess::FUN_005dfd50_guess
    char FUN_005dfd50_guess(int param_guess);
    char HasMatchingSub_guess(int param_guess);
};

// FUNCTION: TITANIUM 0x005FE6D0
// Checks the effect's 31 sub-effects for one that matches the supplied effect value.
char Effect134_guess::HasMatchingSub_guess(int param_guess)
{
    if (param_guess == 0) {
        return 0;
    }
    for (int i_guess = 0; i_guess < 31; ++i_guess) {
        Effect134_guess* sub_guess = subs_0010_guess[i_guess];
        if (sub_guess != 0 && sub_guess->FUN_005dfd50_guess(param_guess)) {
            return 1;
        }
    }
    return 0;
}

// The profile's owner class: its dtor clears the profile (the vptr store, then Clear as a tail jmp).
struct Derived134_guess : Profile134_guess {
    // EXTERNAL: TITANIUM 0x0066C298 ??_7Derived134_guess@@6B@
    // EXTERNAL: TITANIUM_EQMAIN 0x100B85C8 ??_7Derived134_guess@@6B@
    Derived134_guess();
    virtual ~Derived134_guess();
    virtual int Dump_guess(char* buf_guess, int size_guess, const char* prefix_guess);
    bool LoadSettings_guess(Settings_guess* settings_guess, const char* prefix_guess);
};

// EXTERNAL: TITANIUM 0x004B1357 ??H@YA?AUCXStr@@ABU0@PBD@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100246A0 ??H@YA?AUCXStr@@ABU0@PBD@Z
CXStr operator+(const CXStr& left, const char* right);

// Reads the profile from "<prefix>.key" settings; Dump_guess writes the same keys.
// FUNCTION: TITANIUM 0x005FC6E0
// Loads a character profile's identity, stats, coin, appearance, timers, skills and spells.
// @early-stop: budget, structural ndiff=351, first-diff frame
bool Derived134_guess::LoadSettings_guess(Settings_guess* settings_guess, const char* prefix_guess)
{
    CXStr prefix(prefix_guess);
    CXStr key;
    if (prefix.Ptr != 0 && prefix.Ptr->length != 0) {
        prefix += ".";
    }
    DWORD now_guess = GetTickCount();
    key = prefix + "profileType";
    value_1224_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "profileListType";
    f0c_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "templateId";
    value_1228_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "systemId";
    value_122c_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "designId";
    value_1230_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "sex";
    gender_1194_guess = (unsigned char)settings_guess->GetInt_guess(key, 0);
    key = prefix + "race";
    race_1198_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "cclass";
    class_119c_guess = (unsigned char)settings_guess->GetInt_guess(key, 0);
    key = prefix + "bodytype";
    value_11a0_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "level";
    level_11a4_guess = (unsigned char)settings_guess->GetInt_guess(key, 0);
    key = prefix + "practices";
    value_11f8_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "cur_mana";
    value_11a8_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "cur_hp";
    value_11b0_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "str";
    value_11b4_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "sta";
    value_11b8_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "cha";
    value_11bc_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "dex";
    value_11c0_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "int";
    value_11c4_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "agi";
    value_11c8_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "wis";
    value_11cc_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "face";
    byte_11d0_guess = (unsigned char)settings_guess->GetInt_guess(key, 0);
    key = prefix + "p_platinum";
    value_11d4_guess = settings_guess->GetLong_guess(key, 0);
    key = prefix + "p_gold";
    value_11d8_guess = settings_guess->GetLong_guess(key, 0);
    key = prefix + "p_silver";
    value_11dc_guess = settings_guess->GetLong_guess(key, 0);
    key = prefix + "p_copper";
    value_11e0_guess = settings_guess->GetLong_guess(key, 0);
    key = prefix + "h_platinum";
    value_11e4_guess = settings_guess->GetLong_guess(key, 0);
    key = prefix + "h_gold";
    value_11e8_guess = settings_guess->GetLong_guess(key, 0);
    key = prefix + "h_silver";
    value_11ec_guess = settings_guess->GetLong_guess(key, 0);
    key = prefix + "h_copper";
    value_11f0_guess = settings_guess->GetLong_guess(key, 0);
    key = prefix + "height";
    height_guess = settings_guess->GetFloat_guess(key, 0);
    key = prefix + "width";
    width_guess = settings_guess->GetFloat_guess(key, 0);
    key = prefix + "length";
    length_guess = settings_guess->GetFloat_guess(key, 0);
    key = prefix + "m_iCurEndurance";
    value_11ac_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "texture_type";
    byte_120c_guess = (char)settings_guess->GetInt_guess(key, -1);
    key = prefix + "headType";
    byte_120d_guess = (char)settings_guess->GetInt_guess(key, -1);
    key = prefix + "view_height";
    view_height_guess = settings_guess->GetFloat_guess(key, 0);
    key = prefix + "DisciplineTimer";
    value_1210_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "Thirst";
    value_1218_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "Hunger";
    value_121c_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "MendTimer";
    value_1214_guess = settings_guess->GetInt_guess(key, 0) + now_guess;
    key = prefix + "PotionCount";
    value_1220_guess = settings_guess->GetInt_guess(key, 0);
    key = prefix + "armor_type";
    GetString134_guess(settings_guess, key, (char*)bytes_1164_guess.data, 9, 0);

    char token_guess[128];
    int pos_guess;
    int len_guess;
    const char* text_guess;

    key = prefix + "tint";
    pos_guess = 0;
    text_guess = settings_guess->Thunk609630_guess(key);
    if (text_guess != 0) {
        len_guess = strlen(text_guess);
        for (int i = 0; i < 9; i++) {
            if (pos_guess < len_guess) {
                pos_guess += ParseToken132_guess(text_guess + pos_guess, token_guess, ',');
                values_1170_guess.data[i] = atol(token_guess);
            } else {
                values_1170_guess.data[i] = 0;
            }
        }
    } else {
        memset(values_1170_guess.data, 0, sizeof(values_1170_guess.data));
    }

    key = prefix + "innate";
    pos_guess = 0;
    text_guess = settings_guess->Thunk609630_guess(key);
    if (text_guess != 0) {
        len_guess = strlen(text_guess);
        for (int i = 0; i < 25; i++) {
            if (pos_guess < len_guess) {
                pos_guess += ParseToken132_guess(text_guess + pos_guess, token_guess, ',');
                values_1100_guess.data[i] = atoi(token_guess);
            } else {
                values_1100_guess.data[i] = 0;
            }
        }
    } else {
        memset(values_1100_guess.data, 0, sizeof(values_1100_guess.data));
    }

    key = prefix + "skill";
    pos_guess = 0;
    text_guess = settings_guess->Thunk609630_guess(key);
    if (text_guess != 0) {
        len_guess = strlen(text_guess);
        for (int i = 0; i < 100; i++) {
            if (pos_guess < len_guess) {
                pos_guess += ParseToken132_guess(text_guess + pos_guess, token_guess, ',');
                values_f70_guess.data[i] = atoi(token_guess);
            } else {
                values_f70_guess.data[i] = 0;
            }
        }
    } else {
        memset(values_f70_guess.data, 0, sizeof(values_f70_guess.data));
    }
    values_f70_guess.data[40] = 200;

    key = prefix + "m_Effects";
    LoadRecords_guess(settings_guess, key, (WorldRec134_guess*)recs_a0_guess.data, 25);

    key = prefix + "_spellbook";
    pos_guess = 0;
    text_guess = settings_guess->Thunk609630_guess(key);
    if (text_guess != 0) {
        len_guess = strlen(text_guess);
        for (int i = 0; i < 512; i++) {
            if (pos_guess < len_guess) {
                pos_guess += ParseToken132_guess(text_guess + pos_guess, token_guess, ',');
                values_730_guess.data[i] = atoi(token_guess);
            } else {
                values_730_guess.data[i] = 0;
            }
        }
    } else {
        memset(values_730_guess.data, 0, sizeof(values_730_guess.data));
    }
    for (int i = 0; i < 512; i++) {
        if (values_730_guess[i] == 0) {
            values_730_guess[i] = -1;
        }
    }

    key = prefix + "_memorized";
    pos_guess = 0;
    text_guess = settings_guess->Thunk609630_guess(key);
    if (text_guess != 0) {
        len_guess = strlen(text_guess);
        for (int i = 0; i < 16; i++) {
            if (pos_guess < len_guess) {
                pos_guess += ParseToken132_guess(text_guess + pos_guess, token_guess, ',');
                values_f30_guess.data[i] = atoi(token_guess);
            } else {
                values_f30_guess.data[i] = 0;
            }
        }
    } else {
        memset(values_f30_guess.data, 0, sizeof(values_f30_guess.data));
    }

    key = prefix + "_max_allowed_spell_slots";
    byte_11f4_guess = (unsigned char)settings_guess->GetInt_guess(key, 0);
    return true;
}

// Writes the profile as "<prefix>.key=value" lines; returns the total length.
// FUNCTION: TITANIUM 0x005FBF20
// Serializes a character profile to key=value text: identity, stats, coin, spellbook, skills, armor.
// @early-stop: budget, diff ndiff=53, first-diff frame
int Derived134_guess::Dump_guess(char* buf_guess, int size_guess, const char* prefix_guess)
{
    DWORD now_guess = GetTickCount();
    char sep_guess[2];
    sep_guess[0] = 0;
    sep_guess[1] = 0;
    int pos_guess = strlen(prefix_guess);
    if (pos_guess != 0) {
        sep_guess[0] = '.';
    }
    int n_guess = sprintf(buf_guess, "%s%sprofileType=%d\n", prefix_guess, sep_guess, value_1224_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sprofileListType=%d\n", prefix_guess, sep_guess, f0c_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%stemplateId=%d\n", prefix_guess, sep_guess, value_1228_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%ssystemId=%d\n", prefix_guess, sep_guess, value_122c_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sdesignId=%d\n", prefix_guess, sep_guess, value_1230_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%ssex=%d\n", prefix_guess, sep_guess, gender_1194_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%srace=%d\n", prefix_guess, sep_guess, race_1198_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%scclass=%d\n", prefix_guess, sep_guess, class_119c_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sbodytype=%d\n", prefix_guess, sep_guess, value_11a0_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%slevel=%d\n", prefix_guess, sep_guess, level_11a4_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%spractices=%d\n", prefix_guess, sep_guess, value_11f8_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%scur_mana=%d\n", prefix_guess, sep_guess, value_11a8_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%scur_hp=%d\n", prefix_guess, sep_guess, value_11b0_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sstr=%d\n", prefix_guess, sep_guess, value_11b4_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%ssta=%d\n", prefix_guess, sep_guess, value_11b8_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%scha=%d\n", prefix_guess, sep_guess, value_11bc_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sdex=%d\n", prefix_guess, sep_guess, value_11c0_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sint=%d\n", prefix_guess, sep_guess, value_11c4_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sagi=%d\n", prefix_guess, sep_guess, value_11c8_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%swis=%d\n", prefix_guess, sep_guess, value_11cc_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sface=%d\n", prefix_guess, sep_guess, byte_11d0_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%s_max_allowed_spell_slots=%d\n", prefix_guess, sep_guess, (char)byte_11f4_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sp_platinum=%d\n", prefix_guess, sep_guess, value_11d4_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sp_gold=%d\n", prefix_guess, sep_guess, value_11d8_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sp_silver=%d\n", prefix_guess, sep_guess, value_11dc_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sp_copper=%d\n", prefix_guess, sep_guess, value_11e0_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sh_platinum=%d\n", prefix_guess, sep_guess, value_11e4_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sh_gold=%d\n", prefix_guess, sep_guess, value_11e8_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sh_silver=%d\n", prefix_guess, sep_guess, value_11ec_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sh_copper=%d\n", prefix_guess, sep_guess, value_11f0_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sheight=%f\n", prefix_guess, sep_guess, height_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%swidth=%f\n", prefix_guess, sep_guess, width_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%slength=%f\n", prefix_guess, sep_guess, length_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sm_iCurEndurance=%d\n", prefix_guess, sep_guess, value_11ac_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%stexture_type=%d\n", prefix_guess, sep_guess, byte_120c_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sheadType=%d\n", prefix_guess, sep_guess, byte_120d_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sview_height=%f\n", prefix_guess, sep_guess, view_height_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sDisciplineTimer=%d\n", prefix_guess, sep_guess, value_1210_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sThirst=%d\n", prefix_guess, sep_guess, value_1218_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sHunger=%d\n", prefix_guess, sep_guess, value_121c_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sMendTimer=%d\n", prefix_guess, sep_guess,
        (DWORD)value_1214_guess < now_guess ? 0 : value_1214_guess - now_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sPotionCount=%d\n", prefix_guess, sep_guess, value_1220_guess);
    n_guess += sprintf(buf_guess + n_guess, "%s%sm_Effects=", prefix_guess, sep_guess);
    pos_guess = n_guess;
    WriteRecords_guess(buf_guess, &pos_guess, (WorldRec134_guess*)recs_a0_guess.data, 25);
    n_guess = pos_guess;
    n_guess += sprintf(buf_guess + n_guess, "%s%s_spellbook=", prefix_guess, sep_guess);
    for (int i_guess = 0; i_guess < 512; i_guess++) {
        if (i_guess == 511) {
            n_guess += sprintf(buf_guess + n_guess, "%d\n", values_730_guess.data[i_guess]);
        } else {
            n_guess += sprintf(buf_guess + n_guess, "%d,", values_730_guess.data[i_guess]);
        }
    }
    n_guess += sprintf(buf_guess + n_guess, "%s%s_memorized=", prefix_guess, sep_guess);
    for (int i_guess = 0; i_guess < 16; i_guess++) {
        if (i_guess == 15) {
            n_guess += sprintf(buf_guess + n_guess, "%d\n", values_f30_guess.data[i_guess]);
        } else {
            n_guess += sprintf(buf_guess + n_guess, "%d,", values_f30_guess.data[i_guess]);
        }
    }
    n_guess += sprintf(buf_guess + n_guess, "%s%sskill=", prefix_guess, sep_guess);
    for (int i_guess = 0; i_guess < 100; i_guess++) {
        if (i_guess == 99) {
            n_guess += sprintf(buf_guess + n_guess, "%d\n", values_f70_guess.data[i_guess]);
        } else {
            n_guess += sprintf(buf_guess + n_guess, "%d,", values_f70_guess.data[i_guess]);
        }
    }
    n_guess += sprintf(buf_guess + n_guess, "%s%sinnate=", prefix_guess, sep_guess);
    for (int i_guess = 0; i_guess < 25; i_guess++) {
        if (i_guess == 24) {
            n_guess += sprintf(buf_guess + n_guess, "%d\n", values_1100_guess.data[i_guess]);
        } else {
            n_guess += sprintf(buf_guess + n_guess, "%d,", values_1100_guess.data[i_guess]);
        }
    }
    n_guess += sprintf(buf_guess + n_guess, "%s%sarmor_type=", prefix_guess, sep_guess);
    pos_guess = n_guess;
    AppendCapped134_guess(buf_guess, &pos_guess, (const char*)bytes_1164_guess.data, 9);
    n_guess = pos_guess;
    n_guess += sprintf(buf_guess + n_guess, "%s%stint=", prefix_guess, sep_guess);
    for (int i_guess = 0; i_guess < 9; i_guess++) {
        if (i_guess == 8) {
            n_guess += sprintf(buf_guess + n_guess, "%d\n", values_1170_guess.data[i_guess]);
        } else {
            n_guess += sprintf(buf_guess + n_guess, "%d,", values_1170_guess.data[i_guess]);
        }
    }
    return n_guess;
}

// Zeroes the header fields and both node arrays, then clears the profile.
// FUNCTION: TITANIUM 0x005FE720
// Initializes a profile to empty: zero ids and fields, empty node lists, then clears the base record.
Derived134_guess::Derived134_guess()
{
    value_1224_guess = 0;
    value_122c_guess = 0;
    value_1230_guess = 0;
    value_1228_guess = 0;
    f04_guess = 0;
    f08_guess = 0;
    f0c_guess = 0;
    for (unsigned int i = 0; i < 31; ++i) {
        nodes_10_guess[i] = 0;
    }
    for (unsigned int i = 0; i < 5; ++i) {
        nodes_8c_guess[i] = 0;
    }
    Clear_guess();
}

// FUNCTION: TITANIUM 0x005FE790
// Teardown: empties the profile's linked lists before the object is freed.
Derived134_guess::~Derived134_guess()
{
    Clear_guess();
}

// FUNCTION: TITANIUM 0x005FE7A0
// GENERATED: Derived134_guess::`scalar deleting destructor'

// Writes the profile in the order Load_guess reads it; the timer at 0x1214 goes out relative to now.
// FUNCTION: TITANIUM 0x005FE7D0
// Serializes the full character profile to a binary sink: records, spellbook, skills, stats, coin.
// @early-stop: budget, structural ndiff=475, first-diff shape
void Profile134_guess::Write_guess(ByteSink_guess* sink_guess)
{
    DWORD now_guess = GetTickCount();
    for (unsigned int i = 0; i < 25; ++i) {
        recs_a0_guess[i].Write_guess(sink_guess);
    }
    for (unsigned int i = 0; i < 512; ++i) {
        int v_guess = values_730_guess[i];
        sink_guess->Put_guess(&v_guess, 4);
    }
    for (unsigned int i = 0; i < 16; ++i) {
        int v_guess = values_f30_guess[i];
        sink_guess->Put_guess(&v_guess, 4);
    }
    for (unsigned int i = 0; i < 100; ++i) {
        int v_guess = values_f70_guess[i];
        sink_guess->Put_guess(&v_guess, 4);
    }
    for (unsigned int i = 0; i < 25; ++i) {
        int v_guess = values_1100_guess[i];
        sink_guess->Put_guess(&v_guess, 4);
    }
    for (unsigned int i = 0; i < 9; ++i) {
        unsigned char v_guess = bytes_1164_guess[i];
        sink_guess->Put_guess(&v_guess, 1);
    }
    for (unsigned int i = 0; i < 9; ++i) {
        int v_guess = values_1170_guess[i];
        sink_guess->Put_guess(&v_guess, 4);
    }
    int i_guess;
    unsigned char b_guess;
    i_guess = f0c_guess;        sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_1224_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_1228_guess; sink_guess->Put_guess(&i_guess, 4);
    b_guess = gender_1194_guess; sink_guess->Put_guess(&b_guess, 1);
    i_guess = race_1198_guess;  sink_guess->Put_guess(&i_guess, 4);
    b_guess = class_119c_guess; sink_guess->Put_guess(&b_guess, 1);
    i_guess = value_11a0_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = level_11a4_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11a8_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11ac_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11b0_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11b4_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11b8_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11bc_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11c0_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11c4_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11c8_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11cc_guess; sink_guess->Put_guess(&i_guess, 4);
    b_guess = byte_11d0_guess;  sink_guess->Put_guess(&b_guess, 1);
    i_guess = value_11d4_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11d8_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11dc_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11e0_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11e4_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11e8_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11ec_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11f0_guess; sink_guess->Put_guess(&i_guess, 4);
    b_guess = byte_11f4_guess;  sink_guess->Put_guess(&b_guess, 1);
    i_guess = value_11f8_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_11fc_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_1200_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_1204_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_1208_guess; sink_guess->Put_guess(&i_guess, 4);
    b_guess = byte_120c_guess;  sink_guess->Put_guess(&b_guess, 1);
    b_guess = byte_120d_guess;  sink_guess->Put_guess(&b_guess, 1);
    i_guess = value_1210_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_1218_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_121c_guess; sink_guess->Put_guess(&i_guess, 4);
    if ((DWORD)value_1214_guess < now_guess) {
        i_guess = 0;
    } else {
        i_guess = value_1214_guess - now_guess;
    }
    sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_1220_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_122c_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_1230_guess; sink_guess->Put_guess(&i_guess, 4);
    i_guess = value_1234_guess; sink_guess->Put_guess(&i_guess, 4);
}
