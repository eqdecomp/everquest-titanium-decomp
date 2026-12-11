// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 125 (TU map).
#include "suite/suite.h"

// Base with no fields: its destructor is the shared body at 0x00574B20 (a ChunkArray destructor).
struct ChunkBase125_guess {
    // EXTERNAL: TITANIUM 0x00574B20 ChunkBase125_guess::~ChunkBase125_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10045BC0 ChunkBase125_guess::~ChunkBase125_guess
    ~ChunkBase125_guess();
};

// Derived owner with no members of its own: its destructor is the base's, reached by a tail jump.
struct ChunkThunk125_guess : ChunkBase125_guess {
    ~ChunkThunk125_guess();
};

// FUNCTION: TITANIUM 0x005D8B00
// No-op destructor; this chunk wrapper owns nothing, so there is no cleanup or game effect.
ChunkThunk125_guess::~ChunkThunk125_guess()
{
}

