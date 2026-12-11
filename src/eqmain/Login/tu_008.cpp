// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 8: a hint from compare/tumap.py.
// The connection object's locked state (eqgame tu_010's chat-server client has the same code).
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"

// Formats a string into a CXStr.
// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format_guess
void Format_guess(CXStr* out_guess, const char* format_guess, ...);

struct Guard_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10039980 Guard_guess::Begin_guess
    void Begin_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10039990 Guard_guess::End_guess
    void End_guess();
};

struct ConnectionState_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    unsigned char pad_004_guess[0x80];
    int state_084_guess;
    unsigned char pad_088_guess[0xD0];
    int value_158_guess;
    unsigned char pad_15c_guess[0xA0];
    int value_1fc_guess;
    unsigned char pad_200_guess[0x24];
    Guard_guess guard_guess;
    int Get_guess();
    int Get158_guess();
    void Set_guess(int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003B430 ConnectionState_guess::WriteData_guess
    void WriteData_guess(int value_guess, int kind_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003BA00 ConnectionState_guess::Append_guess
    void Append_guess(int kind_guess, char* data_guess, int length_guess);
    void Flush_guess(int value_guess);
};

// Holder whose first field points at a guard; releases it.
struct GuardPtr_guess {
    Guard_guess* guard_guess;
    void Release_guess();
};

// Holder whose first field points at a connection state; calls its slot 1.
struct ConnPtr_guess {
    ConnectionState_guess* conn_guess;
    void CallSlot01_guess();
};

// Reference-counted handle: releases its pointer and clears it.
struct Ref_guess {
    int* ptr_guess;
    Ref_guess() : ptr_guess(0) {}
    // EXTERNAL: TITANIUM_EQMAIN 0x100432C0 Ref_guess::Release_guess
    void Release_guess(int* p_guess);
    ~Ref_guess() {
        if (ptr_guess != 0) {
            Release_guess(ptr_guess);
        }
        ptr_guess = 0;
    }
};

// FUNCTION: TITANIUM_EQMAIN 0x10011390
// Thunk that ends the guard's protected section through the stored guard pointer.
void GuardPtr_guess::Release_guess() {
    guard_guess->End_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x100113A0
// Thunk invoking slot 1 of the stored connection object; the slot's role is unknown.
void ConnPtr_guess::CallSlot01_guess() {
    conn_guess->Slot01_guess();
}

// Connection state under its lock: 0 connecting, 1 connected.
// FUNCTION: TITANIUM_EQMAIN 0x10011550
// Returns the connection's current state code while holding its guard.
int ConnectionState_guess::Get_guess() {
    guard_guess.Begin_guess();
    int result_guess = state_084_guess;
    guard_guess.End_guess();
    return result_guess;
}

// Reads the value at 0x158 under the lock.
// FUNCTION: TITANIUM_EQMAIN 0x10011580
// Returns the connection field at 0x158 under the guard; callers treat 3 as connected.
int ConnectionState_guess::Get158_guess() {
    guard_guess.Begin_guess();
    int result_guess = value_158_guess;
    guard_guess.End_guess();
    return result_guess;
}

// Stores the value at 0x1fc under the lock.
// FUNCTION: TITANIUM_EQMAIN 0x10011520
// Stores a value at 0x1FC under the guard; the field's role is unknown.
void ConnectionState_guess::Set_guess(int value_guess) {
    guard_guess.Begin_guess();
    value_1fc_guess = value_guess;
    guard_guess.End_guess();
}

struct Slots_guess {
    unsigned char pad_000_guess[0x194];
    int value_194_guess;
    unsigned char pad_198_guess[4];
    int value_19c_guess;
    bool AtLeast5_guess();
    void SetValue_guess(int value_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10011630
// Reports whether the stored value is at least five.
bool Slots_guess::AtLeast5_guess() {
    return value_194_guess >= 5;
}

// FUNCTION: TITANIUM_EQMAIN 0x10011640
// Stores the given value in the slots object's 0x19C field.
void Slots_guess::SetValue_guess(int value_guess) {
    value_19c_guess = value_guess;
}

// The local machine's address, as reported by gethostbyname's last entry.
struct InAddr_guess {
    unsigned int addr_guess;
};

struct HostEnt_guess {
    char* name_guess;              // 0x00
    char** aliases_guess;          // 0x04
    short addrtype_guess;          // 0x08
    short length_guess;            // 0x0A
    char** addr_list_guess;        // 0x0C
};

// EXTERNAL: TITANIUM_EQMAIN 0x10036E04 gethostname
int __stdcall gethostname(char* name_guess, int length_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10036DFE gethostbyname
HostEnt_guess* __stdcall gethostbyname(char* name_guess);
// EXTERNAL: TITANIUM_EQMAIN 0x10036DF8 inet_ntoa
char* __stdcall inet_ntoa(InAddr_guess addr_guess);

struct LocalAddress_guess {
    CXStr Get_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10011650
// Looks up the local host name and returns its IP address as a string.
CXStr LocalAddress_guess::Get_guess() {
    CXStr result_guess;
    char* ip_guess;
    char name_guess[1024];
    if (gethostname(name_guess, 1024) == 0) {
        HostEnt_guess* host_guess = gethostbyname(name_guess);
        for (int index_guess = 0; host_guess->addr_list_guess[index_guess] != 0; index_guess++) {
            ip_guess = inet_ntoa(*(InAddr_guess*)host_guess->addr_list_guess[index_guess]);
        }
        result_guess = ip_guess;
    }
    return result_guess;
}

struct Sink_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess(bool flag_guess);
};

// The connection as the login code sees it: the bodies are the landed ones above, but these
// declarations stay external so the calls remain calls (the connection was another object).
struct ConnView_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    unsigned char pad_004_guess[0x80];
    int state_084_guess;
    unsigned char pad_088_guess[0x19C];
    Guard_guess guard_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10011580 ConnView_guess::Get158_guess
    int Get158_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10011520 ConnView_guess::Set_guess
    void Set_guess(int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100115B0 ConnView_guess::Flush_guess
    void Flush_guess(int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003BA00 ConnView_guess::Append_guess
    void Append_guess(int kind_guess, char* data_guess, int length_guess);
};

// Login handler: a state at 0x194 and the connection's sink at 0x19C.
struct Holder_guess {
    unsigned char pad_000_guess[0x194];
    int value_194_guess;
    unsigned char pad_198_guess[4];
    Sink_guess* sink_19c_guess;
    void Notify_guess(ConnView_guess* conn_guess);
};

// Tells the sink whether the connection is connected (state 3).
// FUNCTION: TITANIUM_EQMAIN 0x10011760
// Passes the connection's down state to the sink, then clears the pending value.
void Holder_guess::Notify_guess(ConnView_guess* conn_guess) {
    bool connected_guess = conn_guess->Get158_guess() == 3;
    sink_19c_guess->Slot01_guess(!connected_guess);
    value_194_guess = 0;
}

// Owner of the connection at 0x188.
struct ConnOwner_guess {
    unsigned char pad_000_guess[0x188];
    ConnView_guess* conn_188_guess;
    void Close_guess();
};

// Releases the connection: clear its value, close it, release it, forget it.
// FUNCTION: TITANIUM_EQMAIN 0x100117A0
// Shuts down the owned connection and clears the stored pointer.
void ConnOwner_guess::Close_guess() {
    if (conn_188_guess != 0) {
        conn_188_guess->Set_guess(0);
        conn_188_guess->Flush_guess(0);
        conn_188_guess->Slot01_guess();
        conn_188_guess = 0;
    }
}

struct ConnScope_guess {
    ConnectionState_guess* conn_guess;     // 0x00
    ConnScope_guess(ConnectionState_guess* value) : conn_guess(value) {
        conn_guess->Slot00_guess();
    }
    ~ConnScope_guess() {
        conn_guess->Slot01_guess();
    }
};

struct SectionLock_guess {
    Guard_guess* guard_guess;     // 0x00
    SectionLock_guess(Guard_guess* value) : guard_guess(value) {
        guard_guess->Begin_guess();
    }
    ~SectionLock_guess() {
        guard_guess->End_guess();
    }
};

// Disconnects (WriteData_guess kind 6) inside the connection's own scope and lock.
// FUNCTION: TITANIUM_EQMAIN 0x100115B0
// Writes a kind-6 data record through the guarded connection.
void ConnectionState_guess::Flush_guess(int value_guess) {
    ConnScope_guess scope_guess(this);
    SectionLock_guess lock_guess(&guard_guess);
    WriteData_guess(value_guess, 6);
}

struct Session184_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    unsigned char pad_008_guess[0x3AC];
    // EXTERNAL: TITANIUM_EQMAIN 0x10040260 Session184_guess::Wait_guess
    void Wait_guess(int milliseconds_guess, int flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003EE30 Session184_guess::Connect_guess
    ConnectionState_guess* Connect_guess(char* text_guess, int value_guess, int flag_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1003E760 Session184_guess::Session184_guess
    Session184_guess(int* owner_guess);
};

// Request temporary: passed by address, destroyed after the call.
struct Req20_guess {
    int f00_guess;
    int f04_guess;
    int f08_guess;
    int f0c_guess;
    int f10_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D6C0 Req20_guess::Req20_guess
    Req20_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D6E0 Req20_guess::~Req20_guess
    ~Req20_guess();
};

// Request temporary of the second kind: the Req20 layout with its own constructor and destructor.
struct Req20B_guess : Req20_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D6F0 Req20B_guess::Req20B_guess
    Req20B_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D710 Req20B_guess::~Req20B_guess
    ~Req20B_guess();
};

// Request temporary of the third kind: the Req20 layout with its own constructor and destructor.
struct Req20C_guess : Req20_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D830 Req20C_guess::Req20C_guess
    Req20C_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D850 Req20C_guess::~Req20C_guess
    ~Req20C_guess();
};

// Request temporary of the fourth kind: the Req20 layout with its own constructor and destructor.
struct Req20D_guess : Req20_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D800 Req20D_guess::Req20D_guess
    Req20D_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D820 Req20D_guess::~Req20D_guess
    ~Req20D_guess();
};

// Request temporary of the fourth kind: 0x18 bytes, the Req20 layout and a value at +0x14.
struct Req24_guess : Req20_guess {
    int value_14_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D7B0 Req24_guess::Req24_guess
    Req24_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D7D0 Req24_guess::~Req24_guess
    ~Req24_guess();
};

// Request temporary of the sixth kind: the Req20 layout and a 16-bit value at +0x14, its own constructor and destructor.
struct Req24E_guess : Req20_guess {
    unsigned short value_14_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D490 Req24E_guess::Req24E_guess
    Req24E_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D4B0 Req24E_guess::~Req24E_guess
    ~Req24E_guess();
};

// A node of a string list: the string at +0x00, the next node at +0x04, the previous at +0x08.
struct StrNode_guess {
    CXStr value_00_guess;
    StrNode_guess* next_04_guess;
    StrNode_guess* prev_08_guess;
    StrNode_guess(const CXStr& value_guess) : next_04_guess(0), prev_08_guess(0) {
        value_00_guess = value_guess;
    }
};

// The list cursor: the head at +0x00, the current node at +0x08, the next at +0x0C, the previous at +0x10.
struct ListCursor_guess {
    StrNode_guess* head_00_guess;
    int f04_guess;
    StrNode_guess* cur_08_guess;
    StrNode_guess* next_0c_guess;
    StrNode_guess* prev_10_guess;
};

// An outgoing login message: a virtual serializer and the kind/serial used in the header.
struct Message_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual int Write_guess(char* data_guess, int size_guess);
    unsigned short type_04_guess;
    unsigned char pad_06_guess[2];
    int serial_08_guess;
};

// Copy of a message header kept by the outgoing queue: kind, serial, data value.
struct Packet_guess {
    unsigned int type_00_guess;
    int serial_04_guess;
    unsigned int value_08_guess;
};

struct Queue_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100225E0 Queue_guess::Add_guess
    void Add_guess(int serial_guess, int flag_guess, Packet_guess* packet_guess);
};

// Login handler: connection at 0x188, serial at 0x18C, state at 0x194, buffer at 0x198 and the
// outgoing queue at 0x1A0.
struct LoginCtl_guess {
    unsigned char pad_000_guess[0x14];
    int f14_guess;
    int f18_guess;
    int f1c_guess;
    unsigned char pad_020_guess[4];
    int f24_guess;
    int f28_guess;
    int f2c_guess;
    int f30_guess;
    unsigned char pad_034_guess[0x18];
    int f4c_guess;
    unsigned char pad_050_guess[8];
    int f58_guess;
    unsigned char pad_05c_guess[4];
    int f60_guess;
    unsigned char pad_064_guess[4];
    int f68_guess;
    unsigned char pad_06c_guess[0x38];
    int fa4_guess;
    int fa8_guess;
    int fac_guess;
    unsigned char pad_0b0_guess[0xC];
    int fbc_guess;
    unsigned char pad_0c0_guess[0xB8];
    int f178_guess;
    unsigned char pad_17c_guess[8];
    Session184_guess* p184_guess;
    ConnView_guess* conn_188_guess;
    unsigned int seq_18c_guess;
    int field_190_guess;
    int value_194_guess;
    char* block_198_guess;
    Sink_guess* sink_19c_guess;
    Queue_guess queue_1a0_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10011D60 LoginCtl_guess::Send_guess
    int Send_guess(Req20_guess* req_guess, int a_guess, int b_guess);
    int StopMusicNow_guess(int a_guess, int b_guess);
    int PlayTextAt_guess(CXStr text_guess, int a_guess, int b_guess);
    int Request_guess(int a_guess, int b_guess);
    int Request3_guess(int a_guess, int b_guess);
    int Request12_guess();
    int StopMusic_guess(int a_guess, int b_guess);
    int RequestValue_guess(int value_guess, int a_guess, int b_guess);
    int RequestValueD_guess(int value_guess, int a_guess, int b_guess);
    int RequestValue15_guess(int value_guess, int a_guess, int b_guess);
    int RequestText_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess, int d_guess);
    void Reset_guess();
    int Stop_guess();
    int SendList_guess(int a_guess, int b_guess, int c_guess, ListCursor_guess* cursor_guess, CXStr text_guess,
                       int d_guess, int e_guess);
};

// Resets the login state and makes a new session object at 0x184.
// FUNCTION: TITANIUM_EQMAIN 0x100117E0
// Restores the login controller's default settings and creates a fresh session.
void LoginCtl_guess::Reset_guess() {
    if (p184_guess != 0) {
        p184_guess->Slot01_guess();
        p184_guess = 0;
    }
    f28_guess = 0x4000;
    f24_guess = 0x4000;
    f60_guess = 0;
    f178_guess = 2;
    f58_guess = 10;
    f30_guess = 0x39d0;
    f18_guess = 3;
    f4c_guess = 0;
    f2c_guess = 5;
    f1c_guess = 0;
    f68_guess = 100;
    fac_guess = 100;
    fa4_guess = 100000;
    fa8_guess = 100;
    fbc_guess = 2000;
    p184_guess = new Session184_guess(&f14_guess);
}

// Stamps the message with the next serial, copies it, and sends it on the connection when
// connected; otherwise it goes to the outgoing queue (a negative flag drops it).
// FUNCTION: TITANIUM_EQMAIN 0x10011D60
// Sends a login message: stamps a sequence number, writes it if connected, queues it for timeout.
// @early-stop: budget, structural ndiff=55, first-diff shape
int LoginCtl_guess::Send_guess(Req20_guess* req_guess, int a_guess, int b_guess) {
    Message_guess* msg_guess = reinterpret_cast<Message_guess*>(req_guess);
    if (msg_guess == 0) {
        return 0;
    }
    if (value_194_guess <= 3 && msg_guess->type_04_guess != 2 && msg_guess->type_04_guess != 1) {
        b_guess = 0;
    }
    seq_18c_guess++;
    if (seq_18c_guess >= 0xFFFFFF) {
        seq_18c_guess = 1;
    }
    msg_guess->serial_08_guess = seq_18c_guess;
    Packet_guess* packet_guess = new Packet_guess;
    packet_guess->type_00_guess = msg_guess->type_04_guess;
    packet_guess->serial_04_guess = msg_guess->serial_08_guess;
    packet_guess->value_08_guess = a_guess;
    bool sent_guess = false;
    if (conn_188_guess != 0 && value_194_guess >= 2) {
        int state_guess;
        {
            SectionLock_guess lock_guess(&conn_188_guess->guard_guess);
            state_guess = conn_188_guess->state_084_guess;
        }
        if (state_guess == 1) {
            int length_guess = msg_guess->Write_guess(block_198_guess, 1000000);
            conn_188_guess->Append_guess(4, block_198_guess, length_guess);
            sent_guess = true;
        }
    }
    if (b_guess >= 0) {
        queue_1a0_guess.Add_guess(packet_guess->serial_04_guess, sent_guess ? b_guess : 0, packet_guess);
    } else {
        delete packet_guess;
    }
    return msg_guess->serial_08_guess;
}

// Common base of the 48 slot objects: a flag at 0x14 and a value at 0x18.
struct SlotBase_guess {
    unsigned char pad_000_guess[0x14];
    bool flag_14_guess;
    int value_18_guess;
};

struct Slot00_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x44];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DAC0 Slot00_guess::Slot00_guess
    Slot00_guess(int arg_guess);
};
struct Slot02_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x20];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001FF20 Slot02_guess::Slot02_guess
    Slot02_guess(int arg_guess);
};
struct Slot03_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x20];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001FFD0 Slot03_guess::Slot03_guess
    Slot03_guess(int arg_guess);
};
struct Slot04_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x4];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DE00 Slot04_guess::Slot04_guess
    Slot04_guess(int arg_guess);
};
struct Slot05_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x4];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DE30 Slot05_guess::Slot05_guess
    Slot05_guess(int arg_guess);
};
struct Slot06_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x4];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DE70 Slot06_guess::Slot06_guess
    Slot06_guess(int arg_guess);
};
struct Slot07_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x24];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DEA0 Slot07_guess::Slot07_guess
    Slot07_guess(int arg_guess);
};
struct Slot08_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x8];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DF60 Slot08_guess::Slot08_guess
    Slot08_guess(int arg_guess);
};
struct Slot09_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x8];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E000 Slot09_guess::Slot09_guess
    Slot09_guess(int arg_guess);
};
struct Slot10_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x8];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E0A0 Slot10_guess::Slot10_guess
    Slot10_guess(int arg_guess);
};
struct Slot11_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x8];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E140 Slot11_guess::Slot11_guess
    Slot11_guess(int arg_guess);
};
struct Slot12_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x20];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E170 Slot12_guess::Slot12_guess
    Slot12_guess(int arg_guess);
};
struct Slot13_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x8];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E4D0 Slot13_guess::Slot13_guess
    Slot13_guess(int arg_guess);
};
struct Slot17_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0xC];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E3B0 Slot17_guess::Slot17_guess
    Slot17_guess(int arg_guess);
};
struct Slot18_guess : SlotBase_guess {
    unsigned char pad_01c_guess[0x8];
    // EXTERNAL: TITANIUM_EQMAIN 0x1001EA90 Slot18_guess::Slot18_guess
    Slot18_guess(int arg_guess);
};

struct SlotOwner_guess {
    unsigned char pad_000_guess[0x1C8];
    SlotBase_guess* slots_1c8_guess[48];
    void CreateSlots_guess();
};

// Creates the slot objects; slot i holds kind i - 2.
// FUNCTION: TITANIUM_EQMAIN 0x100118D0
// Builds the 48-entry login message handler table, leaving unsupported types empty.
void SlotOwner_guess::CreateSlots_guess() {
    for (int i = 0; i < 48; i++) {
        SlotBase_guess* slot_guess;
        int value_guess = 0x67;
        switch (i - 2) {
        case 0:
            slot_guess = new Slot00_guess(0);
            break;
        case 2:
            slot_guess = new Slot02_guess(0);
            break;
        case 3:
            slot_guess = new Slot03_guess(0);
            break;
        case 4:
            slot_guess = new Slot04_guess(0);
            break;
        case 5:
            slot_guess = new Slot05_guess(0);
            break;
        case 6:
            slot_guess = new Slot06_guess(0);
            break;
        case 7:
            slot_guess = new Slot07_guess(0);
            break;
        case 8:
            slot_guess = new Slot08_guess(0);
            break;
        case 9:
            slot_guess = new Slot09_guess(0);
            break;
        case 10:
            slot_guess = new Slot10_guess(0);
            break;
        case 11:
            slot_guess = new Slot11_guess(0);
            value_guess = 0x144;
            break;
        case 12:
            slot_guess = new Slot12_guess(0);
            break;
        case 17:
            slot_guess = new Slot17_guess(0);
            break;
        case 13:
            slot_guess = new Slot13_guess(0);
            break;
        case 18:
            slot_guess = new Slot18_guess(0);
            break;
        default:
            slot_guess = 0;
            break;
        }
        if (slot_guess != 0) {
            slot_guess->flag_14_guess = false;
            slot_guess->value_18_guess = value_guess;
        }
        slots_1c8_guess[i] = slot_guess;
    }
}

// Sends a request; the temporary is destroyed after the call.
// FUNCTION: TITANIUM_EQMAIN 0x10012140
// Thin wrapper that sends an empty base login request with the caller's timeout.
int LoginCtl_guess::StopMusicNow_guess(int a_guess, int b_guess) {
    Req20_guess req_guess;
    return Send_guess(&req_guess, a_guess, b_guess);
}

// A type-15 login message: the request header and a string at +0x14.
struct Msg15_guess : Req20_guess {
    CXStr text_14_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D720 Msg15_guess::Msg15_guess
    Msg15_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D740 Msg15_guess::~Msg15_guess
    ~Msg15_guess();
};

// Sends a type-15 message carrying a string; the temporary is destroyed after the call.
// FUNCTION: TITANIUM_EQMAIN 0x100121B0
// Builds a login request carrying a text field and sends it with the caller's timeout.
int LoginCtl_guess::PlayTextAt_guess(CXStr text_guess, int a_guess, int b_guess) {
    Msg15_guess msg_guess;
    msg_guess.text_14_guess = text_guess;
    return Send_guess(&msg_guess, a_guess, b_guess);
}

// The request of SendList: the Req20 header, two values, the list (head, tail), a count and a text.
struct ReqList_guess : Req20_guess {
    int f14_guess;
    int f18_guess;
    int f1c_guess;
    int value_20_guess;
    int value_24_guess;
    int f28_guess;
    StrNode_guess* head_2c_guess;
    StrNode_guess* tail_30_guess;
    int f34_guess;
    int f38_guess;
    int f3c_guess;
    int count_40_guess;
    CXStr text_44_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1001FE60 ReqList_guess::ReqList_guess
    ReqList_guess(int arg_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001FEA0 ReqList_guess::~ReqList_guess
    ~ReqList_guess();
};

// Copies the cursor's list into a request with the text, then sends it.
// FUNCTION: TITANIUM_EQMAIN 0x10012250
// Sends a login request with two values, a text, and a copied list of strings.
// @early-stop: budget, structural ndiff=12, first-diff shape
int LoginCtl_guess::SendList_guess(int a_guess, int b_guess, int c_guess, ListCursor_guess* cursor_guess,
                                   CXStr text_guess, int d_guess, int e_guess) {
    ReqList_guess req_guess(c_guess);
    req_guess.value_20_guess = a_guess;
    req_guess.value_24_guess = b_guess;
    req_guess.text_44_guess = text_guess;
    ListCursor_guess* list_guess = cursor_guess;
    StrNode_guess* copy_guess;
    StrNode_guess* cur_guess;
    StrNode_guess* head_guess = list_guess->head_00_guess;
    list_guess->cur_08_guess = head_guess;
    list_guess->prev_10_guess = 0;
    list_guess->next_0c_guess = head_guess ? head_guess->next_04_guess : 0;
    if (head_guess != 0) {
        StrNode_guess* node_guess = head_guess;
        do {
            copy_guess = new StrNode_guess(node_guess->value_00_guess);
            if (req_guess.head_2c_guess == 0) {
                req_guess.head_2c_guess = copy_guess;
            } else {
                req_guess.tail_30_guess->next_04_guess = copy_guess;
                copy_guess->prev_08_guess = req_guess.tail_30_guess;
            }
            cur_guess = list_guess->cur_08_guess;
            req_guess.tail_30_guess = copy_guess;
            req_guess.count_40_guess++;
            StrNode_guess* following_guess = 0;
            if (cur_guess != 0) {
                if (cur_guess->next_04_guess != 0) {
                    following_guess = cur_guess->next_04_guess;
                }
                list_guess->prev_10_guess = cur_guess;
                list_guess->cur_08_guess = list_guess->cur_08_guess->next_04_guess;
                if (list_guess->cur_08_guess != 0) {
                    list_guess->next_0c_guess = list_guess->cur_08_guess->next_04_guess;
                } else {
                    list_guess->next_0c_guess = 0;
                }
            } else {
                StrNode_guess* next_guess = list_guess->next_0c_guess;
                if (next_guess != 0) {
                    list_guess->cur_08_guess = next_guess;
                    list_guess->prev_10_guess = next_guess->prev_08_guess;
                    following_guess = next_guess;
                    list_guess->next_0c_guess = next_guess->next_04_guess;
                }
            }
            node_guess = following_guess;
        } while (node_guess != 0);
    }
    return Send_guess(&req_guess, d_guess, e_guess);
}

// Sends a second kind of request; the temporary is destroyed after the call.
// FUNCTION: TITANIUM_EQMAIN 0x100123E0
// Thin wrapper that sends an empty Req20B request with the caller's two timeouts.
int LoginCtl_guess::Request_guess(int a_guess, int b_guess) {
    Req20B_guess req_guess;
    return Send_guess(&req_guess, a_guess, b_guess);
}

// Sends a request with a value stored at +0x14 of the temporary; the temporary is destroyed after the call.
// FUNCTION: TITANIUM_EQMAIN 0x10012450
// Thin wrapper that sends a Req24 request holding one value and the caller's timeout.
int LoginCtl_guess::RequestValue_guess(int value_guess, int a_guess, int b_guess) {
    Req24_guess req_guess;
    req_guess.value_14_guess = value_guess;
    return Send_guess(&req_guess, a_guess, b_guess);
}

// Sends a fourth kind of request; the temporary is destroyed after the call.
// FUNCTION: TITANIUM_EQMAIN 0x100124D0
int LoginCtl_guess::StopMusic_guess(int a_guess, int b_guess) {
    Req20D_guess req_guess;
    return Send_guess(&req_guess, a_guess, b_guess);
}

// Sends a third kind of request; the temporary is destroyed after the call.
// FUNCTION: TITANIUM_EQMAIN 0x10012540
int LoginCtl_guess::Request3_guess(int a_guess, int b_guess) {
    Req20C_guess req_guess;
    return Send_guess(&req_guess, a_guess, b_guess);
}

// Request temporary of the fifth kind: the Req20 layout, a value at +0x14, its own constructor and destructor.
struct Req24D_guess : Req20_guess {
    int value_14_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D9B0 Req24D_guess::Req24D_guess
    Req24D_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D9E0 Req24D_guess::~Req24D_guess
    ~Req24D_guess();
};

// Request temporary of the seventh kind: 0x20 bytes, the Req20 layout, values at +0x14 and +0x18 and a
// CXStr at +0x1C, with its own constructor and destructor.
struct Req32_guess : Req20_guess {
    int value_14_guess;
    int value_18_guess;
    CXStr text_1c_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D860 Req32_guess::Req32_guess
    Req32_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D890 Req32_guess::~Req32_guess
    ~Req32_guess();
};

// Sends a request with two values and a string; the temporary is destroyed after the call.
// FUNCTION: TITANIUM_EQMAIN 0x100125B0
// Thin wrapper that sends a Req32 request with two integers and a text string.
int LoginCtl_guess::RequestText_guess(int a_guess, int b_guess, CXStr text_guess, int c_guess, int d_guess) {
    Req32_guess req_guess;
    req_guess.value_14_guess = a_guess;
    req_guess.value_18_guess = b_guess;
    req_guess.text_1c_guess = text_guess;
    return Send_guess(&req_guess, c_guess, d_guess);
}

// Request temporary of the twelfth kind: the Req20 layout with its own constructor and destructor.
struct Req20G_guess : Req20_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D980 Req20G_guess::Req20G_guess
    Req20G_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D9A0 Req20G_guess::~Req20G_guess
    ~Req20G_guess();
};

// Sends a type-0x12 request; the temporary is destroyed after the call.
// FUNCTION: TITANIUM_EQMAIN 0x10012660
// Thin wrapper that sends an empty Req20G request with zero timeouts.
int LoginCtl_guess::Request12_guess() {
    Req20G_guess req_guess;
    return Send_guess(&req_guess, 0, 0);
}

// Sends a fifth kind of request with a value at +0x14 of the temporary; the temporary is destroyed after the call.
// FUNCTION: TITANIUM_EQMAIN 0x100126D0
// Thin wrapper that sends a Req24D request holding one value.
int LoginCtl_guess::RequestValueD_guess(int value_guess, int a_guess, int b_guess) {
    Req24D_guess req_guess;
    req_guess.value_14_guess = value_guess;
    return Send_guess(&req_guess, a_guess, b_guess);
}

// Request temporary of the ninth kind: the Req20 layout, a value at +0x14, its own constructor and destructor.
struct Req24F_guess : Req20_guess {
    int value_14_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D9F0 Req24F_guess::Req24F_guess
    Req24F_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DA10 Req24F_guess::~Req24F_guess
    ~Req24F_guess();
};

// Sends a type-0x15 message with a value at +0x14 of the temporary; destroyed after the call.
// FUNCTION: TITANIUM_EQMAIN 0x10012750
// Thin wrapper that sends a Req24F request holding one value, with zero timeouts.
int LoginCtl_guess::RequestValue15_guess(int value_guess, int a_guess, int b_guess) {
    Req24F_guess req_guess;
    req_guess.value_14_guess = value_guess;
    return Send_guess(&req_guess, 0, 0);
}

// Scalar deleting destructors of classes known only by their vtable: each class's destructor stores
// the vtable that holds its scalar deleting destructor.

// Login-server messages: a type at +4; most carry a string id at +0x18 and a flag at +0x14.
struct LoginMsg_guess {
    int f00_guess;
    unsigned short type_04_guess;
    int f08_guess;
    unsigned char pad_00c_guess[8];
    int f14_guess;
    int f18_guess;
    int f1c_guess;
    int f20_guess;
    int f24_guess;
    int f28_guess;
    int f2c_guess;
    int f30_guess;
    int f34_guess;
    int f38_guess;
    int f3c_guess;
    unsigned char pad_040_guess[8];
    int f48_guess;
};

struct MsgText_guess {
    int f00_guess;
    short type_04_guess;
    int f08_guess;
    unsigned char pad_00c_guess[8];
    bool flag_14_guess;
    int id_18_guess;
    int f1c_guess;
    int f20_guess;
    int f24_guess;
    int f28_guess;
    int f2c_guess;
    int f30_guess;
    int f34_guess;
    int f38_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10018DE0 MsgText_guess::IsFlag14_guess
    bool IsFlag14_guess();
};

struct Block24_guess {
    int v_guess[6];
};

struct StrSet8_guess {
    CXStr s_guess[8];
    // EXTERNAL: TITANIUM_EQMAIN 0x100092F0 StrSet8_guess::StrSet8_guess
    StrSet8_guess(const StrSet8_guess& other);
    // EXTERNAL: TITANIUM_EQMAIN 0x10006F40 StrSet8_guess::~StrSet8_guess
    ~StrSet8_guess();
};

struct MsgTextStr20_guess {
    int f00_guess;
    short type_04_guess;
    int f08_guess;
    unsigned char pad_00c_guess[8];
    bool flag_14_guess;
    int id_18_guess;
    int f1c_guess;
    CXStr s20_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10018DE0 MsgTextStr20_guess::IsFlag14_guess
    bool IsFlag14_guess();
};

struct MsgTextSet20_guess {
    int f00_guess;
    short type_04_guess;
    int f08_guess;
    unsigned char pad_00c_guess[8];
    bool flag_14_guess;
    int id_18_guess;
    int f1c_guess;
    StrSet8_guess set20_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10018DE0 MsgTextSet20_guess::IsFlag14_guess
    bool IsFlag14_guess();
};

struct MsgTextBlock24_guess {
    int f00_guess;
    short type_04_guess;
    int f08_guess;
    unsigned char pad_00c_guess[8];
    bool flag_14_guess;
    int id_18_guess;
    int f1c_guess;
    int f20_guess;
    Block24_guess block24_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10018DE0 MsgTextBlock24_guess::IsFlag14_guess
    bool IsFlag14_guess();
};

struct MsgTextStr24_guess {
    int f00_guess;
    short type_04_guess;
    int f08_guess;
    unsigned char pad_00c_guess[8];
    bool flag_14_guess;
    int id_18_guess;
    int f1c_guess;
    int f20_guess;
    CXStr s24_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10018DE0 MsgTextStr24_guess::IsFlag14_guess
    bool IsFlag14_guess();
};

struct MsgStr14_guess {
    int f00_guess;
    short type_04_guess;
    int f08_guess;
    unsigned char pad_00c_guess[8];
    CXStr s14_guess;
};

struct MsgStr28_guess {
    int f00_guess;
    short type_04_guess;
    int f08_guess;
    unsigned char pad_00c_guess[0x14];
    int f20_guess;
    int f24_guess;
    CXStr s28_guess;
};

struct MsgByte18_guess {
    int f00_guess;
    short type_04_guess;
    int f08_guess;
    unsigned char pad_00c_guess[8];
    int f14_guess;
    bool b18_guess;
    int f1c_guess;
    int f20_guess;
    int f24_guess;
    int f28_guess;
    int f2c_guess;
};

struct LoginInfo_guess;

// The receiver of decoded login messages (at 0x19C of the dispatcher).
struct LoginSink_guess {
    virtual void Slot00_guess();
    virtual void Slot01_guess();
    virtual void Received_guess(LoginMsg_guess* msg_guess, int extra_guess);
    virtual void Slot03_guess(bool flag_guess, int id_guess, CXStr text_guess, CXStr text2_guess);
    virtual void OnLogin_guess(bool flag_guess, int code_guess, CXStr text_guess, LoginInfo_guess* info_guess,
                               int extra_guess);
    virtual void On18_guess(bool flag_guess, int id_guess, CXStr text_guess, int* a_guess, int extra_guess);
    virtual void On21_guess(bool flag_guess, int id_guess, CXStr text_guess, int a_guess, int extra_guess);
    virtual void On22_guess(bool flag_guess, int id_guess, CXStr text_guess, int* a_guess, int b_guess,
                            int* c_guess, int* d_guess, int* e_guess, int* f_guess, int g_guess, int extra_guess);
    virtual void On2A_guess(int* a_guess);
    virtual void On2B_guess(int* a_guess, int* b_guess);
    virtual void On2D_guess(bool flag_guess, int id_guess, CXStr text_guess, int* a_guess, CXStr b_guess,
                            int extra_guess);
    virtual void On19_guess(bool flag_guess, int id_guess, CXStr text_guess, Block24_guess a_guess,
                            int extra_guess);
    virtual void On1A_guess(bool flag_guess, int id_guess, CXStr text_guess, int extra_guess);
    virtual void On1B_guess(bool flag_guess, int id_guess, CXStr text_guess, int extra_guess);
    virtual void On1C_guess(bool flag_guess, int id_guess, CXStr text_guess, int extra_guess);
    virtual void On1D_guess(bool flag_guess, int id_guess, CXStr text_guess, StrSet8_guess a_guess,
                            int extra_guess);
    virtual void On1E_guess(bool flag_guess, int id_guess, CXStr text_guess, CXStr a_guess, int extra_guess);
    virtual void On1F_guess(bool flag_guess, int id_guess, CXStr text_guess, int* a_guess, int extra_guess);
    virtual void On20_guess(bool flag_guess, int id_guess, CXStr text_guess, int* a_guess, int extra_guess);
    virtual void On23_guess(bool flag_guess, int id_guess, CXStr text_guess, CXStr a_guess, int extra_guess);
    virtual void On24_guess(int a_guess, int b_guess, int c_guess, CXStr d_guess, int extra_guess);
    virtual void On25_guess(int* a_guess, int extra_guess);
    virtual void On26_guess(int* a_guess, int extra_guess);
    virtual void On27_guess(int* a_guess);
    virtual void On28_guess(int* a_guess, int b_guess, int* c_guess, int* d_guess, int* e_guess, int* f_guess,
                            bool g_guess, int extra_guess);
    virtual void On29_guess(int a_guess, int* b_guess, int* c_guess, int* d_guess);
    virtual void On2C_guess(CXStr a_guess);
    virtual void On2F_guess(int* a_guess);
    virtual void On2E_guess(bool flag_guess, int id_guess, CXStr text_guess, int a_guess, int extra_guess);
};

#define g_strings008_guess EQ_GLOBAL(StringTable, 0x100F10C0)

// Raw login message header: a type at +4 and a request id at +8.
struct NetMsg_guess {
    int f00_guess;
    unsigned short type_04_guess;
    unsigned int id_08_guess;
    int f0c_guess;
    int f10_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10018160 NetMsg_guess::NetMsg_guess
    NetMsg_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10018190 NetMsg_guess::~NetMsg_guess
    ~NetMsg_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10019180 NetMsg_guess::Read_guess
    void Read_guess(char* data_guess, int length_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10018F70 NetMsg_guess::ReadReply_guess
    void ReadReply_guess(char* data_guess, int length_guess);
};

// Decoded message bodies, one class per type.
struct NetMsgBody_guess : NetMsg_guess {
    int pad_014_guess[0x13];
};

struct Msg16_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DA20 Msg16_guess::Msg16_guess
    Msg16_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DA50 Msg16_guess::~Msg16_guess
    ~Msg16_guess();
};
struct Msg17_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DAC0 Msg17_guess::Msg17_guess
    Msg17_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DB20 Msg17_guess::~Msg17_guess
    ~Msg17_guess();
};
struct Msg18_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001FF20 Msg18_guess::Msg18_guess
    Msg18_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001FF60 Msg18_guess::~Msg18_guess
    ~Msg18_guess();
};
struct Msg19_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001FFD0 Msg19_guess::Msg19_guess
    Msg19_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10020010 Msg19_guess::~Msg19_guess
    ~Msg19_guess();
};
struct Msg1A_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DE00 Msg1A_guess::Msg1A_guess
    Msg1A_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DE20 Msg1A_guess::~Msg1A_guess
    ~Msg1A_guess();
};
struct Msg1B_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DE30 Msg1B_guess::Msg1B_guess
    Msg1B_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DE50 Msg1B_guess::~Msg1B_guess
    ~Msg1B_guess();
};
struct Msg1C_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DE70 Msg1C_guess::Msg1C_guess
    Msg1C_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DE90 Msg1C_guess::~Msg1C_guess
    ~Msg1C_guess();
};
struct Msg1D_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DEA0 Msg1D_guess::Msg1D_guess
    Msg1D_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DEE0 Msg1D_guess::~Msg1D_guess
    ~Msg1D_guess();
};
struct Msg1E_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DF60 Msg1E_guess::Msg1E_guess
    Msg1E_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001DF90 Msg1E_guess::~Msg1E_guess
    ~Msg1E_guess();
};
struct Msg1F_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E000 Msg1F_guess::Msg1F_guess
    Msg1F_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E030 Msg1F_guess::~Msg1F_guess
    ~Msg1F_guess();
};
struct Msg20_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E0A0 Msg20_guess::Msg20_guess
    Msg20_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E0D0 Msg20_guess::~Msg20_guess
    ~Msg20_guess();
};
struct Msg21_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E140 Msg21_guess::Msg21_guess
    Msg21_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E160 Msg21_guess::~Msg21_guess
    ~Msg21_guess();
};
struct Msg22_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E170 Msg22_guess::Msg22_guess
    Msg22_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E1B0 Msg22_guess::~Msg22_guess
    ~Msg22_guess();
};
struct Msg23_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E4D0 Msg23_guess::Msg23_guess
    Msg23_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E500 Msg23_guess::~Msg23_guess
    ~Msg23_guess();
};
struct Msg24_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E590 Msg24_guess::Msg24_guess
    Msg24_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E5C0 Msg24_guess::~Msg24_guess
    ~Msg24_guess();
};
struct Msg25_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10020080 Msg25_guess::Msg25_guess
    Msg25_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x100200C0 Msg25_guess::~Msg25_guess
    ~Msg25_guess();
};
struct Msg26_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10020120 Msg26_guess::Msg26_guess
    Msg26_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10020160 Msg26_guess::~Msg26_guess
    ~Msg26_guess();
};
struct Msg27_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E720 Msg27_guess::Msg27_guess
    Msg27_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E740 Msg27_guess::~Msg27_guess
    ~Msg27_guess();
};
struct Msg28_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E7B0 Msg28_guess::Msg28_guess
    Msg28_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E7E0 Msg28_guess::~Msg28_guess
    ~Msg28_guess();
};
struct Msg29_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100206C0 Msg29_guess::Msg29_guess
    Msg29_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10020720 Msg29_guess::~Msg29_guess
    ~Msg29_guess();
};
struct Msg2A_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100201C0 Msg2A_guess::Msg2A_guess
    Msg2A_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100201F0 Msg2A_guess::~Msg2A_guess
    ~Msg2A_guess();
};
struct Msg2B_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10020250 Msg2B_guess::Msg2B_guess
    Msg2B_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100202A0 Msg2B_guess::~Msg2B_guess
    ~Msg2B_guess();
};
struct Msg2C_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E9E0 Msg2C_guess::Msg2C_guess
    Msg2C_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001EA00 Msg2C_guess::~Msg2C_guess
    ~Msg2C_guess();
};
struct Msg2D_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E3B0 Msg2D_guess::Msg2D_guess
    Msg2D_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001E3E0 Msg2D_guess::~Msg2D_guess
    ~Msg2D_guess();
};
struct Msg2E_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001EA90 Msg2E_guess::Msg2E_guess
    Msg2E_guess(unsigned int id_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x1001EAC0 Msg2E_guess::~Msg2E_guess
    ~Msg2E_guess();
};
struct Msg2F_guess : NetMsgBody_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x1001F680 Msg2F_guess::Msg2F_guess
    Msg2F_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001EAF0 Msg2F_guess::~Msg2F_guess
    ~Msg2F_guess();
};

// A pending request, keyed by id; carries the caller's value at +8.
struct PendingReq_guess {
    int f00_guess;
    int f04_guess;
    int value_08_guess;
};

// A pending message as the timeout handler sees it: the type at +4, the id at +8, the text at +0x1C.
struct TimeoutMsg_guess {
    /*0x00*/ int f00_guess;
    /*0x04*/ short type_04_guess;
    /*0x08*/ int f08_guess;
    /*0x0C*/ unsigned char pad_00c_guess[0x10];
    /*0x1C*/ CXStr text_1c_guess;
};

struct PendingList_guess {
    /*0x00*/ int field_00_guess;
    /*0x04*/ int field_04_guess;
    /*0x08*/ int field_08_guess;
    /*0x0C*/ int field_0c_guess;
    /*0x10*/ int field_10_guess;
    /*0x14*/ int field_14_guess;
    /*0x18*/ int field_18_guess;
    /*0x1C*/ int field_1c_guess;
    /*0x20*/ int field_20_guess;
    /*0x24*/ int field_24_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10022700 PendingList_guess::PendingList_guess
    PendingList_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10022740 PendingList_guess::~PendingList_guess
    ~PendingList_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100225D0 PendingList_guess::Set_guess
    void Set_guess(int value_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10022830 PendingList_guess::Expire_guess
    void Expire_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x100228B0 PendingList_guess::Take_guess
    PendingReq_guess* Take_guess(unsigned int id_guess);
};

struct LoginDispatch_guess {
    unsigned char pad_000_guess[0x194];
    int value_194_guess;
    unsigned char pad_198_guess[4];
    LoginSink_guess* sink_19c_guess;
    PendingList_guess pending_1a0_guess;
    TimeoutMsg_guess* pending_1c8_guess[48];
    void Receive_guess(int unused_guess, char* data_guess, int length_guess);
    void On16_guess(LoginMsg_guess* msg_guess);
    void On17_guess(LoginMsg_guess* msg_guess, int extra_guess);
    void Reset_guess();
    void Start_guess(int unused_guess);
    void Dispatch_guess(LoginMsg_guess* msg_guess, int extra_guess);
};

// Sends a request with a 16-bit value of 8, then sets the state to 4 unless it is 3.
// FUNCTION: TITANIUM_EQMAIN 0x10011E90
// Sends a reset request carrying 8 and sets the dispatch state to 4 unless it is 3.
void LoginDispatch_guess::Reset_guess() {
    Req24E_guess req_guess;
    req_guess.value_14_guess = 8;
    reinterpret_cast<LoginCtl_guess*>(this)->Send_guess(&req_guess, 0, 10);
    if (value_194_guess != 3) {
        value_194_guess = 4;
    }
}

// Clears the dispatcher, then tells the sink it can start.
// FUNCTION: TITANIUM_EQMAIN 0x100127C0
// Resets the login dispatch and invokes the sink's first slot.
void LoginDispatch_guess::Start_guess(int unused_guess) {
    Reset_guess();
    sink_19c_guess->Slot00_guess();
}

// Request temporary of the eighth kind: 0x24 bytes, the Req20 layout, CXStr at +0x14, +0x18 and +0x1C,
// a flag at +0x20 (set before the call); its own constructor and destructor.
struct Req32B_guess : Req20_guess {
    CXStr name_14_guess;
    CXStr text_18_guess;
    CXStr text_1c_guess;
    bool flag_20_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D4E0 Req32B_guess::Req32B_guess
    Req32B_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x1001D580 Req32B_guess::~Req32B_guess
    ~Req32B_guess();
};

// The sound object's two texts and a name at its end; plays the text alone when it is not empty.
struct SoundTexts_guess {
    /*0x000*/ unsigned char pad_000_guess[0x194];
    /*0x194*/ int value_194_guess;
    /*0x198*/ unsigned char pad_198_guess[0x28C - 0x198];
    /*0x28C*/ CXStr name_28c_guess;
    /*0x290*/ CXStr text_290_guess;
    /*0x294*/ CXStr text_294_guess;

    int PlayPair_guess(CXStr name_guess, CXStr text_guess, int a_guess, int b_guess);
    int PlayText_guess(CXStr text_guess, int a_guess, int b_guess);
    void PlayEither_guess();
};

// Keeps the name and the text; in state 2 to 4 it returns 0 without a request, else it sends both in a request.
// FUNCTION: TITANIUM_EQMAIN 0x10011F10
// Remembers a named sound and its text and requests playback unless a login is in progress.
int SoundTexts_guess::PlayPair_guess(CXStr name_guess, CXStr text_guess, int a_guess, int b_guess) {
    name_28c_guess = name_guess;
    text_290_guess = text_guess;
    if (value_194_guess > 1 && value_194_guess < 5) {
        return 0;
    }
    Req32B_guess req_guess;
    req_guess.name_14_guess = name_guess;
    req_guess.text_18_guess = text_guess;
    req_guess.flag_20_guess = false;
    return reinterpret_cast<LoginCtl_guess*>(this)->Send_guess(&req_guess, a_guess, b_guess);
}

// Keeps the text; in state 2 to 4 it returns 0 without a request, else it sends the text in a request.
// FUNCTION: TITANIUM_EQMAIN 0x10012050
// Remembers a single login text line and requests playback unless a login is in progress.
int SoundTexts_guess::PlayText_guess(CXStr text_guess, int a_guess, int b_guess) {
    text_294_guess = text_guess;
    if (value_194_guess > 1 && value_194_guess < 5) {
        return 0;
    }
    Req32B_guess req_guess;
    req_guess.text_1c_guess = text_guess;
    req_guess.flag_20_guess = true;
    return reinterpret_cast<LoginCtl_guess*>(this)->Send_guess(&req_guess, a_guess, b_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100127E0
// Plays the queued text line when there is one, otherwise the queued name-and-text pair.
void SoundTexts_guess::PlayEither_guess() {
    if (text_294_guess.Ptr != 0 && text_294_guess.Ptr->length != 0) {
        PlayText_guess(text_294_guess, 0, 0x14);
        return;
    }
    PlayPair_guess(name_28c_guess, text_290_guess, 0, 0x14);
}

// The login information carried by a type-0x17 message, laid out as the receiver reads it.
struct LoginInfo_guess {
    /*0x00*/ bool f00_guess;
    /*0x01*/ bool f01_guess;
    /*0x04*/ int id_04_guess;
    /*0x08*/ CXStr name_08_guess;
    /*0x0C*/ int value_0c_guess;
    /*0x10*/ bool flag_10_guess;
    /*0x14*/ int a14_guess;
    /*0x18*/ int a18_guess;
    /*0x1C*/ int a1c_guess;
    /*0x20*/ int a20_guess;
    /*0x24*/ int a24_guess;
    /*0x28*/ int g0_28_guess;
    /*0x2C*/ int g1_2c_guess;
    /*0x30*/ int b30_guess;
    /*0x34*/ int b34_guess;
    /*0x38*/ int b38_guess;
    /*0x3C*/ int b3c_guess;
};

// The body of the type-0x17 message, as its encoder class holds it.
struct Msg17Body_guess {
    /*0x00*/ int f00_guess;
    /*0x04*/ short type_04_guess;
    /*0x06*/ short pad06_guess;
    /*0x08*/ int f08_guess;
    /*0x0C*/ int f0c_guess;
    /*0x10*/ int f10_guess;
    /*0x14*/ bool flag_14_guess;
    /*0x15*/ unsigned char pad15_guess[3];
    /*0x18*/ int id_18_guess;
    /*0x1C*/ int f1c_guess;
    /*0x20*/ bool flag_20_guess;
    /*0x21*/ bool flag_21_guess;
    /*0x22*/ short pad22_guess;
    /*0x24*/ int value_24_guess;
    /*0x28*/ CXStr text_28_guess;
    /*0x2C*/ int value_2c_guess;
    /*0x30*/ bool flag_30_guess;
    /*0x31*/ unsigned char pad31_guess[3];
    /*0x34*/ int value_34_guess;
    /*0x38*/ int value_38_guess;
    /*0x3C*/ int value_3c_guess;
    /*0x40*/ int value_40_guess;
    /*0x44*/ int value_44_guess;
    /*0x48*/ int value_48_guess;
    /*0x4C*/ int value_4c_guess;
    /*0x50*/ int value_50_guess;
    /*0x54*/ int value_54_guess;
    /*0x58*/ int value_58_guess;
    /*0x5C*/ int value_5c_guess;
    // EXTERNAL: TITANIUM_EQMAIN 0x10018DE0 Msg17Body_guess::IsFlag14_guess
    bool IsFlag14_guess();
};

// A type-0x17 message: in state 3 it either finishes (state 7) or plays the pending sound; otherwise
// it copies the login information out and hands it to the sink.
// FUNCTION: TITANIUM_EQMAIN 0x100128A0
// Handles reply 0x17: advances the handshake or plays the queued sound; otherwise reports the login result.
void LoginDispatch_guess::On17_guess(LoginMsg_guess* msg_guess, int extra_guess) {
    Msg17Body_guess* body_guess = reinterpret_cast<Msg17Body_guess*>(msg_guess);
    if (value_194_guess == 3) {
        if (body_guess->IsFlag14_guess()) {
            value_194_guess = 7;
            return;
        }
        if (body_guess->id_18_guess == 0x67) {
            reinterpret_cast<SoundTexts_guess*>(this)->PlayEither_guess();
            return;
        }
    } else {
        LoginInfo_guess info_guess;
        info_guess.f00_guess = body_guess->flag_20_guess;
        info_guess.f01_guess = body_guess->flag_21_guess;
        info_guess.id_04_guess = body_guess->value_24_guess;
        info_guess.name_08_guess = body_guess->text_28_guess;
        info_guess.value_0c_guess = body_guess->value_2c_guess;
        info_guess.flag_10_guess = body_guess->flag_30_guess;
        info_guess.a14_guess = body_guess->value_34_guess;
        info_guess.a18_guess = body_guess->value_38_guess;
        info_guess.a1c_guess = body_guess->value_3c_guess;
        info_guess.a20_guess = body_guess->value_40_guess;
        info_guess.a24_guess = body_guess->value_44_guess;
        info_guess.g0_28_guess = body_guess->value_4c_guess;
        info_guess.g1_2c_guess = body_guess->value_48_guess;
        info_guess.b30_guess = body_guess->value_50_guess;
        info_guess.b34_guess = body_guess->value_54_guess;
        info_guess.b38_guess = body_guess->value_58_guess;
        info_guess.b3c_guess = body_guess->value_5c_guess;
        sink_19c_guess->OnLogin_guess(body_guess->IsFlag14_guess(), body_guess->id_18_guess,
                                      CXStr(g_strings008_guess.getString(body_guess->id_18_guess, 0)),
                                      &info_guess, extra_guess);
    }
}

// Stops the music, notifies the sink and closes the connection.
// FUNCTION: TITANIUM_EQMAIN 0x10012A20
// Stops the login music and closes the active login connection after telling its owner.
int LoginCtl_guess::Stop_guess() {
    StopMusicNow_guess(0, 5);
    if (p184_guess != 0) {
        sink_19c_guess->Slot01_guess(true);
    }
    value_194_guess = 0;
    if (conn_188_guess != 0) {
        conn_188_guess->Set_guess(0);
        conn_188_guess->Flush_guess(0);
        conn_188_guess->Slot01_guess();
        conn_188_guess = 0;
    }
    return value_194_guess;
}

// An entry at +0x08 of the object: the current id at +0x00, a second value at +0x04.
struct SoundEntry_guess {
    /*0x00*/ int id_guess;
    /*0x04*/ int value_guess;
};
// A type 0x16 message: the header, a request id and a reference-counted string at +0x20.
// Plays the sound or stops the login, then hands the message to the sink.
// FUNCTION: TITANIUM_EQMAIN 0x10012A90
// Handles reply 0x16: on success sets state 5 and plays the queued sound, else stops; notifies the handler.
void LoginDispatch_guess::On16_guess(LoginMsg_guess* msg_guess) {
    MsgTextStr20_guess* text_guess = (MsgTextStr20_guess*)msg_guess;
    if (text_guess->IsFlag14_guess()) {
        value_194_guess = 5;
        reinterpret_cast<SoundTexts_guess*>(this)->PlayEither_guess();
    } else {
        reinterpret_cast<LoginCtl_guess*>(this)->Stop_guess();
    }
    if (sink_19c_guess != 0) {
        sink_19c_guess->Slot03_guess(text_guess->IsFlag14_guess(), text_guess->id_18_guess,
                                     CXStr(g_strings008_guess.getString(text_guess->id_18_guess, 0)),
                                     text_guess->s20_guess);
    }
}

// Parameter block of the UDP library: the block at +0x90 is repeated at +0xC0,+0xF0,+0x120.
struct InitSettings_guess {
    /*0x00*/ int value_00_guess;
    /*0x04*/ int value_04_guess;
    /*0x08*/ int value_08_guess;
    /*0x0c*/ int value_0c_guess;
    /*0x10*/ int value_10_guess;
    /*0x14*/ int value_14_guess;
    /*0x18*/ int value_18_guess;
    /*0x1c*/ int value_1c_guess;
    /*0x20*/ int value_20_guess;
    /*0x24*/ int value_24_guess;
    /*0x28*/ int value_28_guess;
    /*0x2c*/ unsigned char flag_2c_guess;
    /*0x2d*/ unsigned char flag_2d_guess;
    /*0x2e*/ unsigned char flag_2e_guess;
    /*0x2f*/ unsigned char pad_2f_guess;
};

// Connection settings block at +0x14 (0x170 bytes).
struct Config_guess {
    Config_guess();
    /*0x00*/ int value_00_guess;
    /*0x04*/ int value_04_guess;
    /*0x08*/ int value_08_guess;
    /*0x0c*/ int value_0c_guess;
    /*0x10*/ int value_10_guess;
    /*0x14*/ int value_14_guess;
    /*0x18*/ int value_18_guess;
    /*0x1c*/ int value_1c_guess;
    /*0x20*/ int value_20_guess;
    /*0x24*/ unsigned char flag_24_guess;
    /*0x25*/ unsigned char flag_25_guess;
    /*0x26*/ unsigned char flag_26_guess;
    /*0x27*/ unsigned char pad_27_guess;
    /*0x28*/ int value_28_guess;
    /*0x2c*/ int value_2c_guess;
    /*0x30*/ int value_30_guess;
    /*0x34*/ int value_34_guess;
    /*0x38*/ int value_38_guess;
    /*0x3c*/ int value_3c_guess;
    /*0x40*/ int value_40_guess;
    /*0x44*/ int value_44_guess;
    /*0x48*/ unsigned char flag_48_guess;
    /*0x49*/ unsigned char pad_49_guess[3];
    /*0x4c*/ int value_4c_guess;
    /*0x50*/ int value_50_guess;
    /*0x54*/ int value_54_guess;
    /*0x58*/ int value_58_guess;
    /*0x5c*/ int value_5c_guess;
    /*0x60*/ int value_60_guess;
    /*0x64*/ unsigned char flag_64_guess;
    /*0x65*/ unsigned char flag_65_guess;
    /*0x66*/ unsigned char pad_66_guess[2];
    /*0x68*/ int value_68_guess;
    /*0x6c*/ int value_6c_guess;
    /*0x70*/ unsigned char flag_70_guess;
    /*0x71*/ unsigned char pad_71_guess[0x1f];
    /*0x90*/ InitSettings_guess settings_90_guess;
    /*0xc0*/ InitSettings_guess copies_c0_guess[3];
    /*0x150*/ int value_150_guess;
    /*0x154*/ int value_154_guess;
    /*0x158*/ int value_158_guess;
    /*0x15c*/ unsigned char flag_15c_guess;
    /*0x15d*/ unsigned char pad_15d_guess[3];
    /*0x160*/ int value_160_guess;
    /*0x164*/ int value_164_guess;
    /*0x168*/ int value_168_guess;
    /*0x16c*/ int value_16c_guess;
};

// FUNCTION: TITANIUM_EQMAIN 0x100113B0
// Fills a configuration with default values and copies the shared settings block into three slots.
// @early-stop: unknown, structural ndiff=47, first-diff shape
Config_guess::Config_guess() {
    value_00_guess = 0;
    value_10_guess = 0x10000;
    value_14_guess = 0x10000;
    value_18_guess = 100;
    value_44_guess = 100;
    value_3c_guess = -1;
    value_5c_guess = -1;
    value_54_guess = 1000;
    value_68_guess = 1000;
    flag_48_guess = 0;
    value_4c_guess = 0;
    value_164_guess = 0;
    value_168_guess = 0;
    value_16c_guess = 0;
    value_1c_guess = 0;
    value_20_guess = 0;
    value_2c_guess = 0;
    value_08_guess = 0;
    value_0c_guess = 0;
    value_58_guess = 0;
    flag_26_guess = 0;
    value_28_guess = 5000;
    flag_65_guess = 0;
    value_34_guess = 0;
    flag_70_guess = 0;
    value_158_guess = 0;
    value_60_guess = 5000;
    flag_15c_guess = 0;
    value_150_guess = 0;
    value_154_guess = 0;
    settings_90_guess.flag_2c_guess = 0;
    settings_90_guess.value_0c_guess = 0;
    settings_90_guess.value_28_guess = 0;
    settings_90_guess.value_24_guess = 0;
    settings_90_guess.value_14_guess = 0;
    settings_90_guess.value_10_guess = 0;
    value_04_guess = 10;
    value_50_guess = 10;
    settings_90_guess.value_08_guess = 400;
    settings_90_guess.value_04_guess = 400;
    value_38_guess = 50;
    value_40_guess = 0x200;
    flag_24_guess = 1;
    flag_25_guess = 1;
    value_30_guess = 90000;
    flag_64_guess = 1;
    value_6c_guess = 20;
    value_160_guess = 0x1400000;
    settings_90_guess.value_00_guess = 0x32000;
    settings_90_guess.flag_2d_guess = 1;
    settings_90_guess.flag_2e_guess = 1;
    settings_90_guess.value_18_guess = 300;
    settings_90_guess.value_1c_guess = 125;
    settings_90_guess.value_20_guess = 8000;
    for (int i = 0; i < 3; ++i) {
        copies_c0_guess[i] = settings_90_guess;
    }
}

// The two polymorphic bases at +0 and +4 (their vtables are 0x100B8F98 and 0x100B8F94).
struct VtBaseA_guess {
    virtual void Slot00_guess();
};
struct VtBaseB_guess {
    virtual void Slot01_guess(PendingReq_guess* req_guess);
};
// EXTERNAL: TITANIUM_EQMAIN 0x100B8F90 ??_7VtBaseB_guess@@6B@

// A slot object, deleted through its virtual destructor (vtable slot 0).
struct SlotDelete_guess {
    virtual ~SlotDelete_guess();
};

// Login object: base vtables at +0 and +4, a reference at +8, the connection at +0x188, the
// sink at +0x19C, the pending table at +0x1A0, 48 slots at +0x1C8 and references at +0x28C..+0x294.
// EXTERNAL: TITANIUM_EQMAIN 0x100B8F98 ??_7Vt100B8F98_guess@@6B@
// EXTERNAL: TITANIUM_EQMAIN 0x100B8F98 ??_7Vt100B8F98_guess@@6BVtBaseA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100B8F94 ??_7Vt100B8F98_guess@@6BVtBaseB_guess@@@
struct Vt100B8F98_guess : VtBaseA_guess, VtBaseB_guess {
    /*0x008*/ CXStr ref_008_guess;
    /*0x00C*/ int value_00c_guess;
    /*0x010*/ int time_010_guess;
    /*0x014*/ Config_guess config_014_guess;
    /*0x184*/ Session184_guess* session_184_guess;
    /*0x188*/ ConnectionState_guess* conn_188_guess;
    /*0x18C*/ int field_18c_guess;
    /*0x190*/ int field_190_guess;
    /*0x194*/ int value_194_guess;
    /*0x198*/ char* block_198_guess;
    /*0x19C*/ LoginSink_guess* sink_19c_guess;
    /*0x1A0*/ PendingList_guess pending_1a0_guess;
    /*0x1C8*/ SlotDelete_guess* slots_1c8_guess[48];
    /*0x288*/ bool flag_288_guess;
    /*0x289*/ unsigned char pad_289_guess[0x28C - 0x289];
    /*0x28C*/ Ref_guess ref_28c_guess;
    /*0x290*/ Ref_guess ref_290_guess;
    /*0x294*/ Ref_guess ref_294_guess;
    /*0x298*/ int count_298_guess;

    Vt100B8F98_guess(LoginSink_guess* owner_guess);
    ~Vt100B8F98_guess();
    Vt100B8F98_guess* Delete_guess(unsigned char flags_guess);
    void Tick_guess();
    void PlayEntry_guess(SoundEntry_guess* entry_guess, int value_guess, int flag_guess);
};

// Builds the settings block and the pending table, clears the fields and allocates the 1 MB buffer.
// FUNCTION: TITANIUM_EQMAIN 0x10011C70
// Sets up the login connection object with its 48 message slots and a one-megabyte buffer.
Vt100B8F98_guess::Vt100B8F98_guess(LoginSink_guess* owner_guess) {
    value_00c_guess = -1;
    conn_188_guess = 0;
    field_18c_guess = 1;
    field_190_guess = 0xffffff;
    value_194_guess = 0;
    flag_288_guess = 0;
    session_184_guess = 0;
    sink_19c_guess = owner_guess;
    pending_1a0_guess.Set_guess(reinterpret_cast<int>(static_cast<VtBaseB_guess*>(this)));
    reinterpret_cast<SlotOwner_guess*>(this)->CreateSlots_guess();
    count_298_guess = 0;
    block_198_guess = (char*)operator new(1000000);
}

// Stops the login, closes the connection and session, deletes the slots and frees the block.
// FUNCTION: TITANIUM_EQMAIN 0x10012B70
// Tears down the login connection and frees its session, message slots and buffer.
Vt100B8F98_guess::~Vt100B8F98_guess() {
    reinterpret_cast<LoginCtl_guess*>(this)->Stop_guess();
    sink_19c_guess = 0;
    if (conn_188_guess != 0) {
        conn_188_guess->Set_guess(0);
        conn_188_guess->Flush_guess(0);
        conn_188_guess->Slot01_guess();
        conn_188_guess = 0;
    }
    if (session_184_guess != 0) {
        session_184_guess->Slot01_guess();
        session_184_guess = 0;
    }
    value_194_guess = 0;
    for (int i_guess = 0; i_guess < 48; i_guess++) {
        delete slots_1c8_guess[i_guess];
    }
    delete[] block_198_guess;
}

// CXStr members the header does not declare: compare with a literal (0x10043F70), reserve (0x100438E0).
struct CXStrCompare_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 CXStrCompare_guess::Compare_guess
    int Compare_guess(const char* text_guess);
};
struct CXStrReserve_guess {
    // EXTERNAL: TITANIUM_EQMAIN 0x100438E0 CXStrReserve_guess::Reserve_guess
    void Reserve_guess(int mode_guess);
};
// kernel32 Sleep: C linkage so the call links to the import; no thunk address is listed for it here.
extern "C" void __stdcall Sleep(unsigned long milliseconds_guess);

// Keeps a copy of the entry string, connects with it and waits (timeout in seconds, -1 = no limit).
// FUNCTION: TITANIUM_EQMAIN 0x10012CE0
// Opens the streaming connection for the given track, replacing the current one and waiting until it connects.
// @early-stop: budget, structural ndiff=92, first-diff frame
void Vt100B8F98_guess::PlayEntry_guess(SoundEntry_guess* entry_guess, int value_guess, int flag_guess) {
    ref_008_guess = *reinterpret_cast<CXStr*>(entry_guess);
    value_00c_guess = value_guess;
    if (reinterpret_cast<CXStrCompare_guess*>(&ref_008_guess)->Compare_guess("") == 0 && value_00c_guess != -1) {
        time(reinterpret_cast<time_t*>(&time_010_guess));
        if (value_194_guess != 0) {
            reinterpret_cast<LoginCtl_guess*>(this)->Stop_guess();
        }
        if (session_184_guess != 0 ||
            (reinterpret_cast<LoginCtl_guess*>(this)->Reset_guess(), session_184_guess != 0)) {
            time(reinterpret_cast<time_t*>(&value_guess));
            CXStr keep_guess = ref_008_guess;
            reinterpret_cast<CXStrReserve_guess*>(&keep_guess)->Reserve_guess(0);
            ConnectionState_guess* conn_guess =
                session_184_guess->Connect_guess(keep_guess, value_00c_guess, 0);
            conn_188_guess = conn_guess;
            if (conn_guess == 0) {
                value_194_guess = 0;
            } else {
                conn_guess->Set_guess(reinterpret_cast<int>(this));
                value_194_guess = 2;
                if (flag_guess > 0) {
                    int state_guess;
                    {
                        SectionLock_guess lock_guess(&conn_guess->guard_guess);
                        state_guess = conn_guess->state_084_guess;
                    }
                    while (state_guess == 0) {
                        if (flag_guess != -1) {
                            time_t now_guess;
                            time(&now_guess);
                            if (now_guess - value_guess >= flag_guess) {
                                break;
                            }
                        }
                        session_184_guess->Wait_guess(500, 1);
                        Sleep(10);
                        {
                            SectionLock_guess lock_guess(&conn_188_guess->guard_guess);
                            state_guess = conn_188_guess->state_084_guess;
                        }
                    }
                    bool connected_guess = conn_188_guess->Get_guess() == 1;
                    if (!connected_guess) {
                        reinterpret_cast<ConnOwner_guess*>(this)->Close_guess();
                        Sleep(10);
                    } else {
                        time_t now2_guess;
                        time(&now2_guess);
                        while (value_194_guess == 2) {
                            if (flag_guess != -1 && now2_guess - value_guess >= flag_guess) {
                                break;
                            }
                            session_184_guess->Wait_guess(500, 1);
                            time(&now2_guess);
                            Sleep(10);
                        }
                    }
                }
            }
        }
    }
}

// One tick of the login connection: times out a connecting state, starts a connection attempt
// (at most 10) when it should, then waits on the session and expires the pending table.
// FUNCTION: TITANIUM_EQMAIN 0x10012F40
// Keeps the music stream alive: retries the queued track up to ten times and stops it on timeout.
void Vt100B8F98_guess::Tick_guess() {
    if (value_194_guess == 2) {
        if (conn_188_guess != 0) {
            time_t now_guess;
            time(&now_guess);
            if (now_guess - time_010_guess > 10) {
                reinterpret_cast<LoginCtl_guess*>(this)->Stop_guess();
            }
        } else {
            reinterpret_cast<LoginCtl_guess*>(this)->Stop_guess();
        }
    }
    if ((flag_288_guess && value_194_guess == 0) || value_194_guess == 1) {
        if (count_298_guess < 10) {
            ++count_298_guess;
            PlayEntry_guess(reinterpret_cast<SoundEntry_guess*>(&ref_008_guess), value_00c_guess, 0);
            value_194_guess = 3;
        } else if (value_194_guess != 0) {
            reinterpret_cast<LoginCtl_guess*>(this)->Stop_guess();
        }
    }
    if (session_184_guess != 0) {
        session_184_guess->Wait_guess(500, 1);
    }
    pending_1a0_guess.Expire_guess();
}

// Hands a login message to the sink: first raw, then decoded by type.
// FUNCTION: TITANIUM_EQMAIN 0x10013000
// Routes each login reply by packet type to the matching sink callback, using the string table for its text.
void LoginDispatch_guess::Dispatch_guess(LoginMsg_guess* msg_guess, int extra_guess) {
    if (msg_guess == 0) {
        return;
    }
    if (msg_guess->type_04_guess == 0x16) {
        On16_guess(msg_guess);
        return;
    }
    sink_19c_guess->Received_guess(msg_guess, extra_guess);
    MsgText_guess* t_guess = (MsgText_guess*)msg_guess;
    switch (msg_guess->type_04_guess) {
    case 0x17:
        On17_guess(msg_guess, extra_guess);
        break;
    case 0x18:
        sink_19c_guess->On18_guess(t_guess->IsFlag14_guess(), t_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(t_guess->id_18_guess, 0)),
                                   &t_guess->f24_guess, extra_guess);
        break;
    case 0x21:
        sink_19c_guess->On21_guess(t_guess->IsFlag14_guess(), t_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(t_guess->id_18_guess, 0)),
                                   t_guess->f20_guess, extra_guess);
        break;
    case 0x22:
        sink_19c_guess->On22_guess(t_guess->IsFlag14_guess(), t_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(t_guess->id_18_guess, 0)),
                                   &t_guess->f20_guess, t_guess->f24_guess, &t_guess->f2c_guess,
                                   &t_guess->f30_guess, &t_guess->f28_guess, &t_guess->f34_guess,
                                   t_guess->f38_guess, extra_guess);
        break;
    case 0x2D: {
        MsgTextStr24_guess* m_guess = (MsgTextStr24_guess*)msg_guess;
        sink_19c_guess->On2D_guess(m_guess->IsFlag14_guess(), m_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(m_guess->id_18_guess, 0)),
                                   &m_guess->f20_guess, m_guess->s24_guess, extra_guess);
        break;
    }
    case 0x2A:
        sink_19c_guess->On2A_guess(&msg_guess->f14_guess);
        break;
    case 0x2B:
        sink_19c_guess->On2B_guess(&msg_guess->f14_guess, &msg_guess->f2c_guess);
        break;
    case 0x19: {
        MsgTextBlock24_guess* m_guess = (MsgTextBlock24_guess*)msg_guess;
        sink_19c_guess->On19_guess(m_guess->IsFlag14_guess(), m_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(m_guess->id_18_guess, 0)),
                                   m_guess->block24_guess, extra_guess);
        break;
    }
    case 0x1A:
        sink_19c_guess->On1A_guess(t_guess->IsFlag14_guess(), t_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(t_guess->id_18_guess, 0)), extra_guess);
        break;
    case 0x1B:
        sink_19c_guess->On1B_guess(t_guess->IsFlag14_guess(), t_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(t_guess->id_18_guess, 0)), extra_guess);
        break;
    case 0x1C:
        sink_19c_guess->On1C_guess(t_guess->IsFlag14_guess(), t_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(t_guess->id_18_guess, 0)), extra_guess);
        break;
    case 0x1D: {
        MsgTextSet20_guess* m_guess = (MsgTextSet20_guess*)msg_guess;
        sink_19c_guess->On1D_guess(m_guess->IsFlag14_guess(), m_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(m_guess->id_18_guess, 0)),
                                   m_guess->set20_guess, extra_guess);
        break;
    }
    case 0x1E: {
        MsgTextStr20_guess* m_guess = (MsgTextStr20_guess*)msg_guess;
        sink_19c_guess->On1E_guess(m_guess->IsFlag14_guess(), m_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(m_guess->id_18_guess, 0)),
                                   m_guess->s20_guess, extra_guess);
        break;
    }
    case 0x1F:
        sink_19c_guess->On1F_guess(t_guess->IsFlag14_guess(), t_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(t_guess->id_18_guess, 0)),
                                   &t_guess->f20_guess, extra_guess);
        break;
    case 0x20:
        sink_19c_guess->On20_guess(t_guess->IsFlag14_guess(), t_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(t_guess->id_18_guess, 0)),
                                   &t_guess->f20_guess, extra_guess);
        break;
    case 0x23: {
        MsgTextStr20_guess* m_guess = (MsgTextStr20_guess*)msg_guess;
        sink_19c_guess->On23_guess(m_guess->IsFlag14_guess(), m_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(m_guess->id_18_guess, 0)),
                                   m_guess->s20_guess, extra_guess);
        break;
    }
    case 0x24: {
        MsgStr28_guess* m_guess = (MsgStr28_guess*)msg_guess;
        sink_19c_guess->On24_guess(m_guess->f20_guess, m_guess->f24_guess, m_guess->f08_guess,
                                   m_guess->s28_guess, extra_guess);
        break;
    }
    case 0x25:
        sink_19c_guess->On25_guess(&msg_guess->f24_guess, extra_guess);
        break;
    case 0x26:
        sink_19c_guess->On26_guess(&msg_guess->f24_guess, extra_guess);
        break;
    case 0x27:
        sink_19c_guess->On27_guess(&msg_guess->f14_guess);
        break;
    case 0x28: {
        MsgByte18_guess* m_guess = (MsgByte18_guess*)msg_guess;
        sink_19c_guess->On28_guess(&m_guess->f1c_guess, m_guess->f20_guess, &m_guess->f28_guess,
                                   &m_guess->f14_guess, &m_guess->f24_guess, &m_guess->f2c_guess,
                                   m_guess->b18_guess, extra_guess);
        break;
    }
    case 0x29:
        sink_19c_guess->On29_guess(msg_guess->f3c_guess, &msg_guess->f14_guess, &msg_guess->f24_guess,
                                   &msg_guess->f48_guess);
        break;
    case 0x2C: {
        MsgStr14_guess* m_guess = (MsgStr14_guess*)msg_guess;
        sink_19c_guess->On2C_guess(m_guess->s14_guess);
        break;
    }
    case 0x2E:
        sink_19c_guess->On2E_guess(t_guess->IsFlag14_guess(), t_guess->id_18_guess,
                                   CXStr(g_strings008_guess.getString(t_guess->id_18_guess, 0)),
                                   t_guess->f20_guess, extra_guess);
        break;
    case 0x2F:
        sink_19c_guess->On2F_guess(&msg_guess->f18_guess);
        break;
    }
}

#define HANDLE_REPLY_GUESS(type, cls) \
    case type: { \
        cls msg_guess(header_guess.id_08_guess); \
        msg_guess.ReadReply_guess(data_guess, length_guess); \
        Dispatch_guess((LoginMsg_guess*)&msg_guess, extra_guess); \
        break; \
    }
#define HANDLE_PLAIN_GUESS(type, cls) \
    case type: { \
        cls msg_guess; \
        msg_guess.Read_guess(data_guess, length_guess); \
        Dispatch_guess((LoginMsg_guess*)&msg_guess, extra_guess); \
        break; \
    }

// Decodes a login-server packet, matches it to its pending request and dispatches it.
// FUNCTION: TITANIUM_EQMAIN 0x10013830
// Parses a login packet, resolves pending requests by id and builds the typed message for dispatch.
void LoginDispatch_guess::Receive_guess(int unused_guess, char* data_guess, int length_guess) {
    if (data_guess == 0) {
        return;
    }
    int extra_guess = 0;
    NetMsg_guess header_guess;
    header_guess.Read_guess(data_guess, length_guess);
    if (header_guess.id_08_guess < 0xFFFFFF) {
        PendingReq_guess* req_guess = pending_1a0_guess.Take_guess(header_guess.id_08_guess);
        if (req_guess != 0) {
            extra_guess = req_guess->value_08_guess;
            delete req_guess;
        } else {
            unsigned short type_guess = header_guess.type_04_guess;
            if (type_guess != 0x25 && type_guess != 0x26 && type_guess != 0x27 && type_guess != 0x24 &&
                type_guess != 0x2A && type_guess != 0x2B && type_guess != 0x28 && type_guess != 0x2C &&
                type_guess != 0x29 && type_guess != 0x2F) {
                return;
            }
        }
    }
    if (sink_19c_guess == 0) {
        return;
    }
    switch (header_guess.type_04_guess) {
    HANDLE_REPLY_GUESS(0x16, Msg16_guess)
    HANDLE_REPLY_GUESS(0x17, Msg17_guess)
    HANDLE_REPLY_GUESS(0x18, Msg18_guess)
    HANDLE_REPLY_GUESS(0x21, Msg21_guess)
    HANDLE_REPLY_GUESS(0x22, Msg22_guess)
    HANDLE_REPLY_GUESS(0x2D, Msg2D_guess)
    HANDLE_PLAIN_GUESS(0x2A, Msg2A_guess)
    HANDLE_PLAIN_GUESS(0x2B, Msg2B_guess)
    HANDLE_REPLY_GUESS(0x19, Msg19_guess)
    HANDLE_REPLY_GUESS(0x1A, Msg1A_guess)
    HANDLE_REPLY_GUESS(0x1B, Msg1B_guess)
    HANDLE_REPLY_GUESS(0x1C, Msg1C_guess)
    HANDLE_REPLY_GUESS(0x1D, Msg1D_guess)
    HANDLE_REPLY_GUESS(0x1E, Msg1E_guess)
    HANDLE_REPLY_GUESS(0x1F, Msg1F_guess)
    HANDLE_REPLY_GUESS(0x20, Msg20_guess)
    HANDLE_REPLY_GUESS(0x23, Msg23_guess)
    HANDLE_REPLY_GUESS(0x24, Msg24_guess)
    HANDLE_REPLY_GUESS(0x25, Msg25_guess)
    HANDLE_REPLY_GUESS(0x26, Msg26_guess)
    HANDLE_PLAIN_GUESS(0x27, Msg27_guess)
    HANDLE_PLAIN_GUESS(0x28, Msg28_guess)
    HANDLE_PLAIN_GUESS(0x29, Msg29_guess)
    HANDLE_PLAIN_GUESS(0x2C, Msg2C_guess)
    HANDLE_REPLY_GUESS(0x2E, Msg2E_guess)
    HANDLE_PLAIN_GUESS(0x2F, Msg2F_guess)
    }
}

// A timed-out request: formats the timeout into the pending message at its opcode, records the tracking
// id and dispatches it, then frees the request.
// FUNCTION: TITANIUM_EQMAIN 0x10014030
// Reports a timed-out pending login request: fills its message with opcode and tracking ID, dispatches it.
void VtBaseB_guess::Slot01_guess(PendingReq_guess* req_guess) {
    if (req_guess != 0) {
        TimeoutMsg_guess* msg_guess =
            reinterpret_cast<LoginDispatch_guess*>(this - 1)->pending_1c8_guess[req_guess->f00_guess];
        if (msg_guess != 0) {
            Format_guess(&msg_guess->text_1c_guess,
                         "The timeout occurred on a call with opcode (%d) and a tracking ID of (%d).",
                         req_guess->f00_guess, req_guess->f04_guess);
            msg_guess->f08_guess = req_guess->f04_guess;
            reinterpret_cast<LoginDispatch_guess*>(this - 1)->Dispatch_guess(
                reinterpret_cast<LoginMsg_guess*>(msg_guess), req_guess->value_08_guess);
        }
        delete req_guess;
    }
}

// Scalar deleting destructor (vtable 0x100B8F98 slot 5; the destructor 0x10012B70 stores that vtable).
// FUNCTION: TITANIUM_EQMAIN 0x10014090
// Scalar deleting destructor for the login session object; frees the memory only when bit 0 of flags is set.
Vt100B8F98_guess* Vt100B8F98_guess::Delete_guess(unsigned char flags_guess) {
    this->Vt100B8F98_guess::~Vt100B8F98_guess();
    if (flags_guess & 1) {
        operator delete(this);
    }
    return this;
}
