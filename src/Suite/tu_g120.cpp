// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 120 (TU map).
#include "suite/suite.h"

// Global operator delete (a jump to free), declared without <new>.
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
void operator delete(void* p_guess);

// The class of the vtable at 0x00665420: a virtual destructor whose body is elsewhere.
class CButtonWnd_guess {
public:
    // EXTERNAL: TITANIUM 0x005BAFA0 ??1CButtonWnd_guess@@UAE@XZ
    // EXTERNAL: TITANIUM_EQMAIN 0x1006A7D0 ??1CButtonWnd_guess@@UAE@XZ
    virtual ~CButtonWnd_guess();
    void* ScalarDelete_guess(unsigned char flags_guess);
};

// Scalar deleting destructor: run the virtual destructor, then release the object when flag 1 is set.
// FUNCTION: TITANIUM 0x005BB290
// Scalar deleting destructor: destroys the object, then frees it only when the low flag bit is set.
void* CButtonWnd_guess::ScalarDelete_guess(unsigned char flags_guess)
{
    this->CButtonWnd_guess::~CButtonWnd_guess();
    if (flags_guess & 1)
        operator delete(this);
    return this;
}
