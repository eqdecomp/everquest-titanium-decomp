// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Suite A object (TU map): the UDP connection manager (vtable eqmain 0x100BFB98) over the socket driver of
// src/Suite/tu_001_vt100BFB68.cpp.
#include "suite/suite.h"
#include <winsock2.h>
#include "suite/lock_guess.h"
#include "suite/net_guess.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z

// EXTERNAL: TITANIUM_EQMAIN 0x10038F20 UdpRandom_guess
// EXTERNAL: TITANIUM 0x00600A40 UdpRandom_guess
int UdpRandom_guess(int* seed);

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3@YAXPAX@Z
// EXTERNAL: TITANIUM 0x0060D0D5 ??3@YAXPAX@Z
void operator delete(void* memory_guess);

/* A channel slot handed to a dispatch channel: 0x30 bytes at the manager's +0xA0. */
struct UdpDispatchSlot_guess
{
    char bytes_guess[0x30];
};

/* One of the four buffered dispatch channels (new 0xF0). */
class UdpPacketSender_guess;
struct UdpRecvSlot_guess;

class UdpDispatchChannel_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10040E90 UdpDispatchChannel_guess::UdpDispatchChannel_guess
    // EXTERNAL: TITANIUM 0x00603140 UdpDispatchChannel_guess::UdpDispatchChannel_guess
    UdpDispatchChannel_guess(int index, UdpPacketSender_guess* owner, UdpDispatchSlot_guess* slot);
    // EXTERNAL: TITANIUM_EQMAIN 0x10042680 UdpDispatchChannel_guess::DispatchData_guess
    // EXTERNAL: TITANIUM 0x00604930 UdpDispatchChannel_guess::DispatchData_guess
    void DispatchData_guess(const char* first_guess, int firstLength_guess, const char* second_guess,
        int secondLength_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100421B0 UdpDispatchChannel_guess::ReceivePacket_guess
    // EXTERNAL: TITANIUM 0x00604460 UdpDispatchChannel_guess::ReceivePacket_guess
    void ReceivePacket_guess(const char* data_guess, int length_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100425B0 UdpDispatchChannel_guess::Ingest_guess
    // EXTERNAL: TITANIUM 0x00604860 UdpDispatchChannel_guess::Ingest_guess
    void Ingest_guess(const char* data_guess, int length_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003B910 UdpDispatchChannel_guess::Route_guess
    // EXTERNAL: TITANIUM 0x005E6DD0 UdpDispatchChannel_guess::Route_guess
    void Route_guess(const char* data_guess, int length_guess);

    // EXTERNAL: TITANIUM_EQMAIN 0x10041A30 UdpDispatchChannel_guess::NextDue_guess
    // EXTERNAL: TITANIUM 0x00603CE0 UdpDispatchChannel_guess::NextDue_guess
    int NextDue_guess();

    char pad_000_guess[0x70];
    int field70_guess;                      // 0x70
    int field74_guess;                      // 0x74
    char pad_078_guess[0xE0 - 0x78];
    int pending_guess;                      // 0xE0: zeroed when the sender flushes
    char pad_0E4_guess[0xF0 - 0xE4];
};

/* The manager behind the sender's pointer at 0x8C: four channel slots at +0xA0, a stats lock at +0x248 and a
 * 64-bit send counter at +0x2C0. */
class UdpDispatchHost_guess
{
public:
    char pad_000_guess[0x30];
    int field30_guess;                      // 0x30: probe interval
    char pad_034_guess;                     // 0x34
    char flag35_guess;                      // 0x35: keepalive allowed
    char pad_036_guess[2];
    int limit_38_guess;                     // 0x38: pacing interval, 0 = none
    char pad_03C_guess[0x44 - 0x3C];
    int field44_guess;                      // 0x44: queued-bytes limit, 0 = none
    int field48_guess;                      // 0x48: send buffer hold time
    int sizeLimit_4C_guess;                 // 0x4C: the largest payload the sender keeps
    int field50_guess;                      // 0x50: the limit the connect ctor copies
    char pad_054_guess[0x5C - 0x54];
    int field5C_guess;                      // 0x5C: stats interval
    char pad_060_guess[0x74 - 0x60];
    bool flag74_guess;                      // 0x74
    bool flag75_guess;                      // 0x75
    char pad_076_guess[0x78 - 0x76];
    int field78_guess;                      // 0x78: connect retry interval
    char pad_07C_guess[0xA0 - 0x7C];
    UdpDispatchSlot_guess slots_guess[4];   // 0xA0..0x15F
    char pad_160_guess[0x174 - 0x160];
    int field174_guess;                     // 0x174
    int field178_guess;                     // 0x178
    int field17C_guess;                     // 0x17C
    char pad_180_guess[0x1A8 - 0x180];
    int randomSeed_guess;                   // 0x1A8: UdpRandom's seed
    char pad_1AC_guess[0x210 - 0x1AC];
    SocketDriver_guess* clockSource_guess;  // 0x210
    char pad_214_guess[0x230 - 0x214];
    int field230_guess;                     // 0x230: window byte total
    char pad_234_guess[0x248 - 0x234];
    CriticalSection_guess statsLock_guess;  // 0x248
    char pad_24C_guess[0x2C0 - 0x24C];
    unsigned __int64 sendCount_guess;       // 0x2C0
    // EXTERNAL: TITANIUM_EQMAIN 0x1001C570 UdpDispatchHost_guess::Elapsed_guess
    // EXTERNAL: TITANIUM 0x004B8B32 UdpDispatchHost_guess::Elapsed_guess
    int Elapsed_guess(__int64 stamp_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10039E30 UdpDispatchHost_guess::CountSent_guess
    // EXTERNAL: TITANIUM 0x005E4FE0 UdpDispatchHost_guess::CountSent_guess
    void CountSent_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003F750 UdpDispatchHost_guess::ForwardPacket_guess
    // EXTERNAL: TITANIUM 0x005EAD60 UdpDispatchHost_guess::ForwardPacket_guess
    void ForwardPacket_guess(UdpPacketSender_guess* mgr, const char* data, int length, int value);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003DFB0 UdpDispatchHost_guess::Add_guess
    // EXTERNAL: TITANIUM 0x005E93E0 UdpDispatchHost_guess::Add_guess
    void Add_guess(UdpPacketSender_guess* node);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003AD60 UdpDispatchHost_guess::Poke_guess
    // EXTERNAL: TITANIUM 0x005E6220 UdpDispatchHost_guess::Poke_guess
    void Poke_guess(UdpPacketSender_guess* sender_guess, int first_guess, int second_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003AD60 UdpDispatchHost_guess::PokeAt_guess
    // EXTERNAL: TITANIUM 0x005E6220 UdpDispatchHost_guess::PokeAt_guess
    void PokeAt_guess(UdpPacketSender_guess* sender_guess, __int64 when_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10039DB0 UdpDispatchHost_guess::AddPacket290_guess
    // EXTERNAL: TITANIUM 0x005E4F60 UdpDispatchHost_guess::AddPacket290_guess
    void AddPacket290_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003F620 UdpDispatchHost_guess::QueueSend2_guess
    // EXTERNAL: TITANIUM 0x005EAC30 UdpDispatchHost_guess::QueueSend2_guess
    void QueueSend2_guess(UdpPacketSender_guess* sender_guess);
    int ElapsedSince_guess(__int64 stamp_guess)
    {
        __int64 diff_guess = clockSource_guess->Clock_guess() - stamp_guess;
        if (diff_guess > 0x7fffffff)
            return 0x7fffffff;
        return (int)diff_guess;
    }
    // EXTERNAL: TITANIUM_EQMAIN 0x10039D70 UdpDispatchHost_guess::AddPacket288_guess
    // EXTERNAL: TITANIUM 0x005E4F20 UdpDispatchHost_guess::AddPacket288_guess
    void AddPacket288_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003F6C0 UdpDispatchHost_guess::QueueSend4_guess
    // EXTERNAL: TITANIUM 0x005EACD0 UdpDispatchHost_guess::QueueSend4_guess
    void QueueSend4_guess(UdpPacketSender_guess* mgr_guess, const unsigned char* data_guess, int length_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E080 UdpDispatchHost_guess::Fn1E080_guess
    // EXTERNAL: TITANIUM 0x005E9560 UdpDispatchHost_guess::Fn1E080_guess
    void Fn1E080_guess(UdpPacketSender_guess* sender_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003ED90 UdpDispatchHost_guess::Fn1ED90_guess
    // EXTERNAL: TITANIUM 0x005EA3A0 UdpDispatchHost_guess::Fn1ED90_guess
    void Fn1ED90_guess(UdpPacketSender_guess* sender_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003F670 UdpDispatchHost_guess::Fn1F670_guess
    // EXTERNAL: TITANIUM 0x005EAC80 UdpDispatchHost_guess::Fn1F670_guess
    void Fn1F670_guess(UdpPacketSender_guess* sender_guess);
};

/* A queued packet, seen through three virtual slots: 5 data, 7 length, 9 flag. */
class UdpPacket_guess
{
public:
    virtual void Slot0_guess() = 0;
    virtual void Slot1_guess() = 0;
    virtual void Slot2_guess() = 0;
    virtual void Slot3_guess() = 0;
    virtual void Slot4_guess() = 0;
    virtual char* GetData_guess() = 0;      // slot 5 (0x14)
    virtual void Slot6_guess() = 0;
    virtual int GetLength_guess() = 0;      // slot 7 (0x1C)
    virtual void Slot8_guess() = 0;
    virtual bool IsFlagged_guess() = 0;     // slot 9 (0x24)
};

/* Holds a reference for a scope: AddRef on entry, Release on exit (virtual slots 0 and 1 of the base). */
class UdpRefHold_guess
{
public:
    UdpRefHold_guess(UdpGuardedRefCount_guess* object) : object_guess(object) { object_guess->AddRef_guess(); }
    ~UdpRefHold_guess() { object_guess->Release_guess(); }

private:
    UdpGuardedRefCount_guess* object_guess;
};

/* A 4-byte base at +0x10 whose inline ctor stores -1. */
class UdpCounter10_guess
{
public:
    UdpCounter10_guess() : value_guess(-1) {}
    int value_guess;                        // 0x10
};

/* Two zeroed ints at +0x74: one member whose inline ctor stores 0 to both. */
class UdpPairZero_guess
{
public:
    UdpPairZero_guess() : first_guess(0), second_guess(0) {}
    int first_guess;                        // 0x74
    int second_guess;                       // 0x78
};

/* The argument block of the connect ctor: the header's first pointer, then two ints. The peer address is the
 * big-endian word at header bytes 6..9. */
struct UdpConnectInfo_guess
{
    const unsigned char* header_guess;  // 0x00
    int first_guess;                    // 0x04
    int second_guess;                   // 0x08
};

/* The connection state (vtable eqmain 0x100BFB98): manager at 0x8C, packet counter at 0xE0, channel pointers at
 * 0x164, the send buffer's reserve/limit/used words at 0x178/0x184/0x1D0 and a packet sequence at 0x1C4. */
class UdpPacketSender_guess : public UdpGuardedRefCount_guess, public UdpCounter10_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100BFB98 ??_7UdpPacketSender_guess@@6B@
    // EXTERNAL: TITANIUM 0x0066789C ??_7UdpPacketSender_guess@@6B@
    UdpPacketSender_guess(UdpDispatchHost_guess* host, int a2, int a3, int a4);
    UdpPacketSender_guess(UdpDispatchHost_guess* host, UdpConnectInfo_guess* info);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003A560 UdpPacketSender_guess::InitQueues_guess
    // EXTERNAL: TITANIUM 0x005E5890 UdpPacketSender_guess::InitQueues_guess
    void InitQueues_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003CBD0 UdpPacketSender_guess::Connect_guess
    // EXTERNAL: TITANIUM 0x005E7F80 UdpPacketSender_guess::Connect_guess
    void Connect_guess(UdpConnectInfo_guess* info);
    virtual ~UdpPacketSender_guess();       // slot 4: key function (not defined here, so the vtable is external)
    // EXTERNAL: TITANIUM_EQMAIN 0x1003AA40 UdpPacketSender_guess::InitState_guess
    // EXTERNAL: TITANIUM 0x005E5F00 UdpPacketSender_guess::InitState_guess
    void InitState_guess(UdpDispatchHost_guess* host, int a2, int a3);
    bool Dispatch_guess(int type_guess, const char* first_guess, int firstLength_guess,
        const char* second_guess, int secondLength_guess);
    void* DispatchToPacket_guess(const char* first_guess, int firstLength_guess, const char* second_guess,
        int secondLength_guess, int flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003AEE0 UdpPacketSender_guess::DispatchToPayload_guess
    // EXTERNAL: TITANIUM 0x005E63A0 UdpPacketSender_guess::DispatchToPayload_guess
    void DispatchToPayload_guess(const char* data_guess, int length_guess, int flag_guess);
    void SendPair_guess(unsigned int first_guess, unsigned int second_guess);
    bool SendFramed_guess(int type_guess, UdpPacket_guess* packet_guess);
    bool AppendLocked_guess(int type_guess, const char* data_guess, unsigned int length_guess);
    void Queue_guess(const unsigned char* p, int len, int kind);
    void PaceFlush_guess();
    void FlushSendBuffer_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003ADC0 UdpPacketSender_guess::PokeIdle_guess
    // EXTERNAL: TITANIUM 0x005E6280 UdpPacketSender_guess::PokeIdle_guess
    void PokeIdle_guess();
    void WriteData_guess(int value_guess, int kind_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003C4E0 UdpPacketSender_guess::DrainHost_guess
    // EXTERNAL: TITANIUM 0x005E7890 UdpPacketSender_guess::DrainHost_guess
    void DrainHost_guess();
    void ShutdownLink_guess(bool flag_guess);
    void Receive_guess(UdpRecvSlot_guess* slot_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003A1B0 UdpPacketSender_guess::Advance2_guess
    // EXTERNAL: TITANIUM 0x005E54E0 UdpPacketSender_guess::Advance2_guess
    int Advance2_guess();
    void Flush_guess(const unsigned char* data_guess, int length_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003A050 UdpPacketSender_guess::ProcessData_guess
    // EXTERNAL: TITANIUM 0x005E5380 UdpPacketSender_guess::ProcessData_guess
    void ProcessData_guess(const unsigned char* data_guess, int length_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10039FA0 UdpPacketSender_guess::SetUdpFlag_guess
    // EXTERNAL: TITANIUM 0x005E5150 UdpPacketSender_guess::SetUdpFlag_guess
    void SetUdpFlag_guess(bool value_guess);
    // EXTERNAL: TITANIUM 0x005E5040 UdpPacketSender_guess::IsValidPacket_guess
    // EXTERNAL: TITANIUM_EQMAIN 0x10039E90 UdpPacketSender_guess::IsValidPacket_guess
    bool IsValidPacket_guess(const char* packet_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001C5A0 UdpPacketSender_guess::IdleTime_guess
    // EXTERNAL: TITANIUM 0x005E5070 UdpPacketSender_guess::IdleTime_guess
    int IdleTime_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003A0A0 UdpPacketSender_guess::TotalQueued_guess
    // EXTERNAL: TITANIUM 0x005E53D0 UdpPacketSender_guess::TotalQueued_guess
    int TotalQueued_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10039EC0 UdpPacketSender_guess::ElapsedSinceBase_guess
    // EXTERNAL: TITANIUM 0x004B8B52 UdpPacketSender_guess::ElapsedSinceBase_guess
    int ElapsedSinceBase_guess();

    typedef int (UdpPacketSender_guess::*DecodeHandler_guess)(char* dest_guess,
        const unsigned char* source_guess, int length_guess);

    /* A decode slot: the handler (code and this-adjust), then two words. */
    struct DecodeSlot_guess
    {
        DecodeHandler_guess handler_guess;  // 0x00
        int field04_guess;                  // 0x08
        int field08_guess;                  // 0x0C
    };

    char pad_014_guess[0x28 - 0x14];
    DecodeSlot_guess decodeSlots_guess[4];  // 0x28..0x67
    IpAddress_guess field68_guess;          // 0x68: its ctor takes 0
    int port6C_guess;                       // 0x6C
    char pad_070_guess[0x74 - 0x70];
    UdpPairZero_guess pair74_guess;         // 0x74..0x7B: zeroed by its ctor
    int field7C_guess;                      // 0x7C
    int field80_guess;                      // 0x80
    int state_guess;                        // 0x84: must be 1 to send
    char pad_088_guess[0x8C - 0x88];
    UdpDispatchHost_guess* host_guess;      // 0x8C
    int field90_guess;                      // 0x90: UdpRandom value
    char pad_094_guess[0xA0 - 0x94];
    unsigned __int64 fieldA0_guess;         // 0xA0: bytes received
    unsigned __int64 fieldA8_guess;         // 0xA8: packets sent
    unsigned __int64 fieldB0_guess;         // 0xB0: packets received
    unsigned __int64 fieldB8_guess;         // 0xB8: packets with a bad checksum
    unsigned __int64 lateCount_guess;       // 0xC0: late/out-of-order packets
    char pad_C8_guess[0xE0 - 0xC8];
    unsigned __int64 packetCount_guess;     // 0xE0
    char pad_E8_guess[0xF0 - 0xE8];
    unsigned __int64 drainCount_guess;      // 0xF0: DrainHost calls
    unsigned __int64 queueCount_guess;      // 0xF8
    char pad_100_guess[4];                  // 0x100..0x103
    int field104_guess;                     // 0x104
    int field108_guess;                     // 0x108
    int field10C_guess;                     // 0x10C
    int field110_guess;                     // 0x110
    int field114_guess;                     // 0x114
    char pad_118_guess[0x120 - 0x118];
    int field120_guess;                     // 0x120
    int field124_guess;                     // 0x124
    int field128_guess;                     // 0x128
    int field12C_guess;                     // 0x12C
    int field130_guess;                     // 0x130
    int field134_guess;                     // 0x134
    int field138_guess;                     // 0x138
    int field13C_guess;                     // 0x13C
    char pad_140_guess[0x150 - 0x140];
    int field150_guess;                     // 0x150
    int field154_guess;                     // 0x154
    int field158_guess;                     // 0x158: set to the kind of the first WriteData
    int field15C_guess;                     // 0x15C: last ping value
    bool flag160_guess;                     // 0x160: pace flush pending
    bool flag161_guess;                     // 0x161
    char pad_162_guess[0x164 - 0x162];
    UdpDispatchChannel_guess* queueTable_guess[4];  // 0x164..0x173
    int field174_guess;                     // 0x174: checksum key
    int reserve_guess;                      // 0x178
    int channelTypes_guess[2];              // 0x17C: per-channel decode types
    int limit_guess;                        // 0x184
    int field188_guess;                     // 0x188
    char pad_18C_guess[0x190 - 0x18C];
    unsigned __int64 stamp190_guess;        // 0x190: clock of the last stats packet
    unsigned __int64 clockStamp_guess;      // 0x198: host clock stamp at each new packet header
    unsigned __int64 stamp1A0_guess;        // 0x1A0: clock of the last send
    __int64 field1A8_guess;                 // 0x1A8: clock at the last packet
    unsigned __int64 stamp1B0_guess;        // 0x1B0: clock of the last probe
    char* sendBegin_guess;                  // 0x1B8: start of the pending send bytes
    char* sendEnd_guess;                    // 0x1BC
    char pad_1C0_guess[0x1C4 - 0x1C0];
    int packetSequence_guess;               // 0x1C4
    unsigned short field1C8_guess;          // 0x1C8: last type 0x1a sequence
    unsigned short field1CA_guess;          // 0x1CA: last type 0x1b sequence
    char pad_1CC_guess[0x1D0 - 0x1CC];
    int used_guess;                         // 0x1D0
    int field1D4_guess;                     // 0x1D4
    int field1D8_guess;                     // 0x1D8
    int field1DC_guess;                     // 0x1DC
    int field1E0_guess;                     // 0x1E0
    int field1E4_guess;                     // 0x1E4
    int field1E8_guess;                     // 0x1E8
    int field1EC_guess;                     // 0x1EC
    unsigned __int64 field1F0_guess;        // 0x1F0: last ping stamp
    bool busy_1F8_guess;                    // 0x1F8: set while DrainHost runs
    char pad_1F9_guess[0x200 - 0x1F9];
    int keepAlive200_guess;                 // 0x200: keep-alive interval
    char pad_204_guess[0x208 - 0x204];
    __int64 lastPace_guess;                 // 0x208: clock stamp of the last paced send
    int field210_guess;                     // 0x210
    int field214_guess;                     // 0x214
    unsigned __int64 stamp218_guess;        // 0x218: clock stamp of the last write
    int value220_guess;                     // 0x220: value of the last write
    CriticalSection_guess lock_guess;       // 0x224
    int last_guess;                         // 0x228
    int field22C_guess;                     // 0x22C: sample window position
    int total_guess;                        // 0x230
    int field234_guess;                     // 0x234: bytes in the sample window
    int samples_guess[0x28];                // 0x238
    int samples2D8_guess[0x28];             // 0x2D8
};

// FUNCTION: TITANIUM_EQMAIN 0x1003D0D0
// FUNCTION: TITANIUM 0x005E8480
// Creates and registers an unconnected UDP packet sender from raw connection parameters.
UdpPacketSender_guess::UdpPacketSender_guess(UdpDispatchHost_guess* hostArg_guess, int a2_guess, int a3_guess,
    int a4_guess)
    : UdpGuardedRefCount_guess(), UdpCounter10_guess(), field68_guess(0), field7C_guess(0), field80_guess(0)
{
    UdpRefHold_guess hold_guess(this);
    {
        CriticalSectionGuard_guess guard_guess(lock_guess);
        InitState_guess(hostArg_guess, a2_guess, a3_guess);
        field150_guess = a4_guess;
        state_guess = 0;
        int* seed_guess = &host_guess->randomSeed_guess;
        field90_guess = UdpRandom_guess(seed_guess);
        host_guess->Add_guess(this);
        ShutdownLink_guess(false);
    }
}

// EXTERNAL: TITANIUM_EQMAIN 0x10039A00 UdpGuardedRefCount_guess::UdpGuardedRefCount_guess
// EXTERNAL: TITANIUM 0x005E4A80 UdpGuardedRefCount_guess::UdpGuardedRefCount_guess
// FUNCTION: TITANIUM_EQMAIN 0x1003D1E0
// FUNCTION: TITANIUM 0x005E8590
// Creates a UDP packet sender from a connect record, sets up its channels and queues, then opens the link.
// @early-stop: budget, structural ndiff=9, first-diff shape
UdpPacketSender_guess::UdpPacketSender_guess(UdpDispatchHost_guess* hostArg_guess, UdpConnectInfo_guess* info_guess)
    : UdpGuardedRefCount_guess(), UdpCounter10_guess(), field68_guess(0), field7C_guess(0), field80_guess(0)
{
    UdpRefHold_guess hold_guess(this);
    CriticalSectionGuard_guess guard_guess(lock_guess);
    InitState_guess(hostArg_guess, info_guess->first_guess, info_guess->second_guess);
    int ch0_guess = host_guess->field178_guess;
    state_guess = 1;
    channelTypes_guess[0] = ch0_guess;
    channelTypes_guess[1] = host_guess->field17C_guess;
    reserve_guess = host_guess->field174_guess;
    limit_guess = host_guess->field50_guess;
    field174_guess = UdpRandom_guess(&host_guess->randomSeed_guess);
    InitQueues_guess();
    const unsigned char* p_guess = info_guess->header_guess;
    field90_guess = ((((unsigned int)p_guess[6] << 8) | p_guess[7]) << 8 | p_guess[8]) << 8 | p_guess[9];
    host_guess->Add_guess(this);
    Connect_guess(info_guess);
    ShutdownLink_guess(false);
}

// FUNCTION: TITANIUM_EQMAIN 0x1003B240
// FUNCTION: TITANIUM 0x005E6700
// Frames payload into the outgoing UDP buffer, flushing at capacity; oversized payloads sent directly.
void* UdpPacketSender_guess::DispatchToPacket_guess(const char* first_guess, int firstLength_guess,
    const char* second_guess, int secondLength_guess, int flag_guess)
{
    if (host_guess == 0)
        return 0;
    int filled_guess = sendEnd_guess - sendBegin_guess;
    int limitValue_guess = limit_guess;
    int* maxPtr_guess = &host_guess->sizeLimit_4C_guess;
    int* limitPtr_guess = &limit_guess;
    if (limitValue_guess < *maxPtr_guess)
        maxPtr_guess = limitPtr_guess;
    int maxLen_guess = *maxPtr_guess;
    int total_guess = firstLength_guess + secondLength_guess;
    if (total_guess > 0xff || total_guess + 3 > maxLen_guess) {
        if (filled_guess > 2)
            FlushSendBuffer_guess();
        if (second_guess != 0) {
            memcpy(sendBegin_guess, first_guess, firstLength_guess);
            memcpy(sendBegin_guess + firstLength_guess, second_guess, secondLength_guess);
            DispatchToPayload_guess(sendBegin_guess, total_guess, 1);
            return 0;
        }
        DispatchToPayload_guess(first_guess, firstLength_guess, flag_guess);
        return 0;
    }
    bool header_guess = true;
    if (total_guess + 1 + filled_guess > *limitPtr_guess - used_guess - reserve_guess)
        FlushSendBuffer_guess();
    else if (filled_guess != 0)
        header_guess = false;
    if (header_guess) {
        *sendEnd_guess = 0;
        ++sendEnd_guess;
        *sendEnd_guess = 3;
        ++sendEnd_guess;
        UdpDispatchHost_guess* hostClock_guess = host_guess;
        clockStamp_guess = hostClock_guess->clockSource_guess->Clock_guess();
        PokeIdle_guess();
    }
    *sendEnd_guess = (char)total_guess;
    ++sendEnd_guess;
    char* data_guess = sendEnd_guess;
    memcpy(sendEnd_guess, first_guess, firstLength_guess);
    sendEnd_guess += firstLength_guess;
    if (second_guess != 0) {
        memcpy(sendEnd_guess, second_guess, secondLength_guess);
        sendEnd_guess += secondLength_guess;
    }
    if (sendEnd_guess - sendBegin_guess < maxLen_guess)
        return data_guess;
    FlushSendBuffer_guess();
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003B1C0
// FUNCTION: TITANIUM 0x005E6680
// Sends an 8-byte type-5 control packet carrying a connection id and a 16-bit code.
void UdpPacketSender_guess::SendPair_guess(unsigned int first_guess, unsigned int second_guess)
{
    char buffer_guess[0x100];
    buffer_guess[0] = 0;
    buffer_guess[1] = 5;
    buffer_guess[2] = (char)(first_guess >> 24);
    buffer_guess[3] = (char)(first_guess >> 16);
    buffer_guess[4] = (char)(first_guess >> 8);
    buffer_guess[5] = (char)first_guess;
    buffer_guess[6] = (char)((unsigned short)second_guess >> 8);
    buffer_guess[7] = (char)second_guess;
    DispatchToPayload_guess(buffer_guess, 8, 1);
}

// FUNCTION: TITANIUM 0x005E6A60
// FUNCTION: TITANIUM_EQMAIN 0x1003B5A0
// Routes an outgoing message by the requested delivery mode, falling back to a channel queue if too large.
bool UdpPacketSender_guess::Dispatch_guess(int type_guess, const char* first_guess, int firstLength_guess,
    const char* second_guess, int secondLength_guess)
{
    {
        UdpDispatchHost_guess* host_guess = this->host_guess;
        CriticalSectionGuard_guess guard_guess(host_guess->statsLock_guess);
        host_guess->sendCount_guess += 1;
    }
    packetCount_guess = packetCount_guess + 1;
    int total_guess = firstLength_guess + secondLength_guess;
    int avail_guess = limit_guess - used_guess;
    avail_guess -= reserve_guess;
    if ((type_guess == 0 || type_guess == 1) && total_guess > avail_guess)
        type_guess = 4;
    else if ((type_guess == 2 || type_guess == 3) && total_guess > avail_guess - 4)
        type_guess = 4;

    char buffer_guess[0x4000];
    unsigned short sequence_guess;
    switch (type_guess) {
    case 0:
        DispatchToPacket_guess(first_guess, firstLength_guess, second_guess, secondLength_guess, 0);
        return true;
    case 1:
        memcpy(buffer_guess, first_guess, firstLength_guess);
        if (second_guess != 0)
            memcpy(buffer_guess + firstLength_guess, second_guess, secondLength_guess);
        DispatchToPayload_guess(buffer_guess, total_guess, 1);
        return true;
    case 2: {
        sequence_guess = (unsigned short)++packetSequence_guess;
        buffer_guess[0] = 0;
        buffer_guess[1] = 0x1b;
        buffer_guess[2] = (char)(sequence_guess >> 8);
        buffer_guess[3] = (char)sequence_guess;
        memcpy(buffer_guess + 4, first_guess, firstLength_guess);
        if (second_guess != 0)
            memcpy(buffer_guess + 4 + firstLength_guess, second_guess, secondLength_guess);
        DispatchToPacket_guess(buffer_guess, total_guess + 4, 0, 0, 1);
        return true;
    }
    case 3: {
        sequence_guess = (unsigned short)++packetSequence_guess;
        buffer_guess[0] = 0;
        buffer_guess[1] = 0x1b;
        buffer_guess[2] = (char)(sequence_guess >> 8);
        buffer_guess[3] = (char)sequence_guess;
        memcpy(buffer_guess + 4, first_guess, firstLength_guess);
        if (second_guess != 0)
            memcpy(buffer_guess + 4 + firstLength_guess, second_guess, secondLength_guess);
        DispatchToPayload_guess(buffer_guess, total_guess + 4, 1);
        return true;
    }
    case 4:
    case 5:
    case 6:
    case 7: {
        int index_guess = type_guess - 4;
        if (queueTable_guess[index_guess] == 0)
            queueTable_guess[index_guess] = new UdpDispatchChannel_guess(index_guess, this,
                &host_guess->slots_guess[index_guess]);
        queueTable_guess[index_guess]->DispatchData_guess(first_guess, firstLength_guess, second_guess,
            secondLength_guess);
        return true;
    }
    default:
        return false;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1003B8A0
// FUNCTION: TITANIUM 0x005E6D60
// Forwards a packet with a kind code to the host and counts it while the link is up.
void UdpPacketSender_guess::Queue_guess(const unsigned char* p, int len, int kind)
{
    if (state_guess == 1) {
        queueCount_guess++;
        host_guess->CountSent_guess();
        host_guess->ForwardPacket_guess(this, (const char*)p, len, kind);
        WriteData_guess(0, 0xf);
    }
}

/* Routes a packet by its 16-bit stamp (bytes 2-3) against the 64-bit limit at +0x60. */
class PacerRouter_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x100413E0 PacerRouter_guess::Advance_guess
    // EXTERNAL: TITANIUM 0x00603690 PacerRouter_guess::Advance_guess
    void Advance_guess(__int64 t_guess);
    void Route_guess(const unsigned char* p, int len);

    char pad_000_guess[0x30];
    UdpPacketSender_guess* locked_guess;    // 0x30
    char pad_034_guess[0x60 - 0x34];
    __int64 limit_guess;                    // 0x60
};

// FUNCTION: TITANIUM_EQMAIN 0x1003B910
// FUNCTION: TITANIUM 0x005E6DD0
// Advances the send pacer to a packet's timestamp and defers packets too short to carry one.
void PacerRouter_guess::Route_guess(const unsigned char* p, int len)
{
    if (len < 4) {
        locked_guess->Queue_guess(p, len, 0xb);
        return;
    }
    unsigned short w_guess = (p[2] << 8) | p[3];
    __int64 t_guess = (limit_guess & ~(__int64)0xffff) | w_guess;
    if (t_guess > limit_guess) {
        t_guess -= 0x10000;
    }
    Advance_guess(t_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1003B980
// FUNCTION: TITANIUM 0x005E6E40
// Flushes the send buffer when the pacing interval elapses and the link is allowed to transmit.
void UdpPacketSender_guess::PaceFlush_guess()
{
    if (!host_guess->flag74_guess)
        return;
    if (!host_guess->flag75_guess && state_guess == 0)
        return;
    if (host_guess->limit_38_guess != 0) {
        if (lastPace_guess == 0) {
            lastPace_guess = host_guess->clockSource_guess->Clock_guess();
            return;
        }
        if (host_guess->Elapsed_guess(lastPace_guess) < host_guess->limit_38_guess)
            return;
    }
    WriteData_guess(0, 1);
}

// FUNCTION: TITANIUM_EQMAIN 0x1003BA00
// FUNCTION: TITANIUM 0x005E6EC0
// Sends a non-empty raw buffer on a connected link, adding a zero byte when the data begins with NUL.
bool UdpPacketSender_guess::AppendLocked_guess(int type_guess, const char* data_guess, unsigned int length_guess)
{
    CriticalSectionGuard_guess guard_guess(lock_guess);
    if (state_guess != 1)
        return false;
    if (length_guess == 0)
        return false;
    if (*data_guess == 0) {
        char zero_guess = 0;
        return Dispatch_guess(type_guess, &zero_guess, 1, data_guess, length_guess);
    }
    return Dispatch_guess(type_guess, data_guess, length_guess, 0, 0);
}

/* A receive slot in the manager's ring (new 0x10): the driver fills the buffer, then the sender's address, port
 * and the received length are kept here. */
struct UdpRecvSlot_guess
{
    char* buffer_guess;                 // 0x00: the driver's first argument
    IpAddress_guess from_guess;         // 0x04
    int port_guess;                     // 0x08
    int length_guess;                   // 0x0C
};

// EXTERNAL: TITANIUM_EQMAIN 0x10038F50 MemChecker4_guess
// EXTERNAL: TITANIUM 0x00600A70 MemChecker4_guess
unsigned int __cdecl MemChecker4_guess(const unsigned char* data_guess, int length_guess, int crc_guess);

// EXTERNAL: TITANIUM 0x00433D68 ReadBigEndianUInt32_guess
// EXTERNAL: TITANIUM_EQMAIN 0x1001C550 ReadBigEndianUInt32_guess
unsigned int __cdecl ReadBigEndianUInt32_guess(const unsigned char* bytes_guess);

// FUNCTION: TITANIUM_EQMAIN 0x1003CBD0
// FUNCTION: TITANIUM 0x005E7F80
// Handles one received UDP datagram: updates stats, checks integrity/framing and dispatches the payload.
// @early-stop: budget, structural ndiff=129, first-diff shape
void UdpPacketSender_guess::Receive_guess(UdpRecvSlot_guess* slot_guess)
{
    UdpRefHold_guess hold_guess(this);
    CriticalSectionGuard_guess guard_guess(lock_guess);
    char buffer_guess[0x8000];

    if (host_guess == 0)
        return;

    if (slot_guess->length_guess == 0) {
        PaceFlush_guess();
        return;
    }

    if (slot_guess->buffer_guess[0] != 0 || slot_guess->buffer_guess[1] != 0x1d) {
        field210_guess = 0;
        field214_guess = 0;
    }
    lastPace_guess = 0;
    field1A8_guess = host_guess->clockSource_guess->Clock_guess();
    fieldB0_guess++;
    fieldA0_guess += slot_guess->length_guess;
    field22C_guess = Advance2_guess();
    samples2D8_guess[field22C_guess % 0x28] += slot_guess->length_guess;
    field234_guess += slot_guess->length_guess;

    if (slot_guess->buffer_guess[0] != 0 || slot_guess->buffer_guess[1] != 6) {
        if (!busy_1F8_guess && host_guess != 0)
            host_guess->Poke_guess(this, 0, 0);

        int length_guess = slot_guess->length_guess;
        if (length_guess < 1) {
            Queue_guess((const unsigned char*)slot_guess->buffer_guess, length_guess, 5);
            return;
        }

        const unsigned char* packet_guess = (const unsigned char*)slot_guess->buffer_guess;
        int remaining_guess = length_guess;
        const unsigned char* source_guess = packet_guess;
        int failKind_guess = 0;
        if (!IsValidPacket_guess((const char*)packet_guess)) {
        if (state_guess == 0)
            return;

        int reserve_guess = this->reserve_guess;
        if (reserve_guess > 0) {
            if (remaining_guess < reserve_guess) {
                Queue_guess(packet_guess, length_guess, 6);
                return;
            }
            const unsigned char* tail_guess = packet_guess + remaining_guess - reserve_guess;
            unsigned int crc_guess = MemChecker4_guess(packet_guess, remaining_guess - reserve_guess,
                field174_guess);
            unsigned int stored_guess = 0;
            switch (reserve_guess) {
            case 1:
                stored_guess = tail_guess[0];
                crc_guess &= 0xff;
                break;
            case 2:
                stored_guess = (tail_guess[0] << 8) | tail_guess[1];
                crc_guess &= 0xffff;
                break;
            case 3:
                stored_guess = (tail_guess[0] << 16) | (tail_guess[1] << 8) | tail_guess[2];
                crc_guess &= 0xffffff;
                break;
            case 4:
                stored_guess = ReadBigEndianUInt32_guess(tail_guess);
                break;
            }
            if (stored_guess != crc_guess) {
                fieldB8_guess++;
                host_guess->AddPacket288_guess();
                host_guess->QueueSend4_guess(this, packet_guess, length_guess);
                return;
            }
            remaining_guess -= reserve_guess;
        }

        int index_guess = 1;
        int* channelPtr_guess = &channelTypes_guess[1];
        do {
            if (*channelPtr_guess != 0) {
                char* out_guess = buffer_guess + (index_guess % 2) * 0x4000;
                *out_guess = *source_guess;
                char* dest_guess = out_guess + 1;
                int written_guess;
                if (*source_guess == 0) {
                    if (remaining_guess < 2) {
                        failKind_guess = 3;
                        break;
                    }
                    *dest_guess = source_guess[1];
                    dest_guess++;
                    written_guess = (this->*decodeSlots_guess[index_guess].handler_guess)(dest_guess,
                        source_guess + 2, remaining_guess - 2);
                    if (host_guess == 0)
                        return;
                } else {
                    written_guess = (this->*decodeSlots_guess[index_guess].handler_guess)(dest_guess,
                        source_guess + 1, remaining_guess - 1);
                }
                if (written_guess == -1) {
                    failKind_guess = 4;
                    break;
                }
                remaining_guess = (int)(dest_guess + written_guess - out_guess);
                source_guess = (const unsigned char*)out_guess;
            }
            index_guess--;
            channelPtr_guess--;
        } while (index_guess >= 0);

        if (failKind_guess != 0) {
            Queue_guess((const unsigned char*)slot_guess->buffer_guess, slot_guess->length_guess, failKind_guess);
            return;
        }
        }
        Flush_guess(source_guess, remaining_guess);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1003BAC0
// Transmits a prepared packet object on a connected link, honoring its flagged and leading-NUL framing.
bool UdpPacketSender_guess::SendFramed_guess(int type_guess, UdpPacket_guess* packet_guess)
{
    CriticalSectionGuard_guess guard_guess(lock_guess);
    if (state_guess != 1)
        return false;
    int length_guess = packet_guess->GetLength_guess();
    if (length_guess == 0)
        return false;
    char* data_guess = packet_guess->GetData_guess();
    if (!packet_guess->IsFlagged_guess() && *data_guess == 0) {
        char zero_guess = 0;
        return Dispatch_guess(type_guess, &zero_guess, 1, data_guess, length_guess);
    }
    return Dispatch_guess(type_guess, data_guess, length_guess, 0, 0);
}

/* The sender's vtable as this file sees it: slot 3 (0x0C) reports the link state, 2 = open. */
class UdpStateVirt_guess
{
public:
    virtual void Slot0_guess() = 0;
    virtual void Slot1_guess() = 0;
    virtual void Slot2_guess() = 0;
    virtual int State_guess() = 0;
};

/* The host's virtual slots 0 and 1: begin and end of a bracketed block. */
class UdpHostVirt_guess
{
public:
    virtual void Begin_guess() = 0;
    virtual void End_guess() = 0;
};

/* Holds a host bracket for its scope: Begin in the ctor, End in the dtor. */
struct HostBracket_guess
{
    UdpDispatchHost_guess* host_guess;

    HostBracket_guess(UdpDispatchHost_guess* host) : host_guess(host)
    {
        ((UdpHostVirt_guess*)host_guess)->Begin_guess();
    }
    ~HostBracket_guess()
    {
        ((UdpHostVirt_guess*)host_guess)->End_guess();
    }
};

// FUNCTION: TITANIUM_EQMAIN 0x1003CFF0
// FUNCTION: TITANIUM 0x005E83A0
// Shuts down the link: sends a stop notice when the connection is active, otherwise drains pending host work.
void UdpPacketSender_guess::ShutdownLink_guess(bool flag_guess)
{
    CriticalSectionGuard_guess guard_guess(lock_guess);
    if (host_guess == 0)
        return;
    if (flag_guess && ((UdpStateVirt_guess*)this)->State_guess() == 2) {
        WriteData_guess(0, 0xe);
        return;
    }
    HostBracket_guess bracket_guess(host_guess);
    busy_1F8_guess = true;
    DrainHost_guess();
    busy_1F8_guess = false;
}

/* The manager; only the fields its send and receive paths use are known (pilot). */
class UdpManager_guess
{
public:
    unsigned int GetField1fc_guess();
    void ResetStats_guess();
    int LocalPort_guess();
    UdpRecvSlot_guess* ReceivePacket_guess();
    void SendRaw_guess(const char* data, int size, IpAddress_guess address, int port);
    void SendLowTtlProbe_guess(IpAddress_guess address, int port);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003F1E0 UdpManager_guess::Enqueue_guess
    // EXTERNAL: TITANIUM 0x005EA7F0 UdpManager_guess::Enqueue_guess
    void Enqueue_guess(int a_guess, int b_guess, int c_guess, int d_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003AD60 UdpManager_guess::Service_guess
    // EXTERNAL: TITANIUM 0x005E6220 UdpManager_guess::Service_guess
    void Service_guess(class UdpState003_guess* state_guess, int a_guess, int b_guess);

    char pad_000_guess[0x28];
    int slotCount_guess;                // 0x28: slots in the receive ring
    char pad_02C_guess[0x24];
    int recvSize_guess;                 // 0x50: the driver's receive size
    char pad_054_guess[0x12C];
    float packetLoss_guess;             // 0x180: simulated loss in percent (send)
    float recvLoss_guess;               // 0x184: simulated loss in percent (receive)
    int recvRate_guess;                 // 0x188: bytes per second, 0 = unlimited
    char pad_18C_guess[0x14];
    UdpRecvSlot_guess** slots_guess;    // 0x1A0
    int recvIndex_guess;                // 0x1A4
    int randomSeed_guess;               // 0x1A8
    char pad_1AC_guess[0x50];
    unsigned int field1fc_guess;        // 0x1FC
    char pad_200_guess[0x10];
    SocketDriver_guess* driver_guess;   // 0x210
    char pad_214_guess[0x4];
    __int64 lastRecvTime_guess;         // 0x218
    char pad_220_guess[0x4];
    CriticalSection_guess lock_guess;   // 0x224
    char pad_228_guess[0x20];
    CriticalSection_guess statsLock_guess;  // 0x248
    char pad_24C_guess[0x14];
    union {
        char stats_guess[0xB8];         // 0x260..0x317: the block ResetStats_guess zeroes
        struct {
            char pad_260_guess[0x10];
            __int64 bytesReceived_guess;    // 0x270
            __int64 packetsReceived_guess;  // 0x278
            char pad_280_guess[0x60];
            __int64 sendErrors_guess;   // 0x2E0
            char pad_2E8_guess[0x30];
        };
    };
    unsigned __int64 clock_guess;       // 0x318
    char pad_320_guess[0x8];
    __int64 nextRecvTime_guess;         // 0x328
};

/* The UDP state: address and port at 0x68/0x6C, the manager at 0x8C, a byte counter at 0x98, a packet counter
 * at 0xA8, two clock copies at 0x1A0/0x1B0, the flag at 0x1F8, last at 0x228, total at 0x230 and 40 per-slot
 * sums at 0x238. */
class UdpState003_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x1003A110 UdpState003_guess::Advance_guess
    // EXTERNAL: TITANIUM 0x005E5440 UdpState003_guess::Advance_guess
    int Advance_guess();
    void Record_guess(int a_guess, int size_guess);

    char pad_000_guess[0x68];
    int address_guess;                  // 0x68
    int port_guess;                     // 0x6C
    char pad_070_guess[0x8C - 0x70];
    UdpManager_guess* host_guess;       // 0x8C
    char pad_090_guess[0x98 - 0x90];
    __int64 sent_guess;                 // 0x98
    char pad_0A0_guess[0xA8 - 0xA0];
    unsigned __int64 packets_guess;     // 0xA8
    char pad_0B0_guess[0x1A0 - 0xB0];
    unsigned __int64 clockA_guess;      // 0x1A0
    char pad_1A8_guess[0x1B0 - 0x1A8];
    unsigned __int64 clockB_guess;      // 0x1B0
    char pad_1B8_guess[0x1F8 - 0x1B8];
    bool flag_guess;                    // 0x1F8
    char pad_1F9_guess[0x228 - 0x1F9];
    int last_guess;                     // 0x228
    char pad_22C_guess[0x230 - 0x22C];
    int total_guess;                    // 0x230
    char pad_234_guess[0x238 - 0x234];
    int samples_guess[0x28];            // 0x238
};

// FUNCTION: TITANIUM_EQMAIN 0x1003AE10
// FUNCTION: TITANIUM 0x005E62D0
// Logs the size and time of a sent packet, updates rate samples and services the manager unless suppressed.
void UdpState003_guess::Record_guess(int a_guess, int size_guess)
{
    host_guess->Enqueue_guess(a_guess, size_guess, address_guess, port_guess);
    packets_guess++;
    sent_guess += size_guess;
    UdpManager_guess* host = host_guess;
    clockB_guess = clockA_guess = host->driver_guess->Clock_guess();
    int value_guess = Advance_guess();
    last_guess = value_guess;
    samples_guess[value_guess % 0x28] += size_guess;
    total_guess += size_guess;
    if (!flag_guess && host_guess != 0)
        host_guess->Service_guess(this, 0, 0);
}

// FUNCTION: TITANIUM_EQMAIN 0x1003D3A0
// Donor (step 7): eqgame 0x00490FBC in src/EverQuest/tu_062_EverQuest.cpp (eqgame links its copy from there).
unsigned int UdpManager_guess::GetField1fc_guess() {
    lock_guess.Enter_guess();
    unsigned int value_guess = field1fc_guess;
    lock_guess.Leave_guess();
    return value_guess;
}

/* A one-argument member with an empty body: the caller sets ECX to the object and the callee just pops its arg. */
class UdpNullSink_guess
{
public:
    void Notify_guess(int value_guess);
};

// FUNCTION: TITANIUM 0x005E8750
// No-op notification callback used where a sink is required but no action is wanted.
void UdpNullSink_guess::Notify_guess(int value_guess)
{
}

// FUNCTION: TITANIUM 0x005E8760
// memcpy thunk: copies the requested bytes and returns the byte count.
unsigned int __stdcall UdpCopyRaw_guess(int unused_guess, void* dst_guess, const void* src_guess, unsigned int count_guess)
{
    memcpy(dst_guess, src_guess, count_guess);
    return count_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003D3D0
// FUNCTION: TITANIUM 0x005E8790
// Clears the manager's traffic statistics and restarts its measurement clock.
void UdpManager_guess::ResetStats_guess()
{
    CriticalSectionGuard_guess guard(statsLock_guess);
    clock_guess = driver_guess->Clock_guess();
    memset(stats_guess, 0, sizeof(stats_guess));
}

// FUNCTION: TITANIUM 0x005E8810
// Getter for the local UDP port the manager's socket is bound to.
int UdpManager_guess::LocalPort_guess()
{
    return driver_guess->GetLocalPort_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1003D450
// FUNCTION: TITANIUM 0x005E8820
// Receives the next UDP datagram into the receive ring, honoring simulated loss and receive-rate limits.
UdpRecvSlot_guess* UdpManager_guess::ReceivePacket_guess()
{
    __int64 now = driver_guess->Clock_guess();
    if (recvRate_guess > 0 && now < nextRecvTime_guess)
        return 0;
    IpAddress_guess from(0);
    int port = 0;
    int index;
    int r;
    int rnd;
    do {
        index = recvIndex_guess;
        r = driver_guess->Receive_guess(slots_guess[index]->buffer_guess, recvSize_guess, &from, &port);
        if (r < 0)
            return 0;
        if (!(recvLoss_guess > 0.0f))
            break;
        rnd = UdpRandom_guess(&randomSeed_guess) % 10000;
    } while ((float)rnd < recvLoss_guess * 100.0f);
    if (recvRate_guess > 0) {
        int delay = (r * 1000) / recvRate_guess;
        nextRecvTime_guess = now + delay;
    }
    slots_guess[index]->length_guess = r;
    slots_guess[index]->from_guess = from;
    slots_guess[index]->port_guess = port;
    recvIndex_guess = (recvIndex_guess + 1) % slotCount_guess;
    {
        CriticalSectionGuard_guess guard(statsLock_guess);
        lastRecvTime_guess = now;
        bytesReceived_guess += r;
        packetsReceived_guess++;
    }
    return slots_guess[index];
}

// FUNCTION: TITANIUM_EQMAIN 0x1003D620
// FUNCTION: TITANIUM 0x005E89F0
// Sends one raw UDP datagram, dropping it under simulated packet loss and counting send failures.
void UdpManager_guess::SendRaw_guess(const char* data, int size, IpAddress_guess address, int port)
{
    if (packetLoss_guess > 0.0f && (float)(UdpRandom_guess(&randomSeed_guess) % 10000) < packetLoss_guess * 100.0f)
        return;
    if (!driver_guess->Send_guess(data, size, address, port)) {
        CriticalSectionGuard_guess guard(statsLock_guess);
        sendErrors_guess++;
    }
}

/* The base of the owned object: its ctor (tu_001, VA 0x005E4C20) is a 0x14-byte class with a user virtual dtor. */
class GuardedBase008_guess
{
public:
    // EXTERNAL: TITANIUM 0x005E4C20 GuardedBase008_guess::GuardedBase008_guess
    GuardedBase008_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003ABE0 GuardedBase008_guess::~GuardedBase008_guess
    // EXTERNAL: TITANIUM 0x005E60A0 GuardedBase008_guess::~GuardedBase008_guess
    virtual ~GuardedBase008_guess();
    char pad_004_guess[0x10];
};

/* The object whose slot 0 the owner calls. */
class OwnerSink008_guess
{
public:
    virtual void Slot0_guess();
};

/* The owned object: a sink at +0x14, a flag at +0x18 and a value at +0x1C. */
// EXTERNAL: TITANIUM 0x006678B0 ??_7GuardedOwner008_guess@@6B@
class GuardedOwner008_guess : public GuardedBase008_guess
{
public:
    GuardedOwner008_guess(OwnerSink008_guess* owner, int value);
    void* ScalarDelete_guess(unsigned char flags_guess);

    OwnerSink008_guess* owner_guess;    // 0x14
    bool flag_guess;                    // 0x18
    int value_guess;                    // 0x1C
};

// FUNCTION: TITANIUM 0x005E8AD0
// Constructs a guarded owner/value wrapper, storing both and notifying the owner.
GuardedOwner008_guess::GuardedOwner008_guess(OwnerSink008_guess* owner, int value)
{
    owner_guess = owner;
    owner->Slot0_guess();
    value_guess = value;
    flag_guess = false;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003ADF0
// FUNCTION: TITANIUM 0x005E62B0
// Deleting destructor for the guarded owner/value wrapper: destroys it and frees it when flagged.
void* GuardedOwner008_guess::ScalarDelete_guess(unsigned char flags_guess)
{
    this->GuardedBase008_guess::~GuardedBase008_guess();
    if (flags_guess & 1) operator delete(this);
    return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003B0F0
// FUNCTION: TITANIUM 0x005E65B0
// Dispatches the accumulated outgoing packet buffer and clears all four channel queues' pending flags.
void UdpPacketSender_guess::FlushSendBuffer_guess()
{
    CriticalSectionGuard_guess guard_guess(lock_guess);
    char* begin_guess = sendBegin_guess;
    int count_guess = sendEnd_guess - begin_guess;
    if (count_guess > 2) {
        if ((unsigned char)begin_guess[2] + 3 == count_guess)
            DispatchToPayload_guess(begin_guess + 3, count_guess - 3, 1);
        else
            DispatchToPayload_guess(begin_guess, count_guess, 1);
        if (queueTable_guess[0] != 0)
            queueTable_guess[0]->pending_guess = 0;
        if (queueTable_guess[1] != 0)
            queueTable_guess[1]->pending_guess = 0;
        if (queueTable_guess[2] != 0)
            queueTable_guess[2]->pending_guess = 0;
        if (queueTable_guess[3] != 0)
            queueTable_guess[3]->pending_guess = 0;
    }
    sendEnd_guess = sendBegin_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003B430
// FUNCTION: TITANIUM 0x005E68F0
// Opens a timed send window for a positive value; otherwise tears down the link and detaches the host.
// @early-stop: budget, diff ndiff=10, first-diff shape
void UdpPacketSender_guess::WriteData_guess(int value_guess, int kind_guess)
{
    CriticalSectionGuard_guess guard_guess(lock_guess);
    if (field158_guess == 0)
        field158_guess = kind_guess;
    if (state_guess == 0)
        value_guess = 0;
    if (host_guess != 0) {
        if (value_guess > 0) {
            FlushSendBuffer_guess();
            stamp218_guess = host_guess->clockSource_guess->Clock_guess();
            value220_guess = value_guess;
            if (!busy_1F8_guess && host_guess != 0)
                host_guess->Poke_guess(this, 0, 0);
            if (state_guess != 3) {
                state_guess = 3;
                host_guess->Fn1E080_guess(this);
            }
        } else {
            if (!flag161_guess && (state_guess == 1 || state_guess == 3))
                SendPair_guess(field90_guess, field158_guess);
            UdpDispatchHost_guess* host = host_guess;
            host_guess = 0;
            state_guess = 2;
            if (kind_guess != 4)
                ((UdpHostVirt_guess*)host)->Begin_guess();
            host->Fn1ED90_guess(this);
            if (kind_guess != 4) {
                host->Fn1F670_guess(this);
                ((UdpHostVirt_guess*)host)->End_guess();
            }
        }
    }
}

// EXTERNAL: TITANIUM_EQMAIN 0x10039C60 StoreBigEndian64_guess
// EXTERNAL: TITANIUM 0x005E4DE0 StoreBigEndian64_guess
int StoreBigEndian64_guess(unsigned char* p, __int64 value);

// EXTERNAL: TITANIUM_EQMAIN 0x10039CE0 LoadBigEndian64_guess
// EXTERNAL: TITANIUM 0x005E4E60 LoadBigEndian64_guess
__int64 LoadBigEndian64_guess(const unsigned char* p);

// EXTERNAL: TITANIUM_EQMAIN 0x1001C520 WriteBigEndianUInt32_guess
// EXTERNAL: TITANIUM 0x005E4EF0 WriteBigEndianUInt32_guess
int __cdecl WriteBigEndianUInt32_guess(unsigned char* bytes_guess, unsigned int value_guess);

// EXTERNAL: TITANIUM_EQMAIN 0x100390D0 DecodeVarint_guess
// EXTERNAL: TITANIUM 0x00600B80 DecodeVarint_guess
int DecodeVarint_guess(unsigned char* in, unsigned int* value);

// Min by reference: the value first, the bound second.
inline const int& Lesser_guess(const int& a, const int& b)
{
    return (a < b) ? a : b;
}

// Stores a 32-bit value big-endian.
inline void PutBigEndian32_guess(unsigned char* p, unsigned int value)
{
    p[0] = (unsigned char)(value >> 24);
    p[1] = (unsigned char)(value >> 16);
    p[2] = (unsigned char)(value >> 8);
    p[3] = (unsigned char)value;
}

// EXTERNAL: TITANIUM_EQMAIN 0x10038F00 ComputeSequenceDelta_guess
// EXTERNAL: TITANIUM 0x00600A20 ComputeSequenceDelta_guess
unsigned int ComputeSequenceDelta_guess(int a, int b);

// FUNCTION: TITANIUM_EQMAIN 0x1003BBD0
// FUNCTION: TITANIUM 0x005E6F80
// Processes an incoming UDP packet: handshake, sequenced data, acks, timing, keepalive and channel dispatch.
// @early-stop: unknown, structural ndiff=417, first-diff frame
void UdpPacketSender_guess::Flush_guess(const unsigned char* data_guess, int lengthArg_guess)
{
    char buffer_guess[0x100];
    int length_guess = lengthArg_guess;
    UdpDispatchHost_guess* host = host_guess;
    if (host == 0)
        return;
    if (data_guess[0] != 0 || length_guess <= 1) {
        ProcessData_guess(data_guess, length_guess);
        return;
    }

    switch (data_guess[1]) {
    case 1: {
        int token_guess = (int)ReadBigEndianUInt32_guess(data_guess + 2);
        int peer_guess = (int)ReadBigEndianUInt32_guess(data_guess + 6);
        if (state_guess == 0) {
            if (peer_guess == field90_guess)
                SendPair_guess(peer_guess, 0xc);
            else
                SendPair_guess(peer_guess, 0xb);
            return;
        }
        if (peer_guess != field90_guess) {
            WriteData_guess(0, 9);
            return;
        }
        field188_guess = token_guess;
        int newLimit_guess = (int)ReadBigEndianUInt32_guess(data_guess + 10);
        limit_guess = Lesser_guess(limit_guess, newLimit_guess);
        buffer_guess[0] = 0;
        buffer_guess[1] = 2;
        unsigned char* p_guess = (unsigned char*)buffer_guess;
        p_guess += 2;
        p_guess += WriteBigEndianUInt32_guess(p_guess, field90_guess);
        p_guess += WriteBigEndianUInt32_guess(p_guess, field174_guess);
        *p_guess++ = (unsigned char)reserve_guess;
        *p_guess++ = (unsigned char)channelTypes_guess[0];
        *p_guess++ = (unsigned char)channelTypes_guess[1];
        p_guess += WriteBigEndianUInt32_guess(p_guess, limit_guess);
        p_guess += WriteBigEndianUInt32_guess(p_guess, 2);
        ((UdpState003_guess*)this)->Record_guess((int)buffer_guess, (int)(p_guess - (unsigned char*)buffer_guess));
        return;
    }

    case 2: {
        int peer_guess = (int)ReadBigEndianUInt32_guess(data_guess + 2);
        int token_guess = (int)ReadBigEndianUInt32_guess(data_guess + 6);
        int f1_guess = data_guess[0xb];
        int f2_guess = data_guess[0xc];
        int f3_guess = data_guess[10];
        int newLimit_guess = (int)ReadBigEndianUInt32_guess(data_guess + 0xd);
        int extra_guess = 0;
        if (length_guess > 0x11)
            extra_guess = (int)ReadBigEndianUInt32_guess(data_guess + 0x11);
        if (state_guess == 0 && field90_guess == peer_guess) {
            field174_guess = token_guess;
            reserve_guess = f3_guess;
            channelTypes_guess[0] = f1_guess;
            channelTypes_guess[1] = f2_guess;
            limit_guess = newLimit_guess;
            field188_guess = extra_guess;
            InitQueues_guess();
            state_guess = 1;
            host_guess->QueueSend2_guess(this);
        }
        return;
    }

    case 0:
        ProcessData_guess(data_guess + 1, length_guess - 1);
        return;

    case 0x1a: {
        unsigned short seq_guess = (unsigned short)((data_guess[2] << 8) | data_guess[3]);
        int diff_guess = (int)seq_guess - (int)field1C8_guess;
        if (diff_guess < 1)
            diff_guess += 0x10000;
        if (diff_guess >= 30000) {
            lateCount_guess = lateCount_guess + 1;
            host->AddPacket290_guess();
            return;
        }
        field1C8_guess = seq_guess;
        ProcessData_guess(data_guess + 4, length_guess - 4);
        return;
    }

    case 0x1b: {
        unsigned short seq_guess = (unsigned short)((data_guess[2] << 8) | data_guess[3]);
        int diff_guess = (int)seq_guess - (int)field1CA_guess;
        if (diff_guess < 1)
            diff_guess += 0x10000;
        if (diff_guess >= 30000) {
            lateCount_guess = lateCount_guess + 1;
            host->AddPacket290_guess();
            return;
        }
        field1CA_guess = seq_guess;
        ProcessData_guess(data_guess + 4, length_guess - 4);
        return;
    }

    case 5: {
        int peer_guess = (int)ReadBigEndianUInt32_guess(data_guess + 2);
        if (length_guess > 7)
            field15C_guess = (data_guess[6] << 8) | data_guess[7];
        if (field90_guess == peer_guess) {
            SetUdpFlag_guess(true);
            WriteData_guess(0, 3);
        }
        return;
    }

    case 0x1d: {
        if (host->flag35_guess != 0) {
            if (field210_guess == 0 && field214_guess == 0) {
                unsigned __int64 now_guess = host->clockSource_guess->Clock_guess();
                field210_guess = (int)now_guess;
                field214_guess = (int)(now_guess >> 32);
            }
            if (host->Elapsed_guess((__int64)field210_guess | ((__int64)field214_guess << 32)) < 5000) {
                buffer_guess[0] = 0;
                buffer_guess[1] = 0x1e;
                unsigned char* p_guess = (unsigned char*)buffer_guess;
                p_guess += 2;
                p_guess += WriteBigEndianUInt32_guess(p_guess, field90_guess);
                p_guess += WriteBigEndianUInt32_guess(p_guess, field174_guess);
                ((UdpState003_guess*)this)->Record_guess((int)buffer_guess,
                    (int)(p_guess - (unsigned char*)buffer_guess));
                return;
            }
        }
        WriteData_guess(0, 7);
        return;
    }

    case 3: {
        unsigned char* p_guess = (unsigned char*)data_guess;
        unsigned char* end_guess = (unsigned char*)data_guess;
        p_guess += 2;
        end_guess += length_guess;
        while (p_guess < end_guess) {
            int count_guess = *p_guess++;
            unsigned char* next_guess = p_guess + count_guess;
            if (next_guess > end_guess) {
                Queue_guess(data_guess, length_guess, 1);
                if (host_guess == 0)
                    return;
            } else {
                Flush_guess(p_guess, count_guess);
            }
            p_guess = next_guess;
        }
        return;
    }

    case 7: {
        unsigned short seq_guess = (unsigned short)((data_guess[2] << 8) | data_guess[3]);
        int b_guess = (int)ReadBigEndianUInt32_guess(data_guess + 4);
        int c_guess = (int)ReadBigEndianUInt32_guess(data_guess + 8);
        int d_guess = (int)ReadBigEndianUInt32_guess(data_guess + 0xc);
        int e0_guess = (int)ReadBigEndianUInt32_guess(data_guess + 0x10);
        int e1_guess = (int)ReadBigEndianUInt32_guess(data_guess + 0x14);
        __int64 f_guess = LoadBigEndian64_guess(data_guess + 0x18);
        __int64 g_guess = LoadBigEndian64_guess(data_guess + 0x20);
        field108_guess = c_guess;
        field110_guess = e0_guess;
        field10C_guess = d_guess;
        field114_guess = e1_guess;
        field104_guess = b_guess;
        field128_guess = (int)fieldB0_guess;
        field12C_guess = (int)(fieldB0_guess >> 32);
        field120_guess = (int)fieldA8_guess;
        field13C_guess = (int)(g_guess >> 32);
        field124_guess = (int)(fieldA8_guess >> 32);
        field138_guess = (int)g_guess;
        field130_guess = (int)f_guess;
        field134_guess = (int)(f_guess >> 32);
        if (host->field230_guess < 1001) {
            buffer_guess[0] = 0;
            buffer_guess[1] = 8;
            buffer_guess[2] = (char)(seq_guess >> 8);
            buffer_guess[3] = (char)seq_guess;
            unsigned char* p_guess = (unsigned char*)buffer_guess;
            p_guess += 4;
            p_guess += WriteBigEndianUInt32_guess(p_guess,
                (unsigned int)host->clockSource_guess->Clock_guess());
            p_guess += StoreBigEndian64_guess(p_guess, f_guess);
            p_guess += StoreBigEndian64_guess(p_guess, g_guess);
            p_guess += StoreBigEndian64_guess(p_guess, (__int64)fieldA8_guess);
            p_guess += StoreBigEndian64_guess(p_guess, (__int64)fieldB0_guess);
            DispatchToPayload_guess((const char*)buffer_guess, (int)(p_guess - (unsigned char*)buffer_guess), 1);
        }
        return;
    }

    case 8: {
        unsigned short seq_guess = (unsigned short)((data_guess[2] << 8) | data_guess[3]);
        int b_guess = (int)ReadBigEndianUInt32_guess(data_guess + 4);
        __int64 c_guess = LoadBigEndian64_guess(data_guess + 8);
        __int64 d_guess = LoadBigEndian64_guess(data_guess + 0x10);
        __int64 e_guess = LoadBigEndian64_guess(data_guess + 0x18);
        __int64 f_guess = LoadBigEndian64_guess(data_guess + 0x20);
        field120_guess = (int)c_guess;
        field124_guess = (int)(c_guess >> 32);
        field128_guess = (int)d_guess;
        field12C_guess = (int)(d_guess >> 32);
        field130_guess = (int)e_guess;
        field134_guess = (int)(e_guess >> 32);
        field138_guess = (int)f_guess;
        field13C_guess = (int)(f_guess >> 32);
        if (host->field230_guess < 1001) {
            int measure_guess = (int)ComputeSequenceDelta_guess((b_guess << 16) | seq_guess,
                (int)(unsigned int)host->clockSource_guess->Clock_guess());
            field1DC_guess = field1DC_guess + 1;
            field1D8_guess = field1D8_guess + measure_guess;
            if (field1E0_guess == 0 || measure_guess < field1E0_guess)
                field1E0_guess = measure_guess;
            if (field1E4_guess < measure_guess)
                field1E4_guess = measure_guess;
            field1E8_guess = measure_guess;
            int elapsed_guess = host->Elapsed_guess((__int64)field1F0_guess);
            if ((measure_guess <= field1EC_guess + 0x14 || elapsed_guess > 120000)
                && (measure_guess < field1EC_guess * 2 || elapsed_guess > 240000)) {
                int clock_guess = (int)(unsigned int)host->clockSource_guess->Clock_guess();
                field1D4_guess = (measure_guess / 2 - clock_guess) + b_guess;
                field1F0_guess = host->clockSource_guess->Clock_guess();
                field1EC_guess = measure_guess;
            }
            if (field1DC_guess < 1)
                field108_guess = 0;
            else
                field108_guess = field1D8_guess / field1DC_guess;
            field110_guess = field1E4_guess;
            field10C_guess = field1E0_guess;
            field114_guess = measure_guess;
            field104_guess = field1EC_guess;
        }
        return;
    }

    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10: {
        int index_guess = (data_guess[1] - 9) % 4;
        if (queueTable_guess[index_guess] == 0)
            queueTable_guess[index_guess] = new UdpDispatchChannel_guess(index_guess, this,
                &host_guess->slots_guess[index_guess]);
        queueTable_guess[index_guess]->ReceivePacket_guess((const char*)data_guess, length_guess);
        return;
    }

    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14: {
        int index_guess = data_guess[1] - 0x11;
        if (queueTable_guess[index_guess] != 0)
            queueTable_guess[index_guess]->Route_guess((const char*)data_guess, length_guess);
        return;
    }

    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18: {
        int index_guess = data_guess[1] - 0x15;
        if (queueTable_guess[index_guess] != 0)
            queueTable_guess[index_guess]->Ingest_guess((const char*)data_guess, length_guess);
        return;
    }

    case 0x19: {
        unsigned char* p_guess = (unsigned char*)data_guess;
        unsigned char* end_guess = (unsigned char*)data_guess;
        p_guess += 2;
        end_guess += length_guess;
        while (p_guess < end_guess) {
            unsigned int size_guess;
            p_guess += DecodeVarint_guess(p_guess, &size_guess);
            if (p_guess > end_guess || size_guess > (unsigned int)(end_guess - p_guess)) {
                Queue_guess(data_guess, length_guess, 7);
                return;
            }
            Flush_guess(p_guess, (int)size_guess);
            p_guess += size_guess;
        }
        return;
    }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1003C4E0
// FUNCTION: TITANIUM 0x005E7890
// Runs the sender's periodic work: connection retries, keepalives, stats, probes and due flushes.
// @early-stop: budget, structural ndiff=212, first-diff frame
void UdpPacketSender_guess::DrainHost_guess()
{
    int wait_guess = 600000;
    int remain_guess;
    drainCount_guess++;
    if (flag160_guess) {
        flag160_guess = false;
        PaceFlush_guess();
    }
    unsigned char buffer_guess[0x100];
    switch (state_guess) {
    case 0: {
        if (field150_guess > 0 && IdleTime_guess() > field150_guess) {
            WriteData_guess(0, 5);
            return;
        }
        int elapsed_guess = host_guess->ElapsedSince_guess(stamp1A0_guess);
        if (elapsed_guess >= host_guess->field78_guess) {
            buffer_guess[0] = 0;
            buffer_guess[1] = 1;
            PutBigEndian32_guess(buffer_guess + 2, 2);
            PutBigEndian32_guess(buffer_guess + 6, field90_guess);
            PutBigEndian32_guess(buffer_guess + 10, host_guess->field50_guess);
            ((UdpState003_guess*)this)->Record_guess((int)buffer_guess, 0xe);
            elapsed_guess = 0;
        }
        remain_guess = host_guess->field78_guess - elapsed_guess;
        wait_guess = Lesser_guess(remain_guess, wait_guess);
        break;
    }
    case 1:
    case 3: {
        if (host_guess->field5C_guess > 0) {
            int elapsed_guess = host_guess->ElapsedSince_guess(stamp190_guess);
            if (elapsed_guess > host_guess->field5C_guess || (field1EC_guess > 3000 && elapsed_guess > 2000)
                || (field1EC_guess > 1000 && elapsed_guess > 5000)
                || (field1DC_guess < 2 && elapsed_guess > 10000)) {
                int average_guess;
                if (field1DC_guess > 0)
                    average_guess = field1D8_guess / field1DC_guess;
                else
                    average_guess = 0;
                buffer_guess[0] = 0;
                buffer_guess[1] = 7;
                unsigned short now_guess = (unsigned short)host_guess->clockSource_guess->Clock_guess();
                buffer_guess[2] = (unsigned char)(now_guess >> 8);
                buffer_guess[3] = (unsigned char)now_guess;
                PutBigEndian32_guess(buffer_guess + 4, field1EC_guess);
                PutBigEndian32_guess(buffer_guess + 8, average_guess);
                PutBigEndian32_guess(buffer_guess + 12, field1E0_guess);
                PutBigEndian32_guess(buffer_guess + 16, field1E4_guess);
                PutBigEndian32_guess(buffer_guess + 20, field1E8_guess);
                unsigned char* end_guess = buffer_guess + 24;
                end_guess += StoreBigEndian64_guess(end_guess, fieldA8_guess + 1);
                end_guess += StoreBigEndian64_guess(end_guess, fieldB0_guess);
                DispatchToPayload_guess((const char*)buffer_guess, end_guess - buffer_guess, 1);
                stamp190_guess = host_guess->clockSource_guess->Clock_guess();
                elapsed_guess = 0;
            }
            remain_guess = host_guess->field5C_guess - elapsed_guess;
            wait_guess = Lesser_guess(remain_guess, wait_guess);
        }
        int queued_guess = 0;
        for (int i = 0; i < 4; i++) {
            UdpDispatchChannel_guess* channel_guess = queueTable_guess[i];
            if (channel_guess != 0) {
                queued_guess += channel_guess->field70_guess + channel_guess->field74_guess;
                remain_guess = channel_guess->NextDue_guess();
                if (host_guess == 0)
                    return;
                wait_guess = Lesser_guess(remain_guess, wait_guess);
            }
        }
        if (host_guess->field44_guess != 0 && queued_guess >= host_guess->field44_guess) {
            WriteData_guess(0, 0xd);
            return;
        }
        if (sendEnd_guess - sendBegin_guess > 2) {
            int elapsed_guess = host_guess->ElapsedSince_guess(clockStamp_guess);
            if (elapsed_guess < host_guess->field48_guess) {
                remain_guess = host_guess->field48_guess - elapsed_guess;
                wait_guess = Lesser_guess(remain_guess, wait_guess);
            } else {
                FlushSendBuffer_guess();
            }
        }
        int elapsed_guess = host_guess->ElapsedSince_guess(stamp1A0_guess);
        if (keepAlive200_guess > 0) {
            if (elapsed_guess >= keepAlive200_guess) {
                buffer_guess[0] = 0;
                buffer_guess[1] = 6;
                DispatchToPayload_guess((const char*)buffer_guess, 2, 1);
                elapsed_guess = 0;
            }
            remain_guess = keepAlive200_guess - elapsed_guess;
            wait_guess = Lesser_guess(remain_guess, wait_guess);
        }
        if (host_guess->field30_guess > 0) {
            int sinceProbe_guess = host_guess->ElapsedSince_guess(stamp1B0_guess);
            if (sinceProbe_guess >= host_guess->field30_guess) {
                stamp1B0_guess = host_guess->clockSource_guess->Clock_guess();
                ((UdpManager_guess*)host_guess)->SendLowTtlProbe_guess(field68_guess, port6C_guess);
                sinceProbe_guess = 0;
            }
            remain_guess = host_guess->field30_guess - sinceProbe_guess;
            wait_guess = Lesser_guess(remain_guess, wait_guess);
        }
        if (state_guess == 3) {
            remain_guess = value220_guess - host_guess->ElapsedSince_guess(stamp218_guess);
            if (remain_guess < 0 || TotalQueued_guess() == 0) {
                WriteData_guess(0, field158_guess);
                return;
            }
            wait_guess = Lesser_guess(remain_guess, wait_guess);
        }
        if (field154_guess > 0) {
            int elapsed2_guess = ElapsedSinceBase_guess();
            if (elapsed2_guess >= field154_guess) {
                WriteData_guess(0, 2);
                return;
            }
            remain_guess = field154_guess - elapsed2_guess;
            wait_guess = Lesser_guess(remain_guess, wait_guess);
        }
        break;
    }
    }
    if (host_guess != 0) {
        if (wait_guess < 0)
            wait_guess = 0;
        host_guess->PokeAt_guess(this, host_guess->clockSource_guess->Clock_guess() + wait_guess + 5);
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x1003D6D0
// FUNCTION: TITANIUM 0x005E8AA0
// Sends the low-TTL probe (type 0x1C) used to test the path to the peer.
void UdpManager_guess::SendLowTtlProbe_guess(IpAddress_guess address, int port)
{
    char header[2];
    header[0] = 0;
    header[1] = 0x1c;
    driver_guess->SendLowTtl_guess(header, 2, address, port);
}

/* One virtual slot: the virtual dtor (vtable eqmain 0x100BFBB4, eqgame 0x006678D0). */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFBB4 ??_7OneSlot_guess@@6B@
// EXTERNAL: TITANIUM 0x006678D0 ??_7OneSlot_guess@@6B@
class OneSlot_guess
{
public:
    virtual ~OneSlot_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1003D700
// FUNCTION: TITANIUM 0x005E8B30
// Empty virtual destructor for OneSlot_guess; it releases nothing and its purpose is unclear.
OneSlot_guess::~OneSlot_guess()
{
}

/* A list of nodes in one buffer, linked by byte offsets: node+0 prev, node+4 next (new 0x20). */
class OffsetList_guess
{
public:
    void UnlinkOffset_guess(int node);
    void ReleaseAllNodes_guess();

    char pad_00_guess[0x08];
    int head_guess;                     // 0x08: offset of the first node
    int tail_guess;                     // 0x0C: offset of the last node
    int base_guess;                     // 0x10: address the offsets are relative to
    char pad_14_guess[0x08];
    int count_guess;                    // 0x1C
};

// FUNCTION: TITANIUM_EQMAIN 0x1003D710
// FUNCTION: TITANIUM 0x005E8B40
// Unlinks one node from an offset-based intrusive list, repairing neighbour links and count.
// @early-stop: budget, diff ndiff=14, first-diff regalloc_only
void OffsetList_guess::UnlinkOffset_guess(int node)
{
    int base = base_guess;
    if (*(int*)(base + node) == 0)
        head_guess = *(int*)(base + node + 4);
    else
        *(int*)(base + *(int*)(base + node) + 4) = *(int*)(base + node + 4);
    int next = *(int*)(base + node + 4);
    if (next == 0)
        tail_guess = *(int*)(base + node);
    else
        *(int*)(base_guess + next) = *(int*)(base + node);
    *(int*)(base + node + 4) = 0;
    *(int*)(base + node) = 0;
    count_guess--;
}

/* A list node: slot 1 releases it. */
class OffsetNode_guess
{
public:
    virtual void Slot0_guess() = 0;
    virtual void Release_guess() = 0;
};

/* Unlinks every node and releases it. */
// FUNCTION: TITANIUM_EQMAIN 0x1003D770
// FUNCTION: TITANIUM 0x005E8BA0
// Unlinks and releases every node of the offset list, leaving the list empty.
void OffsetList_guess::ReleaseAllNodes_guess()
{
    int node = head_guess;
    while (node != 0) {
        int next = *(int*)(base_guess + node + 4);
        UnlinkOffset_guess(node);
        ((OffsetNode_guess*)node)->Release_guess();
        node = next;
    }
}

/* Two more one-slot classes: their virtual dtors (vtables eqmain 0x100BFBB8, 0x100BFBBC). */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFBB8 ??_7OneSlotB_guess@@6B@
// EXTERNAL: TITANIUM 0x006678D4 ??_7OneSlotB_guess@@6B@
class OneSlotB_guess
{
public:
    virtual ~OneSlotB_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1003D7E0
// FUNCTION: TITANIUM 0x005E8C10
// Empty virtual destructor for OneSlotB_guess; it performs no cleanup and its purpose is unclear.
OneSlotB_guess::~OneSlotB_guess()
{
}

// EXTERNAL: TITANIUM_EQMAIN 0x100BFBBC ??_7OneSlotC_guess@@6B@
// EXTERNAL: TITANIUM 0x006678D8 ??_7OneSlotC_guess@@6B@
class OneSlotC_guess
{
public:
    virtual ~OneSlotC_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x1003D7F0
// FUNCTION: TITANIUM 0x005E8C20
// Empty virtual destructor for OneSlotC_guess; it has no effect and its purpose is unclear.
OneSlotC_guess::~OneSlotC_guess()
{
}

/* Trial division by the 1000-entry prime table (eqgame address filled in by the runner). */
#define g_suitePrimes_guess SUITE_ARRAY(int, 0x00799870, 0x100D4628)



// FUNCTION: TITANIUM_EQMAIN 0x1003D360
// FUNCTION: TITANIUM 0x005E8710
// Tests whether a number is prime, used to choose bucket counts for the Suite hash tables.
char __cdecl SuiteIsPrime_guess(int value_guess)
{
    for (unsigned int index_guess = 0; index_guess < 1000; ++index_guess) {
        if (g_suitePrimes_guess[index_guess] * g_suitePrimes_guess[index_guess] >= value_guess)
            break;
        if (value_guess % g_suitePrimes_guess[index_guess] == 0)
            return 0;
    }
    return 1;
}
