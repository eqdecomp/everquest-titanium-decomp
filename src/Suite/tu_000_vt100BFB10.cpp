// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Suite A object (TU map): the first object of eqmain's Suite span, 0x10038F00. Holds the Suite's random number
// generator.
#include "suite/suite.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z

// FUNCTION: TITANIUM_EQMAIN 0x10038F00
// FUNCTION: TITANIUM 0x00600A20
// Measures the gap between two 16-bit UDP packet sequence numbers, handling wraparound.
unsigned int ComputeSequenceDelta_guess(int a, int b)
{
    unsigned short diff = (unsigned short)(a - b);
    if (diff > 0x7fff)
        return 0xffff - diff;
    return diff;
}

// FUNCTION: TITANIUM_EQMAIN 0x10038F20
// FUNCTION: TITANIUM 0x00600A40
// Advances the caller's seed and returns the next value from the Suite's pseudo-random generator.
int UdpRandom_guess(int* seed)
{
    int high = *seed / 127773;
    int low = *seed % 127773;
    int next = low * 16807 - high * 2836 + 123;
    if (next <= 0)
        next += 0x7FFFFFFF;
    *seed = next;
    return next;
}

// Suite CRC-32 table (shared Suite global; eqgame address not known here, see SUITE_NOTES).
#define g_crcTable_guess SUITE_ARRAY(int, 0x0079A810, 0x100D4228)

// FUNCTION: TITANIUM_EQMAIN 0x10038F50
// FUNCTION: TITANIUM 0x00600A70
// Computes the CRC-32 integrity checksum for a received packet payload, chaining a running checksum.
unsigned int MemChecker4_guess(unsigned char* data, int len, int crc)
{
    int acc = g_crcTable_guess[(~crc) & 0xff] ^ 0xffffff;
    acc = ((acc >> 8) & 0xffffff) ^ g_crcTable_guess[((crc >> 8) ^ acc) & 0xff];
    acc = ((acc >> 8) & 0xffffff) ^ g_crcTable_guess[((crc >> 16) ^ acc) & 0xff];
    acc = ((acc >> 8) & 0xffffff) ^ g_crcTable_guess[((crc >> 24) ^ acc) & 0xff];
    unsigned char* end = data + len;
    for (; data < end; data++)
        acc = ((acc >> 8) & 0xffffff) ^ g_crcTable_guess[(*data ^ acc) & 0xff];
    return ~acc;
}

// Suite block allocator: the word before the data holds the rounded size.
// FUNCTION: TITANIUM_EQMAIN 0x10039000
// Resizes a length-tagged heap block, rounding to the alignment, and frees it when the size is zero.
int* ResizeBlock_guess(int* p, int n, int align)
{
    int* q;
    n = ((n - 1 + align) / align) * align;
    if (n == 0) {
        if (p)
            free(p - 1);
        return 0;
    }
    if (p == 0) {
        q = (int*)malloc(n + 4);
    } else {
        if (n == p[-1])
            return p;
        q = (int*)realloc(p - 1, n + 4);
    }
    if (q == 0)
        return 0;
    *q = n;
    return q + 1;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039070
// FUNCTION: TITANIUM 0x00600B20
// Encodes a size or length as a 1-, 3- or 7-byte variable-length integer for the wire format.
int EncodeVarint_guess(unsigned char* out, unsigned int value)
{
    if (value < 0xfe) {
        out[0] = (unsigned char)value;
        return 1;
    }
    if (value < 0xffff) {
        out[0] = 0xff;
        out[1] = (unsigned char)(value >> 8);
        out[2] = (unsigned char)value;
        return 3;
    }
    out[0] = 0xff;
    out[1] = 0xff;
    out[2] = 0xff;
    out[3] = (unsigned char)(value >> 24);
    out[4] = (unsigned char)(value >> 16);
    out[5] = (unsigned char)(value >> 8);
    out[6] = (unsigned char)value;
    return 7;
}

// FUNCTION: TITANIUM_EQMAIN 0x100390D0
// FUNCTION: TITANIUM 0x00600B80
// Reads a 1-, 3- or 7-byte variable-length integer from a packet into the given value.
int DecodeVarint_guess(unsigned char* in, unsigned int* value)
{
    if (in[0] == 0xff) {
        if (in[1] == 0xff && in[2] == 0xff) {
            *value = ((unsigned int)in[3] << 24) | ((unsigned int)in[4] << 16) | ((unsigned int)in[5] << 8) | in[6];
            return 7;
        }
        *value = ((unsigned int)in[1] << 8) | in[2];
        return 3;
    }
    *value = in[0];
    return 1;
}

// Suite object: the two fields the accessors below read and address (offsets as comments).
struct SuiteObj_guess {
    int f00;  // +0x00
    int f04;  // +0x04
    int f08;  // +0x08
    int f0C;  // +0x0C
    int f10;  // +0x10
    int f14;  // +0x14
    int Field04_guess();
    int* Field14Addr_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10039150
// FUNCTION: TITANIUM 0x005D99D0
// Getter for the object's +0x04 field; no caller shows what the field means.
int SuiteObj_guess::Field04_guess()
{
    return f04;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039160
// FUNCTION: TITANIUM 0x00600BE0
// Getter for the address of the object's +0x14 field; no caller shows what it means.
int* SuiteObj_guess::Field14Addr_guess()
{
    return &f14;
}

// operator new and operator delete of this image (the CRT's).
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* p);

// Pooled buffer base: vtable at +0 (its ctor stores it), data from +0x14; slot 6 (+0x18) gives the data.
// The vtable is external, so the slot bodies below are placeholders for the linking fixture only.
class PoolBase_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10040940 PoolBase_guess::PoolBase_guess
    // EXTERNAL: TITANIUM 0x00604A90 PoolBase_guess::PoolBase_guess
    PoolBase_guess();
    virtual void Slot00_guess() {}
    virtual void Slot01_guess() {}
    virtual void Slot02_guess() {}
    virtual void Slot03_guess() {}
    virtual void Slot04_guess() {}
    virtual void Slot05_guess() {}
    virtual unsigned char* Data_guess() { return 0; }   // slot 6
    int f04_guess;   // 0x04
    int f08_guess;   // 0x08
    int f0C_guess;   // 0x0C
    int f10_guess;   // 0x10
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BFA70 ??_7PoolBuf128_guess@@6B@
// EXTERNAL: TITANIUM 0x0066C2E4 ??_7PoolBuf128_guess@@6B@
class PoolBuf128_guess : public PoolBase_guess
{
public:
    PoolBuf128_guess(int n) : size_guess(n) {}
    unsigned char data_guess[0x80];   // 0x14..0x93
    int size_guess;                    // 0x94
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BFA98 ??_7PoolBuf256_guess@@6B@
// EXTERNAL: TITANIUM 0x0066C30C ??_7PoolBuf256_guess@@6B@
class PoolBuf256_guess : public PoolBase_guess
{
public:
    PoolBuf256_guess(int n) : size_guess(n) {}
    unsigned char data_guess[0x100];  // 0x14..0x113
    int size_guess;                    // 0x114
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BFAC0 ??_7PoolBuf512_guess@@6B@
// EXTERNAL: TITANIUM 0x0066C334 ??_7PoolBuf512_guess@@6B@
class PoolBuf512_guess : public PoolBase_guess
{
public:
    PoolBuf512_guess(int n) : size_guess(n) {}
    unsigned char data_guess[0x200];  // 0x14..0x213
    int size_guess;                    // 0x214
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BFAE8 ??_7PoolBuf1024_guess@@6B@
// EXTERNAL: TITANIUM 0x0066C35C ??_7PoolBuf1024_guess@@6B@
class PoolBuf1024_guess : public PoolBase_guess
{
public:
    PoolBuf1024_guess(int n) : size_guess(n) {}
    unsigned char data_guess[0x400];  // 0x14..0x413
    int size_guess;                    // 0x414
};

// Heap buffer (0x1c bytes): its ctor 0x10040970 takes (first, total).
class PoolBufHeap_guess : public PoolBase_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10040970 PoolBufHeap_guess::PoolBufHeap_guess
    // EXTERNAL: TITANIUM 0x00604AB0 PoolBufHeap_guess::PoolBufHeap_guess
    PoolBufHeap_guess(int first, int total);
    int f14_guess;   // 0x14
    int f18_guess;   // 0x18
};

// FUNCTION: TITANIUM_EQMAIN 0x100391F0
// Joins two byte buffers into one pooled buffer whose size class fits the combined length.
// @early-stop: budget, structural ndiff=44, first-diff shape
PoolBase_guess* PoolConcat_guess(const void* first, unsigned int firstLen, const void* second,
    unsigned int secondLen)
{
    int total = firstLen + secondLen;
    PoolBase_guess* buf;
    switch ((total - 1) / 128) {
    case 0:
        buf = new PoolBuf128_guess(total);
        break;
    case 1:
        buf = new PoolBuf256_guess(total);
        break;
    case 2:
    case 3:
        buf = new PoolBuf512_guess(total);
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        buf = new PoolBuf1024_guess(total);
        break;
    default:
        buf = new PoolBufHeap_guess(0, total);
        break;
    }
    unsigned char* data = buf->Data_guess();
    if (first != 0)
        memcpy(data, first, firstLen);
    if (second != 0)
        memcpy(data + firstLen, second, secondLen);
    return buf;
}

// Reference-counted base with an out-of-line virtual dtor (its call stub is 0x100393D0); fields as UdpRefCount.
class SuiteRefBase000_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100393D0 SuiteRefBase000_guess::~SuiteRefBase000_guess
    // EXTERNAL: TITANIUM 0x005BEFA0 SuiteRefBase000_guess::~SuiteRefBase000_guess
    virtual ~SuiteRefBase000_guess();

protected:
    int count_guess;    // 0x04
    bool flag_guess;    // 0x08
};

// Derived with an implicit dtor: the deleting dtor calls the base dtor, then frees the block when flag bit 0 is set.
class SuiteRefDerived000_guess : public SuiteRefBase000_guess
{
public:
    void* DeleteSelf000_guess(unsigned char flags);
};

// FUNCTION: TITANIUM_EQMAIN 0x100393E0
// FUNCTION: TITANIUM 0x005BECE0
// Deleting destructor: runs the base destructor and frees the object only when the delete flag is set.
void* SuiteRefDerived000_guess::DeleteSelf000_guess(unsigned char flags)
{
    this->SuiteRefBase000_guess::~SuiteRefBase000_guess();
    if (flags & 1)
        operator delete(this);
    return this;
}
