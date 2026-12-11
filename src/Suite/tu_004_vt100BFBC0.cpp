// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 4 (TU map).
#include "suite/suite.h"
#include "suite/lock_guess.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);
void operator delete(void* p);

/* Trial division by the 1000-entry prime table (defined in tu_003). */
// EXTERNAL: TITANIUM_EQMAIN 0x1003D360 SuiteIsPrime_guess
// EXTERNAL: TITANIUM 0x005E8710 SuiteIsPrime_guess
char __cdecl SuiteIsPrime_guess(int value_guess);


/* One virtual slot (vtable eqmain 0x100BFBC0, eqgame 0x006678DC): the virtual dtor. Its body only resets the vptr. */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFBC0 ??_7Vtbl_100BFBC0_guess@@6B@
// EXTERNAL: TITANIUM 0x006678DC ??_7Vtbl_100BFBC0_guess@@6B@
class Vtbl_100BFBC0_guess
{
public:
    virtual ~Vtbl_100BFBC0_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1003D800
// FUNCTION: TITANIUM 0x005E8C30
// No-op virtual destructor for the Vtbl_100BFBC0 placeholder interface; releases no members.
Vtbl_100BFBC0_guess::~Vtbl_100BFBC0_guess()
{
}

/* A hash entry whose link sits at +0x14: the key, then the chain pointer. */
struct HmapEntry_guess;

struct HmapEntryLink_guess
{
    unsigned key_guess;                 // 0x00 (entry +0x14)
    HmapEntry_guess* next_guess;        // 0x04 (entry +0x18)
};

struct HmapPad14_guess
{
    int unk00_guess[5];                 // 0x00..0x13
};

struct HmapEntry_guess : HmapPad14_guess, HmapEntryLink_guess
{
};

/* A chained hash table of those entries: buckets +0x00, bucket count +0x04, entry count +0x08, used buckets +0x0C. */
struct HmapTable_guess
{
    HmapEntry_guess** buckets_guess;    // 0x00
    unsigned bucket_count_guess;        // 0x04
    unsigned count_guess;               // 0x08
    unsigned used_guess;                // 0x0C

    void Insert_guess(HmapEntry_guess* node, unsigned key);
    HmapEntry_guess* Find_guess(unsigned key);
    bool Remove_guess(HmapEntry_guess* node);
    void Rehash_guess(int n);
    HmapEntry_guess* FindNext_guess(HmapEntry_guess* node)
    {
        unsigned key = static_cast<HmapEntryLink_guess*>(node)->key_guess;
        for (HmapEntry_guess* p = static_cast<HmapEntryLink_guess*>(node)->next_guess; p;
             p = static_cast<HmapEntryLink_guess*>(p)->next_guess) {
            if (static_cast<HmapEntryLink_guess*>(p)->key_guess == key)
                return p;
        }
        return 0;
    }
};

// FUNCTION: TITANIUM_EQMAIN 0x1003D810
// FUNCTION: TITANIUM 0x005E8C40
// Adds an entry to its HmapTable bucket under key; a fresh chain also raises the used-bucket count.
void HmapTable_guess::Insert_guess(HmapEntry_guess* node, unsigned key)
{
    static_cast<HmapEntryLink_guess*>(node)->key_guess = key;
    unsigned idx = key % bucket_count_guess;
    HmapEntry_guess* head = buckets_guess[idx];
    if (head == 0) {
        static_cast<HmapEntryLink_guess*>(node)->next_guess = 0;
        buckets_guess[idx] = node;
        used_guess++;
        count_guess++;
    }
    else {
        static_cast<HmapEntryLink_guess*>(node)->next_guess = head;
        buckets_guess[idx] = node;
        count_guess++;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1003D8A0
// FUNCTION: TITANIUM 0x005E8CD0
// Detaches an entry from its HmapTable bucket chain and reports whether it was present there.
bool HmapTable_guess::Remove_guess(HmapEntry_guess* node)
{
    HmapEntryLink_guess* link = node;
    unsigned key = link->key_guess;
    unsigned idx = key % bucket_count_guess;
    HmapEntry_guess* p = buckets_guess[idx];
    HmapEntry_guess** slot = &buckets_guess[idx];
    while (p) {
        if (p == node) {
            *slot = static_cast<HmapEntryLink_guess*>(p)->next_guess;
            static_cast<HmapEntryLink_guess*>(p)->next_guess = 0;
            count_guess--;
            if (buckets_guess[idx] == 0)
                used_guess--;
            return true;
        }
        slot = &static_cast<HmapEntryLink_guess*>(p)->next_guess;
        p = static_cast<HmapEntryLink_guess*>(p)->next_guess;
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003D930
// FUNCTION: TITANIUM 0x005E8D60
// Finds the HmapTable entry for key along its bucket chain; the key is read from the entry's +0x14 link.
HmapEntry_guess* HmapTable_guess::Find_guess(unsigned key)
{
    HmapEntry_guess* p = buckets_guess[key % bucket_count_guess];
    while (p) {
        HmapEntryLink_guess* link = p;
        if (link->key_guess == key) return p;
        p = (p ? static_cast<HmapEntryLink_guess*>(p) : 0)->next_guess;
    }
    return 0;
}

/* A chained hash table: bucket array at +0x00, bucket count at +0x04. */
struct HmapPad_guess
{
    int unk00_guess[7];                 // 0x00..0x1B
};

/* The link a node carries at +0x1C: the key, then the chain pointer. */
struct HmapLink_guess
{
    unsigned key_guess;                 // 0x00 (node +0x1C)
    struct HmapNode_guess* next_guess;  // 0x04 (node +0x20)
};

struct HmapNode_guess : HmapPad_guess, HmapLink_guess
{
};

struct Hmap_guess
{
    HmapNode_guess** buckets_guess;     // 0x00
    unsigned count_guess;               // 0x04: bucket count
    int size_guess;                     // 0x08: node count
    unsigned used_guess;                // 0x0C: non-empty bucket count
    HmapNode_guess* Find_guess(unsigned key);
    void Insert_guess(HmapNode_guess* node, unsigned key);
    bool Remove_guess(HmapNode_guess* node);
    void Rehash_guess(int n_guess);
    HmapNode_guess* FindNext_guess(HmapNode_guess* node)
    {
        unsigned key = static_cast<HmapLink_guess*>(node)->key_guess;
        for (HmapNode_guess* p = static_cast<HmapLink_guess*>(node)->next_guess; p;
             p = static_cast<HmapLink_guess*>(p)->next_guess) {
            if (static_cast<HmapLink_guess*>(p)->key_guess == key)
                return p;
        }
        return 0;
    }
};

// FUNCTION: TITANIUM_EQMAIN 0x1003DA90
// FUNCTION: TITANIUM 0x005E8EC0
// Finds the Hmap node for key along its bucket chain; the key is read from the node's +0x1C link.
HmapNode_guess* Hmap_guess::Find_guess(unsigned key)
{
    HmapNode_guess* p = buckets_guess[key % count_guess];
    while (p) {
        if (static_cast<HmapLink_guess*>(p)->key_guess == key) return p;
        p = static_cast<HmapLink_guess*>(p)->next_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003D970
// FUNCTION: TITANIUM 0x005E8DA0
// Links a node into its Hmap bucket for key; a fresh chain raises used and each insert bumps node count.
void Hmap_guess::Insert_guess(HmapNode_guess* node, unsigned key)
{
    HmapLink_guess* link = 0;
    static_cast<HmapLink_guess*>(node)->key_guess = key;
    unsigned idx = key % count_guess;
    HmapNode_guess* head = buckets_guess[idx];
    if (head == 0) {
        static_cast<HmapLink_guess*>(node)->next_guess = 0;
        buckets_guess[idx] = node;
        used_guess++;
        size_guess++;
        return;
    }
    if (node)
        link = node;
    link->next_guess = head;
    buckets_guess[idx] = node;
    size_guess++;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003DA00
// FUNCTION: TITANIUM 0x005E8E30
// Detaches a node from its Hmap bucket chain, decrementing the node count and the used-bucket count as needed.
bool Hmap_guess::Remove_guess(HmapNode_guess* node)
{
    HmapLink_guess* link = node;
    unsigned key = link->key_guess;
    unsigned idx = key % count_guess;
    HmapNode_guess* p = buckets_guess[idx];
    HmapNode_guess** slot = &buckets_guess[idx];
    while (p) {
        if (p == node) {
            *slot = static_cast<HmapLink_guess*>(p)->next_guess;
            static_cast<HmapLink_guess*>(p)->next_guess = 0;
            size_guess--;
            if (buckets_guess[idx] == 0)
                used_guess--;
            return true;
        }
        slot = &static_cast<HmapLink_guess*>(p)->next_guess;
        p = static_cast<HmapLink_guess*>(p)->next_guess;
    }
    return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003DCA0
// FUNCTION: TITANIUM 0x005E90D0
// Rehash: n becomes the next odd prime >= n; every node moves to key % count in a new bucket array.
void Hmap_guess::Rehash_guess(int n_guess)
{
    HmapNode_guess** oldBuckets_guess = buckets_guess;
    int oldCount_guess = count_guess;
    if (n_guess % 2 == 0) {
        n_guess++;
    }
    while (SuiteIsPrime_guess(n_guess) == 0) {
        n_guess += 2;
    }
    count_guess = n_guess;
    buckets_guess = (HmapNode_guess**)operator new(n_guess * 4);
    memset(buckets_guess, 0, count_guess * 4);
    used_guess = 0;
    if (size_guess > 0) {
        for (int i_guess = 0; i_guess < oldCount_guess; i_guess++) {
            HmapNode_guess* node_guess = oldBuckets_guess[i_guess];
            while (node_guess != 0) {
                HmapNode_guess* cur_guess = node_guess;
                node_guess = static_cast<HmapLink_guess*>(node_guess)->next_guess;
                unsigned index_guess = static_cast<HmapLink_guess*>(cur_guess)->key_guess % count_guess;
                HmapNode_guess* head_guess = buckets_guess[index_guess];
                if (head_guess == 0) {
                    static_cast<HmapLink_guess*>(cur_guess)->next_guess = head_guess;
                    buckets_guess[index_guess] = cur_guess;
                    used_guess++;
                }
                else {
                    static_cast<HmapLink_guess*>(cur_guess)->next_guess = head_guess;
                    buckets_guess[index_guess] = cur_guess;
                }
            }
        }
    }
    operator delete(oldBuckets_guess);
}

/* One virtual slot (vtable eqmain 0x100BFBB4): the virtual dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFBB4 ??_7Vtbl_100BFBB4_guess@@6B@
// EXTERNAL: TITANIUM 0x006678D0 ??_7Vtbl_100BFBB4_guess@@6B@
class Vtbl_100BFBB4_guess
{
public:
    virtual ~Vtbl_100BFBB4_guess();
};

Vtbl_100BFBB4_guess::~Vtbl_100BFBB4_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1003DAD0
// FUNCTION: TITANIUM 0x005E8F00
// No-op virtual destructor for the Vtbl_100BFBB8 placeholder; frees no state.
// GENERATED: Vtbl_100BFBB4_guess::`scalar deleting destructor'

/* One virtual slot (vtable eqmain 0x100BFBB8): the virtual dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFBB8 ??_7Vtbl_100BFBB8_guess@@6B@
// EXTERNAL: TITANIUM 0x006678D4 ??_7Vtbl_100BFBB8_guess@@6B@
class Vtbl_100BFBB8_guess
{
public:
    virtual ~Vtbl_100BFBB8_guess();
};

Vtbl_100BFBB8_guess::~Vtbl_100BFBB8_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1003DAF0
// FUNCTION: TITANIUM 0x005E8F20
// No-op virtual destructor for the Vtbl_100BFBBC placeholder; frees no state.
// GENERATED: Vtbl_100BFBB8_guess::`scalar deleting destructor'

/* One virtual slot (vtable eqmain 0x100BFBBC): the virtual dtor. */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFBBC ??_7Vtbl_100BFBBC_guess@@6B@
// EXTERNAL: TITANIUM 0x006678D8 ??_7Vtbl_100BFBBC_guess@@6B@
class Vtbl_100BFBBC_guess
{
public:
    virtual ~Vtbl_100BFBBC_guess();
};

Vtbl_100BFBBC_guess::~Vtbl_100BFBBC_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x1003DB10
// FUNCTION: TITANIUM 0x005E8F40
// GENERATED: Vtbl_100BFBBC_guess::`scalar deleting destructor'

/* A holder whose owned buffer sits at +0x08 (the owning class is not named in this trace). */
struct Holder08_guess
{
    int unk00_guess[2];                 // 0x00
    char* buffer_guess;                 // 0x08
    void Release_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1003E670
// FUNCTION: TITANIUM 0x005E9BF0
// Deletes the holder's owned character buffer, releasing its heap memory.
void Holder08_guess::Release_guess()
{
    delete buffer_guess;
}


// FUNCTION: TITANIUM_EQMAIN 0x1003DB30
// FUNCTION: TITANIUM 0x005E8F60
// GENERATED: Vtbl_100BFBC0_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x1003DB50
// FUNCTION: TITANIUM 0x005E8F80
// Rehashes the HmapTable variant into a new prime-sized bucket array, re-linking every entry and zeroing used.
void HmapTable_guess::Rehash_guess(int n)
{
    HmapEntry_guess** oldBuckets = buckets_guess;
    int oldCount = bucket_count_guess;
    if (n % 2 == 0)
        n++;
    while (SuiteIsPrime_guess(n) == 0)
        n += 2;
    bucket_count_guess = n;
    buckets_guess = (HmapEntry_guess**)operator new(n * 4);
    memset(buckets_guess, 0, bucket_count_guess * 4);
    used_guess = 0;
    if ((int)count_guess > 0) {
        for (int i = 0; i < oldCount; i++) {
            HmapEntry_guess* node = oldBuckets[i];
            while (node != 0) {
                HmapEntry_guess* cur = node;
                node = (cur ? static_cast<HmapEntryLink_guess*>(cur) : 0)->next_guess;
                unsigned idx = (cur ? static_cast<HmapEntryLink_guess*>(cur) : 0)->key_guess % bucket_count_guess;
                HmapEntry_guess* head = buckets_guess[idx];
                if (head == 0) {
                    (cur ? static_cast<HmapEntryLink_guess*>(cur) : 0)->next_guess = 0;
                    buckets_guess[idx] = cur;
                    used_guess++;
                }
                else {
                    (cur ? static_cast<HmapEntryLink_guess*>(cur) : 0)->next_guess = head;
                    buckets_guess[idx] = cur;
                }
            }
        }
    }
    operator delete(oldBuckets);
}

/* A list item: a vtable at +0x00 (slot 0 a no-argument virtual), keys at +0x68, +0x6C and +0x90, and the hash
 * links at +0x14 and +0x1C (HmapEntry_guess, HmapNode_guess). Each list keeps its link's byte offset. */
class ListItem_guess
{
public:
    virtual void Slot0_guess();
    virtual void Unhook_guess();        // slot 1
    // EXTERNAL: TITANIUM_EQMAIN 0x100408D0 ListItem_guess::Reject_guess
    // EXTERNAL: TITANIUM 0x005E4400 ListItem_guess::Reject_guess
    void Reject_guess();                // full list A: called with ECX = item

    // EXTERNAL: TITANIUM 0x005E65B0 ListItem_guess::Flush_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1003B0F0 ListItem_guess::Flush_guess
    void Flush_guess();                 // ECX = item (tu_003 FlushSendBuffer)
    int unk04_guess[25];                // 0x04..0x67
    unsigned keyA_guess;                // 0x68
    unsigned keyB_guess;                // 0x6C
    int unk70_guess[5];               // 0x70..0x83
    int state_guess;                    // 0x84
    int unk88_guess[2];                 // 0x88..0x8F
    unsigned key_guess;                 // 0x90
    int unk94_guess[100];               // 0x94..0x223
    CriticalSection_guess lock_guess;   // 0x224
};

/* The link words of a node in a two-list owner: prev at +0x00, next at +0x04 (byte offsets from the base). */
struct TwoListLink004_guess
{
    int prev_guess;                     // 0x00
    int next_guess;                     // 0x04
};

/* Two lists in one owner: list A (max +0x64, head +0x378, tail +0x37C, base +0x380, count +0x384) under lock A at
 * +0x23C; list B (head +0x1E0, tail +0x1E4, base +0x1E8, count +0x1F4) under lock B at +0x24C. */
struct TwoListOwner004_guess
{
    char pad000_guess[0x64];            // 0x00..0x63
    int max_guess;                      // 0x64
    char pad068_guess[0x1E0 - 0x68];    // 0x68..0x1DF
    int headB_guess;                    // 0x1E0
    int tailB_guess;                    // 0x1E4
    int baseB_guess;                    // 0x1E8
    char pad1EC_guess[0x1F4 - 0x1EC];   // 0x1EC..0x1F3
    int countB_guess;                   // 0x1F4
    char pad1F8_guess[0x23C - 0x1F8];   // 0x1F8..0x23B
    CriticalSection_guess lockA_guess;  // 0x23C
    char pad240_guess[0x24C - 0x240];   // 0x240..0x24B
    CriticalSection_guess lockB_guess;  // 0x24C
    char pad250_guess[0x378 - 0x250];   // 0x250..0x377
    int headA_guess;                    // 0x378
    int tailA_guess;                    // 0x37C
    int baseA_guess;                    // 0x380
    int countA_guess;                   // 0x384

    void AddHeadA004_guess(int node);
    void ReapB004_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1003DDF0
// FUNCTION: TITANIUM 0x005E9220
// Adds a released object to the head of list A; rejects it when the list is already full.
void TwoListOwner004_guess::AddHeadA004_guess(int node)
{
    CriticalSectionGuard_guess guard(lockA_guess);
    if (countA_guess < max_guess) {
        ((TwoListLink004_guess*)(baseA_guess + node))->next_guess = headA_guess;
        if (headA_guess != 0)
            ((TwoListLink004_guess*)(baseA_guess + headA_guess))->prev_guess = node;
        else
            tailA_guess = node;
        headA_guess = node;
        countA_guess++;
    }
    else {
        ((ListItem_guess*)node)->Reject_guess();
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1003DEA0
// FUNCTION: TITANIUM 0x005E92D0
// Sweeps list B and unlinks every entry whose state is 2, unhooking it from the owner.
void TwoListOwner004_guess::ReapB004_guess()
{
    CriticalSectionGuard_guess guard(lockB_guess);
    int node = headB_guess;
    while (node) {
        int next = ((TwoListLink004_guess*)(baseB_guess + node))->next_guess;
        ListItem_guess* item = (ListItem_guess*)node;
        item->lock_guess.Enter_guess();
        int state = item->state_guess;
        item->lock_guess.Leave_guess();
        if (state == 2) {
            TwoListLink004_guess* n = (TwoListLink004_guess*)(baseB_guess + node);
            if (n->prev_guess == 0)
                headB_guess = n->next_guess;
            else
                ((TwoListLink004_guess*)(baseB_guess + n->prev_guess))->next_guess = n->next_guess;
            if (n->next_guess == 0)
                tailB_guess = n->prev_guess;
            else
                ((TwoListLink004_guess*)(baseB_guess + n->next_guess))->prev_guess = n->prev_guess;
            n->next_guess = 0;
            n->prev_guess = 0;
            countB_guess--;
            item->Unhook_guess();
        }
        node = next;
    }
}


/* Link words of list A: next +0x00, prev +0x04. */
struct ListLinkA_guess
{
    ListItem_guess* next_guess;         // 0x00
    ListItem_guess* prev_guess;         // 0x04
};

/* Link words of list B: prev +0x00, next +0x04. */
struct ListLinkB_guess
{
    ListItem_guess* prev_guess;         // 0x00
    ListItem_guess* next_guess;         // 0x04
};

/* Owner of list A (tail +0x1C0, head +0x1C4, link offset +0x1C8, count +0x1D4), two hash tables (+0x1F8, +0x1FC)
 * and the lock at +0x258. */
struct ListOwnerA_guess
{
    virtual void Slot0_guess();         // vptr at 0x000; slot 0
    virtual void Slot1_guess();         // slot 1
    int unk004_guess[0x6F];             // 0x004..0x1BF
    ListItem_guess* tail_guess;         // 0x1C0
    ListItem_guess* head_guess;         // 0x1C4
    int link_off_guess;                 // 0x1C8
    int unk1CC_guess[2];                // 0x1CC..0x1D3
    int count_guess;                    // 0x1D4
    int unk1D8_guess[8];                // 0x1D8..0x1F7
    HmapTable_guess* hash_a_guess;      // 0x1F8
    Hmap_guess* hash_b_guess;           // 0x1FC
    int unk200_guess[0x16];             // 0x200..0x257
    CriticalSection_guess lock_guess;   // 0x258

    void Add_guess(ListItem_guess* node);
    ListItem_guess* FindKey_guess(unsigned key);
    void DrainA_guess();
    ListItem_guess* FindPair_guess(unsigned keyA, unsigned keyB);
};

/* Owner of list B (head +0x1E0, tail +0x1E4, link offset +0x1E8, count +0x1F4) and the lock at +0x24C. */
struct ListOwnerB_guess
{
    int unk000_guess[0x78];             // 0x000..0x1DF
    ListItem_guess* head_guess;         // 0x1E0
    ListItem_guess* tail_guess;         // 0x1E4
    int link_off_guess;                 // 0x1E8
    int unk1EC_guess[2];                // 0x1EC..0x1F3
    int count_guess;                    // 0x1F4
    int unk1F8_guess[0x15];             // 0x1F8..0x24B
    CriticalSection_guess lock_guess;   // 0x24C

    void Push_guess(ListItem_guess* node);
};

// FUNCTION: TITANIUM_EQMAIN 0x1003DFB0
// @early-stop: budget, structural ndiff=4, first-diff shape
// FUNCTION: TITANIUM 0x005E93E0
// Registers a node: appends it to the owner's list and indexes it by its pair key and its single key.
void ListOwnerA_guess::Add_guess(ListItem_guess* node)
{
    CriticalSectionGuard_guess guard(lock_guess);
    node->Slot0_guess();
    ((ListLinkA_guess*)((int)node + link_off_guess))->prev_guess = tail_guess;
    if (tail_guess != 0)
        ((ListLinkA_guess*)((int)tail_guess + link_off_guess))->next_guess = node;
    else
        head_guess = node;
    count_guess++;
    tail_guess = node;
    hash_a_guess->Insert_guess((HmapEntry_guess*)node, (node->keyB_guess ^ node->keyA_guess) & 0x7fffffff);
    hash_b_guess->Insert_guess((HmapNode_guess*)node, node->key_guess);
}

/* Its ctor calls the owner's slot 0; its dtor calls slot 1 when DrainA leaves scope (the owner is this). */
class OwnerCloser_guess
{
public:
    OwnerCloser_guess(ListOwnerA_guess* owner) { owner_guess = owner; owner->Slot0_guess(); }
    ~OwnerCloser_guess() { owner_guess->Slot1_guess(); }

private:
    ListOwnerA_guess* owner_guess;      // 0x00
};

// FUNCTION: TITANIUM 0x005E94B0
// Drains the list: flushes every node from tail back to head, unhooking each after its flush.
void ListOwnerA_guess::DrainA_guess()
{
    OwnerCloser_guess closer(this);
    lock_guess.Enter_guess();
    ListItem_guess* node = (ListItem_guess*)tail_guess;
    if (node != 0)
        node->Slot0_guess();
    lock_guess.Leave_guess();
    while (node != 0) {
        node->Flush_guess();
        lock_guess.Enter_guess();
        ListItem_guess* prev = (ListItem_guess*)((ListLinkA_guess*)((int)node + link_off_guess))->prev_guess;
        if (prev != 0)
            prev->Slot0_guess();
        lock_guess.Leave_guess();
        node->Unhook_guess();
        node = prev;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1003E080
// FUNCTION: TITANIUM 0x005E9560
// Appends a node to the tail of the plain B list without adding it to any key index.
void ListOwnerB_guess::Push_guess(ListItem_guess* node)
{
    CriticalSectionGuard_guess guard(lock_guess);
    node->Slot0_guess();
    ((ListLinkB_guess*)((int)node + link_off_guess))->prev_guess = tail_guess;
    if (tail_guess != 0)
        ((ListLinkB_guess*)((int)tail_guess + link_off_guess))->next_guess = node;
    else
        head_guess = node;
    tail_guess = node;
    count_guess++;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003E120
// FUNCTION: TITANIUM 0x005E9600
ListItem_guess* ListOwnerA_guess::FindPair_guess(unsigned keyA, unsigned keyB)
{
    CriticalSectionGuard_guess guard(lock_guess);
    HmapEntry_guess* p = hash_a_guess->Find_guess((keyA ^ keyB) & 0x7fffffff);
    while (p) {
        ListItem_guess* item = (ListItem_guess*)p;
        if (item->keyA_guess == keyA && item->keyB_guess == keyB) {
            item->Slot0_guess();
            return item;
        }
        p = hash_a_guess->FindNext_guess(p);
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003E200
// FUNCTION: TITANIUM 0x005E96E0
ListItem_guess* ListOwnerA_guess::FindKey_guess(unsigned key)
{
    CriticalSectionGuard_guess guard(lock_guess);
    ListItem_guess* item = (ListItem_guess*)hash_b_guess->Find_guess(key);
    while (item != 0) {
        if (item->key_guess == key) {
            item->Slot0_guess();
            return item;
        }
        item = (ListItem_guess*)hash_b_guess->FindNext_guess((HmapNode_guess*)item);
    }
    return 0;
}

/* A list of nodes in one buffer, linked by byte offsets from a base: head +0x04, tail +0x08, base +0x0C,
 * count +0x10 (one virtual slot: the dtor, vtable eqmain 0x100BFC50). */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFC50 ??_7LinkList004_guess@@6B@
// EXTERNAL: TITANIUM 0x0066C398 ??_7LinkList004_guess@@6B@
class LinkList004_guess
{
public:
    virtual ~LinkList004_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10040E30 LinkList004_guess::UnlinkNode_guess
    // EXTERNAL: TITANIUM 0x006030E0 LinkList004_guess::UnlinkNode_guess
    void* UnlinkNode_guess(int node);
    void UnlinkAll_guess();

    int head_guess;                     // 0x04: offset of the first node
    int tail_guess;                     // 0x08: offset of the last node
    int base_guess;                     // 0x0C: address the offsets are relative to
    int count_guess;                    // 0x10
};

/* A node in the buffer: prev at +0, next at +4 (byte offsets). */
struct LinkNode004_guess
{
    int prev_guess;                     // 0x00
    int next_guess;                     // 0x04
};

struct MsgFactory004_guess;

/* A 0x34-byte message: its ctor takes the owner and a size; Fill takes the two pieces. */
class MsgNode004_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10040A70 MsgNode004_guess::MsgNode004_guess
    // EXTERNAL: TITANIUM 0x00604B90 MsgNode004_guess::MsgNode004_guess
    MsgNode004_guess(MsgFactory004_guess* owner, int size);
    // EXTERNAL: TITANIUM_EQMAIN 0x100408E0 MsgNode004_guess::Fill004_guess
    // EXTERNAL: TITANIUM 0x00604A30 MsgNode004_guess::Fill004_guess
    void Fill004_guess(const char* first, int firstLen, const char* second, int secondLen);

    char pad000_guess[0x34];            // the whole object is 0x34 bytes
};

// EXTERNAL: TITANIUM_EQMAIN 0x100391F0 SuiteCreateMsg004_guess
// EXTERNAL: TITANIUM 0x00600C60 SuiteCreateMsg004_guess
void* __cdecl SuiteCreateMsg004_guess(const char* data, int length, const char* a, int b);

/* A message factory: max +0x64, limit +0x6C, lock A +0x23C, the free list at +0x374 (head at +0x378). */
struct MsgFactory004_guess
{
    char pad000_guess[0x64];            // 0x00..0x63
    int max_guess;                      // 0x64
    char pad068_guess[0x6C - 0x68];     // 0x68..0x6B
    int limit_guess;                    // 0x6C
    char pad070_guess[0x23C - 0x70];    // 0x70..0x23B
    CriticalSection_guess lock_guess;   // 0x23C
    char pad240_guess[0x374 - 0x240];   // 0x240..0x373
    LinkList004_guess list_guess;       // 0x374

    MsgNode004_guess* Create004_guess(const char* data, int length, const char* a, int b);
};

// FUNCTION: TITANIUM_EQMAIN 0x1003E2D0
// FUNCTION: TITANIUM 0x005E97B0
// Gets a message buffer from the pool, fills it with both chunks, or allocates one off-pool when too large.
MsgNode004_guess* MsgFactory004_guess::Create004_guess(const char* data, int length, const char* a, int b)
{
    if (max_guess > 0) {
        int total = length + b;
        if (total <= limit_guess) {
            CriticalSectionGuard_guess guard(lock_guess);
            MsgNode004_guess* msg = 0;
            LinkList004_guess& list = list_guess;
            if (list.head_guess != 0)
                msg = (MsgNode004_guess*)list.UnlinkNode_guess(list.head_guess);
            if (msg == 0)
                msg = new MsgNode004_guess(this, limit_guess);
            msg->Fill004_guess(data, length, a, b);
            return msg;
        }
    }
    return (MsgNode004_guess*)SuiteCreateMsg004_guess(data, length, a, b);
}

/* The buffer object these two methods belong to: a lock at 0x23C and the node list at 0x360. */
struct PacketPool_guess
{
    char pad_000_guess[0x23C];
    CriticalSection_guess lock_guess;   // 0x23C
    char pad_240_guess[0x120];
    LinkList004_guess list_guess;       // 0x360

    void AddHeadNode_guess(int node);
    void UnlinkNode004_guess(int node);
};

// FUNCTION: TITANIUM_EQMAIN 0x1003E3E0
// FUNCTION: TITANIUM 0x005E98C0
// Registers a buffer at the head of the pool's list while holding the pool lock.
void PacketPool_guess::AddHeadNode_guess(int node)
{
    CriticalSection_guess* lock = &lock_guess;
    lock->Enter_guess();
    *(int*)(list_guess.base_guess + (node + 4)) = list_guess.head_guess;
    if (list_guess.head_guess != 0)
        ((LinkNode004_guess*)(list_guess.base_guess + list_guess.head_guess))->prev_guess = node;
    else
        list_guess.tail_guess = node;
    list_guess.head_guess = node;
    list_guess.count_guess = list_guess.count_guess + 1;
    lock->Leave_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1003E440
// FUNCTION: TITANIUM 0x005E9920
// Unregisters a buffer from the pool's list while holding the pool lock.
void PacketPool_guess::UnlinkNode004_guess(int node)
{
    CriticalSection_guess* lock = &lock_guess;
    lock->Enter_guess();
    list_guess.UnlinkNode_guess(node);
    lock->Leave_guess();
}

/* The payload object a queued packet node carries at +0x08; slot 7 reports its size. */
class PacketBody004_guess
{
public:
    virtual void Slot0_guess();         // 0x00
    virtual void Slot1_guess();         // 0x04
    virtual void Slot2_guess();         // 0x08
    virtual void Slot3_guess();         // 0x0C
    virtual void Slot4_guess();         // 0x10
    virtual void Slot5_guess();         // 0x14
    virtual void Slot6_guess();         // 0x18
    virtual int Size004_guess();        // 0x1C
};

/* A packet waiting in the queue: the payload object at +0x08; its links sit at a queue-given offset. */
struct PacketNode004_guess
{
    char pad_00_guess[0x08];
    PacketBody004_guess* body_guess;    // 0x08
};

/* The queue and its byte counter: lock at 0x240, head/tail at 0x3A0. */
class PacketQueue004_guess
{
public:
    void AppendNode004_guess(PacketNode004_guess* node);

    char pad_000_guess[0x1AC];
    int size_guess;                     // 0x1AC
    char pad_1B0_guess[0x90];
    CriticalSection_guess lock_guess;   // 0x240
    char pad_244_guess[0x15C];
    PacketNode004_guess* head_guess;    // 0x3A0
    PacketNode004_guess* tail_guess;    // 0x3A4
    int link_guess;                     // 0x3A8: link offset inside a node
    int count_guess;                    // 0x3AC
};

// FUNCTION: TITANIUM_EQMAIN 0x1003E470
// FUNCTION: TITANIUM 0x005E9950
// Appends a node to the queue and adds its body size to the queue's running byte total.
void PacketQueue004_guess::AppendNode004_guess(PacketNode004_guess* node)
{
    CriticalSectionGuard_guess guard(lock_guess);
    *(PacketNode004_guess**)((int)node + link_guess) = tail_guess;
    if (tail_guess != 0)
        *(PacketNode004_guess**)((int)tail_guess + link_guess + 4) = node;
    else
        head_guess = node;
    tail_guess = node;
    count_guess++;
    if (node->body_guess != 0)
        size_guess += node->body_guess->Size004_guess();
}

/* The socket driver at a manager's +0x210 (the 12-slot interface of include/suite/net_guess.h); slot 10 sleeps. */
class UdpDriver004_guess
{
public:
    virtual void Slot00_guess();        // 0x00
    virtual void Slot01_guess();        // 0x04
    virtual void Slot02_guess();        // 0x08
    virtual void Slot03_guess();        // 0x0C
    virtual void Slot04_guess();        // 0x10
    virtual void Slot05_guess();        // 0x14
    virtual void Slot06_guess();        // 0x18
    virtual void Slot07_guess();        // 0x1C
    virtual void Slot08_guess();        // 0x20
    virtual void Slot09_guess();        // 0x24
    virtual void Sleep004_guess(int milliseconds);  // 0x28
};

/* The manager behind a connection's +0x14 pointer: its socket driver sits at +0x210. */
struct DriverHost004_guess
{
    char pad_000_guess[0x210];
    UdpDriver004_guess* driver_guess;   // 0x210
};

struct SocketState004_guess;

/* The connection a socket object owns at +0x1B0: close at slot 1, more work at slot 6. Its ctor (VA 0x005E8AD0,
 * tu_003) takes the owning socket and an int; it stores the owner at +0x14 and the int at +0x1C (new 0x20). */
class Connection004_guess
{
public:
    // EXTERNAL: TITANIUM 0x005E8AD0 Connection004_guess::Connection004_guess
    Connection004_guess(SocketState004_guess* owner, int value);
    virtual void Slot0_guess();         // 0x00
    virtual void Close004_guess();      // 0x04
    virtual void Slot2_guess();         // 0x08
    virtual void Slot3_guess();         // 0x0C
    virtual void Slot4_guess();         // 0x10
    virtual void Slot5_guess();         // 0x14
    virtual bool More004_guess();       // 0x18

    char pad_004_guess[0x10];
    DriverHost004_guess* manager_guess; // 0x14
    bool flag_guess;                    // 0x18
    int value_guess;                    // 0x1C
};

/* The socket object that owns such a connection: the int at 0x7C, the pointer at 0x1B0, a lock at 0x238. */
struct SocketState004_guess
{
    char pad_000_guess[0x7C];
    int unk7C_guess;                    // 0x7C
    char pad_080_guess[0x1B0 - 0x80];
    Connection004_guess* conn_guess;    // 0x1B0
    char pad_1B4_guess[0x84];
    CriticalSection_guess lock_guess;   // 0x238

    void Stop004_guess();
    void OpenConn004_guess();
};

// FUNCTION: TITANIUM 0x005E9A00
// Creates the state's connection object if none is open, then lets it initialize.
void SocketState004_guess::OpenConn004_guess()
{
    CriticalSectionGuard_guess guard(lock_guess);
    if (conn_guess == 0) {
        Connection004_guess* conn = new Connection004_guess(this, unk7C_guess);
        conn_guess = conn;
        conn->Slot5_guess();
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1003E520
// FUNCTION: TITANIUM 0x005E9AA0
// Stops the live connection: signals it, waits for the worker to finish, closes and clears it.
void SocketState004_guess::Stop004_guess()
{
    CriticalSectionGuard_guess guard(lock_guess);
    Connection004_guess* conn = conn_guess;
    if (conn != 0) {
        conn->flag_guess = 1;
        while (conn->More004_guess()) {
            DriverHost004_guess* manager = conn->manager_guess;
            manager->driver_guess->Sleep004_guess(10);
        }
        conn_guess->Close004_guess();
        conn_guess = 0;
    }
}

/* An owned object: slot 0 is a virtual, slot 1 a no-argument release call. */
class RelObj_guess
{
public:
    virtual void Slot0_guess();
    virtual void Unhook_guess();
};

/* Two owned objects at +0x04 and +0x08; +0x00 is not read here. */
struct RelPair_guess
{
    int unk00_guess;                    // 0x00
    RelObj_guess* first_guess;          // 0x04
    RelObj_guess* second_guess;         // 0x08
    void ResetBoth_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1003E5D0
// FUNCTION: TITANIUM 0x005E9B50
// Releases both related objects, unhooking each and clearing the pair pointers.
void RelPair_guess::ResetBoth_guess()
{
    if (first_guess) {
        first_guess->Unhook_guess();
        first_guess = 0;
    }
    if (second_guess) {
        second_guess->Unhook_guess();
        second_guess = 0;
    }
}

/* A one-word cell at +0x00; its setter (eqmain 0x10040BF0, defined in tu_005) stores the argument. */
struct Cell10_guess {
    int f00_guess;                      // 0x00
    // EXTERNAL: TITANIUM_EQMAIN 0x10040BF0 Cell10_guess::Set00_guess
    // EXTERNAL: TITANIUM 0x00602EA0 Cell10_guess::Set00_guess
    void Set00_guess(int value);
};

/* A copy of the caller's bytes, owned at +0x08 (size at +0x0C); a cell at +0x10, three words after it. */
struct Blob_guess {
    int f00_guess;                      // 0x00
    int f04_guess;                      // 0x04
    void* buffer_guess;                 // 0x08
    unsigned size_guess;                // 0x0C
    Cell10_guess cell_guess;            // 0x10
    int f14_guess;                      // 0x14
    int f18_guess;                      // 0x18
    int f1C_guess;                      // 0x1C

    Blob_guess(const void* src, unsigned count, int p4, int p5, int p6, int p7);
};

// FUNCTION: TITANIUM_EQMAIN 0x1003E600
// FUNCTION: TITANIUM 0x005E9B80
// Copies count bytes into a new blob and stores four accompanying values with them.
Blob_guess::Blob_guess(const void* src, unsigned count, int p4, int p5, int p6, int p7)
{
    f00_guess = 0;
    f04_guess = 0;
    cell_guess.Set00_guess(0);
    buffer_guess = operator new(count);
    size_guess = count;
    memcpy(buffer_guess, src, count);
    cell_guess.f00_guess = p4;
    f14_guess = p5;
    f18_guess = p6;
    f1C_guess = p7;
}

/* The base of the owned connection: a guarded refcount (its dtor is slot 4) plus three virtuals; holder at +0x10. */
class ConnBase004_guess : public UdpGuardedRefCount_guess
{
public:
    // EXTERNAL: TITANIUM 0x005E4B90 ConnBase004_guess::~ConnBase004_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x1001FEA0 ConnBase004_guess::~ConnBase004_guess
    virtual ~ConnBase004_guess();
    virtual void Slot05_guess();        // 0x14
    virtual bool Slot06_guess();        // 0x18
    virtual void Slot07_guess();        // 0x1C

    void* holder_guess;                 // 0x10
};

/* A refcounted manager: Release at slot 1, its socket driver at +0x210. */
class ConnManager004_guess
{
public:
    virtual void AddRef_guess();        // 0x00
    virtual void Release_guess();       // 0x04
    char pad_004_guess[0x20C];          // 0x04..0x20F
    UdpDriver004_guess* driver_guess;   // 0x210
};

/* The connection object the socket owns (vtable eqgame 0x006678B0): manager at +0x14, flag at +0x18, value at +0x1C. */
// EXTERNAL: TITANIUM 0x006678B0 ??_7ConnDtor004_guess@@6B@
class ConnDtor004_guess : public ConnBase004_guess
{
public:
    // EXTERNAL: TITANIUM 0x005E4B00 ConnDtor004_guess::Slot06_guess
    virtual bool Slot06_guess();        // slot 6 (0x18)
    virtual ~ConnDtor004_guess();

    ConnManager004_guess* manager_guess; // 0x14
    bool flag_guess;                    // 0x18
    int value_guess;                    // 0x1C
};

// FUNCTION: TITANIUM 0x005E9C00
// Tears the connection down: sets the stop flag, waits for the worker, then releases the manager.
ConnDtor004_guess::~ConnDtor004_guess()
{
    flag_guess = true;
    ConnBase004_guess& base_guess = *this;
    while (base_guess.Slot06_guess()) {
        ConnManager004_guess* manager = manager_guess;
        manager->driver_guess->Sleep004_guess(10);
    }
    manager_guess->Release_guess();
}

/* An item kept in an IndexedArray_guess: its slot index at +0x10. */
struct IndexedItem_guess
{
    int unk00_guess[4];                 // 0x00..0x0F
    int index_guess;                    // 0x10
};

/* A 16-byte slot: the item pointer at +0x00. */
struct IndexedSlot_guess
{
    IndexedItem_guess* item_guess;      // 0x00
    int unk04_guess[3];                 // 0x04..0x0F
};

/* An array of slots: data at +0x00, count at +0x08. */
struct IndexedArray_guess
{
    IndexedSlot_guess* data_guess;      // 0x00
    int unk04_guess;                    // 0x04
    int count_guess;                    // 0x08

    // EXTERNAL: TITANIUM_EQMAIN 0x1003A7C0 IndexedArray_guess::Sift_guess
    // EXTERNAL: TITANIUM 0x005E5C80 IndexedArray_guess::Sift_guess
    void Sift_guess(IndexedItem_guess* item);
    IndexedItem_guess* RemoveItem_guess(IndexedItem_guess* item);
};

// FUNCTION: TITANIUM_EQMAIN 0x1003E680
// FUNCTION: TITANIUM 0x005E9C90
// Unlinks every node in the list and unhooks each one.
void LinkList004_guess::UnlinkAll_guess()
{
    RelObj_guess* node = (RelObj_guess*)head_guess;
    while (node) {
        int base = base_guess;
        RelObj_guess* next = (RelObj_guess*)((LinkNode004_guess*)(base + (int)node))->next_guess;
        LinkNode004_guess* n = (LinkNode004_guess*)(base + (int)node);
        if (n->prev_guess == 0)
            head_guess = n->next_guess;
        else
            ((LinkNode004_guess*)(base + n->prev_guess))->next_guess = n->next_guess;
        if (n->next_guess == 0)
            tail_guess = n->prev_guess;
        else
            ((LinkNode004_guess*)(base_guess + n->next_guess))->prev_guess = n->prev_guess;
        n->next_guess = 0;
        n->prev_guess = 0;
        count_guess--;
        node->Unhook_guess();
        node = next;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1003E6F0
// FUNCTION: TITANIUM 0x005E9D00
// Removes an item from the keyed index and restores heap order by moving the last item into its slot.
IndexedItem_guess* IndexedArray_guess::RemoveItem_guess(IndexedItem_guess* item)
{
    if (item->index_guess != -1) {
        count_guess--;
        int i = item->index_guess;
        if (i != count_guess) {
            data_guess[i] = data_guess[count_guess];
            data_guess[i].item_guess->index_guess = i;
            Sift_guess(data_guess[i].item_guess);
        }
        item->index_guess = -1;
    }
    return item;
}


