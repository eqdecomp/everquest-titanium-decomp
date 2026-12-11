// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 109 (TU map).
#include "suite/suite.h"
#include <windows.h>

/* A tree node: left, parent and right links, and the nil flag at 0x15. */
struct SuiteTreeNode_guess
{
    SuiteTreeNode_guess* left_guess;    // 0x00
    SuiteTreeNode_guess* parent_guess;  // 0x04
    SuiteTreeNode_guess* right_guess;   // 0x08
    unsigned char padding_guess[9];     // 0x0C
    unsigned char isNil_guess;          // 0x15
};

/* The same node with the nil flag at 0x1D (its own tree type; SuiteTreeNode_guess has it at 0x15). */
struct SuiteTreeNodeWide_guess
{
    SuiteTreeNodeWide_guess* left_guess;    // 0x00
    SuiteTreeNodeWide_guess* parent_guess;  // 0x04
    SuiteTreeNodeWide_guess* right_guess;   // 0x08
    unsigned char padding_guess[17];        // 0x0C
    unsigned char isNil_guess;              // 0x1D
};

/* A large table; its word at 0x10008 is the one this file reads. */
struct SuiteBigTable_guess
{
    int padding_guess[0x4002];          // 0x00000
    int value_guess;                    // 0x10008
};

/* An object that holds a pointer to the table. */
struct SuiteTableRef_guess
{
    SuiteBigTable_guess* table_guess;   // 0x00
    int Value_guess();
};

/* A reference-counted object: scalar deleting dtor in slot 0, count at 0x04. */
struct RefObj577_guess
{
    virtual ~RefObj577_guess();

    int refs_guess;                     // 0x04
    const char* name_guess;             // 0x08
    unsigned int nameLen_guess;         // 0x0C
};

/* Holds a reference-counted object at 0x10018 (the padding is 0x4006 dwords). */
struct RefHolder577_guess
{
    int padding_guess[0x4006];          // 0x00000
    RefObj577_guess* ref577_guess;      // 0x10018

    void Release_guess();
};

#define g_readBig577_guess SUITE_GLOBAL(char, 0x0099CE70, 0)
#define g_packFsLockPending_guess SUITE_GLOBAL(char, 0x007962B4, 0)
#define g_packFsLock_guess SUITE_GLOBAL(CRITICAL_SECTION, 0x0099CE58, 0)

// EXTERNAL: TITANIUM 0x006141BE _read
int __cdecl _read(int fd, void* buffer, unsigned int count);

// EXTERNAL: TITANIUM 0x00613FD2 _tell
long __cdecl _tell(int fd);

// EXTERNAL: TITANIUM 0x00579F20 SuiteUnpack577_guess
int __cdecl SuiteUnpack577_guess(char* source_guess, unsigned int sourceSize_guess, char* dest_guess,
                                  unsigned int destSize_guess);

/* A reader: the descriptor at 0x04, a 64 KiB buffer at 0x08, the file position at 0x10020. */
struct SuiteReader577_guess
{
    virtual int NextBlock577_guess();   // 0x00 (slot 0)
    int fd_guess;                       // 0x04
    char buffer_guess[0x10000];         // 0x08
    unsigned int size_guess;            // 0x10008: bytes valid in the buffer
    unsigned int taken_guess;           // 0x1000C: bytes handed out so far
    unsigned int cursor_guess;          // 0x10010: next byte in the buffer
    unsigned char padding2_guess[4];    // 0x10014
    RefObj577_guess* ref_guess;         // 0x10018: name of the file being read
    unsigned char padding3_guess[4];    // 0x1001C
    int pos_guess;                      // 0x10020

    void Fill_guess();
    int ReadBlock_guess();
};

/* Holds no data; its constructor runs the one-time critical-section init and returns this. */
struct SuiteCsInit577_guess
{
    SuiteCsInit577_guess();
};

// FUNCTION: TITANIUM 0x00577640
// Reads and decompresses the next block of a PFS archive stream into the reader's buffer.
int SuiteReader577_guess::ReadBlock_guess()
{
    unsigned int uncompressed_guess;
    unsigned int compressed_guess;
    char packed_guess[0x20000];

    _read(fd_guess, &compressed_guess, 4);
    _read(fd_guess, &uncompressed_guess, 4);
    if (uncompressed_guess > 0x10000) {
        return 0;
    } else {
        int got_guess = _read(fd_guess, packed_guess, compressed_guess);
        pos_guess = _tell(fd_guess);
        if (got_guess != compressed_guess)
            return 0;
        int result_guess = SuiteUnpack577_guess(packed_guess, compressed_guess, buffer_guess,
                                                uncompressed_guess);
        return uncompressed_guess == result_guess ? uncompressed_guess : 0;
    }
}

// FUNCTION: TITANIUM 0x00577710
// Fills the PFS reader's buffer directly from the file, 64K in big mode and 8K otherwise.
void SuiteReader577_guess::Fill_guess()
{
    if (g_readBig577_guess == 1) {
        _read(fd_guess, buffer_guess, 0x10000);
        return;
    }
    _read(fd_guess, buffer_guess, 0x2000);
}

/* The packfs trace log: 64 (file, line) pairs at 0x0099CC50, the count at 0x0099CE50. */
struct PfsTrace577_guess
{
    const char* file_guess;             // 0x00
    int line_guess;                     // 0x04
};
#define g_pfsTrace577_guess SUITE_ARRAY(PfsTrace577_guess, 0x0099CC50, 0)
#define g_pfsTraceCount577_guess SUITE_GLOBAL(unsigned int, 0x0099CE50, 0)

// EXTERNAL: TITANIUM 0x00577560 SuiteError577_guess
void __cdecl SuiteError577_guess(bool fatal_guess, const char* fmt_guess, const char* name_guess);

/* Holds the reader pointer at 0x00. */
struct SuiteReaderRef577_guess
{
    SuiteReader577_guess* reader_guess; // 0x00

    int Read_guess(char* dest_guess, int count_guess);
};

// FUNCTION: TITANIUM 0x00577B00
// Copies decompressed archive bytes to the caller, fetching new blocks and logging read errors by file name.
// @early-stop: tiebreak, structural ndiff=18, first-diff shape
int SuiteReaderRef577_guess::Read_guess(char* dest_guess, int count_guess)
{
    if (reader_guess->size_guess > reader_guess->taken_guess) {
        int avail_guess = reader_guess->size_guess - reader_guess->taken_guess;
        int want_guess = (count_guess > avail_guess) ? avail_guess : count_guess;
        char* dst_guess = dest_guess;
        int total_guess = 0;
        while (want_guess != 0) {
            char big_guess = g_readBig577_guess;
            unsigned int cursor_guess = reader_guess->cursor_guess;
            unsigned int limit_guess = 0x10000;
            if (big_guess != 1)
                limit_guess = 0x2000;
            unsigned int n_guess = limit_guess - cursor_guess;
            if (n_guess != 0) {
                if (want_guess < n_guess)
                    n_guess = want_guess;
                memcpy(dst_guess, &reader_guess->buffer_guess[cursor_guess], n_guess);
                reader_guess->cursor_guess += n_guess;
                reader_guess->taken_guess += n_guess;
                total_guess += n_guess;
                want_guess -= n_guess;
                dst_guess += n_guess;
            }
            if (want_guess != 0) {
                int got_guess = reader_guess->NextBlock577_guess();
                if (g_readBig577_guess == 1) {
                    if (g_pfsTraceCount577_guess < 0x40) {
                        g_pfsTrace577_guess[g_pfsTraceCount577_guess].file_guess = "C:\\EQ\\EQpfs\\packfs.cpp";
                        g_pfsTrace577_guess[g_pfsTraceCount577_guess].line_guess = 0x3a1;
                        ++g_pfsTraceCount577_guess;
                    }
                    const char* name_guess;
                    RefObj577_guess*& ref_guess = reader_guess->ref_guess;
                    if (ref_guess == 0 || ref_guess->nameLen_guess <= 0)
                        name_guess = 0;
                    else
                        name_guess = ref_guess->name_guess;
                    SuiteError577_guess(got_guess <= 0x10000, "Error reading %s", name_guess);
                } else {
                    if (g_pfsTraceCount577_guess < 0x40) {
                        g_pfsTrace577_guess[g_pfsTraceCount577_guess].file_guess = "C:\\EQ\\EQpfs\\packfs.cpp";
                        g_pfsTrace577_guess[g_pfsTraceCount577_guess].line_guess = 0x3a7;
                        ++g_pfsTraceCount577_guess;
                    }
                    const char* name_guess;
                    RefObj577_guess*& ref_guess = reader_guess->ref_guess;
                    if (ref_guess == 0 || ref_guess->nameLen_guess <= 0)
                        name_guess = 0;
                    else
                        name_guess = ref_guess->name_guess;
                    SuiteError577_guess(got_guess <= 0x2000, "Error reading %s", name_guess);
                }
                reader_guess->cursor_guess = 0;
            }
        }
        return total_guess;
    }
    return 0;
}

// FUNCTION: TITANIUM 0x00577750
// One-shot initializer that creates the Suite library's global critical section before use.
SuiteCsInit577_guess::SuiteCsInit577_guess()
{
    if (g_packFsLockPending_guess != 0) {
        InitializeCriticalSection(&g_packFsLock_guess);
        g_packFsLockPending_guess = 0;
    }
}

// FUNCTION: TITANIUM 0x00577780
// Getter for the value stored in the referenced Suite table.
int SuiteTableRef_guess::Value_guess()
{
    return table_guess->value_guess;
}

// FUNCTION: TITANIUM 0x00577790
// Finds the node with the greatest key in a Suite binary search tree.
SuiteTreeNode_guess* RightmostOf_guess(SuiteTreeNode_guess* head_guess)
{
    SuiteTreeNode_guess* node_guess = head_guess;
    while (!node_guess->right_guess->isNil_guess)
        node_guess = node_guess->right_guess;
    return node_guess;
}

// FUNCTION: TITANIUM 0x005777B0
// Finds the node with the least key in a Suite binary search tree.
SuiteTreeNode_guess* LeftmostOf_guess(SuiteTreeNode_guess* head_guess)
{
    SuiteTreeNode_guess* node_guess = head_guess;
    while (!node_guess->left_guess->isNil_guess)
        node_guess = node_guess->left_guess;
    return node_guess;
}

/* A tree object: the head node pointer at 0x04; the root is head->parent. */
struct SuiteTree577_guess
{
    int padding_guess;                      // 0x00
    SuiteTreeNode_guess* head_guess;        // 0x04

    void Rrotate_guess(SuiteTreeNode_guess* pnode_guess);
    void Lrotate577_guess(SuiteTreeNode_guess* pnode_guess);
};

// FUNCTION: TITANIUM 0x005777D0
void SuiteTree577_guess::Rrotate_guess(SuiteTreeNode_guess* pnode_guess)
{
    SuiteTreeNode_guess* pleft_guess = pnode_guess->left_guess;
    pnode_guess->left_guess = pleft_guess->right_guess;
    if (!pleft_guess->right_guess->isNil_guess)
        pleft_guess->right_guess->parent_guess = pnode_guess;
    pleft_guess->parent_guess = pnode_guess->parent_guess;
    if (pnode_guess == head_guess->parent_guess)
        head_guess->parent_guess = pleft_guess;
    else if (pnode_guess == pnode_guess->parent_guess->right_guess)
        pnode_guess->parent_guess->right_guess = pleft_guess;
    else
        pnode_guess->parent_guess->left_guess = pleft_guess;
    pleft_guess->right_guess = pnode_guess;
    pnode_guess->parent_guess = pleft_guess;
}

// FUNCTION: TITANIUM 0x00577CC0
void SuiteTree577_guess::Lrotate577_guess(SuiteTreeNode_guess* pnode_guess)
{
    SuiteTreeNode_guess* pright_guess = pnode_guess->right_guess;
    pnode_guess->right_guess = pright_guess->left_guess;
    if (!pright_guess->left_guess->isNil_guess)
        pright_guess->left_guess->parent_guess = pnode_guess;
    pright_guess->parent_guess = pnode_guess->parent_guess;
    if (pnode_guess == head_guess->parent_guess)
        head_guess->parent_guess = pright_guess;
    else if (pnode_guess == pnode_guess->parent_guess->left_guess)
        pnode_guess->parent_guess->left_guess = pright_guess;
    else
        pnode_guess->parent_guess->right_guess = pright_guess;
    pright_guess->left_guess = pnode_guess;
    pnode_guess->parent_guess = pright_guess;
}

// FUNCTION: TITANIUM 0x00577830
SuiteTreeNodeWide_guess* LeftmostOfWide_guess(SuiteTreeNodeWide_guess* head_guess)
{
    SuiteTreeNodeWide_guess* node_guess = head_guess;
    while (!node_guess->left_guess->isNil_guess)
        node_guess = node_guess->left_guess;
    return node_guess;
}

/* The tree object: the head node pointer at 0x04 (the head's parent is the root). */
struct SuiteTreeHead577_guess
{
    int padding_guess;                      // 0x00
    SuiteTreeNodeWide_guess* head_guess;    // 0x04

    void RotateRight_guess(SuiteTreeNodeWide_guess* pivot_guess);
    void RotateLeft_guess(SuiteTreeNodeWide_guess* pnode_guess);
};

// FUNCTION: TITANIUM 0x00577850
// Rebalances the wide-node Suite binary search tree with a right rotation at a pivot node.
void SuiteTreeHead577_guess::RotateRight_guess(SuiteTreeNodeWide_guess* pivot_guess)
{
    SuiteTreeNodeWide_guess* child_guess = pivot_guess->left_guess;
    pivot_guess->left_guess = child_guess->right_guess;
    if (!child_guess->right_guess->isNil_guess)
        child_guess->right_guess->parent_guess = pivot_guess;
    child_guess->parent_guess = pivot_guess->parent_guess;
    if (pivot_guess == head_guess->parent_guess) {
        head_guess->parent_guess = child_guess;
    } else if (pivot_guess == pivot_guess->parent_guess->right_guess) {
        pivot_guess->parent_guess->right_guess = child_guess;
    } else {
        pivot_guess->parent_guess->left_guess = child_guess;
    }
    child_guess->right_guess = pivot_guess;
    pivot_guess->parent_guess = child_guess;
}

// FUNCTION: TITANIUM 0x00577D80
// Rebalances the wide-node Suite binary search tree with a left rotation at a node.
void SuiteTreeHead577_guess::RotateLeft_guess(SuiteTreeNodeWide_guess* pnode_guess)
{
    SuiteTreeNodeWide_guess* pright_guess = pnode_guess->right_guess;
    pnode_guess->right_guess = pright_guess->left_guess;
    if (!pright_guess->left_guess->isNil_guess)
        pright_guess->left_guess->parent_guess = pnode_guess;
    pright_guess->parent_guess = pnode_guess->parent_guess;
    if (pnode_guess == head_guess->parent_guess)
        head_guess->parent_guess = pright_guess;
    else if (pnode_guess == pnode_guess->parent_guess->left_guess)
        pnode_guess->parent_guess->left_guess = pright_guess;
    else
        pnode_guess->parent_guess->right_guess = pright_guess;
    pright_guess->left_guess = pnode_guess;
    pnode_guess->parent_guess = pright_guess;
}

/* An iterator: the node pointer at 0x00. */
struct SuiteTreeIter577_guess
{
    SuiteTreeNode_guess* node_guess;    // 0x00

    void Dec_guess();
    void Inc_guess();
};

// FUNCTION: TITANIUM 0x005778B0
void SuiteTreeIter577_guess::Dec_guess()
{
    if (node_guess->isNil_guess) {
        node_guess = node_guess->right_guess;
        return;
    }
    if (!node_guess->left_guess->isNil_guess) {
        SuiteTreeNode_guess* max_guess = node_guess->left_guess;
        while (!max_guess->right_guess->isNil_guess)
            max_guess = max_guess->right_guess;
        node_guess = max_guess;
        return;
    }
    SuiteTreeNode_guess* up_guess = node_guess->parent_guess;
    if (!up_guess->isNil_guess) {
        do {
            if (node_guess != up_guess->left_guess)
                break;
            node_guess = up_guess;
            up_guess = up_guess->parent_guess;
        } while (!up_guess->isNil_guess);
        if (!up_guess->isNil_guess)
            node_guess = up_guess;
    }
}

// FUNCTION: TITANIUM 0x00577910
// Moves a Suite tree iterator forward to the next node in sorted order.
void SuiteTreeIter577_guess::Inc_guess()
{
    if (node_guess->isNil_guess)
        return;
    if (!node_guess->right_guess->isNil_guess) {
        SuiteTreeNode_guess* min_guess = node_guess->right_guess;
        while (!min_guess->left_guess->isNil_guess)
            min_guess = min_guess->left_guess;
        node_guess = min_guess;
        return;
    }
    SuiteTreeNode_guess* up_guess = node_guess->parent_guess;
    while (!up_guess->isNil_guess && node_guess == up_guess->right_guess) {
        node_guess = up_guess;
        up_guess = up_guess->parent_guess;
    }
    node_guess = up_guess;
}

/* A wide tree iterator: the node pointer at 0x00 (its nodes have the nil flag at 0x1D). */
struct SuiteTreeIterWide577_guess
{
    SuiteTreeNodeWide_guess* ptr_guess;     // 0x00

    void Dec_guess();
    void Inc_guess();
};

// FUNCTION: TITANIUM 0x00577D20
// Advances a wide-node Suite tree iterator to the next node in sorted order.
void SuiteTreeIterWide577_guess::Inc_guess()
{
    if (ptr_guess->isNil_guess)
        return;
    SuiteTreeNodeWide_guess* node_guess = ptr_guess->right_guess;
    if (!node_guess->isNil_guess) {
        while (!node_guess->left_guess->isNil_guess)
            node_guess = node_guess->left_guess;
        ptr_guess = node_guess;
        return;
    }
    SuiteTreeNodeWide_guess* parent_guess = ptr_guess->parent_guess;
    while (!parent_guess->isNil_guess && ptr_guess == parent_guess->right_guess) {
        ptr_guess = parent_guess;
        parent_guess = parent_guess->parent_guess;
    }
    ptr_guess = parent_guess;
}

// FUNCTION: TITANIUM 0x00577DE0
void SuiteTreeIterWide577_guess::Dec_guess()
{
    if (ptr_guess->isNil_guess) {
        ptr_guess = ptr_guess->right_guess;
        return;
    }
    if (!ptr_guess->left_guess->isNil_guess) {
        SuiteTreeNodeWide_guess* max_guess = ptr_guess->left_guess;
        while (!max_guess->right_guess->isNil_guess)
            max_guess = max_guess->right_guess;
        ptr_guess = max_guess;
        return;
    }
    SuiteTreeNodeWide_guess* up_guess = ptr_guess->parent_guess;
    if (!up_guess->isNil_guess) {
        do {
            if (ptr_guess != up_guess->left_guess)
                break;
            ptr_guess = up_guess;
            up_guess = up_guess->parent_guess;
        } while (!up_guess->isNil_guess);
        if (!up_guess->isNil_guess)
            ptr_guess = up_guess;
    }
}

// FUNCTION: TITANIUM 0x00577A30
// Releases the reader's file-name reference, deleting the name record when the count reaches zero.
void RefHolder577_guess::Release_guess()
{
    RefObj577_guess* obj_guess = ref577_guess;
    if (obj_guess != 0) {
        if (--obj_guess->refs_guess == 0)
            delete obj_guess;
    }
}

/* A counted object with a virtual deleting destructor: slot 0, count at 0x04. */
struct SuiteCountedObject_guess
{
    virtual ~SuiteCountedObject_guess();
    int refs_guess;                     // 0x04
};

/* Holds one counted pointer at 0x04. */
struct SuiteCountedRef_guess
{
    int padding_guess;                  // 0x00
    SuiteCountedObject_guess* object_guess;  // 0x04
    void Release_guess();
};



// FUNCTION: TITANIUM 0x00577AE0
// Releases a reference to a counted Suite object, deleting it when no holders remain.
void SuiteCountedRef_guess::Release_guess()
{
    SuiteCountedObject_guess* p = object_guess;
    if (p != 0) {
        if (--p->refs_guess == 0)
            delete p;
    }
}

/* A counted object: the vptr at 0x00, the count at 0x04. Slot 0 is the scalar deleting destructor. */
struct SuiteRefCounted_guess
{
    virtual ~SuiteRefCounted_guess();
    int refs_guess;                         // 0x04
};

/* A holder whose first word is the object pointer. */
struct SuiteRefHolder_guess
{
    SuiteRefCounted_guess* obj_guess;       // 0x00
    ~SuiteRefHolder_guess();
    SuiteRefHolder_guess& Assign_guess(SuiteRefHolder_guess rhs_guess);
};



// FUNCTION: TITANIUM 0x00577970
SuiteTreeNodeWide_guess* RightmostOfWide_guess(SuiteTreeNodeWide_guess* head_guess)
{
    SuiteTreeNodeWide_guess* node_guess = head_guess;
    while (!node_guess->right_guess->isNil_guess)
        node_guess = node_guess->right_guess;
    return node_guess;
}


// FUNCTION: TITANIUM 0x00577990
// Destructor that drops one reference to the held Suite object, deleting it at zero.
SuiteRefHolder_guess::~SuiteRefHolder_guess()
{
    SuiteRefCounted_guess* object_guess = obj_guess;
    if (object_guess != 0) {
        if (--object_guess->refs_guess == 0)
            delete object_guess;
    }
}

// FUNCTION: TITANIUM 0x005779B0
// Shares ownership on assignment: releases the old held object, then retains the source's object.
SuiteRefHolder_guess& SuiteRefHolder_guess::Assign_guess(SuiteRefHolder_guess rhs_guess)
{
    if (&rhs_guess == this)
        return *this;
    SuiteRefCounted_guess* old_guess = obj_guess;
    if (old_guess != 0) {
        if (--old_guess->refs_guess == 0)
            delete old_guess;
    }
    obj_guess = rhs_guess.obj_guess;
    if (rhs_guess.obj_guess != 0)
        ++rhs_guess.obj_guess->refs_guess;
    return *this;
}

/* Holds a reference-counted object at 0x10 (the padding is 4 dwords). */
struct RefHolderHead577_guess
{
    int padding_guess[4];               // 0x00
    RefObj577_guess* ref577_guess;      // 0x10

    void Release_guess();
};



// FUNCTION: TITANIUM 0x00577E40
// Drops the file-name reference stored in a small Suite holder, deleting the record at zero refs.
void RefHolderHead577_guess::Release_guess()
{
    RefObj577_guess* obj_guess = ref577_guess;
    if (obj_guess != 0) {
        if (--obj_guess->refs_guess == 0)
            delete obj_guess;
    }
}

// The scalar deleting destructor's operator delete (0x0060D0D5), and the array delete (0x0060D682).
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* memory);
// EXTERNAL: TITANIUM 0x0060D682 _ArrayFree577_guess
extern "C" void __cdecl ArrayFree577_guess(void* memory);

/* A counted base: vtable eqgame 0x00644054. Its dtor drops the count and deletes the object at zero. */
// EXTERNAL: TITANIUM 0x00644054 ??_7SuiteRefBase577_guess@@6B@
class SuiteRefBase577_guess
{
public:
    virtual ~SuiteRefBase577_guess()
    {
        if (--refs_guess == 0)
            delete this;
    }

    int refs_guess;                     // 0x04
};

/* One counted pointer; its in-class destructor is the block the generated destructor repeats. */
struct SuiteSoundRef577_guess
{
    SuiteRefCounted_guess* obj_guess;   // 0x00

    ~SuiteSoundRef577_guess()
    {
        SuiteRefCounted_guess* object_guess = obj_guess;
        if (object_guess != 0) {
            if (--object_guess->refs_guess == 0)
                delete object_guess;
        }
    }
};

/* Four counted pointers with a plain word between the first and the second. */
struct SuiteSoundRefs577_guess
{
    SuiteSoundRef577_guess ref00_guess;   // 0x00
    int flags04_guess;                    // 0x04
    SuiteSoundRef577_guess ref08_guess;   // 0x08
    SuiteSoundRef577_guess ref0c_guess;   // 0x0C
    SuiteSoundRef577_guess ref10_guess;   // 0x10

    ~SuiteSoundRefs577_guess();
};

/* A counted object holding the sound-ref block at 0x08 and deleting it. */
// EXTERNAL: TITANIUM 0x0065FD04 ??_7SuiteSoundRefsPtr577_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BAF74 ??_7SuiteSoundRefsPtr577_guess@@6B@
class SuiteSoundRefsPtr577_guess : public SuiteRefBase577_guess
{
public:
    virtual ~SuiteSoundRefsPtr577_guess();

    SuiteSoundRefs577_guess* refs_guess;    // 0x08
};

// FUNCTION: TITANIUM 0x00577E60
// GENERATED: SuiteSoundRefsPtr577_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM 0x00577E80
// Destructor that deletes the reference data owned by this Suite wrapper.
SuiteSoundRefsPtr577_guess::~SuiteSoundRefsPtr577_guess()
{
    delete refs_guess;
}

/* The derived object: vtable eqgame 0x0065FD08; an array pointer at 0x08. */
// EXTERNAL: TITANIUM 0x0065FD08 ??_7SuiteRefBuf577_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BAF88 ??_7SuiteRefBuf577_guess@@6B@
class SuiteRefBuf577_guess : public SuiteRefBase577_guess
{
public:
    virtual ~SuiteRefBuf577_guess();

    char* buf_guess;                    // 0x08
};

// FUNCTION: TITANIUM 0x00577F00
// GENERATED: SuiteRefBuf577_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM 0x00577F20
// Destructor that frees the byte buffer held by this Suite object.
SuiteRefBuf577_guess::~SuiteRefBuf577_guess()
{
    ArrayFree577_guess(buf_guess);
}

// FUNCTION: TITANIUM 0x00577A50
// Empty destructor: destroying this Suite reference record frees no resources.
SuiteSoundRefs577_guess::~SuiteSoundRefs577_guess() {}

/* The original TU destroys one of these through a delete; a file-scope object keeps the dtor referenced. */
SuiteSoundRefs577_guess g_suiteSoundRefs577_guess;
