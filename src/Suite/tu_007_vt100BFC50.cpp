// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 7 (TU map).
#include "suite/suite.h"
#include "suite/net_guess.h"
// eqgame's copies of callees this file's eqgame code calls (call sites of the twin pairs; the runner adds these)
// EXTERNAL: TITANIUM 0x0060D0D5 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??_V@YAXPAX@Z
// EXTERNAL: TITANIUM_EQMAIN 0x10098993 ??_U@YAPAXI@Z
// EXTERNAL: TITANIUM 0x0060D071 ??_U@YAPAXI@Z
void* operator new[](unsigned int size);
void operator delete[](void* p);

/* A node in the buffer: prev at +0, next at +4 (offsets). */
struct ByteLink_guess
{
    int prev_guess;     // 0x00
    int next_guess;     // 0x04
};

/* A node that joins the Pacer's list. Slot 0 resets it, slot 7 gives its size. */
class PacketNode_guess
{
public:
    virtual void Reset_guess();
    virtual void Slot1_guess();
    virtual void Slot2_guess();
    virtual void Slot3_guess();
    virtual void Slot4_guess();
    virtual int Slot5_guess();
    virtual char* Buffer_guess();
    virtual int Size_guess();
    virtual void Slot8_guess(int size_guess);
};

/* A list of nodes in one buffer, linked by byte offsets from base (one virtual slot: the dtor). */
// EXTERNAL: TITANIUM_EQMAIN 0x100BFC50 ??_7ByteLinkList_guess@@6B@
// EXTERNAL: TITANIUM 0x0066C398 ??_7ByteLinkList_guess@@6B@
class ByteLinkList_guess
{
public:
    virtual ~ByteLinkList_guess();
    int UnlinkNode_guess(int node);
    void AddTail_guess(int node);

    ByteLinkList_guess() : head_guess(0), tail_guess(0), base_guess(0xc), count_guess(0) {}

    int head_guess;     // 0x04: offset of the first node
    int tail_guess;     // 0x08: offset of the last node
    int base_guess;     // 0x0C: address the offsets are relative to
    int count_guess;    // 0x10
};

inline void ByteLinkList_guess::AddTail_guess(int node)
{
    ByteLink_guess* link = (ByteLink_guess*)(node + base_guess);
    link->prev_guess = tail_guess;
    if (tail_guess != 0)
        ((ByteLink_guess*)(base_guess + tail_guess))->next_guess = node;
    else
        head_guess = node;
    tail_guess = node;
    count_guess++;
}

// FUNCTION: TITANIUM_EQMAIN 0x10040E00
// FUNCTION: TITANIUM 0x006030B0
// Empty destructor for the packet list; it owns no resources to free.
ByteLinkList_guess::~ByteLinkList_guess()
{
}

// FUNCTION: TITANIUM_EQMAIN 0x10040E10
// FUNCTION: TITANIUM 0x006030C0
// GENERATED: ByteLinkList_guess::`scalar deleting destructor'

// FUNCTION: TITANIUM_EQMAIN 0x10040E30
// FUNCTION: TITANIUM 0x006030E0
// Removes a queued packet from the pacer's send list and returns it to the caller.
int ByteLinkList_guess::UnlinkNode_guess(int node)
{
    int base = base_guess;
    ByteLink_guess* n = (ByteLink_guess*)(base + node);
    if (n->prev_guess == 0)
        head_guess = n->next_guess;
    else
        ((ByteLink_guess*)(base + n->prev_guess))->next_guess = n->next_guess;
    if (n->next_guess == 0)
        tail_guess = n->prev_guess;
    else
        ((ByteLink_guess*)(base_guess + n->next_guess))->prev_guess = n->prev_guess;
    n->next_guess = 0;
    n->prev_guess = 0;
    count_guess--;
    return node;
}

// A 0x20-byte slot: a 64-bit stamp at +0.
// The object at +0x10 gets its vtable slot 1 called with no arguments.
struct SlotItem_guess {
    virtual void Slot0_guess();
    virtual void Release_guess();
};

struct PacerSlot_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10040DE0 PacerSlot_guess::PacerSlot_guess
    // EXTERNAL: TITANIUM 0x00603090 PacerSlot_guess::PacerSlot_guess
    PacerSlot_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10040DF0 PacerSlot_guess::~PacerSlot_guess
    // EXTERNAL: TITANIUM 0x006030A0 PacerSlot_guess::~PacerSlot_guess
    ~PacerSlot_guess();

    __int64 stamp_guess;            // 0x00
    __int64 f08_guess;              // 0x08
    SlotItem_guess* f10_guess;      // 0x10
    int f14_guess;                  // 0x14
    int f18_guess;                  // 0x18
    char pad_1c_guess[0x20 - 0x1C]; // 0x1C
};

// An 8-byte element with a user constructor and destructor.
struct PacerPair_guess {
    PacketNode_guess* a_guess;
    int b_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10040DC0 PacerPair_guess::PacerPair_guess
    // EXTERNAL: TITANIUM 0x00603070 PacerPair_guess::PacerPair_guess
    PacerPair_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10040DD0 PacerPair_guess::~PacerPair_guess
    // EXTERNAL: TITANIUM 0x00603080 PacerPair_guess::~PacerPair_guess
    ~PacerPair_guess();
};

// Elapsed_guess: `this` is the object Get_guess returns.
struct TimeQuery_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001C570 TimeQuery_guess::Elapsed_guess
    // EXTERNAL: TITANIUM 0x004B8B32 TimeQuery_guess::Elapsed_guess
    int Elapsed_guess(__int64 stamp_guess);
    char pad_000_guess[0x210];
    SocketDriver_guess* driver_guess;   // 0x210
};

struct LockedRef_guess;

// The object at the locked reference's +0x8C (a ClockHost in the UDP state): its int at +0x170 caps one message size.
struct Limits_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1003AD60 Limits_guess::Poke_guess
    // EXTERNAL: TITANIUM 0x005E6220 Limits_guess::Poke_guess
    void Poke_guess(LockedRef_guess* sender_guess, int first_guess, int second_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E2D0 Limits_guess::Create_guess
    // EXTERNAL: TITANIUM 0x005E97B0 Limits_guess::Create_guess
    PacketNode_guess* Create_guess(const unsigned char* data_guess, int a_guess, int flags_guess, int length_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10040C50 Limits_guess::Note_guess
    // EXTERNAL: TITANIUM 0x00602F00 Limits_guess::Note_guess
    void Note_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10040C90 Limits_guess::NoteLate_guess
    // EXTERNAL: TITANIUM 0x00602F40 Limits_guess::NoteLate_guess
    void NoteLate_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10040CD0 Limits_guess::NoteResend_guess
    // EXTERNAL: TITANIUM 0x00602F80 Limits_guess::NoteResend_guess
    void NoteResend_guess();
    char pad_000_guess[0x40];
    int timeout_guess;                  // 0x40
    char pad_044_guess[0x170 - 0x44];
    int f170_guess;                     // 0x170
};

// The locked reference at +0x30 of a Pacer: Get_guess returns the TimeQuery (ret 0).
struct LockedRef_guess {
    char pad_000_guess[0x8c];
    Limits_guess* f8c_guess;            // 0x8C
    char pad_090_guess[0xC8 - 0x90];
    __int64 fc8_guess;                  // 0xC8: a count, bumped on each dropped packet
    __int64 fd0_guess;                  // 0xD0
    __int64 fd8_guess;                  // 0xD8
    char pad_e0_guess[0x178 - 0xE0];
    int f178_guess;                     // 0x178
    char pad_17c_guess[0x184 - 0x17C];
    int f184_guess;                     // 0x184
    char pad_188_guess[0x1D0 - 0x188];
    int f1d0_guess;                     // 0x1D0
    char pad_1d4_guess[0x1F8 - 0x1D4];
    char flag_1f8_guess;                // 0x1F8: zero: the host may be poked
    // EXTERNAL: TITANIUM_EQMAIN 0x10040D10 LockedRef_guess::Get_guess
    // EXTERNAL: TITANIUM 0x00602FC0 LockedRef_guess::Get_guess
    TimeQuery_guess* Get_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1003B8A0 LockedRef_guess::Queue_guess
    // EXTERNAL: TITANIUM 0x005E6D60 LockedRef_guess::Queue_guess
    void Queue_guess(const unsigned char* p, int len, int kind);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003BBD0 LockedRef_guess::Flush_guess
    // EXTERNAL: TITANIUM 0x005E6F80 LockedRef_guess::Flush_guess
    void Flush_guess(const unsigned char* p, int len);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003B240 LockedRef_guess::Make_guess
    // EXTERNAL: TITANIUM 0x005E6700 LockedRef_guess::Make_guess
    int* Make_guess(const unsigned char* data_guess, int len_guess, int a_guess, int flags_guess, int kind_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003B430 LockedRef_guess::Drop_guess
    // EXTERNAL: TITANIUM 0x005E68F0 LockedRef_guess::Drop_guess
    void Drop_guess(int a_guess, int reason_guess);
};

// The 0x30 bytes the constructor copies from its argument.
struct PacerInit_guess {
    int f00_guess;                  // 0x00: lesser of this and divisor * f88
    int divisor_guess;              // 0x04: slot count, clamped to 30000
    int count8_guess;               // 0x08: count of the 8-byte table
    int cap_guess;                  // 0x0C: cap against the locked ref's +0x184 (0: none)
    int f10_guess;                  // 0x10: lesser with f88 (0: none)
    int f14_guess;                  // 0x14
    int f18_guess;                  // 0x18
    int f1c_guess;                  // 0x1C
    int f20_guess;                  // 0x20
    int f24_guess;                  // 0x24: greater with f88
    int f28_guess;                  // 0x28
    char flag_2c_guess;             // 0x2C: nonzero: a dropped-slot packet is flushed at once
    char flag_2d_guess;             // 0x2D: nonzero: fdc = f88 - 5
    char flag_2e_guess;             // 0x2E: nonzero: the ack packet is reused
    char pad_2f_guess;              // 0x2F
};

// Max by reference: both arguments live in memory, as in the original's select.
inline const int& Max_guess(const int& a, const int& b)
{
    return (a < b) ? b : a;
}

// Min by reference, the same form.
inline const int& Lesser_guess(const int& a, const int& b)
{
    return (a < b) ? a : b;
}

// Min by reference with the bound first: the value comes second in the argument list.
inline const int& Bound_guess(const int& bound, const int& value)
{
    return (value < bound) ? value : bound;
}


struct Pacer_guess : PacerInit_guess {
    LockedRef_guess* locked_guess;      // 0x30
    char pad_34_guess[0x38 - 0x34];
    __int64 f38_guess;                  // 0x38
    __int64 f40_guess;                  // 0x40
    __int64 f48_guess;                  // 0x48
    __int64 f50_guess;                  // 0x50
    int f58_guess;                      // 0x58
    char pad_5c_guess[0x60 - 0x5C];
    __int64 limit_guess;                // 0x60
    __int64 now_guess;                  // 0x68
    int f70_guess;                      // 0x70
    int f74_guess;                      // 0x74
    unsigned char* f78_guess;           // 0x78
    int f7c_guess;                      // 0x7C
    int f80_guess;                      // 0x80
    int f84_guess;                      // 0x84
    int f88_guess;                      // 0x88
    int f8c_guess;                      // 0x8C
    PacerSlot_guess* slots_guess;       // 0x90
    ByteLinkList_guess list_guess;      // 0x94: vptr, head 0x98, tail 0x9C, base 0xA0, count 0xA4
    int fa8_guess;                      // 0xA8
    int fac_guess;                      // 0xAC
    int fb0_guess;                      // 0xB0
    int fb4_guess;                      // 0xB4
    char flag_b8_guess;                 // 0xB8
    char pad_b9_guess[0xC0 - 0xB9];
    union {
        __int64 seq_guess;              // 0xC0: the 64-bit sequence number
        struct {
            int fc0_guess;              // 0xC0
            int fc4_guess;              // 0xC4
        };
    };
    PacerPair_guess* pairs_guess;       // 0xC8
    int fcc_guess;                      // 0xCC
    int fd0_guess;                      // 0xD0
    int fd4_guess;                      // 0xD4
    int fd8_guess;                      // 0xD8
    int fdc_guess;                      // 0xDC
    int fe0_guess;                      // 0xE0
    int fe4_guess;                      // 0xE4
    int fe8_guess;                      // 0xE8
    int fec_guess;                      // 0xEC

    Pacer_guess(int arg1, LockedRef_guess* ctx, const PacerInit_guess& init);
    ~Pacer_guess();
    void Fill_guess(int* out_guess);
    void Advance_guess(__int64 t_guess);
    void Append_guess(PacketNode_guess* node);
    void Submit_guess();
    bool Pump_guess(int n);
    void Ingest_guess(const unsigned char* p, int len);
    void Feed_guess(int mode_guess, const unsigned char* p, int len);
    void Stage_guess(const unsigned char* data_guess, int a_guess, int flags_guess, int length_guess);
    void Push_guess(const unsigned char* data_guess, int a_guess, int flags_guess, int length_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10040D40 Pacer_guess::Expand_guess
    // EXTERNAL: TITANIUM 0x00602FF0 Pacer_guess::Expand_guess
    __int64 Expand_guess(int w_guess);
    void Receive_guess(const unsigned char* p, int len);
    int Tick_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10040E90
// FUNCTION: TITANIUM 0x00603140
// Prepares a connection's outbound packet pacer, clamping its settings and allocating slots.
Pacer_guess::Pacer_guess(int arg1, LockedRef_guess* ctx, const PacerInit_guess& init)
{
    locked_guess = ctx;
    f58_guess = arg1;
    *(PacerInit_guess*)this = init;
    divisor_guess = Lesser_guess(0x7530, divisor_guess);
    f84_guess = 800;
    f40_guess = 0;
    int cap = cap_guess;
    if (cap == 0 || cap > ctx->f184_guess) {
        cap = ctx->f184_guess;
    }
    f88_guess = cap - ctx->f1d0_guess - ctx->f178_guess - 4;
    if (f10_guess != 0) {
        f88_guess = Lesser_guess(f10_guess, f88_guess);
    }
    fdc_guess = -1;
    if (flag_2d_guess != 0) {
        fdc_guess = f88_guess - 5;
    }
    fc0_guess = 0;
    fc4_guess = 0;
    limit_guess = 0;
    now_guess = 0;
    f70_guess = 0;
    f74_guess = 0;
    fcc_guess = 0;
    fd0_guess = 0;
    fd4_guess = 0;
    fd8_guess = 0;
    fe0_guess = 0;
    fe4_guess = 0;
    fe8_guess = 0;
    fec_guess = 0;
    f50_guess = 0;
    fb4_guess = Max_guess(f88_guess, f24_guess);
    fa8_guess = Bound_guess(f88_guess * 4, Max_guess(f88_guess * 2, 0x111c));
    fa8_guess = Max_guess(fa8_guess, fb4_guess);
    fb0_guess = Lesser_guess(f00_guess, divisor_guess * f88_guess);
    fac_guess = fa8_guess;
    f7c_guess = 0;
    f80_guess = 0;
    f78_guess = 0;
    f8c_guess = 0;
    f38_guess = 0;
    flag_b8_guess = 0;
    f48_guess = 0;
    slots_guess = new PacerSlot_guess[divisor_guess];
    pairs_guess = new PacerPair_guess[count8_guess];
}

// FUNCTION: TITANIUM_EQMAIN 0x10041130
// FUNCTION: TITANIUM 0x006033E0
// Queues a finished packet node for paced sending and counts its bytes as pending.
void Pacer_guess::Append_guess(PacketNode_guess* node)
{
    node->Reset_guess();
    f74_guess += node->Size_guess();
    list_guess.AddTail_guess((int)node);
}

// FUNCTION: TITANIUM_EQMAIN 0x10041190
// FUNCTION: TITANIUM 0x00603440
// Reports the pacer's queue depth, pending bytes, current packet progress and counters.
void Pacer_guess::Fill_guess(int* out_guess)
{
    int elapsed_guess = 0;
    if (fcc_guess != 0)
        elapsed_guess = fd4_guess - fd0_guess;
    out_guess[0] = f70_guess + f74_guess + elapsed_guess;
    out_guess[1] = list_guess.count_guess;
    out_guess[2] = f74_guess;
    out_guess[3] = f80_guess;
    out_guess[4] = f7c_guess;
    out_guess[6] = fe4_guess;
    out_guess[7] = fe8_guess;
    out_guess[8] = fec_guess;
    out_guess[9] = fb0_guess;
    out_guess[10] = fac_guess;
    out_guess[11] = f84_guess;
    out_guess[5] = 0;
    if (now_guess < limit_guess) {
        int idx_guess = (int)(now_guess % divisor_guess);
        PacerSlot_guess* slot_guess = &slots_guess[idx_guess];
        if (slot_guess->stamp_guess != 0) {
            if (locked_guess->Get_guess() != 0)
                out_guess[5] = locked_guess->Get_guess()->Elapsed_guess(slot_guess->stamp_guess);
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10041280
// FUNCTION: TITANIUM 0x00603530
// Passes inbound packet data on, reassembling length-prefixed fragments when needed.
void Pacer_guess::Feed_guess(int mode_guess, const unsigned char* p, int len)
{
    if (mode_guess == 0) {
        if (f78_guess != 0) {
            locked_guess->Queue_guess(p, len, 10);
            return;
        }
        locked_guess->Flush_guess(p, len);
        return;
    }
    if (mode_guess != 1)
        return;
    const unsigned char* src;
    if (f78_guess == 0) {
        if (len < 4) {
            locked_guess->Queue_guess(p, len, 9);
            return;
        }
        int size_guess = (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
        f80_guess = size_guess;
        if (size_guess == 0) {
            locked_guess->Queue_guess(p, len, 9);
            return;
        }
        if (size_guess > locked_guess->f8c_guess->f170_guess) {
            locked_guess->Queue_guess(p, len, 8);
            return;
        }
        f78_guess = new unsigned char[size_guess];
        f7c_guess = 0;
        src = p + 4;
        len -= 4;
    } else {
        src = p;
    }
    int avail_guess = f80_guess - f7c_guess;
    int n_guess = Lesser_guess(len, avail_guess);
    memcpy(f78_guess + f7c_guess, src, n_guess);
    f7c_guess += n_guess;
    if (f80_guess == f7c_guess) {
        locked_guess->Flush_guess(f78_guess, f7c_guess);
        delete[] f78_guess;
        f7c_guess = 0;
        f80_guess = 0;
        f78_guess = 0;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100413E0
// FUNCTION: TITANIUM 0x00603690
// Finishes one scheduled send, updates the round-trip estimate and releases its packet.
void Pacer_guess::Advance_guess(__int64 t_guess)
{
    if (t_guess >= now_guess && t_guess < limit_guess) {
        int idx_guess = (int)(t_guess % divisor_guess);
        PacerSlot_guess* slot_guess = &slots_guess[idx_guess];
        if (slot_guess->f14_guess != 0) {
            f48_guess = 0;
            if (flag_b8_guess != 0) {
                if (fac_guess < fb0_guess) {
                    fac_guess = f88_guess + fac_guess;
                } else {
                    int q_guess = (f88_guess * f88_guess) / fac_guess;
                    fac_guess = Max_guess(1, q_guess) + fac_guess;
                }
            }
            if (slot_guess->f08_guess == slot_guess->stamp_guess) {
                int e_guess = locked_guess->Get_guess()->Elapsed_guess(slot_guess->stamp_guess);
                f84_guess = (e_guess + f84_guess * 3) / 4;
            }
            f38_guess = slot_guess->stamp_guess;
            int left_guess = f70_guess;
            f70_guess = left_guess - slot_guess->f18_guess;
            slot_guess->f18_guess = 0;
            slot_guess->f14_guess = 0;
            slot_guess->f10_guess->Release_guess();
            slot_guess->f10_guess = 0;
            while (now_guess < limit_guess) {
                if (slots_guess[(int)(now_guess % divisor_guess)].f14_guess != 0)
                    break;
                now_guess = now_guess + 1;
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10041570
// FUNCTION: TITANIUM 0x00603820
// Destroys the outbound pacer, releasing its current, queued and buffered packets and tables.
Pacer_guess::~Pacer_guess()
{
    if (fcc_guess != 0) {
        ((PacketNode_guess*)fcc_guess)->Slot1_guess();
        fcc_guess = 0;
    }
    ByteLinkList_guess* list = &list_guess;
    PacketNode_guess* node = list->head_guess ? (PacketNode_guess*)list->UnlinkNode_guess(list->head_guess) : 0;
    while (node != 0) {
        node->Slot1_guess();
        node = list->head_guess ? (PacketNode_guess*)list->UnlinkNode_guess(list->head_guess) : 0;
    }
    delete[] slots_guess;
    delete[] pairs_guess;
    delete[] f78_guess;
}

// Reads the length prefix of a packet at `in`; returns the header size, sets *value.
// EXTERNAL: TITANIUM_EQMAIN 0x100390D0 DecodeVarint_guess
// EXTERNAL: TITANIUM 0x00600B80 DecodeVarint_guess
int DecodeVarint_guess(unsigned char* in, unsigned int* value);

// FUNCTION: TITANIUM_EQMAIN 0x100416A0
// FUNCTION: TITANIUM 0x00603950
// Completes the packet being assembled, sets its final size and queues it for sending.
void Pacer_guess::Submit_guess()
{
    if (fcc_guess != 0) {
        unsigned int len_guess;
        if (fd8_guess == 1) {
            int skip_guess = DecodeVarint_guess((unsigned char*)(fd0_guess + 2), &len_guess);
            memmove((void*)fd0_guess, (void*)(fd0_guess + skip_guess + 2), len_guess);
            fd4_guess = fd0_guess + len_guess;
        }
        ((PacketNode_guess*)fcc_guess)->Slot8_guess(fd4_guess - fd0_guess);
        Append_guess((PacketNode_guess*)fcc_guess);
        ((PacketNode_guess*)fcc_guess)->Slot1_guess();
        fcc_guess = 0;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10041870
// @early-stop: budget, structural ndiff=23, first-diff shape
// FUNCTION: TITANIUM 0x00603B20
// Fills free pacing slots from the send queue, splitting packets to the available budget.
bool Pacer_guess::Pump_guess(int n)
{
    int idx = (int)(limit_guess - now_guess);
    bool any = false;
    while (n > 0 && idx < divisor_guess &&
           (list_guess.count_guess != 0 || (Submit_guess(), list_guess.count_guess != 0))) {
        PacerSlot_guess* slot = &slots_guess[(int)(limit_guess % divisor_guess)];
        slot->f10_guess = (SlotItem_guess*)list_guess.head_guess;
        slot->f10_guess->Slot0_guess();
        slot->stamp_guess = 0;
        slot->f08_guess = 0;
        int size = ((PacketNode_guess*)slot->f10_guess)->Size_guess();
        int extra = ((PacketNode_guess*)slot->f10_guess)->Slot5_guess();
        int over = size - f8c_guess;
        int take = Lesser_guess(f88_guess, over);
        slot->f14_guess = f8c_guess + extra;
        if (take != size && f8c_guess == 0)
            take -= 4;
        slot->f18_guess = take;
        f70_guess += take;
        if (take == over) {
            f8c_guess = 0;
            ByteLinkList_guess* list = &list_guess;
            PacketNode_guess* node = list->head_guess ? (PacketNode_guess*)list->UnlinkNode_guess(list->head_guess) : 0;
            node->Slot1_guess();
        } else {
            f8c_guess += take;
        }
        f74_guess -= take;
        limit_guess++;
        n -= take;
        idx++;
        any = true;
    }
    return any;
}

// Writes the length prefix of a packet at `out`; returns the number of bytes written.
// EXTERNAL: TITANIUM_EQMAIN 0x10039070 EncodeVarint_guess
// EXTERNAL: TITANIUM 0x00600B20 EncodeVarint_guess
int EncodeVarint_guess(unsigned char* out, unsigned int value);

// Appends two pieces to the current message; submits the old one when it has no room.
// FUNCTION: TITANIUM_EQMAIN 0x10041740
// FUNCTION: TITANIUM 0x006039F0
// Stages outbound packet data under a length prefix, submitting the packet when space runs out.
void Pacer_guess::Stage_guess(const unsigned char* data_guess, int a_guess, int flags_guess, int length_guess)
{
    int total_guess = a_guess + length_guess;
    if (fcc_guess != 0) {
        if (total_guess + 3 > fd0_guess - fd4_guess + f88_guess) {
            Submit_guess();
            Stage_guess(data_guess, a_guess, flags_guess, length_guess);
            return;
        }
    } else {
        PacketNode_guess* node_guess = locked_guess->f8c_guess->Create_guess(0, f88_guess, 0, 0);
        fcc_guess = (int)node_guess;
        unsigned char* buf_guess = (unsigned char*)node_guess->Buffer_guess();
        fd4_guess = (int)buf_guess;
        fd0_guess = (int)buf_guess;
        *(unsigned char*)fd4_guess = 0;
        fd4_guess = fd4_guess + 1;
        *(unsigned char*)fd4_guess = 0x19;
        fd4_guess = fd4_guess + 1;
        fd8_guess = 0;
    }
    fd8_guess++;
    fd4_guess += EncodeVarint_guess((unsigned char*)fd4_guess, (unsigned int)total_guess);
    if (data_guess != 0)
        memcpy((void*)fd4_guess, data_guess, a_guess);
    fd4_guess += a_guess;
    if (flags_guess != 0)
        memcpy((void*)fd4_guess, (const void*)flags_guess, length_guess);
    fd4_guess += length_guess;
}

// A 64-bit span cut to int range.
inline int Clamp_guess(__int64 v)
{
    if (v > 0x7fffffff)
        return 0x7fffffff;
    return (int)v;
}

inline const __int64& Max_guess(const __int64& a, const __int64& b)
{
    return (a < b) ? b : a;
}

// FUNCTION: TITANIUM_EQMAIN 0x10041A30
// @early-stop: tiebreak, structural ndiff=274, first-diff shape
// FUNCTION: TITANIUM 0x00603CE0
// Runs the send cycle: transmits due slots within budget, adapts the rate and returns the next wait.
int Pacer_guess::Tick_guess()
{
    bool grow;
    __int64 now;
    int remaining;
    int wait;
    int sent;
    __int64 cutoff;
    int interval;
    int budget;
    PacerSlot_guess** end;
    int count;
    PacerSlot_guess** it;
    int total;
    PacerSlot_guess* pending[10000];
    unsigned char hdr[256];
    now = locked_guess->Get_guess()->driver_guess->Clock_guess();
    if (now < f48_guess)
        return Clamp_guess(f48_guess - now);
    if (f14_guess > 0) {
        int left = f14_guess - Clamp_guess(now - f40_guess);
        if (left > 0)
            return left;
    }
    interval = Lesser_guess(f18_guess + f1c_guess * f84_guess / 100, f20_guess);
    flag_b8_guess = 0;
    wait = 600000;
    if (now_guess < limit_guess || list_guess.count_guess != 0 || fcc_guess != 0) {
        cutoff = Max_guess(now - interval, f38_guess);
        budget = Lesser_guess(fac_guess, f00_guess);
        remaining = budget;
        sent = 0;
        end = pending;
        for (__int64 i = now_guess; i <= limit_guess; i++) {
            if (i == limit_guess && !Pump_guess(remaining))
                break;
            PacerSlot_guess* slot = &slots_guess[(int)(i % divisor_guess)];
            if (slot->f14_guess != 0) {
                remaining -= slot->f18_guess;
                if (slot->f08_guess >= cutoff) {
                    sent += slot->f18_guess;
                    wait = Lesser_guess(interval - Clamp_guess(now - slot->f08_guess), wait);
                } else if (end < pending + 10000) {
                    *end++ = slot;
                }
                if (slot->stamp_guess == 0 && remaining <= 0)
                    break;
            }
        }
        count = 0;
        grow = Clamp_guess(now - f50_guess) > f84_guess;
        it = pending;
        total = 0;
        PacerSlot_guess* base = &slots_guess[(int)(now_guess % divisor_guess)];
        while (it < end && sent < budget) {
            PacerSlot_guess* slot = *it++;
            int extra = ((PacketNode_guess*)slot->f10_guess)->Slot5_guess();
            bool changed = false;
            if (slot->f14_guess != extra || slot->f18_guess != ((PacketNode_guess*)slot->f10_guess)->Size_guess())
                changed = true;
            __int64 seq;
            if (slot >= base)
                seq = (slot - base) + now_guess;
            else
                seq = (__int64)(slots_guess + divisor_guess - base) + (slot - slots_guess) + now_guess;
            short seq16 = (short)seq;
            hdr[0] = 0;
            hdr[1] = (unsigned char)(f58_guess + (changed ? 0xd : 9));
            hdr[2] = (unsigned char)((unsigned short)seq16 >> 8);
            hdr[3] = (unsigned char)seq16;
            unsigned char* p = hdr + 4;
            if (changed && slot->f14_guess == extra) {
                int size = ((PacketNode_guess*)slot->f10_guess)->Size_guess();
                hdr[4] = (unsigned char)(size >> 24);
                hdr[5] = (unsigned char)(size >> 16);
                hdr[6] = (unsigned char)(size >> 8);
                hdr[7] = (unsigned char)size;
                p = hdr + 8;
            }
            locked_guess->Make_guess(hdr, p - hdr, slot->f14_guess, slot->f18_guess, 0);
            if (slot->stamp_guess == 0) {
                slot->stamp_guess = now;
            } else {
                int timeout = locked_guess->f8c_guess->timeout_guess;
                if (timeout > 0 && Clamp_guess(now - slot->stamp_guess) > timeout) {
                    locked_guess->Drop_guess(0, 8);
                    return 0;
                }
                if (slot->f08_guess >= f38_guess) {
                    if (grow) {
                        f50_guess = now;
                        grow = false;
                        fb0_guess = Max_guess(f88_guess * 2, fac_guess / 2);
                        fac_guess = fa8_guess;
                        budget = Lesser_guess(fac_guess, f00_guess);
                        f84_guess += 100;
                        f84_guess = Lesser_guess(f84_guess, f20_guess);
                    }
                    fec_guess++;
                    locked_guess->fd8_guess++;
                    locked_guess->f8c_guess->NoteResend_guess();
                } else {
                    if (grow && count > f28_guess) {
                        f50_guess = now;
                        fac_guess = fac_guess * 3 / 4;
                        grow = false;
                        fac_guess = Max_guess(fb4_guess, fac_guess);
                        fb0_guess = fac_guess;
                        budget = Lesser_guess(fac_guess, f00_guess);
                    }
                    count++;
                    fe8_guess++;
                    locked_guess->fd0_guess++;
                    locked_guess->f8c_guess->NoteLate_guess();
                }
            }
            slot->f08_guess = now;
            wait = Lesser_guess(interval, wait);
            f40_guess = now;
            sent += slot->f18_guess;
            total += slot->f18_guess;
            if (f10_guess != 0 && total >= f10_guess)
                break;
        }
        if (sent >= budget)
            flag_b8_guess = 1;
    } else {
        fac_guess = fa8_guess;
    }
    int r = Max_guess(0, Max_guess(f14_guess - Clamp_guess(now - f40_guess), wait));
    f48_guess = now + r;
    return r;
}

// FUNCTION: TITANIUM_EQMAIN 0x100421B0
// @early-stop: budget, structural ndiff=52, first-diff shape
// FUNCTION: TITANIUM 0x00604460
// Handles an inbound UDP packet by sequence, buffers out-of-order packets and sends an acknowledgement.
void Pacer_guess::Receive_guess(const unsigned char* p, int len)
{
    unsigned char hdr[256];
    if (len <= 4) {
        locked_guess->Queue_guess(p, len, 2);
        return;
    }
    __int64 t = Expand_guess((p[2] << 8) | p[3]);
    if (t < seq_guess + count8_guess) {
        if (t >= seq_guess) {
            int mode = (p[1] - 9) / 4;
            if (seq_guess == t) {
                Feed_guess(mode, p + 4, len - 4);
                seq_guess++;
                while (pairs_guess[seq_guess % count8_guess].a_guess != 0) {
                    int i = (int)(seq_guess % count8_guess);
                    if (pairs_guess[i].b_guess != 2) {
                        Feed_guess(pairs_guess[i].b_guess, (const unsigned char*)pairs_guess[i].a_guess->Buffer_guess(), pairs_guess[i].a_guess->Size_guess());
                    }
                    pairs_guess[i].a_guess->Slot1_guess();
                    pairs_guess[i].a_guess = 0;
                    seq_guess++;
                }
            } else {
                int idx = (int)(t % count8_guess);
                if (pairs_guess[idx].a_guess == 0) {
                    pairs_guess[idx].b_guess = mode;
                    pairs_guess[idx].a_guess = locked_guess->f8c_guess->Create_guess(p + 4, len - 4, 0, 0);
                    if (mode == 0 && flag_2c_guess != 0) {
                        int size = pairs_guess[idx].a_guess->Size_guess();
                        const unsigned char* data = (const unsigned char*)pairs_guess[idx].a_guess->Buffer_guess();
                        if (f78_guess != 0) {
                            locked_guess->Queue_guess(data, size, 10);
                        } else {
                            locked_guess->Flush_guess(data, size);
                        }
                        pairs_guess[idx].b_guess = 2;
                    }
                } else {
                    fe4_guess++;
                    locked_guess->fc8_guess++;
                    locked_guess->f8c_guess->Note_guess();
                }
            }
        } else {
            fe4_guess++;
            locked_guess->fc8_guess++;
            locked_guess->f8c_guess->Note_guess();
        }
        bool wrapped = false;
        hdr[0] = wrapped;
        short seq16 = (short)t;
        if (seq_guess > t) {
            hdr[1] = f58_guess + 0x15;
            seq16 = (short)(fc0_guess - 1);
            wrapped = true;
        } else {
            hdr[1] = f58_guess + 0x11;
        }
        hdr[2] = (unsigned char)((unsigned short)seq16 >> 8);
        hdr[3] = (unsigned char)seq16;
        if (fe0_guess != 0 && flag_2e_guess != 0 && wrapped) {
            *(int*)fe0_guess = *(int*)hdr;
        } else {
            int* made = locked_guess->Make_guess(hdr, 4, 0, 0, 1);
            if (fe0_guess == 0) {
                fe0_guess = (int)made;
            }
        }
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x100425B0
// FUNCTION: TITANIUM 0x00604860
// Catches the pacer up to a packet's sequence and widens its send interval if behind.
void Pacer_guess::Ingest_guess(const unsigned char* p, int len)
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
    if (now_guess > t_guess) {
        f84_guess += 400;
        f84_guess = Lesser_guess(f84_guess, f20_guess);
    }
    __int64 n_guess = now_guess;
    while (n_guess <= t_guess) {
        Advance_guess(n_guess);
        n_guess = n_guess + 1;
    }
}

// FUNCTION: TITANIUM_EQMAIN 0x10042680
// FUNCTION: TITANIUM 0x00604930
// Queues outbound data into the staged packet, starting a new packet when it does not fit.
void Pacer_guess::Push_guess(const unsigned char* data_guess, int a_guess, int flags_guess, int length_guess)
{
    if (list_guess.count_guess == 0 && fcc_guess == 0) {
        f48_guess = 0;
        if (locked_guess->flag_1f8_guess == 0 && locked_guess->f8c_guess != 0) {
            locked_guess->f8c_guess->Poke_guess(locked_guess, 0, 0);
        }
    }
    if (a_guess + length_guess <= fdc_guess) {
        Stage_guess(data_guess, a_guess, flags_guess, length_guess);
        return;
    }
    Submit_guess();
    PacketNode_guess* node_guess = locked_guess->f8c_guess->Create_guess(data_guess, a_guess, flags_guess, length_guess);
    Append_guess(node_guess);
    node_guess->Slot1_guess();
}
