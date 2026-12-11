// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Suite A object (TU map, a local working folder): a UDP socket driver over Winsock, a critical-section guard and a
// guarded reference count. Linked into both images: eqmain.dll 0x10039400-0x1003A0A0, eqgame.exe
// 0x005E4420-0x005E53FF (eqgame keeps a few more of its functions).
#include "suite/suite.h"
#include <winsock2.h>
#include <ws2tcpip.h>
#include "suite/lock_guess.h"
#include "suite/net_guess.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

/* What the socket driver keeps behind its pointer (new 0x14). */
struct SocketData_guess
{
    SOCKET socket_guess;                // 0x00
    int ttl_guess;                      // 0x04: IP_TTL read at open, restored after a low-TTL send
    CriticalSection_guess clockLock_guess;  // 0x08
    DWORD lastTick_guess;               // 0x0C
    int tickWraps_guess;                // 0x10: GetTickCount wrap-arounds
};

/* The manager's lock subobject at +0x224: its methods are out of line (the original object declared
 * them, it did not define them). */
class UdpLock_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10039980 UdpLock_guess::Enter_guess
    // EXTERNAL: TITANIUM 0x005E49A0 UdpLock_guess::Enter_guess
    void Enter_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10039990 UdpLock_guess::Leave_guess
    // EXTERNAL: TITANIUM 0x005E49B0 UdpLock_guess::Leave_guess
    void Leave_guess();

private:
    CRITICAL_SECTION* section_guess;   // 0x00
};

class UdpClockHost_guess;

/* The 0xB0-byte block at the manager's +0x98 (44 dwords) and the snapshot CopyStats_guess fills from it. */
struct UdpStatsBlock_guess
{
    char pad_000_guess[0x68];
    int elapsed_guess;                  // 0x68: ms since the base, clamped; -1 with no clock
    char pad_06C_guess[0x80 - 0x6C];
    int field80_guess;                  // 0x80: UdpTuning_guess::field84, or 0
    char pad_084_guess[0x88 - 0x84];
    __int64 value88_guess;              // 0x88: denominator of ratioA8
    __int64 value90_guess;              // 0x90: numerator of ratioAC
    __int64 value98_guess;              // 0x98: denominator of ratioAC
    __int64 valueA0_guess;              // 0xA0: numerator of ratioA8
    float ratioA8_guess;                // 0xA8: value A0 / value 88, else 1.0
    float ratioAC_guess;                // 0xAC: value 90 / value 98, else 1.0
};

/* The object behind the manager's pointer at 0x164: its int at 0x84 goes into the snapshot. */
class UdpTuning_guess
{
public:
    char pad_000_guess[0x84];
    int field84_guess;                  // 0x84
};

/* The UDP manager object these two functions belong to (same class as UdpManager_guess in
 * src/Suite/tu_003_vt100BFB98.cpp, which only names a few of its fields). */
class UdpManagerState_guess
{
public:
    void SetUdpFlag_guess(bool value_guess);
    void ResetUdpState_guess();
    void CopyStats_guess(UdpStatsBlock_guess* out_guess);

    char pad_000_guess[0x8C];
    UdpClockHost_guess* host_guess;     // 0x8C
    char pad_090_guess[0x98 - 0x90];
    union {
        UdpStatsBlock_guess stats_guess;    // 0x98: copied out whole by CopyStats_guess
        struct {
            char pad_098_guess[0x104 - 0x98];
            int field104_guess;                 // 0x104 (inside the stats block)
            int field108_guess;                 // 0x108
            int field10C_guess;                 // 0x10C
            int field110_guess;                 // 0x110
            int field114_guess;                 // 0x114
            char pad_118_guess[0x161 - 0x118];
            bool flag161_guess;                 // 0x161
            char pad_162_guess[0x164 - 0x162];
            UdpTuning_guess* field164_guess;    // 0x164
            char pad_168_guess[0x190 - 0x168];
        };
    };
    int field190_guess;                 // 0x190
    int field194_guess;                 // 0x194
    char pad_198_guess[0x1D8 - 0x198];
    int field1D8_guess;                 // 0x1D8
    int field1DC_guess;                 // 0x1DC
    int field1E0_guess;                 // 0x1E0
    int field1E4_guess;                 // 0x1E4
    int field1E8_guess;                 // 0x1E8
    int field1EC_guess;                 // 0x1EC
    union {
        unsigned __int64 base1F0_guess; // 0x1F0: the 64-bit clock base
        struct {
            int field1F0_guess;             // 0x1F0
            int field1F4_guess;             // 0x1F4
        };
    };
    char pad_1F8_guess[0x224 - 0x1F8];
    UdpLock_guess lock_guess;           // 0x224
};

/* The per-connection state: a value at 0x10, two locks and a 64-bit packet counter. */
class UdpConnectionState_guess
{
public:
    void AddSentPacket_guess();
    void AddPacket288_guess();
    void AddPacket290_guess();
    void AddPacket2C8_guess();
    int GetValue_guess();
    bool IsValidPacket_guess(const char* packet_guess);

    char pad_000_guess[0x10];
    int field10_guess;                  // 0x10
    char pad_014_guess[0x248 - 0x14];
    UdpLock_guess statsLock_guess;      // 0x248
    char pad_24C_guess[0x25C - 0x24C];
    UdpLock_guess valueLock_guess;      // 0x25C
    char pad_260_guess[0x288 - 0x260];
    unsigned __int64 counter288_guess; // 0x288
    unsigned __int64 counter290_guess; // 0x290
    char pad_298_guess[0x2C8 - 0x298];
    unsigned __int64 counter2C8_guess; // 0x2C8
    char pad_2D0_guess[0x2D8 - 0x2D0];
    unsigned __int64 counter_guess;     // 0x2D8
};

/* Winsock implementation (vtable eqmain 0x100BFB68, eqgame 0x00667654). */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFB68 ??_7WinsockDriver_guess@@6B@
// EXTERNAL: TITANIUM 0x00667654 ??_7WinsockDriver_guess@@6B@
class WinsockDriver_guess : public SocketDriver_guess
{
public:
    WinsockDriver_guess();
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
    virtual void Sleep_guess(int milliseconds);
    virtual unsigned __int64 Clock_guess();

private:
    SocketData_guess* data_guess;       // 0x04
};

// FUNCTION: TITANIUM_EQMAIN 0x10039400
// FUNCTION: TITANIUM 0x005E4420
// GENERATED: SocketDriver_guess::~SocketDriver_guess

// FUNCTION: TITANIUM_EQMAIN 0x10039410
// FUNCTION: TITANIUM 0x005E4430
// GENERATED: SocketDriver_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x10039430
// FUNCTION: TITANIUM 0x005E4450
// Creates the UDP socket, sets its send/receive buffers, saves the default IP TTL, and binds the local port.
bool WinsockDriver_guess::Open_guess(int port, int receiveBufferSize, int sendBufferSize, const char* bindAddress)
{
    data_guess->socket_guess = socket(AF_INET, SOCK_DGRAM, 0);
    if (data_guess->socket_guess == INVALID_SOCKET)
        return false;

    u_long nonBlocking = 1;
    ioctlsocket(data_guess->socket_guess, FIONBIO, &nonBlocking);
    int size = sendBufferSize;
    setsockopt(data_guess->socket_guess, SOL_SOCKET, SO_SNDBUF, (char*)&size, sizeof(size));
    size = receiveBufferSize;
    setsockopt(data_guess->socket_guess, SOL_SOCKET, SO_RCVBUF, (char*)&size, sizeof(size));
    int length = sizeof(data_guess->ttl_guess);
    getsockopt(data_guess->socket_guess, IPPROTO_IP, IP_TTL, (char*)&data_guess->ttl_guess, &length);

    sockaddr_in address;
    address.sin_family = AF_INET;
    address.sin_port = htons((u_short)port);
    address.sin_addr.s_addr = htonl(INADDR_ANY);
    if (bindAddress != 0 && bindAddress[0] != 0) {
        unsigned long bindIp = inet_addr(bindAddress);
        if (bindIp != INADDR_NONE)
            address.sin_addr.s_addr = bindIp;
    }
    if (bind(data_guess->socket_guess, (sockaddr*)&address, sizeof(address)) != 0) {
        Close_guess();
        return false;
    }
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039570
// FUNCTION: TITANIUM 0x005E4590
// Closes the driver's UDP socket, marking the handle invalid.
void WinsockDriver_guess::Close_guess()
{
    if (data_guess->socket_guess != INVALID_SOCKET) {
        closesocket(data_guess->socket_guess);
        data_guess->socket_guess = INVALID_SOCKET;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10039590
// FUNCTION: TITANIUM 0x005E45B0
// Reads one UDP datagram into the caller's buffer and reports the sender's address and port.
int WinsockDriver_guess::Receive_guess(char* buffer, int size, IpAddress_guess* fromAddress, int* fromPort)
{
    sockaddr_in from;
    int fromLength = sizeof(from);
    int received = recvfrom(data_guess->socket_guess, buffer, size, 0, (sockaddr*)&from, &fromLength);
    if (received != SOCKET_ERROR) {
        *fromAddress = IpAddress_guess(from.sin_addr.s_addr);
        *fromPort = ntohs(from.sin_port);
        return received;
    }
    if (WSAGetLastError() == WSAECONNRESET) {
        *fromAddress = IpAddress_guess(from.sin_addr.s_addr);
        *fromPort = ntohs(from.sin_port);
        return 0;
    }
    return -1;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039670
// FUNCTION: TITANIUM 0x005E4690
// Sends one datagram to the given peer address and port.
bool WinsockDriver_guess::Send_guess(const char* data, int size, const IpAddress_guess& toAddress, int toPort)
{
    sockaddr_in to;
    to.sin_family = AF_INET;
    to.sin_addr.s_addr = toAddress.address_guess;
    to.sin_port = htons((u_short)toPort);
    if (sendto(data_guess->socket_guess, data, size, 0, (sockaddr*)&to, sizeof(to)) == SOCKET_ERROR)
        return false;
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x100396E0
// FUNCTION: TITANIUM 0x005E4700
// Sends a datagram with IP TTL 5, then restores the socket's saved TTL: a low-hop probe.
void WinsockDriver_guess::SendLowTtl_guess(const char* data, int size, const IpAddress_guess& toAddress, int toPort)
{
    int ttl = 5;
    setsockopt(data_guess->socket_guess, IPPROTO_IP, IP_TTL, (char*)&ttl, sizeof(ttl));
    Send_guess(data, size, toAddress, toPort);
    setsockopt(data_guess->socket_guess, IPPROTO_IP, IP_TTL, (char*)&data_guess->ttl_guess, sizeof(data_guess->ttl_guess));
}

// FUNCTION: TITANIUM_EQMAIN 0x10039740
// FUNCTION: TITANIUM 0x005E4760
// Fetches the local IPv4 address the UDP socket is bound to.
bool WinsockDriver_guess::GetLocalAddress_guess(IpAddress_guess* address)
{
    sockaddr_in local;
    memset(&local, 0, sizeof(local));
    int length = sizeof(local);
    getsockname(data_guess->socket_guess, (sockaddr*)&local, &length);
    *address = IpAddress_guess(local.sin_addr.s_addr);
    return true;
}

// FUNCTION: TITANIUM_EQMAIN 0x100397B0
// FUNCTION: TITANIUM 0x005E47D0
// Fetches the local port number the UDP socket is bound to.
int WinsockDriver_guess::GetLocalPort_guess()
{
    sockaddr_in local;
    memset(&local, 0, sizeof(local));
    int length = sizeof(local);
    getsockname(data_guess->socket_guess, (sockaddr*)&local, &length);
    return ntohs(local.sin_port);
}

// FUNCTION: TITANIUM_EQMAIN 0x10039810
// FUNCTION: TITANIUM 0x005E4830
// Resolves a dotted IP literal or a host name into a 32-bit address.
bool WinsockDriver_guess::Resolve_guess(IpAddress_guess* address, const char* host)
{
    unsigned long ip = inet_addr(host);
    if (ip == INADDR_NONE) {
        hostent* entry = gethostbyname(host);
        if (entry == 0)
            ip = 0;
        else
            ip = *(unsigned long*)entry->h_addr_list[0];
    }
    *address = IpAddress_guess(ip);
    return ip != 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039860
// FUNCTION: TITANIUM 0x005E4880
// Picks this machine's own IPv4 address, skipping loopback and preferring a private one when asked.
bool WinsockDriver_guess::GetHostAddress_guess(IpAddress_guess* address, bool wantPrivate)
{
    unsigned long ip = 0;
    char hostName[1024];
    if (gethostname(hostName, sizeof(hostName)) == 0) {
        hostent* entry = gethostbyname(hostName);
        if (entry != 0) {
            for (int i = 0; entry->h_addr_list[i] != 0; i++) {
                unsigned char* bytes = (unsigned char*)entry->h_addr_list[i];
                if (ip == 0) {
                    ip = *(unsigned long*)bytes;
                } else if (bytes[0] != 127) {
                    bool isPublic = true;
                    if (bytes[0] == 10 || (bytes[0] == 172 && bytes[1] == 16) || (bytes[0] == 192 && bytes[1] == 168))
                        isPublic = false;
                    if (wantPrivate) {
                        if (!isPublic)
                            ip = *(unsigned long*)bytes;
                    } else if (isPublic) {
                        ip = *(unsigned long*)bytes;
                    }
                }
            }
        }
    }
    *address = IpAddress_guess(ip);
    return ip != 0;
}

void WinsockDriver_guess::Sleep_guess(int milliseconds)
{
    Sleep(milliseconds);
}

// FUNCTION: TITANIUM_EQMAIN 0x10039940
// FUNCTION: TITANIUM 0x005E4960
// Allocates and initialises the Win32 critical section this guard wraps.
CriticalSection_guess::CriticalSection_guess()
{
    section_guess = new CRITICAL_SECTION;
    InitializeCriticalSection(section_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10039960
// FUNCTION: TITANIUM 0x005E4980
// Releases the wrapped Win32 critical section and frees it.
CriticalSection_guess::~CriticalSection_guess()
{
    DeleteCriticalSection(section_guess);
    delete section_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039980
// FUNCTION: TITANIUM 0x005E49A0
// Acquires the wrapped critical section, blocking until it is free.
void CriticalSection_guess::Enter_guess()
{
    EnterCriticalSection(section_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10039990
// FUNCTION: TITANIUM 0x005E49B0
// Releases ownership of the wrapped critical section.
void CriticalSection_guess::Leave_guess()
{
    LeaveCriticalSection(section_guess);
}

/* The object behind the state's pointer at 0x10: the started thread's handle at 0x00, a flag byte at 0x04. */
struct FlagHolder001_guess
{
    uintptr_t threadHandle_guess;       // 0x00
    bool flag_guess;                    // 0x04
};

/* A UdpGuardedRefCount whose pointer at 0x10 names its holder. Vtable slots 0 and 1 are the base's AddRef and Release. */
// EXTERNAL: TITANIUM 0x00667634 ??_7GuardedCallee001_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100BB028 ??_7GuardedCallee001_guess@@6B@
class GuardedCallee001_guess : public UdpGuardedRefCount_guess
{
public:
    GuardedCallee001_guess();
    ~GuardedCallee001_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    void Start_guess();

    FlagHolder001_guess* holder_guess;  // 0x10
};

// FUNCTION: TITANIUM 0x005E49C0
// Worker-thread body: raises the holder's busy flag, calls slot 7, releases the callee, clears the flag.
int __stdcall GuardedCall001_guess(GuardedCallee001_guess* callee_guess)
{
    callee_guess->holder_guess->flag_guess = true;
    callee_guess->Slot07_guess();
    callee_guess->Release_guess();
    callee_guess->holder_guess->flag_guess = false;
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x100399A0
// FUNCTION: TITANIUM 0x005E49F0
// GENERATED: UdpGuardedRefCount_guess::~UdpGuardedRefCount_guess

// EXTERNAL: TITANIUM 0x00614B2A _beginthreadex
extern "C" uintptr_t __cdecl _beginthreadex(void*, unsigned, unsigned (__stdcall*)(void*), void*, unsigned, unsigned*);

// FUNCTION: TITANIUM 0x005E4A50
// Takes a reference and starts the guard's worker thread, keeping its handle.
void GuardedCallee001_guess::Start_guess()
{
    AddRef_guess();
    unsigned threadId_guess;
    holder_guess->threadHandle_guess = _beginthreadex(0, 0, (unsigned (__stdcall*)(void*))GuardedCall001_guess, this, 0, &threadId_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10039A00
// FUNCTION: TITANIUM 0x005E4A80
// No-op constructor; the guard lock and reference count come from base classes and members.
UdpGuardedRefCount_guess::UdpGuardedRefCount_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x10039A60
// FUNCTION: TITANIUM 0x005E4AE0
// GENERATED: UdpGuardedRefCount_guess::`scalar deleting destructor'

/* A state whose pointer at 0x10 names its holder. */
class FlagOwner001_guess
{
public:
    bool ReadFlag001_guess();

    char pad_000_guess[0x10];
    FlagHolder001_guess* holder_guess;  // 0x10
};

// FUNCTION: TITANIUM 0x005E4B00
// Reports the holder's flag, true while the guarded call is running.
bool FlagOwner001_guess::ReadFlag001_guess()
{
    return holder_guess->flag_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039A80
// FUNCTION: TITANIUM 0x005E4B10
// GENERATED: UdpRefCount_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x10039AA0
// FUNCTION: TITANIUM 0x005E4B30
// Millisecond clock that counts GetTickCount wrap-arounds so times stay monotonic, under a lock.
unsigned __int64 WinsockDriver_guess::Clock_guess()
{
    CriticalSectionGuard_guess guard(data_guess->clockLock_guess);
    DWORD now = GetTickCount();
    if (now < data_guess->lastTick_guess)
        data_guess->tickWraps_guess++;
    data_guess->lastTick_guess = now;
    return ((__int64)data_guess->tickWraps_guess << 32) | now;
}

// FUNCTION: TITANIUM 0x005E4B90
// Closes the worker thread handle if there is one and frees the holder.
GuardedCallee001_guess::~GuardedCallee001_guess()
{
    if (holder_guess->threadHandle_guess != 0) {
        CloseHandle((HANDLE)holder_guess->threadHandle_guess);
        holder_guess->threadHandle_guess = 0;
    }
    delete holder_guess;
}

// FUNCTION: TITANIUM 0x005E4C00
// GENERATED: GuardedCallee001_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM 0x005E4C20
// Allocates the holder with a zero thread handle and the busy flag clear.
GuardedCallee001_guess::GuardedCallee001_guess()
{
    holder_guess = new FlagHolder001_guess;
    holder_guess->threadHandle_guess = 0;
    holder_guess->flag_guess = false;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039B00
// FUNCTION: TITANIUM 0x005E4C80
// Starts Winsock 1.1 and creates the driver data, with no socket yet and default TTL 32.
WinsockDriver_guess::WinsockDriver_guess()
{
    data_guess = new SocketData_guess;
    data_guess->socket_guess = INVALID_SOCKET;
    data_guess->ttl_guess = 32;
    data_guess->lastTick_guess = 0;
    data_guess->tickWraps_guess = 0;
    WSADATA wsaData;
    WSAStartup(MAKEWORD(1, 1), &wsaData);
}

// FUNCTION: TITANIUM_EQMAIN 0x10039BD0
// FUNCTION: TITANIUM 0x005E4D50
// Shuts Winsock down and frees the driver data.
WinsockDriver_guess::~WinsockDriver_guess()
{
    WSACleanup();
    delete data_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039C40
// FUNCTION: TITANIUM 0x005E4DC0
// GENERATED: WinsockDriver_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x10039C60
// FUNCTION: TITANIUM 0x005E4DE0
// Serialises a 64-bit value big-endian into the packet buffer.
int StoreBigEndian64_guess(unsigned char* p, __int64 value)
{
    *p = (unsigned char)(value >> 56);
    unsigned char* q = p + 1;
    *q++ = (unsigned char)(value >> 48);
    *q++ = (unsigned char)(value >> 40);
    *q++ = (unsigned char)(value >> 32);
    *q++ = (unsigned char)(value >> 24);
    *q++ = (unsigned char)(value >> 16);
    *q++ = (unsigned char)(value >> 8);
    *q = (unsigned char)value;
    return 8;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039CE0
// FUNCTION: TITANIUM 0x005E4E60
// Reads a big-endian 64-bit value from a packet buffer.
__int64 LoadBigEndian64_guess(const unsigned char* p)
{
    __int64 value = p[0];
    value = (value << 8) | p[1];
    value = (value << 8) | p[2];
    value = (value << 8) | p[3];
    value = (value << 8) | p[4];
    value = (value << 8) | p[5];
    value = (value << 8) | p[6];
    value = (value << 8) | p[7];
    return value;
}

// FUNCTION: TITANIUM 0x005E4EF0
// Serialises a 32-bit value big-endian into the packet buffer.
int StoreBigEndian32_guess(unsigned char* p, unsigned int value)
{
    *p = (unsigned char)(value >> 24);
    unsigned char* q = p + 1;
    *q++ = (unsigned char)(value >> 16);
    *q++ = (unsigned char)(value >> 8);
    *q = (unsigned char)value;
    return 4;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039D70
// FUNCTION: TITANIUM 0x005E4F20
// Increments the connection statistics counter at +0x288 under the stats lock.
void UdpConnectionState_guess::AddPacket288_guess()
{
    statsLock_guess.Enter_guess();
    counter288_guess = counter288_guess + 1;
    statsLock_guess.Leave_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10039DB0
// FUNCTION: TITANIUM 0x005E4F60
// Increments the connection statistics counter at +0x290 under the stats lock.
void UdpConnectionState_guess::AddPacket290_guess()
{
    statsLock_guess.Enter_guess();
    counter290_guess = counter290_guess + 1;
    statsLock_guess.Leave_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10039DF0
// FUNCTION: TITANIUM 0x005E4FA0
// Increments the connection statistics counter at +0x2C8 under the stats lock.
void UdpConnectionState_guess::AddPacket2C8_guess()
{
    statsLock_guess.Enter_guess();
    counter2C8_guess = counter2C8_guess + 1;
    statsLock_guess.Leave_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10039E30
// FUNCTION: TITANIUM 0x005E4FE0
// Increments the connection statistics counter at +0x2D8 under the stats lock.
void UdpConnectionState_guess::AddSentPacket_guess()
{
    statsLock_guess.Enter_guess();
    counter_guess = counter_guess + 1;
    statsLock_guess.Leave_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10039E70
// FUNCTION: TITANIUM 0x005E5020
// Locked getter for the connection state's integer at +0x10; its game meaning is unknown.
int UdpConnectionState_guess::GetValue_guess()
{
    valueLock_guess.Enter_guess();
    int value_guess = field10_guess;
    valueLock_guess.Leave_guess();
    return value_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039E90
// FUNCTION: TITANIUM 0x005E5040
// Recognises a valid UDP driver packet: first byte 0 and type 1, 2, 0x1D or 0x1E.
bool UdpConnectionState_guess::IsValidPacket_guess(const char* packet_guess)
{
    if (packet_guess[0] == 0) {
        char type_guess = packet_guess[1];
        if (type_guess == 1 || type_guess == 2 || type_guess == 0x1d || type_guess == 0x1e)
            return true;
    }
    return false;
}

/* Holds a UdpLock_guess for its scope (the same shape as CriticalSectionGuard_guess). */
class UdpLockGuard_guess
{
public:
    UdpLockGuard_guess(UdpLock_guess& lock) : lock_guess(lock) { lock_guess.Enter_guess(); }
    ~UdpLockGuard_guess() { lock_guess.Leave_guess(); }

private:
    UdpLock_guess& lock_guess;
};

/* The object behind the state's pointer at 0x8C: its socket driver is at 0x210. */
class UdpClockHost_guess
{
public:
    char pad_000_guess[0x5C];
    int field5C_guess;                  // 0x5C: zero when the host has no clock
    char pad_060_guess[0x210 - 0x60];
    SocketDriver_guess* driver_guess;   // 0x210
};

/* A UDP state with the clock host at 0x8C, two 64-bit stamps at 0x148 and 0x1A8 and the lock at 0x224. */
class UdpClockState_guess
{
public:
    int ElapsedSinceStamp_guess();
    int ElapsedSinceBase_guess();

    char pad_000_guess[0x8C];
    UdpClockHost_guess* host_guess;     // 0x8C
    char pad_090_guess[0x148 - 0x90];
    unsigned __int64 stamp_guess;       // 0x148
    char pad_150_guess[0x1A8 - 0x150];
    unsigned __int64 base_guess;        // 0x1A8
    char pad_1B0_guess[0x224 - 0x1B0];
    UdpLock_guess lock_guess;           // 0x224
};

// FUNCTION: TITANIUM 0x005E5070
// Milliseconds since the stored stamp, clamped to INT_MAX, or 0 with no clock host.
int UdpClockState_guess::ElapsedSinceStamp_guess()
{
    UdpLockGuard_guess guard(lock_guess);
    UdpClockHost_guess* host = host_guess;
    if (host == 0)
        return 0;
    unsigned __int64 base = stamp_guess;
    unsigned __int64 now = host->driver_guess->Clock_guess();
    __int64 elapsed = now - base;
    int result;
    if (elapsed > 0x7fffffff)
        result = 0x7fffffff;
    else
        result = (int)elapsed;
    return result;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039EC0
// Milliseconds since the stored base time, clamped to INT_MAX, or 0 with no clock host.
int UdpClockState_guess::ElapsedSinceBase_guess()
{
    UdpLockGuard_guess guard(lock_guess);
    UdpClockHost_guess* host = host_guess;
    if (host == 0)
        return 0;
    unsigned __int64 base = base_guess;
    unsigned __int64 now = host->driver_guess->Clock_guess();
    __int64 elapsed = now - base;
    int result;
    if (elapsed > 0x7fffffff)
        result = 0x7fffffff;
    else
        result = (int)elapsed;
    return result;
}

// FUNCTION: TITANIUM_EQMAIN 0x10039FA0
// FUNCTION: TITANIUM 0x005E5150
// Sets the manager's UDP flag at +0x161 under its lock; the sender uses it after flushing.
void UdpManagerState_guess::SetUdpFlag_guess(bool value_guess)
{
    lock_guess.Enter_guess();
    flag161_guess = value_guess;
    lock_guess.Leave_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10039FD0
// FUNCTION: TITANIUM 0x005E5180
// Clears the manager's counters, timing fields and stats entries under the lock.
void UdpManagerState_guess::ResetUdpState_guess()
{
    lock_guess.Enter_guess();
    field190_guess = 0;
    field194_guess = 0;
    field1F0_guess = 0;
    field1F4_guess = 0;
    field1EC_guess = 0;
    field1E0_guess = 0;
    field1E4_guess = 0;
    field1E8_guess = 0;
    field1D8_guess = 0;
    field1DC_guess = 0;
    field108_guess = 0;
    field110_guess = 0;
    field10C_guess = 0;
    field114_guess = 0;
    field104_guess = 0;
    lock_guess.Leave_guess();
}

// FUNCTION: TITANIUM 0x005E5200
// Copies out the UDP stats with elapsed time, two ratios and the tuning value.
void UdpManagerState_guess::CopyStats_guess(UdpStatsBlock_guess* out_guess)
{
    UdpLockGuard_guess guard(lock_guess);
    if (host_guess == 0)
        return;
    *out_guess = stats_guess;
    UdpClockHost_guess* host = host_guess;
    if (host->field5C_guess == 0) {
        out_guess->elapsed_guess = -1;
    } else {
        SocketDriver_guess* driver = host->driver_guess;
        unsigned __int64 base = base1F0_guess;
        unsigned __int64 now = driver->Clock_guess();
        __int64 elapsed = now - base;
        int result;
        if (elapsed > 0x7fffffff)
            result = 0x7fffffff;
        else
            result = (int)elapsed;
        out_guess->elapsed_guess = result;
    }
    out_guess->ratioA8_guess = 1.0f;
    out_guess->ratioAC_guess = 1.0f;
    __int64 denominator = out_guess->value88_guess;
    if (denominator > 0)
        out_guess->ratioA8_guess = (float)((double)out_guess->valueA0_guess / (double)denominator);
    denominator = out_guess->value98_guess;
    if (denominator > 0)
        out_guess->ratioAC_guess = (float)((double)out_guess->value90_guess / (double)denominator);
    out_guess->field80_guess = 0;
    if (field164_guess != 0)
        out_guess->field80_guess = field164_guess->field84_guess;
}
