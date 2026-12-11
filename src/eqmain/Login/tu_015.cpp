// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 15: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/types.h"
#include "eqmain/crt.h"
#include <windows.h>

// Size returned through a hidden pointer by the STML append call.
struct StmlSize_guess {
	int cx_guess, cy_guess;
	StmlSize_guess() {}
};

// CStmlWnd seen through its vtable: slot 64 is called with the field at +0x108.
struct StmlWndSlots_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
	virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
	virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
	virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
	virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
	virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
	virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
	virtual void Slot56_guess(); virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess();
	virtual void Slot60_guess(); virtual void Slot61_guess(); virtual void Slot62_guess(); virtual void Slot63_guess();
	virtual void Slot64_guess(unsigned int a_guess);
	char pad_004_guess[0x108 - 4];
	unsigned int f108_guess;
	unsigned int f10c_guess;

	// EXTERNAL: TITANIUM_EQMAIN 0x10069A80 StmlWndSlots_guess::AppendSTML
	StmlSize_guess AppendSTML(CXStr stml_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10069E50 StmlWndSlots_guess::Clear_guess
	void Clear_guess();
};

struct LoginState_guess {
	char pad_000_guess[0x9c];
	unsigned int f9c_guess;
	unsigned int fa0_guess;
	unsigned int fa4_guess;
	unsigned int fa8_guess;
	unsigned char fac_guess;
	unsigned char fad_guess;
	unsigned char fae_guess;
	unsigned char faf_guess;
	char pad_b0_guess[0x194 - 0xb0];
	CStmlWnd* stml_guess;
	char pad_198_guess[0x200 - 0x198];
	unsigned char enabled_guess;

	unsigned char Update_guess();
	void Clear_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x10022AD0 LoginState_guess::GetStatus_guess
	int GetStatus_guess();
	void SetFields_guess(unsigned int a, unsigned char b, unsigned int c, unsigned char d,
		unsigned int e, unsigned char f, unsigned int g, unsigned char h);
};

struct LoginManager_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x1000A8D0 LoginManager_guess::Reset_guess
	void Reset_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x1000BEC0 LoginManager_guess::Get_guess
	int Get_guess(CXStr name_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x1000E490 LoginManager_guess::Print_guess
	void Print_guess(CXStr& text_guess, int flag_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x1000E350 LoginManager_guess::StartLogin_guess
	void StartLogin_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x10007800 LoginManager_guess::Get24c_guess
	int* Get24c_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x1000AEC0 LoginManager_guess::LogChatStr_guess
	void LogChatStr_guess(const CXStr& text_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10008D50 LoginManager_guess::LogText_guess
	void LogText_guess(char* text_guess);

	char pad_000_guess[0x1e1];
	unsigned char f1e1_guess;              // +0x1E1
	char pad_1e2_guess[0x2dd - 0x1e2];
	unsigned char f2dd_guess;              // +0x2DD
	char pad_2de_guess[0x318 - 0x2de];
	unsigned char f318_guess;              // +0x318
};

#define g_loginManager_guess EQ_GLOBAL(LoginManager_guess*, 0x100F108C)
#define g_loginState_guess EQ_GLOBAL(LoginState_guess*, 0x100F1088)

// FUNCTION: TITANIUM_EQMAIN 0x10024780
// Stores the eight login-state values supplied when the login window activates.
void LoginState_guess::SetFields_guess(unsigned int a, unsigned char b, unsigned int c, unsigned char d,
	unsigned int e, unsigned char f, unsigned int g, unsigned char h)
{
	fa4_guess = a;
	f9c_guess = c;
	fa8_guess = e;
	fa0_guess = g;
	fae_guess = b;
	fac_guess = d;
	faf_guess = f;
	fad_guess = h;
}

// Primary base (0x15C bytes): window base whose destructor is 0x100360A0.
struct LoginWndBase_guess {
	virtual ~LoginWndBase_guess();
	unsigned char pad_004_guess[0x16 - 4];
	unsigned char f16_guess;   // +0x16
	unsigned char f17_guess;   // +0x17
	unsigned char pad_018_guess[0x15c - 0x18];
};

struct LoginMsgQueue_guess;
struct LoginMsgIdQueue_guess;

// Interface bases at +0x15C and +0x160.
struct LoginWndIfaceA_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess(bool skip_guess, int a_guess, CXStr t1_guess, CXStr t2_guess, int b_guess);
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess();
	virtual void Slot23_guess(int* value_guess);

	void FlushChat_guess(LoginMsgQueue_guess* queue_guess, int unused_guess);
	void FlushChatIds_guess(LoginMsgIdQueue_guess* queue_guess, int unused_guess);
};

struct LoginWndIfaceB_guess {
	virtual void Slot00_guess();
	virtual void Slot01_guess();
	virtual void Chat_guess(char* text_guess, char* text2_guess, int type_guess, char* name_guess,
		int unused_guess);
};

// Page window base (ctor 0x10035F30, dtor 0x100360A0): the window at 0, interfaces at +0x15C and +0x160.
struct LoginPage_guess : LoginWndBase_guess, LoginWndIfaceA_guess, LoginWndIfaceB_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10035F30 LoginPage_guess::LoginPage_guess
	LoginPage_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x100360A0 ??1LoginPage_guess@@UAE@XZ
	virtual ~LoginPage_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x10035F10 LoginPage_guess::AddPage_guess
	void AddPage_guess(CXWnd* page_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10035BF0 LoginPage_guess::ResetPages_guess
	void ResetPages_guess();
};

// Object at +0x1B4: a window, so its deleting destructor is vtable slot 1 (CXWnd's slot order).
struct LoginWndChildHead_guess {
	virtual unsigned char Slot00_guess();
	virtual ~LoginWndChildHead_guess();
	unsigned char pad_004_guess[0x15c - 4];
};

// Its interface at +0x15C: slot 33 (0x84) is called with no arguments.
struct LoginWndChildIface_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
	virtual void Slot32_guess(); virtual void Slot33_guess();
};

struct LoginChatWnd_guess;
struct AdminWnd_guess;
struct ContextMenu_guess;

// 1000-byte window built by 0x10023B80.
struct LoginWndChild_guess : LoginWndChildHead_guess, LoginWndChildIface_guess {
	unsigned char pad_160_guess[0x3e8 - 0x160];
	// EXTERNAL: TITANIUM_EQMAIN 0x10023B80 LoginWndChild_guess::LoginWndChild_guess
	LoginWndChild_guess(LoginChatWnd_guess* owner_guess);
	~LoginWndChild_guess();
};

// Chat output window: a value at +0x1C0.
struct ChatOutWnd_guess : CXWnd {
	char pad_11c_guess[0x1c0 - 0x11c];
	int f1c0_guess;
};

// Player and room lists: a value at +0x16C.
struct ChatListWnd_guess : CListWnd {
	char pad_140_guess[0x16c - 0x140];
	int f16c_guess;

	void SetF16c_guess(int v_guess) { f16c_guess = v_guess; }
};

struct LoginWndTimer_guess {
	__int64 last_guess;       // +0x00
	__int64 interval_guess;   // +0x08
	LoginWndTimer_guess() : last_guess(0), interval_guess(0) {}
};

// EXTERNAL: TITANIUM_EQMAIN 0x100BB808 ??_7LoginChatWnd_guess@@6BLoginWndBase_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BB748 ??_7LoginChatWnd_guess@@6BLoginWndIfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BB71C ??_7LoginChatWnd_guess@@6BLoginWndIfaceB_guess@@@
struct LoginChatWnd_guess : LoginPage_guess {
	unsigned char pad_164_guess[0x184 - 0x164];
	CXWnd* exit_184_guess;                  // +0x184
	CXWnd* help_188_guess;                  // +0x188
	CXWnd* tech_18c_guess;                  // +0x18C
	CXWnd* servers_190_guess;               // +0x190
	ChatOutWnd_guess* output_194_guess;     // +0x194
	ChatListWnd_guess* players_198_guess;   // +0x198
	ChatListWnd_guess* rooms_19c_guess;     // +0x19C
	CXWnd* banner_1a0_guess;                // +0x1A0
	CXWnd* edit_1a4_guess;                  // +0x1A4
	CXWnd* bannerWnd_1a8_guess;             // +0x1A8
	AdminWnd_guess* f1ac_guess;            // +0x1AC
	CXWnd* options_1b0_guess;               // +0x1B0
	LoginWndChild_guess* child_1b4_guess;   // +0x1B4
	int playerChatColor_guess;              // +0x1B8
	int playerNameColor_guess;              // +0x1BC
	int tellColor_guess;                    // +0x1C0
	int commandColor_guess;                 // +0x1C4
	int systemMessageColor_guess;           // +0x1C8
	int adminChatColor_guess;               // +0x1CC
	int adminNameColor_guess;               // +0x1D0
	int guideChatColor_guess;               // +0x1D4
	int guideNameColor_guess;               // +0x1D8
	unsigned int color_1dc_guess;           // +0x1DC
	unsigned int color_1e0_guess;           // +0x1E0
	int fontSize_guess;                     // +0x1E4
	unsigned int color_1e8_guess;           // +0x1E8
	ContextMenu_guess* f1ec_guess;         // +0x1EC
	int f1f0_guess;                         // +0x1F0
	ContextMenu_guess* f1f4_guess;         // +0x1F4
	int f1f8_guess;                         // +0x1F8
	CXStr str_1fc_guess;                    // +0x1FC
	unsigned char f200_guess;               // +0x200
	unsigned char f201_guess;               // +0x201
	unsigned char f202_guess;               // +0x202
	int f204_guess;                         // +0x204
	int f208_guess;                         // +0x208
	int pad_20c_guess;
	LoginWndTimer_guess timer_guess;        // +0x210
	int offset_220_guess;                   // +0x220

	LoginChatWnd_guess(CXWnd* parent_guess, CXStr name_guess, int arg_guess);
	~LoginChatWnd_guess();
	LoginChatWnd_guess* Delete_guess(unsigned char flags_guess);
	void Activate_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x10024F60 LoginChatWnd_guess::Setup_guess
	void Setup_guess();
	void PrintChat_guess(CXStr text_guess, int color_guess);
	int WndNotification_guess(CXWnd* sender_guess, unsigned int msg_guess, void* data_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100247E0
// Frees the login window's child window when the login window is destroyed.
LoginChatWnd_guess::~LoginChatWnd_guess()
{
	delete child_1b4_guess;
}

// CXStr with one member at 0x10044320 (not in the shared header); the callee takes a CXStr by reference.
struct CXStrAppend_guess : CXStr {
	// EXTERNAL: TITANIUM_EQMAIN 0x10044320 CXStrAppend_guess::Append_guess
	void Append_guess(const CXStr& x_guess);
};

// Record whose string at +8 is appended to the window text.
struct Entry8_guess {
	char pad_000_guess[8];
	CXStr str_guess;   // +8
};

// Object at +0x48 of the holder: slot 63 (0xFC) sets the text, slot 76 (0x130) returns it.
struct Obj48_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
	virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
	virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
	virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
	virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
	virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
	virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
	virtual void Slot56_guess(); virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess();
	virtual void Slot60_guess(); virtual void Slot61_guess(); virtual void Slot62_guess();
	virtual void Slot63_guess(const CXStr& r_guess);
	virtual void Slot64_guess(); virtual void Slot65_guess(); virtual void Slot66_guess(); virtual void Slot67_guess();
	virtual void Slot68_guess(); virtual void Slot69_guess(); virtual void Slot70_guess(); virtual void Slot71_guess();
	virtual void Slot72_guess(); virtual void Slot73_guess(); virtual void Slot74_guess(); virtual void Slot75_guess();
	virtual CXStr Slot76_guess();
};

struct Holder48_guess {
	char pad_000_guess[0x48];
	Obj48_guess* p48_guess;

	void Method_guess(Entry8_guess* e_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10024880
// Adds a login message entry to the target object's accumulated display text.
void Holder48_guess::Method_guess(Entry8_guess* e_guess)
{
	if (e_guess != 0 && p48_guess != 0) {
		CXStr s_guess = p48_guess->Slot76_guess();
		((CXStrAppend_guess*)&s_guess)->Append_guess(e_guess->str_guess);
		p48_guess->Slot63_guess(s_guess);
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10024910
// Resets the login manager while the login state is enabled.
unsigned char LoginState_guess::Update_guess()
{
	if (enabled_guess != 0)
		g_loginManager_guess->Reset_guess();

	return 1;
}

// Polymorphic window slots: slot 57 (0xE4) is called with a CXRect* (hidden return, ret 4).
struct WndSlots_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
	virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
	virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
	virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
	virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
	virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
	virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
	virtual void Slot56_guess(); virtual void Slot57_guess(CXRect* r_guess);
};

struct SliderBar_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x1004D580 SliderBar_guess::IsVisible_guess
	char IsVisible_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x1005D220 SliderBar_guess::Get_guess
	int Get_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x1005D210 SliderBar_guess::Set_guess
	void Set_guess(int v_guess);
};

// Poll window: slider at 0x1A0, child window at 0x1A8, 64-bit tick state at 0x210 and 0x218, offset at 0x220.
struct TickPoll_guess : CXWnd {
	char pad_11c_guess[0x1a0 - 0x11c];
	SliderBar_guess* slider_1a0_guess;
	char pad_1a4_guess[0x1a8 - 0x1a4];
	CXWnd* wnd_1a8_guess;
	char pad_1ac_guess[0x210 - 0x1ac];
	__int64 last_210_guess;
	__int64 interval_218_guess;
	int offset_220_guess;

	// EXTERNAL: TITANIUM_EQMAIN 0x1004D580 TickPoll_guess::IsVisible_guess
	char IsVisible_guess();
	void Poll_guess();
};

struct Holder50_guess {
	char pad_000_guess[0x5d];
	unsigned char f5d_guess;
};

struct Frame50_guess {
	char pad_000_guess[0x50];
	Holder50_guess* p50_guess;

	void Stop_guess(int a_guess, int b_guess, CXStr c_guess, int d_guess, CXStr e_guess, int f_guess);
};

// Sub-object at +0x15C of the object held at +0xA8: slot 31 (0x7C) is called with no arguments.
struct SubVt_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
};

struct OuterBase_guess {
	virtual void V00_guess();
	char pad_004_guess[0x15c - 4];
};

// SubVt_guess is the second base, at +0x15C.
struct Outer_guess : OuterBase_guess, SubVt_guess {

	// EXTERNAL: TITANIUM_EQMAIN 0x100317C0 Outer_guess::Func317_guess
	void Func317_guess(int v_guess);
};

struct Refresh_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10016F40 Refresh_guess::Run_guess
	void Run_guess();
};

struct MgrA_guess {
	char pad_000_guess[0x2e0];
	Refresh_guess refresh_2e0_guess;
};

struct PoolA_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10015720 PoolA_guess::Find_guess
	SubVt_guess* Find_guess(CXStr name_guess);   /* by value: the callee destroys it (ret 4) */
	// EXTERNAL: TITANIUM_EQMAIN 0x10014B70 PoolA_guess::Center_guess
	void Center_guess(LoginWndChildIface_guess* obj_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x100147D0 PoolA_guess::Exit_guess
	void Exit_guess(LoginWndIfaceA_guess* cb_guess, int id_guess, CXStr a_guess, CXStr b_guess,
		CXStr c_guess, int d_guess, int e_guess, int f_guess, int flag_guess);
};

struct Poll2_guess {
	char pad_000_guess[0xa8];
	Outer_guess* obj_a8_guess;

	void Frame_guess(int msg_guess, int a_guess, int b_guess, int c_guess);
};

// Window that can report focus (FUN_1004C790 compares the manager's focus window with this).
struct FocusWnd_guess : CXWnd {
	// EXTERNAL: TITANIUM_EQMAIN 0x1004C790 FocusWnd_guess::HasFocus_guess
	bool HasFocus_guess();
};

// Sub-object at +0x15C of the object held at +0x58: slot 35 (0x8C) returns a flag.
struct SubVt35_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
	virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess();
	virtual bool Slot35_guess();
	virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
	virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
	virtual void Slot44_guess(); virtual void Slot45_guess();
	virtual int Slot46_guess(int msg_guess);
};

struct Outer58_guess : OuterBase_guess, SubVt35_guess {
};

struct FocusBase_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10035EC0 FocusBase_guess::Handle_guess
	bool Handle_guess(int msg_guess);
};

// Edit-focus keeper: edit window at +0x48, owner at +0x58, pending flag at +0xA5.
struct FocusKeeper_guess : FocusBase_guess {
	char pad_000_guess[0x48];
	FocusWnd_guess* wnd_48_guess;
	char pad_04c_guess[0x58 - 0x4c];
	Outer58_guess* obj_58_guess;
	char pad_05c_guess[0xa5 - 0x5c];
	unsigned char fa5_guess;

	void Frame_guess(int msg_guess);
};

#define g_mgrA_guess EQ_GLOBAL(MgrA_guess*, 0x100F108C)
#define g_poolA_guess EQ_GLOBAL(PoolA_guess*, 0x100F1090)

// FUNCTION: TITANIUM_EQMAIN 0x10024A00
// Advances the visible slider two units left per interval, wrapping to the linked window's width.
void TickPoll_guess::Poll_guess() {
	if (IsVisible_guess() && slider_1a0_guess && slider_1a0_guess->IsVisible_guess()) {
		int now_guess = (int)GetTickCount();
		if ((__int64)now_guess - last_210_guess > interval_218_guess) {
			last_210_guess = now_guess;
			int v_guess = slider_1a0_guess->Get_guess();
			if (offset_220_guess + v_guess < 0) {
				int w_guess = 0;
				if (wnd_1a8_guess) {
					CXRect r_guess;
					((WndSlots_guess*)wnd_1a8_guess)->Slot57_guess(&r_guess);
					w_guess = r_guess.right - r_guess.left;
				}
				slider_1a0_guess->Set_guess(w_guess);
			} else {
				slider_1a0_guess->Set_guess(v_guess - 2);
			}
		}
	}
	CXWnd::OnProcessFrame();
}

// FUNCTION: TITANIUM_EQMAIN 0x10024AD0
// Requests that the wrapped object stop by setting its stopped flag.
void Frame50_guess::Stop_guess(int a_guess, int b_guess, CXStr c_guess, int d_guess, CXStr e_guess, int f_guess) {
	if (p50_guess != 0) {
		p50_guess->f5d_guess = 1;
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10024B40
// On frame event 3, refreshes the login manager and activates the poll window.
void Poll2_guess::Frame_guess(int msg_guess, int a_guess, int b_guess, int c_guess) {
	if (msg_guess == 3) {
		g_mgrA_guess->refresh_2e0_guess.Run_guess();
		if (obj_a8_guess == 0) {
			SubVt_guess* r_guess = g_poolA_guess->Find_guess(CXStr("poll"));
			if (r_guess != 0) {
				obj_a8_guess = static_cast<Outer_guess*>(r_guess);
			}
		}
		if (obj_a8_guess != 0) {
			obj_a8_guess->Func317_guess(1);
			obj_a8_guess->Slot31_guess();
		}
	}
}

// CXStr's compare member at 0x100450D0 (not in the shared header): this is the temporary, the argument is a CXStr&.
struct CXStrCmp_guess : CXStr {
	// EXTERNAL: TITANIUM_EQMAIN 0x100450D0 CXStrCmp_guess::Cmp_guess
	int Cmp_guess(const CXStr& other_guess, int nocase_guess);
};

// Object at +0x1A4 with a vtable: slot 63 (0xFC) takes a CXStr* output.
struct FieldVt_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
	virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
	virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
	virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
	virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
	virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
	virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
	virtual void Slot56_guess(); virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess();
	virtual void Slot60_guess(); virtual void Slot61_guess(); virtual void Slot62_guess();
	virtual void Slot63_guess(CXStr* out_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10024930
// Keeps keyboard focus on its child window and clears that window's text after focus returns.
void FocusKeeper_guess::Frame_guess(int msg_guess) {
	if (msg_guess != 15 && wnd_48_guess != 0 && !wnd_48_guess->HasFocus_guess()) {
		if (obj_58_guess == 0 || !obj_58_guess->Slot35_guess())
			wnd_48_guess->SetFocus();
	}
	if (fa5_guess != 0 && wnd_48_guess != 0 && wnd_48_guess->HasFocus_guess()) {
		fa5_guess = 0;
		CXStr s_guess;
		((FieldVt_guess*)wnd_48_guess)->Slot63_guess(&s_guess);
	}
	FocusBase_guess::Handle_guess(msg_guess);
}

// Login list window: list at +0x38, string-holder object at +0x1A4, flag at +0x201.
struct ServerSel_guess {
	char pad_000_guess[0x38];
	CListWnd* list_38_guess;
	char pad_03c_guess[0x1a4 - 0x3c];
	FieldVt_guess* obj_1a4_guess;
	char pad_1a8_guess[0x201 - 0x1a8];
	unsigned char f201_guess;

	void RemoveLine_guess(const char* name_guess, int a_guess, int b_guess, int c_guess);
	void Refresh_guess();
};

#define g_stringTable_guess EQ_GLOBAL(StringTable, 0x100F10C0)

// FUNCTION: TITANIUM_EQMAIN 0x10024BC0
// Attempts to remove the named server-list row, comparing names without regard to case.
void ServerSel_guess::RemoveLine_guess(const char* name_guess, int a_guess, int b_guess, int c_guess) {
	if (name_guess != 0 && list_38_guess != 0) {
		CXStr key_guess(name_guess);
		int count_guess = list_38_guess->ItemsCount;
		for (int i_guess = 0; i_guess < count_guess; i_guess++) {
			CXStr tmp_guess = list_38_guess->GetItemText(count_guess, 0);
			if (!((CXStrCmp_guess*)&tmp_guess)->Cmp_guess(key_guess, 1)) {
				list_38_guess->RemoveLine(i_guess);
				return;
			}
		}
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10024CB0
// Displays the localized server-selection message from string table id 0x1781.
void ServerSel_guess::Refresh_guess() {
	bool found_guess = false;
	CXStr msg_guess(g_stringTable_guess.getString(0x1781, &found_guess));
	if (found_guess) {
		obj_1a4_guess->Slot63_guess(&msg_guess);
		f201_guess = 1;
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10024D50
// Clears the login state's message display.
void LoginState_guess::Clear_guess()
{
	if (stml_guess != 0) {
		stml_guess->SetSTMLText(CXStr(""), true, 0);
		((StmlWndSlots_guess*)stml_guess)->Clear_guess();
		StmlWndSlots_guess* w_guess = (StmlWndSlots_guess*)stml_guess;
		w_guess->Slot64_guess(w_guess->f108_guess);
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10024600
CXStr Concat1_guess(const char* a_guess, const CXStr& b_guess)
{
	CXStr t_guess(a_guess);
	((CXStrAppend_guess*)&t_guess)->Append_guess(b_guess);
	return t_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x100246A0
CXStr Concat2_guess(const CXStr& a_guess, const char* b_guess)
{
	CXStr r_guess(a_guess);
	((CXStrAppend_guess*)&r_guess)->Append_guess(CXStr(b_guess));
	return r_guess;
}

// EXTERNAL: TITANIUM_EQMAIN 0x10061C40 ColorTag_guess
CXStr __cdecl ColorTag_guess(unsigned int color_guess);

// Prints one chat line: the colour tag, the text and a line break are appended to the output STML
// window; the window is scrolled to the end when it was already there.
// FUNCTION: TITANIUM_EQMAIN 0x10024DB0
// Adds a colored line to the login chat output, scrolling to the bottom when already there.
// @early-stop: budget, diff ndiff=14, first-diff shape
void LoginChatWnd_guess::PrintChat_guess(CXStr text_guess, int color_guess)
{
	CXStr line_guess;
	bool atEnd_guess = true;
	if (output_194_guess != 0) {
		if (((StmlWndSlots_guess*)output_194_guess)->f10c_guess !=
			((StmlWndSlots_guess*)output_194_guess)->f108_guess)
			atEnd_guess = false;
		line_guess = Concat2_guess(Concat1_guess(EQ_ARRAY(char, 0x100BB938), ColorTag_guess(color_guess)),
			EQ_ARRAY(char, 0x100BB934));
		((CXStrAppend_guess*)&line_guess)->Append_guess(text_guess);
		line_guess += EQ_ARRAY(char, 0x100BB928);
		((StmlWndSlots_guess*)output_194_guess)->AppendSTML(line_guess);
		if (atEnd_guess == true) {
			((StmlWndSlots_guess*)output_194_guess)->Slot64_guess(
				((StmlWndSlots_guess*)output_194_guess)->f108_guess);
		}
	}
}

// The UI template loader and the window-title menu registry.
struct CharSelectData_guess;

struct VirtualB_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10059D80 VirtualB_guess::FindTemplate_guess
	CharSelectData_guess* FindTemplate_guess(const CXStr& name_guess);
};

#define g_virtualB_guess EQ_GLOBAL(VirtualB_guess*, 0x102E2874)

// Menu rectangle passed by reference to the context menu constructor.
struct ContextMenuRect_guess {
	int left_guess;
	int top_guess;
	int right_guess;
	int bottom_guess;
	ContextMenuRect_guess(int left, int top, int right, int bottom)
		: left_guess(left), top_guess(top), right_guess(right), bottom_guess(bottom) {}
};

// Context menu: slot 61 (0xF4) sets the draw template.
struct ContextMenuSlots_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
	virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
	virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
	virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
	virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
	virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
	virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
	virtual void Slot56_guess(); virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess();
	virtual void Slot60_guess();
	virtual void SetTemplate_guess(CharSelectData_guess* template_guess);
};

struct ContextMenu_guess : ContextMenuSlots_guess {
	char pad_004_guess[0x1a8 - 4];
	// EXTERNAL: TITANIUM_EQMAIN 0x100518B0 ContextMenu_guess::ContextMenu_guess
	ContextMenu_guess(int x_guess, int y_guess, const ContextMenuRect_guess& rect_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10051AC0 ContextMenu_guess::AddItem_guess
	int AddItem_guess(const CXStr& text_guess, int id_guess, int checked_guess, int color_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10051C30 ContextMenu_guess::AddSeparator_guess
	void AddSeparator_guess();
};

struct MenuRegistry_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x100509A0 MenuRegistry_guess::Register_guess
	int Register_guess(ContextMenu_guess* menu_guess);
};

#define g_menuRegistry_guess EQ_GLOBAL(MenuRegistry_guess*, 0x102E27F0)

// Builds the login window's two right-click menus (chat output and input) and registers them.
// FUNCTION: TITANIUM_EQMAIN 0x10024F60
// Builds the login window's two context menus and registers them with the menu manager.
void LoginChatWnd_guess::Setup_guess()
{
	if (g_menuRegistry_guess == 0)
		return;

	f1ec_guess = 0;
	f1f4_guess = 0;
	CharSelectData_guess* template_guess;
	{
		CXStr name_guess("WDT_EQLS_Def_NoFrame");
		template_guess = g_virtualB_guess->FindTemplate_guess(name_guess);
	}

	f1ec_guess = new ContextMenu_guess(0, 0, ContextMenuRect_guess(0, 0, 0x32, 10));
	f1ec_guess->SetTemplate_guess(template_guess);
	f1ec_guess->AddItem_guess(g_stringTable_guess.getString(0x1391, 0), 0x1391, 0, -1);
	f1ec_guess->AddSeparator_guess();
	f1ec_guess->AddItem_guess(g_stringTable_guess.getString(0x17a8, 0), 0x17a8, 0, -1);
	f1ec_guess->AddSeparator_guess();
	f1ec_guess->AddItem_guess(g_stringTable_guess.getString(0x13d8, 0), 0x13d8, 0, -1);
	f1ec_guess->AddSeparator_guess();
	f1ec_guess->AddItem_guess(g_stringTable_guess.getString(0x13db, 0), 0x13db, 0, -1);

	f1f4_guess = new ContextMenu_guess(0, 0, ContextMenuRect_guess(0, 0, 0x32, 10));
	f1f4_guess->SetTemplate_guess(template_guess);
	f1f4_guess->AddItem_guess(g_stringTable_guess.getString(0x1389, 0), 0x1389, 0, -1);
	f1f4_guess->AddSeparator_guess();
	f1f4_guess->AddItem_guess(g_stringTable_guess.getString(0x138a, 0), 0x138a, 0, -1);
	f1f4_guess->AddSeparator_guess();
	{
		CXStr text_guess(g_stringTable_guess.getString(0x17a8, 0));
		f1f4_guess->AddItem_guess(text_guess, 0x17a8, 0, -1);
	}

	f1f0_guess = g_menuRegistry_guess->Register_guess(f1ec_guess);
	f1f8_guess = g_menuRegistry_guess->Register_guess(f1f4_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10025DE0
// Returns the constant 3 for the palette loader; its game meaning is unknown.
int Constant3_guess()
{
	return 3;
}

// One node of the cursor list: a value at +0, the links at +4 and +8.
struct QueueNode_guess {
	char pad_000_guess[4];
	QueueNode_guess* f4_guess;
	QueueNode_guess* f8_guess;
};

// List cursor: the head at +4, the current node at +8, the two look-ahead nodes at +0xC and +0x10.
struct Queue_guess {
	char pad_000_guess[4];
	QueueNode_guess* f4_guess;
	QueueNode_guess* f8_guess;
	QueueNode_guess* fc_guess;
	QueueNode_guess* f10_guess;

	// EXTERNAL: TITANIUM_EQMAIN 0x10009FF0 Queue_guess::Step_guess
	QueueNode_guess* Step_guess();
	QueueNode_guess* Pop_guess();
	QueueNode_guess* First_guess()
	{
		f8_guess = f4_guess;
		f10_guess = f8_guess ? f8_guess->f8_guess : 0;
		fc_guess = 0;
		return f8_guess;
	}
};

// FUNCTION: TITANIUM_EQMAIN 0x10025DF0
// Removes the next node from the queue and advances the read cursor.
QueueNode_guess* Queue_guess::Pop_guess()
{
	QueueNode_guess* r = 0;
	if (f8_guess != 0) {
		if (f8_guess->f8_guess != 0)
			r = f8_guess->f8_guess;
		fc_guess = f8_guess;
		f8_guess = f8_guess->f8_guess;
		f10_guess = f8_guess != 0 ? f8_guess->f8_guess : 0;
		return r;
	}
	QueueNode_guess* n = f10_guess;
	if (n != 0) {
		f8_guess = n;
		f10_guess = n->f8_guess;
		fc_guess = f8_guess->f4_guess;
		r = n;
	}
	return r;
}

// Owner with a cursor at +0x188 and an active flag at +0x1a0.
struct ListOwner_guess {
	char pad_000_guess[0x188];
	Queue_guess cursor_188_guess;
	char pad_19c_guess[0x1a0 - 0x19c];
	unsigned char f1a0_guess;

	QueueNode_guess* Reset_guess();
	QueueNode_guess* Next_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10025E50
// Restarts the list traversal at the first node, or advances the queued cursor otherwise.
QueueNode_guess* ListOwner_guess::Reset_guess()
{
	if (f1a0_guess != 0) {
		f1a0_guess = 0;
		return cursor_188_guess.First_guess();
	}
	return cursor_188_guess.Pop_guess();
}

// FUNCTION: TITANIUM_EQMAIN 0x10025EA0
// Advances the owner's list traversal to the next node.
QueueNode_guess* ListOwner_guess::Next_guess()
{
	if (f1a0_guess != 0)
		return 0;
	return cursor_188_guess.Step_guess();
}

struct ColorPick_guess {
	unsigned int Color_guess(unsigned int idx);
};

// FUNCTION: TITANIUM_EQMAIN 0x10025A90
// Returns the hard-coded palette color for an index; unmapped indices are white.
unsigned int ColorPick_guess::Color_guess(unsigned int idx)
{
	unsigned int c = 0xffffffff;
	switch (idx) {
	case 0: c = 0xff98ba7a; break;
	case 2: c = 0xff8aa3ff; break;
	case 3: c = 0xff94dbf5; break;
	case 4: c = 0xffe46b1b; break;
	case 5: c = 0xfff74e35; break;
	case 6: c = 0xff00f000; break;
	case 8: c = 0xff03d0ff; break;
	case 1: case 7: c = 0xffffffff; break;
	}
	return c;
}

// List node: CXStr at +0, next at +4, prev at +8.
struct ListNode_guess {
	CXStr str_guess;
	ListNode_guess* next_guess;
	ListNode_guess* prev_guess;
};

// Cursor over the node list: head +0x1A8, cursor +0x1B0, next +0x1B4, prev +0x1B8, count +0x1BC.
struct ListCursor_guess {
	char pad_000_guess[0x1a8];
	ListNode_guess* head_guess;
	char pad_1ac_guess[0x1b0 - 0x1ac];
	ListNode_guess* cur_1b0_guess;
	ListNode_guess* next_1b4_guess;
	ListNode_guess* prev_1b8_guess;
	int count_guess;

	CXStr At_guess(int n);
};

// FUNCTION: TITANIUM_EQMAIN 0x10025EC0
// Returns the string at a list index and moves the cursor to that node.
CXStr ListCursor_guess::At_guess(int n)
{
	CXStr r;
	if (n >= 0 && n < count_guess) {
		cur_1b0_guess = head_guess;
		prev_1b8_guess = 0;
		next_1b4_guess = head_guess ? head_guess->next_guess : 0;
		r = head_guess->str_guess;
		if (n > 0) {
			do {
				ListNode_guess* node = 0;
				if (cur_1b0_guess != 0) {
					if (cur_1b0_guess->next_guess != 0) {
						node = cur_1b0_guess->next_guess;
					}
					prev_1b8_guess = cur_1b0_guess;
					cur_1b0_guess = cur_1b0_guess->next_guess;
					next_1b4_guess = cur_1b0_guess != 0 ? cur_1b0_guess->next_guess : 0;
				} else {
					ListNode_guess* nx = next_1b4_guess;
					if (nx != 0) {
						cur_1b0_guess = nx;
						prev_1b8_guess = nx->prev_guess;
						ListNode_guess* after = nx->next_guess;
						node = nx;
						next_1b4_guess = after;
					}
				}
				r = node->str_guess;
				n--;
			} while (n != 0);
		}
	}
	return r;
}

// Scalar deleting destructor (vtable 0x100BB808 slot 1): destroys the window and frees it when bit 0 is set.
// FUNCTION: TITANIUM_EQMAIN 0x10026010
// Destroys the login window and frees its storage when requested.
LoginChatWnd_guess* LoginChatWnd_guess::Delete_guess(unsigned char flags_guess)
{
	this->LoginChatWnd_guess::~LoginChatWnd_guess();
	if (flags_guess & 1) {
		operator delete(this);
	}
	return this;
}

// Control object at this+0x44 / +0x4c: slots 48 (enable-like, two ints) and 63 (one CXStr*).
struct CtlSlots_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
	virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
	virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
	virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
	virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
	virtual void Slot48_guess(int a_guess, int b_guess);
	virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess(); virtual void Slot52_guess();
	virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess(); virtual void Slot56_guess();
	virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess(); virtual void Slot60_guess();
	virtual void Slot61_guess(); virtual void Slot62_guess();
	virtual void Slot63_guess(const CXStr* s_guess);

	// EXTERNAL: TITANIUM_EQMAIN 0x1005D230 CtlSlots_guess::GetIndex_guess
	unsigned int GetIndex_guess();
};

// The login window's primary vtable: slot 56 (0xE0) returns the window's clip rectangle.
struct LoginWndVt_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
	virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
	virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
	virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
	virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
	virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
	virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
	virtual CXRect Slot56_guess();
};

// The window created for an admin login: a window with the login page's attribute block near +0x9C and
// the copied button attributes at +0x158; 0x180 bytes, built by 0x1006A500.
struct AdminWnd_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
	virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
	virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
	virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
	virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
	virtual void Slot48_guess(unsigned char a_guess, unsigned char b_guess);
	virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess(); virtual void Slot52_guess();
	virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess(); virtual void Slot56_guess();
	virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess(); virtual void Slot60_guess();
	virtual void Slot61_guess(int value_guess); virtual void Slot62_guess();
	virtual void Slot63_guess(const CXStr* text_guess);

	unsigned char pad_004_guess[0x61 - 4];
	unsigned char f61_guess;                // +0x61
	unsigned char pad_062_guess[0x64 - 0x62];
	unsigned int WindowStyle_guess;         // +0x64
	unsigned char pad_068_guess[0x7c - 0x68];
	int f7c_guess;                          // +0x7C
	unsigned char pad_080_guess[0x9c - 0x80];
	int f9c_guess;                          // +0x9C
	int fa0_guess;                          // +0xA0
	int fa4_guess;                          // +0xA4
	int fa8_guess;                          // +0xA8
	unsigned char fac_guess;                // +0xAC
	unsigned char fad_guess;                // +0xAD
	unsigned char fae_guess;                // +0xAE
	unsigned char faf_guess;                // +0xAF
	unsigned char pad_b0_guess[0xc8 - 0xb0];
	int fc8_guess;                          // +0xC8
	unsigned char pad_0cc_guess[0x158 - 0xcc];
	int f158_guess;                         // +0x158
	int f15c_guess;                         // +0x15C
	int f160_guess;                         // +0x160
	int f164_guess;                         // +0x164
	int f168_guess;                         // +0x168
	int f16c_guess;                         // +0x16C
	int f170_guess;                         // +0x170
	int f174_guess;                         // +0x174
	int f178_guess;                         // +0x178
	int f17c_guess;                         // +0x17C

	// EXTERNAL: TITANIUM_EQMAIN 0x1006A500 AdminWnd_guess::AdminWnd_guess
	AdminWnd_guess(LoginChatWnd_guess* owner_guess, int arg_guess, const CXRect& rect_guess);
};

// Brings the login window up: resets the page list, refreshes the server status and the chat pane, starts
// the login when there is no live connection, and builds the admin window from the exit button's template.
// FUNCTION: TITANIUM_EQMAIN 0x10026030
// Activates the main login window: resets pages, starts login if disconnected, shows the admin or patch window.
// @early-stop: budget, structural ndiff=135, first-diff eh_state
void LoginChatWnd_guess::Activate_guess()
{
	ResetPages_guess();
	f208_guess = 0;
	if (bannerWnd_1a8_guess != 0)
		((CtlSlots_guess*)bannerWnd_1a8_guess)->Slot48_guess(0, 1);
	f201_guess = 0;
	if (f200_guess != 0) {
		((ServerSel_guess*)this)->Refresh_guess();
		((LoginState_guess*)this)->Clear_guess();
	}
	if (edit_1a4_guess != 0)
		edit_1a4_guess->SetFocus();
	if (g_loginState_guess == 0 || g_loginState_guess->GetStatus_guess() != 1)
		g_loginManager_guess->StartLogin_guess();
	LoginWndIfaceA_guess* iface_guess = (LoginWndIfaceA_guess*)this;
	iface_guess->Slot23_guess(g_loginManager_guess->Get24c_guess());
	f200_guess = 1;
	if (f1ac_guess == 0) {
		if (g_loginManager_guess->f2dd_guess != 0 && exit_184_guess != 0) {
			CXRect rect_guess = ((LoginWndVt_guess*)this)->Slot56_guess();
			rect_guess.left = 0;
			rect_guess.right = 0x73;
			rect_guess.top = 0;
			rect_guess.bottom = 0x1f;
			f1ac_guess = new AdminWnd_guess(this, 0, rect_guess);
			((LoginState_guess*)f1ac_guess)->SetFields_guess(0x73, 0, 0, 1, 0, 0, 0x1f, 1);
			f1ac_guess->WindowStyle_guess |= 0x180;
			f1ac_guess->f61_guess = 1;
			f1ac_guess->f158_guess = ((AdminWnd_guess*)exit_184_guess)->f158_guess;
			f1ac_guess->f15c_guess = ((AdminWnd_guess*)exit_184_guess)->f15c_guess;
			f1ac_guess->f160_guess = ((AdminWnd_guess*)exit_184_guess)->f160_guess;
			f1ac_guess->f168_guess = ((AdminWnd_guess*)exit_184_guess)->f168_guess;
			f1ac_guess->f164_guess = ((AdminWnd_guess*)exit_184_guess)->f164_guess;
			f1ac_guess->f16c_guess = ((AdminWnd_guess*)exit_184_guess)->f16c_guess;
			f1ac_guess->f170_guess = ((AdminWnd_guess*)exit_184_guess)->f170_guess;
			f1ac_guess->f174_guess = ((AdminWnd_guess*)exit_184_guess)->f174_guess;
			f1ac_guess->f17c_guess = ((AdminWnd_guess*)exit_184_guess)->f17c_guess;
			f1ac_guess->f178_guess = ((AdminWnd_guess*)exit_184_guess)->f178_guess;
			f1ac_guess->Slot61_guess(((AdminWnd_guess*)exit_184_guess)->fc8_guess);
			f1ac_guess->f7c_guess = ((AdminWnd_guess*)exit_184_guess)->f7c_guess;
			f1ac_guess->WindowStyle_guess |= 0x40400;
			{
				CXStr admin_guess("Admin");
				f1ac_guess->Slot63_guess(&admin_guess);
			}
			bool found_guess = false;
			CXStr msg_guess(g_stringTable_guess.getString(0xdf7f, &found_guess));
			if (found_guess)
				f1ac_guess->Slot63_guess(&msg_guess);
			f1ac_guess->Slot48_guess(1, 1);
		}
	} else {
		f1ac_guess->Slot48_guess(g_loginManager_guess->f2dd_guess, 1);
	}
	if (g_loginManager_guess->f318_guess != 0) {
		g_loginManager_guess->f318_guess = 0;
		g_poolA_guess->Exit_guess(iface_guess, 0x17a5, "patch",
			EQ_ARRAY(char, 0x100BBA18), EQ_ARRAY(char, 0x100BBA1C), 1, 0, 0, -1);
	}
}

struct ServerSelect_guess {
	char pad_000_guess[0x44];
	CtlSlots_guess* a44_guess;
	char pad_048_guess[4];
	CtlSlots_guess* a4c_guess;
	char pad_050_guess[0xc4 - 0x50];
	unsigned int fc4_guess;

	void SetPending_guess(const CXStr* s_guess);
};

inline int StrLength_guess(const CXStr* s_guess)
{
	return s_guess->Ptr ? s_guess->Ptr->length : 0;
}

struct LoginText_guess {
	void FixTags_guess(const char* key_guess, char* text_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x100256E0
// Strips angle brackets from a chat line when the sender's name is not in the login name list.
void LoginText_guess::FixTags_guess(const char* key_guess, char* text_guess)
{
	if (g_loginManager_guess->Get_guess(CXStr(key_guess)) < 1) {
		while (text_guess != 0 && *text_guess != 0) {
			if (*text_guess == '<' || *text_guess == '>') {
				int n_guess = (int)strlen(text_guess) - 1;
				memcpy(text_guess, text_guess + 1, n_guess);
				text_guess[n_guess] = 0;
			} else {
				text_guess++;
			}
		}
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x100269F0
// Sets or clears the pending server name in the server-select list and enables the related controls.
void ServerSelect_guess::SetPending_guess(const CXStr* s_guess)
{
	if (a44_guess != 0) {
		if (StrLength_guess(s_guess) == 0) {
			if (a4c_guess != 0)
				a4c_guess->Slot48_guess(0, 1);
			a44_guess->Slot48_guess(0, 1);
			fc4_guess = 0;
			return;
		}
		a44_guess->Slot63_guess(s_guess);
		fc4_guess = a44_guess->GetIndex_guess();
		a44_guess->Slot48_guess(1, 1);
		if (a4c_guess != 0)
			a4c_guess->Slot48_guess(1, 1);
	}
}

// Holder of a text window at +0x1A4 and the pending string at +0x1FC.
struct LoginTextWnd_guess {
	char pad_000_guess[0x1a4];
	Obj48_guess* text_1a4_guess;
	char pad_1a8_guess[0x1fc - 0x1a8];
	CXStr str_1fc_guess;

	void Detach_guess();
	void Echo_guess();
	void Reject_guess();
	void Report_guess();
	void Accept_guess();
	void Flush_guess();
};

// Pointer array with its count at +0 and data at +4; a bad index throws (0x10003550).
struct FontArray_guess {
	int count_guess;
	void** data_guess;

	// EXTERNAL: TITANIUM_EQMAIN 0x10003550 FontArray_guess::Fail_guess
	__declspec(noreturn) void Fail_guess();
	void*& At_guess(int i)
	{
		if (i < count_guess && i >= 0 && data_guess)
			return data_guess[i];
		Fail_guess();
	}
};

// Object at 0x102E286C: the font list at +0xF4.
struct FontOwner_guess {
	char pad_000_guess[0xf4];
	FontArray_guess fonts_guess;
};
#define g_fontOwner_guess EQ_GLOBAL(FontOwner_guess*, 0x102E286C)

// Settings store at 0x100F96A8.
struct IniStore_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x1001C180 IniStore_guess::PutInt_guess
	bool PutInt_guess(CXStr section_guess, CXStr key_guess, int value_guess, bool replace_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x1001B720 IniStore_guess::GetInt_guess
	int GetInt_guess(CXStr section_guess, CXStr key_guess, CXStr default_guess, bool add_guess);
};

// CXStr built from an int: its constructor formats the value (0x10043AD0).
struct CXStrInt_guess : CXStr {
	// EXTERNAL: TITANIUM_EQMAIN 0x10043AD0 CXStrInt_guess::CXStrInt_guess
	CXStrInt_guess(int value_guess, int width_guess, int radix_guess);
};
#define g_iniStore_guess EQ_GLOBAL(IniStore_guess, 0x100F96A8)

// Child windows: slot 62 (0xF8) takes the font.
struct FontVt_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
	virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
	virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
	virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
	virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
	virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
	virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
	virtual void Slot56_guess(); virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess();
	virtual void Slot60_guess(); virtual void Slot61_guess();
	virtual void SetFont_guess(void* font_guess);
};

// Chat options: two text windows at +0x194 and +0x1A4, the font index at +0x1E4.
struct ChatFont_guess {
	char pad_000_guess[0x194];
	FontVt_guess* wnd_194_guess;
	char pad_198_guess[0x1a4 - 0x198];
	FontVt_guess* wnd_1a4_guess;
	char pad_1a8_guess[0x1b8 - 0x1a8];
	int playerChatColor_guess;   // +0x1B8
	int playerNameColor_guess;   // +0x1BC
	int tellColor_guess;         // +0x1C0
	int commandColor_guess;      // +0x1C4
	int systemMessageColor_guess; // +0x1C8
	int adminChatColor_guess;    // +0x1CC
	int adminNameColor_guess;    // +0x1D0
	int guideChatColor_guess;    // +0x1D4
	int guideNameColor_guess;    // +0x1D8
	char pad_1dc_guess[0x1e4 - 0x1dc];
	int fontSize_guess;

	void SetFontSize_guess(int size_guess);
	int LoadFontSize_guess();
	void SetColor_guess(int which_guess, int color_guess);
	int LoadColor_guess(int which_guess);
};

// FUNCTION: TITANIUM_EQMAIN 0x10025760
// Loads one chat color from CHAT_OPTIONS by index, using the per-type built-in default when absent.
int ChatFont_guess::LoadColor_guess(int which_guess)
{
	char buf_guess[32];
	int r_guess = -1;
	switch (which_guess) {
	case 0:
		_itoa(0xff98ba7a, buf_guess, 10);
		r_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "PlayerChatColor", buf_guess, true);
		break;
	case 1:
		_itoa(-1, buf_guess, 10);
		r_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "PlayerNameColor", buf_guess, true);
		break;
	case 2:
		_itoa(0xff8aa3ff, buf_guess, 10);
		r_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "GuideChatColor", buf_guess, true);
		break;
	case 3:
		_itoa(0xff94dbf5, buf_guess, 10);
		r_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "GuideNameColor", buf_guess, true);
		break;
	case 4:
		_itoa(0xffe46b1b, buf_guess, 10);
		r_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "AdminChatColor", buf_guess, true);
		break;
	case 5:
		_itoa(0xfff74e35, buf_guess, 10);
		r_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "AdminNameColor", buf_guess, true);
		break;
	case 6:
		_itoa(0xff00f000, buf_guess, 10);
		r_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "TellColor", buf_guess, true);
		break;
	case 8:
		_itoa(0xff03d0ff, buf_guess, 10);
		r_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "CommandColor", buf_guess, true);
		break;
	case 7:
		_itoa(-1, buf_guess, 10);
		r_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "SystemMessageColor", buf_guess, true);
		break;
	}
	return r_guess;
}

// Stores one chat color and saves it under CHAT_OPTIONS.
// FUNCTION: TITANIUM_EQMAIN 0x10025B10
// Stores one chat color in the window and saves it back under CHAT_OPTIONS.
void ChatFont_guess::SetColor_guess(int which_guess, int color_guess)
{
	switch (which_guess) {
	case 0:
		playerChatColor_guess = color_guess;
		g_iniStore_guess.PutInt_guess("CHAT_OPTIONS", "PlayerChatColor", color_guess, true);
		break;
	case 1:
		playerNameColor_guess = color_guess;
		g_iniStore_guess.PutInt_guess("CHAT_OPTIONS", "PlayerNameColor", color_guess, true);
		break;
	case 2:
		guideChatColor_guess = color_guess;
		g_iniStore_guess.PutInt_guess("CHAT_OPTIONS", "GuideChatColor", color_guess, true);
		break;
	case 3:
		guideNameColor_guess = color_guess;
		g_iniStore_guess.PutInt_guess("CHAT_OPTIONS", "GuideNameColor", color_guess, true);
		break;
	case 4:
		adminChatColor_guess = color_guess;
		g_iniStore_guess.PutInt_guess("CHAT_OPTIONS", "AdminChatColor", color_guess, true);
		break;
	case 5:
		adminNameColor_guess = color_guess;
		g_iniStore_guess.PutInt_guess("CHAT_OPTIONS", "AdminNameColor", color_guess, true);
		break;
	case 6:
		tellColor_guess = color_guess;
		g_iniStore_guess.PutInt_guess("CHAT_OPTIONS", "TellColor", color_guess, true);
		break;
	case 8:
		commandColor_guess = color_guess;
		g_iniStore_guess.PutInt_guess("CHAT_OPTIONS", "CommandColor", color_guess, true);
		break;
	case 7:
		systemMessageColor_guess = color_guess;
		g_iniStore_guess.PutInt_guess("CHAT_OPTIONS", "SystemMessageColor", color_guess, true);
		break;
	}
}

// Reads the saved font size, the current one as default.
// FUNCTION: TITANIUM_EQMAIN 0x10025D10
// Loads the chat font size from CHAT_OPTIONS, defaulting to the window's current size.
int ChatFont_guess::LoadFontSize_guess()
{
	CXStrInt_guess def_guess(fontSize_guess, -1, 0x20);
	return g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "FontSize", def_guess, true);
}

// FUNCTION: TITANIUM_EQMAIN 0x100274D0
// Applies a new chat font size to both chat text windows and saves it under CHAT_OPTIONS.
void ChatFont_guess::SetFontSize_guess(int size_guess)
{
	void* font_guess = g_fontOwner_guess->fonts_guess.At_guess(size_guess);
	if (font_guess != 0) {
		fontSize_guess = size_guess;
		g_iniStore_guess.PutInt_guess("CHAT_OPTIONS", "FontSize", size_guess, true);
		if (wnd_194_guess != 0)
			wnd_194_guess->SetFont_guess(font_guess);
		if (wnd_1a4_guess != 0)
			wnd_1a4_guess->SetFont_guess(font_guess);
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10026FE0
// Moves the pending login text into the chat text box, clears the pending copy, and focuses the box.
void LoginTextWnd_guess::Detach_guess()
{
	if (text_1a4_guess != 0) {
		CXStr s_guess = text_1a4_guess->Slot76_guess();
		((CXStrAppend_guess*)&s_guess)->Append_guess(str_1fc_guess);
		text_1a4_guess->Slot63_guess(s_guess);
		str_1fc_guess.~CXStr();
		if (text_1a4_guess != 0)
			((CXWnd*)text_1a4_guess)->SetFocus();
	}
}

// 0x10021060 with six arguments (cdecl).
// EXTERNAL: TITANIUM_EQMAIN 0x10021060 FormatText_guess
char* __cdecl FormatText_guess(StringTable* table_guess, int kind_guess, char* buffer_guess, int id_guess,
	int flags_guess, char* name_guess);
#define g_kind_guess EQ_GLOBAL(int, 0x102E1D34)

// 0x10021060 with seven arguments (cdecl).
// EXTERNAL: TITANIUM_EQMAIN 0x10021060 FormatTextSeven_guess
char* __cdecl FormatTextSeven_guess(StringTable* table_guess, int kind_guess, char* buffer_guess, int id_guess,
	int flags_guess, char* name_guess, const char* extra_guess);

// Echoes the pending login text as message 0x13C2, clears the pending string and focuses the edit window.
// FUNCTION: TITANIUM_EQMAIN 0x10026EC0
// Displays the pending login text as an echoed chat line built from string-table id 0x13c2.
// @early-stop: budget, diff ndiff=8, first-diff shape
void LoginTextWnd_guess::Echo_guess()
{
	bool found_guess;
	CXStr msg_guess(g_stringTable_guess.getString(0x1391, &found_guess));
	if (found_guess) {
		CXStr text_guess(FormatTextSeven_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
			EQ_ARRAY(char, 0x100D89D8), 0x13c2, 2, (char*)str_1fc_guess, ""));
		if (text_1a4_guess != 0)
			text_1a4_guess->Slot63_guess(text_guess);
	}
	str_1fc_guess.~CXStr();
	if (text_1a4_guess != 0)
		((CXWnd*)text_1a4_guess)->SetFocus();
}

// FUNCTION: TITANIUM_EQMAIN 0x100271A0
// Prints the pending login text as an error message using string-table id 0x13e7 and flag 1.
void LoginTextWnd_guess::Reject_guess()
{
	bool found_guess;
	CXStr msg_guess(g_stringTable_guess.getString(0x13db, &found_guess));
	if (found_guess) {
		CXStr text_guess(FormatText_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
			EQ_ARRAY(char, 0x100D89D8), 0x13e7, 1, (char*)str_1fc_guess));
		g_loginManager_guess->Print_guess(text_guess, 1);
	}
	str_1fc_guess.~CXStr();
	if (text_1a4_guess != 0)
		((CXWnd*)text_1a4_guess)->SetFocus();
}

// FUNCTION: TITANIUM_EQMAIN 0x100272B0
// Prints the pending login text as a status line using string-table id 0x13ba and flag 0.
void LoginTextWnd_guess::Report_guess()
{
	bool found_guess;
	CXStr msg_guess(g_stringTable_guess.getString(0x1389, &found_guess));
	if (found_guess) {
		CXStr text_guess(FormatText_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
			EQ_ARRAY(char, 0x100D89D8), 0x13ba, 1, (char*)str_1fc_guess));
		g_loginManager_guess->Print_guess(text_guess, 0);
	}
	str_1fc_guess.~CXStr();
	if (text_1a4_guess != 0)
		((CXWnd*)text_1a4_guess)->SetFocus();
}

// FUNCTION: TITANIUM_EQMAIN 0x100273C0
// Prints the pending login text as a confirmation line using string-table id 0x13bb and flag 0.
void LoginTextWnd_guess::Accept_guess()
{
	bool found_guess;
	CXStr msg_guess(g_stringTable_guess.getString(0x138a, &found_guess));
	if (found_guess) {
		CXStr text_guess(FormatText_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
			EQ_ARRAY(char, 0x100D89D8), 0x13bb, 1, (char*)str_1fc_guess));
		g_loginManager_guess->Print_guess(text_guess, 0);
	}
	str_1fc_guess.~CXStr();
	if (text_1a4_guess != 0)
		((CXWnd*)text_1a4_guess)->SetFocus();
}

// CXStr members used to rewrite colour tags: encoding, one char, one wide char, append, slices, printf.
struct CXStrTag_guess : CXStr {
	// EXTERNAL: TITANIUM_EQMAIN 0x10042AC0 CXStrTag_guess::Encoding_guess
	int Encoding_guess() const;
	// EXTERNAL: TITANIUM_EQMAIN 0x10042A30 CXStrTag_guess::GetChar_guess
	char GetChar_guess(int index_guess) const;
	// EXTERNAL: TITANIUM_EQMAIN 0x10042A70 CXStrTag_guess::GetUnicode_guess
	unsigned short GetUnicode_guess(int index_guess) const;
	// EXTERNAL: TITANIUM_EQMAIN 0x100436F0 CXStrTag_guess::AppendChar_guess
	void AppendChar_guess(unsigned short c_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10001040 CXStrTag_guess::Left_guess
	CXStr Left_guess(int count_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10004920 CXStrTag_guess::Right_guess
	CXStr Right_guess(int count_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10045800 CXStrTag_guess::Printf_guess
	void Printf_guess(CXStr format_guess, ...);
};

// EXTERNAL: TITANIUM_EQMAIN 0x10044ED0 Format_guess
void Format_guess(CXStr* out_guess, const char* format_guess, ...);

struct ChatText_guess {
	void FixColors_guess(CXStrTag_guess* text_guess);
};

// Rewrites each <c ...#rrggbb...> tag as <c "#rrggbb">.
// FUNCTION: TITANIUM_EQMAIN 0x10025340
// Rewrites legacy <c #rrggbb> chat color tags into the quoted <c "#rrggbb"> form.
void ChatText_guess::FixColors_guess(CXStrTag_guess* text_guess)
{
	int start_guess = -1;
	int end_guess = -1;
	CXStr color_guess;
	for (int i = 0; i < StrLength_guess(text_guess); i++) {
		if (text_guess->Encoding_guess() == 0) {
			char c = text_guess->GetChar_guess(i);
			if (c == '<')
				start_guess = i;
			else if (c == '>')
				end_guess = i;
		} else if (text_guess->Encoding_guess() == 1) {
			unsigned short c = text_guess->GetUnicode_guess(i);
			if (c == '<')
				start_guess = i;
			else if (c == '>')
				end_guess = i;
		}
		if (start_guess >= 0 && end_guess >= 0) {
			for (int j = start_guess + 1; j <= end_guess; j++) {
				if (text_guess->Encoding_guess() == 0) {
					char c = text_guess->GetChar_guess(j);
					if (c == '/')
						break;
					if (c == 'c' || c == 'C') {
						for (int k = start_guess; k <= end_guess; k++) {
							if (text_guess->GetChar_guess(k) == '#') {
								for (int m = k + 1; m <= k + 6; m++)
									((CXStrTag_guess*)&color_guess)->AppendChar_guess(text_guess->GetUnicode_guess(m));
								break;
							}
						}
						CXStr tag_guess;
						Format_guess(&tag_guess, "<c \"#%s\">", (char*)color_guess);
						CXStr left_guess = text_guess->Left_guess(start_guess);
						CXStr right_guess = text_guess->Right_guess(StrLength_guess(text_guess) - end_guess - 1);
						text_guess->Printf_guess("%0s%1s%2s", &left_guess, &tag_guess, &right_guess);
						break;
					}
				} else if (text_guess->Encoding_guess() == 1) {
					unsigned short c = text_guess->GetUnicode_guess(j);
					if (c == '/')
						break;
					if (c == 'c' || c == 'C') {
						for (int k = start_guess; k <= end_guess; k++) {
							if (text_guess->GetUnicode_guess(k) == '#') {
								for (int m = k + 1; m <= k + 6; m++)
									((CXStrTag_guess*)&color_guess)->AppendChar_guess(text_guess->GetUnicode_guess(m));
								break;
							}
						}
						CXStr tag_guess;
						Format_guess(&tag_guess, "<c \"#%s\">", (char*)color_guess);
						CXStr left_guess = text_guess->Left_guess(start_guess);
						CXStr right_guess = text_guess->Right_guess(StrLength_guess(text_guess) - end_guess - 1);
						text_guess->Printf_guess("%0s%1s%2s", &left_guess, &tag_guess, &right_guess);
						break;
					}
				}
			}
			start_guess = -1;
			end_guess = -1;
		}
	}
}

// Builds a status message from a text id and one string.
// EXTERNAL: TITANIUM_EQMAIN 0x10021060 FormatError_guess
char* __cdecl FormatError_guess(StringTable* table_guess, int kind_guess, char* buffer_guess, int id_guess,
	int flags_guess, char* text_guess);

// The kind passed to FormatError_guess.
#define g_msgKind_guess EQ_GLOBAL(int, 0x102E1D34)

// Formats the pending login text as message 0x13E6, prints it, clears the pending string and focuses the text window.
// FUNCTION: TITANIUM_EQMAIN 0x10027090
// Prints the pending login text as an error line using FormatError and string-table id 0x13e6.
void LoginTextWnd_guess::Flush_guess()
{
	bool found_guess;
	CXStr msg_guess(g_stringTable_guess.getString(0x13d8, &found_guess));
	if (found_guess) {
		CXStr line_guess(FormatError_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_msgKind_guess,
			EQ_ARRAY(char, 0x100D89D8), 0x13e6, 1, (char*)str_1fc_guess));
		g_loginManager_guess->Print_guess(line_guess, 1);
	}
	str_1fc_guess.~CXStr();
	if (text_1a4_guess != 0)
		((CXWnd*)text_1a4_guess)->SetFocus();
}

#define g_loginWndStr_guess EQ_GLOBAL(CXStr, 0x102E226C)

// FUNCTION: TITANIUM_EQMAIN 0x100275B0
// Builds the main login/chat window: loads saved chat colors and font size and creates its child controls.
LoginChatWnd_guess::LoginChatWnd_guess(CXWnd* parent_guess, CXStr name_guess, int arg_guess)
	: LoginPage_guess(parent_guess, name_guess, g_loginWndStr_guess, (char*)name_guess)
{
	char buf_guess[32];

	exit_184_guess = 0;
	help_188_guess = 0;
	tech_18c_guess = 0;
	servers_190_guess = 0;
	output_194_guess = 0;
	players_198_guess = 0;
	rooms_19c_guess = 0;
	banner_1a0_guess = 0;
	edit_1a4_guess = 0;
	bannerWnd_1a8_guess = 0;
	f1ac_guess = 0;
	options_1b0_guess = 0;
	child_1b4_guess = 0;
	f204_guess = 0;
	f1ec_guess = 0;
	f1f0_guess = -1;
	f1f4_guess = 0;
	f1f8_guess = -1;
	fontSize_guess = 3;
	f208_guess = 0;
	f200_guess = 1;

	_itoa(-1, buf_guess, 10);
	playerNameColor_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "PlayerNameColor", buf_guess, true);
	_itoa(0xff98ba7a, buf_guess, 10);
	playerChatColor_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "PlayerChatColor", buf_guess, true);
	_itoa(0xff94dbf5, buf_guess, 10);
	guideNameColor_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "GuideNameColor", buf_guess, true);
	_itoa(0xff8aa3ff, buf_guess, 10);
	guideChatColor_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "GuideChatColor", buf_guess, true);
	_itoa(0xfff74e35, buf_guess, 10);
	adminNameColor_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "AdminNameColor", buf_guess, true);
	_itoa(0xffe46b1b, buf_guess, 10);
	adminChatColor_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "AdminChatColor", buf_guess, true);
	_itoa(0xff00f000, buf_guess, 10);
	tellColor_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "TellColor", buf_guess, true);
	_itoa(0xff03d0ff, buf_guess, 10);
	commandColor_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "CommandColor", buf_guess, true);
	_itoa(-1, buf_guess, 10);
	systemMessageColor_guess = g_iniStore_guess.GetInt_guess("CHAT_OPTIONS", "SystemMessageColor", buf_guess, true);

	color_1dc_guess = 0xff978bfe;
	color_1e0_guess = 0xff000000;
	color_1e8_guess = 0xff98ba7a;
	timer_guess.last_guess = 0;
	timer_guess.interval_guess = 20;
	offset_220_guess = 0;
	f202_guess = 1;

	CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
	if (wnd_guess->SidlPiece != 0) {
		if (f17_guess != 0)
			f16_guess = 0;
		wnd_guess->CreateChildrenFromSidl();
		edit_1a4_guess = wnd_guess->GetChildItem("ChatEdit");
		AddPage_guess(edit_1a4_guess);
		exit_184_guess = wnd_guess->GetChildItem("ExitButton");
		AddPage_guess(exit_184_guess);
		help_188_guess = wnd_guess->GetChildItem("HelpButton");
		AddPage_guess(help_188_guess);
		tech_18c_guess = wnd_guess->GetChildItem("TechButton");
		AddPage_guess(tech_18c_guess);
		servers_190_guess = wnd_guess->GetChildItem("ServersButton");
		AddPage_guess(servers_190_guess);
		options_1b0_guess = wnd_guess->GetChildItem("CHAT_OptionsButton");
		AddPage_guess(options_1b0_guess);
		output_194_guess = static_cast<ChatOutWnd_guess*>(wnd_guess->GetChildItem("ChatOutput"));
		players_198_guess = static_cast<ChatListWnd_guess*>(wnd_guess->GetChildItem("PlayerList"));
		rooms_19c_guess = static_cast<ChatListWnd_guess*>(wnd_guess->GetChildItem("RoomList"));
		banner_1a0_guess = wnd_guess->GetChildItem("BannerLabel");
		bannerWnd_1a8_guess = wnd_guess->GetChildItem("BannerWnd");

		child_1b4_guess = new LoginWndChild_guess(this);
		g_poolA_guess->Center_guess(child_1b4_guess);
		child_1b4_guess->Slot33_guess();

		if (output_194_guess != 0)
			output_194_guess->f1c0_guess = 400;
		if (rooms_19c_guess != 0) {
			rooms_19c_guess->SetColors(0xffffffff, 0xfff1dd9d, 0xff332210);
			rooms_19c_guess->f16c_guess = -9632;
		}
		if (players_198_guess != 0) {
			players_198_guess->SetColors(0xffffffff, 0xfff1dd9d, 0xff332210);
			players_198_guess->SetF16c_guess(-9632);
		}
		if (banner_1a0_guess != 0)
			banner_1a0_guess->Unknown0x061 = 1;

		fontSize_guess = ((ChatFont_guess*)this)->LoadFontSize_guess();
		((ChatFont_guess*)this)->SetFontSize_guess(fontSize_guess);
		Setup_guess();
	}
}

// Input object at 0x100F1094: the reverse-order flag at +0x17.
struct Conn_guess {
	char pad_000_guess[0x17];
	char flag17_guess;
};
#define g_conn_guess EQ_GLOBAL(Conn_guess*, 0x100F1094)

// Chat edit state: edit window at +0x48, input object at +0x58, history index at +0xAC.
struct ChatEdit_guess {
	char pad_000_guess[0x48];
	CXWnd* wnd_48_guess;
	char pad_04c_guess[0x58 - 0x4c];
	Outer58_guess* obj_58_guess;
	char pad_05c_guess[0xac - 0x5c];
	int index_ac_guess;

	// EXTERNAL: TITANIUM_EQMAIN 0x10035E90 ChatEdit_guess::Event_guess
	int Event_guess(int msg_guess);
	int Notify_guess(int msg_guess);
};

// Text formatting with the name and the text after the id.
// EXTERNAL: TITANIUM_EQMAIN 0x10021060 FormatText7_guess
char* __cdecl FormatText7_guess(StringTable* table_guess, int kind_guess, char* buffer_guess, int id_guess,
	int flags_guess, ...);

// A CXStr temporary whose destructor is the out-of-line CXStr destructor (the linker folded them).
struct TmpStr_guess {
	CXStr text_guess;
	// EXTERNAL: TITANIUM_EQMAIN 0x10019380 TmpStr_guess::~TmpStr_guess
	~TmpStr_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10026450
// Handles chat-edit keys: recalls login text history and cycles command suggestions, else forwards the event.
// @early-stop: budget, structural ndiff=51, first-diff shape
int ChatEdit_guess::Notify_guess(int msg_guess)
{
	char flag_guess = g_conn_guess->flag17_guess;
	if (obj_58_guess != 0 && obj_58_guess->Slot35_guess()) {
		if (obj_58_guess->Slot46_guess(msg_guess) == 1)
			return 1;
	} else {
		if (flag_guess != 0 && wnd_48_guess != 0) {
			if (msg_guess == 200) {
				QueueNode_guess* node_guess = ((ListOwner_guess*)g_loginManager_guess)->Reset_guess();
				if (node_guess != 0)
					((FieldVt_guess*)wnd_48_guess)->Slot63_guess((CXStr*)node_guess);
				return 1;
			}
			if (msg_guess == 208) {
				QueueNode_guess* node_guess = ((ListOwner_guess*)g_loginManager_guess)->Next_guess();
				if (node_guess != 0) {
					((FieldVt_guess*)wnd_48_guess)->Slot63_guess((CXStr*)node_guess);
				} else {
					TmpStr_guess text_guess;
					((FieldVt_guess*)wnd_48_guess)->Slot63_guess(&text_guess.text_guess);
				}
				return 1;
			}
		}
		if (msg_guess == 0x1d || msg_guess == 0x9d) {
			CXStr entry_guess = ((ListCursor_guess*)g_loginManager_guess)->At_guess(index_ac_guess);
			if (entry_guess.Ptr == 0 || entry_guess.Ptr->length <= 0) {
				index_ac_guess = 0;
			} else {
				index_ac_guess++;
				CXStr line_guess(FormatText7_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
					EQ_ARRAY(char, 0x100D89D8), 0x13c2, 2, (char*)entry_guess,
					EQ_ARRAY(char, 0x100B82F4)));
				if (wnd_48_guess != 0) {
					((FieldVt_guess*)wnd_48_guess)->Slot63_guess(&line_guess);
					wnd_48_guess->SetFocus();
				}
			}
			return 1;
		}
	}
	return Event_guess(msg_guess);
}

// Message node: the text at +4, its type at +8, the links at +0xC and +0x10.
struct LoginMsg_guess {
	char pad_000_guess[4];
	CXStr text_guess;               // +0x04
	int type_guess;                 // +0x08
	LoginMsg_guess* next_guess;     // +0x0C
	LoginMsg_guess* prev_guess;     // +0x10
};

// Cursor over the message list: head at +0, current at +8, next at +0xC, last at +0x10.
struct LoginMsgQueue_guess {
	LoginMsg_guess* head_guess;     // +0x00
	char pad_004_guess[4];
	LoginMsg_guess* cur_guess;      // +0x08
	LoginMsg_guess* next_guess;     // +0x0C
	LoginMsg_guess* last_guess;     // +0x10

	LoginMsg_guess* First_guess()
	{
		cur_guess = head_guess;
		last_guess = 0;
		next_guess = cur_guess != 0 ? cur_guess->next_guess : 0;
		return cur_guess;
	}

	LoginMsg_guess* Next_guess()
	{
		LoginMsg_guess* r_guess = 0;
		if (cur_guess != 0) {
			if (cur_guess->next_guess != 0)
				r_guess = cur_guess->next_guess;
			last_guess = cur_guess;
			cur_guess = cur_guess->next_guess;
			next_guess = cur_guess != 0 ? cur_guess->next_guess : 0;
			return r_guess;
		}
		LoginMsg_guess* n_guess = next_guess;
		if (n_guess != 0) {
			cur_guess = n_guess;
			last_guess = n_guess->prev_guess;
			next_guess = n_guess->next_guess;
			r_guess = n_guess;
		}
		return r_guess;
	}
};

// The interface at +0x15C of the window: the window's command colour (+0x1C4) is at +0x68 from here.
struct IfaceColor_guess {
	char pad_000_guess[0x68];
	int commandColor_guess;     // +0x68
};

// Interface slot 19: logs both strings and prints them in the command colour unless skipped.
// FUNCTION: TITANIUM_EQMAIN 0x10026660
// Logs two chat lines and prints both in the command color unless the skip flag is set.
void LoginWndIfaceA_guess::Slot19_guess(bool skip_guess, int a_guess, CXStr t1_guess, CXStr t2_guess, int b_guess)
{
	if (!skip_guess) {
		g_loginManager_guess->LogChatStr_guess(t1_guess);
		g_loginManager_guess->LogChatStr_guess(t2_guess);
		((LoginChatWnd_guess*)((LoginWndBase_guess*)this - 1))->PrintChat_guess(t1_guess, ((IfaceColor_guess*)this)->commandColor_guess);
		((LoginChatWnd_guess*)((LoginWndBase_guess*)this - 1))->PrintChat_guess(t2_guess, ((IfaceColor_guess*)this)->commandColor_guess);
	}
}

// Dumps every queued chat message to the log and to the window, colouring it by its type.
// FUNCTION: TITANIUM_EQMAIN 0x10026770
// Drains queued login chat messages, colors each by type, and writes them to the log and chat window.
// @early-stop: budget, structural ndiff=14, first-diff shape
void LoginWndIfaceA_guess::FlushChat_guess(LoginMsgQueue_guess* queue_guess, int unused_guess)
{
	LoginMsg_guess* head_guess = queue_guess->head_guess;
	queue_guess->cur_guess = head_guess;
	queue_guess->last_guess = 0;
	queue_guess->next_guess = head_guess != 0 ? head_guess->next_guess : 0;
	if (head_guess == 0)
		return;
	LoginMsg_guess* msg_guess = head_guess;
	do {
		LoginChatWnd_guess* wnd_guess = (LoginChatWnd_guess*)(void*)((LoginWndBase_guess*)this - 1);
		int color_guess = wnd_guess->playerChatColor_guess;
		if (msg_guess->type_guess == 2)
			color_guess = wnd_guess->commandColor_guess;
		else if (msg_guess->type_guess == 1)
			color_guess = wnd_guess->tellColor_guess;
		else if (msg_guess->type_guess == 3 || msg_guess->type_guess == 4)
			color_guess = wnd_guess->systemMessageColor_guess;
		g_loginManager_guess->LogChatStr_guess(msg_guess->text_guess);
		wnd_guess->PrintChat_guess(msg_guess->text_guess, color_guess);

		LoginMsg_guess* next_guess = 0;
		if (queue_guess->cur_guess != 0) {
			if (queue_guess->cur_guess->next_guess != 0)
				next_guess = queue_guess->cur_guess->next_guess;
			queue_guess->last_guess = queue_guess->cur_guess;
			LoginMsg_guess* cur_guess = queue_guess->cur_guess->next_guess;
			queue_guess->cur_guess = cur_guess;
			if (cur_guess != 0)
				queue_guess->next_guess = cur_guess->next_guess;
			else
				queue_guess->next_guess = 0;
		} else {
			LoginMsg_guess* n_guess = queue_guess->next_guess;
			if (n_guess != 0) {
				next_guess = n_guess;
				queue_guess->cur_guess = n_guess;
				queue_guess->last_guess = n_guess->prev_guess;
				queue_guess->next_guess = n_guess->next_guess;
			}
		}
		msg_guess = next_guess;
	} while (msg_guess != 0);
}

// Queued login message holding a string-table id: id at +4, type at +0xC, links at +0x10 and +0x14.
struct LoginMsgId_guess {
	char pad_000_guess[4];
	unsigned long id_guess;            // +0x04
	char pad_008_guess[4];
	int type_guess;                    // +0x0C
	LoginMsgId_guess* next_guess;      // +0x10
	LoginMsgId_guess* prev_guess;      // +0x14
};

// Cursor over the id message list: head at +0, current at +8, next at +0xC, last at +0x10.
struct LoginMsgIdQueue_guess {
	LoginMsgId_guess* head_guess;      // +0x00
	char pad_004_guess[4];
	LoginMsgId_guess* cur_guess;       // +0x08
	LoginMsgId_guess* next_guess;      // +0x0C
	LoginMsgId_guess* last_guess;      // +0x10

	LoginMsgId_guess* First_guess()
	{
		cur_guess = head_guess;
		last_guess = 0;
		next_guess = cur_guess ? cur_guess->next_guess : 0;
		return cur_guess;
	}

	LoginMsgId_guess* Next_guess()
	{
		LoginMsgId_guess* r_guess = 0;
		if (cur_guess) {
			if (cur_guess->next_guess) {
				r_guess = cur_guess->next_guess;
			}
			last_guess = cur_guess;
			cur_guess = cur_guess->next_guess;
			next_guess = cur_guess ? cur_guess->next_guess : 0;
		} else if (next_guess) {
			r_guess = next_guess;
			cur_guess = next_guess;
			last_guess = cur_guess->prev_guess;
			next_guess = cur_guess->next_guess;
		}
		return r_guess;
	}
};

// Window fields seen from the chat interface at LoginWnd+0x160.
struct ChatIfaceFields_guess {
	char pad_000_guess[0x34];
	CXWnd* output_guess;                    // +0x34  (LoginWnd+0x194)
	char pad_038_guess[0x58 - 0x38];
	int playerChatColor_guess;              // +0x58  (LoginWnd+0x1B8)
	int playerNameColor_guess;              // +0x5C  (LoginWnd+0x1BC)
	int tellColor_guess;                    // +0x60  (LoginWnd+0x1C0)
	int commandColor_guess;                 // +0x64  (LoginWnd+0x1C4)
	int systemMessageColor_guess;           // +0x68  (LoginWnd+0x1C8)
	int adminChatColor_guess;               // +0x6C  (LoginWnd+0x1CC)
	int adminNameColor_guess;               // +0x70  (LoginWnd+0x1D0)
	int guideChatColor_guess;               // +0x74  (LoginWnd+0x1D4)
	int guideNameColor_guess;               // +0x78  (LoginWnd+0x1D8)
};

// Prints one chat line: system and tell lines get their own message ids, a player line a colour tag around
// the name. Chat is logged as "name: text" when chat logging is on.
// FUNCTION: TITANIUM_EQMAIN 0x10026A80
// Displays a login chat message by type, choosing system, tell, or player colors with admin/guide variants.
// @early-stop: budget, structural ndiff=85, first-diff eh_state
void LoginWndIfaceB_guess::Chat_guess(char* text_guess, char* text2_guess, int type_guess, char* name_guess,
	int unused_guess)
{
	if (name_guess != 0) {
		if (text_guess == 0)
			return;
		if (((ChatIfaceFields_guess*)this)->output_guess != 0) {
			LoginChatWnd_guess* wnd_guess = static_cast<LoginChatWnd_guess*>(this);
			if (type_guess == -1) {
				CXStr msg_guess(FormatText_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
					EQ_ARRAY(char, 0x100D89D8), 0x13ab, 1, text_guess));
				g_loginManager_guess->LogChatStr_guess(msg_guess);
				wnd_guess->PrintChat_guess(msg_guess,
					((ChatIfaceFields_guess*)this)->systemMessageColor_guess);
			} else if (type_guess == -4) {
				((LoginText_guess*)wnd_guess)->FixTags_guess(name_guess, text_guess);
				CXStr msg_guess(FormatText7_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
					EQ_ARRAY(char, 0x100D89D8), 0x13aa, 2, name_guess, text_guess));
				g_loginManager_guess->LogChatStr_guess(msg_guess);
				wnd_guess->PrintChat_guess(msg_guess, ((ChatIfaceFields_guess*)this)->tellColor_guess);
			} else if (type_guess == -3) {
				CXStr msg_guess(FormatText7_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
					EQ_ARRAY(char, 0x100D89D8), 0x13ad, 2, text2_guess, text_guess));
				g_loginManager_guess->LogChatStr_guess(msg_guess);
				wnd_guess->PrintChat_guess(msg_guess, ((ChatIfaceFields_guess*)this)->tellColor_guess);
			} else {
				((LoginText_guess*)wnd_guess)->FixTags_guess(name_guess, text_guess);
				int nameColor_guess = ((ChatIfaceFields_guess*)this)->playerNameColor_guess;
				int chatColor_guess = ((ChatIfaceFields_guess*)this)->playerChatColor_guess;
				int status_guess = g_loginManager_guess->Get_guess(CXStr(name_guess));
				if (status_guess == 2) {
					nameColor_guess = ((ChatIfaceFields_guess*)this)->adminNameColor_guess;
					chatColor_guess = ((ChatIfaceFields_guess*)this)->adminChatColor_guess;
				} else if (status_guess == 1) {
					nameColor_guess = ((ChatIfaceFields_guess*)this)->guideNameColor_guess;
					chatColor_guess = ((ChatIfaceFields_guess*)this)->guideChatColor_guess;
				}
				if (g_loginManager_guess->f1e1_guess != 0) {
					char buf_guess[0x4000];
					buf_guess[0x3fff] = 0;
					_snprintf(buf_guess, 0x4000, "%s: %s", name_guess, text_guess);
					g_loginManager_guess->LogText_guess(buf_guess);
				}
				CXStr msg_guess;
				msg_guess = Concat2_guess(
					Concat1_guess(EQ_ARRAY(char, 0x100BB938), ColorTag_guess(nameColor_guess)),
					EQ_ARRAY(char, 0x100BB934));
				msg_guess += name_guess;
				msg_guess += EQ_ARRAY(char, 0x100BBA28);
				msg_guess += text_guess;
				wnd_guess->PrintChat_guess(msg_guess, chatColor_guess);
			}
			return;
		}
	}
	if (text_guess == 0)
		return;
	CXStr msg_guess(FormatText_guess(EQ_ARRAY(StringTable, 0x100F10C0), g_kind_guess,
		EQ_ARRAY(char, 0x100D89D8), 0x13ab, 1, text_guess));
	g_loginManager_guess->LogChatStr_guess(msg_guess);
	static_cast<LoginChatWnd_guess*>(this)->PrintChat_guess(msg_guess,
		((ChatIfaceFields_guess*)this)->systemMessageColor_guess);
}

// Resolves each queued string-table id and prints it in the colour for its type.
// FUNCTION: TITANIUM_EQMAIN 0x10026870
// Drains queued chat message IDs, resolves each through the string table, and prints it in its type's color.
// @early-stop: budget, diff ndiff=30, first-diff shape
void LoginWndIfaceA_guess::FlushChatIds_guess(LoginMsgIdQueue_guess* queue_guess, int unused_guess)
{
	LoginMsgId_guess* msg_guess = queue_guess->First_guess();
	if (msg_guess == 0)
		return;
	do {
		bool found_guess;
		CXStr text_guess(g_stringTable_guess.getString(msg_guess->id_guess, &found_guess));
		if (found_guess) {
			int type_guess = msg_guess->type_guess;
			LoginChatWnd_guess* wnd_guess = (LoginChatWnd_guess*)((LoginWndBase_guess*)this - 1);
			int color_guess = wnd_guess->playerChatColor_guess;
			if (type_guess == 2)
				color_guess = wnd_guess->commandColor_guess;
			else if (type_guess == 1)
				color_guess = wnd_guess->tellColor_guess;
			else if (type_guess == 3 || type_guess == 4)
				color_guess = wnd_guess->systemMessageColor_guess;
			g_loginManager_guess->LogChatStr_guess(text_guess);
			wnd_guess->PrintChat_guess(text_guess, color_guess);
			msg_guess = queue_guess->Next_guess();
		}
	} while (msg_guess != 0);
}

// Hash table entry: the name at +0, the hash at +8, the chain link at +0xC.
struct NameEntry_guess {
	CXStr name_guess;
	int f4_guess;
	unsigned int hash_guess;
	NameEntry_guess* next_guess;
};

// Hash table: buckets at +0, bucket count at +4.
struct NameTable_guess {
	NameEntry_guess** buckets_guess;
	int count_guess;

	// EXTERNAL: TITANIUM_EQMAIN 0x10031DE0 NameTable_guess::First_guess
	NameEntry_guess* First_guess();
	NameEntry_guess* Next_guess(NameEntry_guess* e)
	{
		int i = e->hash_guess % count_guess;
		e = e->next_guess;
		if (e != 0)
			return e;
		for (i++; i < count_guess; i++) {
			if (buckets_guess[i] != 0)
				return buckets_guess[i];
		}
		return 0;
	}
};

// List node: the entry at +0, next at +4, prev at +8.
struct EntryNode_guess {
	NameEntry_guess* value_guess;
	EntryNode_guess* next_guess;
	EntryNode_guess* prev_guess;
};

// Entry list: head +0, tail +4, cursor +8, next +0xC, prev +0x10, count +0x14.
struct EntryList_guess {
	EntryNode_guess* head_guess;
	EntryNode_guess* tail_guess;
	EntryNode_guess* cur_guess;
	EntryNode_guess* nextc_guess;
	EntryNode_guess* prevc_guess;
	int count_guess;

	EntryList_guess()
	{
		head_guess = 0;
		tail_guess = 0;
		cur_guess = 0;
		nextc_guess = 0;
		prevc_guess = 0;
		count_guess = 0;
	}
	// EXTERNAL: TITANIUM_EQMAIN 0x1000C820 EntryList_guess::~EntryList_guess
	~EntryList_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x10019A90 EntryList_guess::Add_guess
	void Add_guess(NameEntry_guess* const& v_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10016F90 EntryList_guess::Remove_guess
	void Remove_guess(NameEntry_guess* const& v_guess);
	EntryNode_guess* First_guess()
	{
		cur_guess = head_guess;
		prevc_guess = 0;
		nextc_guess = head_guess ? head_guess->next_guess : 0;
		return cur_guess;
	}
	EntryNode_guess* Next_guess()
	{
		EntryNode_guess* node = 0;
		if (cur_guess != 0) {
			if (cur_guess->next_guess != 0)
				node = cur_guess->next_guess;
			prevc_guess = cur_guess;
			cur_guess = cur_guess->next_guess;
			nextc_guess = cur_guess != 0 ? cur_guess->next_guess : 0;
		} else {
			EntryNode_guess* nx = nextc_guess;
			if (nx != 0) {
				cur_guess = nx;
				prevc_guess = nx->prev_guess;
				nextc_guess = nx->next_guess;
				node = nx;
			}
		}
		return node;
	}
};

struct NameSorter_guess {
	void Sort_guess(NameTable_guess* table_guess, EntryList_guess* outA_guess, EntryList_guess* outB_guess,
		EntryList_guess* outC_guess);
};

// Splits the table's entries into three groups by login status, then moves each group out in name order.
// FUNCTION: TITANIUM_EQMAIN 0x100285B0
// Groups the name table's entries into three status lists and sorts each alphabetically by name.
// @early-stop: budget, structural ndiff=386, first-diff frame
void NameSorter_guess::Sort_guess(NameTable_guess* table_guess, EntryList_guess* outA_guess,
	EntryList_guess* outB_guess, EntryList_guess* outC_guess)
{
	if (table_guess != 0 && outA_guess != 0 && outB_guess != 0 && outC_guess != 0) {
	EntryList_guess a_guess;
	EntryList_guess b_guess;
	EntryList_guess c_guess;
	for (NameEntry_guess* e = table_guess->First_guess(); e != 0; e = table_guess->Next_guess(e)) {
		if (g_loginManager_guess->Get_guess(e->name_guess) == 2)
			a_guess.Add_guess(e);
		else if (g_loginManager_guess->Get_guess(e->name_guess) == 1)
			b_guess.Add_guess(e);
		else
			c_guess.Add_guess(e);
	}
	while (a_guess.count_guess > 0) {
		NameEntry_guess* best_guess = 0;
		for (EntryNode_guess* n = a_guess.First_guess(); n != 0; n = a_guess.Next_guess()) {
			if (best_guess == 0 || ((CXStrCmp_guess*)&best_guess->name_guess)->Cmp_guess(n->value_guess->name_guess, 1) > 0)
				best_guess = n->value_guess;
		}
		outA_guess->Add_guess(best_guess);
		a_guess.Remove_guess(best_guess);
	}
	while (b_guess.count_guess > 0) {
		NameEntry_guess* best_guess = 0;
		for (EntryNode_guess* n = b_guess.First_guess(); n != 0; n = b_guess.Next_guess()) {
			if (best_guess == 0 || ((CXStrCmp_guess*)&best_guess->name_guess)->Cmp_guess(n->value_guess->name_guess, 1) > 0)
				best_guess = n->value_guess;
		}
		outB_guess->Add_guess(best_guess);
		b_guess.Remove_guess(best_guess);
	}
	while (c_guess.count_guess > 0) {
		NameEntry_guess* best_guess = 0;
		for (EntryNode_guess* n = c_guess.First_guess(); n != 0; n = c_guess.Next_guess()) {
			if (best_guess == 0 || ((CXStrCmp_guess*)&best_guess->name_guess)->Cmp_guess(n->value_guess->name_guess, 1) > 0)
				best_guess = n->value_guess;
		}
		outC_guess->Add_guess(best_guess);
		c_guess.Remove_guess(best_guess);
	}
	}
}

// Entry list as owned here: same layout as EntryList_guess, freed in place.
struct OwnedList_guess {
	EntryNode_guess* head_guess;
	EntryNode_guess* tail_guess;
	EntryNode_guess* cur_guess;
	EntryNode_guess* nextc_guess;
	EntryNode_guess* prevc_guess;
	int count_guess;

	OwnedList_guess() : head_guess(0), tail_guess(0), cur_guess(0), nextc_guess(0), prevc_guess(0), count_guess(0) {}
	~OwnedList_guess()
	{
		EntryNode_guess* n = head_guess;
		while (n != 0) {
			EntryNode_guess* x = n->next_guess;
			delete n;
			n = x;
		}
	}
	EntryNode_guess* First_guess()
	{
		cur_guess = head_guess;
		prevc_guess = 0;
		nextc_guess = cur_guess ? cur_guess->next_guess : 0;
		return cur_guess;
	}
	EntryNode_guess* Next_guess()
	{
		EntryNode_guess* r = 0;
		if (cur_guess != 0) {
			if (cur_guess->next_guess != 0)
				r = cur_guess->next_guess;
			prevc_guess = cur_guess;
			cur_guess = cur_guess->next_guess;
			nextc_guess = cur_guess != 0 ? cur_guess->next_guess : 0;
			return r;
		}
		EntryNode_guess* n = nextc_guess;
		if (n != 0) {
			cur_guess = n;
			prevc_guess = n->prev_guess;
			nextc_guess = n->next_guess;
			r = n;
		}
		return r;
	}
};

// Name compare with a length and a no-case flag (0x100454C0).
struct NameStr_guess : CXStrCmp_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x100454C0 NameStr_guess::CompareN_guess
	int CompareN_guess(const CXStr& other_guess, int count_guess, bool nocase_guess);
};

inline int NameLen_guess(const CXStr& s_guess)
{
	return s_guess.Ptr ? s_guess.Ptr->length : 0;
}

// Server node: name at +0, level at +8, hash at +0x10, bucket chain at +0x14.
struct ServerNode_guess {
	NameStr_guess name_guess;
	int f4_guess;
	int level_guess;
	int fc_guess;
	unsigned int hash_guess;
	ServerNode_guess* next_guess;
};

// Hash table of server nodes: buckets at +0, bucket count at +4.
struct ServerTable_guess {
	ServerNode_guess** buckets_guess;
	int count_guess;

	// EXTERNAL: TITANIUM_EQMAIN 0x10031DE0 ServerTable_guess::First_guess
	ServerNode_guess* First_guess();
	ServerNode_guess* Next_guess(ServerNode_guess* n_guess)
	{
		if (n_guess->next_guess != 0)
			return n_guess->next_guess;
		for (int i = n_guess->hash_guess % count_guess + 1; i < count_guess; i++) {
			if (buckets_guess[i] != 0)
				return buckets_guess[i];
		}
		return 0;
	}
};

struct ServerLink_guess {
	ServerNode_guess* value_guess;
	ServerLink_guess* next_guess;
	ServerLink_guess* prev_guess;
};

// Server node list: head +0, tail +4, cursor +8, next +0xC, prev +0x10, count +0x14.
struct ServerList_guess {
	ServerLink_guess* head_guess;
	ServerLink_guess* tail_guess;
	ServerLink_guess* cur_guess;
	ServerLink_guess* nextc_guess;
	ServerLink_guess* prevc_guess;
	int count_guess;

	ServerList_guess()
	{
		head_guess = 0;
		tail_guess = 0;
		cur_guess = 0;
		nextc_guess = 0;
		prevc_guess = 0;
		count_guess = 0;
	}
	// EXTERNAL: TITANIUM_EQMAIN 0x1000C820 ServerList_guess::~ServerList_guess
	~ServerList_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x10019A90 ServerList_guess::Add_guess
	void Add_guess(ServerNode_guess* const& v_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10016F90 ServerList_guess::Remove_guess
	void Remove_guess(ServerNode_guess* const& v_guess);
	void Append_guess(ServerNode_guess* v_guess)
	{
		ServerLink_guess* l_guess = new ServerLink_guess;
		if (l_guess) {
			l_guess->next_guess = 0;
			l_guess->prev_guess = 0;
			l_guess->value_guess = v_guess;
		}
		if (head_guess == 0) {
			head_guess = l_guess;
		} else {
			tail_guess->next_guess = l_guess;
			l_guess->prev_guess = tail_guess;
		}
		tail_guess = l_guess;
		count_guess++;
	}
	ServerLink_guess* First_guess()
	{
		cur_guess = head_guess;
		prevc_guess = 0;
		nextc_guess = head_guess ? head_guess->next_guess : 0;
		return cur_guess;
	}
	ServerLink_guess* Next_guess()
	{
		ServerLink_guess* node = 0;
		if (cur_guess != 0) {
			if (cur_guess->next_guess != 0)
				node = cur_guess->next_guess;
			prevc_guess = cur_guess;
			cur_guess = cur_guess->next_guess;
			nextc_guess = cur_guess != 0 ? cur_guess->next_guess : 0;
		} else {
			ServerLink_guess* nx = nextc_guess;
			if (nx != 0) {
				cur_guess = nx;
				prevc_guess = nx->prev_guess;
				nextc_guess = nx->next_guess;
				node = nx;
			}
		}
		return node;
	}
};

// Object at 0x100F108C: the player's name at +0x14C.
struct NameHolder_guess {
	char pad_000_guess[0x14c];
	CXStr name_14c_guess;
};
#define g_nameHolder_guess EQ_GLOBAL(NameHolder_guess*, 0x100F108C)

struct ServerSplit_guess {
	void Split_guess(ServerTable_guess* table_guess, ServerList_guess* outA_guess, ServerList_guess* outB_guess,
		ServerList_guess* outC_guess);
};

// Splits the non-admin servers into three groups, then moves each group out in name order.
// FUNCTION: TITANIUM_EQMAIN 0x100289A0
// Splits servers into name-sorted lists: saved server, other higher-level, and low-level; admin entries excluded.
void ServerSplit_guess::Split_guess(ServerTable_guess* table_guess, ServerList_guess* outA_guess,
	ServerList_guess* outB_guess, ServerList_guess* outC_guess)
{
	if (outA_guess == 0 || outB_guess == 0 || outC_guess == 0)
		return;
	CXStr admin_guess("admin");
	CXStr other_guess(g_nameHolder_guess->name_14c_guess);
	ServerList_guess a_guess;
	ServerList_guess b_guess;
	ServerList_guess c_guess;
	for (ServerNode_guess* n_guess = table_guess->First_guess(); n_guess != 0; n_guess = table_guess->Next_guess(n_guess)) {
		if (n_guess->name_guess.CompareN_guess(admin_guess, NameLen_guess(admin_guess), true)) {
			if (n_guess->level_guess < 2)
				c_guess.Add_guess(n_guess);
			else if (!n_guess->name_guess.CompareN_guess(other_guess, NameLen_guess(other_guess), true))
				a_guess.Add_guess(n_guess);
			else
				b_guess.Add_guess(n_guess);
		}
	}
	while (a_guess.count_guess > 0) {
		ServerNode_guess* best_guess = 0;
		for (ServerLink_guess* l_guess = a_guess.First_guess(); l_guess != 0; l_guess = a_guess.Next_guess()) {
			if (best_guess == 0 || best_guess->name_guess.Cmp_guess(l_guess->value_guess->name_guess, 1) > 0)
				best_guess = l_guess->value_guess;
		}
		outA_guess->Append_guess(best_guess);
		a_guess.Remove_guess(best_guess);
	}
	while (b_guess.count_guess > 0) {
		ServerNode_guess* best_guess = 0;
		for (ServerLink_guess* l_guess = b_guess.First_guess(); l_guess != 0; l_guess = b_guess.Next_guess()) {
			if (best_guess == 0 || best_guess->name_guess.Cmp_guess(l_guess->value_guess->name_guess, 1) > 0)
				best_guess = l_guess->value_guess;
		}
		outB_guess->Append_guess(best_guess);
		b_guess.Remove_guess(best_guess);
	}
	while (c_guess.count_guess > 0) {
		ServerNode_guess* best_guess = 0;
		for (ServerLink_guess* l_guess = c_guess.First_guess(); l_guess != 0; l_guess = c_guess.Next_guess()) {
			if (best_guess == 0 || best_guess->name_guess.Cmp_guess(l_guess->value_guess->name_guess, 1) > 0)
				best_guess = l_guess->value_guess;
		}
		outC_guess->Append_guess(best_guess);
		c_guess.Remove_guess(best_guess);
	}
}

// CListWnd seen through its vtable: slot 64 (0x100) scrolls to a y offset, slot 76 (0x130) refreshes; scroll pos at +0x10C.
struct ListVt_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
	virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
	virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
	virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
	virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
	virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
	virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
	virtual void Slot56_guess(); virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess();
	virtual void Slot60_guess(); virtual void Slot61_guess(); virtual void Slot62_guess(); virtual void Slot63_guess();
	virtual void SetScroll_guess(int y_guess);
	virtual void Slot65_guess(); virtual void Slot66_guess(); virtual void Slot67_guess();
	virtual void Slot68_guess(); virtual void Slot69_guess(); virtual void Slot70_guess(); virtual void Slot71_guess();
	virtual void Slot72_guess(); virtual void Slot73_guess(); virtual void Slot74_guess(); virtual void Slot75_guess();
	virtual void Refresh_guess();
	char pad_004_guess[0x10c - 4];
	int scroll_10c_guess;
};

// CListWnd member at 0x1005E4A0 (not in the shared header).
struct ListHeight_guess : CListWnd {
	// EXTERNAL: TITANIUM_EQMAIN 0x1005E4A0 ListHeight_guess::GetItemHeight_guess
	int GetItemHeight_guess(int index_guess);
};

struct ServerMgr_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x100078F0 ServerMgr_guess::Get_guess
	NameTable_guess* Get_guess();
};
#define g_serverMgr_guess EQ_GLOBAL(ServerMgr_guess*, 0x100F108C)
#define g_serverMgrReady_guess EQ_GLOBAL(int, 0x100F1088)

// Server list window: the list at +0x198 and three line colors; 0x100285B0 is its sort member.
struct ServerListWnd_guess : NameSorter_guess {
	char pad_000_guess[0x198];
	ListHeight_guess* list_198_guess;
	char pad_19c_guess[0x1bc - 0x19c];
	unsigned long color_1bc_guess;
	char pad_1c0_guess[0x1d0 - 0x1c0];
	unsigned long color_1d0_guess;
	char pad_1d4_guess[0x1d8 - 0x1d4];
	unsigned long color_1d8_guess;

	void Rebuild_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10028E90
// Rebuilds the server list from the server manager, coloring entries by status and keeping the previous top row.
// @early-stop: budget, structural ndiff=296, first-diff shape
void ServerListWnd_guess::Rebuild_guess()
{
	if (list_198_guess == 0)
		return;

	int y_guess = ((ListVt_guess*)list_198_guess)->scroll_10c_guess;
	CXStr top_guess;
	int count_guess = list_198_guess->ItemsCount;
	for (int i = 0; i < count_guess; i++) {
		y_guess -= list_198_guess->GetItemHeight_guess(i);
		if (y_guess < 0) {
			top_guess = list_198_guess->GetItemText(i, 0);
			break;
		}
	}
	((ListVt_guess*)list_198_guess)->Refresh_guess();

	if (g_serverMgrReady_guess != 0) {
		NameTable_guess* src_guess = g_serverMgr_guess->Get_guess();
		OwnedList_guess a_guess;
		OwnedList_guess b_guess;
		OwnedList_guess c_guess;
		Sort_guess(src_guess, (EntryList_guess*)&a_guess, (EntryList_guess*)&b_guess, (EntryList_guess*)&c_guess);

		EntryNode_guess* n;
		for (n = a_guess.First_guess(); n != 0; n = a_guess.Next_guess())
			list_198_guess->AddString(n->value_guess->name_guess, color_1d0_guess, 0, 0);
		for (n = b_guess.First_guess(); n != 0; n = b_guess.Next_guess())
			list_198_guess->AddString(n->value_guess->name_guess, color_1d8_guess, 0, 0);
		for (n = c_guess.First_guess(); n != 0; n = c_guess.Next_guess())
			list_198_guess->AddString(n->value_guess->name_guess, color_1bc_guess, 0, 0);

		int lines_guess = list_198_guess->ItemsCount;
		int pos_guess = 0;
		for (int j = 0; j < lines_guess; j++) {
			CXStr t_guess = list_198_guess->GetItemText(j, 0);
			if (((CXStrCmp_guess*)&t_guess)->Cmp_guess(top_guess, 1) == 0) {
				((ListVt_guess*)list_198_guess)->SetScroll_guess(pos_guess);
				return;
			}
			pos_guess += list_198_guess->GetItemHeight_guess(j);
		}
		((ListVt_guess*)list_198_guess)->SetScroll_guess(0);
	}
}

// CXStr member at 0x10044C60 called with ' '.
struct CXStrTrim_guess : CXStr {
	// EXTERNAL: TITANIUM_EQMAIN 0x10044C60 CXStrTrim_guess::Trim_guess
	void Trim_guess(char c_guess);
};

// The login manager at 0x100F108C: the server table at +0x178 and the favourite lookup.
struct ServerSet_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10007900 ServerSet_guess::Servers_guess
	NameTable_guess* Servers_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x1000AA70 ServerSet_guess::IsFavorite_guess
	bool IsFavorite_guess(const CXStr& name_guess);
};
#define g_serverSet_guess EQ_GLOBAL(ServerSet_guess*, 0x100F108C)

// Server select window: the list at +0x19C.
struct ServerSelWnd_guess {
	char pad_000_guess[0x19c];
	ListHeight_guess* list_19c_guess;

	// EXTERNAL: TITANIUM_EQMAIN 0x100289A0 ServerSelWnd_guess::Sort_guess
	void Sort_guess(NameTable_guess* servers_guess, OwnedList_guess* a_guess, OwnedList_guess* b_guess,
		OwnedList_guess* c_guess);
	void Refill_guess();
};

// Rebuilds the server list in three groups and keeps the top visible line in view.
// FUNCTION: TITANIUM_EQMAIN 0x100292F0
// Refills the server select list, coloring favorites green, flagged servers red, and other entries by status.
// @early-stop: tiebreak, structural ndiff=332, first-diff shape
void ServerSelWnd_guess::Refill_guess()
{
	if (list_19c_guess == 0)
		return;

	int avail_guess = ((ListVt_guess*)list_19c_guess)->scroll_10c_guess;
	CXStr top_guess;
	int count_guess = list_19c_guess->ItemsCount;
	int i;
	for (i = 0; i < count_guess; i++) {
		if ((avail_guess -= list_19c_guess->GetItemHeight_guess(i)) < 0) {
			top_guess = list_19c_guess->GetItemText(i, 0);
			break;
		}
	}
	((ListVt_guess*)list_19c_guess)->Refresh_guess();

	CXStr s_guess;
	OwnedList_guess a_guess;
	OwnedList_guess b_guess;
	OwnedList_guess c_guess;
	Sort_guess(g_serverSet_guess->Servers_guess(), &a_guess, &b_guess, &c_guess);

	EntryNode_guess* n;
	for (n = a_guess.First_guess(); n != 0; n = a_guess.Next_guess()) {
		NameEntry_guess* rec_guess = n->value_guess;
		unsigned long color_guess = 0xffffff00;
		s_guess = rec_guess->name_guess;
		((CXStrTrim_guess*)&s_guess)->Trim_guess(' ');
		if (g_serverSet_guess->IsFavorite_guess(s_guess))
			color_guess = 0xff00ff00;
		else if (rec_guess->f4_guess == 1)
			color_guess = 0xffff0000;
		list_19c_guess->AddString(s_guess, color_guess, 0, 0);
	}
	for (n = b_guess.First_guess(); n != 0; n = b_guess.Next_guess()) {
		NameEntry_guess* rec_guess = n->value_guess;
		unsigned long color_guess = 0xffffffff;
		s_guess = rec_guess->name_guess;
		((CXStrTrim_guess*)&s_guess)->Trim_guess(' ');
		if (g_serverSet_guess->IsFavorite_guess(s_guess))
			color_guess = 0xff00ff00;
		else if (rec_guess->f4_guess == 1)
			color_guess = 0xffff0000;
		list_19c_guess->AddString(s_guess, color_guess, 0, 0);
	}
	for (n = c_guess.First_guess(); n != 0; n = c_guess.Next_guess()) {
		NameEntry_guess* rec_guess = n->value_guess;
		unsigned long color_guess = 0xffc0c0c0;
		s_guess = rec_guess->name_guess;
		((CXStrTrim_guess*)&s_guess)->Trim_guess(' ');
		if (g_serverSet_guess->IsFavorite_guess(s_guess))
			color_guess = 0xff00ff00;
		else if (rec_guess->f4_guess == 1)
			color_guess = 0xffff0000;
		list_19c_guess->AddString(s_guess, color_guess, 0, 0);
	}

	int lines_guess = list_19c_guess->ItemsCount;
	int y_guess = 0;
	for (i = 0; i < lines_guess; i++) {
		CXStr t_guess = list_19c_guess->GetItemText(i, 0);
		if (((CXStrCmp_guess*)&t_guess)->Cmp_guess(top_guess, 1) == 0) {
			((ListVt_guess*)list_19c_guess)->SetScroll_guess(y_guess);
			return;
		}
		y_guess += list_19c_guess->GetItemHeight_guess(i);
	}
	((ListVt_guess*)list_19c_guess)->SetScroll_guess(0);
}

// Player and room lists as toggled here: a flag at +0x158, slot 78 (0x138) refreshes.
struct ToggleList_guess : CListWnd {
	char pad_140_guess[0x158 - 0x140];
	unsigned char f158_guess;
};

struct ToggleVt_guess {
	virtual void Slot00_guess(); virtual void Slot01_guess(); virtual void Slot02_guess(); virtual void Slot03_guess();
	virtual void Slot04_guess(); virtual void Slot05_guess(); virtual void Slot06_guess(); virtual void Slot07_guess();
	virtual void Slot08_guess(); virtual void Slot09_guess(); virtual void Slot10_guess(); virtual void Slot11_guess();
	virtual void Slot12_guess(); virtual void Slot13_guess(); virtual void Slot14_guess(); virtual void Slot15_guess();
	virtual void Slot16_guess(); virtual void Slot17_guess(); virtual void Slot18_guess(); virtual void Slot19_guess();
	virtual void Slot20_guess(); virtual void Slot21_guess(); virtual void Slot22_guess(); virtual void Slot23_guess();
	virtual void Slot24_guess(); virtual void Slot25_guess(); virtual void Slot26_guess(); virtual void Slot27_guess();
	virtual void Slot28_guess(); virtual void Slot29_guess(); virtual void Slot30_guess(); virtual void Slot31_guess();
	virtual void Slot32_guess(); virtual void Slot33_guess(); virtual void Slot34_guess(); virtual void Slot35_guess();
	virtual void Slot36_guess(); virtual void Slot37_guess(); virtual void Slot38_guess(); virtual void Slot39_guess();
	virtual void Slot40_guess(); virtual void Slot41_guess(); virtual void Slot42_guess(); virtual void Slot43_guess();
	virtual void Slot44_guess(); virtual void Slot45_guess(); virtual void Slot46_guess(); virtual void Slot47_guess();
	virtual void Slot48_guess(); virtual void Slot49_guess(); virtual void Slot50_guess(); virtual void Slot51_guess();
	virtual void Slot52_guess(); virtual void Slot53_guess(); virtual void Slot54_guess(); virtual void Slot55_guess();
	virtual void Slot56_guess(); virtual void Slot57_guess(); virtual void Slot58_guess(); virtual void Slot59_guess();
	virtual void Slot60_guess(); virtual void Slot61_guess(); virtual void Slot62_guess(); virtual void Slot63_guess();
	virtual void Slot64_guess(); virtual void Slot65_guess(); virtual void Slot66_guess(); virtual void Slot67_guess();
	virtual void Slot68_guess(); virtual void Slot69_guess(); virtual void Slot70_guess(); virtual void Slot71_guess();
	virtual void Slot72_guess(); virtual void Slot73_guess(); virtual void Slot74_guess(); virtual void Slot75_guess();
	virtual void Slot76_guess(); virtual void Slot77_guess();
	virtual void Slot78_guess();
};

struct ChatHelp_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10007880 ChatHelp_guess::Help_guess
	void Help_guess();
};
#define g_chatHelp_guess EQ_GLOBAL(ChatHelp_guess*, 0x100F108C)

struct ScreenLoader_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10015F90 ScreenLoader_guess::Select_guess
	bool Select_guess(CXStr name_guess, CXStr screen_guess, CXStr def_guess);
};
#define g_screenLoader_guess EQ_GLOBAL(ScreenLoader_guess*, 0x100F1090)

struct Screen94_guess {
	char pad_000_guess[0x20];
	int f20_guess;
};
#define g_screen94_guess EQ_GLOBAL(Screen94_guess*, 0x100F1094)

struct Popup_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10051020 Popup_guess::Open_guess
	void Open_guess(int id_guess, int* where_guess, void* owner_guess);
};
#define g_popup_guess EQ_GLOBAL(Popup_guess*, 0x102E27F0)

// The page's screen name at +0x168.
struct LoginWndName_guess {
	char pad_000_guess[0x168];
	CXStr name_168_guess;
};

// FUNCTION: TITANIUM_EQMAIN 0x10027F40
// Handles Login window notifications: Exit/Tech/Help/Servers navigation, chat submit, room/player context menus
// @early-stop: budget, structural ndiff=181, first-diff eh_state
int LoginChatWnd_guess::WndNotification_guess(CXWnd* sender_guess, unsigned int msg_guess, void* data_guess)
{
	if (msg_guess == 1) {
		if (sender_guess == edit_1a4_guess) {
			if (f201_guess) {
				if (edit_1a4_guess != 0 && ((FocusWnd_guess*)edit_1a4_guess)->HasFocus_guess()) {
					f201_guess = 0;
					((Obj48_guess*)edit_1a4_guess)->Slot63_guess(CXStr());
					return 0;
				}
			} else {
				CXStr text_guess = ((Obj48_guess*)edit_1a4_guess)->Slot76_guess();
				((Obj48_guess*)edit_1a4_guess)->Slot63_guess("");
				((ChatText_guess*)this)->FixColors_guess((CXStrTag_guess*)&text_guess);
				g_loginManager_guess->Print_guess(text_guess, 1);
				f208_guess = 0;
				return 0;
			}
		}
		if (sender_guess == exit_184_guess) {
			g_screenLoader_guess->Select_guess(((LoginWndName_guess*)this)->name_168_guess, "exit", "default");
			return 0;
		}
		if (sender_guess == tech_18c_guess) {
			g_screenLoader_guess->Select_guess(((LoginWndName_guess*)this)->name_168_guess, "tech", "default");
			return 0;
		}
		if (sender_guess == help_188_guess) {
			f200_guess = 0;
			g_screenLoader_guess->Select_guess(((LoginWndName_guess*)this)->name_168_guess, "help", "default");
			return 0;
		}
		if (sender_guess == servers_190_guess) {
			g_screenLoader_guess->Select_guess(((LoginWndName_guess*)this)->name_168_guess, "servers", "default");
			return 0;
		}
		if (sender_guess == (CXWnd*)f1ac_guess) {
			g_chatHelp_guess->Help_guess();
			((CXWnd*)f1ac_guess)->Enabled = 0;
			return 0;
		}
		if (sender_guess == options_1b0_guess) {
			if (child_1b4_guess != 0)
				((LoginWndChildIface_guess*)child_1b4_guess)->Slot31_guess();
		} else if (g_popup_guess != 0) {
			if (sender_guess == rooms_19c_guess) {
				str_1fc_guess = rooms_19c_guess->GetItemText((int)data_guess, 0);
				g_popup_guess->Open_guess(f1f8_guess, &g_screen94_guess->f20_guess, this);
				return 0;
			}
			if (sender_guess == players_198_guess) {
				str_1fc_guess = players_198_guess->GetItemText((int)data_guess, 0);
				g_popup_guess->Open_guess(f1f0_guess, &g_screen94_guess->f20_guess, this);
				return 0;
			}
		}
	} else if (msg_guess == 15) {
		if (sender_guess == rooms_19c_guess) {
			((ToggleList_guess*)rooms_19c_guess)->f158_guess = !((ToggleList_guess*)rooms_19c_guess)->f158_guess;
			((ToggleVt_guess*)rooms_19c_guess)->Slot78_guess();
			return 0;
		}
		if (sender_guess == players_198_guess) {
			((ToggleList_guess*)players_198_guess)->f158_guess = !((ToggleList_guess*)players_198_guess)->f158_guess;
			((ToggleVt_guess*)players_198_guess)->Slot78_guess();
			return 0;
		}
	} else if (msg_guess == 3) {
		if (g_popup_guess != 0) {
			if (sender_guess == rooms_19c_guess) {
				str_1fc_guess = rooms_19c_guess->GetItemText((int)data_guess, 0);
				g_popup_guess->Open_guess(f1f8_guess, &g_screen94_guess->f20_guess, this);
				return 0;
			}
			if (sender_guess == players_198_guess) {
				str_1fc_guess = players_198_guess->GetItemText((int)data_guess, 0);
				g_popup_guess->Open_guess(f1f0_guess, &g_screen94_guess->f20_guess, this);
				return 0;
			}
		}
	} else {
		if (sender_guess == (CXWnd*)f1ec_guess) {
			if ((int)data_guess == 0x1391) {
				((LoginTextWnd_guess*)this)->Echo_guess();
				return 0;
			}
			if ((int)data_guess == 0x17a8) {
				((LoginTextWnd_guess*)this)->Detach_guess();
				return 0;
			}
			if ((int)data_guess == 0x13d8) {
				((LoginTextWnd_guess*)this)->Flush_guess();
				return 0;
			}
			if ((int)data_guess == 0x13db)
				((LoginTextWnd_guess*)this)->Reject_guess();
			return 0;
		}
		if (sender_guess == (CXWnd*)f1f4_guess) {
			if ((int)data_guess == 0x1389) {
				((LoginTextWnd_guess*)this)->Report_guess();
				return 0;
			}
			if ((int)data_guess == 0x138a) {
				((LoginTextWnd_guess*)this)->Accept_guess();
				return 0;
			}
			if ((int)data_guess == 0x17a8)
				((LoginTextWnd_guess*)this)->Detach_guess();
		}
		return 0;
	}
	return reinterpret_cast<CSidlScreenWnd*>(this)->CSidlScreenWnd::WndNotification(sender_guess, msg_guess, data_guess);
}

