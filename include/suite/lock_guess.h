/* include/suite/lock_guess.h: Suite's lock and reference-count helpers (defined in the Suite A socket object,
 * src/Suite/tu_001_vt100BFB68.cpp, except where a marker says otherwise). Names are guesses (pilot). */
#ifndef SUITE_LOCK_GUESS_H
#define SUITE_LOCK_GUESS_H

#include <windows.h>

/* A CRITICAL_SECTION kept on the heap (new 0x18). */
class CriticalSection_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10039940 CriticalSection_guess::CriticalSection_guess
    // EXTERNAL: TITANIUM 0x005E4960 CriticalSection_guess::CriticalSection_guess
    CriticalSection_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10039960 CriticalSection_guess::~CriticalSection_guess
    // EXTERNAL: TITANIUM 0x005E4980 CriticalSection_guess::~CriticalSection_guess
    ~CriticalSection_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10039980 CriticalSection_guess::Enter_guess
    // EXTERNAL: TITANIUM 0x005E49A0 CriticalSection_guess::Enter_guess
    void Enter_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10039990 CriticalSection_guess::Leave_guess
    // EXTERNAL: TITANIUM 0x005E49B0 CriticalSection_guess::Leave_guess
    void Leave_guess();

private:
    CRITICAL_SECTION* section_guess;   // 0x00
};

/* Holds a CriticalSection_guess for its scope (inline: callers keep the lock's address in a register). */
class CriticalSectionGuard_guess
{
public:
    CriticalSectionGuard_guess(CriticalSection_guess& lock) : lock_guess(lock) { lock_guess.Enter_guess(); }
    ~CriticalSectionGuard_guess() { lock_guess.Leave_guess(); }

private:
    CriticalSection_guess& lock_guess;
};

/* Reference count with a virtual delete (vtable eqmain 0x100BFB10, eqgame 0x006675DC). Its out-of-line dtor
 * copy (unwind funclets) is eqmain 0x10040960, in another object. */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFB10 ??_7UdpRefCount_guess@@6B@
// EXTERNAL: TITANIUM 0x006675DC ??_7UdpRefCount_guess@@6B@
class UdpRefCount_guess
{
public:
    UdpRefCount_guess() : count_guess(1), flag_guess(false) {}
    virtual void AddRef_guess();        // slot 0: ++count
    virtual void Release_guess();       // slot 1: --count, delete at 0 (eqmain 0x100408D0)
    virtual void SetFlag_guess();       // slot 2: flag = true
    virtual int GetCount_guess();       // slot 3
    virtual ~UdpRefCount_guess() {}        // slot 4

protected:
    int count_guess;                    // 0x04
    bool flag_guess;                    // 0x08
};

/* The same, with the count changed under a lock (vtable eqmain 0x100BFB54, eqgame 0x00667620). Its dtor is the
 * implicit one (no vptr store of its own; pilot 0x100399A0). */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFB54 ??_7UdpGuardedRefCount_guess@@6B@
// EXTERNAL: TITANIUM 0x00667620 ??_7UdpGuardedRefCount_guess@@6B@
class UdpGuardedRefCount_guess : public UdpRefCount_guess
{
public:
    UdpGuardedRefCount_guess();
    virtual void AddRef_guess();        // eqmain 0x10040C00
    virtual void Release_guess();       // eqmain 0x10040C20

private:
    CriticalSection_guess guard_guess;  // 0x0C
};

#endif /* SUITE_LOCK_GUESS_H */
