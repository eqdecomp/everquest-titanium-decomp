// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 4: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"

// The login screen object (tu_003). Its ctor stores this vtable, then runs the cleanup owner's Setup.
// EXTERNAL: TITANIUM_EQMAIN 0x100B85C8 ??_7LoginScreen_guess@@6B@
struct LoginScreen_guess {
    virtual ~LoginScreen_guess() {}
    LoginScreen_guess();
};

// The owner of the login screen's cleanup (tu_003).
struct LoginCleanup_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100048A0 LoginCleanup_guess::Setup_guess
    void Setup_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10004900
// Default constructor for the login screen; delegates all initialization to its Setup routine.
LoginScreen_guess::LoginScreen_guess() {
    reinterpret_cast<LoginCleanup_guess*>(this)->Setup_guess();
}

// A CXStr seen as a slice source (CXStr::Right).
struct StrSlice_guess {
    CStrRep* rep_guess;
    int Length_guess() { return rep_guess ? rep_guess->length : 0; }
    // EXTERNAL: TITANIUM_EQMAIN 0x10044960 StrSlice_guess::Mid_guess
    CXStr Mid_guess(int start_guess, int count_guess);
    CXStr Right_guess(int count_guess);
};

// The last `count_guess` characters (the whole string when it is shorter).
// FUNCTION: TITANIUM_EQMAIN 0x10004920
// Returns the last count characters of a string, or the whole string when count is too large.
CXStr StrSlice_guess::Right_guess(int count_guess) {
    if (count_guess >= Length_guess()) {
        return Mid_guess(0, 0xffff);
    }
    return Mid_guess(Length_guess() - count_guess, 0xffff);
}

// Four string members, destroyed in reverse declaration order.
struct StrGroup_guess {
    CXStr str_00_guess;   // +0x00
    CXStr str_04_guess;   // +0x04
    CXStr str_08_guess;   // +0x08
    CXStr str_0c_guess;   // +0x0C
    ~StrGroup_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10004980
// Empty destructor for the four-string group record; it does nothing itself.
StrGroup_guess::~StrGroup_guess() {}

// A node whose value sits 4 bytes in.
struct Node_guess {
    int link_guess;
    int value_guess;
};

// The owner keeps its node pointer at +0x18.
struct NodeOwner_guess {
    int pad_guess[6];
    Node_guess* node_guess; // +0x18
    int* Value_guess();
};

#define g_sentinel_guess EQ_GLOBAL(int, 0x100F96FC)
#define g_emptyName_guess EQ_GLOBAL(CXStr, 0x100F96FC)

// FUNCTION: TITANIUM_EQMAIN 0x10004A30
// Returns the node's stored integer, or the shared sentinel value when the node pointer is null.
int* NodeOwner_guess::Value_guess() {
    if (node_guess != 0) {
        return &node_guess->value_guess;
    }
    return &g_sentinel_guess;
}

// A string node: the text at +0x00, the next node at +0x04.
struct HashChain_guess {
    CXStr text_guess;             // +0x00
    HashChain_guess* next_guess;  // +0x04
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 HashChain_guess::Match_guess
    int Match_guess(const CXStr& key_guess);
};

// A bucket node: the chain at +0x00, the hash at +0x04, the next node at +0x08.
struct HashEntry_guess {
    HashChain_guess* value_guess;  // +0x00
    unsigned int hash_guess;       // +0x04
    HashEntry_guess* next_guess;   // +0x08
    // The next entry after this one with the given hash, or 0.
    HashEntry_guess* FindNext_guess(unsigned int key_guess) {
        for (HashEntry_guess* node_guess = next_guess; node_guess != 0; node_guess = node_guess->next_guess) {
            if (node_guess->hash_guess == key_guess) {
                return node_guess;
            }
        }
        return 0;
    }
};

// Bucket table: the bucket array at +0x08, the bucket count at +0x0C.
struct HashTable_guess {
    int pad_00_guess[2];
    HashEntry_guess** buckets_guess;  // +0x08
    unsigned int count_guess;         // +0x0C
};

// CXStr member calls on a by-value key.
struct CXStrKey_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044DA0 CXStrKey_guess::Unshare_guess
    void Unshare_guess();
};

// Hash of a CXStr key, unsharing it first when the flag is set.
// EXTERNAL: TITANIUM_EQMAIN 0x100207B0 HashCXStr_guess
unsigned int HashCXStr_guess(CXStr* text_guess, int unshare_guess);

// The lookup owner (a method that never reads `this`).
struct Finder_guess {
    HashChain_guess* Find_guess(HashTable_guess* table_guess, CXStr key_guess);
};

// Bucket map: the bucket array at +0x04, the bucket count at +0x08.
struct HashMap_guess {
    int pad_00_guess;
    HashEntry_guess** buckets_guess;  // +0x04
    unsigned int count_guess;         // +0x08
};

// The same lookup over a HashMap_guess.
struct MapFinder_guess {
    HashChain_guess* Find_guess(HashMap_guess* map_guess, CXStr key_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10004C40
// Searches an external string hash table for a key and returns the chained value record, or null.
HashChain_guess* Finder_guess::Find_guess(HashTable_guess* table_guess, CXStr key_guess) {
    if (table_guess != 0) {
        ((CXStrKey_guess&)key_guess).Unshare_guess();
        unsigned int hash_guess = HashCXStr_guess(&key_guess, 1);
        HashEntry_guess* node_guess = table_guess->buckets_guess[hash_guess % table_guess->count_guess];
        while (node_guess != 0) {
            if (node_guess->hash_guess == hash_guess) {
                HashEntry_guess* cur_guess = node_guess;
                do {
                    HashChain_guess* value_guess = cur_guess->value_guess;
                    unsigned int key2_guess = cur_guess->hash_guess;
                    cur_guess = cur_guess->FindNext_guess(key2_guess);
                    if (value_guess != 0 && value_guess->Match_guess(key_guess)) {
                        return value_guess;
                    }
                } while (cur_guess != 0);
                break;
            }
            node_guess = node_guess->next_guess;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10004D40
// Searches the inner string map of a two-level lookup for a key and returns its record, or null.
HashChain_guess* MapFinder_guess::Find_guess(HashMap_guess* map_guess, CXStr key_guess) {
    if (map_guess != 0) {
        ((CXStrKey_guess&)key_guess).Unshare_guess();
        unsigned int hash_guess = HashCXStr_guess(&key_guess, 1);
        HashEntry_guess* node_guess = map_guess->buckets_guess[hash_guess % map_guess->count_guess];
        while (node_guess != 0) {
            if (node_guess->hash_guess == hash_guess) {
                HashEntry_guess* cur_guess = node_guess;
                do {
                    HashChain_guess* value_guess = cur_guess->value_guess;
                    unsigned int key2_guess = cur_guess->hash_guess;
                    cur_guess = cur_guess->FindNext_guess(key2_guess);
                    if (value_guess != 0 && value_guess->Match_guess(key_guess)) {
                        return value_guess;
                    }
                } while (cur_guess != 0);
                break;
            }
            node_guess = node_guess->next_guess;
        }
    }
    return 0;
}

// A chained node: the hash key at +4, the chain link at +8.
struct ChainNode_guess {
    int pad_00_guess;
    unsigned key_04_guess;
    ChainNode_guess* next_08_guess;
};

// Trial division prime test (tu_000).
// EXTERNAL: TITANIUM_EQMAIN 0x10001070 IsPrime_guess
bool IsPrime_guess(int n_guess);

struct StrPairTable_guess;
struct StrTable_guess;

// Bucket table owner: the bucket array sits at +0x00, the bucket count at +0x04, the item count at +0x08.
struct BucketOwner_guess {
    ChainNode_guess** buckets_00;
    int bucket_count_04;
    int count_08;
    int used_0c;
    // EXTERNAL: TITANIUM_EQMAIN 0x10016B40 BucketOwner_guess::Clear_guess
    void Clear_guess();
    void Destroy_guess();
    void Rehash_guess(int n_guess);
    // Looks up the value whose name equals the key: the chain with the key's hash, then Match on each value.
    HashChain_guess* Find_guess(CXStr key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1000A150 BucketOwner_guess::Insert_guess
    void Insert_guess(void* const& value_guess, unsigned int hash_guess);
    // Adds the pair under its flow name (defined before AddEvent_guess).
    void AddPair_guess(StrPairTable_guess* pair_guess, CXStr& key1_guess, CXStr& key2_guess);
    // Push a node onto the front of its bucket.
    void Link_guess(ChainNode_guess* node) {
        unsigned h = node->key_04_guess % bucket_count_04;
        if (buckets_00[h] == 0) {
            node->next_08_guess = buckets_00[h];
            buckets_00[h] = node;
            used_0c++;
        } else {
            node->next_08_guess = buckets_00[h];
            buckets_00[h] = node;
        }
    }
};

// Rehash into a new prime bucket count of at least n_guess; relinks every node.
// FUNCTION: TITANIUM_EQMAIN 0x10004A50
// Resizes the hash table to the next prime size at or above n, then relinks all entries.
void BucketOwner_guess::Rehash_guess(int n_guess) {
    ChainNode_guess** old_buckets = buckets_00;
    int old_count = bucket_count_04;
    if (n_guess % 2 == 0) {
        n_guess++;
    }
    while (!IsPrime_guess(n_guess)) {
        n_guess += 2;
    }
    bucket_count_04 = n_guess;
    buckets_00 = (ChainNode_guess**)operator new(bucket_count_04 * 4);
    memset(buckets_00, 0, bucket_count_04 * 4);
    used_0c = 0;
    if (count_08 > 0 && old_count > 0) {
        int i = 0;
        do {
            ChainNode_guess* node = old_buckets[i];
            while (node != 0) {
                ChainNode_guess* cur = node;
                node = node->next_08_guess;
                Link_guess(cur);
            }
        } while (++i < old_count);
    }
    delete old_buckets;
}

// FUNCTION: TITANIUM_EQMAIN 0x10004E40
// Destroys the hash table: clears every entry and frees the bucket array.
void BucketOwner_guess::Destroy_guess() {
    Clear_guess();
    delete buckets_00;
}

// FUNCTION: TITANIUM_EQMAIN 0x10004B40
// Searches this table's own buckets for a key and returns the matching chained record, or null.
HashChain_guess* BucketOwner_guess::Find_guess(CXStr key_guess) {
    ((CXStrKey_guess&)key_guess).Unshare_guess();
    unsigned int hash_guess = HashCXStr_guess(&key_guess, 1);
    HashEntry_guess* cur_guess = (HashEntry_guess*)buckets_00[hash_guess % bucket_count_04];
    while (cur_guess != 0 && cur_guess->hash_guess != hash_guess) {
        cur_guess = cur_guess->next_guess;
    }
    if (cur_guess != 0) {
        HashEntry_guess* node_guess = cur_guess;
        do {
            HashChain_guess* value_guess = node_guess->value_guess;
            unsigned int h_guess = node_guess->hash_guess;
            node_guess = node_guess->FindNext_guess(h_guess);
            if (value_guess != 0 && value_guess->Match_guess(key_guess)) {
                return value_guess;
            }
        } while (node_guess != 0);
    }
    return 0;
}

// A bucket table with 100 starting buckets and three more fields after it.
struct BucketTable_guess {
    BucketOwner_guess table_00_guess;  // +0x00
    int field_10_guess;                // +0x10
    int field_14_guess;                // +0x14
    HashChain_guess* field_18_guess;   // +0x18
    BucketTable_guess();
    // Looks up the key; a hit replaces the value at +0x18.
    void Select_guess(CXStr key_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10004FF0
// Creates an empty lookup table with a prime bucket count near 100 and clears its selection fields.
BucketTable_guess::BucketTable_guess() {
    table_00_guess.buckets_00 = 0;
    table_00_guess.bucket_count_04 = 0;
    table_00_guess.count_08 = 0;
    table_00_guess.used_0c = 0;
    table_00_guess.Rehash_guess(100);
    field_10_guess = 0;
    field_14_guess = 0;
    field_18_guess = 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10005020
// Selects the record matching a key and makes it the table's current record; a miss changes nothing.
void BucketTable_guess::Select_guess(CXStr key_guess) {
    HashChain_guess* found_guess = table_00_guess.Find_guess(key_guess);
    if (found_guess != 0) {
        field_18_guess = found_guess;
    }
}

// A bucket table that starts with 5 buckets.
struct SmallBuckets_guess : BucketOwner_guess {
    SmallBuckets_guess() {
        buckets_00 = 0;
        bucket_count_04 = 0;
        count_08 = 0;
        used_0c = 0;
        Rehash_guess(5);
    }
    // Table add (defined before AddEvent_guess).
    void AddTable_guess(StrTable_guess* table_guess, CXStr& key3_guess);
};

// A string key followed by a 5-bucket table.
struct StrTable_guess {
    CXStr name_00_guess;                // +0x00
    SmallBuckets_guess table_04_guess;  // +0x04
    StrTable_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10004E60
// Empty constructor for a string table that the flow loader fills in after creation.
StrTable_guess::StrTable_guess() {}

// Two string keys followed by a 5-bucket table.
struct StrPairTable_guess {
    CXStr name_00_guess;                // +0x00
    CXStr name_04_guess;                // +0x04
    SmallBuckets_guess table_08_guess;  // +0x08
    StrPairTable_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10004EB0
// Empty constructor for a flow/screen pair record that the flow loader fills in afterwards.
StrPairTable_guess::StrPairTable_guess() {}

// A node: the value at +0x00 (a string group), the key at +0x04, the next node at +0x08.
struct DtorNode_guess {
    StrGroup_guess* value_00;
    unsigned int key_04;
    DtorNode_guess* next_08;
};

// Bucket table at +0x04 of its owner: buckets at +0x00, count at +0x04. Its dtor clears the nodes, then frees the array.
struct DtorTable_guess {
    DtorNode_guess** buckets_00;
    int bucket_count_04;
    int pad_08;
    int used_0c;
    // EXTERNAL: TITANIUM_EQMAIN 0x10016B40 DtorTable_guess::Clear_guess
    void Clear_guess();
    // The first node at or after bucket h (h is left at that bucket), or 0.
    DtorNode_guess* NextNode_guess(int& h_guess) {
        for (; h_guess < bucket_count_04; ++h_guess) {
            DtorNode_guess* p_guess = buckets_00[h_guess];
            if (p_guess != 0) {
                return p_guess;
            }
        }
        return 0;
    }
    ~DtorTable_guess() {
        Clear_guess();
        delete buckets_00;
    }
};

// A string at +0x00, then the bucket table at +0x04.
struct DtorMap_guess {
    CXStr name_00_guess;             // +0x00
    DtorTable_guess table_04_guess;  // +0x04
    ~DtorMap_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10004F10
// Destructor that walks the event table and deletes every stored four-string group.
DtorMap_guess::~DtorMap_guess() {
    DtorTable_guess* tbl_guess = &table_04_guess;
    DtorNode_guess* node_guess = 0;
    int i_guess = 0;
    if (tbl_guess->bucket_count_04 > 0) {
        DtorNode_guess** p_guess = tbl_guess->buckets_00;
        do {
            node_guess = *p_guess;
            if (node_guess != 0) {
                break;
            }
            ++i_guess;
            ++p_guess;
        } while (i_guess < tbl_guess->bucket_count_04);
    }
    while (node_guess != 0) {
        unsigned int key_guess = node_guess->key_04;
        StrGroup_guess* value_guess = node_guess->value_00;
        node_guess = node_guess->next_08;
        int h_guess = key_guess % tbl_guess->bucket_count_04;
        if (node_guess == 0) {
            ++h_guess;
            node_guess = tbl_guess->NextNode_guess(h_guess);
        }
        if (value_guess != 0) {
            delete value_guess;
        }
    }
}

// A looked-up node carries the value at +0x08.
struct ValueNode_guess : HashChain_guess {
    int value_08_guess;   // +0x08
};

// A looked-up node carrying a pair; the second value sits at +0x0C.
struct PairNode_guess : HashChain_guess {
    int first_08_guess;   // +0x08
    int second_0c_guess;  // +0x0C
};

// Two-level map: the outer table pointer sits at +0x18.
struct DoubleMap_guess {
    int pad_00_guess[6];
    HashTable_guess* table_18_guess;  // +0x18
    int* Lookup_guess(CXStr key1_guess, CXStr key2_guess);
    int* Lookup2_guess(CXStr key1_guess, CXStr key2_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10005460
// Two-key lookup returning the integer stored for the pair, or the shared sentinel when absent.
int* DoubleMap_guess::Lookup_guess(CXStr key1_guess, CXStr key2_guess) {
    if (table_18_guess != 0) {
        HashChain_guess* chain_guess = ((Finder_guess*)this)->Find_guess(table_18_guess, key1_guess);
        if (chain_guess != 0) {
            ValueNode_guess* value_guess =
                static_cast<ValueNode_guess*>(((MapFinder_guess*)this)->Find_guess((HashMap_guess*)chain_guess, key2_guess));
            if (value_guess != 0) {
                return &value_guess->value_08_guess;
            }
        }
    }
    return &g_sentinel_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x100055A0
// Two-key lookup returning the second integer of a stored pair, or the shared sentinel when absent.
int* DoubleMap_guess::Lookup2_guess(CXStr key1_guess, CXStr key2_guess) {
    if (table_18_guess != 0) {
        HashChain_guess* chain_guess = ((Finder_guess*)this)->Find_guess(table_18_guess, key1_guess);
        if (chain_guess != 0) {
            PairNode_guess* value_guess =
                static_cast<PairNode_guess*>(((MapFinder_guess*)this)->Find_guess((HashMap_guess*)chain_guess, key2_guess));
            if (value_guess != 0) {
                return &value_guess->second_0c_guess;
            }
        }
    }
    return &g_sentinel_guess;
}

// An XML element: its name CXStr at +0x00, attributes and children reached through its methods.
struct XmlNode_guess : CXStrKey_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 XmlNode_guess::IsType_guess
    int IsType_guess(const char* type_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10021150 XmlNode_guess::Attr_guess
    CXStr* Attr_guess(CXStr key_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10021270 XmlNode_guess::FirstChild_guess
    XmlNode_guess* FirstChild_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100212A0 XmlNode_guess::NextChild_guess
    XmlNode_guess* NextChild_guess();
};

// The document's top-level element list: 0x18 bytes, built by its ctor from one 4-byte argument.
struct XmlDoc_guess {
    int pad_00_guess[6];
    // EXTERNAL: TITANIUM_EQMAIN 0x10021F90 XmlDoc_guess::XmlDoc_guess
    XmlDoc_guess(int arg_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10021410 XmlDoc_guess::First_guess
    XmlNode_guess* First_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10021440 XmlDoc_guess::Next_guess
    XmlNode_guess* Next_guess();
};

// CXStr parsing members.
struct StrParse_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043990 StrParse_guess::Find_guess
    bool Find_guess(char c_guess, int* pos_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10001040 StrParse_guess::Left_guess
    CXStr Left_guess(int count_guess);
};

struct Settings_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001B5D0 Settings_guess::GetString_guess
    CXStr GetString_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, bool add_guess);
};

#define g_settings_guess EQ_GLOBAL(Settings_guess, 0x100F967C)

// The login flow table: flows by name, the start flow's name, the parsed document, the current flow.
struct FlowTable_guess {
    BucketOwner_guess table_00_guess;  // +0x00
    CXStr start_10_guess;              // +0x10
    XmlDoc_guess* doc_14_guess;        // +0x14
    HashChain_guess* current_18_guess; // +0x18
    bool AddEvent_guess(CXStr flow_guess, CXStr screen_guess, CXStr event_guess, CXStr name_guess,
                        CXStr next_guess, CXStr action_guess, CXStr data_guess);
    bool Load_guess();
    HashChain_guess* NextFlow_guess(CXStr screen_guess, CXStr event_guess);
    CXStr* Key3_guess(CXStr screen_guess, CXStr event_guess);
    bool Select_guess(CXStr screen_guess, CXStr event_guess);
    void Open_guess(int arg_guess);
};

// Adds a pair under its flow name: the value is kept in a local, then the two names are set, then Insert.
inline void BucketOwner_guess::AddPair_guess(StrPairTable_guess* pair_guess, CXStr& key1_guess, CXStr& key2_guess) {
    void* value_guess = pair_guess;
    pair_guess->name_04_guess = key2_guess;
    pair_guess->name_00_guess = key1_guess;
    Insert_guess(value_guess, HashCXStr_guess(&key1_guess, 1));
}

// Adds a table under its event name.
inline void SmallBuckets_guess::AddTable_guess(StrTable_guess* table_guess, CXStr& key3_guess) {
    void* value_guess = table_guess;
    table_guess->name_00_guess = key3_guess;
    Insert_guess(value_guess, HashCXStr_guess(&key3_guess, 1));
}

// Adds the four strings under the three keys unless that group is already there.
// FUNCTION: TITANIUM_EQMAIN 0x100050B0
// Adds one UI event handler (flow, screen, event, name, next flow, action, data); false if name is taken.
// @early-stop: unknown, diff ndiff=101, first-diff frame
bool FlowTable_guess::AddEvent_guess(CXStr flow_guess, CXStr screen_guess, CXStr event_guess, CXStr name_guess,
                                     CXStr next_guess, CXStr action_guess, CXStr data_guess) {
    StrPairTable_guess* pair_guess = (StrPairTable_guess*)table_00_guess.Find_guess(flow_guess);
    if (pair_guess == 0) {
        pair_guess = new StrPairTable_guess;
        table_00_guess.AddPair_guess(pair_guess, flow_guess, screen_guess);
    }
    StrTable_guess* table_guess =
        (StrTable_guess*)((Finder_guess*)this)->Find_guess((HashTable_guess*)pair_guess, event_guess);
    if (table_guess == 0) {
        table_guess = new StrTable_guess;
        pair_guess->table_08_guess.AddTable_guess(table_guess, event_guess);
    }
    StrGroup_guess* group_guess =
        (StrGroup_guess*)((MapFinder_guess*)this)->Find_guess((HashMap_guess*)table_guess, name_guess);
    if (group_guess != 0) {
        return false;
    }
    group_guess = new StrGroup_guess;
    void* value_guess = group_guess;
    group_guess->str_00_guess = name_guess;
    group_guess->str_04_guess = next_guess;
    group_guess->str_08_guess = action_guess;
    group_guess->str_0c_guess = data_guess;
    table_guess->table_04_guess.Insert_guess(value_guess, HashCXStr_guess(&name_guess, 1));
    return true;
}

// A lookup result: the next flow's name sits at +0x04.
struct NextFlowNode_guess {
    CXStr text_00_guess;        // +0x00
    CXStr next_flow_04_guess;   // +0x04
};

// FUNCTION: TITANIUM_EQMAIN 0x100056E0
// Parses the UI flow XML into the event table, resolves $section$key$ settings, and selects the startup flow.
bool FlowTable_guess::Load_guess() {
    if (doc_14_guess != 0) {
    CXStr flow_guess;
    CXStr screen_guess;
    CXStr event_guess;
    CXStr name_guess;
    CXStr next_guess;
    CXStr action_guess;
    CXStr data_guess;
    for (XmlNode_guess* elem_guess = doc_14_guess->First_guess(); elem_guess != 0; elem_guess = doc_14_guess->Next_guess()) {
        elem_guess->Unshare_guess();
        if (elem_guess->IsType_guess("startupflow")) {
            start_10_guess = *elem_guess->Attr_guess("flowname");
            ((CXStrKey_guess&)start_10_guess).Unshare_guess();
        } else if (elem_guess->IsType_guess("screen")) {
            flow_guess = *elem_guess->Attr_guess("flowname");
            ((CXStrKey_guess&)flow_guess).Unshare_guess();
            screen_guess = *elem_guess->Attr_guess("screenname");
            ((CXStrKey_guess&)screen_guess).Unshare_guess();
            for (XmlNode_guess* ev_guess = elem_guess->FirstChild_guess(); ev_guess != 0; ev_guess = elem_guess->NextChild_guess()) {
                if (!ev_guess->IsType_guess("event")) {
                    continue;
                }
                event_guess = *ev_guess->Attr_guess("name");
                ((CXStrKey_guess&)event_guess).Unshare_guess();
                XmlNode_guess* item_guess = ev_guess->FirstChild_guess();
                while (item_guess != 0) {
                    name_guess = *item_guess->Attr_guess("name");
                    ((CXStrKey_guess&)name_guess).Unshare_guess();
                    next_guess = *item_guess->Attr_guess("nextflow");
                    ((CXStrKey_guess&)next_guess).Unshare_guess();
                    action_guess = *item_guess->Attr_guess("action");
                    ((CXStrKey_guess&)action_guess).Unshare_guess();
                    data_guess = *item_guess->Attr_guess("actiondata");
                    CXStr text_guess = data_guess;
                    CXStr section_guess;
                    CXStr key_guess;
                    int pos_guess = -1;
                    if (((StrParse_guess&)text_guess).Find_guess('$', &pos_guess)) {
                        section_guess = ((StrParse_guess&)text_guess).Left_guess(pos_guess);
                        StrSlice_guess& slice_guess = (StrSlice_guess&)text_guess;
                        text_guess = slice_guess.Right_guess(slice_guess.Length_guess() - pos_guess - 1);
                        if (((StrParse_guess&)text_guess).Find_guess('$', &pos_guess)) {
                            key_guess = ((StrParse_guess&)text_guess).Left_guess(pos_guess);
                            text_guess = slice_guess.Right_guess(slice_guess.Length_guess() - pos_guess - 1);
                            data_guess = g_settings_guess.GetString_guess(section_guess, key_guess, text_guess, false);
                        }
                    }
                    AddEvent_guess(flow_guess, screen_guess, event_guess, name_guess, next_guess, action_guess, data_guess);
                    item_guess = ev_guess->NextChild_guess();
                }
            }
        }
    }
    current_18_guess = table_00_guess.Find_guess(start_10_guess);
    return true;
    }
    return false;
}

// Looks up a screen's event in the current flow, then that event's target flow node by name.
// FUNCTION: TITANIUM_EQMAIN 0x10005E20
// For a screen and event, returns the flow record its next-flow link names, or null.
HashChain_guess* FlowTable_guess::NextFlow_guess(CXStr screen_guess, CXStr event_guess) {
    if (current_18_guess == 0) {
        return 0;
    }
    HashChain_guess* screen_node_guess =
        ((Finder_guess*)this)->Find_guess((HashTable_guess*)current_18_guess, screen_guess);
    if (screen_node_guess == 0) {
        return 0;
    }
    NextFlowNode_guess* event_node_guess = (NextFlowNode_guess*)
        ((MapFinder_guess*)this)->Find_guess((HashMap_guess*)screen_node_guess, event_guess);
    if (event_node_guess == 0) {
        return 0;
    }
    return table_00_guess.Find_guess(event_node_guess->next_flow_04_guess);
}

// Moves to the flow an event on a screen points at; true when it exists.
// FUNCTION: TITANIUM_EQMAIN 0x10006080
// Makes the flow reached from a screen's event the current one; false when there is no such flow.
bool FlowTable_guess::Select_guess(CXStr screen_guess, CXStr event_guess) {
    current_18_guess = NextFlow_guess(screen_guess, event_guess);
    return current_18_guess != 0;
}

// The name of the flow an event on a screen points at, or the empty name.
// FUNCTION: TITANIUM_EQMAIN 0x10006160
// Returns the name of the flow a screen's event leads to, or the shared empty string.
CXStr* FlowTable_guess::Key3_guess(CXStr screen_guess, CXStr event_guess) {
    HashChain_guess* node_guess = NextFlow_guess(screen_guess, event_guess);
    if (node_guess != 0) {
        return &((NextFlowNode_guess*)node_guess)->next_flow_04_guess;
    }
    return &g_emptyName_guess;
}

// Parses the document from the argument, then loads the flow table.
// FUNCTION: TITANIUM_EQMAIN 0x10006280
// Opens the UI flow XML document identified by its handle and loads it into the flow table.
void FlowTable_guess::Open_guess(int arg_guess) {
    doc_14_guess = new XmlDoc_guess(arg_guess);
    Load_guess();
}

// An outer node: the inner map at +0x00, the key at +0x04, the next node at +0x08.
struct OuterNode_guess {
    DtorMap_guess* value_00;
    unsigned int key_04;
    OuterNode_guess* next_08;
};

// Outer bucket table: buckets at +0x00, count at +0x04. Its dtor clears the nodes, then frees the array.
struct OuterTable_guess {
    OuterNode_guess** buckets_00;
    int bucket_count_04;
    int pad_08;
    int used_0c;
    // EXTERNAL: TITANIUM_EQMAIN 0x10016B40 OuterTable_guess::Clear_guess
    void Clear_guess();
    // The first node at or after bucket h (h is left at that bucket), or 0.
    OuterNode_guess* NextNode_guess(int& h_guess) {
        for (; h_guess < bucket_count_04; ++h_guess) {
            OuterNode_guess* p_guess = buckets_00[h_guess];
            if (p_guess != 0) {
                return p_guess;
            }
        }
        return 0;
    }
    ~OuterTable_guess() {
        Clear_guess();
        delete buckets_00;
    }
};

// Two string keys, then the outer table at +0x08.
struct OuterMap_guess {
    CXStr name_00_guess;              // +0x00
    CXStr name_04_guess;              // +0x04
    OuterTable_guess table_08_guess;  // +0x08
    ~OuterMap_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10005F90
// Destructor that frees each event table held in the outer map, one per flow or screen.
OuterMap_guess::~OuterMap_guess() {
    OuterTable_guess* tbl_guess = &table_08_guess;
    OuterNode_guess* node_guess = 0;
    int i_guess = 0;
    if (tbl_guess->bucket_count_04 > 0) {
        OuterNode_guess** p_guess = tbl_guess->buckets_00;
        do {
            node_guess = *p_guess;
            if (node_guess != 0) {
                break;
            }
            ++i_guess;
            ++p_guess;
        } while (i_guess < tbl_guess->bucket_count_04);
    }
    while (node_guess != 0) {
        unsigned int key_guess = node_guess->key_04;
        DtorMap_guess* value_guess = node_guess->value_00;
        node_guess = node_guess->next_08;
        int h_guess = key_guess % tbl_guess->bucket_count_04;
        if (node_guess == 0) {
            ++h_guess;
            node_guess = tbl_guess->NextNode_guess(h_guess);
        }
        if (value_guess != 0) {
            delete value_guess;
        }
    }
}
