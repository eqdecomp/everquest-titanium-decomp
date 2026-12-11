// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 9: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include "eqmain/types.h"

// EXTERNAL: TITANIUM_EQMAIN 0x1009A638 mbstowcs
// EXTERNAL: TITANIUM_EQMAIN 0x100A960C _wcsicmp

struct DisplayDevices_guess {
	char pad_000_guess[4];
	char f04_guess;               // 0x04
	char pad_005_guess[0x23];
	char deviceNames_guess[16][0x80];
	char pad_828_guess[4];
	int deviceIndex_guess;
	// EXTERNAL: TITANIUM_EQMAIN 0x1008F100 DisplayDevices_guess::GetMaxW_guess
	int GetMaxW_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x1008F110 DisplayDevices_guess::GetMaxH_guess
	int GetMaxH_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x1008F680 DisplayDevices_guess::Refresh_guess
	void Refresh_guess(int flag_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x1008F700 DisplayDevices_guess::Update_guess
	void Update_guess();
};

#define g_display_guess EQ_GLOBAL(DisplayDevices_guess*, 0x102E2FB0)

struct LoginManager_guess {
	char pad_000_guess[0x319];
	unsigned char f319_guess;     // 0x319
	// EXTERNAL: TITANIUM_EQMAIN 0x10007820 LoginManager_guess::SetDevice_guess
	void SetDevice_guess(int index_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10007610 LoginManager_guess::Set330_guess
	void Set330_guess(int value_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x1000AAF0 LoginManager_guess::Set_guess
	void Set_guess(CXStr text_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x1000ADE0 LoginManager_guess::Check_guess
	bool Check_guess();
};

#define g_loginManager_guess EQ_GLOBAL(LoginManager_guess*, 0x100F108C)

struct DeviceObject_guess {
	int a_guess;
	int b_guess;
	// EXTERNAL: TITANIUM_EQMAIN 0x10004900 DeviceObject_guess::DeviceObject_guess
	DeviceObject_guess();
};

struct DeviceOwner_guess {
	char pad_000_guess[0x4c];
	DeviceObject_guess* device_guess;

	void InitDevice_guess();
};

struct Ctrl_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10054980 Ctrl_guess::Flush_guess
	void Flush_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x100566B0 Ctrl_guess::Pick_guess
	int Pick_guess(int arg_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10055B50 Ctrl_guess::Find_guess
	int Find_guess(int arg_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10056DC0 Ctrl_guess::Scan_guess
	int Scan_guess(int arg_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10054DA0 Ctrl_guess::HandleKeyboardMsg
	int HandleKeyboardMsg(int arg_guess, int flag_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10056500 Ctrl_guess::Search_guess
	int Search_guess(int arg_guess);
		// EXTERNAL: TITANIUM_EQMAIN 0x10056800 Ctrl_guess::Seek_guess
		int Seek_guess(int arg_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x100568E0 Ctrl_guess::ResetA_guess
	void ResetA_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x10055770 Ctrl_guess::DrawWindows
	void DrawWindows();
	// EXTERNAL: TITANIUM_EQMAIN 0x10055AA0 Ctrl_guess::DrawCursor
	void DrawCursor();
};

#define g_ctrl_guess EQ_GLOBAL(Ctrl_guess*, 0x102E286C)

struct RefHolder_guess;

#define g_stamp_guess EQ_GLOBAL(__int64, 0x100F1078)

// The string table object itself (not a pointer): getString is called with ECX = its address.
#define g_stringTable_guess EQ_GLOBAL(StringTable, 0x100F10C0)

// Base sub-objects: the second base sits at +0x15C, so a downcast from it subtracts 0x15C.
struct RefPad_guess {
	virtual void padv_guess();
	char pad_004_guess[0x24];
	RefHolder_guess* p28_guess;   // 0x28
	char pad_02c_guess[0x15c - 0x2c];
};

// Polymorphic: its vtable pointer is at +0x15C of the holder; slots 30 and 31 are used.
struct RefBase_guess {
	virtual void v00_guess();
	virtual void v01_guess();
	virtual void v02_guess();
	virtual void v03_guess();
	virtual void v04_guess();
	virtual void v05_guess();
	virtual void v06_guess();
	virtual void v07_guess();
	virtual void v08_guess();
	virtual void v09_guess();
	virtual void v10_guess();
	virtual void v11_guess();
	virtual void v12_guess();
	virtual void v13_guess();
	virtual void v14_guess();
	virtual void v15_guess();
	virtual void v16_guess();
	virtual void v17_guess();
	virtual void v18_guess();
	virtual void v19_guess();
	virtual void v20_guess();
	virtual void v21_guess();
	virtual void v22_guess();
	virtual void v23_guess();
	virtual void v24_guess();
	virtual void v25_guess();
	virtual void v26_guess();
	virtual void v27_guess();
	virtual void v28_guess();
	virtual void v29_guess();
	virtual void v30_guess();     // 0x78
	virtual void v31_guess();     // 0x7C
	virtual void v32_guess();     // 0x80
	virtual void v33_guess();     // 0x84
	char pad_004_guess[0x28];
	char f188_guess;              // 0x188 of the holder
	char pad_189_guess[7];
	int f190_guess;               // 0x190
	int f194_guess;               // 0x194
};

// Two CXStr fields at +0x198 and +0x19C.
struct RefHolder_guess : RefPad_guess, RefBase_guess {
	CXStr field198_guess;   // 0x198
	CXStr field19c_guess;   // 0x19C
	void SetRef198_guess(CXStr value_guess);
	void SetRef19c_guess(CXStr value_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x1004D520 RefHolder_guess::SetAlpha_guess
	void SetAlpha_guess(int alpha_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x1002DAE0 RefHolder_guess::Method1_guess
	void Method1_guess(CXStr value_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x1002FE90 RefHolder_guess::Method2_guess
	void Method2_guess(int value_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100140B0
// Stores the action name used by the current login screen request.
void RefHolder_guess::SetRef198_guess(CXStr value_guess)
{
	field198_guess = value_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10014110
// Stores the section or context name for the current login screen request.
void RefHolder_guess::SetRef19c_guess(CXStr value_guess)
{
	field19c_guess = value_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10014170
// Conditionally flushes the global UI manager's cached resources.
void __stdcall Flush_guess(char flag_guess)
{
	if (flag_guess != 0 && g_ctrl_guess != NULL) {
		g_ctrl_guess->Flush_guess();
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10014190
// Chooses the display device named in eqdevice.txt, defaulting to 0, then creates its device object.
void DeviceOwner_guess::InitDevice_guess()
{
	g_loginManager_guess->SetDevice_guess(0);
	g_display_guess->deviceIndex_guess = 0;

	wchar_t deviceName_guess[512];
	memset(deviceName_guess, 0, sizeof(deviceName_guess));
	FILE* file_guess = fopen("eqdevice.txt", "r");
	if (file_guess != NULL) {
		fread(deviceName_guess, 0x100, 1, file_guess);
		fclose(file_guess);
		for (int i = 0; i < 16; i++) {
			wchar_t name_guess[512];
			memset(name_guess, 0, sizeof(name_guess));
			mbstowcs(name_guess, g_display_guess->deviceNames_guess[i], 0x80);
			if (_wcsicmp(deviceName_guess, name_guess) == 0) {
				g_loginManager_guess->SetDevice_guess(i);
				g_display_guess->deviceIndex_guess = i;
				break;
			}
		}
	}

	device_guess = new DeviceObject_guess();
}

struct Child_guess {
	virtual void v00_guess();
	virtual void v01_guess();
	virtual void v02_guess();
	virtual void v03_guess();
	virtual void v04_guess();
	virtual void v05_guess();
	virtual void v06_guess();
	virtual void v07_guess();
	virtual void v08_guess();
	virtual void v09_guess();
	virtual void v10_guess();
	virtual void v11_guess();
	virtual void v12_guess();
	virtual void v13_guess();
	virtual void v14_guess();
	virtual void v15_guess();
	virtual void v16_guess();
	virtual void v17_guess();
	virtual void v18_guess();
	virtual void v19_guess();
	virtual void v20_guess();
	virtual void v21_guess();
	virtual void v22_guess();
	virtual void v23_guess();
	virtual void v24_guess();
	virtual void v25_guess();
	virtual void v26_guess();
	virtual void v27_guess();
	virtual void v28_guess();
	virtual void v29_guess();
	virtual void v30_guess();
	virtual void v31_guess();
	virtual void v32_guess();
	virtual void v33_guess();
	virtual void v34_guess();
	virtual void v35_guess();
	virtual void Notify_guess(int arg_guess);  // slot 36, 0x90
};

struct Relay_guess {
	int pad_000_guess[5];
	Child_guess* child_guess;     // 0x14
	// FUNCTION-less member, defined below
	void Forward_guess(int arg_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100142F0
// Forwarder: passes a notification code to the attached child object, if any.
void Relay_guess::Forward_guess(int arg_guess)
{
	if (child_guess != NULL) {
		child_guess->Notify_guess(arg_guess);
	}
}

// Polymorphic object: slot N is at +4*N. Slots 42, 44, 45 are the ones used here.
struct Dispatch_guess {
	virtual void s00_guess();
	virtual void s01_guess();
	virtual void s02_guess();
	virtual void s03_guess();
	virtual void s04_guess();
	virtual void s05_guess();
	virtual void s06_guess();
	virtual void s07_guess();
	virtual void s08_guess();
	virtual void s09_guess();
	virtual void s10_guess();
	virtual void s11_guess();
	virtual void s12_guess();
	virtual void s13_guess();
	virtual void s14_guess();
	virtual void s15_guess();
	virtual void s16_guess();
	virtual void s17_guess();
	virtual void s18_guess();
	virtual void s19_guess();
	virtual void s20_guess();
	virtual void s21_guess();
	virtual void s22_guess();
	virtual void s23_guess();
	virtual void s24_guess();
	virtual void s25_guess();
	virtual void s26_guess();
	virtual void s27_guess();
	virtual void s28_guess();
	virtual void s29_guess();
	virtual void s30_guess();
	virtual void s31_guess();
	virtual void s32_guess();
	virtual void s33_guess();
	virtual void s34_guess();
	virtual void s35_guess();
	virtual void s36_guess();
	virtual void s37_guess();
	virtual void s38_guess();
	virtual void s39_guess();
	virtual int s40_guess(int arg_guess);
	virtual int s41_guess(int arg_guess);
	virtual int Test42_guess(int arg_guess);   // 0xA8
	virtual int s43_guess(int arg_guess);   // 0xAC
	virtual int Test44_guess(int arg_guess);   // 0xB0
	virtual int Test45_guess(int arg_guess);   // 0xB4
	virtual int Test46_guess(int arg_guess);   // 0xB8
};

// The object at LoginMap +0x1C: virtual slot 33 at +0x84, a flag, a 64-bit stamp and two
// reference-counted strings at +0x3C/+0x40. The stamp is only 4-byte aligned.
#pragma pack(push, 4)
struct PendingScreen_guess : Dispatch_guess {
	char pad_004_guess[0x2C - 0x04];
	char f2c_guess;               // 0x2C
	char pad_02d_guess[0x34 - 0x2D];
	__int64 f34_guess;            // 0x34
	CXStr field3c_guess;          // 0x3C
	CXStr field40_guess;          // 0x40
};
#pragma pack(pop)

// Language/display slots object at 0x102E31D4: only slots 35 (0x8C) and 37 (0x94) are called.
struct LangMgr_guess {
	virtual void s00_guess();
	virtual void s01_guess();
	virtual void s02_guess();
	virtual void s03_guess();
	virtual void s04_guess();
	virtual void s05_guess();
	virtual void s06_guess();
	virtual void s07_guess();
	virtual void s08_guess();
	virtual void s09_guess();
	virtual void s10_guess();
	virtual void s11_guess();
	virtual void s12_guess();
	virtual void s13_guess();
	virtual void s14_guess();
	virtual void s15_guess();
	virtual void s16_guess();
	virtual void s17_guess();
	virtual void s18_guess();
	virtual void s19_guess();
	virtual void s20_guess();
	virtual void s21_guess();
	virtual void s22_guess();
	virtual void s23_guess();
	virtual void s24_guess();
	virtual void s25_guess();
	virtual void s26_guess();
	virtual void s27_guess();
	virtual void s28_guess();
	virtual void s29_guess();
	virtual void s30_guess();
	virtual void s31_guess();
	virtual void s32_guess();
	virtual void s33_guess();
	virtual void s34_guess();
	virtual void s35_guess();     // 0x8C
	virtual void s36_guess();
	virtual void s37_guess();     // 0x94
};

#define g_langMgr_guess EQ_GLOBAL(LangMgr_guess*, 0x102E31D4)

struct Gate_guess {
	int pad_000_guess[5];
	Dispatch_guess* p14_guess;    // 0x14
	int pad_018_guess;
	Dispatch_guess* p1c_guess;    // 0x1C

	int Probe310_guess(int arg_guess);
	int Probe360_guess(int arg_guess);
	int Probe3B0_guess(int arg_guess);
	int Probe410_guess(int arg_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10014310
int Gate_guess::Probe310_guess(int arg_guess)
{
	if (p1c_guess != NULL && p1c_guess->s40_guess(arg_guess) != 0) {
		return 1;
	}
	if (p14_guess != NULL && p14_guess->s40_guess(arg_guess) != 0) {
		return 1;
	}
	return g_ctrl_guess->Scan_guess(arg_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10014360
int Gate_guess::Probe360_guess(int arg_guess)
{
	if (p1c_guess != NULL && p1c_guess->Test42_guess(arg_guess) != 0) {
		return 1;
	}
	if (p14_guess != NULL && p14_guess->Test42_guess(arg_guess) != 0) {
		return 1;
	}
	return g_ctrl_guess->Pick_guess(arg_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100143B0
int Gate_guess::Probe3B0_guess(int arg_guess)
{
	if (p1c_guess != NULL) {
		if (p1c_guess->Test44_guess(arg_guess) != 0) {
			return 1;
		}
	} else if (p14_guess != NULL && p14_guess->Test44_guess(arg_guess) != 0) {
		return 1;
	}
	return g_ctrl_guess->Find_guess(arg_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10014410
// Routes a key-down event to the active login screen, then the window manager's key handler.
int Gate_guess::Probe410_guess(int arg_guess)
{
	if (p1c_guess != NULL) {
		if (p1c_guess->Test45_guess(arg_guess) != 0) {
			return 1;
		}
	} else if (p14_guess != NULL) {
		p14_guess->Test45_guess(arg_guess);
	}
	return g_ctrl_guess->HandleKeyboardMsg(arg_guess, 1);
}

struct RefOwner_guess {
	char pad_000_guess[0x1c];
	RefBase_guess* p1c_guess;     // 0x1C
	RefHolder_guess* p20_guess;   // 0x20
	void Set198_guess(CXStr value_guess);
	void Set19c_guess(CXStr value_guess);
	void Attach_guess(RefBase_guess* a2, CXStr a3, int a4, CXStr a5, CXStr a6, int a7);
	void Request_guess(RefBase_guess* handler_guess, int id_guess, int zero_guess, CXStr action_guess, CXStr section_guess, int flag_guess);
	void Detach_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10014460
// Begins a login action with caller-supplied text, action and section names, and a time stamp.
void RefOwner_guess::Attach_guess(RefBase_guess* a2, CXStr a3, int a4, CXStr a5, CXStr a6, int a7)
{
	if (p1c_guess == NULL && p20_guess != NULL) {
		RefHolder_guess* h = p20_guess;
		p1c_guess = h;
		h->p28_guess = static_cast<RefHolder_guess*>(a2);
		h->Method1_guess(a3);
		h->SetRef198_guess(a5);
		h->SetRef19c_guess(a6);
		h->Method2_guess(a4);
		union {
			__int64 q;
			struct { int lo; int hi; } s;
		} stamp;
		if (a7 != -1) {
			stamp.q = (__int64)a7 + g_stamp_guess;
		} else {
			stamp.q = -1;
		}
		h->f194_guess = stamp.s.hi;
		h->f190_guess = stamp.s.lo;
		h->v30_guess();
		h->v31_guess();
		h->f188_guess = 0;
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10014600
// Starts a login action from a string-table caption id and action/section names, with a time stamp.
void RefOwner_guess::Request_guess(RefBase_guess* handler_guess, int id_guess, int zero_guess, CXStr action_guess, CXStr section_guess, int flag_guess)
{
	RefHolder_guess* h;
	if (p1c_guess == NULL && (h = p20_guess) != NULL) {
		CXStr name_guess(g_stringTable_guess.getString(id_guess, 0));
		p1c_guess = h;
		RefHolder_guess* parent_guess = static_cast<RefHolder_guess*>(handler_guess);
		h->SetAlpha_guess(0xff);
		h->p28_guess = parent_guess;
		h->Method1_guess(name_guess);
		h->SetRef198_guess(action_guess);
		h->SetRef19c_guess(section_guess);
		h->Method2_guess(zero_guess);
		union {
			__int64 q;
			struct { int lo; int hi; } s;
		} stamp;
		if (flag_guess != -1) {
			stamp.q = (__int64)flag_guess + g_stamp_guess;
		} else {
			stamp.q = -1;
		}
		h->f194_guess = stamp.s.hi;
		h->f190_guess = stamp.s.lo;
		h->v30_guess();
		h->v31_guess();
		h->f188_guess = 0;
	}
}

// The login window the manager attaches: the string setters live past the two CXStr fields,
// and the flags +0x1D0/+0x1D1 plus the pair released through 0x10036CC0 sit at the tail.
struct LoginWindow147_guess : RefHolder_guess {
	char pad_1a0_guess[0x1c8 - 0x1a0];
	CXStr field1c8_guess;          // 0x1C8
	CXStr field1cc_guess;          // 0x1CC
	unsigned char f1d0_guess;      // 0x1D0
	unsigned char f1d1_guess;      // 0x1D1
	char pad_1d2_guess[2];
	int f1d4_guess;                // 0x1D4
	// EXTERNAL: TITANIUM_EQMAIN 0x10036C00 LoginWindow147_guess::Set1c8_guess
	void Set1c8_guess(CXStr value_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10036C60 LoginWindow147_guess::Set1cc_guess
	void Set1cc_guess(CXStr value_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10036BE0 LoginWindow147_guess::Set1d0_guess
	void Set1d0_guess(unsigned char value_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10036BF0 LoginWindow147_guess::Set1d1_guess
	void Set1d1_guess(unsigned char value_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10036CC0 LoginWindow147_guess::ReleasePair_guess
	void ReleasePair_guess(unsigned char flag_guess);
};

// Login manager at 0x100F1090: the active window at +0x1C and the window to attach at +0x24.
struct LoginMgr147_guess {
	char pad_000_guess[0x1c];
	RefBase_guess* p1c_guess;          // 0x1C
	char pad_020_guess[4];
	LoginWindow147_guess* p24_guess;   // 0x24
	void Exit_guess(RefBase_guess* cb_guess, int id_guess, CXStr a_guess, CXStr b_guess,
		CXStr c_guess, int d_guess, int e_guess, int f_guess, int flag_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100147D0
// Starts a login window request with a string-table caption, an action name and extra text/flag settings.
void LoginMgr147_guess::Exit_guess(RefBase_guess* cb_guess, int id_guess, CXStr a_guess, CXStr b_guess,
	CXStr c_guess, int d_guess, int e_guess, int f_guess, int flag_guess)
{
	LoginWindow147_guess* h;
	if (p1c_guess == NULL && (h = p24_guess) != NULL) {
		CXStr name_guess(g_stringTable_guess.getString(id_guess, 0));
		p1c_guess = h;
		LoginWindow147_guess* parent_guess = static_cast<LoginWindow147_guess*>(cb_guess);
		h->SetAlpha_guess(0xff);
		h->p28_guess = parent_guess;
		h->Method1_guess(name_guess);
		h->SetRef198_guess(a_guess);
		h->Set1c8_guess(b_guess);
		h->Set1cc_guess(c_guess);
		h->Set1d0_guess(d_guess);
		h->Set1d1_guess(e_guess);
		h->ReleasePair_guess(f_guess);
		union {
			__int64 q;
			struct { int lo; int hi; } s;
		} stamp;
		if (flag_guess != -1) {
			stamp.q = (__int64)flag_guess + g_stamp_guess;
		} else {
			stamp.q = -1;
		}
		h->f194_guess = stamp.s.hi;
		h->f190_guess = stamp.s.lo;
		h->v30_guess();
		h->v31_guess();
		h->f188_guess = 0;
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10014A10
// Clears the active login request holder and marks it detached.
void RefOwner_guess::Detach_guess()
{
	if (p1c_guess != NULL) {
		RefHolder_guess* h = static_cast<RefHolder_guess*>(p1c_guess);
		h->v33_guess();
		h->f188_guess = 1;
		p1c_guess = NULL;
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10014A40
// Updates the action name on the active login request, if one is attached.
void RefOwner_guess::Set198_guess(CXStr value_guess)
{
	if (p1c_guess != NULL) {
		static_cast<RefHolder_guess*>(p1c_guess)->SetRef198_guess(value_guess);
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10014AD0
// Updates the section/context name on the active login request, if one is attached.
void RefOwner_guess::Set19c_guess(CXStr value_guess)
{
	if (p1c_guess != NULL) {
		static_cast<RefHolder_guess*>(p1c_guess)->SetRef19c_guess(value_guess);
	}
}

struct Getter_guess {
	int pad_000_guess[5];
	int f14_guess;                // 0x14
	int GetF14_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10014B60
// Getter for the int at offset 0x14; its game meaning is not established.
int Getter_guess::GetF14_guess()
{
	return f14_guess;
}

struct Sized_guess {
	virtual void v00_guess();
	virtual void v01_guess();
	virtual void v02_guess();
	virtual void v03_guess();
	virtual void v04_guess();
	virtual void v05_guess();
	virtual void v06_guess();
	virtual void v07_guess();
	virtual void v08_guess();
	virtual void v09_guess();
	virtual void v10_guess();
	virtual void v11_guess();
	virtual void v12_guess();
	virtual void v13_guess();
	virtual void v14_guess();
	virtual void v15_guess();
	virtual void v16_guess();
	virtual void v17_guess();
	virtual void v18_guess();
	virtual void v19_guess();
	virtual void v20_guess();
	virtual void v21_guess();
	virtual void v22_guess();
	virtual void v23_guess();
	virtual void v24_guess();
	virtual void v25_guess();
	virtual void v26_guess();
	virtual void v27_guess();
	virtual void v28_guess();
	virtual void v29_guess();
	virtual void v30_guess();
	virtual void v31_guess();
	virtual void v32_guess();
	virtual void v33_guess();
	virtual void v34_guess();
	virtual void v35_guess();
	virtual void v36_guess();
	virtual int W_guess();                              // slot 37, 0x94
	virtual int H_guess();                              // slot 38, 0x98
	virtual void Move_guess(int x_guess, int y_guess);  // slot 39, 0x9c
};

struct IdNode_guess {
	int key_guess;
	unsigned int id_guess;
	IdNode_guess* next_guess;
};

struct WndBase_guess;

struct IdMap_guess {
	IdNode_guess** buckets_guess;     // 0x00
	unsigned int bucketCount_guess;   // 0x04
	int count_guess;                  // 0x08
	int used_guess;                   // 0x0C

	bool Remove_guess(int* key_guess, unsigned int id_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x1000A150 IdMap_guess::Insert_guess
	void Insert_guess(WndBase_guess* const& key_guess, unsigned int id_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10014C10
// Removes the entry for a key/id pair from the id hash map and updates its counts.
bool IdMap_guess::Remove_guess(int* key_guess, unsigned int id_guess)
{
	unsigned int idx_guess = id_guess % bucketCount_guess;
	IdNode_guess** link_guess = buckets_guess + idx_guess;
	IdNode_guess* node_guess = buckets_guess[idx_guess];
	while (node_guess != NULL) {
		if (node_guess->key_guess == *key_guess && node_guess->id_guess == id_guess) {
			*link_guess = node_guess->next_guess;
			delete node_guess;
			count_guess--;
			if (buckets_guess[idx_guess] == NULL) {
				used_guess--;
			}
			return true;
		}
		link_guess = &node_guess->next_guess;
		node_guess = *link_guess;
	}
	return false;
}

// Hash of a CXStr key; unshares the key first when the flag is set.
// EXTERNAL: TITANIUM_EQMAIN 0x100207B0 HashCXStr_guess
unsigned int HashCXStr_guess(CXStr* text_guess, int unshare_guess);

// CXStr member calls on a by-value key.
struct CXStrOps_guess : CXStr {
    // EXTERNAL: TITANIUM_EQMAIN 0x10044DA0 CXStrOps_guess::Unshare_guess
    void Unshare_guess();
    // EXTERNAL: TITANIUM_EQMAIN 0x10043D60 CXStrOps_guess::Match_guess
    int Match_guess(const CXStr& other_guess);
    // EXTERNAL: TITANIUM_EQMAIN 0x10043F70 CXStrOps_guess::IsType_guess
    int IsType_guess(const char* type_guess);
};

// Value object: a CXStr at +0x0C, returned by address through a call.
struct HashValue_guess {
    char pad_000_guess[0x0c];
    // EXTERNAL: TITANIUM_EQMAIN 0x10017CB0 HashValue_guess::Field0c_guess
    CXStr* Field0c_guess();
};

// Chain node: value at +0, key hash at +4, next at +8.
struct HashNode_guess {
    HashValue_guess* value_guess;
    unsigned int hash_guess;
    HashNode_guess* next_guess;

    // The next node after this one with the given hash, or 0.
    HashNode_guess* FindNext_guess(unsigned int key_guess) {
        for (HashNode_guess* p_guess = next_guess; p_guess != 0; p_guess = p_guess->next_guess) {
            if (p_guess->hash_guess == key_guess) {
                return p_guess;
            }
        }
        return 0;
    }
};

// Bucket map: bucket array at +4, bucket count at +8.
struct HashMap_guess {
    int pad_000_guess;
    HashNode_guess** buckets_guess;
    unsigned int count_guess;

    HashValue_guess* Lookup_guess(CXStr key_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10015720
// Hash-map lookup: finds the value stored under the matching CXStr key, or null.
HashValue_guess* HashMap_guess::Lookup_guess(CXStr key_guess)
{
    unsigned int hash_guess = HashCXStr_guess(&key_guess, 1);
    for (HashNode_guess* node_guess = buckets_guess[hash_guess % count_guess]; node_guess != 0; node_guess = node_guess->next_guess) {
        if (node_guess->hash_guess == hash_guess) {
            HashNode_guess* cur_guess = node_guess;
            do {
                HashValue_guess* value_guess = cur_guess->value_guess;
                unsigned int key2_guess = cur_guess->hash_guess;
                cur_guess = cur_guess->FindNext_guess(key2_guess);
                if (value_guess != 0) {
                    ((CXStrOps_guess*)&key_guess)->Unshare_guess();
                    if (((CXStrOps_guess*)&key_guess)->Match_guess(*value_guess->Field0c_guess())) {
                        return value_guess;
                    }
                }
            } while (cur_guess != 0);
            break;
        }
    }
    return 0;
}

struct Array_guess {
	void* data_guess;
	int count_guess;
	int alloc_guess;
	int grow_guess;
	Array_guess() : data_guess(0), count_guess(0), alloc_guess(0), grow_guess(0) { Resize_guess(100); }
	~Array_guess() { Clear_guess(); operator delete(data_guess); }
	// EXTERNAL: TITANIUM_EQMAIN 0x10004A50 Array_guess::Resize_guess
	void Resize_guess(int size_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10016B40 Array_guess::Clear_guess
	void Clear_guess();
};

struct List_guess {
	int f_guess[7];
	// EXTERNAL: TITANIUM_EQMAIN 0x10004FF0 List_guess::List_guess
	List_guess();
	~List_guess() { Clear_guess(); }
	// EXTERNAL: TITANIUM_EQMAIN 0x10006380 List_guess::Clear_guess
	void Clear_guess();
};

struct DisplayBase_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x1008ED00 DisplayBase_guess::DisplayBase_guess
	DisplayBase_guess();
	virtual ~DisplayBase_guess();
	char pad_004_guess[0x838];
};

// EXTERNAL: TITANIUM_EQMAIN 0x100B8798 ??_7Display_guess@@6B@
struct Display_guess : DisplayBase_guess {
	Display_guess() {}
	virtual ~Display_guess();
};

#define g_displayObj_guess EQ_GLOBAL(Display_guess*, 0x102E2FB0)

// The same slot seen as a plain object: its destructor is trivial and its class-specific
// operator delete is the CRT one.
struct DisplayFree_guess {
	int dummy_guess;
	// EXTERNAL: TITANIUM_EQMAIN 0x100989A1 ??3DisplayFree_guess@@SAXPAX@Z
	static void operator delete(void* memory_guess);
};
#define g_displayObjRaw_guess EQ_GLOBAL(DisplayFree_guess*, 0x102E2FB0)

struct LoginParams_guess {
	int f00_guess;
	int f04_guess;
	int f08_guess;
	int f0c_guess;
	int f10_guess;
	int f14_guess;
	int f18_guess;
	int f1c_guess;
	int f20_guess;
};

#define g_param00_guess EQ_GLOBAL(int, 0x102E31CC)
#define g_param04_guess EQ_GLOBAL(int, 0x102E31D0)
#define g_param0c_guess EQ_GLOBAL(int, 0x102E31D4)
#define g_param08_guess EQ_GLOBAL(int, 0x102E31D8)
#define g_param10_guess EQ_GLOBAL(int, 0x102E31DC)
#define g_param14_guess EQ_GLOBAL(int, 0x102E31E0)
#define g_param18_guess EQ_GLOBAL(int, 0x102E31E4)
#define g_param1c_guess EQ_GLOBAL(int, 0x102E31B8)
#define g_param20_guess EQ_GLOBAL(int, 0x102E31BC)

// EXTERNAL: TITANIUM_EQMAIN 0x100B87D8 ??_7LoginAppBase_guess@@6B@
struct LoginAppBase_guess {
	LoginAppBase_guess() {}
	virtual ~LoginAppBase_guess();
};

LoginAppBase_guess::~LoginAppBase_guess()
{
}

// EXTERNAL: TITANIUM_EQMAIN 0x100B87D8 ??_7LoginApp_guess@@6B@
struct LoginApp_guess : LoginAppBase_guess {
	Array_guess array_guess;      // 0x04
	int f14_guess;                // 0x14
	int f18_guess;
	int f1c_guess;
	int f20_guess;
	int f24_guess;
	int f28_guess;
	List_guess list_guess;        // 0x2c
	int f48_guess;                // 0x48
	int pad_4c_guess;
	bool f50_guess;               // 0x50
	LoginParams_guess* params_guess; // 0x54
	int arg2_guess;               // 0x58
	int arg3_guess;               // 0x5c
	int pad_60_guess[2];
	double f68_guess;             // 0x68

	LoginApp_guess(LoginParams_guess* params_guess, int arg2_guess, int arg3_guess);
	virtual ~LoginApp_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10015930
// Login application constructor: copies its parameters into globals and creates the display object.
LoginApp_guess::LoginApp_guess(LoginParams_guess* p_guess, int a2_guess, int a3_guess)
{
	f68_guess = 3.0;
	params_guess = p_guess;
	arg2_guess = a2_guess;
	arg3_guess = a3_guess;
	f14_guess = 0;
	f18_guess = 0;
	f1c_guess = 0;
	f48_guess = 0;
	f50_guess = true;
	f20_guess = 0;
	f24_guess = 0;
	f28_guess = 0;
	g_param00_guess = params_guess->f00_guess;
	g_param04_guess = params_guess->f04_guess;
	g_param0c_guess = params_guess->f0c_guess;
	g_param08_guess = params_guess->f08_guess;
	g_param10_guess = params_guess->f10_guess;
	g_param14_guess = params_guess->f14_guess;
	g_param18_guess = params_guess->f18_guess;
	g_param1c_guess = params_guess->f1c_guess;
	g_param20_guess = params_guess->f20_guess;
	g_displayObj_guess = new Display_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10015A70
// Frees the login application's display object when the application is destroyed.
LoginApp_guess::~LoginApp_guess()
{
	delete g_displayObjRaw_guess;
}

// The hash map with a cached value at +0x18. Buckets are at +0x04 and the bucket count at +0x08.
struct LoginMap_guess : HashMap_guess {
	int pad_00c_guess[2];
	Dispatch_guess* p14_guess;    // 0x14
	HashValue_guess* value18_guess;     // 0x18
	bool GetCached_guess(CXStr key_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10015B60
// Looks up a login key and, on a hit, remembers the matching value as current.
bool LoginMap_guess::GetCached_guess(CXStr key_guess)
{
	((CXStrOps_guess*)&key_guess)->Unshare_guess();
	HashValue_guess* value_guess = Lookup_guess(key_guess);
	if (value_guess != 0) {
		value18_guess = value_guess;
		return true;
	}
	return false;
}

// Holder at +0x2C of LoginMapHolder_guess: takes a key by value, and hands out a default key.
struct KeyHolder_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10005020 KeyHolder_guess::Bar_guess
	void Bar_guess(CXStr key_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10006280 KeyHolder_guess::Enter_guess
	void Enter_guess(const CXStr& name_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10004A30 KeyHolder_guess::Default_guess
	CXStr* Default_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x10005460 KeyHolder_guess::Key1_guess
	CXStr* Key1_guess(CXStr a_guess, CXStr b_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x100055A0 KeyHolder_guess::Key2_guess
	CXStr* Key2_guess(CXStr a_guess, CXStr b_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10006160 KeyHolder_guess::Key3_guess
	CXStr* Key3_guess(CXStr a_guess, CXStr b_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10006080 KeyHolder_guess::Apply_guess
	void Apply_guess(CXStr a_guess, CXStr b_guess);
};

// LoginMap_guess (0x1C bytes) plus the holder at +0x2C.
struct LoginMapHolder_guess : LoginMap_guess {
	Dispatch_guess* p1c_guess;      // 0x1C
	int pad_020_guess[3];
	KeyHolder_guess holder_guess;   // 0x2C
	char pad_02d_guess[0x50 - 0x2D];
	bool f50_guess;                 // 0x50
	bool Lookup_guess(CXStr key_guess);
	bool Has_guess(CXStr a_guess, CXStr b_guess);
	bool Select_guess(CXStr unused_guess, CXStr a_guess, CXStr b_guess);
	int Route_guess(int arg_guess);
		int Route2_guess(int arg_guess);
	int Dispatch46_guess(int arg_guess);
	void Advance_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10015F90
// Selects the login transition for a screen/event pair, applies it and notifies the child.
bool LoginMapHolder_guess::Select_guess(CXStr unused_guess, CXStr a_guess, CXStr b_guess)
{
	CXStr k1_guess = *holder_guess.Key1_guess(a_guess, b_guess);
	CXStr k2_guess = *holder_guess.Key2_guess(a_guess, b_guess);
	if (Has_guess(k1_guess, k2_guess)) {
		return true;
	}
	CXStr k3_guess = *holder_guess.Key3_guess(a_guess, b_guess);
	if (GetCached_guess(k3_guess)) {
		holder_guess.Apply_guess(a_guess, b_guess);
		if (value18_guess != 0) {
			((Child_guess*)value18_guess)->v30_guess();
		}
		return true;
	}
	return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x10016430
// Looks up a login key and tests whether its default key is cached.
bool LoginMapHolder_guess::Lookup_guess(CXStr key_guess)
{
	holder_guess.Bar_guess(key_guess);
	return GetCached_guess(*holder_guess.Default_guess());
}

// FUNCTION: TITANIUM_EQMAIN 0x100164F0
// Routes a mouse event through the screen's mouse/default mapping, then the active handler and UI search.
int LoginMapHolder_guess::Route_guess(int arg_guess)
{
	if (p14_guess != NULL) {
		if (Select_guess(*((HashValue_guess*)p14_guess)->Field0c_guess(), CXStr("mouse"), CXStr("default"))) {
			return 1;
		}
	}
	if (p1c_guess != NULL) {
		if (p1c_guess->s41_guess(arg_guess) != 0) {
			return 1;
		}
	} else if (p14_guess != NULL) {
		p14_guess->s41_guess(arg_guess);
	}
	return g_ctrl_guess->Search_guess(arg_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100165F0
// Alternate mouse-event route: screen's mouse/default mapping, then the active handler and UI seek.
int LoginMapHolder_guess::Route2_guess(int arg_guess)
{
    if (p14_guess != NULL) {
        if (Select_guess(*((HashValue_guess*)p14_guess)->Field0c_guess(), CXStr("mouse"), CXStr("default"))) {
            return 1;
        }
    }
    if (p1c_guess != NULL) {
        if (p1c_guess->s43_guess(arg_guess) != 0) {
            return 1;
        }
    } else if (p14_guess != NULL) {
        p14_guess->s43_guess(arg_guess);
    }
    return g_ctrl_guess->Seek_guess(arg_guess);
}

// CXStr built from an int: its constructor formats the value (0x10043AD0).
struct CXStrInt_guess : CXStr {
	// EXTERNAL: TITANIUM_EQMAIN 0x10043AD0 CXStrInt_guess::CXStrInt_guess
	CXStrInt_guess(int value_guess, int width_guess, int radix_guess);
};

// The map value's key string. The original copies it out of the value with the out-of-line
// CXStr copy constructor (0x10001010), so this same-layout holder names that copy and gives
// the copy back to Select; its destructor releases the handle Select would have released.
struct KeyStr_guess {
	CStrRep* Ptr_guess;
	// EXTERNAL: TITANIUM_EQMAIN 0x10001010 KeyStr_guess::KeyStr_guess
	KeyStr_guess(const KeyStr_guess& other_guess);
	~KeyStr_guess() { ((CXStr*)this)->~CXStr(); }
	operator CXStr&() { return *(CXStr*)this; }
};

// FUNCTION: TITANIUM_EQMAIN 0x100166F0
// Routes a key event through the active login screen's keyboard bindings, else to the window manager.
// @early-stop: unknown, structural ndiff=147, first-diff frame
int LoginMapHolder_guess::Dispatch46_guess(int arg_guess)
{
	if (p1c_guess != NULL && p1c_guess->Test46_guess(arg_guess) != 0) {
		return g_ctrl_guess->HandleKeyboardMsg(arg_guess, 0);
	}
	if (p14_guess != NULL && p14_guess->Test46_guess(arg_guess) != 0) {
		return g_ctrl_guess->HandleKeyboardMsg(arg_guess, 0);
	}
	if (p1c_guess == NULL && p14_guess != NULL) {
		CXStrInt_guess text_guess(arg_guess, -1, 0x20);
		if (Select_guess(KeyStr_guess((KeyStr_guess&)*((HashValue_guess*)p14_guess)->Field0c_guess()), "keyboard", text_guess)) {
			return 1;
		}
		if (Select_guess(KeyStr_guess((KeyStr_guess&)*((HashValue_guess*)p14_guess)->Field0c_guess()), "keyboard", "default")) {
			return 1;
		}
	}
	return g_ctrl_guess->HandleKeyboardMsg(arg_guess, 0);
}

// Drops the current screen when it has expired, promotes the pending one, then runs the
// per-frame control hooks.
// FUNCTION: TITANIUM_EQMAIN 0x100168B0
// Per-frame login view update: retires a finished screen, starts the queued screen, then redraws.
// @early-stop: budget, diff ndiff=2, first-diff shape
void LoginMapHolder_guess::Advance_guess()
{
	if (p1c_guess != NULL) {
		PendingScreen_guess* screen_guess = (PendingScreen_guess*)p1c_guess;
		char closed_guess = screen_guess->f2c_guess;
		__int64 stamp_guess = screen_guess->f34_guess;
		if (closed_guess != 0 || (stamp_guess != -1 && g_stamp_guess > stamp_guess)) {
			screen_guess->s33_guess();
			screen_guess->f2c_guess = 1;
			p1c_guess = NULL;
			CXStr a_guess = screen_guess->field3c_guess;
			CXStr b_guess = screen_guess->field40_guess;
			if (a_guess.Ptr != NULL && a_guess.Ptr->length != 0 && b_guess.Ptr != NULL && b_guess.Ptr->length != 0) {
				Select_guess(CXStr(), a_guess, b_guess);
			}
		}
	}
	if (value18_guess != NULL && p1c_guess == NULL) {
		if (p14_guess != NULL) {
			p14_guess->s32_guess();
			p14_guess->s33_guess();
		}
		p14_guess = (Dispatch_guess*)value18_guess;
		value18_guess = NULL;
		p14_guess->s30_guess();
		p14_guess->s31_guess();
	}
	g_langMgr_guess->s35_guess();
	if (f50_guess) {
		g_ctrl_guess->ResetA_guess();
		g_ctrl_guess->DrawWindows();
		g_ctrl_guess->DrawCursor();
		g_langMgr_guess->s37_guess();
	}
}

// Owned value: destroyed through vtable slot 29 (0x74).
struct OwnedValue_guess {
	virtual void v00_guess();
	virtual void v01_guess();
	virtual void v02_guess();
	virtual void v03_guess();
	virtual void v04_guess();
	virtual void v05_guess();
	virtual void v06_guess();
	virtual void v07_guess();
	virtual void v08_guess();
	virtual void v09_guess();
	virtual void v10_guess();
	virtual void v11_guess();
	virtual void v12_guess();
	virtual void v13_guess();
	virtual void v14_guess();
	virtual void v15_guess();
	virtual void v16_guess();
	virtual void v17_guess();
	virtual void v18_guess();
	virtual void v19_guess();
	virtual void v20_guess();
	virtual void v21_guess();
	virtual void v22_guess();
	virtual void v23_guess();
	virtual void v24_guess();
	virtual void v25_guess();
	virtual void v26_guess();
	virtual void v27_guess();
	virtual void v28_guess();
	virtual void Destroy_guess(int flag_guess);   // slot 29, 0x74
};

struct Screen_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10011280 Screen_guess::Reset_guess
	void Reset_guess();
};

#define g_screen_guess EQ_GLOBAL(Screen_guess*, 0x100F1094)

// First node of the map in bucket order, or 0.
inline IdNode_guess* FirstNode_guess(IdMap_guess* map_guess)
{
	for (int i_guess = 0; i_guess < (int)map_guess->bucketCount_guess; i_guess++) {
		IdNode_guess* node_guess = map_guess->buckets_guess[i_guess];
		if (node_guess != NULL) {
			return node_guess;
		}
	}
	return NULL;
}

// Node after this one in bucket order, or 0.
inline IdNode_guess* NextNode_guess(IdMap_guess* map_guess, IdNode_guess* node_guess)
{
	int i_guess = node_guess->id_guess % map_guess->bucketCount_guess;
	IdNode_guess* next_guess = node_guess->next_guess;
	if (next_guess != NULL) {
		return next_guess;
	}
	for (i_guess++; i_guess < (int)map_guess->bucketCount_guess; i_guess++) {
		next_guess = map_guess->buckets_guess[i_guess];
		if (next_guess != NULL) {
			return next_guess;
		}
	}
	return NULL;
}

struct Wnd_guess;

// First base of the window object (0x15C bytes).
struct WndPad_guess {
	virtual void padv_guess();
	char pad_004_guess[0x24];
	Wnd_guess* p28_guess;         // 0x28
	char pad_02c_guess[0x124 - 0x2c];
	int f124_guess;               // 0x124
	char pad_128_guess[0x15c - 0x128];
};

// Second base at +0x15C.
struct WndBase_guess : Sized_guess {
	char pad_004_guess[0x28];
	char f188_guess;              // 0x188 of the window
	char pad_189_guess[3];
};

struct Wnd_guess : WndPad_guess, WndBase_guess {
	char pad_18c_guess[0x1e0 - 0x18c];
	// EXTERNAL: TITANIUM_EQMAIN 0x1002EB30 Wnd_guess::Wnd_guess
	Wnd_guess(int a_guess, int b_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x1004D520 Wnd_guess::SetAlpha_guess
	void SetAlpha_guess(int alpha_guess);
	void Activate_guess(Wnd_guess* owner_guess) {
		SetAlpha_guess(0xff);
		p28_guess = owner_guess;
	}
};

struct XmlList_guess;

// An owned window object whose destructor sits at vtable slot 1.
struct WndSlide_guess {
	virtual void Slot00_guess();
	virtual ~WndSlide_guess();
};

// An owned object whose destructor sits at vtable slot 0.
struct WndSingle_guess {
	virtual ~WndSingle_guess();
};

// The object at +0x48 is released through a non-virtual destructor.
struct Del48_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10021910 Del48_guess::~Del48_guess
	~Del48_guess();
};

#define g_field27f0_guess EQ_GLOBAL(int, 0x102E27F0)

// Owner of an IdMap at +4 holding window pointers; the login screen XML list is at +0x48
// and the two window objects are at +0x20/+0x24.
struct WndOwner_guess {
	int pad_000_guess;
	IdMap_guess map_guess;        // 0x04
	int f14_guess;                // 0x14
	int f18_guess;                // 0x18
	WndBase_guess* f1c_guess;     // 0x1C
	union {
		int f20_guess;            // 0x20
		WndSlide_guess* p20_guess;
	};
	union {
		int f24_guess;            // 0x24
		WndSlide_guess* p24_guess;
	};
	WndBase_guess* f28_guess;     // 0x28

	char pad_02c_guess[0x48 - 0x2c];
	union {
		XmlList_guess* f48_guess;     // 0x48
		Del48_guess* del48_guess;
	};
	WndSingle_guess* f4c_guess;   // 0x4C

	void Show_guess(WndBase_guess* parent_guess);
	void Center_guess(Sized_guess* obj_guess);
	void DestroyAll_guess();
	void CenterAll_guess();
	void Recenter_guess(char flag_guess);
	void Shutdown_guess();
	bool Create_guess(CXStr name_guess, CXStr type_guess, int arg_guess);
	bool GenerateScreensFromXml_guess();
};

// Frees the owned windows and the map, then clears the two fields and the manager pointer.
// FUNCTION: TITANIUM_EQMAIN 0x10015AF0
// Releases the login view's window objects, then destroys every window still held in its map.
void WndOwner_guess::Shutdown_guess()
{
	delete del48_guess;
	if (p20_guess != NULL) {
		delete p20_guess;
		p20_guess = NULL;
	}
	if (p24_guess != NULL) {
		delete p24_guess;
		p24_guess = NULL;
	}
	DestroyAll_guess();
	f14_guess = 0;
	f18_guess = 0;
	delete f4c_guess;
	if (g_field27f0_guess == 0) {
		g_field27f0_guess = 0;
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10014B70
// Centers one UI object on the current display, or on an 800x600 area when no display exists.
void WndOwner_guess::Center_guess(Sized_guess* obj_guess)
{
	int areaW_guess = g_display_guess != NULL ? g_display_guess->GetMaxW_guess() : 800;
	int areaH_guess = g_display_guess != NULL ? g_display_guess->GetMaxH_guess() : 600;

	int offX_guess = 0;
	int offY_guess = 0;
	if (obj_guess->W_guess() < areaW_guess) {
		offX_guess = (areaW_guess - obj_guess->W_guess()) / 2;
	}
	if (obj_guess->H_guess() < areaH_guess) {
		offY_guess = (areaH_guess - obj_guess->H_guess()) / 2;
	}
	obj_guess->Move_guess(offX_guess, offY_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10014FC0
// After a display mode change, updates the display, resets the screen and re-centers every window.
void WndOwner_guess::Recenter_guess(char flag_guess)
{
	if (g_display_guess != NULL && g_display_guess->f04_guess != flag_guess) {
		g_display_guess->Update_guess();
		g_screen_guess->Reset_guess();
		for (IdNode_guess* node_guess = FirstNode_guess(&map_guess); node_guess != NULL; node_guess = NextNode_guess(&map_guess, node_guess)) {
			Center_guess((Sized_guess*)node_guess->key_guess);
		}
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10015050
// Creates the view's window if needed, centers it, and activates it over the given parent window.
void WndOwner_guess::Show_guess(WndBase_guess* parent_guess)
{
	if (f1c_guess != NULL) {
		return;
	}
	if (f28_guess == NULL) {
		f28_guess = new Wnd_guess(0, f20_guess);
		f28_guess->v33_guess();
		Center_guess(static_cast<Wnd_guess*>(f28_guess));
	}
	Wnd_guess* wnd_guess = static_cast<Wnd_guess*>(f28_guess);
	if (wnd_guess != NULL && wnd_guess->f124_guess != 0) {
		f1c_guess = wnd_guess;
		wnd_guess->Activate_guess(static_cast<Wnd_guess*>(parent_guess));
		wnd_guess->v31_guess();
		wnd_guess->f188_guess = 0;
	}
}

// Window with both bases (0x18C bytes); the created windows derive from it.
struct Frame_guess : WndPad_guess, WndBase_guess {
};

struct LoginEulaWnd_guess : Frame_guess {
	char pad_18c_guess[0x190 - 0x18c];
	// EXTERNAL: TITANIUM_EQMAIN 0x1002DE90 LoginEulaWnd_guess::LoginEulaWnd_guess
	LoginEulaWnd_guess(int parent_guess, CXStr name_guess, int arg_guess);
};

struct LoginSplashWnd_guess : Frame_guess {
	char pad_18c_guess[0x198 - 0x18c];
	// EXTERNAL: TITANIUM_EQMAIN 0x10035600 LoginSplashWnd_guess::LoginSplashWnd_guess
	LoginSplashWnd_guess(int parent_guess, CXStr name_guess, int arg_guess);
};

struct LoginMainWnd_guess : Frame_guess {
	char pad_18c_guess[0x19c - 0x18c];
	// EXTERNAL: TITANIUM_EQMAIN 0x1002F600 LoginMainWnd_guess::LoginMainWnd_guess
	LoginMainWnd_guess(int parent_guess, CXStr name_guess, int arg_guess);
};

struct LoginConnectWnd_guess : Frame_guess {
	char pad_18c_guess[0x1b0 - 0x18c];
	// EXTERNAL: TITANIUM_EQMAIN 0x1002A490 LoginConnectWnd_guess::LoginConnectWnd_guess
	LoginConnectWnd_guess(int parent_guess, CXStr name_guess, int arg_guess);
};

struct LoginServerSelectWnd_guess : Frame_guess {
	char pad_18c_guess[0x1f0 - 0x18c];
	// EXTERNAL: TITANIUM_EQMAIN 0x100339A0 LoginServerSelectWnd_guess::LoginServerSelectWnd_guess
	LoginServerSelectWnd_guess(int parent_guess, CXStr name_guess, int arg_guess);
};

struct LoginChatWnd_guess : Frame_guess {
	char pad_18c_guess[0x228 - 0x18c];
	// EXTERNAL: TITANIUM_EQMAIN 0x100275B0 LoginChatWnd_guess::LoginChatWnd_guess
	LoginChatWnd_guess(int parent_guess, CXStr name_guess, int arg_guess);
};

struct LoginCreditsWnd_guess : Frame_guess {
	char pad_18c_guess[0x220 - 0x18c];
	// EXTERNAL: TITANIUM_EQMAIN 0x1002D0C0 LoginCreditsWnd_guess::LoginCreditsWnd_guess
	LoginCreditsWnd_guess(int parent_guess, CXStr name_guess, int arg_guess);
};

struct LoginNewsWnd_guess : Frame_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x1002FC50 LoginNewsWnd_guess::LoginNewsWnd_guess
	LoginNewsWnd_guess(int parent_guess, CXStr name_guess, int arg_guess);
};

struct LoginHelpWnd_guess : Frame_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x1002E0A0 LoginHelpWnd_guess::LoginHelpWnd_guess
	LoginHelpWnd_guess(int parent_guess, CXStr name_guess, int arg_guess);
};

struct LoginPollWnd_guess : Frame_guess {
	char pad_18c_guess[0x1e4 - 0x18c];
	// EXTERNAL: TITANIUM_EQMAIN 0x100327A0 LoginPollWnd_guess::LoginPollWnd_guess
	LoginPollWnd_guess(int parent_guess, CXStr name_guess, int arg_guess);
};

struct LoginOrderExpansionWnd_guess : Frame_guess {
	char pad_18c_guess[0x198 - 0x18c];
	// EXTERNAL: TITANIUM_EQMAIN 0x1002FF20 LoginOrderExpansionWnd_guess::LoginOrderExpansionWnd_guess
	LoginOrderExpansionWnd_guess(int parent_guess, CXStr name_guess, int arg_guess);
};

struct LoginWebOrderWnd_guess : Frame_guess {
	char pad_18c_guess[0x190 - 0x18c];
	// EXTERNAL: TITANIUM_EQMAIN 0x10036200 LoginWebOrderWnd_guess::LoginWebOrderWnd_guess
	LoginWebOrderWnd_guess(int parent_guess, CXStr name_guess, int arg_guess, CXStr screen_guess);
};

struct LoginSplashExWnd_guess : Frame_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10035370 LoginSplashExWnd_guess::LoginSplashExWnd_guess
	LoginSplashExWnd_guess(int parent_guess, CXStr name_guess, int arg_guess, CXStr screen_guess);
};

// Window type names.
#define g_eulaWndType_guess EQ_GLOBAL(CXStr, 0x102E22F0)
#define g_splashWndType_guess EQ_GLOBAL(CXStr, 0x102E2424)
#define g_mainWndType_guess EQ_GLOBAL(CXStr, 0x102E2360)
#define g_connectWndType_guess EQ_GLOBAL(CXStr, 0x102E22A0)
#define g_serverSelectWndType_guess EQ_GLOBAL(CXStr, 0x102E23EC)
#define g_chatWndType_guess EQ_GLOBAL(CXStr, 0x102E226C)
#define g_creditsWndType_guess EQ_GLOBAL(CXStr, 0x102E22BC)
#define g_newsWndType_guess EQ_GLOBAL(CXStr, 0x102E237C)
#define g_helpWndType_guess EQ_GLOBAL(CXStr, 0x102E230C)
#define g_pollWndType_guess EQ_GLOBAL(CXStr, 0x102E23D0)
#define g_orderExpansionWndType_guess EQ_GLOBAL(CXStr, 0x102E23B4)
#define g_typeOrder_guess EQ_GLOBAL(CXStr, 0x102E2458)
#define g_typeSplash_guess EQ_GLOBAL(CXStr, 0x102E2408)

// FUNCTION: TITANIUM_EQMAIN 0x10015160
// Builds the login window whose XML type name matches a known screen class, then centers it.
bool WndOwner_guess::Create_guess(CXStr name_guess, CXStr type_guess, int arg_guess)
{
	((CXStrOps_guess*)&type_guess)->Unshare_guess();
	((CXStrOps_guess*)&name_guess)->Unshare_guess();
	CXStrOps_guess* type_ops_guess = (CXStrOps_guess*)&type_guess;
	Frame_guess* wnd_guess = NULL;
	if (type_ops_guess->Match_guess(g_eulaWndType_guess)) {
		wnd_guess = new LoginEulaWnd_guess(0, name_guess, arg_guess);
	} else if (type_ops_guess->Match_guess(g_splashWndType_guess)) {
		wnd_guess = new LoginSplashWnd_guess(0, name_guess, arg_guess);
	} else if (type_ops_guess->Match_guess(g_mainWndType_guess)) {
		wnd_guess = new LoginMainWnd_guess(0, name_guess, arg_guess);
	} else if (type_ops_guess->Match_guess(g_connectWndType_guess)) {
		wnd_guess = new LoginConnectWnd_guess(0, name_guess, arg_guess);
	} else if (type_ops_guess->Match_guess(g_serverSelectWndType_guess)) {
		wnd_guess = new LoginServerSelectWnd_guess(0, name_guess, arg_guess);
	} else if (type_ops_guess->Match_guess(g_chatWndType_guess)) {
		wnd_guess = new LoginChatWnd_guess(0, name_guess, arg_guess);
	} else if (type_ops_guess->Match_guess(g_creditsWndType_guess)) {
		wnd_guess = new LoginCreditsWnd_guess(0, name_guess, arg_guess);
	} else if (type_ops_guess->Match_guess(g_newsWndType_guess)) {
		wnd_guess = new LoginNewsWnd_guess(0, name_guess, arg_guess);
	} else if (type_ops_guess->Match_guess(g_helpWndType_guess)) {
		wnd_guess = new LoginHelpWnd_guess(0, name_guess, arg_guess);
	} else if (type_ops_guess->Match_guess(g_pollWndType_guess)) {
		wnd_guess = new LoginPollWnd_guess(0, name_guess, arg_guess);
	} else if (type_ops_guess->Match_guess(g_orderExpansionWndType_guess)) {
		wnd_guess = new LoginOrderExpansionWnd_guess(0, name_guess, arg_guess);
	} else if (type_ops_guess->Match_guess(g_typeOrder_guess)) {
		wnd_guess = new LoginWebOrderWnd_guess(0, name_guess, arg_guess, "OrderWindow");
	} else if (type_ops_guess->Match_guess(g_typeSplash_guess)) {
		wnd_guess = new LoginSplashExWnd_guess(0, name_guess, arg_guess, "SplashExWindow");
	}
	if (wnd_guess != NULL) {
		unsigned int hash_guess = HashCXStr_guess(&name_guess, 1);
		map_guess.Insert_guess(wnd_guess, hash_guess);
		Center_guess(wnd_guess);
		return true;
	}
	return false;
}

// FUNCTION: TITANIUM_EQMAIN 0x10015820
// Removes every window from the view's map and destroys it, one entry at a time.
void WndOwner_guess::DestroyAll_guess()
{
	IdMap_guess* map_ptr_guess = &map_guess;
	IdNode_guess* node_guess = FirstNode_guess(map_ptr_guess);
	while (node_guess != NULL) {
		OwnedValue_guess* value_guess = (OwnedValue_guess*)node_guess->key_guess;
		node_guess = NextNode_guess(map_ptr_guess, node_guess);
		if (value_guess != NULL) {
			map_ptr_guess->Remove_guess((int*)&value_guess, HashCXStr_guess(((HashValue_guess*)value_guess)->Field0c_guess(), 1));
			value_guess->Destroy_guess(1);
		}
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x100158B0
// Refreshes the display and screen, then re-centers every window the view owns.
void WndOwner_guess::CenterAll_guess()
{
	if (g_display_guess == NULL) {
		return;
	}
	g_display_guess->Refresh_guess(1);
	g_screen_guess->Reset_guess();
	for (IdNode_guess* node_guess = FirstNode_guess(&map_guess); node_guess != NULL; node_guess = NextNode_guess(&map_guess, node_guess)) {
		Center_guess((Sized_guess*)node_guess->key_guess);
	}
}

// Login screen XML: a node is read by attribute name; the list hands out its nodes in order.
struct XmlNode_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10021150 XmlNode_guess::GetAttr_guess
	CXStr* GetAttr_guess(CXStr key_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10021300 XmlNode_guess::GetInt_guess
	int GetInt_guess(CXStr key_guess);
};

struct XmlList_guess {
	char pad_000_guess[0x18];
	// EXTERNAL: TITANIUM_EQMAIN 0x10021F90 XmlList_guess::XmlList_guess
	XmlList_guess(const CXStr& name_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10021410 XmlList_guess::First_guess
	XmlNode_guess* First_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x10021440 XmlList_guess::Next_guess
	XmlNode_guess* Next_guess();
};

struct Vt100BAD90_guess;
// EXTERNAL: TITANIUM_EQMAIN 0x1001D190 WriteLog_guess
void __cdecl WriteLog_guess(Vt100BAD90_guess* log_guess, char* name_guess, const char* format_guess, ...);
// EXTERNAL: TITANIUM_EQMAIN 0x1001D3A0 WriteFatalLog_guess
void __cdecl WriteFatalLog_guess(Vt100BAD90_guess* log_guess, char* name_guess, const char* format_guess, ...);
// EXTERNAL: TITANIUM_EQMAIN 0x10099A2E exit_guess
__declspec(noreturn) void __cdecl exit_guess(int code_guess);

#define g_viewType_guess EQ_GLOBAL(int, 0x100D3200)
#define g_logName_guess EQ_GLOBAL(char*, 0x100F1080)
#define g_logObj_guess EQ_ARRAY(Vt100BAD90_guess, 0x100F10E0)

// A CXStr whose destructor is the shared out-of-line one (0x10019380), as the original's
// compiler uses for the parameters on the patch path.
struct CXStrDtor_guess : CXStr {
	// EXTERNAL: TITANIUM_EQMAIN 0x10019380 ??1CXStrDtor_guess@@QAE@XZ
	~CXStrDtor_guess();
};

// Handles one login action: "quit", "iexplore", "play" or "patch".
// FUNCTION: TITANIUM_EQMAIN 0x10014C80
// Handles a login screen action string: quit, open the web page, enter game, or start patching.
// @early-stop: budget, structural ndiff=122, first-diff eh_state
bool LoginMapHolder_guess::Has_guess(CXStr action_guess, CXStr value_guess)
{
	bool result_guess = false;
	bool patch_guess = false;
	if (action_guess.Ptr != NULL && action_guess.Ptr->length != 0) {
		CXStrOps_guess* action_ops_guess = (CXStrOps_guess*)&action_guess;
		action_ops_guess->Unshare_guess();
		if (action_ops_guess->IsType_guess("quit") != 0) {
			WriteLog_guess(g_logObj_guess, g_logName_guess,
				"LoginViewManager::HandleAction() - the client is exiting for some reason...");
			g_loginManager_guess->Set330_guess(-1);
			if (p14_guess != NULL) {
				p14_guess->s32_guess();
			}
			result_guess = true;
		} else if (action_ops_guess->IsType_guess("iexplore") != 0) {
			WriteLog_guess(g_logObj_guess, g_logName_guess,
				"LoginViewManager::HandleAction() - the client is launching Internet Explorer to (%s)",
				(char*)value_guess);
			g_loginManager_guess->Set_guess(value_guess);
			result_guess = true;
		} else if (action_ops_guess->IsType_guess("play") != 0) {
			WriteLog_guess(g_logObj_guess, g_logName_guess,
				"LoginViewManager::HandleAction() - the client is going into game",
				(char*)value_guess);
			g_loginManager_guess->Set330_guess(1);
			result_guess = true;
		} else if (action_ops_guess->IsType_guess("patch") != 0) {
			WriteLog_guess(g_logObj_guess, g_logName_guess,
				"LoginViewManager::HandleAction() - the client wants to patch");
			if (g_loginManager_guess->Check_guess()) {
				g_loginManager_guess->f319_guess = 1;
				g_loginManager_guess->Set330_guess(-1);
			} else {
				((RefOwner_guess*)this)->Detach_guess();
				((RefOwner_guess*)this)->Request_guess(NULL, 0x17a6, 0,
					CXStr(EQ_ARRAY(char, 0x100B82F4)), CXStr("default"), -1);
			}
			((CXStrDtor_guess*)&action_guess)->~CXStrDtor_guess();
			((CXStrDtor_guess*)&value_guess)->~CXStrDtor_guess();
			action_guess.Ptr = NULL;
			value_guess.Ptr = NULL;
			patch_guess = true;
		}
	}
	if (!patch_guess) {
		return result_guess;
	}
	return true;
}

// CXStr assignment (operator= at 0x10043580) as a member call on the string itself.
struct CXStrAssign_guess : CXStr {
	// EXTERNAL: TITANIUM_EQMAIN 0x10043580 CXStrAssign_guess::Assign_guess
	CXStr& Assign_guess(const CXStr& other_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10015C20
// Creates each screen listed in the login UI XML when the view type is 0; other view types are fatal.
// @early-stop: budget, structural ndiff=52, first-diff frame
bool WndOwner_guess::GenerateScreensFromXml_guess()
{
	if (f48_guess == NULL) {
		return false;
	}
	CXStr name_guess;
	CXStr type_guess;
		for (XmlNode_guess* node_guess = f48_guess->First_guess(); node_guess != NULL; node_guess = f48_guess->Next_guess()) {
			((CXStrAssign_guess*)&name_guess)->Assign_guess(*node_guess->GetAttr_guess(CXStr("name")));
			((CXStrAssign_guess*)&type_guess)->Assign_guess(*node_guess->GetAttr_guess(CXStr("type")));
			int arg_guess = node_guess->GetInt_guess(CXStr("extendedinfo"));
			if (name_guess.Ptr != 0 && name_guess.Ptr->length != 0 && type_guess.Ptr != 0 && type_guess.Ptr->length != 0) {
				if (g_viewType_guess != 0) {
					if (g_viewType_guess != 1) {
						WriteFatalLog_guess(g_logObj_guess, g_logName_guess, "LoginViewManager::GenerateScreensFromXml() - UNKNOWN VIEW TYPE.  UNABLE TO CREATE THE VIEW.  EXITING.");
						exit_guess(-1);
					}
					Create_guess(name_guess, type_guess, arg_guess);
				}
			}
		}
	return true;
}

// 16 bytes passed by value: a CXStr (its inline ctor and dtor) and three ints.
struct Rect_guess {
	CXStr name_guess;      // 0x0
	int a_guess;           // 0x4
	int b_guess;           // 0x8
	int c_guess;           // 0xC
	Rect_guess() : a_guess(0), b_guess(1), c_guess(1) {}
};

// Window manager object (0x1168 bytes), kept in a global.
struct WndManager_guess {
	char pad_000_guess[0x1168];
	// EXTERNAL: TITANIUM_EQMAIN 0x100034D0 WndManager_guess::WndManager_guess
	WndManager_guess(int a_guess, int b_guess, Rect_guess rect_guess);
};

#define g_wndMgr_guess EQ_GLOBAL(WndManager_guess*, 0x102E27F0)
#define g_startupFlow_guess EQ_GLOBAL(CXStr, 0x100D33A0)
#define g_screenName_guess EQ_GLOBAL(CXStr, 0x100D3208)

// The Sized part sits at +0x15C as a member, so its address needs no null test.
struct Wnd1a8_guess : WndPad_guess {
	Sized_guess sized_guess;      // 0x15C
	char pad_160_guess[0x1a8 - 0x160];
	// EXTERNAL: TITANIUM_EQMAIN 0x1002FD00 Wnd1a8_guess::Wnd1a8_guess
	Wnd1a8_guess(int a_guess);
};

struct Wnd1d8_guess : WndPad_guess {
	Sized_guess sized_guess;      // 0x15C
	char pad_160_guess[0x1d8 - 0x160];
	// EXTERNAL: TITANIUM_EQMAIN 0x10036860 Wnd1d8_guess::Wnd1d8_guess
	Wnd1d8_guess(int a_guess);
};

// The login view: window owner, login map holder and device owner on one object.
struct LoginView_guess {
	char pad_000_guess[0x20];
	Wnd1a8_guess* f20_guess;        // 0x20
	Wnd1d8_guess* f24_guess;        // 0x24
	char pad_028_guess[4];
	KeyHolder_guess holder_guess;   // 0x2C
	char pad_02d_guess[0x48 - 0x2d];
	XmlList_guess* f48_guess;       // 0x48

	bool Init_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10015DE0
// Initializes the login view: device, window manager, its XML-defined screens and two overlay windows.
bool LoginView_guess::Init_guess()
{
	((DeviceOwner_guess*)this)->InitDevice_guess();
	if (g_wndMgr_guess == NULL) {
		g_wndMgr_guess = new WndManager_guess(0, 0, Rect_guess());
	}
	holder_guess.Enter_guess(g_startupFlow_guess);
	f48_guess = new XmlList_guess(g_screenName_guess);
	bool ok_guess = ((WndOwner_guess*)this)->GenerateScreensFromXml_guess();
	f20_guess = new Wnd1a8_guess(0);
	Sized_guess* sized20_guess = &f20_guess->sized_guess;
	sized20_guess->v33_guess();
	((WndOwner_guess*)this)->Center_guess(sized20_guess);
	f24_guess = new Wnd1d8_guess(0);
	Sized_guess* sized24_guess = &f24_guess->sized_guess;
	sized24_guess->v33_guess();
	((WndOwner_guess*)this)->Center_guess(sized24_guess);
	((LoginMap_guess*)this)->GetCached_guess(*holder_guess.Default_guess());
	return ok_guess;
}
