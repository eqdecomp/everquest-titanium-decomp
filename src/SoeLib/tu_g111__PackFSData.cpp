// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 111 (TU map).
#include "suite/suite.h"

// The 8-byte string at +0x00 (ctor 0x0044B14A takes const char*, callee pops it).
struct PackFSName_guess {
    // EXTERNAL: TITANIUM 0x0044B14A PackFSName_guess::PackFSName_guess
    PackFSName_guess(const char* text_guess);
    ~PackFSName_guess();
    int pad_guess[2];
};

// Map head node, 0x20 bytes: links at 0x00, 0x04, 0x08; colour and isnil at 0x1C, 0x1D.
struct FileNode_guess {
    FileNode_guess* left_guess;         // 0x00
    FileNode_guess* parent_guess;       // 0x04
    FileNode_guess* right_guess;        // 0x08
    unsigned char value_guess[0x10];    // 0x0C
    bool color_guess;                   // 0x1C
    bool isnil_guess;                   // 0x1D
};

// The 12-byte map object: head node at 0x04, size at 0x08.
struct FileMap_guess {
    int word00_guess;                   // 0x00 (not set by the ctor)
    FileNode_guess* head_guess;         // 0x04
    unsigned int size_guess;            // 0x08

    FileMap_guess()
    {
        head_guess = BuyHead_guess();
        head_guess->isnil_guess = true;
        head_guess->parent_guess = head_guess;
        head_guess->left_guess = head_guess;
        head_guess->right_guess = head_guess;
        size_guess = 0;
    }
    // EXTERNAL: TITANIUM 0x00577FD0 FileMap_guess::BuyHead_guess
    FileNode_guess* BuyHead_guess();
};

// The by-value argument of Assign: 4 bytes holding a FileMap. Its ctor 0x005780A0 takes the map (callee pops it).
// It has a dtor, so the caller builds it in the argument slot; the callee destroys it.
struct PackRefArg_guess {
    FileMap_guess* obj_guess;           // 0x00

    // EXTERNAL: TITANIUM 0x005780A0 PackRefArg_guess::PackRefArg_guess
    PackRefArg_guess(FileMap_guess* map_guess);
    // The declared copy ctor makes the caller build the argument in place (no local copy).
    PackRefArg_guess(const PackRefArg_guess& other_guess);
    ~PackRefArg_guess();
};

// A 4-byte holder with a dtor. Three sit at +0x08, +0x0C, +0x10; they make EH states 1 to 3.
struct PackRefHolder_guess {
    FileMap_guess* obj_guess;           // 0x00

    PackRefHolder_guess() : obj_guess(0) {}
    // EXTERNAL: TITANIUM 0x00577990 PackRefHolder_guess::~PackRefHolder_guess
    ~PackRefHolder_guess();
    // EXTERNAL: TITANIUM 0x005779B0 PackRefHolder_guess::Assign_guess
    PackRefHolder_guess& Assign_guess(PackRefArg_guess rhs_guess);
};

// The class of this constructor: 0x14 bytes.
struct PackFSData_guess : PackFSName_guess {
    PackRefHolder_guess holder_guess;   // 0x08
    PackRefHolder_guess holder2_guess;  // 0x0C
    PackRefHolder_guess holder3_guess;  // 0x10

    PackFSData_guess();
};

struct ShareLog111_guess {
    const char* file_guess;             // 0x00
    int line_guess;                     // 0x04
};

#define g_shareCount111_guess SUITE_GLOBAL(unsigned int, 0x0099CE50, 0)
#define g_shareEntries111_guess SUITE_ARRAY(ShareLog111_guess, 0x0099CC50, 0)

static void LogShare111_guess(const char* file_guess, int line_guess)
{
    unsigned int index_guess = g_shareCount111_guess;
    if (index_guess < 0x40) {
        g_shareEntries111_guess[index_guess].file_guess = file_guess;
        g_shareEntries111_guess[index_guess].line_guess = line_guess;
        g_shareCount111_guess = index_guess + 1;
    }
}

// EXTERNAL: TITANIUM 0x00577560 ReportAllocationError_guess
void __cdecl ReportAllocationError_guess(void* value_guess, const char* message_guess, const char* detail_guess);

// FUNCTION: TITANIUM 0x00579880
// Prepares the data object for one packed-filesystem archive, giving it an empty file map.
PackFSData_guess::PackFSData_guess() : PackFSName_guess(0), holder_guess(), holder2_guess(), holder3_guess()
{
    FileMap_guess* map_guess = new FileMap_guess;
    LogShare111_guess("C:\\EQ\\EQpfs\\packfs.cpp", 0x6f);
    if (map_guess == 0)
        ReportAllocationError_guess(0, "There was an error allocating memory.", "new _FileMap");
    holder_guess.Assign_guess(PackRefArg_guess(map_guess));
}
