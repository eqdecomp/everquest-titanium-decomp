// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 117 (TU map).
#include "suite/suite.h"

// The global operator delete, declared here: a tree file must not include <new>.
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* p);

// The virtual destructor (0x005B6FE0) is out of line in another Suite object; this class holds no fields.
struct CParamScreen_guess {
    // EXTERNAL: TITANIUM 0x005B6FE0 ??1CParamScreen_guess@@UAE@XZ
    // EXTERNAL: TITANIUM_EQMAIN 0x1001EA00 ??1CParamScreen_guess@@UAE@XZ
    virtual ~CParamScreen_guess();

    void* ScalarDelete_117_guess(unsigned char flags);
};

// FUNCTION: TITANIUM 0x005B7040
// Scalar deleting destructor of an unidentified class; frees the object when flag bit 0 is set.
void* CParamScreen_guess::ScalarDelete_117_guess(unsigned char flags) {
    this->CParamScreen_guess::~CParamScreen_guess();
    if (flags & 1) {
        ::operator delete(this);
    }
    return this;
}
