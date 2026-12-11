// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 110 (TU map).
#include "suite/suite.h"
#include <windows.h>

/* A refcounted block: vptr at 0x00, count at 0x04. */
struct RefBlock578_guess
{
    virtual ~RefBlock578_guess();
    int refs_guess;                     // 0x04
};

/* A holder: a value, then a counted block pointer. */
struct Holder578_guess
{
    int value_guess;                    // 0x00
    RefBlock578_guess* ref_guess;       // 0x04
};

/* The 0x18-byte node made by MakeNode578_guess. */
struct Node578_guess
{
    int a_guess;                        // 0x00
    int b_guess;                        // 0x04
    int c_guess;                        // 0x08
    int d_guess;                        // 0x0C
    RefBlock578_guess* ref_guess;       // 0x10
    bool f_guess;                       // 0x14
    bool g_guess;                       // 0x15
};

/* A 16-byte block copied as a whole (four words). */
struct Quad578_guess
{
    int v0_guess;                       // 0x00
    int v1_guess;                       // 0x04
    int v2_guess;                       // 0x08
    int v3_guess;                       // 0x0C
};

/* The 0x20-byte block made by MakeBlock20578_guess: three words, the quad at 0x0C, flags at 0x1C and 0x1D. */
struct Block20578_guess
{
    int a_guess;                        // 0x00
    int b_guess;                        // 0x04
    int c_guess;                        // 0x08
    Quad578_guess quad_guess;           // 0x0C
    bool f_guess;                       // 0x1C
    bool g_guess;                       // 0x1D
};

/* A chained node: next at 0x00, child at 0x08, a done flag at 0x1D. */
struct Chain578_guess
{
    Chain578_guess* next_guess;         // 0x00
    int word04_guess;                   // 0x04
    Chain578_guess* child_guess;        // 0x08
    unsigned char pad0c_guess[0x11];    // 0x0C..0x1C
    bool g_guess;                       // 0x1D
};

/* A list link: next at 0x00, child at 0x08, a counted block at 0x10, a done flag at 0x15. */
struct Link578_guess
{
    Link578_guess* next_guess;          // 0x00
    int word04_guess;                   // 0x04
    Link578_guess* child_guess;         // 0x08
    int word0c_guess;                   // 0x0C
    RefBlock578_guess* ref_guess;       // 0x10
    bool f_guess;                       // 0x14
    bool g_guess;                       // 0x15

    // EXTERNAL: TITANIUM 0x00577E40 Link578_guess::Release_guess
    void Release_guess();
};

/* The owner whose member frees a chain (this is passed on, not read). */
struct ChainOwner578_guess
{
    void FreeChain_guess(Chain578_guess* p);
    void FreeChain_guess(Link578_guess* p);
};

// FUNCTION: TITANIUM 0x00578010
// Allocates and fills a map node holding a four-int key block, tree links and two flags.
Block20578_guess* __stdcall MakeBlock20578_guess(int a, int b, int c, const Quad578_guess* q, bool f)
{
    Block20578_guess* p = new Block20578_guess;
    if (p != 0) {
        p->a_guess = a;
        p->b_guess = b;
        p->c_guess = c;
        p->quad_guess = *q;
        p->f_guess = f;
        p->g_guess = false;
    }
    return p;
}

// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* memory);

// FUNCTION: TITANIUM 0x00578060
// Recursively frees a chain of nodes and their children until a terminal node is reached.
void ChainOwner578_guess::FreeChain_guess(Chain578_guess* p)
{
    Chain578_guess* n = p;
    while (!p->g_guess) {
        this->FreeChain_guess(n->child_guess);
        n = n->next_guess;
        delete p;
        p = n;
    }
}

/* share.h allocation log: 64 (file, line) pairs from 0x0099CC50, the count at 0x0099CE50 (the table's end). */
struct ShareLogEntry578_guess
{
    const char* file_guess;             // 0x00
    int line_guess;                     // 0x04
};

#define g_shareCount578_guess SUITE_GLOBAL(unsigned int, 0x0099CE50, 0)
#define g_shareEntries578_guess SUITE_ARRAY(ShareLogEntry578_guess, 0x0099CC50, 0)

static void LogShare578_guess(const char* file_guess, int line_guess)
{
    unsigned int index_guess = g_shareCount578_guess;
    if (index_guess < 0x40) {
        g_shareEntries578_guess[index_guess].file_guess = file_guess;
        g_shareEntries578_guess[index_guess].line_guess = line_guess;
        g_shareCount578_guess = index_guess + 1;
    }
}

// EXTERNAL: TITANIUM 0x00577560 ReportAllocationError_guess
void __cdecl ReportAllocationError_guess(void* value_guess, const char* message_guess, const char* detail_guess);

/* The first shared block's base (no vtable of its own): the count at 0x04, the pointer at 0x08. */
struct SharedBlockBaseA578_guess
{
    int refs_guess;                     // 0x04
    void* ptr_guess;                    // 0x08

    SharedBlockBaseA578_guess(void* p_guess)
    {
        ptr_guess = p_guess;
        refs_guess = 0;
    }
};

/* The first shared block (0x0C bytes): the base, then the vptr stored after it (0x0065FD00). */
// EXTERNAL: TITANIUM 0x0065FD00 ??_7SharedBlockA578_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BAF9C ??_7SharedBlockA578_guess@@6B@
struct SharedBlockA578_guess : SharedBlockBaseA578_guess
{
    virtual ~SharedBlockA578_guess();

    SharedBlockA578_guess(void* p_guess) : SharedBlockBaseA578_guess(p_guess) {}
};

/* A holder: one pointer to a shared block at 0x00. */
struct ShareHolderA578_guess
{
    SharedBlockA578_guess* ptr_guess;   // 0x00

    ShareHolderA578_guess(void* p_guess);
};

// FUNCTION: TITANIUM 0x005780A0
ShareHolderA578_guess::ShareHolderA578_guess(void* p_guess) : ptr_guess(0)
{
    if (p_guess != 0) {
        SharedBlockA578_guess* n_guess = new SharedBlockA578_guess(p_guess);
        LogShare578_guess("c:\\eq\\eqpfs\\share.h", 0x102);
        if (n_guess == 0)
            ReportAllocationError_guess(n_guess, "There was an error allocating memory.", "new SharedT( pNewT )");
        ptr_guess = n_guess;
        ++n_guess->refs_guess;
    }
}

/* The second shared block's base (no vtable of its own): the count at 0x04, the pointer at 0x08. */
struct SharedBlockBaseB578_guess
{
    int refs_guess;                     // 0x04
    void* ptr_guess;                    // 0x08

    SharedBlockBaseB578_guess(void* p_guess)
    {
        ptr_guess = p_guess;
        refs_guess = 0;
    }
};

/* The second shared block (0x0C bytes): the base, then the vptr stored after it (0x0065FD04). */
// EXTERNAL: TITANIUM 0x0065FD04 ??_7SharedBlockB578_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BAF74 ??_7SharedBlockB578_guess@@6B@
struct SharedBlockB578_guess : SharedBlockBaseB578_guess
{
    virtual ~SharedBlockB578_guess();

    SharedBlockB578_guess(void* p_guess) : SharedBlockBaseB578_guess(p_guess) {}
};

/* A holder: one pointer to a shared block at 0x00. */
struct ShareHolderB578_guess
{
    SharedBlockB578_guess* ptr_guess;   // 0x00

    ShareHolderB578_guess(void* p_guess);
};

// FUNCTION: TITANIUM 0x00578120
ShareHolderB578_guess::ShareHolderB578_guess(void* p_guess) : ptr_guess(0)
{
    if (p_guess != 0) {
        SharedBlockB578_guess* n_guess = new SharedBlockB578_guess(p_guess);
        LogShare578_guess("c:\\eq\\eqpfs\\share.h", 0x102);
        if (n_guess == 0)
            ReportAllocationError_guess(n_guess, "There was an error allocating memory.", "new SharedT( pNewT )");
        ptr_guess = n_guess;
        ++n_guess->refs_guess;
    }
}

// EXTERNAL: TITANIUM 0x0060E985 ??_U@YAPAXI@Z
void* operator new[](unsigned int size_guess);

/* One element of a shared array: 12 bytes, the element of `...` (plain, no ctor or dtor). */
struct ShareItem578_guess
{
    int word00_guess;                   // 0x00
    int word04_guess;                   // 0x04
    int word08_guess;                   // 0x08
};

/* The array block's base, no vtable of its own: the count at 0x04, the array at 0x08, the length at 0x0C.
   Its ctor stores the length, then the count; the derived ctor stores the array after the vptr. */
struct ShareArrayBase578_guess
{
    int refs_guess;                     // 0x04
    ShareItem578_guess* ptr_guess;      // 0x08
    int len_guess;                      // 0x0C

    ShareArrayBase578_guess(int n_guess)
    {
        len_guess = n_guess;
        refs_guess = 0;
    }
};

/* The array block (0x10 bytes): the vptr at 0x00 (0x0065FD08), then the base. */
// EXTERNAL: TITANIUM 0x0065FD08 ??_7SharedArrayBlock578_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BAF88 ??_7SharedArrayBlock578_guess@@6B@
struct SharedArrayBlock578_guess : ShareArrayBase578_guess
{
    virtual ~SharedArrayBlock578_guess();

    SharedArrayBlock578_guess(ShareItem578_guess* p_guess, int n_guess) : ShareArrayBase578_guess(n_guess)
    {
        ptr_guess = p_guess;
    }
};

/* A holder: one pointer to a shared array block at 0x00. */
struct ShareArrayHolder578_guess
{
    SharedArrayBlock578_guess* ptr_guess;   // 0x00

    ShareArrayHolder578_guess(int len_guess);
};

// FUNCTION: TITANIUM 0x005781A0
// Allocates an array of items and wraps it in a reference-counted shared array block.
ShareArrayHolder578_guess::ShareArrayHolder578_guess(int len_guess) : ptr_guess(0)
{
    if (len_guess != 0) {
        ShareItem578_guess* arr_guess = new ShareItem578_guess[len_guess];
        LogShare578_guess("c:\\eq\\eqpfs\\share.h", 0x1b0);
        if (arr_guess == 0)
            ReportAllocationError_guess(arr_guess, "There was an error allocating memory.", "new T[ len ]");
        SharedArrayBlock578_guess* n_guess = new SharedArrayBlock578_guess(arr_guess, len_guess);
        LogShare578_guess("c:\\eq\\eqpfs\\share.h", 0x1b2);
        if (n_guess == 0)
            ReportAllocationError_guess(n_guess, "There was an error allocating memory.", "new SharedT( aT, len )");
        ptr_guess = n_guess;
        ++n_guess->refs_guess;
    }
}

/* Tree node A (0x18 bytes): left 0x00, parent 0x04, right 0x08, key 0x0C, color 0x14, isnil 0x15. */
struct TreeNode578_guess
{
    TreeNode578_guess* left_guess;      // 0x00
    TreeNode578_guess* parent_guess;    // 0x04
    TreeNode578_guess* right_guess;     // 0x08
    unsigned int key_guess;             // 0x0C
    RefBlock578_guess* ref_guess;       // 0x10
    bool f_guess;                       // 0x14
    bool g_guess;                       // 0x15
};

/* Iterator: one node pointer. The user copy ctor makes a class result come back through the hidden pointer. */
struct TreeIter578_guess
{
    TreeNode578_guess* node_guess;
    TreeIter578_guess(TreeNode578_guess* n) : node_guess(n) {}
    TreeIter578_guess(const TreeIter578_guess& o) : node_guess(o.node_guess) {}
    // EXTERNAL: TITANIUM 0x005778B0 TreeIter578_guess::Dec_guess
    void Dec_guess();
    // EXTERNAL: TITANIUM 0x00577910 TreeIter578_guess::Inc_guess
    void Inc_guess();
};

/* The result of an insert: the position at 0x00, whether a node was added at 0x04. */
struct TreeInsertResult578_guess
{
    TreeIter578_guess first_guess;      // 0x00
    bool second_guess;                  // 0x04
    TreeInsertResult578_guess(const TreeIter578_guess& first_guess, const bool& second_guess)
        : first_guess(first_guess), second_guess(second_guess) {}
};

/* Tree A: the head node pointer at 0x04 and the node count at 0x08. */
struct TreeMap578_guess
{
    int pad00_guess;                    // 0x00
    TreeNode578_guess* head_guess;      // 0x04
    unsigned int size_guess;            // 0x08

    static TreeNode578_guess*& Left110_guess(TreeNode578_guess* node_guess) { return node_guess->left_guess; }
    static TreeNode578_guess*& Parent110_guess(TreeNode578_guess* node_guess) { return node_guess->parent_guess; }
    static TreeNode578_guess*& Right110_guess(TreeNode578_guess* node_guess) { return node_guess->right_guess; }
    static bool& Color110_guess(TreeNode578_guess* node_guess) { return node_guess->f_guess; }

    TreeNode578_guess*& Root110_guess() { return head_guess->parent_guess; }
    TreeNode578_guess*& Lmost110_guess() { return head_guess->left_guess; }
    TreeNode578_guess*& Rmost110_guess() { return head_guess->right_guess; }

    // EXTERNAL: TITANIUM 0x00578360 TreeMap578_guess::Buynode110_guess
    TreeNode578_guess* Buynode110_guess(TreeNode578_guess* left_guess, TreeNode578_guess* parent_guess,
                                        TreeNode578_guess* right_guess, const Holder578_guess* holder_guess,
                                        bool color_guess);
    // EXTERNAL: TITANIUM 0x00577CC0 TreeMap578_guess::Lrotate110_guess
    void Lrotate110_guess(TreeNode578_guess* node_guess);
    // EXTERNAL: TITANIUM 0x005777D0 TreeMap578_guess::Rrotate110_guess
    void Rrotate110_guess(TreeNode578_guess* node_guess);

    TreeIter578_guess End_guess() { return TreeIter578_guess(head_guess); }
    TreeIter578_guess Find_guess(const unsigned& key);
    TreeIter578_guess Insert110_guess(bool addLeft_guess, TreeNode578_guess* where_guess,
                                      const Holder578_guess& value_guess);
    // EXTERNAL: TITANIUM 0x005788A0 TreeMap578_guess::InsertRef110_guess
    TreeIter578_guess& InsertRef110_guess(TreeIter578_guess& result_guess, bool addLeft_guess,
                                          TreeNode578_guess* where_guess,
                                          const Holder578_guess& value_guess);
    TreeInsertResult578_guess InsertValue578_guess(const Holder578_guess& value_guess);
    // EXTERNAL: TITANIUM 0x005777B0 TreeMap578_guess::Min110_guess
    static TreeNode578_guess* Min110_guess(TreeNode578_guess* node_guess);
    // EXTERNAL: TITANIUM 0x00577790 TreeMap578_guess::Max110_guess
    static TreeNode578_guess* Max110_guess(TreeNode578_guess* node_guess);
    // EXTERNAL: TITANIUM 0x00578F80 TreeMap578_guess::Erase110_guess
    TreeIter578_guess Erase110_guess(TreeNode578_guess* where_guess);
    TreeIter578_guess EraseIter578_guess(TreeIter578_guess where_guess);
    // EXTERNAL: TITANIUM 0x00578860 TreeMap578_guess::FreeChain_guess
    void FreeChain_guess(TreeNode578_guess* root_guess);
    TreeIter578_guess EraseRange110_guess(TreeIter578_guess first_guess, TreeIter578_guess last_guess);
    // EXTERNAL: TITANIUM 0x00577F90 TreeMap578_guess::Buyhead110_guess
    TreeNode578_guess* Buyhead110_guess();
    TreeMap578_guess();
};

// FUNCTION: TITANIUM 0x00578280
// Looks up a key in the held-value map, returning the stored node or the end sentinel.
TreeIter578_guess TreeMap578_guess::Find_guess(const unsigned& key)
{
    TreeNode578_guess* y = head_guess;
    TreeNode578_guess* x = head_guess->parent_guess;
    while (!x->g_guess) {
        if (x->key_guess < key) {
            x = x->right_guess;
        } else {
            y = x;
            x = x->left_guess;
        }
    }
    TreeIter578_guess where(y);
    return (where.node_guess == head_guess || key < where.node_guess->key_guess) ? End_guess() : where;
}

/* The 12-byte mapped value of a map node: three words, zeroed by a value-initialised T(). */
struct Value12_guess
{
    int a_guess;                        // 0x00
    int b_guess;                        // 0x04
    int c_guess;                        // 0x08
};

/* The pair a map inserts: the key at 0x00, the mapped value at 0x04. */
struct Pair16_guess
{
    const unsigned int first_guess;     // 0x00
    Value12_guess second_guess;         // 0x04

    Pair16_guess(const unsigned int& key_guess, const Value12_guess& value_guess)
        : first_guess(key_guess), second_guess(value_guess) {}
};

/* Tree node B (0x20 bytes): the same links, key at 0x0C, value at 0x10, color at 0x1C, isnil at 0x1D. */
struct TreeNode20_578_guess
{
    TreeNode20_578_guess* left_guess;   // 0x00
    TreeNode20_578_guess* parent_guess; // 0x04
    TreeNode20_578_guess* right_guess;  // 0x08
    int key_guess;                      // 0x0C
    Value12_guess value_guess;          // 0x10
    bool f_guess;                       // 0x1C
    bool g_guess;                       // 0x1D
};

struct TreeIter20_578_guess
{
    TreeNode20_578_guess* node_guess;
    TreeIter20_578_guess() {}
    TreeIter20_578_guess(TreeNode20_578_guess* n) : node_guess(n) {}
    TreeIter20_578_guess(const TreeIter20_578_guess& o) : node_guess(o.node_guess) {}
    // EXTERNAL: TITANIUM 0x00577DE0 TreeIter20_578_guess::Dec_guess
    void Dec_guess();
    // EXTERNAL: TITANIUM 0x00577D20 TreeIter20_578_guess::Next_guess
    void Next_guess();

    /* In-order successor; the end node stays put. */
    void Inc_guess()
    {
        if (node_guess->g_guess)
            return;
        if (!node_guess->right_guess->g_guess) {
            node_guess = node_guess->right_guess;
            while (!node_guess->left_guess->g_guess)
                node_guess = node_guess->left_guess;
        } else {
            TreeNode20_578_guess* p_guess = node_guess->parent_guess;
            while (!p_guess->g_guess && node_guess == p_guess->right_guess) {
                node_guess = p_guess;
                p_guess = p_guess->parent_guess;
            }
            node_guess = p_guess;
        }
    }
    bool operator!=(const TreeIter20_578_guess& o) const { return node_guess != o.node_guess; }
};

/* The insert result of the 0x20-byte tree: the iterator at 0x00, the flag at 0x04. */
struct TreeInsertResult20_guess
{
    TreeIter20_578_guess first_guess;   // 0x00
    bool second_guess;                  // 0x04
    TreeInsertResult20_guess(const TreeIter20_578_guess& first_guess, const bool& second_guess)
        : first_guess(first_guess), second_guess(second_guess) {}
};

struct TreeMap20_578_guess : ChainOwner578_guess
{
    int pad00_guess;                    // 0x00
    TreeNode20_578_guess* head_guess;   // 0x04
    unsigned int size_guess;            // 0x08
    /* The erase range's view of its iterators: a node pointer with a ctor, copied plainly. */
    struct It_guess
    {
        TreeNode20_578_guess* node_guess;
        It_guess(TreeNode20_578_guess* n) : node_guess(n) {}
    };
    It_guess Begin_guess() { return It_guess(head_guess->left_guess); }
    It_guess EndIt_guess() { return It_guess(head_guess); }
    // EXTERNAL: TITANIUM 0x005793D0 TreeMap20_578_guess::Erase_guess
    TreeIter20_578_guess Erase_guess(It_guess first_guess, It_guess last_guess);
    TreeIter20_578_guess End_guess() { return TreeIter20_578_guess(head_guess); }
    void Tidy_guess();
    TreeIter20_578_guess Find_guess(const unsigned& key);
    // EXTERNAL: TITANIUM 0x00578A50 TreeMap20_578_guess::InsertRef20_guess
    TreeIter20_578_guess& InsertRef20_guess(TreeIter20_578_guess& result_guess, bool addLeft_guess,
                                            TreeNode20_578_guess* where_guess, const unsigned& value_guess);
    TreeInsertResult20_guess InsertKey_guess(const unsigned& value_guess);
    // EXTERNAL: TITANIUM 0x00577D80 TreeMap20_578_guess::Lrotate20_guess
    void Lrotate20_guess(TreeNode20_578_guess* node_guess);
    // EXTERNAL: TITANIUM 0x00577850 TreeMap20_578_guess::Rrotate20_guess
    void Rrotate20_guess(TreeNode20_578_guess* node_guess);
    TreeIter20_578_guess EraseNode_guess(TreeNode20_578_guess* where_guess);
    TreeIter20_578_guess EraseRange_guess(TreeIter20_578_guess first_guess, TreeIter20_578_guess last_guess);

    TreeIter20_578_guess LowerBound_guess(const unsigned& key_guess)
    {
        TreeNode20_578_guess* y_guess = head_guess;
        TreeNode20_578_guess* x_guess = head_guess->parent_guess;
        while (!x_guess->g_guess) {
            if ((unsigned)x_guess->key_guess < key_guess) {
                x_guess = x_guess->right_guess;
            } else {
                y_guess = x_guess;
                x_guess = x_guess->left_guess;
            }
        }
        return TreeIter20_578_guess(y_guess);
    }
    // EXTERNAL: TITANIUM 0x00578A50 TreeMap20_578_guess::InsertPair_guess
    TreeIter20_578_guess InsertPair_guess(bool addLeft_guess, TreeNode20_578_guess* where_guess,
                                          const Pair16_guess& value_guess);
    TreeIter20_578_guess InsertHint_guess(It_guess where_guess, const Pair16_guess& value_guess);
    Value12_guess& Subscript_guess(const unsigned& key_guess);
};

// FUNCTION: TITANIUM 0x005782F0
// Looks up a key in the three-int-value map, returning the matching node or the end sentinel.
TreeIter20_578_guess TreeMap20_578_guess::Find_guess(const unsigned& key)
{
    TreeNode20_578_guess* y = head_guess;
    TreeNode20_578_guess* x = head_guess->parent_guess;
    while (!x->g_guess) {
        if (x->key_guess < key) {
            x = x->right_guess;
        } else {
            y = x;
            x = x->left_guess;
        }
    }
    TreeIter20_578_guess where(y);
    return (where.node_guess == head_guess || key < where.node_guess->key_guess) ? End_guess() : where;
}

// FUNCTION: TITANIUM 0x00578360
// Allocates a map node from a holder, copying its value and taking a reference on its block.
Node578_guess* __stdcall MakeNode578_guess(int a, int b, int c, const Holder578_guess* h, bool f)
{
    Node578_guess* node_guess = new Node578_guess;
    if (node_guess != 0) {
        node_guess->a_guess = a;
        node_guess->b_guess = b;
        node_guess->c_guess = c;
        node_guess->d_guess = h->value_guess;
        node_guess->ref_guess = h->ref_guess;
        if (node_guess->ref_guess != 0)
            ++node_guess->ref_guess->refs_guess;
        node_guess->f_guess = f;
        node_guess->g_guess = false;
    }
    return node_guess;
}

/* A refcounted text block: vptr, count, text, length (share.h's shared text). */
struct SharedText110_guess
{
    virtual ~SharedText110_guess();
    int refs_guess;                     // 0x04
    char* text_guess;                   // 0x08
    unsigned int length_guess;          // 0x0C
};

/* A 4-byte handle to a refcounted text block; the copy adds a reference and the dtor drops one. */
struct SharedTextRef110_guess
{
    SharedText110_guess* ptr_guess;     // 0x00

    SharedTextRef110_guess() : ptr_guess(0) {}
    SharedTextRef110_guess(const SharedTextRef110_guess& other_guess) : ptr_guess(other_guess.ptr_guess)
    {
        if (ptr_guess != 0)
            ++ptr_guess->refs_guess;
    }
    ~SharedTextRef110_guess()
    {
        if (ptr_guess != 0) {
            if (--ptr_guess->refs_guess == 0)
                delete ptr_guess;
        }
    }
    // EXTERNAL: TITANIUM 0x0044AD03 SharedTextRef110_guess::Assign_guess
    SharedTextRef110_guess& Assign_guess(SharedTextRef110_guess other_guess);
};

/* An 8-byte shared string; its const char* ctor is 0x0044B14A (src/EverQuest/tu_037).
   It has a destructor (it releases its buffer), so the owner keeps its vtable store. */
struct SharedString578_guess
{
    // EXTERNAL: TITANIUM 0x0044B14A ??0SharedString578_guess@@QAE@PBD@Z
    SharedString578_guess(const char* text);
    ~SharedString578_guess() {}
    SharedTextRef110_guess buffer_guess;    // 0x00
    int cursor_guess;                       // 0x04
};

/* The reader base: vptr 0x0065FD24, count set to -1, a 0x10000-byte buffer and the fields through
   the shared name at 0x10018 and `last` at 0x10020. One virtual slot, no destructor. */
// EXTERNAL: TITANIUM 0x0065FD24 ??_7Base578_guess@@6B@
struct Base578_guess
{
    Base578_guess(int value)
        : refs_guess(-1), first_guess(0), second_guess(0), third_guess(0), value_guess(value),
          name_guess(0), last_guess(0) {}
    virtual int Slot00_guess();
    int refs_guess;                     // 0x04
    int table_guess[0x4000];            // 0x08 (not set by the ctor)
    int first_guess;                    // 0x10008
    int second_guess;                   // 0x1000C
    int third_guess;                    // 0x10010
    int value_guess;                    // 0x10014
    SharedString578_guess name_guess;   // 0x10018
    int last_guess;                     // 0x10020
};

/* The raw-file reader: only its own vptr 0x0065FD28 on top of the base. */
// EXTERNAL: TITANIUM 0x0065FD28 ??_7Owner578_guess@@6B@
struct Owner578_guess : Base578_guess
{
    Owner578_guess(int value);
};

// FUNCTION: TITANIUM 0x005783B0
// Empty constructor: initializes the resource data owner's base with the given value.
Owner578_guess::Owner578_guess(int value)
    : Base578_guess(value)
{
}

/* A refcounted block holding one pointer at 0x08 (share.h's shared object). */
struct SharedBlock110_guess
{
    virtual ~SharedBlock110_guess();
    int refs_guess;                     // 0x04
    void* ptr_guess;                    // 0x08
};

/* A 4-byte handle to a counted block; assignment is 0x005779B0, the dtor 0x00577990. */
struct SharedRef110_guess
{
    SharedBlock110_guess* ptr_guess;    // 0x00

    SharedRef110_guess() : ptr_guess(0) {}
    SharedRef110_guess(SharedBlock110_guess* block_guess) : ptr_guess(block_guess)
    {
        if (ptr_guess != 0)
            ++ptr_guess->refs_guess;
    }
    SharedRef110_guess(const SharedRef110_guess& other_guess) : ptr_guess(other_guess.ptr_guess)
    {
        if (ptr_guess != 0)
            ++ptr_guess->refs_guess;
    }
    ~SharedRef110_guess()
    {
        if (ptr_guess != 0) {
            if (--ptr_guess->refs_guess == 0)
                delete ptr_guess;
        }
    }
    // EXTERNAL: TITANIUM 0x005779B0 SharedRef110_guess::Assign_guess
    SharedRef110_guess& Assign_guess(SharedRef110_guess other_guess);
};

/* One mounted pack: the file's name at 0x00, the file map at 0x08, the list links at 0x0C and 0x10. */
struct PackFile110_guess
{
    SharedText110_guess* name_guess;    // 0x00
    int word04_guess;                   // 0x04
    SharedRef110_guess map_guess;       // 0x08
    SharedRef110_guess next_guess;      // 0x0C
    SharedRef110_guess prev_guess;      // 0x10
};

/* The string hash object (20-byte hasher at 0x00579FA0). */
struct Hash110_guess
{
    int seed_guess;                     // 0x00

    // EXTERNAL: TITANIUM 0x00579FA0 Hash110_guess::Hash_guess
    int Hash_guess(char* text_guess, int length_guess);
};

struct FfReaderBlock_guess;

/* Owns one reader block through its pointer at 0x00. */
struct FfResourceOwner_guess
{
    FfReaderBlock_guess* block_guess;   // 0x00

    void releaseResource_guess();
    bool createReader_guess(SharedTextRef110_guess name_guess, int hash_guess,
                            Base578_guess** out_guess);
};

#define g_packList110_guess SUITE_GLOBAL(SharedRef110_guess, 0x0099CE80, 0)

// EXTERNAL: TITANIUM 0x0061478D _open
extern "C" int __cdecl _open(const char* filename_guess, int flags_guess, ...);
// EXTERNAL: TITANIUM 0x006143FB _lseek
extern "C" long __cdecl _lseek(int fd_guess, long offset_guess, int origin_guess);
// EXTERNAL: TITANIUM 0x00611D9D _filelength
extern "C" long __cdecl _filelength(int fd_guess);

// FUNCTION: TITANIUM 0x00578400
// Opens a resource by name or hash from disk or a pack archive and fills the reader record.
// @early-stop: budget, structural ndiff=338, first-diff frame
bool FfResourceOwner_guess::createReader_guess(SharedTextRef110_guess name_guess, int hash_guess,
                                               Base578_guess** out_guess)
{
    Base578_guess* data_guess = 0;
    const char* path_guess;
    if (name_guess.ptr_guess == 0 || name_guess.ptr_guess->length_guess <= 0)
        path_guess = 0;
    else
        path_guess = name_guess.ptr_guess->text_guess;
    int fd_guess = _open(path_guess, 0x8000);

    if (fd_guess == -1) {
        SharedRef110_guess cur_guess(g_packList110_guess);
        SharedRef110_guess prev_guess;
        SharedRef110_guess next_guess;
        while (cur_guess.ptr_guess != 0 && data_guess == 0) {
            PackFile110_guess* pack_guess = (PackFile110_guess*)cur_guess.ptr_guess->ptr_guess;
            next_guess.Assign_guess(pack_guess->next_guess);
            if (hash_guess == 0 && name_guess.ptr_guess != 0) {
                Hash110_guess hasher_guess;
                hash_guess = hasher_guess.Hash_guess(name_guess.ptr_guess->text_guess,
                                                     name_guess.ptr_guess->length_guess);
            }
            unsigned key_guess = hash_guess;
            TreeIter20_578_guess where_guess =
                ((TreeMap20_578_guess*)pack_guess->map_guess.ptr_guess->ptr_guess)->Find_guess(key_guess);
            TreeNode20_578_guess* node_guess = where_guess.node_guess;
            if (node_guess != ((TreeMap20_578_guess*)pack_guess->map_guess.ptr_guess->ptr_guess)->head_guess) {
                data_guess = new Base578_guess(node_guess->value_guess.b_guess);
                LogShare578_guess("C:\\EQ\\EQpfs\\packfs.cpp", 0x432);
                if (data_guess == 0)
                    ReportAllocationError_guess(0, "There was an error allocating memory.",
                                                "new _PackFileData( iter->second.offset )");
                if (pack_guess->name_guess == 0 || pack_guess->name_guess->length_guess <= 0)
                    path_guess = 0;
                else
                    path_guess = pack_guess->name_guess->text_guess;
                data_guess->refs_guess = _open(path_guess, 0x8000);
                data_guess->first_guess = node_guess->value_guess.c_guess;
                _lseek(data_guess->refs_guess, data_guess->value_guess, 0);
                if (prev_guess.ptr_guess != 0) {
                    if (next_guess.ptr_guess != 0)
                        ((PackFile110_guess*)next_guess.ptr_guess->ptr_guess)->prev_guess.Assign_guess(pack_guess->prev_guess);
                    ((PackFile110_guess*)prev_guess.ptr_guess->ptr_guess)->next_guess.Assign_guess(next_guess);
                    pack_guess->next_guess.Assign_guess(g_packList110_guess);
                    ((PackFile110_guess*)g_packList110_guess.ptr_guess->ptr_guess)->prev_guess.Assign_guess(cur_guess);
                    g_packList110_guess.Assign_guess(cur_guess);
                    pack_guess->prev_guess.Assign_guess(SharedRef110_guess());
                }
            } else {
                prev_guess.Assign_guess(cur_guess);
                cur_guess.Assign_guess(pack_guess->next_guess);
            }
        }
    } else {
        data_guess = new Owner578_guess(0);
        LogShare578_guess("C:\\EQ\\EQpfs\\packfs.cpp", 0x459);
        if (data_guess == 0)
            ReportAllocationError_guess(0, "There was an error allocating memory.",
                                        "new _PackFileDataRawFile( 0 )");
        data_guess->refs_guess = fd_guess;
        data_guess->first_guess = _filelength(fd_guess);
    }
    if (data_guess != 0) {
        if (data_guess->Slot00_guess() > 0) {
            data_guess->second_guess = 0;
            data_guess->third_guess = 0;
            data_guess->name_guess.buffer_guess.Assign_guess(name_guess);
            data_guess->name_guess.cursor_guess = hash_guess;
            *out_guess = data_guess;
            return true;
        }
        delete data_guess;
    }
    return false;
}

// FUNCTION: TITANIUM 0x00578860
// Recursively frees a chain of link nodes, releasing each node's element list before delete.
void ChainOwner578_guess::FreeChain_guess(Link578_guess* p)
{
    Link578_guess* n = p;
    while (!p->g_guess) {
        this->FreeChain_guess(n->child_guess);
        n = n->next_guess;
        p->Release_guess();
        delete p;
        p = n;
    }
}

/* The reader block: a padding word, the descriptor at 0x04, a 0x10000-byte buffer from 0x08, a ref at 0x10018. */
struct FfReaderBlock_guess
{
    int padding_guess;                  // 0x00
    int fd_guess;                       // 0x04
    char buffer_guess[0x10010];         // 0x08
    int ref_guess;                      // 0x10018

    // EXTERNAL: TITANIUM 0x00577A30 FfReaderBlock_guess::Release_guess
    void Release_guess();
};

// EXTERNAL: TITANIUM 0x006142EC _close
int __cdecl _close(int fd);
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* memory);

/* Placement new as <new> declares it; <new> is not included in a tree file (suite.h). */
inline void* operator new(unsigned int, void* where)
{
    return where;
}

/* 0x18 bytes: three words at 0x00, 0x04, 0x08; flags at 0x14 (true) and 0x15 (false). */
struct FfBlock18_guess
{
    int word00_guess;               // 0x00
    int word04_guess;               // 0x04
    int word08_guess;               // 0x08
    unsigned char pad0c_guess[8];   // 0x0C
    bool flag14_guess;              // 0x14
    bool flag15_guess;              // 0x15
};

/* 0x20 bytes: three words at 0x00, 0x04, 0x08; a 16-byte block at 0x0C; flags at 0x1C and 0x1D. */
struct FfBlock20_guess
{
    int word00_guess;               // 0x00
    int word04_guess;               // 0x04
    int word08_guess;               // 0x08
    unsigned char pad0c_guess[16];  // 0x0C
    bool flag1c_guess;              // 0x1C
    bool flag1d_guess;              // 0x1D
};



// FUNCTION: TITANIUM 0x00577F50
// Closes the reader block's file descriptor and destroys the block, clearing the owner.
void FfResourceOwner_guess::releaseResource_guess()
{
    if (block_guess != 0) {
        _close(block_guess->fd_guess);
        FfReaderBlock_guess* b_guess = block_guess;
        if (b_guess != 0) {
            b_guess->Release_guess();
            delete b_guess;
        }
        block_guess = 0;
    }
}


// FUNCTION: TITANIUM 0x00577F90
// Allocates a 0x18-byte (24-byte) block, zeroing three words and setting its two flags.
FfBlock18_guess* FfMakeBlock18_guess()
{
    FfBlock18_guess* block_guess = new FfBlock18_guess;
    new (&block_guess->word00_guess) int(0);
    new (&block_guess->word04_guess) int(0);
    new (&block_guess->word08_guess) int(0);
    block_guess->flag14_guess = true;
    block_guess->flag15_guess = false;
    return block_guess;
}


// FUNCTION: TITANIUM 0x00577FD0
// Allocates a 0x20-byte (32-byte) block, zeroing three words and setting its two flags.
FfBlock20_guess* FfMakeBlock20_guess()
{
    FfBlock20_guess* block_guess = new FfBlock20_guess;
    new (&block_guess->word00_guess) int(0);
    new (&block_guess->word04_guess) int(0);
    new (&block_guess->word08_guess) int(0);
    block_guess->flag1c_guess = true;
    block_guess->flag1d_guess = false;
    return block_guess;
}

/* The library message string (0x1C bytes): the heap word at 0x00, a 16-byte small buffer at 0x04,
   the length at 0x14 and the capacity at 0x18. */
struct FfTreeString110_guess
{
    unsigned int heap_guess;            // 0x00
    int buffer_guess[4];                // 0x04, a 16-byte small buffer
    unsigned int length_guess;          // 0x14
    unsigned int capacity_guess;        // 0x18

    FfTreeString110_guess(const char* text_guess, unsigned int count_guess)
    {
        capacity_guess = 0xf;
        length_guess = 0;
        char* first_guess = (char*)buffer_guess;
        first_guess[0] = 0;
        Assign110_guess(text_guess, count_guess);
    }
    // EXTERNAL: TITANIUM 0x0040326D FfTreeString110_guess::Assign110_guess
    void Assign110_guess(const char* text_guess, unsigned int count_guess);
    // EXTERNAL: TITANIUM 0x0040291E FfTreeString110_guess::Tidy110_guess
    void Tidy110_guess(bool tidy_guess, unsigned int reserve_guess);
    ~FfTreeString110_guess() { Tidy110_guess(true, 0); }
};

/* An exception carrying a message string; same layout as the library's runtime_error family. */
// EXTERNAL: TITANIUM 0x00673238 ??_7FfTreeErrorBase110_guess@@6B@
struct FfTreeErrorBase110_guess
{
    // EXTERNAL: TITANIUM 0x0040354C FfTreeErrorBase110_guess::FfTreeErrorBase110_guess
    FfTreeErrorBase110_guess(const FfTreeString110_guess& message_guess);
    // EXTERNAL: TITANIUM 0x00403026 FfTreeErrorBase110_guess::~FfTreeErrorBase110_guess
    virtual ~FfTreeErrorBase110_guess();
    int what_guess;                     // 0x04
    int doFree_guess;                   // 0x08
    unsigned int message_guess[7];      // 0x0C
};

// EXTERNAL: TITANIUM 0x0067322C ??_7FfTreeError110_guess@@6B@
struct FfTreeError110_guess : FfTreeErrorBase110_guess
{
    FfTreeError110_guess(const FfTreeString110_guess& message_guess)
        : FfTreeErrorBase110_guess(message_guess) {}
    virtual ~FfTreeError110_guess();
};

// EXTERNAL: TITANIUM 0x00673238 ??_7FfRuntimeError110_guess@@6B@
struct FfRuntimeError110_guess : FfTreeErrorBase110_guess
{
    FfRuntimeError110_guess(const FfTreeString110_guess& message_guess)
        : FfTreeErrorBase110_guess(message_guess) {}
    virtual ~FfRuntimeError110_guess();
};

/* The map/set insertion of the Dinkumware _Tree: allocate the node, link it where the caller's
   search stopped and restore the red-black property. Throws past the element limit. */
// FUNCTION: TITANIUM 0x005788A0
// Inserts a node at the given position and restores the red-black tree's balance.
TreeIter578_guess TreeMap578_guess::Insert110_guess(bool addLeft_guess, TreeNode578_guess* where_guess,
                                                    const Holder578_guess& value_guess)
{
    if (0x1FFFFFFE <= size_guess) {
        FfTreeString110_guess text_guess("map/set<T> too long", 0x13);
        throw FfTreeError110_guess(text_guess);
    }
    TreeNode578_guess* newNode_guess =
        Buynode110_guess(head_guess, where_guess, head_guess, &value_guess, false);
    ++size_guess;
    if (where_guess == head_guess) {
        Root110_guess() = newNode_guess;
        Lmost110_guess() = newNode_guess;
        Rmost110_guess() = newNode_guess;
    } else if (addLeft_guess) {
        Left110_guess(where_guess) = newNode_guess;
        if (where_guess == Lmost110_guess())
            Lmost110_guess() = newNode_guess;
    } else {
        Right110_guess(where_guess) = newNode_guess;
        if (where_guess == Rmost110_guess())
            Rmost110_guess() = newNode_guess;
    }

    TreeNode578_guess* pnode_guess = newNode_guess;
    while (Color110_guess(Parent110_guess(pnode_guess)) == false) {
        if (Parent110_guess(pnode_guess) == Left110_guess(Parent110_guess(Parent110_guess(pnode_guess)))) {
            TreeNode578_guess* uncle_guess = Right110_guess(Parent110_guess(Parent110_guess(pnode_guess)));
            if (Color110_guess(uncle_guess) == false) {
                Color110_guess(Parent110_guess(pnode_guess)) = true;
                Color110_guess(uncle_guess) = true;
                Color110_guess(Parent110_guess(Parent110_guess(pnode_guess))) = false;
                pnode_guess = Parent110_guess(Parent110_guess(pnode_guess));
            } else {
                if (pnode_guess == Right110_guess(Parent110_guess(pnode_guess))) {
                    pnode_guess = Parent110_guess(pnode_guess);
                    Lrotate110_guess(pnode_guess);
                }
                Color110_guess(Parent110_guess(pnode_guess)) = true;
                Color110_guess(Parent110_guess(Parent110_guess(pnode_guess))) = false;
                Rrotate110_guess(Parent110_guess(Parent110_guess(pnode_guess)));
            }
        } else {
            TreeNode578_guess* uncle_guess = Left110_guess(Parent110_guess(Parent110_guess(pnode_guess)));
            if (Color110_guess(uncle_guess) == false) {
                Color110_guess(Parent110_guess(pnode_guess)) = true;
                Color110_guess(uncle_guess) = true;
                Color110_guess(Parent110_guess(Parent110_guess(pnode_guess))) = false;
                pnode_guess = Parent110_guess(Parent110_guess(pnode_guess));
            } else {
                if (pnode_guess == Left110_guess(Parent110_guess(pnode_guess))) {
                    pnode_guess = Parent110_guess(pnode_guess);
                    Rrotate110_guess(pnode_guess);
                }
                Color110_guess(Parent110_guess(pnode_guess)) = true;
                Color110_guess(Parent110_guess(Parent110_guess(pnode_guess))) = false;
                Lrotate110_guess(Parent110_guess(Parent110_guess(pnode_guess)));
            }
        }
    }
    Color110_guess(Root110_guess()) = true;
    return TreeIter578_guess(newNode_guess);
}

// EXTERNAL: TITANIUM 0x00577830 Leftmost20_guess
TreeNode20_578_guess* __cdecl Leftmost20_guess(TreeNode20_578_guess* node_guess);
// EXTERNAL: TITANIUM 0x00577970 Rightmost20_guess
TreeNode20_578_guess* __cdecl Rightmost20_guess(TreeNode20_578_guess* node_guess);

// FUNCTION: TITANIUM 0x00578C00
// Erases one node from the key/value tree, rebalancing it and returning the next iterator.
// @early-stop: budget, structural ndiff=95, first-diff shape
TreeIter20_578_guess TreeMap20_578_guess::EraseNode_guess(TreeNode20_578_guess* where_guess)
{
    /* The argument slot holds the iterator (one node pointer); the successor step advances it in place. */
    if (where_guess->g_guess) {
        FfTreeString110_guess text_guess("invalid map/set<T> iterator", 0x1b);
        throw FfRuntimeError110_guess(text_guess);
    }
    TreeNode20_578_guess* erased_guess = where_guess;
    ((TreeIter20_578_guess*)&where_guess)->Next_guess();
    TreeNode20_578_guess* left_guess = erased_guess->left_guess;
    TreeNode20_578_guess* y_guess = erased_guess;
    TreeNode20_578_guess* x_guess;
    if (left_guess->g_guess)
        x_guess = erased_guess->right_guess;
    else if (erased_guess->right_guess->g_guess)
        x_guess = left_guess;
    else {
        y_guess = where_guess;
        x_guess = y_guess->right_guess;
    }
    TreeNode20_578_guess* xp_guess;
    if (y_guess == erased_guess) {
        xp_guess = erased_guess->parent_guess;
        if (!x_guess->g_guess)
            x_guess->parent_guess = xp_guess;
        if (head_guess->parent_guess == erased_guess)
            head_guess->parent_guess = x_guess;
        else if (xp_guess->left_guess == erased_guess)
            xp_guess->left_guess = x_guess;
        else
            xp_guess->right_guess = x_guess;
        if (head_guess->left_guess == erased_guess)
            head_guess->left_guess = x_guess->g_guess ? xp_guess : Leftmost20_guess(x_guess);
        if (head_guess->right_guess == erased_guess)
            head_guess->right_guess = x_guess->g_guess ? xp_guess : Rightmost20_guess(x_guess);
    } else {
        erased_guess->left_guess->parent_guess = y_guess;
        y_guess->left_guess = erased_guess->left_guess;
        if (y_guess == erased_guess->right_guess) {
            xp_guess = y_guess;
        } else {
            xp_guess = y_guess->parent_guess;
            if (!x_guess->g_guess)
                x_guess->parent_guess = xp_guess;
            xp_guess->left_guess = x_guess;
            y_guess->right_guess = erased_guess->right_guess;
            erased_guess->right_guess->parent_guess = y_guess;
        }
        if (head_guess->parent_guess == erased_guess)
            head_guess->parent_guess = y_guess;
        else if (erased_guess->parent_guess->left_guess == erased_guess)
            erased_guess->parent_guess->left_guess = y_guess;
        else
            erased_guess->parent_guess->right_guess = y_guess;
        y_guess->parent_guess = erased_guess->parent_guess;
        bool zcolor_guess = erased_guess->f_guess;
        bool ycolor_guess = y_guess->f_guess;
        y_guess->f_guess = zcolor_guess;
        erased_guess->f_guess = ycolor_guess;
    }
    if (erased_guess->f_guess == true) {
        while (x_guess != head_guess->parent_guess && x_guess->f_guess == true) {
            if (x_guess == xp_guess->left_guess) {
                TreeNode20_578_guess* w_guess = xp_guess->right_guess;
                if (w_guess->f_guess == false) {
                    w_guess->f_guess = true;
                    xp_guess->f_guess = false;
                    Lrotate20_guess(xp_guess);
                    w_guess = xp_guess->right_guess;
                }
                if (!w_guess->g_guess) {
                    if (w_guess->left_guess->f_guess == true && w_guess->right_guess->f_guess == true) {
                        w_guess->f_guess = false;
                    } else {
                        if (w_guess->right_guess->f_guess == true) {
                            w_guess->left_guess->f_guess = true;
                            w_guess->f_guess = false;
                            Rrotate20_guess(w_guess);
                            w_guess = xp_guess->right_guess;
                        }
                        w_guess->f_guess = xp_guess->f_guess;
                        xp_guess->f_guess = true;
                        w_guess->right_guess->f_guess = true;
                        Lrotate20_guess(xp_guess);
                        break;
                    }
                }
            } else {
                TreeNode20_578_guess* w_guess = xp_guess->left_guess;
                if (w_guess->f_guess == false) {
                    w_guess->f_guess = true;
                    xp_guess->f_guess = false;
                    Rrotate20_guess(xp_guess);
                    w_guess = xp_guess->left_guess;
                }
                if (!w_guess->g_guess) {
                    if (w_guess->right_guess->f_guess == true && w_guess->left_guess->f_guess == true) {
                        w_guess->f_guess = false;
                    } else {
                        if (w_guess->left_guess->f_guess == true) {
                            w_guess->right_guess->f_guess = true;
                            w_guess->f_guess = false;
                            Lrotate20_guess(w_guess);
                            w_guess = xp_guess->left_guess;
                        }
                        w_guess->f_guess = xp_guess->f_guess;
                        xp_guess->f_guess = true;
                        w_guess->left_guess->f_guess = true;
                        Rrotate20_guess(xp_guess);
                        break;
                    }
                }
            }
            x_guess = xp_guess;
            xp_guess = xp_guess->parent_guess;
        }
        x_guess->f_guess = true;
    }
    delete erased_guess;
    if (size_guess != 0)
        --size_guess;
    return *(TreeIter20_578_guess*)&where_guess;
}

// FUNCTION: TITANIUM 0x00578EC0
// Inserts a held value into the map keyed by that value, reporting position and whether it was new.
TreeInsertResult578_guess TreeMap578_guess::InsertValue578_guess(const Holder578_guess& value_guess)
{
    TreeNode578_guess* tryNode_guess = head_guess->parent_guess;
    TreeNode578_guess* where_guess = head_guess;
    bool addLeft_guess = true;
    while (tryNode_guess->g_guess == 0) {
        where_guess = tryNode_guess;
        addLeft_guess = value_guess.value_guess < tryNode_guess->key_guess;
        tryNode_guess = addLeft_guess ? tryNode_guess->left_guess : tryNode_guess->right_guess;
    }
    TreeIter578_guess position_guess(where_guess);
    if (addLeft_guess) {
        if (position_guess.node_guess == head_guess->left_guess)
            return TreeInsertResult578_guess(
                InsertRef110_guess(position_guess, true, where_guess, value_guess), true);
        position_guess.Dec_guess();
    }
    if (position_guess.node_guess->key_guess < value_guess.value_guess)
        return TreeInsertResult578_guess(
            InsertRef110_guess(position_guess, addLeft_guess, where_guess, value_guess), true);
    return TreeInsertResult578_guess(position_guess, false);
}

// FUNCTION: TITANIUM 0x00578F80
// Erases the held-value node at an iterator, releasing its value block and rebalancing the tree.
// @early-stop: budget, structural ndiff=241, first-diff frame
TreeIter578_guess TreeMap578_guess::EraseIter578_guess(TreeIter578_guess where_guess)
{
    if (where_guess.node_guess->g_guess) {
        FfTreeString110_guess text_guess("invalid map/set<T> iterator", 0x1b);
        throw FfTreeErrorBase110_guess(text_guess);
    }
    TreeNode578_guess* y_guess = where_guess.node_guess;
    where_guess.Inc_guess();
    TreeNode578_guess* x_guess;
    TreeNode578_guess* p_guess;
    if (!y_guess->left_guess->g_guess && !y_guess->right_guess->g_guess && where_guess.node_guess != y_guess) {
        TreeNode578_guess* z_guess = where_guess.node_guess;
        x_guess = z_guess->right_guess;
        y_guess->left_guess->parent_guess = z_guess;
        z_guess->left_guess = y_guess->left_guess;
        if (z_guess == y_guess->right_guess) {
            p_guess = z_guess;
        } else {
            p_guess = z_guess->parent_guess;
            if (!x_guess->g_guess)
                x_guess->parent_guess = p_guess;
            p_guess->left_guess = x_guess;
            z_guess->right_guess = y_guess->right_guess;
            y_guess->right_guess->parent_guess = z_guess;
        }
        if (Root110_guess() == y_guess)
            Root110_guess() = z_guess;
        else if (y_guess->parent_guess->left_guess == y_guess)
            y_guess->parent_guess->left_guess = z_guess;
        else
            y_guess->parent_guess->right_guess = z_guess;
        z_guess->parent_guess = y_guess->parent_guess;
        bool color_guess = y_guess->f_guess;
        y_guess->f_guess = z_guess->f_guess;
        z_guess->f_guess = color_guess;
    } else {
        x_guess = (!y_guess->left_guess->g_guess && y_guess->right_guess->g_guess) ? y_guess->left_guess : y_guess->right_guess;
        p_guess = y_guess->parent_guess;
        if (!x_guess->g_guess)
            x_guess->parent_guess = p_guess;
        if (Root110_guess() == y_guess)
            Root110_guess() = x_guess;
        else if (p_guess->left_guess == y_guess)
            p_guess->left_guess = x_guess;
        else
            p_guess->right_guess = x_guess;
        if (Lmost110_guess() == y_guess)
            Lmost110_guess() = x_guess->g_guess ? p_guess : Min110_guess(x_guess);
        if (Rmost110_guess() == y_guess)
            Rmost110_guess() = x_guess->g_guess ? p_guess : Max110_guess(x_guess);
    }
    if (y_guess->f_guess) {
        if (x_guess != Root110_guess()) {
            do {
                if (!x_guess->f_guess)
                    break;
                TreeNode578_guess* w_guess;
                if (x_guess == p_guess->left_guess) {
                    w_guess = p_guess->right_guess;
                    if (!w_guess->f_guess) {
                        w_guess->f_guess = true;
                        p_guess->f_guess = false;
                        Lrotate110_guess(p_guess);
                        w_guess = p_guess->right_guess;
                    }
                    if (!w_guess->g_guess) {
                        if (!w_guess->left_guess->f_guess || !w_guess->right_guess->f_guess) {
                            if (w_guess->right_guess->f_guess) {
                                w_guess->left_guess->f_guess = true;
                                w_guess->f_guess = false;
                                Rrotate110_guess(w_guess);
                                w_guess = p_guess->right_guess;
                            }
                            w_guess->f_guess = p_guess->f_guess;
                            p_guess->f_guess = true;
                            w_guess->right_guess->f_guess = true;
                            Lrotate110_guess(p_guess);
                            break;
                        }
                        w_guess->f_guess = false;
                    }
                } else {
                    w_guess = p_guess->left_guess;
                    if (!w_guess->f_guess) {
                        w_guess->f_guess = true;
                        p_guess->f_guess = false;
                        Rrotate110_guess(p_guess);
                        w_guess = p_guess->left_guess;
                    }
                    if (!w_guess->g_guess) {
                        if (!w_guess->right_guess->f_guess || !w_guess->left_guess->f_guess) {
                            if (w_guess->left_guess->f_guess) {
                                w_guess->right_guess->f_guess = true;
                                w_guess->f_guess = false;
                                Lrotate110_guess(w_guess);
                                w_guess = p_guess->left_guess;
                            }
                            w_guess->f_guess = p_guess->f_guess;
                            p_guess->f_guess = true;
                            w_guess->left_guess->f_guess = true;
                            Rrotate110_guess(p_guess);
                            break;
                        }
                        w_guess->f_guess = false;
                    }
                }
                x_guess = p_guess;
                p_guess = p_guess->parent_guess;
            } while (x_guess != Root110_guess());
        }
        x_guess->f_guess = true;
    }
    if (y_guess->ref_guess != 0) {
        if (--y_guess->ref_guess->refs_guess == 0)
            delete y_guess->ref_guess;
    }
    delete y_guess;
    if (size_guess != 0)
        --size_guess;
    return where_guess;
}

// FUNCTION: TITANIUM 0x00579310
// Inserts a key into the three-int-value map, returning its position and whether it was new.
TreeInsertResult20_guess TreeMap20_578_guess::InsertKey_guess(const unsigned& value_guess)
{
    TreeNode20_578_guess* tryNode_guess = head_guess->parent_guess;
    TreeNode20_578_guess* where_guess = head_guess;
    bool addLeft_guess = true;
    while (tryNode_guess->g_guess == 0) {
        where_guess = tryNode_guess;
        addLeft_guess = value_guess < tryNode_guess->key_guess;
        tryNode_guess = addLeft_guess ? tryNode_guess->left_guess : tryNode_guess->right_guess;
    }
    TreeIter20_578_guess position_guess(where_guess);
    if (addLeft_guess) {
        if (position_guess.node_guess == head_guess->left_guess)
            return TreeInsertResult20_guess(InsertRef20_guess(position_guess, true, where_guess, value_guess), true);
        position_guess.Dec_guess();
    }
    if (position_guess.node_guess->key_guess < value_guess)
        return TreeInsertResult20_guess(InsertRef20_guess(position_guess, addLeft_guess, where_guess, value_guess), true);
    return TreeInsertResult20_guess(position_guess, false);
}

// FUNCTION: TITANIUM 0x005793D0
// Erases an iterator range of three-int-value nodes; a whole-map range collapses the tree at once.
TreeIter20_578_guess TreeMap20_578_guess::EraseRange_guess(TreeIter20_578_guess first_guess, TreeIter20_578_guess last_guess)
{
    if (first_guess.node_guess == head_guess->left_guess && last_guess.node_guess == head_guess) {
        FreeChain_guess((Chain578_guess*)head_guess->parent_guess);
        head_guess->parent_guess = head_guess;
        size_guess = 0;
        head_guess->left_guess = head_guess;
        head_guess->right_guess = head_guess;
        TreeIter20_578_guess result_guess(head_guess->left_guess);
        return result_guess;
    }
    while (first_guess != last_guess) {
        TreeNode20_578_guess* old_guess = first_guess.node_guess;
        first_guess.Inc_guess();
        EraseNode_guess(old_guess);
    }
    return first_guess;
}

/* insert(where, val): the hint is used when val falls just before or after it. */
// FUNCTION: TITANIUM 0x005795F0
// Inserts a key/value pair next to a hinted position, falling back to a plain key insert.
// @early-stop: tiebreak, diff ndiff=48, first-diff shape
TreeIter20_578_guess TreeMap20_578_guess::InsertHint_guess(It_guess where_guess, const Pair16_guess& value_guess)
{
    TreeIter20_578_guess next_guess;
    if (size_guess == 0)
        return InsertPair_guess(true, head_guess, value_guess);
    else if (where_guess.node_guess == head_guess->left_guess) {
        if (value_guess.first_guess < (unsigned)where_guess.node_guess->key_guess)
            return InsertPair_guess(true, where_guess.node_guess, value_guess);
    } else if (where_guess.node_guess == head_guess) {
        if ((unsigned)head_guess->right_guess->key_guess < value_guess.first_guess)
            return InsertPair_guess(false, head_guess->right_guess, value_guess);
    } else {
        unsigned key_guess = value_guess.first_guess;
        if (key_guess <(unsigned)where_guess.node_guess->key_guess
            && ((next_guess = TreeIter20_578_guess(where_guess.node_guess)).Dec_guess(),
                (unsigned)next_guess.node_guess->key_guess < key_guess)) {
            if (next_guess.node_guess->right_guess->g_guess)
                return InsertPair_guess(false, next_guess.node_guess, value_guess);
            else
                return InsertPair_guess(true, where_guess.node_guess, value_guess);
        } else if ((unsigned)where_guess.node_guess->key_guess < key_guess
                   && ((next_guess = TreeIter20_578_guess(where_guess.node_guess)).Next_guess(),
                       next_guess.node_guess == head_guess
                       || key_guess < (unsigned)next_guess.node_guess->key_guess)) {
            if (where_guess.node_guess->right_guess->g_guess)
                return InsertPair_guess(false, where_guess.node_guess, value_guess);
            else
                return InsertPair_guess(true, next_guess.node_guess, value_guess);
        }
    }
    return InsertKey_guess(value_guess.first_guess).first_guess;
}

/* map::operator[]: find the key, insert a zeroed value at the hint when it is missing. */
// FUNCTION: TITANIUM 0x005797C0
// Returns the value slot for a key, inserting a default record first when the key is absent.
Value12_guess& TreeMap20_578_guess::Subscript_guess(const unsigned& key_guess)
{
    TreeIter20_578_guess where_guess = LowerBound_guess(key_guess);
    if (where_guess.node_guess == End_guess().node_guess || key_guess < (unsigned)where_guess.node_guess->key_guess)
        where_guess = InsertHint_guess(It_guess(where_guess.node_guess), Pair16_guess(key_guess, Value12_guess()));
    return where_guess.node_guess->value_guess;
}

// FUNCTION: TITANIUM 0x00579850
// Clears the map, deletes its header sentinel and resets the size to zero.
void TreeMap20_578_guess::Tidy_guess()
{
    Erase_guess(Begin_guess(), EndIt_guess());
    delete head_guess;
    head_guess = 0;
    size_guess = 0;
}


// FUNCTION: TITANIUM 0x00579250
// Erases an iterator range of held-value nodes; a whole-map range collapses the tree at once.
TreeIter578_guess TreeMap578_guess::EraseRange110_guess(TreeIter578_guess first_guess, TreeIter578_guess last_guess)
{
    if (first_guess.node_guess == Lmost110_guess() && last_guess.node_guess == head_guess) {
        FreeChain_guess(Root110_guess());
        Root110_guess() = head_guess;
        size_guess = 0;
        Lmost110_guess() = head_guess;
        Rmost110_guess() = head_guess;
        return TreeIter578_guess(Lmost110_guess());
    }
    while (first_guess.node_guess != last_guess.node_guess) {
        TreeNode578_guess* erased_guess = first_guess.node_guess;
        if (!erased_guess->g_guess) {
            bool isnil_guess = erased_guess->right_guess->g_guess;
            if (!isnil_guess) {
                first_guess.node_guess = erased_guess->right_guess;
                while (!first_guess.node_guess->left_guess->g_guess)
                    first_guess.node_guess = first_guess.node_guess->left_guess;
            } else {
                TreeNode578_guess* p_guess = erased_guess->parent_guess;
                isnil_guess = p_guess->g_guess;
                while (!isnil_guess && first_guess.node_guess == p_guess->right_guess) {
                    first_guess.node_guess = p_guess;
                    p_guess = p_guess->parent_guess;
                    isnil_guess = p_guess->g_guess;
                }
                first_guess.node_guess = p_guess;
            }
        }
        Erase110_guess(erased_guess);
    }
    return first_guess;
}

/* The _Tree ctor's _Init: a fresh head node linked to itself, marked nil, and an empty count. */
// FUNCTION: TITANIUM 0x00579790
// Constructs an empty map: allocates the header sentinel and points root, ends and size at it.
TreeMap578_guess::TreeMap578_guess()
{
    head_guess = Buyhead110_guess();
    head_guess->g_guess = true;
    Root110_guess() = head_guess;
    Lmost110_guess() = head_guess;
    Rmost110_guess() = head_guess;
    size_guess = 0;
}

/* The pack file system: unmounting drops a pack from the hash map and unlinks it from the pack list. */
struct PackFs110_guess
{
    void Unmount_guess(SharedTextRef110_guess name_guess, int hash_guess);
};

#define g_packFsLock_guess SUITE_GLOBAL(CRITICAL_SECTION, 0x0099CE58, 0)
#define g_packMap110_guess SUITE_GLOBAL(TreeMap578_guess, 0x0099CE74, 0)

// FUNCTION: TITANIUM 0x00579490
// Unmounts a pack archive: removes its entry from the global pack map and unlinks it from the pack list.
// @early-stop: budget, structural ndiff=36, first-diff shape
void PackFs110_guess::Unmount_guess(SharedTextRef110_guess name_guess, int hash_guess)
{
    Hash110_guess hasher_guess;
    EnterCriticalSection(&g_packFsLock_guess);
    if (hash_guess == 0 && name_guess.ptr_guess != 0)
        hash_guess = hasher_guess.Hash_guess(name_guess.ptr_guess->text_guess, name_guess.ptr_guess->length_guess);
    unsigned key_guess = hash_guess;
    TreeIter578_guess where_guess = g_packMap110_guess.Find_guess(key_guess);
    if (where_guess.node_guess != g_packMap110_guess.head_guess) {
        SharedRef110_guess file_guess((SharedBlock110_guess*)where_guess.node_guess->ref_guess);
        if (((PackFile110_guess*)file_guess.ptr_guess->ptr_guess)->prev_guess.ptr_guess != 0)
            ((PackFile110_guess*)((PackFile110_guess*)file_guess.ptr_guess->ptr_guess)->prev_guess.ptr_guess->ptr_guess)
                ->next_guess.Assign_guess(((PackFile110_guess*)file_guess.ptr_guess->ptr_guess)->next_guess);
        else
            g_packList110_guess.Assign_guess(((PackFile110_guess*)file_guess.ptr_guess->ptr_guess)->next_guess);
        if (((PackFile110_guess*)file_guess.ptr_guess->ptr_guess)->next_guess.ptr_guess != 0)
            ((PackFile110_guess*)((PackFile110_guess*)file_guess.ptr_guess->ptr_guess)->next_guess.ptr_guess->ptr_guess)
                ->prev_guess.Assign_guess(((PackFile110_guess*)file_guess.ptr_guess->ptr_guess)->prev_guess);
        g_packMap110_guess.EraseIter578_guess(where_guess);
    }
    LeaveCriticalSection(&g_packFsLock_guess);
}
