// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 2 (TU map).
#include "suite/suite.h"
#include "suite/lock_guess.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z

class Forwarder_guess;
class Notifier_guess;
class UdpState_guess;

// Holds a Notifier pointer; the getter is a lock-guarded read in another Suite object.
class Holder_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10039E70 Holder_guess::Get_guess
    // EXTERNAL: TITANIUM 0x005E5020 Holder_guess::Get_guess
    Notifier_guess* Get_guess();
};

// Interface: slots 1-4 (0x4-0x10) take the sender and three arguments.
class Notifier_guess
{
public:
    virtual void Slot0_guess() = 0;
    virtual int Slot1_guess(Forwarder_guess* sender, int first_guess, int second_guess, int third_guess) = 0;
    virtual int Slot2_guess(Forwarder_guess* sender, int first_guess, int second_guess, int third_guess) = 0;
    virtual int Slot3_guess(Forwarder_guess* sender, int first_guess, int second_guess, int third_guess) = 0;
    virtual int Handle_guess(Forwarder_guess* sender, int first_guess, int second_guess, int third_guess) = 0;
};

// Suite object; the holder is at 0x8C.
class Forwarder_guess
{
public:
    int Forward1_guess(int first_guess, int second_guess, int third_guess);
    int Forward2_guess(int first_guess, int second_guess, int third_guess);
    int Forward3_guess(int first_guess, int second_guess, int third_guess);
    int Forward_guess(int first_guess, int second_guess, int third_guess);
    // Handlers the channel table installs; their code is in another Suite object.
    // EXTERNAL: TITANIUM_EQMAIN 0x1003A250 Forwarder_guess::Lab250_guess
    // EXTERNAL: TITANIUM 0x005E5580 Forwarder_guess::Lab250_guess
    int Lab250_guess(int first_guess, int second_guess, int third_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003A380 Forwarder_guess::Lab380_guess
    // EXTERNAL: TITANIUM 0x005E56B0 Forwarder_guess::Lab380_guess
    int Lab380_guess(int first_guess, int second_guess, int third_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003A3F0 Forwarder_guess::Lab3F0_guess
    // EXTERNAL: TITANIUM 0x005E5720 Forwarder_guess::Lab3F0_guess
    int Lab3F0_guess(int first_guess, int second_guess, int third_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003A460 Forwarder_guess::Lab460_guess
    // EXTERNAL: TITANIUM 0x005E5790 Forwarder_guess::Lab460_guess
    int Lab460_guess(int first_guess, int second_guess, int third_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003A4E0 Forwarder_guess::Lab4E0_guess
    // EXTERNAL: TITANIUM 0x005E5810 Forwarder_guess::Lab4E0_guess
    int Lab4E0_guess(int first_guess, int second_guess, int third_guess);

    char head_guess[0x8C];       // 0x00
    Holder_guess* holder_guess;  // 0x8C
};

typedef int (Forwarder_guess::*FwdHandler_guess)(int, int, int);

// A handler slot: the member's address, then three zeros (16 bytes).
struct FwdSlot_guess
{
    FwdSlot_guess() {}
    FwdSlot_guess(FwdHandler_guess handler) : fn_guess(handler), a_guess(0), b_guess(0), c_guess(0) {}

    FwdHandler_guess fn_guess;   // 0x00
    int a_guess;                 // 0x04
    int b_guess;                 // 0x08
    int c_guess;                 // 0x0C
};

// The lock at 0x224; Enter and Leave are out of line in another Suite object.
class Lock_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10039980 Lock_guess::Enter_guess
    // EXTERNAL: TITANIUM 0x005E49A0 Lock_guess::Enter_guess
    void Enter_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10039990 Lock_guess::Leave_guess
    // EXTERNAL: TITANIUM 0x005E49B0 Lock_guess::Leave_guess
    void Leave_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10039960 Lock_guess::~Lock_guess
    // EXTERNAL: TITANIUM 0x005E4980 Lock_guess::~Lock_guess
    ~Lock_guess();

private:
    void* section_guess;         // 0x00
};

// Holds the lock for one scope: Enter on entry, Leave on exit.
class LockScope_guess
{
public:
    LockScope_guess(Lock_guess* lock_guess) : lock_guess(lock_guess) {
        lock_guess->Enter_guess();
    }
    ~LockScope_guess() {
        lock_guess->Leave_guess();
    }

private:
    Lock_guess* lock_guess;
};

// The driver behind the state's pointer at 0x8C; its 12th slot is the 64-bit clock.
class ClockSource_guess
{
public:
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Slot02_guess();
    virtual void Slot03_guess();
    virtual void Slot04_guess();
    virtual void Slot05_guess();
    virtual void Slot06_guess();
    virtual void Slot07_guess();
    virtual void Slot08_guess();
    virtual void Slot09_guess();
    virtual void Slot10_guess();
    virtual __int64 Clock_guess();
};

// The decoder behind the host's pointer at 0x200; an indexed array of states.
class Decoder_guess;

// The host behind the first argument of InitState: two counts, the size of the new buffer, and the driver at 0x210.
class ClockHost_guess
{
public:
    char pad_000_guess[0x2C];
    int field2C_guess;                // 0x2C
    char pad_030_guess[0x3C - 0x30];
    int field3C_guess;                // 0x3C
    char pad_040_guess[0x50 - 0x40];
    int field50_guess;                // 0x50
    char pad_054_guess[0x160 - 0x54];
    int field160_guess;               // 0x160
    int field164_guess;               // 0x164
    char pad_168_guess[0x200 - 0x168];
    Decoder_guess* decoder_guess;     // 0x200
    char pad_204_guess[0x208 - 0x204];
    unsigned int field208_guess;      // 0x208
    int field20C_guess;               // 0x20C
    ClockSource_guess* driver_guess;  // 0x210
    char pad_214_guess[0x258 - 0x214];
    Lock_guess lock_guess;            // 0x258

    void Poke_guess(UdpState_guess* sender, int first_guess, int second_guess);
};

// A queue: the two counts at 0x70 and 0x74 add up to its size.
class Queue_guess
{
public:
    // EXTERNAL: TITANIUM_EQMAIN 0x10041190 Queue_guess::Fill_guess
    // EXTERNAL: TITANIUM 0x00603440 Queue_guess::Fill_guess
    void Fill_guess(int* result_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10041570 Queue_guess::~Queue_guess
    // EXTERNAL: TITANIUM 0x00603820 Queue_guess::~Queue_guess
    ~Queue_guess();

    char pad_000_guess[0x70];
    int field70_guess;                // 0x70
    int field74_guess;                // 0x74
};

// The UDP state: four queues, a lock and a 40-entry sample window.
// EXTERNAL: TITANIUM_EQMAIN 0x100BFB98 ??_7UdpState_guess@@6B@
// EXTERNAL: TITANIUM 0x0066789C ??_7UdpState_guess@@6B@
class UdpState_guess : public UdpGuardedRefCount_guess
{
public:
    virtual ~UdpState_guess();
    int TotalQueued_guess();
    int Advance_guess();
    void Query_guess(int index_guess, int* result_guess);
    void InitState_guess(ClockHost_guess* host, int a2, int a3);
    // EXTERNAL: TITANIUM_EQMAIN 0x10039FD0 UdpState_guess::ResetLocked_guess
    // EXTERNAL: TITANIUM 0x005E5180 UdpState_guess::ResetLocked_guess
    void ResetLocked_guess();
    void MaybePoke_guess();
    // EXTERNAL: TITANIUM 0x00424BA0 UdpState_guess::GetField158_guess
    int GetField158_guess();
    // EXTERNAL: TITANIUM 0x00424BC3 UdpState_guess::GetField15C_guess
    int GetField15C_guess();
    char* FormatReasons_guess(char* buf, int size);

    char pad_010_guess[0x58];
    int field68_guess;                // 0x68
    int field6C_guess;                // 0x6C
    int field70_guess;                // 0x70 (the queue count base, zeroed)
    char pad_074_guess[0x88 - 0x74];
    int field88_guess;                // 0x88
    ClockHost_guess* host_guess;      // 0x8C
    char pad_090_guess[0x98 - 0x90];
    int field98_guess[0x2C];          // 0x98: 44 ints, zeroed
    __int64 field148_guess;           // 0x148: clock at init
    int field150_guess;               // 0x150
    union {
        Queue_guess* queueTable_guess[8];  // 0x154: slots 4-7 are queue0..3
        struct {
            int field154_guess;             // 0x154
            int field158_guess;             // 0x158
            int field15C_guess;             // 0x15C
            bool flag160_guess;             // 0x160
            bool flag161_guess;             // 0x161
            char pad_162_guess[0x164 - 0x162];
            Queue_guess* queue0_guess;      // 0x164
            Queue_guess* queue1_guess;      // 0x168
            Queue_guess* queue2_guess;      // 0x16C
            Queue_guess* queue3_guess;      // 0x170
        };
    };
    char pad_174_guess[0x188 - 0x174];
    int field188_guess;               // 0x188
    char pad_18C_guess[0x190 - 0x18C];
    int field190_guess;               // 0x190
    int field194_guess;               // 0x194
    int field198_guess;               // 0x198
    int field19C_guess;               // 0x19C
    int field1A0_guess;               // 0x1A0
    int field1A4_guess;               // 0x1A4
    __int64 field1A8_guess;           // 0x1A8: clock at init
    int field1B0_guess;               // 0x1B0
    int field1B4_guess;               // 0x1B4
    void* buffer1B8_guess;            // 0x1B8
    void* buffer1BC_guess;            // 0x1BC
    int field1C0_guess;               // 0x1C0
    int field1C4_guess;               // 0x1C4
    short field1C8_guess;             // 0x1C8
    short field1CA_guess;             // 0x1CA
    void* field1CC_guess;             // 0x1CC
    int field1D0_guess;               // 0x1D0
    int field1D4_guess;               // 0x1D4
    char pad_1D8_guess[0x1F8 - 0x1D8];
    bool flag1F8_guess;               // 0x1F8
    char pad_1F9_guess[0x1FC - 0x1F9];
    int field1FC_guess;               // 0x1FC
    int field200_guess;               // 0x200
    char pad_204_guess[0x208 - 0x204];
    int field208_guess;               // 0x208
    int field20C_guess;               // 0x20C
    int field210_guess;               // 0x210
    int field214_guess;               // 0x214
    char pad_218_guess[0x224 - 0x218];
    Lock_guess lock_guess;            // 0x224
    int last_guess;                   // 0x228
    int field22C_guess;               // 0x22C
    int total_guess;                  // 0x230
    int field234_guess;               // 0x234
    int samples_guess[0x28];          // 0x238
    int samples2D8_guess[0x28];       // 0x2D8
};

// An item kept in an IndexedArray_guess: its slot index at +0x10.
struct IndexedItem_guess
{
    int unk00_guess[4];               // 0x00..0x0F
    int index_guess;                  // 0x10
};

// A 64-bit key as its two halves.
struct KeyPair_guess
{
    int low_guess;                    // 0x00
    int high_guess;                   // 0x04
};

// A 16-byte slot: the item pointer at +0x00 and a signed 64-bit key at +0x08.
struct IndexedSlot_guess
{
    IndexedItem_guess* item_guess;    // 0x00
    int field04_guess;                // 0x04
    union {
        __int64 key_guess;            // 0x08
        KeyPair_guess pair_guess;     // 0x08
    };
};

// An array of slots: data at +0x00, capacity at +0x04, count at +0x08.
struct IndexedArray_guess
{
    IndexedSlot_guess* data_guess;    // 0x00
    int field04_guess;                // 0x04
    int count_guess;                  // 0x08

    void Sift_guess(IndexedItem_guess* item_guess);
};

// The decoder: the array plus the insert-or-update entry point.
class Decoder_guess : public IndexedArray_guess
{
public:
    UdpState_guess* Decode_guess(UdpState_guess* sender, int first_guess, int second_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x1003A0A0
// FUNCTION: TITANIUM 0x005E53D0
// Totals the packet-queue counters of all four UDP send queues.
int UdpState_guess::TotalQueued_guess()
{
    lock_guess.Enter_guess();
    int total_guess = 0;
    Queue_guess* queue_guess = queue0_guess;
    if (queue_guess != 0)
        total_guess = queue_guess->field74_guess + queue_guess->field70_guess;
    queue_guess = queue1_guess;
    if (queue_guess != 0)
        total_guess += queue_guess->field74_guess + queue_guess->field70_guess;
    queue_guess = queue2_guess;
    if (queue_guess != 0)
        total_guess += queue_guess->field74_guess + queue_guess->field70_guess;
    queue_guess = queue3_guess;
    if (queue_guess != 0)
        total_guess += queue_guess->field74_guess + queue_guess->field70_guess;
    lock_guess.Leave_guess();
    return total_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003A110
// FUNCTION: TITANIUM 0x005E5440
int UdpState_guess::Advance_guess()
{
    ClockHost_guess* host_ptr_guess = host_guess;
    int value_guess = (int)(host_ptr_guess->driver_guess->Clock_guess() / 0x19);
    value_guess = abs(value_guess);
    int delta_guess = value_guess - last_guess;
    if (delta_guess > 0x28) {
        memset(samples_guess, 0, sizeof(samples_guess));
        total_guess = 0;
        return value_guess;
    }
    for (int i_guess = 0; i_guess < delta_guess; i_guess++) {
        int index_guess = (i_guess + value_guess) % 0x28;
        total_guess -= samples_guess[index_guess];
        samples_guess[index_guess] = 0;
    }
    return value_guess;
}

// The second UDP state: same driver, its own sample window at 0x2d8.
class UdpState2_guess
{
public:
    int Advance2_guess();

    char pad_000_guess[0x8C];
    ClockHost_guess* host_guess;      // 0x8C
    char pad_090_guess[0x22C - 0x90];
    int last_guess;                   // 0x22C
    char pad_230_guess[0x234 - 0x230];
    int total_guess;                  // 0x234
    char pad_238_guess[0x2D8 - 0x238];
    int samples_guess[0x28];          // 0x2D8
};

// FUNCTION: TITANIUM_EQMAIN 0x1003A1B0
// FUNCTION: TITANIUM 0x005E54E0
int UdpState2_guess::Advance2_guess()
{
    ClockHost_guess* host_ptr_guess = host_guess;
    int value_guess = (int)(host_ptr_guess->driver_guess->Clock_guess() / 0x19);
    value_guess = abs(value_guess);
    int delta_guess = value_guess - last_guess;
    if (delta_guess > 0x28) {
        memset(samples_guess, 0, sizeof(samples_guess));
        total_guess = 0;
        return value_guess;
    }
    for (int i_guess = 0; i_guess < delta_guess; i_guess++) {
        int index_guess = (i_guess + value_guess) % 0x28;
        total_guess -= samples_guess[index_guess];
        samples_guess[index_guess] = 0;
    }
    return value_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003A280
// FUNCTION: TITANIUM 0x005E55B0
// Forwards a channel event to the active listener's first notifier callback.
int Forwarder_guess::Forward1_guess(int first_guess, int second_guess, int third_guess)
{
    Notifier_guess* notifier = holder_guess->Get_guess();
    if (notifier != 0) {
        return notifier->Slot1_guess(this, first_guess, second_guess, third_guess);
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003A2C0
// FUNCTION: TITANIUM 0x005E55F0
// Forwards a channel event to the active listener's second notifier callback.
int Forwarder_guess::Forward2_guess(int first_guess, int second_guess, int third_guess)
{
    Notifier_guess* notifier = holder_guess->Get_guess();
    if (notifier != 0) {
        return notifier->Slot2_guess(this, first_guess, second_guess, third_guess);
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003A300
// FUNCTION: TITANIUM 0x005E5630
// Forwards a channel event to the active listener's third notifier callback.
int Forwarder_guess::Forward3_guess(int first_guess, int second_guess, int third_guess)
{
    Notifier_guess* notifier = holder_guess->Get_guess();
    if (notifier != 0) {
        return notifier->Slot3_guess(this, first_guess, second_guess, third_guess);
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003A340
// FUNCTION: TITANIUM 0x005E5670
// Forwards a channel event to the active listener's general notifier callback.
int Forwarder_guess::Forward_guess(int first_guess, int second_guess, int third_guess)
{
    Notifier_guess* notifier = holder_guess->Get_guess();
    if (notifier != 0) {
        return notifier->Handle_guess(this, first_guess, second_guess, third_guess);
    }
    return 0;
}

// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??2@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??2@YAPAXI@Z
void* operator new(unsigned int size);

// EXTERNAL: TITANIUM_EQMAIN 0x10038F20 UdpRandom_guess
// EXTERNAL: TITANIUM 0x00600A40 UdpRandom_guess
int UdpRandom_guess(int* seed);

// Two channels: slot[0..1] at 0x28, slot[2..3] at 0x48; the host at 0x8C; states at 0x17C.
class ChannelSet_guess
{
public:
    void Arm_guess();

    char pad_000_guess[0x28];        // 0x00
    FwdSlot_guess slots_guess[4];    // 0x28
    char pad_068_guess[0x8C - 0x68];
    ClockHost_guess* host_guess;     // 0x8C
    char pad_090_guess[0x174 - 0x90];
    int seed_guess;                  // 0x174
    char pad_178_guess[0x17C - 0x178];
    int states_guess[2];             // 0x17C
    char pad_184_guess[0x1CC - 0x184];
    unsigned char* buffer_guess;     // 0x1CC
    int counter_guess;               // 0x1D0
};

// FUNCTION: TITANIUM_EQMAIN 0x1003A560
// FUNCTION: TITANIUM 0x005E5890
// Configures the forwarder callback tables for both UDP channels from their current states.
void ChannelSet_guess::Arm_guess()
{
    counter_guess = 0;
    for (int i = 0; i < 2; i++) {
        switch (states_guess[i]) {
        case 0:
            slots_guess[i] = FwdSlot_guess(&Forwarder_guess::Lab250_guess);
            slots_guess[i + 2] = FwdSlot_guess(&Forwarder_guess::Lab250_guess);
            break;
        case 1:
            slots_guess[i] = FwdSlot_guess(&Forwarder_guess::Forward2_guess);
            slots_guess[i + 2] = FwdSlot_guess(&Forwarder_guess::Forward1_guess);
            counter_guess += host_guess->field160_guess;
            break;
        case 2:
            slots_guess[i] = FwdSlot_guess(&Forwarder_guess::Forward_guess);
            slots_guess[i + 2] = FwdSlot_guess(&Forwarder_guess::Forward3_guess);
            counter_guess += host_guess->field164_guess;
            break;
        case 3:
            slots_guess[i] = FwdSlot_guess(&Forwarder_guess::Lab3F0_guess);
            slots_guess[i + 2] = FwdSlot_guess(&Forwarder_guess::Lab380_guess);
            if (buffer_guess == 0) {
                int size = (host_guess->field50_guess + 1) / 4 * 4;
                buffer_guess = (unsigned char*)operator new(size);
                int seed = seed_guess;
                unsigned char* buf = buffer_guess;
                if (size > 0) {
                    do {
                        *buf = (unsigned char)UdpRandom_guess(&seed);
                        buf++;
                        size--;
                    } while (size != 0);
                }
            }
            break;
        case 4:
            slots_guess[i] = FwdSlot_guess(&Forwarder_guess::Lab4E0_guess);
            slots_guess[i + 2] = FwdSlot_guess(&Forwarder_guess::Lab460_guess);
            break;
        }
    }
}

// Zeroes a 48-byte result and, for an index in 4..7 with a live queue there, has the queue fill it.
// FUNCTION: TITANIUM_EQMAIN 0x1003A730
// FUNCTION: TITANIUM 0x005E5A60
// Copies the selected UDP queue's 48-byte status record, or zeros when the queue slot is empty.
void UdpState_guess::Query_guess(int index_guess, int* result_guess)
{
    LockScope_guess scope_guess(&lock_guess);
    memset(result_guess, 0, 0x30);
    if (index_guess >= 4 && index_guess <= 7 && queueTable_guess[index_guess] != 0)
        queueTable_guess[index_guess]->Fill_guess(result_guess);
}

// Moves the item up while its key is below its parent's, else down while a child's key is below it.
// FUNCTION: TITANIUM_EQMAIN 0x1003A7C0
// FUNCTION: TITANIUM 0x005E5C80
// Reorders the keyed item index into heap order after an item's key changes.
void IndexedArray_guess::Sift_guess(IndexedItem_guess* item_guess)
{
    int index_guess = item_guess->index_guess;
    bool unmoved_guess = true;
    if (index_guess > 0) {
        do {
            if (data_guess[index_guess].key_guess < data_guess[(index_guess - 1) / 2].key_guess) {
                int parent_guess = (index_guess - 1) / 2;
                IndexedSlot_guess temp_guess = data_guess[index_guess];
                data_guess[index_guess] = data_guess[parent_guess];
                data_guess[parent_guess] = temp_guess;
                data_guess[index_guess].item_guess->index_guess = index_guess;
                data_guess[parent_guess].item_guess->index_guess = parent_guess;
                index_guess = parent_guess;
                unmoved_guess = false;
            } else {
                break;
            }
        } while (index_guess > 0);
    }
    if (!unmoved_guess)
        return;
    int child_guess = index_guess * 2 + 1;
    while (child_guess < count_guess) {
        int right_guess = index_guess * 2 + 2;
        if (right_guess < count_guess &&
            data_guess[child_guess].key_guess >= data_guess[right_guess].key_guess) {
            if (data_guess[right_guess].key_guess >= data_guess[index_guess].key_guess)
                return;
            IndexedSlot_guess temp_guess = data_guess[index_guess];
            data_guess[index_guess] = data_guess[right_guess];
            data_guess[right_guess] = temp_guess;
            data_guess[index_guess].item_guess->index_guess = index_guess;
            data_guess[right_guess].item_guess->index_guess = right_guess;
            index_guess = right_guess;
        } else {
            if (data_guess[child_guess].key_guess >= data_guess[index_guess].key_guess)
                return;
            IndexedSlot_guess temp_guess = data_guess[index_guess];
            data_guess[index_guess] = data_guess[child_guess];
            data_guess[child_guess] = temp_guess;
            data_guess[index_guess].item_guess->index_guess = index_guess;
            data_guess[child_guess].item_guess->index_guess = child_guess;
            index_guess = child_guess;
        }
        child_guess = index_guess * 2 + 1;
    }
}

// The disconnect-reason table: 16 name pointers, then the ready flag at 0x40 (0x0099DF88 in eqgame.exe).
struct DisconnectReasons_guess
{
    const char* names_guess[16];  // 0x00
    bool ready_guess;             // 0x40
};
#define g_disconnectReasons_guess SUITE_GLOBAL(DisconnectReasons_guess, 0x0099DF88, 0)

// Fills the table on first use; later calls only index it.
// FUNCTION: TITANIUM 0x005E5AF0
// Supplies the name of a network disconnect reason, filling the 16-entry name table on first use.
const char* DisconnectReasonName_guess(int index_guess)
{
    if (!g_disconnectReasons_guess.ready_guess) {
        memset(g_disconnectReasons_guess.names_guess, 0, sizeof(g_disconnectReasons_guess.names_guess));
        g_disconnectReasons_guess.names_guess[0] = "DisconnectReasonNone";
        g_disconnectReasons_guess.names_guess[1] = "DisconnectReasonIcmpError";
        g_disconnectReasons_guess.names_guess[2] = "DisconnectReasonTimeout";
        g_disconnectReasons_guess.names_guess[3] = "DisconnectReasonOtherSideTerminated";
        g_disconnectReasons_guess.names_guess[4] = "DisconnectReasonManagerDeleted";
        g_disconnectReasons_guess.names_guess[5] = "DisconnectReasonConnectFail";
        g_disconnectReasons_guess.names_guess[6] = "DisconnectReasonApplication";
        g_disconnectReasons_guess.names_guess[7] = "DisconnectReasonUnreachableConnection";
        g_disconnectReasons_guess.names_guess[8] = "DisconnectReasonUnacknowledgedTimeout";
        g_disconnectReasons_guess.names_guess[9] = "DisconnectReasonNewConnectionAttempt";
        g_disconnectReasons_guess.names_guess[10] = "DisconnectReasonConnectionRefused";
        g_disconnectReasons_guess.names_guess[11] = "DisconnectReasonConnectError";
        g_disconnectReasons_guess.names_guess[12] = "DisconnectReasonConnectingToSelf";
        g_disconnectReasons_guess.names_guess[13] = "DisconnectReasonReliableOverflow";
        g_disconnectReasons_guess.names_guess[14] = "DisconnectReasonApplicationReleased";
        g_disconnectReasons_guess.names_guess[15] = "DisconnectReasonCorruptPacket";
        const char* name_guess = g_disconnectReasons_guess.names_guess[index_guess];
        g_disconnectReasons_guess.ready_guess = true;
        return name_guess;
    }
    return g_disconnectReasons_guess.names_guess[index_guess];
}

// Writes the reason name, or "first,second" when the first reason is 3; NULL if it does not fit.
// FUNCTION: TITANIUM 0x005E5BD0
// Formats the UDP state's disconnect reasons for display, pairing a secondary reason when the peer closed.
char* UdpState_guess::FormatReasons_guess(char* buf, int size)
{
    int limit = size - 1;
    int reason = GetField158_guess();
    const char* name1 = DisconnectReasonName_guess(reason);
    if (reason != 3) {
        if ((int)strlen(name1) < limit) {
            strcpy(buf, name1);
            return buf;
        }
    } else {
        const char* name2 = DisconnectReasonName_guess(GetField15C_guess());
        if ((int)(strlen(name1) + strlen(name2) + 1) < limit) {
            sprintf(buf, "%s,%s", name1, name2);
            return buf;
        }
    }
    return 0;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003AA40
// FUNCTION: TITANIUM 0x005E5F00
// Initializes a new UDP channel state with buffers, clocks, counters, queues and sample histories.
void UdpState_guess::InitState_guess(ClockHost_guess* host, int a2, int a3)
{
    host_guess = host;
    field68_guess = a2;
    field6C_guess = a3;
    flag160_guess = false;
    field1A0_guess = 0;
    field1A4_guess = 0;
    field1B0_guess = 0;
    field1B4_guess = 0;
    field1A8_guess = host->driver_guess->Clock_guess();
    field190_guess = 0;
    field194_guess = 0;
    field198_guess = 0;
    field19C_guess = 0;
    flag1F8_guess = false;
    field1FC_guess = 0;
    field188_guess = 0;
    field154_guess = host_guess->field3C_guess;
    field200_guess = host_guess->field2C_guess;
    void* buf = operator new(host_guess->field50_guess);
    buffer1B8_guess = buf;
    buffer1BC_guess = buf;
    ClockHost_guess* host2_guess = host_guess;
    field208_guess = 0;
    field20C_guess = 0;
    field210_guess = 0;
    field214_guess = 0;
    field1CC_guess = 0;
    field1D0_guess = 0;
    field1C0_guess = 0;
    field1C4_guess = 0;
    field1C8_guess = 0;
    field1CA_guess = 0;
    field158_guess = 0;
    field15C_guess = 0;
    field150_guess = 0;
    field148_guess = host2_guess->driver_guess->Clock_guess();
    field70_guess = 0;
    field88_guess = 0;
    flag161_guess = false;
    last_guess = 0;
    field22C_guess = 0;
    total_guess = 0;
    field234_guess = 0;
    memset(samples_guess, 0, sizeof(samples_guess));
    memset(samples2D8_guess, 0, sizeof(samples2D8_guess));
    ResetLocked_guess();
    field1D4_guess = 0;
    memset(&queue0_guess, 0, 16);
    memset(field98_guess, 0, sizeof(field98_guess));
}

// Inserts a new state with the key, or updates a known state's key and re-sifts it.
// FUNCTION: TITANIUM_EQMAIN 0x1003ACC0
// @early-stop: budget, structural ndiff=17, first-diff shape
// FUNCTION: TITANIUM 0x005E6180
// Registers a UDP sender in the host's keyed sender index, inserting it or updating its key.
UdpState_guess* Decoder_guess::Decode_guess(UdpState_guess* sender, int first_guess, int second_guess)
{
    IndexedItem_guess* item_guess = (IndexedItem_guess*)sender;
    if (item_guess->index_guess == -1) {
        if (count_guess >= field04_guess)
            return 0;
        data_guess[count_guess].item_guess = item_guess;
        KeyPair_guess* key_guess = &data_guess[count_guess].pair_guess;
        key_guess->low_guess = first_guess;
        key_guess->high_guess = second_guess;
        data_guess[count_guess].item_guess->index_guess = count_guess;
        count_guess++;
        Sift_guess(item_guess);
        return sender;
    }
    KeyPair_guess* key_guess = &data_guess[item_guess->index_guess].pair_guess;
    if (key_guess->low_guess != first_guess || key_guess->high_guess != second_guess) {
        key_guess->low_guess = first_guess;
        key_guess->high_guess = second_guess;
        Sift_guess(item_guess);
    }
    return sender;
}

// FUNCTION: TITANIUM_EQMAIN 0x1003ABE0
// @early-stop: tiebreak, diff ndiff=15, first-diff shape
// FUNCTION: TITANIUM 0x005E60A0
// Releases a UDP state's four send queues and both of its allocated buffers.
UdpState_guess::~UdpState_guess()
{
    LockScope_guess scope_guess(&lock_guess);
    for (int i_guess = 4; i_guess < 8; i_guess++) {
        Queue_guess* queue_guess = queueTable_guess[i_guess];
        if (queue_guess != 0)
            delete queue_guess;
    }
    operator delete(buffer1B8_guess);
    operator delete(field1CC_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x1003AD60
// FUNCTION: TITANIUM 0x005E6220
// Raises a sender's key pair to the host's high-water mark before recording it in the decoder index.
void ClockHost_guess::Poke_guess(UdpState_guess* sender, int first_guess, int second_guess)
{
    lock_guess.Enter_guess();
    int last_guess = field20C_guess;
    unsigned int limit_guess = field208_guess;
    if (second_guess <= last_guess && (second_guess < last_guess || (unsigned int)first_guess < limit_guess)) {
        first_guess = limit_guess;
        second_guess = last_guess;
    }
    if (decoder_guess != 0) {
        decoder_guess->Decode_guess(sender, first_guess, second_guess);
    }
    lock_guess.Leave_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x1003ADC0
// FUNCTION: TITANIUM 0x005E6280
// Asks the owning host to re-index this sender when the state is not flagged.
void UdpState_guess::MaybePoke_guess()
{
    if (!flag1F8_guess && host_guess != 0) {
        host_guess->Poke_guess(this, 0, 0);
    }
}
