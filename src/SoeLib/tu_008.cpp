// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 8 (TU map).
#include "suite/suite.h"
#include <windows.h>
#include "suite/CXStr.h"

/* SOE's suite lock: a critical section, a hold count and an initialized flag. */
struct SuiteLock_guess
{
    CRITICAL_SECTION section_guess;     // 0x00
    int holdCount_guess;                // 0x18
    bool initialized_guess;             // 0x1c

    SuiteLock_guess();
    void Leave_guess();
};

/* A scoped hold on a suite lock. */
struct SuiteLockHolder_guess
{
    SuiteLock_guess* lock_guess;        // 0x00

    ~SuiteLockHolder_guess();
};

#define g_suiteLock_guess SUITE_GLOBAL(SuiteLock_guess, 0x0099CA14, 0x102E2490)
#define g_suiteLockCount_guess SUITE_GLOBAL(int, 0x0099CA3C, 0x102E24B0)

// FUNCTION: TITANIUM_EQMAIN 0x10042730
// FUNCTION: TITANIUM 0x00571290
// Initializes the global Suite UI lock: sets up its critical section, zeroes the hold count and marks it ready.
SuiteLock_guess::SuiteLock_guess()
{
    InitializeCriticalSection(&section_guess);
    SuiteCXStrAddRef_guess(&g_suiteLockCount_guess);
    holdCount_guess = 0;
    initialized_guess = true;
}

inline void SuiteLock_guess::Leave_guess()
{
    holdCount_guess--;
    LeaveCriticalSection(&section_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10042790
// @early-stop: budget, structural ndiff=15, first-diff frame
// FUNCTION: TITANIUM 0x005712F0
// Releases the suite lock when a holder goes out of scope, provided the lock is initialized and held.
SuiteLockHolder_guess::~SuiteLockHolder_guess()
{
    if (g_suiteLock_guess.initialized_guess && g_suiteLockCount_guess != 0)
    {
        lock_guess->Leave_guess();
    }
}

/* One size class of the CStrRep pool: the block size and its free list (linked through the text). */
struct CStrRepBucket_guess
{
    int size_guess;                     // 0x00
    CStrRep* free_guess;                // 0x04
};

/* The CStrRep pool; the free-list owner the reps point back to. */
struct CStrRepPool_guess
{
    CStrRep* Alloc_guess(int size, int encoding);
};

#define g_repBuckets_guess SUITE_ARRAY(CStrRepBucket_guess, 0x00796234, 0x100D55C8)
#define g_repAllocFailed_guess SUITE_GLOBAL(int, 0x0099CA08, 0x102E2484)

// FUNCTION: TITANIUM_EQMAIN 0x100428C0
// @early-stop: tiebreak, diff ndiff=2, first-diff order_only
// FUNCTION: TITANIUM 0x00571420
// Gets a refcounted string buffer for the given size, reusing a pooled free block or allocating a new one.
CStrRep* CStrRepPool_guess::Alloc_guess(int size, int encoding)
{
    int i = 0;
    CStrRepBucket_guess* bucket = g_repBuckets_guess;
    if (bucket->size_guess > 0)
    {
        do
        {
            if (size <= bucket->size_guess)
            {
                CStrRep* rep = bucket->free_guess;
                if (rep != 0)
                {
                    bucket->free_guess = *(CStrRep**)rep->text;
                    *(unsigned short*)rep->text = 0;
                    rep->length = 0;
                    rep->encoding = encoding;
                    rep->refCount = 1;
                    rep->next = (CStrRep*)g_repBuckets_guess;
                    return rep;
                }
                size = bucket->size_guess;
                break;
            }
            i++;
            bucket = &g_repBuckets_guess[i];
        } while (bucket->size_guess > 0);
    }
    if (g_repBuckets_guess[i].size_guess == 0)
    {
        size = (size + 0x1fff) / 0x2000 * 0x2000;
    }
    if (g_repAllocFailed_guess == 0)
    {
        CStrRep* rep = (CStrRep*)operator new(size + 0x14);
        if (rep != 0)
        {
            *(unsigned short*)rep->text = 0;
            rep->length = 0;
            rep->encoding = encoding;
            rep->refCount = 1;
            rep->next = (CStrRep*)g_repBuckets_guess;
            rep->alloc = size;
            return rep;
        }
    }
    g_repAllocFailed_guess = 1;
    return 0;
}
