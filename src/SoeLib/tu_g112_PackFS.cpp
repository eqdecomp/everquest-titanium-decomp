// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 112 (TU map).
#include "suite/suite.h"
#include <windows.h>

// Global operator delete (0x0060D0D5), declared without <new>.
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* p_guess);

// Block owned through PackFsRefFile_guess +0x08. Its dtor is out of line (0x00579850).
class PackFsBlock_guess {
public:
    // EXTERNAL: TITANIUM 0x00579850 ??1PackFsBlock_guess@@QAE@XZ
    ~PackFsBlock_guess();
};

// Refcounted base: vptr at +0x00, count at +0x04. The last release deletes the object (slot 0).
// EXTERNAL: TITANIUM 0x00644054 ??_7PackFsRefBase_guess@@6B@
class PackFsRefBase_guess {
public:
    virtual ~PackFsRefBase_guess() {
        if (--refs_guess == 0) {
            delete this;
        }
    }

    int refs_guess;                 // +0x04
};

// Derived with one block pointer at +0x08.
// EXTERNAL: TITANIUM 0x0065FD00 ??_7PackFsRefFile_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BAF9C ??_7PackFsRefFile_guess@@6B@
class PackFsRefFile_guess : public PackFsRefBase_guess {
public:
    virtual ~PackFsRefFile_guess();
    void* scalar_deleting_destructor_guess(unsigned int flags);

    PackFsBlock_guess* block_guess;  // +0x08
};

/* ---- packfs.cpp shared objects ---------------------------------------------------------------- */

// A refcounted block with a vptr and its count at +0x04.
class PackFsShared_guess {
public:
    virtual void Destroy_guess(int flags);
    int refs_guess;                     // 0x04

    void Release_guess() {
        if (--refs_guess == 0) {
            Destroy_guess(1);
        }
    }
};

// The shared text: vptr, count, the characters at +0x08 and their count at +0x0c.
class PackFsText_guess : public PackFsShared_guess {
public:
    char* text_guess;                   // 0x08
    unsigned int length_guess;          // 0x0c
};

// The 4-byte handle to a shared text. Assign is the out-of-line 0x0044AD03.
class PackFsTextPtr_guess {
public:
    PackFsText_guess* ptr_guess;        // 0x00

    PackFsTextPtr_guess(const PackFsTextPtr_guess& other_guess) : ptr_guess(other_guess.ptr_guess) {
        if (ptr_guess != 0) {
            ++ptr_guess->refs_guess;
        }
    }
    ~PackFsTextPtr_guess() {
        if (ptr_guess != 0) {
            ptr_guess->Release_guess();
        }
    }
    // EXTERNAL: TITANIUM 0x0044AD03 PackFsTextPtr_guess::operator=
    PackFsTextPtr_guess& operator=(PackFsTextPtr_guess other_guess);
};

// A 4-byte hash state; the out-of-line call is 0x00579FA0.
class PackFsHasher_guess {
public:
    unsigned int state_guess;           // 0x00

    // EXTERNAL: TITANIUM 0x00579FA0 PackFsHasher_guess::Hash_guess
    unsigned int Hash_guess(const char* text_guess, unsigned int length_guess) const;
};

// A shared (8-byte) string: the text handle and its cached hash.
class PackFsString_guess {
public:
    PackFsTextPtr_guess text_guess;     // 0x00
    unsigned int hash_guess;            // 0x04
};

// Fills a zero hash from the text; inlined at both call sites.
static void EnsureHash_guess(PackFsTextPtr_guess& text_guess, unsigned int& hash_guess)
{
    if (hash_guess == 0 && text_guess.ptr_guess != 0) {
        hash_guess = PackFsHasher_guess().Hash_guess(text_guess.ptr_guess->text_guess,
                                                     text_guess.ptr_guess->length_guess);
    }
}

// The text characters, or null when the handle is empty.
static const char* GetText_guess(const PackFsTextPtr_guess& text_guess)
{
    if (text_guess.ptr_guess != 0 && text_guess.ptr_guess->length_guess != 0) {
        return text_guess.ptr_guess->text_guess;
    }
    return 0;
}

class PackFSData_guess;

// The block wrapping a PackFSData: vptr, count, the object at +0x08.
class PackFsDataBlock_guess {
public:
    virtual void Destroy_guess(int flags);
    int refs_guess;                     // 0x04
    PackFSData_guess* data_guess;       // 0x08

    void Release_guess() {
        if (--refs_guess == 0) {
            Destroy_guess(1);
        }
    }
};

// The 4-byte handle to a PackFSData (the ctor at 0x00578120 builds the block).
class PackFsDataPtr_guess {
public:
    PackFsDataBlock_guess* ptr_guess;   // 0x00

    // EXTERNAL: TITANIUM 0x00578120 PackFsDataPtr_guess::PackFsDataPtr_guess
    PackFsDataPtr_guess(PackFSData_guess* data_guess);
    PackFsDataPtr_guess(const PackFsDataPtr_guess& other_guess) : ptr_guess(other_guess.ptr_guess) {
        if (ptr_guess != 0) {
            ++ptr_guess->refs_guess;
        }
    }
    ~PackFsDataPtr_guess() {
        if (ptr_guess != 0) {
            ptr_guess->Release_guess();
        }
    }
    // EXTERNAL: TITANIUM 0x005779B0 PackFsDataPtr_guess::operator=
    PackFsDataPtr_guess& operator=(PackFsDataPtr_guess other_guess);

    PackFSData_guess* operator->() const {
        return ptr_guess->data_guess;
    }
};

// A directory entry (12 bytes); the map below is keyed by its first word.
struct PackFsEntry_guess {
    unsigned int name_guess;            // 0x00
    unsigned int offset_guess;          // 0x04
    unsigned int size_guess;            // 0x08
};

class PackFsFileMap_guess;

// The block wrapping a file map: vptr, count, the map at +0x08.
class PackFsFileMapBlock_guess {
public:
    virtual void Destroy_guess(int flags);
    int refs_guess;                     // 0x04
    PackFsFileMap_guess* map_guess;     // 0x08

    void Release_guess() {
        if (--refs_guess == 0) {
            Destroy_guess(1);
        }
    }
};

// The 4-byte handle to a file map.
class PackFsFileMapPtr_guess {
public:
    PackFsFileMapBlock_guess* ptr_guess;    // 0x00

    PackFsFileMapPtr_guess(const PackFsFileMapPtr_guess& other_guess) : ptr_guess(other_guess.ptr_guess) {
        if (ptr_guess != 0) {
            ++ptr_guess->refs_guess;
        }
    }
    ~PackFsFileMapPtr_guess() {
        if (ptr_guess != 0) {
            ptr_guess->Release_guess();
        }
    }
    PackFsFileMap_guess* operator->() const {
        return ptr_guess->map_guess;
    }
};

// The per-file map of directory entries (a tree map: three words).
class PackFsFileMap_guess {
public:
    // EXTERNAL: TITANIUM 0x005797C0 PackFsFileMap_guess::Subscript_guess
    PackFsEntry_guess& Subscript_guess(const unsigned int& key_guess);

    int pad_guess[3];
};

// PackFSData: the name, its hash, the file map and the prev/next links (0x14 bytes).
struct PackFSData_guess {
    PackFsString_guess name_guess;      // 0x00
    PackFsFileMapPtr_guess map_guess;   // 0x08
    PackFsDataPtr_guess prev_guess;     // 0x0c
    PackFsDataPtr_guess next_guess;     // 0x10

    // EXTERNAL: TITANIUM 0x00579880 PackFSData_guess::PackFSData_guess
    PackFSData_guess();
};

// The block wrapping a shared array of entries: vptr, count, the array at +0x08, its length at +0x0c.
class PackFsArrayBlock_guess {
public:
    virtual void Destroy_guess(int flags);
    int refs_guess;                     // 0x04
    PackFsEntry_guess* data_guess;      // 0x08
    int length_guess;                   // 0x0c

    void Release_guess() {
        if (--refs_guess == 0) {
            Destroy_guess(1);
        }
    }
};

// The 4-byte handle to a shared entry array (the ctor at 0x005781A0 builds it).
class PackFsArrayPtr_guess {
public:
    PackFsArrayBlock_guess* ptr_guess;  // 0x00

    // EXTERNAL: TITANIUM 0x005781A0 PackFsArrayPtr_guess::PackFsArrayPtr_guess
    PackFsArrayPtr_guess(int length_guess);
    PackFsArrayPtr_guess(const PackFsArrayPtr_guess& other_guess) : ptr_guess(other_guess.ptr_guess) {
        if (ptr_guess != 0) {
            ++ptr_guess->refs_guess;
        }
    }
    ~PackFsArrayPtr_guess() {
        if (ptr_guess != 0) {
            ptr_guess->Release_guess();
        }
    }
    PackFsArrayBlock_guess* operator->() const {
        return ptr_guess;
    }
};

struct PackFsNode_guess;

// A 4-byte tree iterator; the user copy ctor gives the hidden return pointer.
class PackFsIter_guess {
public:
    PackFsNode_guess* node_guess;
    PackFsIter_guess(PackFsNode_guess* node_guess) : node_guess(node_guess) {}
    PackFsIter_guess(const PackFsIter_guess& other_guess) : node_guess(other_guess.node_guess) {}
};

// The by-value map element: the key and the referenced object.
struct PackFsMapValue_guess {
    unsigned int key_guess;             // 0x00
    PackFsDataPtr_guess ref_guess;      // 0x04

    PackFsMapValue_guess(unsigned int key_value_guess, const PackFsDataPtr_guess& ref_value_guess)
        : key_guess(key_value_guess), ref_guess(ref_value_guess) {}
};

// The map's insert result: the position and whether a node was added.
struct PackFsInsertResult_guess {
    PackFsIter_guess first_guess;       // 0x00
    bool second_guess;                  // 0x04
};

// The global map from a name hash to a PackFSData (a tree map: three words).
class PackFsTree_guess {
public:
    int pad00_guess;                    // 0x00
    PackFsNode_guess* head_guess;       // 0x04
    unsigned int size_guess;            // 0x08

    // EXTERNAL: TITANIUM 0x00578280 PackFsTree_guess::Find_guess
    PackFsIter_guess Find_guess(const unsigned int& key_guess);
    // EXTERNAL: TITANIUM 0x00578EC0 PackFsTree_guess::InsertValue_guess
    PackFsInsertResult_guess InsertValue_guess(const PackFsMapValue_guess& value_guess);
};

// The packfs trace log: 64 (file, line) pairs at 0x0099CC50, the count at 0x0099CE50.
struct PackFsShareLog_guess {
    const char* file_guess;             // 0x00
    int line_guess;                     // 0x04
};

#define g_packFsTrace_guess SUITE_ARRAY(PackFsShareLog_guess, 0x0099CC50, 0)
#define g_packFsTraceCount_guess SUITE_GLOBAL(unsigned int, 0x0099CE50, 0)
#define g_packFsLock_guess SUITE_GLOBAL(CRITICAL_SECTION, 0x0099CE58, 0)
#define g_packFsMagic_guess SUITE_GLOBAL(unsigned int, 0x007962B8, 0)
#define g_packFsVersion3_guess SUITE_GLOBAL(char, 0x0099CE70, 0)
#define g_packFsMap_guess SUITE_GLOBAL(PackFsTree_guess, 0x0099CE74, 0)
#define g_packFsTail_guess SUITE_GLOBAL(PackFsDataPtr_guess, 0x0099CE80, 0)

// EXTERNAL: TITANIUM 0x0061478D _open
int __cdecl _open(const char* filename_guess, int flags_guess, ...);
// EXTERNAL: TITANIUM 0x006141BE _read
int __cdecl _read(int file_guess, void* buffer_guess, unsigned int count_guess);
// EXTERNAL: TITANIUM 0x006143FB _lseek
long __cdecl _lseek(int file_guess, long offset_guess, int origin_guess);
// EXTERNAL: TITANIUM 0x006142EC _close
int __cdecl _close(int file_guess);

// EXTERNAL: TITANIUM 0x00577560 SuiteReport_guess
void __cdecl SuiteReport_guess(bool ok_guess, const char* format_guess, const char* name_guess);

// The stateless PackFS object: one byte, all state in the globals above.
class PackFsArchive_guess {
public:
    unsigned char pad_guess;            // 0x00

    char addFileSystem_guess(PackFsTextPtr_guess text_guess, unsigned int hash_guess);
};

static void LogShare_guess(const char* file_guess, int line_guess)
{
    unsigned int index_guess = g_packFsTraceCount_guess;
    if (index_guess < 0x40) {
        g_packFsTrace_guess[index_guess].file_guess = file_guess;
        g_packFsTrace_guess[index_guess].line_guess = line_guess;
        g_packFsTraceCount_guess = index_guess + 1;
    }
}

// FUNCTION: TITANIUM 0x00579970
// Registers a PFS pack archive's file table with the global pack filesystem so its files can be opened.
// @early-stop: unknown, structural ndiff=222, first-diff eh_state
char PackFsArchive_guess::addFileSystem_guess(PackFsTextPtr_guess text_guess, unsigned int hash_guess)
{
    EnterCriticalSection(&g_packFsLock_guess);

    char result_guess = 0;
    EnsureHash_guess(text_guess, hash_guess);
    PackFsIter_guess found_guess = g_packFsMap_guess.Find_guess(hash_guess);
    if (found_guess.node_guess == g_packFsMap_guess.head_guess) {
        PackFSData_guess* data_guess = new PackFSData_guess;
        LogShare_guess("C:\\EQ\\EQpfs\\packfs.cpp", 0xee);
        if (data_guess == 0) {
            SuiteReport_guess(0, "There was an error allocating memory.", "new _PackFSData");
        }
        PackFsDataPtr_guess holder_guess(data_guess);

        int file_guess = _open(GetText_guess(text_guess), 0x8000);
        if (file_guess != -1) {
            int offset_guess;
            int magic_guess;
            int version_guess;
            _read(file_guess, &offset_guess, 4);
            _read(file_guess, &magic_guess, 4);
            _read(file_guess, &version_guess, 4);

            LogShare_guess("C:\\EQ\\EQpfs\\packfs.cpp", 0xfb);
            SuiteReport_guess(magic_guess == g_packFsMagic_guess, "Error - %s is not a PFS file",
                              GetText_guess(text_guess));
            if (version_guess == 0x30000) {
                g_packFsVersion3_guess = 1;
            } else {
                LogShare_guess("C:\\EQ\\EQpfs\\packfs.cpp", 0x105);
                SuiteReport_guess(version_guess == 0x20000, "Error - Invalid version for %s",
                                  GetText_guess(text_guess));
                g_packFsVersion3_guess = 0;
            }

            _lseek(file_guess, offset_guess, 0);
            int count_guess;
            _read(file_guess, &count_guess, 4);
            if (offset_guess != 0 && count_guess != 0) {
                PackFsArrayPtr_guess entries_guess(count_guess);
                unsigned int bytes_guess = count_guess * 12;
                if (_read(file_guess, entries_guess->data_guess, bytes_guess) == bytes_guess) {
                    for (int index_guess = count_guess - 1; index_guess >= 0; --index_guess) {
                        PackFsEntry_guess* entry_guess = &entries_guess->data_guess[index_guess];
                        holder_guess->map_guess->Subscript_guess(entry_guess->name_guess) = *entry_guess;
                    }

                    holder_guess->name_guess.text_guess = text_guess;
                    holder_guess->name_guess.hash_guess = hash_guess;
                    if (g_packFsTail_guess.ptr_guess != 0) {
                        holder_guess->prev_guess = g_packFsTail_guess;
                        g_packFsTail_guess->next_guess = holder_guess;
                    }
                    g_packFsTail_guess = holder_guess;
                    EnsureHash_guess(text_guess, hash_guess);
                    g_packFsMap_guess.InsertValue_guess(
                        PackFsMapValue_guess(hash_guess, holder_guess));
                    result_guess = 1;
                }
            }
            _close(file_guess);
        }
    } else {
        OutputDebugStringA(" - File system already in list, skipped.\n");
    }

    LeaveCriticalSection(&g_packFsLock_guess);
    return result_guess;
}

// FUNCTION: TITANIUM 0x00579DB0
// Compiler-generated deleting destructor for a packed-file reference: releases the block, frees the object.
void* PackFsRefFile_guess::scalar_deleting_destructor_guess(unsigned int flags) {
    PackFsRefFile_guess::~PackFsRefFile_guess();
    if ((flags & 1) != 0) {
        operator delete(this);
    }
    return this;
}

// FUNCTION: TITANIUM 0x00579DD0
// Destroys a packed-file reference and releases the archive block it holds.
PackFsRefFile_guess::~PackFsRefFile_guess() {
    if (block_guess != 0) {
        delete block_guess;
    }
}
