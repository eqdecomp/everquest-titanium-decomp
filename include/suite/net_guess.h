/* include/suite/net_guess.h: Suite's UDP socket driver interface and its address type (pilot; names are
 * guesses). The Winsock implementation is src/Suite/tu_001_vt100BFB68.cpp. */
#ifndef SUITE_NET_GUESS_H
#define SUITE_NET_GUESS_H

/* 4-byte IPv4 address (network order); its constructor is out of line in another Suite A object. */
class IpAddress_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10040BF0 IpAddress_guess::IpAddress_guess
    // EXTERNAL: TITANIUM 0x00602EA0 IpAddress_guess::IpAddress_guess
    IpAddress_guess(unsigned long address);

    unsigned long address_guess;   // 0x00
};

/* The socket driver interface (vtable eqmain 0x100BFB24, eqgame 0x006675F0: all slots but the dtor pure). */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFB24 ??_7SocketDriver_guess@@6B@
// EXTERNAL: TITANIUM 0x006675F0 ??_7SocketDriver_guess@@6B@
class SocketDriver_guess
{
public:
    virtual ~SocketDriver_guess() {}
    virtual bool Open_guess(int port, int receiveBufferSize, int sendBufferSize, const char* bindAddress) = 0;
    virtual void Close_guess() = 0;
    virtual int Receive_guess(char* buffer, int size, IpAddress_guess* fromAddress, int* fromPort) = 0;
    virtual bool Send_guess(const char* data, int size, const IpAddress_guess& toAddress, int toPort) = 0;
    virtual void SendLowTtl_guess(const char* data, int size, const IpAddress_guess& toAddress, int toPort) = 0;
    virtual bool GetLocalAddress_guess(IpAddress_guess* address) = 0;
    virtual int GetLocalPort_guess() = 0;
    virtual bool Resolve_guess(IpAddress_guess* address, const char* host) = 0;
    virtual bool GetHostAddress_guess(IpAddress_guess* address, bool wantPrivate) = 0;
    virtual void Sleep_guess(int milliseconds) = 0;
    virtual unsigned __int64 Clock_guess() = 0;
};

#endif /* SUITE_NET_GUESS_H */
