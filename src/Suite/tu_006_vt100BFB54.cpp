// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 6 (TU map).
#include "suite/suite.h"
#include "suite/lock_guess.h"

// FUNCTION: TITANIUM_EQMAIN 0x10040C00
// FUNCTION: TITANIUM 0x00602EB0
// Adds a reference to this guarded object so it is not released while shared.
void UdpGuardedRefCount_guess::AddRef_guess()
{
    guard_guess.Enter_guess();
    count_guess = count_guess + 1;
    guard_guess.Leave_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10040C20
// FUNCTION: TITANIUM 0x00602ED0
// Drops a reference and deletes this guarded object when the last one goes.
void UdpGuardedRefCount_guess::Release_guess()
{
    guard_guess.Enter_guess();
    bool zero_guess = --count_guess == 0;
    guard_guess.Leave_guess();
    if (zero_guess)
        delete this;
}

/* One object with the stats lock at 0x248 and 64-bit counters at 0x298, 0x2A0 and 0x2A8. */
struct UdpStats_guess
{
    char pad_000_guess[0x248];
    CriticalSection_guess lock_guess;       // 0x248
    char pad_24C_guess[0x4C];
    unsigned __int64 total_guess;           // 0x298
    unsigned __int64 total2_guess;          // 0x2A0
    unsigned __int64 total3_guess;          // 0x2A8

    void Add_guess();
    void Add2_guess();
    void Add3_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10040C50
// FUNCTION: TITANIUM 0x00602F00
void UdpStats_guess::Add_guess()
{
    lock_guess.Enter_guess();
    total_guess = total_guess + 1;
    lock_guess.Leave_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10040C90
// FUNCTION: TITANIUM 0x00602F40
void UdpStats_guess::Add2_guess()
{
    lock_guess.Enter_guess();
    total2_guess = total2_guess + 1;
    lock_guess.Leave_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10040CD0
// FUNCTION: TITANIUM 0x00602F80
void UdpStats_guess::Add3_guess()
{
    lock_guess.Enter_guess();
    total3_guess = total3_guess + 1;
    lock_guess.Leave_guess();
}

/* An object with a 4-byte field at 0x8C, read under the lock at 0x224. */
struct UdpLockedInt_guess
{
    char pad_000_guess[0x8C];
    int value_guess;                        // 0x8C
    char pad_090_guess[0x224 - 0x90];
    CriticalSection_guess lock_guess;       // 0x224

    int Get_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10040D10
// FUNCTION: TITANIUM 0x00602FC0
// Returns the object's stored integer under the lock; its meaning is not evident.
int UdpLockedInt_guess::Get_guess()
{
    lock_guess.Enter_guess();
    int value = value_guess;
    lock_guess.Leave_guess();
    return value;
}

/* A 64-bit stamp at 0xC0: the low 16 bits are replaced from a 32-bit value and the
 * result is unwrapped into the 16-bit window around the stored stamp. */
struct UdpStamp_guess
{
    char pad_000_guess[0xC0];
    __int64 value_guess;                // 0xC0

    __int64 SetLow_guess(int low);
};

// FUNCTION: TITANIUM_EQMAIN 0x10040D40
// FUNCTION: TITANIUM 0x00602FF0
// Rebuilds a 16-bit-wrapped timestamp from its high bits and a new low value, correcting rollover.
__int64 UdpStamp_guess::SetLow_guess(int low)
{
    __int64 value = value_guess;
    value &= 0xFFFFFFFFFFFF0000ui64;
    value |= low;
    if (value < value_guess - 30000)
        value += 0x10000;
    if (value > value_guess + 30000)
        value -= 0x10000;
    return value;
}
