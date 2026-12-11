// CFLAGS: /O2 /GS- /GX /Gy /MT /GR-
// Estimated object 135 (TU map).
#include "suite/suite.h"
#include "suite/net_guess.h"
#include "suite/lock_guess.h"

// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z

// Buffer base: UdpRefCount's words, then two words (f0C, f10). Size 0x14; sized buffers' bytes start at +0x14.
class NetBufferHeader135_guess : public UdpRefCount_guess
{
public:
    // EXTERNAL: TITANIUM 0x00604A90 NetBufferHeader135_guess::NetBufferHeader135_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10040940 NetBufferHeader135_guess::NetBufferHeader135_guess
    NetBufferHeader135_guess();
    virtual void Reset135_guess();          // slot 5
    virtual char* Data135_guess();          // slot 6: returns this + 0x14

protected:
    int f0C_guess;                          // 0x0C
    int f10_guess;                          // 0x10
};

// Sized buffers: bytes at +0x14, the capacity's size word last. Each has its own vtable.
// EXTERNAL: TITANIUM 0x0066C2E4 ??_7NetBuf128_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BFA70 ??_7NetBuf128_guess@@6B@
class NetBuf128_guess : public NetBufferHeader135_guess
{
public:
    NetBuf128_guess(int n) : NetBufferHeader135_guess() { size_guess = n; }

private:
    char data_guess[0x80];                  // 0x14
    int size_guess;                         // 0x94
};

// EXTERNAL: TITANIUM 0x0066C30C ??_7NetBuf256_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BFA98 ??_7NetBuf256_guess@@6B@
class NetBuf256_guess : public NetBufferHeader135_guess
{
public:
    NetBuf256_guess(int n) : NetBufferHeader135_guess() { size_guess = n; }

private:
    char data_guess[0x100];                 // 0x14
    int size_guess;                         // 0x114
};

// EXTERNAL: TITANIUM 0x0066C334 ??_7NetBuf512_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BFAC0 ??_7NetBuf512_guess@@6B@
class NetBuf512_guess : public NetBufferHeader135_guess
{
public:
    NetBuf512_guess(int n) : NetBufferHeader135_guess() { size_guess = n; }

private:
    char data_guess[0x200];                 // 0x14
    int size_guess;                         // 0x214
};

// EXTERNAL: TITANIUM 0x0066C35C ??_7NetBuf1024_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BFAE8 ??_7NetBuf1024_guess@@6B@
class NetBuf1024_guess : public NetBufferHeader135_guess
{
public:
    NetBuf1024_guess(int n) : NetBufferHeader135_guess() { size_guess = n; }

private:
    char data_guess[0x400];                 // 0x14
    int size_guess;                         // 0x414
};

// Copy buffer for big sizes: heap bytes at buf (+0x14), length at +0x18. Its ctor is out of line in tu_005.
class NetBufCopy135_guess : public NetBufferHeader135_guess
{
public:
    // EXTERNAL: TITANIUM 0x00604AB0 NetBufCopy135_guess::NetBufCopy135_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10040970 NetBufCopy135_guess::NetBufCopy135_guess
    NetBufCopy135_guess(const char* src, unsigned len);

private:
    char* buf_guess;                        // 0x14
    unsigned total_guess;                   // 0x18
};

// FUNCTION: TITANIUM 0x00600C60
// Builds one network buffer holding two supplied data chunks concatenated.
// @early-stop: inline, structural ndiff=44, first-diff shape
NetBufferHeader135_guess* MakeNetBuffer135_guess(const char* first, unsigned firstLen,
                                                 const char* second, unsigned secondLen)
{
    int total = firstLen + secondLen;
    NetBufferHeader135_guess* buf;
    switch ((total - 1) / 128) {
    case 0:
        buf = new NetBuf128_guess(total);
        break;
    case 1:
        buf = new NetBuf256_guess(total);
        break;
    case 2:
    case 3:
        buf = new NetBuf512_guess(total);
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        buf = new NetBuf1024_guess(total);
        break;
    default:
        buf = new NetBufCopy135_guess(0, total);
        break;
    }
    char* dst = buf->Data135_guess();
    if (first != 0)
        memcpy(dst, first, firstLen);
    if (second != 0)
        memcpy(dst + firstLen, second, secondLen);
    return buf;
}

// The Winsock driver of tu_001: vptr, then SocketData at +4. Ctor, dtor and Sleep_guess are out of line there.
class WinsockDriver_guess : public SocketDriver_guess
{
public:
    // EXTERNAL: TITANIUM 0x005E4C80 WinsockDriver_guess::WinsockDriver_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10039B00 WinsockDriver_guess::WinsockDriver_guess
    WinsockDriver_guess();
    // EXTERNAL: TITANIUM 0x005E4D50 WinsockDriver_guess::~WinsockDriver_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10039BD0 WinsockDriver_guess::~WinsockDriver_guess
    virtual ~WinsockDriver_guess();
    virtual bool Open_guess(int port, int receiveBufferSize, int sendBufferSize, const char* bindAddress);
    virtual void Close_guess();
    virtual int Receive_guess(char* buffer, int size, IpAddress_guess* fromAddress, int* fromPort);
    virtual bool Send_guess(const char* data, int size, const IpAddress_guess& toAddress, int toPort);
    virtual void SendLowTtl_guess(const char* data, int size, const IpAddress_guess& toAddress, int toPort);
    virtual bool GetLocalAddress_guess(IpAddress_guess* address);
    virtual int GetLocalPort_guess();
    virtual bool Resolve_guess(IpAddress_guess* address, const char* host);
    virtual bool GetHostAddress_guess(IpAddress_guess* address, bool wantPrivate);
    // EXTERNAL: TITANIUM 0x005E4950 WinsockDriver_guess::Sleep_guess
    virtual void Sleep_guess(int milliseconds);
    virtual unsigned __int64 Clock_guess();

private:
    void* data_guess;                   // 0x04
};

// FUNCTION: TITANIUM 0x00600E40
// Pauses the caller for the requested number of milliseconds via the shared driver's sleep routine.
void __cdecl Delay_guess(int milliseconds)
{
    static WinsockDriver_guess driver;
    driver.Sleep_guess(milliseconds);
}
