// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 139 (TU map).
#include "suite/suite.h"

/* One 0x2c-byte row of the global row table: two ints at +0x00 and +0x04, the rest unknown. */
struct SuiteIndexRow_guess {
    int first_guess;            // 0x00
    int second_guess;           // 0x04
    int val08_guess;            // 0x08
    char name_guess[0x20];      // 0x0C..0x2B
};

// The row table at eqgame 0x0066CD78 (eqmain address filled in by the runner).
#define g_suiteIndexRows_guess SUITE_ARRAY(SuiteIndexRow_guess, 0x0066CD78, 0)
// The int lookup table at eqgame 0x0066CD3C (eqmain address filled in by the runner).
#define g_suiteIndexLookup_guess SUITE_ARRAY(int, 0x0066CD3C, 0)
// The int value table at eqgame 0x0066CD28 (eqmain address filled in by the runner).
#define g_suiteValues_guess SUITE_ARRAY(int, 0x0066CD28, 0)
// The shared empty string "" at eqgame 0x0063F53F (eqmain address filled in by the runner).
#define g_emptyStr_guess SUITE_ARRAY(char, 0x0063F53F, 0)

/* Object with 28 ints at +0x00, one per index. */
class SuiteIndexTable_guess
{
public:
    int Row_guess(int i_guess);
    int Value_guess(int i_guess);
    int Lookup_guess(int i_guess);
    int Resolve_guess(int a_guess, int b_guess);
    void Set_guess(int i_guess, int v_guess);
    const char* Name_guess(int i_guess);
    int Base_guess(int i_guess);

private:
    int slot_guess[0x1c];       // 0x00..0x6F
};

// FUNCTION: TITANIUM 0x0060CA30
// Returns the value mapped to a Suite UI index row and choice offset.
int SuiteIndexTable_guess::Resolve_guess(int a_guess, int b_guess)
{
    return g_suiteValues_guess[g_suiteIndexLookup_guess[g_suiteIndexRows_guess[a_guess].first_guess + b_guess]];
}

// FUNCTION: TITANIUM 0x0060CA60
// Returns the number of valid choices for one Suite UI index row.
int SuiteIndexTable_guess::Row_guess(int i_guess)
{
    return g_suiteIndexRows_guess[i_guess].second_guess;
}

// FUNCTION: TITANIUM 0x0060CA70
// Returns the currently stored choice for one Suite UI index row.
int SuiteIndexTable_guess::Value_guess(int i_guess)
{
    int r_guess = 0;
    if (i_guess >= 0 && i_guess < 0x1c)
        r_guess = slot_guess[i_guess];
    return r_guess;
}

// FUNCTION: TITANIUM 0x0060CA90
// Returns the lookup-table index for a Suite UI row's stored choice.
int SuiteIndexTable_guess::Lookup_guess(int i_guess)
{
    int r_guess = 0;
    if (i_guess >= 0 && i_guess < 0x1c)
        r_guess = g_suiteIndexLookup_guess[g_suiteIndexRows_guess[i_guess].first_guess + slot_guess[i_guess]];
    return r_guess;
}

// FUNCTION: TITANIUM 0x0060CAC0
// Stores a Suite UI row's chosen value, defaulting when out of range.
void SuiteIndexTable_guess::Set_guess(int i_guess, int v_guess)
{
    if (i_guess >= 0 && i_guess < 0x1c) {
        slot_guess[i_guess] = g_suiteIndexRows_guess[i_guess].val08_guess;
        if (v_guess >= 0 && v_guess < g_suiteIndexRows_guess[i_guess].second_guess)
            slot_guess[i_guess] = v_guess;
    }
}

// FUNCTION: TITANIUM 0x0060CB00
// Returns the name string for one Suite UI index row.
const char* SuiteIndexTable_guess::Name_guess(int i_guess)
{
    const char* r_guess = g_emptyStr_guess;
    if (i_guess >= 0 && i_guess < 0x1c)
        r_guess = g_suiteIndexRows_guess[i_guess].name_guess;
    return r_guess;
}

// FUNCTION: TITANIUM 0x0060CB20
// Returns the default choice value for one Suite UI index row.
int SuiteIndexTable_guess::Base_guess(int i_guess)
{
    int r_guess = 0;
    if (i_guess >= 0 && i_guess < 0x1c)
        r_guess = g_suiteIndexRows_guess[i_guess].val08_guess;
    return r_guess;
}

// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
void* operator new(unsigned int size);

/* Two bool flags at +0x04 and +0x0C; the source argument is never read. */
class SuiteFlagPair_guess
{
public:
    SuiteFlagPair_guess& Copy_guess(const SuiteFlagPair_guess& source_guess);

private:
    int pad_00_guess;           // 0x00
    bool flagA_guess;           // 0x04
    char pad_05_guess[7];       // 0x05..0x0B
    bool flagB_guess;           // 0x0C
};

// FUNCTION: TITANIUM 0x0060CB40
// Clears both flags in a two-flag Suite UI state pair.
SuiteFlagPair_guess& SuiteFlagPair_guess::Copy_guess(const SuiteFlagPair_guess& source_guess)
{
    flagA_guess = false;
    flagB_guess = false;
    return *this;
}

/* Chained hash node of 0x18 bytes: key at +0x10, chain at +0x14. */
struct SuiteHashNode18_guess
{
    int pad_00_guess[4];                // 0x00..0x0F
    unsigned int key_guess;             // 0x10
    SuiteHashNode18_guess* next_guess;  // 0x14
};

/* Chained hash table: buckets at +0x00, bucket count at +0x04, element count at +0x08, used buckets at +0x0C. */
class SuiteHashTable18_guess
{
public:
    SuiteHashNode18_guess* Insert_guess(unsigned int key_guess);
    void Rehash_guess(int n_guess);

    SuiteHashNode18_guess* Find_guess(unsigned int key_guess) const
    {
        SuiteHashNode18_guess* n_guess = buckets_guess[key_guess % bucketCount_guess];
        while (n_guess != 0) {
            if (n_guess->key_guess == key_guess)
                return n_guess;
            n_guess = n_guess->next_guess;
        }
        return 0;
    }
    SuiteHashNode18_guess* FindNext_guess(SuiteHashNode18_guess* n_guess) const
    {
        unsigned int key_guess = n_guess->key_guess;
        n_guess = n_guess->next_guess;
        while (n_guess != 0) {
            if (n_guess->key_guess == key_guess)
                return n_guess;
            n_guess = n_guess->next_guess;
        }
        return 0;
    }

private:
    SuiteHashNode18_guess** buckets_guess;  // 0x00
    unsigned int bucketCount_guess;         // 0x04
    int count_guess;                        // 0x08
    int used_guess;                         // 0x0C
};

// FUNCTION: TITANIUM 0x0060CB50
SuiteHashNode18_guess* SuiteHashTable18_guess::Insert_guess(unsigned int key_guess)
{
    SuiteHashNode18_guess* node_guess = new SuiteHashNode18_guess;
    node_guess->key_guess = key_guess;
    unsigned int slot_guess = key_guess % bucketCount_guess;
    SuiteHashNode18_guess* head_guess = buckets_guess[slot_guess];
    if (head_guess == 0) {
        node_guess->next_guess = head_guess;
        buckets_guess[slot_guess] = node_guess;
        used_guess++;
    } else {
        node_guess->next_guess = head_guess;
        buckets_guess[slot_guess] = node_guess;
    }
    count_guess++;
    return node_guess;
}

/* Chained hash node of 0x10 bytes: key at +0x08, chain at +0x0C. */
struct SuiteHashNode16_guess
{
    int pad_00_guess[2];                // 0x00..0x07
    unsigned int key_guess;             // 0x08
    SuiteHashNode16_guess* next_guess;  // 0x0C
};

/* The same table layout as SuiteHashTable18_guess, holding 0x10-byte nodes. */
class SuiteHashTable16_guess
{
public:
    SuiteHashNode16_guess* Insert_guess(unsigned int key_guess);

    SuiteHashNode16_guess* Find_guess(unsigned int key_guess) const
    {
        SuiteHashNode16_guess* n_guess = buckets_guess[key_guess % bucketCount_guess];
        while (n_guess != 0) {
            if (n_guess->key_guess == key_guess)
                return n_guess;
            n_guess = n_guess->next_guess;
        }
        return 0;
    }
    SuiteHashNode16_guess* FindNext_guess(SuiteHashNode16_guess* n_guess) const
    {
        unsigned int key_guess = n_guess->key_guess;
        n_guess = n_guess->next_guess;
        while (n_guess != 0) {
            if (n_guess->key_guess == key_guess)
                return n_guess;
            n_guess = n_guess->next_guess;
        }
        return 0;
    }

private:
    SuiteHashNode16_guess** buckets_guess;  // 0x00
    unsigned int bucketCount_guess;         // 0x04
    int count_guess;                        // 0x08
    int used_guess;                         // 0x0C
};

// FUNCTION: TITANIUM 0x0060CBA0
SuiteHashNode16_guess* SuiteHashTable16_guess::Insert_guess(unsigned int key_guess)
{
    SuiteHashNode16_guess* node_guess = new SuiteHashNode16_guess;
    node_guess->key_guess = key_guess;
    unsigned int slot_guess = key_guess % bucketCount_guess;
    SuiteHashNode16_guess* head_guess = buckets_guess[slot_guess];
    if (head_guess == 0) {
        node_guess->next_guess = head_guess;
        buckets_guess[slot_guess] = node_guess;
        used_guess++;
    } else {
        node_guess->next_guess = head_guess;
        buckets_guess[slot_guess] = node_guess;
    }
    count_guess++;
    return node_guess;
}

// Prime test by trial division (0x0042426A, defined in tu_016).
// EXTERNAL: TITANIUM 0x0042426A PassesPrimeScreen_guess
char __cdecl PassesPrimeScreen_guess(int value_guess);

// Global operator delete (0x0060D0D5), declared without <new>.
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* p_guess);

// Rehash: n becomes the next odd prime >= n; every node moves to key % count in a new bucket array.
// FUNCTION: TITANIUM 0x0060CBF0
// Rebuilds a Suite UI hash table at a new bucket count and re-links existing entries.
void SuiteHashTable18_guess::Rehash_guess(int n_guess)
{
    SuiteHashNode18_guess** old_guess = buckets_guess;
    int oldCount_guess = bucketCount_guess;
    if (n_guess % 2 == 0)
    {
        n_guess++;
    }
    while (PassesPrimeScreen_guess(n_guess) == 0)
    {
        n_guess += 2;
    }
    bucketCount_guess = n_guess;
    buckets_guess = (SuiteHashNode18_guess**)operator new(n_guess * 4);
    memset(buckets_guess, 0, bucketCount_guess * 4);
    used_guess = 0;
    if (count_guess > 0 && oldCount_guess > 0)
    {
        int i_guess = 0;
        do
        {
            SuiteHashNode18_guess* node_guess = old_guess[i_guess];
            while (node_guess != 0)
            {
                SuiteHashNode18_guess* cur_guess = node_guess;
                SuiteHashNode18_guess** link_guess = &cur_guess->next_guess;
                node_guess = *link_guess;
                unsigned int slot_guess = cur_guess->key_guess % bucketCount_guess;
                SuiteHashNode18_guess* head_guess = buckets_guess[slot_guess];
                if (head_guess == 0)
                {
                    *link_guess = head_guess;
                    buckets_guess[slot_guess] = cur_guess;
                    used_guess++;
                }
                else
                {
                    *link_guess = head_guess;
                    buckets_guess[slot_guess] = cur_guess;
                }
            }
        } while (++i_guess < oldCount_guess);
    }
    operator delete(old_guess);
}

/* Table entry of 0x18 bytes as the pair fills it: ints at +0x00, +0x04, +0x08 and a flag byte at +0x0C. */
struct SuiteEntry18_guess
{
    int val00_guess;            // 0x00
    int val04_guess;            // 0x04
    int val08_guess;            // 0x08
    char flag0C_guess;          // 0x0C
};

/* Table entry of 0x10 bytes: ints at +0x00 and +0x04. */
struct SuiteEntry16_guess
{
    int val00_guess;            // 0x00
    int val04_guess;            // 0x04
};

/* Two chained hash tables: the 0x18-node table at +0x00, the 0x10-node table at +0x08. */
class SuiteTablePair_guess
{
public:
    SuiteEntry18_guess* Find18_guess(unsigned int key_guess, int v_guess);
    SuiteEntry16_guess* Find16_guess(unsigned int key_guess, int v_guess);
    void Add18_guess(int a_guess, unsigned int key_guess, int v_guess, char f_guess);
    void Set18_guess(int a_guess, unsigned int key_guess, int v_guess);
    void Set16_guess(int a_guess, unsigned int key_guess, int v_guess);

private:
    SuiteHashTable18_guess* table00_guess;      // 0x00
    int pad04_guess;                            // 0x04
    SuiteHashTable16_guess* table08_guess;      // 0x08
};

// FUNCTION: TITANIUM 0x0060CCE0
SuiteEntry18_guess* SuiteTablePair_guess::Find18_guess(unsigned int key_guess, int v_guess)
{
    for (SuiteHashNode18_guess* n_guess = table00_guess->Find_guess(key_guess); n_guess != 0;
         n_guess = table00_guess->FindNext_guess(n_guess)) {
        if (n_guess->pad_00_guess[0] == v_guess)
            return (SuiteEntry18_guess*)n_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x0060CD40
SuiteEntry16_guess* SuiteTablePair_guess::Find16_guess(unsigned int key_guess, int v_guess)
{
    for (SuiteHashNode16_guess* n_guess = table08_guess->Find_guess(key_guess); n_guess != 0;
         n_guess = table08_guess->FindNext_guess(n_guess)) {
        if (n_guess->pad_00_guess[0] == v_guess)
            return (SuiteEntry16_guess*)n_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x0060CDA0
// Adds or updates a larger Suite UI entry, storing its second payload word and a flag.
void SuiteTablePair_guess::Add18_guess(int a_guess, unsigned int key_guess, int v_guess, char f_guess)
{
    SuiteEntry18_guess* e_guess = Find18_guess(key_guess, v_guess);
    if (e_guess == 0) {
        e_guess = (SuiteEntry18_guess*)table00_guess->Insert_guess(key_guess);
        e_guess->val00_guess = v_guess;
        e_guess->val08_guess = 0;
    }
    e_guess->val04_guess = a_guess;
    e_guess->flag0C_guess = f_guess;
}

// FUNCTION: TITANIUM 0x0060CDE0
// Stores a value in the third payload word of a keyed Suite UI entry, creating it if needed.
void SuiteTablePair_guess::Set18_guess(int a_guess, unsigned int key_guess, int v_guess)
{
    SuiteEntry18_guess* e_guess = Find18_guess(key_guess, v_guess);
    if (e_guess != 0) {
        e_guess->val08_guess = a_guess;
        return;
    }
    e_guess = (SuiteEntry18_guess*)table00_guess->Insert_guess(key_guess);
    e_guess->val00_guess = v_guess;
    e_guess->val04_guess = 0;
    e_guess->flag0C_guess = 0;
    e_guess->val08_guess = a_guess;
}

// FUNCTION: TITANIUM 0x0060CE30
// Stores a value in the second payload word of a compact Suite UI entry, creating it if needed.
void SuiteTablePair_guess::Set16_guess(int a_guess, unsigned int key_guess, int v_guess)
{
    SuiteEntry16_guess* e_guess = Find16_guess(key_guess, v_guess);
    if (e_guess != 0) {
        e_guess->val04_guess = a_guess;
        return;
    }
    e_guess = (SuiteEntry16_guess*)table08_guess->Insert_guess(key_guess);
    e_guess->val00_guess = v_guess;
    e_guess->val04_guess = a_guess;
}

/* Chain array with the layout of ChainArray5EE660_guess in tu_g133 (only Clear is used here). */
struct ChainArray5EE660_guess {
    int* entries_guess;         // 0x00
    int count_guess;            // 0x04
    int activeCount_guess;      // 0x08
    int nodeCount_guess;        // 0x0C

    ChainArray5EE660_guess() : entries_guess(0), count_guess(0), activeCount_guess(0), nodeCount_guess(0) { Rehash_guess(0x40); }
    // EXTERNAL: TITANIUM 0x0060CBF0 ChainArray5EE660_guess::Rehash_guess
    void Rehash_guess(int n_guess);

    // EXTERNAL: TITANIUM 0x005EDB70 ChainArray5EE660_guess::Clear_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10016B40 ChainArray5EE660_guess::Clear_guess
    void Clear_guess();
};

/* Chain array cleared by 0x005ED940 (ChainArray5EE5B0_guess in tu_g133); 0x10 bytes, four ints zeroed by the ctor. */
struct ChainArray5EE5B0_guess {
    int* entries_guess;         // 0x00
    int count_guess;            // 0x04
    int activeCount_guess;      // 0x08
    int nodeCount_guess;        // 0x0C

    ChainArray5EE5B0_guess() : entries_guess(0), count_guess(0), activeCount_guess(0), nodeCount_guess(0) { Rehash_guess(0x40); }
    // EXTERNAL: TITANIUM 0x005ED990 ChainArray5EE5B0_guess::Rehash_guess
    void Rehash_guess(int n_guess);

    // EXTERNAL: TITANIUM 0x005ED940 ChainArray5EE5B0_guess::Clear_guess
    void Clear_guess();
};

/* Magic service: chain pointers at +0x00 and +0x08, bool flags at +0x04 and +0x0C. */
struct EffectNode_guess;

struct MagicService_guess {
    ChainArray5EE660_guess* chain00_guess;  // 0x00
    bool flag04_guess;                       // 0x04
    ChainArray5EE5B0_guess* chain08_guess;  // 0x08
    bool flag0C_guess;                       // 0x0C

    char HasEffect_guess(int value_guess, int zero_guess);
    // EXTERNAL: TITANIUM 0x0060CCE0 MagicService_guess::FindEffect_guess
    EffectNode_guess* FindEffect_guess(int value_guess, int zero_guess);
    void Init_guess();
    void Clear_guess();
    void Create_guess();
    void Destroy_guess();
};

/* Node found by 0x0060CCE0: a flag byte at +0x0C. */
struct EffectNode_guess {
    int pad_00_guess[3];        // 0x00..0x0B
    char flag0C_guess;          // 0x0C
};

// FUNCTION: TITANIUM 0x0060CF00
// Reports the stored flag of a matching keyed effect entry.
char MagicService_guess::HasEffect_guess(int value_guess, int zero_guess)
{
    char r_guess = 0;
    EffectNode_guess* node_guess = FindEffect_guess(value_guess, zero_guess);
    if (node_guess != 0)
        r_guess = node_guess->flag0C_guess;
    return r_guess;
}

// FUNCTION: TITANIUM 0x0060CF30
// Clears the first of the two effect chains held by the effect service.
void MagicService_guess::Clear_guess()
{
    chain00_guess->Clear_guess();
}

// FUNCTION: TITANIUM 0x0060CF40
// Clears the second of the two effect chains held by the effect service.
void MagicService_guess::Init_guess()
{
    chain08_guess->Clear_guess();
}

// FUNCTION: TITANIUM 0x0060CF50
// Allocates both effect chains for the effect service and clears their active flags.
void MagicService_guess::Create_guess()
{
    chain00_guess = new ChainArray5EE660_guess();
    flag04_guess = false;
    chain08_guess = new ChainArray5EE5B0_guess();
    flag0C_guess = false;
}

// FUNCTION: TITANIUM 0x0060D020
// Frees both effect chains of the effect service and nulls its chain pointers.
void MagicService_guess::Destroy_guess()
{
    ChainArray5EE660_guess* p00_guess = chain00_guess;
    if (p00_guess != 0) {
        p00_guess->Clear_guess();
        operator delete(p00_guess->entries_guess);
        operator delete(p00_guess);
        chain00_guess = 0;
    }
    ChainArray5EE5B0_guess* p08_guess = chain08_guess;
    if (p08_guess != 0) {
        p08_guess->Clear_guess();
        operator delete(p08_guess->entries_guess);
        operator delete(p08_guess);
        chain08_guess = 0;
    }
}

// Rehash: n becomes the next odd prime >= n; every node moves to key % count in a new bucket array.

/* Table views for the lookups below: buckets at +0x00, bucket count at +0x04 (the layouts of the tables above). */
struct SuiteHashView18_guess {
    SuiteHashNode18_guess** buckets_guess;  // 0x00
    unsigned int bucketCount_guess;         // 0x04
};

struct SuiteHashView16_guess {
    SuiteHashNode16_guess** buckets_guess;  // 0x00
    unsigned int bucketCount_guess;         // 0x04
};

/* Holder of the 0x10-node table at +0x08. */
struct SuiteHolder16_guess {
    int pad_00_guess[2];                    // 0x00..0x07
    SuiteHashView16_guess* table_guess;     // 0x08
};

class SuiteLookup_guess
{
public:
    SuiteHashNode18_guess* Find18_guess(SuiteHashView18_guess** holder_guess, unsigned int key_guess);
    SuiteHashNode16_guess* Find16_guess(SuiteHolder16_guess* holder_guess, unsigned int key_guess);
    // Calls to the two helpers above: the same VAs by marker, so /O2 keeps the call (a defined helper is inlined).
    // EXTERNAL: TITANIUM 0x0060CCE0 SuiteLookup_guess::Find18Call_guess
    SuiteHashNode18_guess* Find18Call_guess(SuiteHashView18_guess** holder_guess, unsigned int key_guess);
    // EXTERNAL: TITANIUM 0x0060CD40 SuiteLookup_guess::Find16Call_guess
    SuiteHashNode16_guess* Find16Call_guess(SuiteHolder16_guess* holder_guess, unsigned int key_guess);
    int Get4_guess(SuiteHashView18_guess** holder_guess, unsigned int key_guess);
    int Get8_guess(SuiteHashView18_guess** holder_guess, unsigned int key_guess);
    int Get4Of16_guess(SuiteHolder16_guess* holder_guess, unsigned int key_guess);
};



// FUNCTION: TITANIUM 0x0060CE70
int SuiteLookup_guess::Get4_guess(SuiteHashView18_guess** holder_guess, unsigned int key_guess)
{
    int r_guess = 0;
    SuiteHashNode18_guess* node_guess = Find18Call_guess(holder_guess, key_guess);
    if (node_guess != 0)
        r_guess = node_guess->pad_00_guess[1];
    return r_guess;
}


// FUNCTION: TITANIUM 0x0060CEA0
int SuiteLookup_guess::Get8_guess(SuiteHashView18_guess** holder_guess, unsigned int key_guess)
{
    int r_guess = 0;
    SuiteHashNode18_guess* node_guess = Find18Call_guess(holder_guess, key_guess);
    if (node_guess != 0)
        r_guess = node_guess->pad_00_guess[2];
    return r_guess;
}


// FUNCTION: TITANIUM 0x0060CED0
int SuiteLookup_guess::Get4Of16_guess(SuiteHolder16_guess* holder_guess, unsigned int key_guess)
{
    int r_guess = 0;
    SuiteHashNode16_guess* node_guess = Find16Call_guess(holder_guess, key_guess);
    if (node_guess != 0)
        r_guess = node_guess->pad_00_guess[1];
    return r_guess;
}
