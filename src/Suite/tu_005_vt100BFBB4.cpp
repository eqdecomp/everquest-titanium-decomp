// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 5 (TU map).
#include "suite/suite.h"
#include "suite/lock_guess.h"
#include "suite/net_guess.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* A list of nodes linked by byte offsets from a base: head +0x04, tail +0x08, base +0x0C, count +0x10.
 * A node's link is two words at base + node: prev at +0, next at +4. */
struct LinkNode005_guess
{
    int prev_guess;                     // 0x00
    int next_guess;                     // 0x04
};

class LinkList005_guess
{
public:
    void UnlinkDeleteA_guess();
    void UnlinkDeleteB_guess();

    LinkNode005_guess& Link_guess(int node) { return *(LinkNode005_guess*)(base_guess + node); }
    void Unlink_guess(int node)
    {
        LinkNode005_guess* p = (LinkNode005_guess*)(base_guess + node);
        if (p->prev_guess == 0)
            head_guess = p->next_guess;
        else
            ((LinkNode005_guess*)(p->prev_guess + base_guess))->next_guess = p->next_guess;
        if (p->next_guess == 0)
            tail_guess = p->prev_guess;
        else
            ((LinkNode005_guess*)(p->next_guess + base_guess))->prev_guess = p->prev_guess;
        p->next_guess = 0;
        p->prev_guess = 0;
        count_guess--;
    }

    char pad_0000_guess[4];
    int head_guess;                     // 0x04
    int tail_guess;                     // 0x08
    int base_guess;                     // 0x0C
    int count_guess;                    // 0x10
};

/* The element of the first list: its out-of-line dtor (eqmain 0x1003E670) runs before the delete. */
class ElemA_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E670 ElemA_guess::~ElemA_guess
    // EXTERNAL: TITANIUM 0x005E9BF0 ElemA_guess::~ElemA_guess
    ~ElemA_guess();
};

/* The element of the second list: its out-of-line dtor (eqmain 0x1003E5D0) runs before the delete. */
class ElemB_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E5D0 ElemB_guess::~ElemB_guess
    // EXTERNAL: TITANIUM 0x005E9B50 ElemB_guess::~ElemB_guess
    ~ElemB_guess();
};

struct Src005_guess;

/* A refcounted entry the list finder returns: a running count at +0x70, released through the vtable. */
class Pending005_guess : public UdpRefCount_guess
{
public:
    char pad_0C_guess[0x70 - 0x0C];     // 0x0C..0x6F
    int f70_guess;                      // 0x70
    // EXTERNAL: TITANIUM_EQMAIN 0x1003CBD0 Pending005_guess::Feed_guess
    // EXTERNAL: TITANIUM 0x005E7F80 Pending005_guess::Feed_guess
    void Feed_guess(Src005_guess* src);
};

/* The 0x20-byte send entry: its constructor (eqmain 0x1003E600) returns this. */
class SendEntry005_guess
{
public:
    int f00_guess;                      // 0x00
    int f04_guess;                      // 0x04
    int data_guess;                     // 0x08: heap buffer
    int size_guess;                     // 0x0C
    int addr_guess;                     // 0x10
    int port_guess;                     // 0x14
    __int64 time_guess;                 // 0x18 (operator new 0x20)
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E600 SendEntry005_guess::SendEntry005_guess
    // EXTERNAL: TITANIUM 0x005E9B80 SendEntry005_guess::SendEntry005_guess
    SendEntry005_guess(int a_guess, int b_guess, int c_guess, int d_guess, __int64 t_guess);
};

class Entry378_guess;

/* The object the enqueue method runs on: the fields it touches (offsets in the comments). */
class Conn005_guess
{
public:
    void Enqueue_guess(int a_guess, int b_guess, int c_guess, int d_guess);
    Entry378_guess* Connect_guess(char* hostport, long port, int p4);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003D620 Conn005_guess::Fast_guess
    // EXTERNAL: TITANIUM 0x005E89F0 Conn005_guess::Fast_guess
    void Fast_guess(int a_guess, int b_guess, int c_guess, int d_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E120 Conn005_guess::Find_guess
    // EXTERNAL: TITANIUM 0x005E9600 Conn005_guess::Find_guess
    Pending005_guess* Find_guess(int a_guess, int b_guess);
    int Count_guess() { return f1d4_guess; }
    __int64 TimeLocked_guess()
    {
        lock1_guess.Enter_guess();
        __int64 t = f220_guess;
        lock1_guess.Leave_guess();
        return t;
    }

    char pad_0000_guess[0x14];
    int f14_guess;                      // 0x14: the limit the count at 0x1D4 is compared with
    char pad_018_guess[0x18C - 0x18];
    int f18c_guess;                     // 0x18C
    int f190_guess;                     // 0x190
    int f194_guess;                     // 0x194
    int f198_guess;                     // 0x198
    char pad_19C_guess[0x1D4 - 0x19C];
    int f1d4_guess;                     // 0x1D4: the count
    char pad_1D8_guess[0x210 - 0x1D8];
    SocketDriver_guess* f210_guess;     // 0x210
    char pad_214_guess[0x220 - 0x214];
    __int64 f220_guess;                 // 0x220: time
    char pad_228_guess[0x248 - 0x228];
    CriticalSection_guess lock1_guess;  // 0x248
    char pad_24C_guess[0x250 - 0x24C];
    CriticalSection_guess lock2_guess;  // 0x250
    CriticalSection_guess lock3_guess;  // 0x254
    char pad_258_guess[0x260 - 0x258];
    __int64 f260_guess;                 // 0x260
    unsigned __int64 f268_guess;        // 0x268
    char pad_270_guess[0x320 - 0x270];
    int f320_guess;                     // 0x320
    char pad_324_guess[0x330 - 0x324];
    __int64 f330_guess;                 // 0x330
    char pad_338_guess[0x34C - 0x338];
    LinkList005_guess list_guess;       // 0x34C: head 0x350, tail 0x354, link 0x358, count 0x35C
};

// Callees of the list owner below: out of line in other Suite objects, named as their definitions are.
struct OffsetList_guess
{
    char pad_00_guess[0x08];
    int head_guess;                     // 0x08
    int tail_guess;                     // 0x0C
    int base_guess;                     // 0x10
    char pad_14_guess[0x08];
    int count_guess;                    // 0x1C

    // EXTERNAL: TITANIUM_EQMAIN 0x1003D710 OffsetList_guess::UnlinkOffset_guess
    // EXTERNAL: TITANIUM 0x005E8B40 OffsetList_guess::UnlinkOffset_guess
    void UnlinkOffset_guess(int node);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003D770 OffsetList_guess::Drain_guess
    // EXTERNAL: TITANIUM 0x005E8BA0 OffsetList_guess::Drain_guess
    void Drain_guess();
};

struct HmapTable_guess
{
    HmapTable_guess(int n) : buckets_guess(0), bucket_count_guess(0), count_guess(0), used_guess(0)
    {
        Rehash_guess(n);
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x1003DB50 HmapTable_guess::Rehash_guess
    // EXTERNAL: TITANIUM 0x005E8F80 HmapTable_guess::Rehash_guess
    void Rehash_guess(int n);

    void** buckets_guess;               // 0x00
    unsigned bucket_count_guess;        // 0x04
    unsigned count_guess;               // 0x08
    unsigned used_guess;                // 0x0C

    // EXTERNAL: TITANIUM_EQMAIN 0x1003D8A0 HmapTable_guess::Remove_guess
    // EXTERNAL: TITANIUM 0x005E8CD0 HmapTable_guess::Remove_guess
    bool Remove_guess(UdpRefCount_guess* node);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003D810 HmapTable_guess::Insert_guess
    // EXTERNAL: TITANIUM 0x005E8C40 HmapTable_guess::Insert_guess
    void Insert_guess(UdpRefCount_guess* node, unsigned key);
};

struct Hmap_guess
{
    Hmap_guess(int n) : buckets_guess(0), count_guess(0), size_guess(0), used_guess(0)
    {
        Rehash_guess(n);
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x1003DCA0 Hmap_guess::Rehash_guess
    // EXTERNAL: TITANIUM 0x005E90D0 Hmap_guess::Rehash_guess
    void Rehash_guess(int n);

    void** buckets_guess;               // 0x00
    unsigned count_guess;               // 0x04
    int size_guess;                     // 0x08
    unsigned used_guess;                // 0x0C

    // EXTERNAL: TITANIUM_EQMAIN 0x1003DA00 Hmap_guess::Remove_guess
    // EXTERNAL: TITANIUM 0x005E8E30 Hmap_guess::Remove_guess
    bool Remove_guess(UdpRefCount_guess* node);
};

// A heap entry: the object and the time it is due.
struct IndexedItem_guess
{
    UdpRefCount_guess* object_guess;    // 0x00
    int f04_guess;                      // 0x04
    __int64 time_guess;                 // 0x08
};

struct IndexedArray_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E6F0 IndexedArray_guess::RemoveItem_guess
    // EXTERNAL: TITANIUM 0x005E9D00 IndexedArray_guess::RemoveItem_guess
    UdpRefCount_guess* RemoveItem_guess(UdpRefCount_guess* item);

    IndexedItem_guess* heap_guess;      // 0x00
    int max_guess;                      // 0x04
    int count_guess;                    // 0x08
};

/* The owner of list A: the list at +0x1B8, two hash tables at +0x1F8 and +0x1FC, an indexed array at +0x200,
 * and the lock at +0x258. */
class Keyed1003_guess;

class ListOwner005_guess
{
public:
    void Drop_guess(UdpRefCount_guess* p);
    void Dispatch_guess(Src005_guess* src);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E120 ListOwner005_guess::FindPair_guess
    // EXTERNAL: TITANIUM 0x005E9600 ListOwner005_guess::FindPair_guess
    Pending005_guess* FindPair_guess(int keyA, int keyB);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E200 ListOwner005_guess::FindKey_guess
    // EXTERNAL: TITANIUM 0x005E96E0 ListOwner005_guess::FindKey_guess
    Keyed1003_guess* FindKey_guess(unsigned key);

private:
    char pad_000_guess[0x10];
    int f10_guess;                      // 0x10
    int f14_guess;                      // 0x14: the limit the count at 0x1D4 is compared with
    char pad_18_guess[0x34 - 0x18];
    char f34_guess;                     // 0x34
    char f35_guess;                     // 0x35
    char f36_guess;                     // 0x36
    char pad_37_guess[0x1B8 - 0x37];
    OffsetList_guess list_guess;        // 0x1B8
    char pad_1D8_guess[0x1F8 - 0x1D8];
    HmapTable_guess* hash_a_guess;      // 0x1F8
    Hmap_guess* hash_b_guess;           // 0x1FC
    IndexedArray_guess* f200_guess;     // 0x200
    char pad_204_guess[0x258 - 0x204];
    CriticalSection_guess lock_guess;   // 0x258
};

// FUNCTION: TITANIUM_EQMAIN 0x1003ED90
// FUNCTION: TITANIUM 0x005EA3A0
// Removes a tracked connection from the owner's index, ordered list and both lookup maps, then releases it.
void ListOwner005_guess::Drop_guess(UdpRefCount_guess* p)
{
    CriticalSectionGuard_guess guard(lock_guess);
    if (f200_guess != 0)
        f200_guess->RemoveItem_guess(p);
    list_guess.UnlinkOffset_guess((int)p);
    hash_a_guess->Remove_guess(p);
    hash_b_guess->Remove_guess(p);
    p->Release_guess();
}

/* The 0x378-byte object the lookup creates: its ctor (out of line, eqmain 0x1003D0D0) takes the owner, the
 * address, the port and the fourth argument, and returns the object. */
class Entry378_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1003D0D0 Entry378_guess::Entry378_guess
    // EXTERNAL: TITANIUM 0x005E8480 Entry378_guess::Entry378_guess
    Entry378_guess(Conn005_guess* owner, unsigned long addr, long port, int p4);

private:
    char pad_0000_guess[0x378];
};

// FUNCTION: TITANIUM_EQMAIN 0x1003EE30
// FUNCTION: TITANIUM 0x005EA440
// Opens a connection to host:port after resolving it, rejecting duplicates and over-limit peers.
Entry378_guess* Conn005_guess::Connect_guess(char* hostport, long port, int p4)
{
    CriticalSectionGuard_guess guard(lock3_guess);
    char buf[512];
    const char* s = hostport;
    char* d = buf;
    while ((*d++ = *s++) != 0)
        ;
    char* colon = strchr(buf, ':');
    if (colon != 0) {
        *colon = 0;
        port = atoi(colon + 1);
    }
    if (!(Count_guess() < f14_guess))
        return 0;
    IpAddress_guess addr(0);
    if (!f210_guess->Resolve_guess(&addr, buf))
        return 0;
    Pending005_guess* p = Find_guess(addr.address_guess, port);
    if (p != 0) {
        p->Release_guess();
        return 0;
    }
    return new Entry378_guess(this, addr.address_guess, port, p4);
}

// Suite cell: the one word at offset 0.
struct Holder00_guess {
    int f00_guess;  // +0x00

    Holder00_guess& Set00_guess(int value);
};

/* A list of nodes linked by byte offsets: head +0x04, tail +0x08, link offset +0x0C, count +0x10. */
class List005_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10040E30 List005_guess::Unlink_guess
    // EXTERNAL: TITANIUM 0x006030E0 List005_guess::Unlink_guess
    void* Unlink_guess(int node);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E680 List005_guess::Drain_guess
    // EXTERNAL: TITANIUM 0x005E9C90 List005_guess::Drain_guess
    void Drain_guess();

    char pad_00_guess[4];
    int head_guess;                     // 0x04
    int tail_guess;                     // 0x08
    int base_guess;                     // 0x0C
    int count_guess;                    // 0x10
};

/* A source entry from the feed: data pointer at +0x00, words at +0x04 and +0x08, size at +0x0C. */
struct Src005_guess
{
    char* data_guess;                   // 0x00
    int f04_guess;                      // 0x04
    int f08_guess;                      // 0x08
    unsigned size_guess;                // 0x0C
};

/* The 0x20-byte hold node: a copy of a source entry, its address (+0x10, an IpAddress: out-of-line ctor) and port,
 * stamped with its arrival time at +0x18. */
struct Hold005_guess
{
    int f00_guess;                      // 0x00
    int f04_guess;                      // 0x04
    char* data_guess;                   // 0x08
    unsigned size_guess;                // 0x0C
    IpAddress_guess addr_guess;         // 0x10
    int port_guess;                     // 0x14
    __int64 time_guess;                 // 0x18

    Hold005_guess(char* data, unsigned size, int addr, int port, unsigned __int64 t)
        : f00_guess(0), f04_guess(0), addr_guess(0)
    {
        data_guess = new char[size];
        size_guess = size;
        memcpy(data_guess, data, size);
        addr_guess.address_guess = addr;
        port_guess = port;
        time_guess = (__int64)t;
    }
};

/* The delay owner: the feed (Next_guess), the output ring at +0x1A0 (index +0x1A4, size +0x28), the delay at
 * +0x19C, the clock at +0x210 and the hold list at +0x338. */
class Lag005_guess
{
public:
    Src005_guess* Pull_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003D450 Lag005_guess::Next_guess
    // EXTERNAL: TITANIUM 0x005E8820 Lag005_guess::Next_guess
    Src005_guess* Next_guess();
    LinkNode005_guess& Link_guess(int node) { return *(LinkNode005_guess*)(list_guess.base_guess + node); }

    char pad_00_guess[0x28];
    int f28_guess;                      // 0x28: ring size
    char pad_2C_guess[0x19C - 0x2C];
    int f19c_guess;                     // 0x19C: delay
    Src005_guess** ring_guess;          // 0x1A0
    int f1a4_guess;                     // 0x1A4: ring index
    char pad_1A8_guess[0x210 - 0x1A8];
    SocketDriver_guess* f210_guess;     // 0x210
    char pad_214_guess[0x338 - 0x214];
    List005_guess list_guess;           // 0x338
};

// FUNCTION: TITANIUM_EQMAIN 0x1003EF90
// FUNCTION: TITANIUM 0x005EA5A0
// Returns the next packet, holding packets until they age past the configured lag delay.
Src005_guess* Lag005_guess::Pull_guess()
{
    if (list_guess.count_guess == 0 && f19c_guess == 0)
        return Next_guess();
    unsigned __int64 now = f210_guess->Clock_guess();
    Src005_guess* src = Next_guess();
    while (src != 0) {
        Hold005_guess* node = new Hold005_guess(src->data_guess, src->size_guess, src->f04_guess, src->f08_guess, now);
        int n = (int)node;
        Link_guess(n).prev_guess = list_guess.tail_guess;
        if (list_guess.tail_guess != 0)
            Link_guess(list_guess.tail_guess).next_guess = n;
        else
            list_guess.head_guess = n;
        list_guess.count_guess++;
        list_guess.tail_guess = n;
        src = Next_guess();
    }
    Hold005_guess* h = (Hold005_guess*)list_guess.head_guess;
    if (h != 0) {
        __int64 t = h->time_guess;
        __int64 d = (__int64)(f210_guess->Clock_guess() - t);
        int age = d > 0x7fffffff ? 0x7fffffff : (int)d;
        if (age >= f19c_guess) {
            list_guess.Unlink_guess((int)h);
            int idx = f1a4_guess;
            memcpy(ring_guess[idx]->data_guess, h->data_guess, h->size_guess);
            ring_guess[idx]->size_guess = h->size_guess;
            ring_guess[idx]->f04_guess = h->addr_guess.address_guess;
            ring_guess[idx]->f08_guess = h->port_guess;
            f1a4_guess = (f1a4_guess + 1) % f28_guess;
            delete[] h->data_guess;
            delete h;
            return ring_guess[idx];
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003F1E0
// FUNCTION: TITANIUM 0x005EA7F0
// Queues an outbound datagram under byte and per-peer limits, or sends it immediately when unpaced.
void Conn005_guess::Enqueue_guess(int a_guess, int b_guess, int c_guess, int d_guess)
{
    {
        CriticalSectionGuard_guess g1(lock1_guess);
        f220_guess = f210_guess->Clock_guess();
        f260_guess += b_guess;
        f268_guess++;
    }
    if (f18c_guess == 0 && f198_guess == 0) {
        Fast_guess(a_guess, b_guess, c_guess, d_guess);
        return;
    }
    CriticalSectionGuard_guess g2(lock2_guess);
    if (f190_guess <= 0 || f320_guess + b_guess <= f190_guess) {
        Pending005_guess* p = Find_guess(c_guess, d_guess);
        if (p != 0) {
            if (0 < f194_guess && p->f70_guess + b_guess > f194_guess) {
                p->Release_guess();
                return;
            }
            p->f70_guess += b_guess;
            p->Release_guess();
        }
        f320_guess += b_guess;
        SendEntry005_guess* e = new SendEntry005_guess(a_guess, b_guess, c_guess, d_guess, TimeLocked_guess());
        int node = (int)e;
        list_guess.Link_guess(node).prev_guess = list_guess.tail_guess;
        if (list_guess.tail_guess != 0)
            list_guess.Link_guess(list_guess.tail_guess).next_guess = node;
        else
            list_guess.head_guess = node;
        list_guess.tail_guess = node;
        if (++list_guess.count_guess == 1) {
            lock1_guess.Enter_guess();
            __int64 now = f220_guess;
            lock1_guess.Leave_guess();
            __int64 nw = f198_guess + now;
            __int64* pick = (nw < f330_guess) ? &f330_guess : &nw;
            f330_guess = *pick;
        }
    }
}

// A 0x18-byte entry the pool hands out. Its ctor zeroes the words in this order (asm order).
struct Entry005_guess
{
    int f00_guess;                      // 0x00
    int f04_guess;                      // 0x04
    int f08_guess;                      // 0x08
    int f0C_guess;                      // 0x0C
    int f10_guess;                      // 0x10
    int f14_guess;                      // 0x14

    Entry005_guess()
    {
        f10_guess = 0;
        f14_guess = 0;
        f00_guess = 0;
        f04_guess = 0;
        f08_guess = 0;
        f0C_guess = 0;
    }
};

class Mgr005_guess;

/* A virtual sink: slot 0 and slots 1-3 take the manager (3 also data and length), slot 4 takes it and three words. */
class Sink005_guess
{
public:
    virtual void Slot0_guess(Mgr005_guess* mgr);                                   // 0x00
    virtual void Slot1_guess(Mgr005_guess* mgr);                                   // 0x04
    virtual void Slot2_guess(Mgr005_guess* mgr);                                   // 0x08
    virtual void Slot3_guess(Mgr005_guess* mgr, const char* data, int length);     // 0x0C
    virtual void Slot4_guess(Mgr005_guess* mgr, const char* data, int length, int value); // 0x10
};

/* The refcounted manager a queued send holds (refcount: the base's slots 0 and 1). Its locked word at 0x1FC
 * points at the sink; the send path reads it under the manager's lock at 0x224. */
class Mgr005_guess : public UdpRefCount_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1003D1E0 Mgr005_guess::Mgr005_guess
    // EXTERNAL: TITANIUM 0x005E8590 Mgr005_guess::Mgr005_guess
    Mgr005_guess(ListOwner005_guess* owner, Src005_guess* src);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003D3A0 Mgr005_guess::GetField1fc_guess
    // EXTERNAL: TITANIUM 0x00490FBC Mgr005_guess::GetField1fc_guess
    int GetField1fc_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003B430 Mgr005_guess::WriteData_guess
    // EXTERNAL: TITANIUM 0x005E68F0 Mgr005_guess::WriteData_guess
    void WriteData_guess(int value_guess, int kind_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003CFF0 Mgr005_guess::GiveTime_guess
    // EXTERNAL: TITANIUM 0x005E83A0 Mgr005_guess::GiveTime_guess
    void GiveTime_guess(bool b);

    char pad_00C_guess[0x1FC - 0x0C];
    int f1fc_guess;                     // 0x1FC
    char pad_200_guess[0x224 - 0x200];
    CriticalSection_guess lock224_guess;    // 0x224
    char pad_228_guess[0x378 - 0x228];      // the 0x378-byte object (operator new 0x378)
};

/* The pool of 0x18-byte entries: the lock at 0x244, the free list at 0x388. The send path's fields sit in the
 * pad: the sink at 0x10 and the flag at 0x16C. */
class Pool005_guess
{
public:
    Entry005_guess* Get_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E2D0 Pool005_guess::Create_guess
    // EXTERNAL: TITANIUM 0x005E97B0 Pool005_guess::Create_guess
    UdpRefCount_guess* Create_guess(const char* data, int length, int a, int b);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E470 Pool005_guess::AppendNode_guess
    // EXTERNAL: TITANIUM 0x005E9950 Pool005_guess::AppendNode_guess
    void AppendNode_guess(Entry005_guess* entry);
    void SendPacket_guess(Mgr005_guess* mgr, const char* data, int length, int value);
    void SendPlain_guess(Mgr005_guess* mgr);
    void QueueSend2_guess(Mgr005_guess* mgr);
    void QueueSend3_guess(Mgr005_guess* mgr);
    void QueueSend4_guess(Mgr005_guess* mgr, const char* data, int length);
    void Send_guess(Mgr005_guess* mgr, const char* data, int length);

    char pad_000_guess[0x10];
    Sink005_guess* f10_guess;           // 0x10
    char pad_014_guess[0x16C - 0x14];
    bool flag_guess;                    // 0x16C
    char pad_16D_guess[0x244 - 0x16D];
    CriticalSection_guess lock_guess;   // 0x244
    char pad_248_guess[0x388 - 0x248];
    List005_guess list_guess;           // 0x388
};

// FUNCTION: TITANIUM_EQMAIN 0x1003F460
// FUNCTION: TITANIUM 0x005EAA70
// Returns a reusable pool entry, taking one from the free list or allocating a new one.
Entry005_guess* Pool005_guess::Get_guess()
{
    CriticalSectionGuard_guess guard(lock_guess);
    List005_guess& list = list_guess;
    Entry005_guess* entry = 0;
    if (list.head_guess != 0)
        entry = (Entry005_guess*)list.Unlink_guess(list.head_guess);
    if (entry == 0)
        entry = new Entry005_guess;
    return entry;
}

/* The payload a queued packet carries at +0x08; slot 5 reports its data, slot 7 its size. */
class Body005_guess
{
public:
    virtual void Slot0_guess();         // 0x00
    virtual void Slot1_guess();         // 0x04
    virtual void Slot2_guess();         // 0x08
    virtual void Slot3_guess();         // 0x0C
    virtual void Slot4_guess();         // 0x10
    virtual const char* GetData_guess();    // 0x14
    virtual void Slot6_guess();         // 0x18
    virtual int Size005_guess();        // 0x1C
};

/* A queued packet node: manager at +0x04, payload at +0x08, the type word at +0x00 and one more at +0x0C. */
struct Node005_guess
{
    int f00_guess;                      // 0x00
    Mgr005_guess* f04_guess;            // 0x04
    Body005_guess* body_guess;          // 0x08
    int f0C_guess;                      // 0x0C
};

/* The pump: the packet queue and its byte counter (size 0x1AC, lock 0x240, list at 0x39C), the clock source at
 * 0x210, the stats lock at 0x248 and a 64-bit counter at 0x2F0 (bumped when a wait runs out of time). The
 * entry sink is at 0x10. */
class PacketQueue005_guess : public UdpRefCount_guess
{
public:
    Node005_guess* Pop_guess();
    void Wait_guess(int milliseconds);
    bool GiveTime_guess(int maxPollingTime, bool giveConnectionsTime);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003DEA0 PacketQueue005_guess::ProcessPending_guess
    // EXTERNAL: TITANIUM 0x005E92D0 PacketQueue005_guess::ProcessPending_guess
    void ProcessPending_guess();
    int Elapsed_guess(__int64 stamp)
    {
        __int64 d = (__int64)f210_guess->Clock_guess() - stamp;
        if (d > 0x7fffffff)
            return 0x7fffffff;
        return (int)d;
    }

    char pad_00C_guess[0x10 - 0x0C];
    Sink005_guess* f10_guess;           // 0x10
    char pad_014_guess[0x16C - 0x14];
    bool f16c_guess;                    // 0x16C: events are queued
    char pad_16D_guess[0x18C - 0x16D];
    int f18c_guess;                     // 0x18C
    char pad_190_guess[0x198 - 0x190];
    int f198_guess;                     // 0x198
    char pad_19C_guess[0x1AC - 0x19C];
    int size_guess;                     // 0x1AC
    char pad_1B0_guess[0x1B8 - 0x1B0];
    OffsetList_guess list1b8_guess;     // 0x1B8: head 0x1C0, base 0x1C8, count 0x1D4
    char pad_1D8_guess[0x200 - 0x1D8];
    IndexedArray_guess* f200_guess;     // 0x200
    char pad_204_guess[0x208 - 0x204];
    __int64 f208_guess;                 // 0x208
    SocketDriver_guess* f210_guess;     // 0x210
    bool f214_guess;                    // 0x214: in GiveTime
    char pad_215_guess[0x228 - 0x215];
    __int64 f228_guess;                 // 0x228
    int f230_guess;                     // 0x230
    char pad_234_guess[0x240 - 0x234];
    CriticalSection_guess lock_guess;   // 0x240
    char pad_244_guess[0x248 - 0x244];
    CriticalSection_guess lock248_guess;    // 0x248
    char pad_24C_guess[0x250 - 0x24C];
    CriticalSection_guess lock250_guess;    // 0x250
    CriticalSection_guess lock254_guess;    // 0x254
    CriticalSection_guess lock258_guess;    // 0x258
    char pad_25C_guess[0x2B0 - 0x25C];
    __int64 f2b0_guess;                 // 0x2B0
    __int64 f2b8_guess;                 // 0x2B8
    char pad_2C0_guess[0x2D0 - 0x2C0];
    unsigned __int64 f2d0_guess;        // 0x2D0
    char pad_2D8_guess[0x2E8 - 0x2D8];
    unsigned __int64 f2e8_guess;        // 0x2E8
    unsigned __int64 f2f0_guess;        // 0x2F0
    char pad_2F8_guess[0x320 - 0x2F8];
    int f320_guess;                     // 0x320
    char pad_324_guess[0x330 - 0x324];
    __int64 f330_guess;                 // 0x330
    char pad_338_guess[0x34C - 0x338];
    LinkList005_guess list34c_guess;    // 0x34C
    char pad_360_guess[0x39C - 0x360];
    List005_guess list_guess;           // 0x39C
};

// FUNCTION: TITANIUM_EQMAIN 0x1003F500
// FUNCTION: TITANIUM 0x005EAB10
// Removes and returns the next queued packet, reducing the queued byte total by its payload size.
Node005_guess* PacketQueue005_guess::Pop_guess()
{
    CriticalSectionGuard_guess guard(lock_guess);
    List005_guess& list = list_guess;
    Node005_guess* node;
    if (list.head_guess == 0) {
        node = 0;
    } else {
        node = (Node005_guess*)list.Unlink_guess(list.head_guess);
        if (node != 0 && node->body_guess != 0)
            size_guess -= node->body_guess->Size005_guess();
    }
    return node;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003F620
// FUNCTION: TITANIUM 0x005EAC30
void Pool005_guess::QueueSend2_guess(Mgr005_guess* mgr)
{
    if (flag_guess) {
        Entry005_guess* e = Get_guess();
        e->f00_guess = 2;
        e->f04_guess = (int)mgr;
        mgr->AddRef_guess();
        AppendNode_guess(e);
        return;
    }
    Sink005_guess* s = (Sink005_guess*)mgr->GetField1fc_guess();
    if (s != 0)
        s->Slot1_guess(mgr);
}

// FUNCTION: TITANIUM_EQMAIN 0x1003F670
// FUNCTION: TITANIUM 0x005EAC80
void Pool005_guess::QueueSend3_guess(Mgr005_guess* mgr)
{
    if (flag_guess) {
        Entry005_guess* e = Get_guess();
        e->f00_guess = 3;
        e->f04_guess = (int)mgr;
        mgr->AddRef_guess();
        AppendNode_guess(e);
        return;
    }
    Sink005_guess* s = (Sink005_guess*)mgr->GetField1fc_guess();
    if (s != 0)
        s->Slot2_guess(mgr);
}

// FUNCTION: TITANIUM_EQMAIN 0x1003F6C0
// FUNCTION: TITANIUM 0x005EACD0
// Queues manager operation 4 with a copied packet, or runs sink slot 3 immediately.
void Pool005_guess::QueueSend4_guess(Mgr005_guess* mgr, const char* data, int length)
{
    if (flag_guess) {
        Entry005_guess* e = Get_guess();
        UdpRefCount_guess* p = Create_guess(data, length, 0, 0);
        e->f00_guess = 4;
        e->f04_guess = (int)mgr;
        mgr->AddRef_guess();
        if (p != 0) {
            e->f08_guess = (int)p;
            p->AddRef_guess();
        }
        p->Release_guess();
        AppendNode_guess(e);
        return;
    }
    Sink005_guess* s = (Sink005_guess*)mgr->GetField1fc_guess();
    if (s != 0)
        s->Slot3_guess(mgr, data, length);
}

// FUNCTION: TITANIUM_EQMAIN 0x1003F750
// FUNCTION: TITANIUM 0x005EAD60
// Queues manager operation 5 with a copied packet and value, or runs sink slot 4 immediately.
void Pool005_guess::SendPacket_guess(Mgr005_guess* mgr, const char* data, int length, int value)
{
    if (flag_guess) {
        Entry005_guess* e = Get_guess();
        UdpRefCount_guess* p = Create_guess(data, length, 0, 0);
        e->f00_guess = 5;
        e->f04_guess = (int)mgr;
        mgr->AddRef_guess();
        if (p != 0) {
            e->f08_guess = (int)p;
            p->AddRef_guess();
        }
        e->f0C_guess = value;
        p->Release_guess();
        AppendNode_guess(e);
        return;
    }
    Sink005_guess* s = (Sink005_guess*)mgr->GetField1fc_guess();
    if (s != 0)
        s->Slot4_guess(mgr, data, length, value);
}

// FUNCTION: TITANIUM_EQMAIN 0x1003F7F0
// FUNCTION: TITANIUM 0x005EAE00
// Queues manager operation 6, or immediately runs the sink and tears down the manager's link.
void Pool005_guess::SendPlain_guess(Mgr005_guess* mgr)
{
    if (flag_guess) {
        Entry005_guess* e = Get_guess();
        e->f00_guess = 6;
        e->f04_guess = (int)mgr;
        mgr->AddRef_guess();
        AppendNode_guess(e);
        return;
    }
    f10_guess->Slot0_guess(mgr);
    int field = mgr->GetField1fc_guess();
    if (field == 0)
        mgr->WriteData_guess(field, 10);
}

// FUNCTION: TITANIUM_EQMAIN 0x1003F850
// FUNCTION: TITANIUM 0x005EAE80
// Unlinks and deletes every element from this list of ElemA nodes.
void LinkList005_guess::UnlinkDeleteA_guess()
{
    int node = head_guess;
    while (node != 0) {
        LinkNode005_guess* p = (LinkNode005_guess*)(base_guess + node);
        int prev = p->prev_guess;
        int next = Link_guess(node).next_guess;
        if (prev == 0)
            head_guess = p->next_guess;
        else
            ((LinkNode005_guess*)(base_guess + p->prev_guess))->next_guess = p->next_guess;
        if (p->next_guess == 0)
            tail_guess = p->prev_guess;
        else
            ((LinkNode005_guess*)(base_guess + p->next_guess))->prev_guess = p->prev_guess;
        p->next_guess = 0;
        p->prev_guess = 0;
        count_guess--;
        delete (ElemA_guess*)node;
        node = next;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1003F8D0
// FUNCTION: TITANIUM 0x005EAF00
// Unlinks and deletes every element from this list of ElemB nodes.
void LinkList005_guess::UnlinkDeleteB_guess()
{
    int node = head_guess;
    while (node != 0) {
        LinkNode005_guess* p = (LinkNode005_guess*)(base_guess + node);
        int prev = p->prev_guess;
        int next = Link_guess(node).next_guess;
        if (prev == 0)
            head_guess = p->next_guess;
        else
            ((LinkNode005_guess*)(base_guess + p->prev_guess))->next_guess = p->next_guess;
        if (p->next_guess == 0)
            tail_guess = p->prev_guess;
        else
            ((LinkNode005_guess*)(base_guess + p->next_guess))->prev_guess = p->prev_guess;
        p->next_guess = 0;
        p->prev_guess = 0;
        count_guess--;
        delete (ElemB_guess*)node;
        node = next;
    }
}

/* The keyed entry the key finder returns: refcounted, the address at +0x68, the port at +0x6C, an id at +0x174. */
class Keyed1003_guess : public UdpRefCount_guess
{
public:
    char pad_0C_guess[0x68 - 0x0C];     // 0x0C..0x67
    int f68_guess;                      // 0x68
    int f6c_guess;                      // 0x6C
    char pad_70_guess[0x174 - 0x70];    // 0x70..0x173
    int f174_guess;                     // 0x174
};

// EXTERNAL: TITANIUM_EQMAIN 0x1001C550 ReadU32Be1003_guess
// EXTERNAL: TITANIUM 0x00433D68 ReadU32Be1003_guess
unsigned int ReadU32Be1003_guess(const char* p);

// FUNCTION: TITANIUM_EQMAIN 0x1003FCB0
// @early-stop: budget, structural ndiff=63, first-diff shape
// FUNCTION: TITANIUM 0x005EB2E0
// Routes incoming session packets; feeds known peers, starts new sessions, rebinds keys and sends [00 1d].
void ListOwner005_guess::Dispatch_guess(Src005_guess* in)
{
    Src005_guess* src = in;
    if (src->size_guess != 2 || src->data_guess[0] != 0 || src->data_guess[1] != 0x1c) {
        Pending005_guess* p = FindPair_guess(src->f04_guess, src->f08_guess);
        if (p == 0) {
            if (src->size_guess != 0) {
                if (src->data_guess[0] == 0 && src->data_guess[1] == 1) {
                    if (list_guess.count_guess < f14_guess && f10_guess != 0) {
                        Mgr005_guess* m = new Mgr005_guess(this, src);
                        ((Pool005_guess*)this)->SendPlain_guess(m);
                        m->Release_guess();
                    }
                } else {
                    if (f35_guess != 0 && src->data_guess[0] == 0 && src->data_guess[1] == 0x1e) {
                        const char* q = src->data_guess + 2;
                        unsigned a = ReadU32Be1003_guess(q);
                        q += 4;
                        int b = ReadU32Be1003_guess(q);
                        Keyed1003_guess* l = FindKey_guess(a);
                        if (l != 0) {
                            if ((f36_guess != 0 || l->f68_guess == src->f04_guess) && l->f174_guess == b) {
                                CriticalSectionGuard_guess guard(lock_guess);
                                hash_a_guess->Remove_guess(l);
                                int k1 = src->f04_guess;
                                l->f68_guess = k1;
                                int k2 = src->f08_guess;
                                l->f6c_guess = k2;
                                hash_a_guess->Insert_guess(l, (k2 ^ k1) & 0x7fffffff);
                                l->Release_guess();
                                return;
                            }
                            l->Release_guess();
                        }
                    }
                    if (f34_guess != 0 && !(src->data_guess[0] == 0 && (src->data_guess[1] == 0x1d || src->data_guess[1] == 5))) {
                        char buf[8];
                        buf[0] = 0;
                        buf[1] = 0x1d;
                        ((Conn005_guess*)this)->Enqueue_guess((int)buf, 2, src->f04_guess, src->f08_guess);
                    }
                }
            }
        } else {
            p->Feed_guess(src);
            p->Release_guess();
        }
    }
}

// A queue entry: two refcounted objects, released when the queue is full. The link pair is at a
// queue-given offset inside the entry (next at +0, prev at +4).
struct QueueItem_guess {
    int f00_guess;                      // 0x00
    UdpRefCount_guess* f04_guess;       // 0x04
    UdpRefCount_guess* f08_guess;       // 0x08
};

// Bounded intrusive queue (fields as offsets in the comments).
class BoundedQueue_guess
{
public:
    void Push_guess(QueueItem_guess* item);

    char pad_000_guess[0x70];
    int max_guess;                      // 0x70
    char pad_074_guess[0x244 - 0x74];
    CriticalSection_guess lock_guess;   // 0x244
    char pad_248_guess[0x38C - 0x248];
    QueueItem_guess* tail_guess;        // 0x38C
    QueueItem_guess* head_guess;        // 0x390
    int link_guess;                     // 0x394: link offset inside an entry
    int count_guess;                    // 0x398
};

// FUNCTION: TITANIUM_EQMAIN 0x1003FEC0
// FUNCTION: TITANIUM 0x005EB4F0
// Enqueues an item unless the queue is full, then releases its references and discards it.
void BoundedQueue_guess::Push_guess(QueueItem_guess* item)
{
    if (count_guess < max_guess) {
        lock_guess.Enter_guess();
        *(QueueItem_guess**)((int)item + link_guess + 4) = tail_guess;
        if (tail_guess != 0)
            *(QueueItem_guess**)((int)tail_guess + link_guess) = item;
        else
            head_guess = item;
        tail_guess = item;
        count_guess++;
        lock_guess.Leave_guess();
        return;
    }
    if (item != 0) {
        if (item->f04_guess != 0) {
            item->f04_guess->Release_guess();
            item->f04_guess = 0;
        }
        if (item->f08_guess != 0) {
            item->f08_guess->Release_guess();
            item->f08_guess = 0;
        }
        delete item;
    }
}

// The 0x20-byte node the 0x360 list hands back: its owner pointer at +0x20 is cleared by the dtor.
struct Owned20_guess
{
    char pad_00_guess[0x20];
    int f20_guess;                      // 0x20
};

// A block whose first word is a data pointer: freed as delete[] data, then delete.
struct Blk005_guess
{
    char* data_guess;                   // 0x00
};

// Polymorphic root classes for the list members of Dtor4 (same fields as the list types they stand for; the
// implicit dtor of each stores its own vtable). Their methods are the landed LinkList005/List005/OffsetList ones,
// reached through a pointer cast (same `this`).
// EXTERNAL: TITANIUM_EQMAIN 0x100BFBB4 ??_7OffsetP005_guess@@6B@
// EXTERNAL: TITANIUM 0x006678D0 ??_7OffsetP005_guess@@6B@
struct OffsetPBase005_guess
{
    OffsetPBase005_guess(int base) : base_guess(base), f14_guess(0) {}
    int f04_guess;                      // 0x04 (in the derived list)
    int head_guess;                     // 0x08
    int tail_guess;                     // 0x0C
    int base_guess;                     // 0x10
    int f14_guess;                      // 0x14
    int f18_guess;                      // 0x18
};

class OffsetP005_guess : public OffsetPBase005_guess
{
public:
    virtual void Slot0_guess();         // declared, not defined here
    OffsetP005_guess(int base) : OffsetPBase005_guess(base)
    {
        head_guess = 0;
        tail_guess = 0;
        f18_guess = 0;
        count_guess = 0;
    }
    virtual ~OffsetP005_guess() {}
    int count_guess;                    // 0x1C
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BFBB8 ??_7ListA005_guess@@6B@
// EXTERNAL: TITANIUM 0x006678D4 ??_7ListA005_guess@@6B@
class ListA005_guess
{
public:
    virtual void Slot0_guess();         // declared, not defined here
    ListA005_guess(int base) : head_guess(0), tail_guess(0), base_guess(base), count_guess(0) {}
    virtual ~ListA005_guess() {}
    int head_guess;                     // 0x04
    int tail_guess;                     // 0x08
    int base_guess;                     // 0x0C
    int count_guess;                    // 0x10
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BFBBC ??_7ListM005_guess@@6B@
// EXTERNAL: TITANIUM 0x006678D8 ??_7ListM005_guess@@6B@
class ListM005_guess
{
public:
    virtual void Slot0_guess();         // declared, not defined here
    ListM005_guess(int base) : head_guess(0), tail_guess(0), base_guess(base), count_guess(0) {}
    virtual ~ListM005_guess() {}
    int head_guess;                     // 0x04
    int tail_guess;                     // 0x08
    int base_guess;                     // 0x0C
    int count_guess;                    // 0x10
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BFBC0 ??_7ListB005_guess@@6B@
// EXTERNAL: TITANIUM 0x006678DC ??_7ListB005_guess@@6B@
class ListB005_guess
{
public:
    virtual void Slot0_guess();         // declared, not defined here
    ListB005_guess(int base) : head_guess(0), tail_guess(0), base_guess(base), count_guess(0) {}
    virtual ~ListB005_guess() {}
    int head_guess;                     // 0x04
    int tail_guess;                     // 0x08
    int base_guess;                     // 0x0C
    int count_guess;                    // 0x10
};

/* The class whose scalar deleting dtor is 0x1003FF60: its out-of-line dtor (eqmain 0x1003F950) runs first,
 * then the block is freed when flag bit 0 is set. Its address is taken in the vtable at eqmain 0x100BFBC4.
 * Fields are the ones the dtor touches (offsets in the comments); members are destroyed after the body. */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFBC4 ??_7Dtor4_005_guess@@6B@
// EXTERNAL: TITANIUM 0x006678E0 ??_7Dtor4_005_guess@@6B@
/* The settings block the manager copies (0x170 bytes); its ctor (eqmain 0x100113B0) fills the defaults. */
struct UdpParams005_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x100113B0 UdpParams005_guess::UdpParams005_guess
    // EXTERNAL: TITANIUM 0x0040BD15 UdpParams005_guess::UdpParams005_guess
    UdpParams005_guess();

    int f00_guess;                      // 0x00
    int maxConnections_guess;           // 0x04
    int port_guess;                     // 0x08
    int portRange_guess;                // 0x0C
    int outgoingBufferSize_guess;       // 0x10
    int incomingBufferSize_guess;       // 0x14
    int packetHistoryMax_guess;         // 0x18
    char pad_1C_guess[0x3C - 0x1C];
    int f3c_guess;                      // 0x3C: clamped to the raw packet size
    int maxRawPacketSize_guess;         // 0x40
    int hashTableSize_guess;            // 0x44
    bool noPriorityQueue_guess;         // 0x48
    char pad_49_guess[0x50 - 0x49];
    int sleepBeforeClose_guess;         // 0x50
    int pooledPacketMax_guess;          // 0x54
    int pooledPacketInitial_guess;      // 0x58
    int pooledPacketSize_guess;         // 0x5C
    char pad_60_guess[0x70 - 0x60];
    char bindIpAddress_guess[0x158 - 0x70]; // 0x70
    SocketDriver_guess* driver_guess;   // 0x158: owned by the caller when set
    char pad_15C_guess[0x170 - 0x15C];
};

/* One packet history slot: a buffer of the raw packet size, the address and port, the length. */
struct HistEntry005_guess
{
    char* data_guess;                   // 0x00
    IpAddress_guess addr_guess;         // 0x04
    int port_guess;                     // 0x08
    int size_guess;                     // 0x0C

    HistEntry005_guess(int size) : addr_guess(0)
    {
        data_guess = new char[size];
        port_guess = 0;
        size_guess = 0;
    }
};

/* The priority queue at 0x200: a heap of 16-byte entries, its capacity and count. */
struct PQEntry005_guess
{
    int f00_guess;
    int f04_guess;
    int f08_guess;
    int f0C_guess;
};

struct PriorityQueue005_guess
{
    PQEntry005_guess* heap_guess;       // 0x00
    int max_guess;                      // 0x04
    int count_guess;                    // 0x08

    PriorityQueue005_guess(int size)
    {
        max_guess = size;
        count_guess = 0;
        heap_guess = new PQEntry005_guess[size];
        heap_guess[0].f00_guess = 0;
    }
};

// The Winsock driver of tu_001 (ctor out of line there).
class WinsockDriver_guess : public SocketDriver_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10039B00 WinsockDriver_guess::WinsockDriver_guess
    // EXTERNAL: TITANIUM 0x005E4C80 WinsockDriver_guess::WinsockDriver_guess
    WinsockDriver_guess();
    virtual ~WinsockDriver_guess();
    virtual bool Open_guess(int port, int receiveBufferSize, int sendBufferSize, const char* bindAddress);
    virtual void Close_guess();
    virtual int Receive_guess(char* buffer, int size, IpAddress_guess* fromAddress, int* fromPort);
    virtual bool Send_guess(const char* data, int size, const IpAddress_guess& toAddress, int toPort);
    virtual void SendLowTtl_guess(const char* data, int size, const IpAddress_guess& toAddress, int toPort);
    virtual bool GetLocalAddress_guess(IpAddress_guess* address);
    virtual int GetLocalPort_guess();
    virtual bool Resolve_guess(IpAddress_guess* address, const char* host);
    virtual bool GetHostAddress_guess(IpAddress_guess* address, bool wantPrivate);
    virtual void Sleep_guess(int milliseconds);
    virtual unsigned __int64 Clock_guess();

private:
    void* data_guess;                   // 0x04
};

// EXTERNAL: TITANIUM_EQMAIN 0x10038F20 UdpRandom_guess
// EXTERNAL: TITANIUM 0x00600A40 UdpRandom_guess
int UdpRandom_guess(int* seed);

template<class T> inline const T& UdpMin005_guess(const T& a, const T& b) { return (b < a) ? b : a; }
template<class T> inline const T& UdpMax005_guess(const T& a, const T& b) { return (a < b) ? b : a; }

class NetBufferSized_guess;

class Dtor4_005_guess : public UdpGuardedRefCount_guess
{
public:
    Dtor4_005_guess(const UdpParams005_guess* params);
    ~Dtor4_005_guess();
    void* ScalarDelete_guess(unsigned int flags);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E520 Dtor4_005_guess::Stop_guess
    // EXTERNAL: TITANIUM 0x005E9AA0 Dtor4_005_guess::Stop_guess
    void Stop_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003D3D0 Dtor4_005_guess::ResetStats_guess
    // EXTERNAL: TITANIUM 0x005E8790 Dtor4_005_guess::ResetStats_guess
    void ResetStats_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003DDF0 Dtor4_005_guess::PoolReturn_guess
    // EXTERNAL: TITANIUM 0x005E9220 Dtor4_005_guess::PoolReturn_guess
    void PoolReturn_guess(NetBufferSized_guess* packet);
    void CreateAndBind_guess(int port)
    {
        driver_guess->Close_guess();
        error_guess = 0;
        if (!driver_guess->Open_guess(port, params_guess.incomingBufferSize_guess,
                params_guess.outgoingBufferSize_guess, params_guess.bindIpAddress_guess))
            error_guess = 2;
    }

    UdpParams005_guess params_guess;    // 0x10
    __int64 f180_guess;                 // 0x180
    __int64 f188_guess;                 // 0x188
    __int64 f190_guess;                 // 0x190
    __int64 f198_guess;                 // 0x198
    HistEntry005_guess** ring_guess;    // 0x1A0
    int ringPos_guess;                  // 0x1A4
    int seed_guess;                     // 0x1A8
    int f1ac_guess;                     // 0x1AC
    int f1b0_guess;                     // 0x1B0
    int f1b4_guess;                     // 0x1B4
    OffsetP005_guess list1b8_guess;     // 0x1B8: head at 0x1C0
    OffsetP005_guess list1d8_guess;     // 0x1D8
    HmapTable_guess* f1f8_guess;        // 0x1F8
    Hmap_guess* f1fc_guess;             // 0x1FC
    PriorityQueue005_guess* f200_guess; // 0x200
    int f204_guess;                     // 0x204
    int f208_guess;                     // 0x208
    int f20c_guess;                     // 0x20C
    SocketDriver_guess* driver_guess;   // 0x210
    bool f214_guess;                    // 0x214
    int f218_guess;                     // 0x218
    int f21c_guess;                     // 0x21C
    int f220_guess;                     // 0x220
    int f224_guess;                     // 0x224
    int f228_guess;                     // 0x228
    int f22c_guess;                     // 0x22C
    int f230_guess;                     // 0x230
    int error_guess;                    // 0x234
    CriticalSection_guess cs238_guess;  // 0x238
    CriticalSection_guess cs23c_guess;  // 0x23C
    CriticalSection_guess cs240_guess;  // 0x240
    CriticalSection_guess cs244_guess;  // 0x244
    CriticalSection_guess lock248_guess; // 0x248
    CriticalSection_guess cs24c_guess;  // 0x24C
    CriticalSection_guess lock250_guess; // 0x250
    CriticalSection_guess cs254_guess;  // 0x254
    CriticalSection_guess cs258_guess;  // 0x258
    CriticalSection_guess cs25c_guess;  // 0x25C
    char pad_260_guess[0x320 - 0x260];
    int f320_guess;                     // 0x320
    int f324_guess;                     // 0x324
    int f328_guess;                     // 0x328
    int f32c_guess;                     // 0x32C
    int f330_guess;                     // 0x330
    int f334_guess;                     // 0x334
    ListA005_guess list338_guess;       // 0x338
    ListA005_guess list34c_guess;       // 0x34C
    ListM005_guess list360_guess;       // 0x360
    ListM005_guess list374_guess;       // 0x374
    ListB005_guess list388_guess;       // 0x388
    ListB005_guess list39c_guess;       // 0x39C
};

// FUNCTION: TITANIUM_EQMAIN 0x1003F950
// @early-stop: budget, structural ndiff=43, first-diff shape
// FUNCTION: TITANIUM 0x005EAF80
// Tears down the connection manager: stops it, drains its queues, closes the driver and frees its maps.
Dtor4_005_guess::~Dtor4_005_guess()
{
    Stop_guess();
    {
        CriticalSectionGuard_guess g1(cs258_guess);
        while (list1b8_guess.head_guess != 0) {
            Mgr005_guess* m = (Mgr005_guess*)list1b8_guess.head_guess;
            m->AddRef_guess();
            m->WriteData_guess(0, 4);
            m->Release_guess();
        }
    }
    {
        CriticalSectionGuard_guess g2(cs24c_guess);
        ((OffsetList_guess*)&list1d8_guess)->Drain_guess();
    }
    {
        CriticalSectionGuard_guess g3(cs23c_guess);
        List005_guess& l360 = *(List005_guess*)&list360_guess;
        if (l360.head_guess != 0) {
            void* e = l360.Unlink_guess(l360.head_guess);
            while (e != 0) {
                ((Owned20_guess*)e)->f20_guess = 0;
                int n = l360.head_guess;
                if (n == 0)
                    break;
                LinkNode005_guess* p = (LinkNode005_guess*)(l360.base_guess + n);
                int prev = p->prev_guess;
                if (prev == 0)
                    l360.head_guess = p->next_guess;
                else
                    ((LinkNode005_guess*)(prev + l360.base_guess))->next_guess = p->next_guess;
                if (p->next_guess == 0)
                    l360.tail_guess = p->prev_guess;
                else
                    ((LinkNode005_guess*)(l360.base_guess + p->next_guess))->prev_guess = p->prev_guess;
                p->next_guess = 0;
                p->prev_guess = 0;
                l360.count_guess--;
                e = (void*)n;
            }
        }
        ((List005_guess*)&list374_guess)->Drain_guess();
    }
    if (params_guess.sleepBeforeClose_guess != 0)
        driver_guess->Sleep_guess(params_guess.sleepBeforeClose_guess);
    driver_guess->Close_guess();
    if (params_guess.driver_guess == 0)
        delete driver_guess;
    driver_guess = 0;
    HmapTable_guess* ha = f1f8_guess;
    if (ha != 0) {
        delete[] ha->buckets_guess;
        delete ha;
    }
    Hmap_guess* hb = f1fc_guess;
    if (hb != 0) {
        delete[] hb->buckets_guess;
        delete hb;
    }
    PriorityQueue005_guess* pq = f200_guess;
    if (pq != 0) {
        delete[] pq->heap_guess;
        delete pq;
    }
    for (int i = 0; i < params_guess.packetHistoryMax_guess; i++) {
        HistEntry005_guess* s = ring_guess[i];
        if (s != 0) {
            delete[] s->data_guess;
            delete s;
        }
    }
    delete[] ring_guess;
    ((LinkList005_guess*)&list34c_guess)->UnlinkDeleteA_guess();
    ((LinkList005_guess*)&list338_guess)->UnlinkDeleteA_guess();
    ((LinkList005_guess*)&list388_guess)->UnlinkDeleteB_guess();
    ((LinkList005_guess*)&list39c_guess)->UnlinkDeleteB_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1003FF60
// FUNCTION: TITANIUM 0x005EB590
// Deleting destructor: runs the connection manager teardown, then frees the object when flags allow deletion.
void* Dtor4_005_guess::ScalarDelete_guess(unsigned int flags)
{
    this->Dtor4_005_guess::~Dtor4_005_guess();
    if (flags & 1)
        delete (void*)this;
    return this;
}

// Suite object: the one field these two accessors read and write (offset as a comment).
struct Holder18_guess {
    char pad_0000_guess[0x18];
    int f18_guess;  // +0x18

    int Field18_guess();
    void Set18_guess(int value);
};

// FUNCTION: TITANIUM_EQMAIN 0x10040800
// FUNCTION: TITANIUM 0x00604A00
// Getter for the object's +0x18 state word; its only callers compare it with 2 for IME disabled.
int Holder18_guess::Field18_guess()
{
    return f18_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10040810
// FUNCTION: TITANIUM 0x00604A10
// Setter for the +0x18 state word; IME callers write 1 when composition begins and 0 otherwise.
void Holder18_guess::Set18_guess(int value)
{
    f18_guess = value;
}

/* A UdpRefCount with two more words (vtable eqmain 0x100BFBD8, eqgame 0x0066C39C). */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFBD8 ??_7NetBufferHeader_guess@@6B@
// EXTERNAL: TITANIUM 0x0066C39C ??_7NetBufferHeader_guess@@6B@
class NetBufferHeader_guess : public UdpRefCount_guess
{
public:
    NetBufferHeader_guess();
    void Append_guess(const char* src, unsigned len, char flag);
    void Fill_guess(const char* first, unsigned firstLen, const char* second, unsigned secondLen);
    void AppendNoFlag_guess(const char* src, unsigned len);

protected:
    int f0C_guess;  // 0x0C
    int f10_guess;  // 0x10
    char* buf_guess;  // 0x14
    unsigned total_guess;  // 0x18
};

// Suite block allocator (tu_000): rounds the size up to align, keeps the size in the word before the data.
// EXTERNAL: TITANIUM_EQMAIN 0x10039000 ResizeBlock_guess
int* ResizeBlock_guess(int* p, int n, int align);
// Varint writer (tu_000): returns the number of bytes written.
// EXTERNAL: TITANIUM_EQMAIN 0x10039070 EncodeVarint_guess
// EXTERNAL: TITANIUM 0x00600B20 EncodeVarint_guess
int EncodeVarint_guess(unsigned char* out, unsigned int value);

// FUNCTION: TITANIUM_EQMAIN 0x10040820
// Appends a length-prefixed field to a network message buffer, writing the 2-byte header on the first field.
void NetBufferHeader_guess::Append_guess(const char* src, unsigned len, char flag)
{
    if (len != 0) {
        buf_guess = (char*)ResizeBlock_guess((int*)buf_guess, total_guess + 10 + len, 0x200);
        if (total_guess == 0) {
            buf_guess[0] = 0;
            buf_guess[1] = 0x19;
            total_guess = 2;
        }
        char* dst = buf_guess + total_guess;
        if (flag == 0 && *src == 0) {
            dst += EncodeVarint_guess((unsigned char*)dst, len + 1);
            *dst = 0;
            dst++;
        } else {
            dst += EncodeVarint_guess((unsigned char*)dst, len);
        }
        memcpy(dst, src, len);
        total_guess = (unsigned)(dst - buf_guess) + len;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100408D0
// FUNCTION: TITANIUM 0x005E4400
// Drops one reference on a shared object and deletes it when the count reaches zero.
void UdpRefCount_guess::Release_guess()
{
    if (--count_guess == 0)
        delete this;
}

// FUNCTION: TITANIUM_EQMAIN 0x100408E0
// FUNCTION: TITANIUM 0x00604A30
// Fills a message buffer with two byte runs laid end to end and sets the total length.
void NetBufferHeader_guess::Fill_guess(const char* first, unsigned firstLen, const char* second, unsigned secondLen)
{
    total_guess = firstLen + secondLen;
    if (first != 0)
        memcpy(buf_guess, first, firstLen);
    if (second != 0)
        memcpy(buf_guess + firstLen, second, secondLen);
}

// FUNCTION: TITANIUM_EQMAIN 0x10040940
// FUNCTION: TITANIUM 0x00604A90
// Initializes a new network message buffer header, zeroing its two header words.
NetBufferHeader_guess::NetBufferHeader_guess() : f0C_guess(0), f10_guess(0)
{
}

// FUNCTION: TITANIUM_EQMAIN 0x10040960
// FUNCTION: TITANIUM 0x005E43F0
// GENERATED: UdpRefCount_guess::~UdpRefCount_guess

// The array new of this image: operator new[] shares operator new's code (0x10098993).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z

// Derived from NetBufferHeader_guess, with its own vtable (eqmain 0x100BFC00).
// EXTERNAL: TITANIUM_EQMAIN 0x100BFC00 ??_7NetBufferCopy_guess@@6B@
// EXTERNAL: TITANIUM 0x0066C3C4 ??_7NetBufferCopy_guess@@6B@
class NetBufferCopy_guess : public NetBufferHeader_guess
{
public:
    NetBufferCopy_guess(const char* src, unsigned len);
    virtual void Reset_guess();     // declared, not defined in this file
    virtual ~NetBufferCopy_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10040970
// @early-stop: budget, diff ndiff=4, first-diff order_only
// FUNCTION: TITANIUM 0x00604AB0
// Allocates a buffer of the given length and copies the supplied bytes into it.
NetBufferCopy_guess::NetBufferCopy_guess(const char* src, unsigned len) : NetBufferHeader_guess()
{
    total_guess = len;
    buf_guess = new char[total_guess];
    if (src != 0)
        memcpy(buf_guess, src, total_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10040A00
// FUNCTION: TITANIUM 0x00604B40
// Frees the heap byte buffer held by a copied network message.
NetBufferCopy_guess::~NetBufferCopy_guess()
{
    delete buf_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10040A50
// Thin wrapper: appends a field to the message buffer with the flag argument fixed to 0.
void NetBufferHeader_guess::AppendNoFlag_guess(const char* src, unsigned len)
{
    Append_guess(src, len, 0);
}

// The pool a buffer joins (tu_004's PacketPool_guess; its two list methods are out of line).
struct PacketPool_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E3E0 PacketPool_guess::AddHeadNode_guess
    // EXTERNAL: TITANIUM 0x005E98C0 PacketPool_guess::AddHeadNode_guess
    void AddHeadNode_guess(int node);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E440 PacketPool_guess::UnlinkNode004_guess
    // EXTERNAL: TITANIUM 0x005E9920 PacketPool_guess::UnlinkNode004_guess
    void UnlinkNode004_guess(int node);
};

// Four words zeroed by the constructor; a member with a user destructor (no vptr).
struct NetPad16_guess
{
    int a_guess;                        // 0x00
    int b_guess;                        // 0x04
    int c_guess;                        // 0x08
    int d_guess;                        // 0x0C

    NetPad16_guess() : a_guess(0), b_guess(0), c_guess(0), d_guess(0) {}
    ~NetPad16_guess() {}
};

// A sized buffer with an owner pool: NetBufferHeader plus its own vtable (eqmain 0x100BFC28).
// EXTERNAL: TITANIUM_EQMAIN 0x100BFC28 ??_7NetBufferSized_guess@@6B@
// EXTERNAL: TITANIUM 0x0066C3EC ??_7NetBufferSized_guess@@6B@
class NetBufferSized_guess : public NetBufferHeader_guess
{
public:
    NetBufferSized_guess(PacketPool_guess* owner, unsigned size);
    virtual ~NetBufferSized_guess();

protected:
    unsigned size_guess;    // 0x1C
    PacketPool_guess* owner_guess;  // 0x20
    NetPad16_guess pad24_guess;     // 0x24
};

// FUNCTION: TITANIUM_EQMAIN 0x10040A70
// @early-stop: budget, diff ndiff=3, first-diff order_only
// FUNCTION: TITANIUM 0x00604B90
// Allocates a fixed-size packet buffer and registers it with the owning packet pool.
NetBufferSized_guess::NetBufferSized_guess(PacketPool_guess* owner, unsigned size)
    : NetBufferHeader_guess()
{
    size_guess = size;
    buf_guess = new char[size];
    total_guess = 0;
    owner_guess = owner;
    owner->AddHeadNode_guess((int)this);
}

// FUNCTION: TITANIUM_EQMAIN 0x10040AF0
// FUNCTION: TITANIUM 0x00604C10
// Unregisters a fixed-size packet buffer from its pool and frees its storage.
NetBufferSized_guess::~NetBufferSized_guess()
{
    if (owner_guess != 0) {
        owner_guess->UnlinkNode004_guess((int)this);
        owner_guess = 0;
    }
    delete[] buf_guess;
}

// The list owner a holder points to (f20). Its AddHeadA004 is out of line in tu_004 (eqmain 0x1003DDF0):
// a member, `this` in ECX, one stack argument that the callee pops.
struct TwoListOwner004_guess
{
    // EXTERNAL: TITANIUM_EQMAIN 0x1003DDF0 TwoListOwner004_guess::AddHeadA004_guess
    // EXTERNAL: TITANIUM 0x005E9220 TwoListOwner004_guess::AddHeadA004_guess
    void AddHeadA004_guess(int node);
};

/* Refcounted object with an owner pointer at 0x20. */
class RefCountedHolder_guess : public UdpRefCount_guess
{
public:
    virtual void Release_guess();

private:
    char pad_0C_guess[0x14];                // 0x0C..0x1F
    TwoListOwner004_guess* f20_guess;       // 0x20
};

// FUNCTION: TITANIUM_EQMAIN 0x10040B60
// FUNCTION: TITANIUM 0x00604C80
// Releases a pooled holder: the last reference returns it to its owner list, else decrements.
void RefCountedHolder_guess::Release_guess()
{
    if (GetCount_guess() == 1 && f20_guess != 0) {
        f20_guess->AddHeadA004_guess((int)this);
        return;
    }
    if (--count_guess == 0)
        delete this;
}

// FUNCTION: TITANIUM_EQMAIN 0x10040BB0
// FUNCTION: TITANIUM 0x00604CD0
// GENERATED: NetBufferCopy_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x10040BD0
// FUNCTION: TITANIUM 0x00604CF0
// GENERATED: NetBufferSized_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x10040BF0
// FUNCTION: TITANIUM 0x00602EA0
// Stores an int in the holder's first field and returns the holder for chaining.
Holder00_guess& Holder00_guess::Set00_guess(int value)
{
    f00_guess = value;
    return *this;
}

/* The owner behind a manager's 0x1FC field: slot 0 takes the manager and the data. */
class Sink3_005_guess
{
public:
    virtual void Slot0_guess(Mgr005_guess* mgr, const char* data, int length); // 0x00
};



// FUNCTION: TITANIUM_EQMAIN 0x1003F590
// FUNCTION: TITANIUM 0x005EABA0
// Queues an outgoing packet for a manager when event queuing is on, else calls the manager's sink directly.
void Pool005_guess::Send_guess(Mgr005_guess* mgr, const char* data, int length)
{
    if (flag_guess) {
        Entry005_guess* e = Get_guess();
        UdpRefCount_guess* p = Create_guess(data, length, 0, 0);
        e->f00_guess = 1;
        e->f04_guess = (int)mgr;
        mgr->AddRef_guess();
        if (p != 0) {
            e->f08_guess = (int)p;
            p->AddRef_guess();
        }
        p->Release_guess();
        AppendNode_guess(e);
        return;
    }
    Sink3_005_guess* s = (Sink3_005_guess*)mgr->GetField1fc_guess();
    if (s != 0)
        s->Slot0_guess(mgr, data, length);
}

/* Holds a reference to the pump for the scope of a call. */
class UdpRefHold005_guess
{
public:
    UdpRefHold005_guess(UdpRefCount_guess* object_guess) : object_guess(object_guess)
    {
        object_guess->AddRef_guess();
    }
    ~UdpRefHold005_guess()
    {
        object_guess->Release_guess();
    }

private:
    UdpRefCount_guess* object_guess;
};

// Drains the send queue until the wait runs out (or it empties), handing each entry to its manager's sink and
// returning it to the free list. A timeout bumps the counter at 0x2F0.
// FUNCTION: TITANIUM_EQMAIN 0x1003FF80
// @early-stop: budget, diff ndiff=199, first-diff frame
// FUNCTION: TITANIUM 0x005EB5B0
// Dispatches queued packet events to each manager's sink callbacks until the time budget expires.
void PacketQueue005_guess::Wait_guess(int milliseconds)
{
    UdpRefHold005_guess hold_guess(this);
    __int64 start_guess = (__int64)f210_guess->Clock_guess();
    Node005_guess* node_guess = Pop_guess();
    while (node_guess != 0) {
        switch (node_guess->f00_guess) {
        case 1: {
            Mgr005_guess* mgr_guess = node_guess->f04_guess;
            mgr_guess->lock224_guess.Enter_guess();
            Sink3_005_guess* sink_guess = (Sink3_005_guess*)mgr_guess->f1fc_guess;
            mgr_guess->lock224_guess.Leave_guess();
            if (sink_guess != 0) {
                Body005_guess* body_guess = node_guess->body_guess;
                sink_guess->Slot0_guess(mgr_guess, body_guess->GetData_guess(),
                    body_guess->Size005_guess());
            } else {
                mgr_guess->WriteData_guess(0, 0xE);
            }
            break;
        }
        case 2: {
            Mgr005_guess* mgr_guess = node_guess->f04_guess;
            mgr_guess->lock224_guess.Enter_guess();
            Sink005_guess* sink_guess = (Sink005_guess*)mgr_guess->f1fc_guess;
            mgr_guess->lock224_guess.Leave_guess();
            if (sink_guess != 0)
                sink_guess->Slot1_guess(mgr_guess);
            break;
        }
        case 3: {
            Mgr005_guess* mgr_guess = node_guess->f04_guess;
            mgr_guess->lock224_guess.Enter_guess();
            Sink005_guess* sink_guess = (Sink005_guess*)mgr_guess->f1fc_guess;
            mgr_guess->lock224_guess.Leave_guess();
            if (sink_guess != 0)
                sink_guess->Slot2_guess(mgr_guess);
            break;
        }
        case 4: {
            Mgr005_guess* mgr_guess = node_guess->f04_guess;
            mgr_guess->lock224_guess.Enter_guess();
            Sink005_guess* sink_guess = (Sink005_guess*)mgr_guess->f1fc_guess;
            mgr_guess->lock224_guess.Leave_guess();
            if (sink_guess != 0) {
                Body005_guess* body_guess = node_guess->body_guess;
                sink_guess->Slot3_guess(mgr_guess, body_guess->GetData_guess(),
                    body_guess->Size005_guess());
            }
            break;
        }
        case 5: {
            Mgr005_guess* mgr_guess = node_guess->f04_guess;
            mgr_guess->lock224_guess.Enter_guess();
            Sink005_guess* sink_guess = (Sink005_guess*)mgr_guess->f1fc_guess;
            mgr_guess->lock224_guess.Leave_guess();
            if (sink_guess != 0) {
                Body005_guess* body_guess = node_guess->body_guess;
                sink_guess->Slot4_guess(mgr_guess, body_guess->GetData_guess(),
                    body_guess->Size005_guess(), node_guess->f0C_guess);
            }
            break;
        }
        case 6: {
            Mgr005_guess* mgr_guess = node_guess->f04_guess;
            f10_guess->Slot0_guess(mgr_guess);
            mgr_guess->lock224_guess.Enter_guess();
            Sink005_guess* sink_guess = (Sink005_guess*)mgr_guess->f1fc_guess;
            mgr_guess->lock224_guess.Leave_guess();
            if (sink_guess == 0)
                mgr_guess->WriteData_guess(0, 0xA);
            break;
        }
        }
        if (node_guess->f04_guess != 0) {
            node_guess->f04_guess->Release_guess();
            node_guess->f04_guess = 0;
        }
        if (node_guess->body_guess != 0) {
            node_guess->body_guess->Slot1_guess();
            node_guess->body_guess = 0;
        }
        ((BoundedQueue_guess*)this)->Push_guess((QueueItem_guess*)node_guess);
        __int64 elapsed_guess = (__int64)f210_guess->Clock_guess() - start_guess;
        if (elapsed_guess > 0x7fffffff)
            elapsed_guess = 0x7fffffff;
        if ((int)elapsed_guess >= milliseconds) {
            lock248_guess.Enter_guess();
            f2f0_guess++;
            lock248_guess.Leave_guess();
            break;
        }
        node_guess = Pop_guess();
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10040260
// FUNCTION: TITANIUM 0x005EB890
// One UDP manager tick: dispatches received packets, services connections' time and flushes delayed sends.
bool PacketQueue005_guess::GiveTime_guess(int maxPollingTime, bool giveConnectionsTime)
{
    UdpRefHold005_guess hold_guess(this);
    CriticalSectionGuard_guess guard_guess(lock254_guess);
    if (!f16c_guess && list_guess.count_guess > 0) {
        Wait_guess(maxPollingTime);
        return true;
    }
    if (f214_guess)
        return false;
    f214_guess = true;
    lock248_guess.Enter_guess();
    f2d0_guess++;
    lock248_guess.Leave_guess();

    bool found_guess = false;
    if (maxPollingTime != 0) {
        __int64 start_guess = (__int64)f210_guess->Clock_guess();
        for (;;) {
            Src005_guess* src_guess = ((Lag005_guess*)this)->Pull_guess();
            if (src_guess == 0) {
                f228_guess = (__int64)f210_guess->Clock_guess();
                break;
            }
            found_guess = true;
            f230_guess = Elapsed_guess(f228_guess);
            ((ListOwner005_guess*)this)->Dispatch_guess(src_guess);
            if (Elapsed_guess(start_guess) >= maxPollingTime) {
                lock248_guess.Enter_guess();
                f2e8_guess++;
                lock248_guess.Leave_guess();
                break;
            }
        }
    }

    if (giveConnectionsTime) {
        if (f200_guess != 0) {
            __int64 now_guess = (__int64)f210_guess->Clock_guess();
            lock258_guess.Enter_guess();
            f208_guess = now_guess + 1;
            lock258_guess.Leave_guess();
            int count_guess = 0;
            for (;;) {
                lock258_guess.Enter_guess();
                Mgr005_guess* conn_guess =
                    (f200_guess->count_guess > 0 && f200_guess->heap_guess->time_guess <= now_guess)
                    ? (Mgr005_guess*)f200_guess->RemoveItem_guess(f200_guess->heap_guess->object_guess) : 0;
                if (conn_guess != 0)
                    conn_guess->AddRef_guess();
                lock258_guess.Leave_guess();
                if (conn_guess == 0)
                    break;
                conn_guess->GiveTime_guess(true);
                conn_guess->Release_guess();
                count_guess++;
            }
            lock248_guess.Enter_guess();
            f2b0_guess += count_guess;
            f2b8_guess += list1b8_guess.count_guess;
            lock248_guess.Leave_guess();
        } else {
            lock258_guess.Enter_guess();
            Mgr005_guess* conn_guess = (Mgr005_guess*)list1b8_guess.head_guess;
            if (conn_guess != 0)
                conn_guess->AddRef_guess();
            lock258_guess.Leave_guess();
            while (conn_guess != 0) {
                conn_guess->GiveTime_guess(true);
                lock258_guess.Enter_guess();
                Mgr005_guess* next_guess = *(Mgr005_guess**)(list1b8_guess.base_guess + (int)conn_guess + 4);
                if (next_guess != 0)
                    next_guess->AddRef_guess();
                lock258_guess.Leave_guess();
                conn_guess->Release_guess();
                conn_guess = next_guess;
            }
        }
        ProcessPending_guess();
    }

    {
        CriticalSectionGuard_guess send_guard_guess(lock250_guess);
        __int64 now_guess = (__int64)f210_guess->Clock_guess();
        SendEntry005_guess* e = (SendEntry005_guess*)list34c_guess.head_guess;
        while (e != 0 && now_guess >= f330_guess) {
            list34c_guess.Unlink_guess((int)e);
            SendEntry005_guess* next_guess = (SendEntry005_guess*)list34c_guess.head_guess;
            if (next_guess != 0)
                f330_guess = now_guess + (f198_guess - Elapsed_guess(next_guess->time_guess));
            if (f18c_guess > 0) {
                __int64 t_guess = now_guess + e->size_guess * 1000 / f18c_guess;
                f330_guess = UdpMax005_guess(f330_guess, t_guess);
            }
            ((Conn005_guess*)this)->Fast_guess(e->data_guess, e->size_guess, e->addr_guess, e->port_guess);
            Pending005_guess* pend_guess = ((Conn005_guess*)this)->Find_guess(e->addr_guess, e->port_guess);
            if (pend_guess != 0) {
                pend_guess->f70_guess -= e->size_guess;
                pend_guess->Release_guess();
            }
            f320_guess -= e->size_guess;
            delete[] (char*)e->data_guess;
            delete e;
            e = next_guess;
        }
    }
    f214_guess = false;
    return found_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003E760
// @early-stop: budget, structural ndiff=110, first-diff shape
// FUNCTION: TITANIUM 0x005E9D70
// Builds the UDP manager from its parameters and binds its socket, trying each port in the configured range.
Dtor4_005_guess::Dtor4_005_guess(const UdpParams005_guess* params)
    : f180_guess(0), f188_guess(0), f190_guess(0), f198_guess(0),
      list1b8_guess(0x74), list1d8_guess(0x7c),
      list338_guess(0), list34c_guess(0), list360_guess(0x2c), list374_guess(0x24),
      list388_guess(0x10), list39c_guess(0x10)
{
    params_guess = *params;
    params_guess.maxRawPacketSize_guess = UdpMin005_guess(params_guess.maxRawPacketSize_guess, 0x4000);
    if (params_guess.f3c_guess == -1)
        params_guess.f3c_guess = params_guess.maxRawPacketSize_guess;
    if (params_guess.pooledPacketSize_guess == -1)
        params_guess.pooledPacketSize_guess = params_guess.maxRawPacketSize_guess;
    params_guess.f3c_guess = UdpMin005_guess(params_guess.f3c_guess, params_guess.maxRawPacketSize_guess);
    params_guess.packetHistoryMax_guess = UdpMax005_guess(1, params_guess.packetHistoryMax_guess);

    ringPos_guess = 0;
    f1b4_guess = 0;
    f1b0_guess = 0;
    driver_guess = params_guess.driver_guess != 0 ? params_guess.driver_guess : new WinsockDriver_guess;
    ring_guess = new HistEntry005_guess*[params_guess.packetHistoryMax_guess];
    int i;
    for (i = 0; i < params_guess.packetHistoryMax_guess; i++)
        ring_guess[i] = new HistEntry005_guess(params_guess.maxRawPacketSize_guess);

    ResetStats_guess();
    seed_guess = (int)driver_guess->Clock_guess();
    f218_guess = 0;
    f21c_guess = 0;
    f220_guess = 0;
    f224_guess = 0;
    f228_guess = 0;
    f22c_guess = 0;
    f230_guess = 0;
    f208_guess = 0;
    f20c_guess = 0;
    f214_guess = false;
    f1ac_guess = 0;
    for (i = 0; i < params_guess.pooledPacketInitial_guess && i < params_guess.pooledPacketMax_guess; i++)
        PoolReturn_guess(new NetBufferSized_guess((PacketPool_guess*)this, params_guess.pooledPacketSize_guess));

    f330_guess = 0;
    f334_guess = 0;
    f328_guess = 0;
    f32c_guess = 0;
    f320_guess = 0;
    if (params_guess.noPriorityQueue_guess)
        f200_guess = 0;
    else
        f200_guess = new PriorityQueue005_guess(params_guess.maxConnections_guess);
    f1f8_guess = new HmapTable_guess(params_guess.hashTableSize_guess);
    f1fc_guess = new Hmap_guess(UdpMax005_guess(params_guess.hashTableSize_guess / 5, 10));

    if (params_guess.portRange_guess == 0) {
        CreateAndBind_guess(params_guess.port_guess);
    } else {
        int range = params_guess.portRange_guess;
        int start = UdpRandom_guess(&seed_guess) % range;
        for (i = 0; i < params_guess.portRange_guess; i++) {
            CreateAndBind_guess((start + i) % params_guess.portRange_guess + params_guess.port_guess);
            if (error_guess != 2)
                break;
        }
    }
}
