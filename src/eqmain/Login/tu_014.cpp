// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 14: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/types.h"
#include "eqmain/crt.h"
#include "eqmain/cxstr_inline.h"

// Flag record: SetFlag_guess stores its byte at +0x5D; the refresh path stores an int at +0x7C.
struct Flag_guess {
	unsigned char pad_guess[0x5d];
	unsigned char flag_guess;   // +0x5d
	unsigned char pad2_guess[0x7c - 0x5e];
	int field7c_guess;          // +0x7c
};

// Primary base (0x15C bytes); its dtor 0x100360A0 also destroys the member at +0x1EC.
struct Base_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x100360A0 ??1Base_guess@@UAE@XZ
	virtual ~Base_guess();
	unsigned char pad0_guess[0x28 - 4];
	void* p28_guess;            // +0x28
	unsigned char pad1_guess[0x15c - 0x2c];
};

// Interface bases at +0x15C and +0x160. IfaceA's slot 0x84 is called on the page itself.
struct IfaceA_guess {
	virtual void Poke_guess();
	virtual void vt04_guess();
	virtual void vt08_guess();
	virtual void vt0C_guess();
	virtual void vt10_guess();
	virtual void vt14_guess();
	virtual void vt18_guess();
	virtual void vt1C_guess();
	virtual void vt20_guess();
	virtual void vt24_guess();
	virtual void vt28_guess();
	virtual void vt2C_guess();
	virtual void vt30_guess();
	virtual void vt34_guess();
	virtual void vt38_guess();
	virtual void vt3C_guess();
	virtual void vt40_guess();
	virtual void vt44_guess();
	virtual void vt48_guess();
	virtual void vt4C_guess();
	virtual void vt50_guess();
	virtual void vt54_guess();
	virtual void vt58_guess();
	virtual void vt5C_guess();
	virtual void vt60_guess();
	virtual void vt64_guess();
	virtual void vt68_guess();
	virtual void vt6C_guess();
	virtual void vt70_guess();
	virtual void vt74_guess();
	virtual void vt78_guess();
	virtual void vt7C_guess();
	virtual void vt80_guess();
	virtual void vt84_guess();
	bool Handle_guess(int param_guess);
};

struct IfaceB_guess {
	virtual void Poke2_guess();
};

// Vtables, declared external at their addresses in the original.
// EXTERNAL: TITANIUM_EQMAIN 0x100BB418 ??_7Panel_guess@@6BBase_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BB358 ??_7Panel_guess@@6BIfaceA_guess@@@
// EXTERNAL: TITANIUM_EQMAIN 0x100BBBA0 ??_7Panel_guess@@6BIfaceB_guess@@@

// Object at +0x1BC/+0x1C0: slot 0xF8 takes an int, slot 0xFC takes a CXStr out-pointer.
struct IfaceC_guess {
	virtual void vt00_guess();
	virtual void vt04_guess();
	virtual void vt08_guess();
	virtual void vt0C_guess();
	virtual void vt10_guess();
	virtual void vt14_guess();
	virtual void vt18_guess();
	virtual void vt1C_guess();
	virtual void vt20_guess();
	virtual void vt24_guess();
	virtual void vt28_guess();
	virtual void vt2C_guess();
	virtual void vt30_guess();
	virtual void vt34_guess();
	virtual void vt38_guess();
	virtual void vt3C_guess();
	virtual void vt40_guess();
	virtual void vt44_guess();
	virtual void vt48_guess();
	virtual void vt4C_guess();
	virtual void vt50_guess();
	virtual void vt54_guess();
	virtual void vt58_guess();
	virtual void vt5C_guess();
	virtual void vt60_guess();
	virtual void vt64_guess();
	virtual void vt68_guess();
	virtual void vt6C_guess();
	virtual void vt70_guess();
	virtual void vt74_guess();
	virtual void vt78_guess();
	virtual void vt7C_guess();
	virtual void vt80_guess();
	virtual void vt84_guess();
	virtual void vt88_guess();
	virtual void vt8C_guess();
	virtual void vt90_guess();
	virtual void vt94_guess();
	virtual void vt98_guess();
	virtual void vt9C_guess();
	virtual void vtA0_guess();
	virtual void vtA4_guess();
	virtual void vtA8_guess();
	virtual void vtAC_guess();
	virtual void vtB0_guess();
	virtual void vtB4_guess();
	virtual void vtB8_guess();
	virtual void vtBC_guess();
	virtual void vtC0_guess();
	virtual void vtC4_guess();
	virtual void vtC8_guess();
	virtual void vtCC_guess();
	virtual void vtD0_guess();
	virtual void vtD4_guess();
	virtual void vtD8_guess();
	virtual void vtDC_guess();
	virtual void vtE0_guess();
	virtual void vtE4_guess();
	virtual void vtE8_guess();
	virtual void vtEC_guess();
	virtual void vtF0_guess();
	virtual void vtF4_guess();
	virtual void vtF8_guess(int v_guess);
	virtual void vtFC_guess(CXStr* out_guess);
};

// Object at 0x102E286C; Get_guess is the bounds-checked element read at 0x10003D10.
struct ArrayOwner_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10003D10 ArrayOwner_guess::Get_guess
	int Get_guess(int index_guess);
};
#define g_arrayOwner_guess EQ_GLOBAL(ArrayOwner_guess*, 0x102E286C)

// CXStr built from an int: its constructor formats the value (0x10043AD0).
struct CXStrInt_guess : CXStr {
	// EXTERNAL: TITANIUM_EQMAIN 0x10043AD0 CXStrInt_guess::CXStrInt_guess
	CXStrInt_guess(int value_guess, int width_guess, int radix_guess);
};

// Object embedded at +0x348: only slot 0x84 is used here.
struct IfaceD_guess {
	virtual void vt00_guess();
	virtual void vt04_guess();
	virtual void vt08_guess();
	virtual void vt0C_guess();
	virtual void vt10_guess();
	virtual void vt14_guess();
	virtual void vt18_guess();
	virtual void vt1C_guess();
	virtual void vt20_guess();
	virtual void vt24_guess();
	virtual void vt28_guess();
	virtual void vt2C_guess();
	virtual void vt30_guess();
	virtual void vt34_guess();
	virtual void vt38_guess();
	virtual void vt3C_guess();
	virtual void vt40_guess();
	virtual void vt44_guess();
	virtual void vt48_guess();
	virtual void vt4C_guess();
	virtual void vt50_guess();
	virtual void vt54_guess();
	virtual void vt58_guess();
	virtual void vt5C_guess();
	virtual void vt60_guess();
	virtual void vt64_guess();
	virtual void vt68_guess();
	virtual void vt6C_guess();
	virtual void vt70_guess();
	virtual void vt74_guess();
	virtual void vt78_guess();
	virtual void vt7C_guess();
	virtual void vt80_guess();
	virtual void vt84_guess();
	virtual void vt88_guess();
	virtual bool vt8C_guess();
};

// The member at +0x1EC: built by 0x10029C50; its dtor is folded with the page base's.
struct Panel_guess;

struct Item_guess : public Base_guess, public IfaceD_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10029C50 Item_guess::Item_guess
	Item_guess(int arg_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x100360A0 ??1Item_guess@@UAE@XZ
	virtual ~Item_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x1002A3B0 Item_guess::Setup_guess
	void Setup_guess(Panel_guess* owner_guess, int color_guess);
};

// Page base: 0x10035F30 builds all three subobjects, 0x100360A0 destroys them.
struct PageBase_guess : public Base_guess, public IfaceA_guess, public IfaceB_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10035F30 PageBase_guess::PageBase_guess
	PageBase_guess(CXWnd* parent_guess, CXStr a_guess, CXStr b_guess, CXStr name_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x100360A0 ??1PageBase_guess@@UAE@XZ
	virtual ~PageBase_guess();
};

struct Panel_guess : public PageBase_guess {
	unsigned char pad_b_guess[0x184 - 0x164];
	Flag_guess* p184_guess;
	Flag_guess* p188_guess;
	Flag_guess* p18c_guess;
	Flag_guess* p190_guess;
	Flag_guess* p194_guess;
	Flag_guess* p198_guess;
	Flag_guess* p19c_guess;
	Flag_guess* p1a0_guess;
	Flag_guess* p1a4_guess;
	Flag_guess* p1a8_guess;
	Flag_guess* p1ac_guess;
	Flag_guess* p1b0_guess;
	Flag_guess* p1b4_guess;
	Flag_guess* p1b8_guess;
	IfaceC_guess* p1bc_guess;   // +0x1bc
	IfaceC_guess* p1c0_guess;   // +0x1c0
	int p1c4_guess;             // +0x1c4
	int slots_guess[9];         // +0x1c8..+0x1eb
	Item_guess item_guess;      // +0x1ec, its IfaceD at +0x348
	unsigned char pad_c_guess[0x3e4 - 0x34c];  // +0x34c..+0x3e3
	int index_guess;            // +0x3e4
	Panel_guess(CXWnd* parent_guess);
	virtual ~Panel_guess();
	void SetFlag_guess(unsigned char v);
	void* Delete_guess(unsigned int flags);
	void Refresh_guess();
	int WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess);
	void UpdateColor_guess() {
		SetFlag_guess(0);
		item_guess.Setup_guess(this, slots_guess[index_guess]);
	}
	bool Activate_guess();
};

struct WndOwner014_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10014B70 WndOwner014_guess::Center_guess
	void Center_guess(IfaceD_guess* obj_guess);
};
#define g_wndOwner014_guess EQ_GLOBAL(WndOwner014_guess*, 0x100F1090)
#define g_emptyStr014_guess EQ_GLOBAL(CXStr, 0x102E2250)

// FUNCTION: TITANIUM_EQMAIN 0x10023B80
// Builds the Chat Options window, creates its SIDL children, and caches the channel filter and font buttons.
Panel_guess::Panel_guess(CXWnd* parent_guess)
	: PageBase_guess(parent_guess, g_emptyStr014_guess, g_emptyStr014_guess, (char*)g_emptyStr014_guess),
	  item_guess(0)
{
	p184_guess = 0;
	p188_guess = 0;
	p18c_guess = 0;
	p190_guess = 0;
	p194_guess = 0;
	p198_guess = 0;
	p19c_guess = 0;
	p1a0_guess = 0;
	p1a4_guess = 0;
	p1a8_guess = 0;
	p1bc_guess = 0;
	p1c0_guess = 0;
	p1b4_guess = 0;
	p1b8_guess = 0;
	p1ac_guess = 0;
	p1b0_guess = 0;
	CSidlScreenWnd* wnd_guess = reinterpret_cast<CSidlScreenWnd*>(this);
	if (wnd_guess->SidlPiece != 0) {
		wnd_guess->CreateChildrenFromSidl();
		p184_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_AdminNameButton");
		p188_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_AdminChatButton");
		p18c_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_GuideNameButton");
		p190_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_GuideChatButton");
		p194_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_PlayerNameButton");
		p198_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_PlayerChatButton");
		p19c_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_TellButton");
		p1a0_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_SystemButton");
		p1a4_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_CommandButton");
		p1a8_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_RestoreDefaultsButton");
		p1bc_guess = (IfaceC_guess*)wnd_guess->GetChildItem("CHATOPTIONS_FontSizeLabel");
		p1c0_guess = (IfaceC_guess*)wnd_guess->GetChildItem("CHATOPTIONS_FontLabel");
		p1b4_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_FontLeftButton");
		p1b8_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_FontRightButton");
		p1ac_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_OKButton");
		p1b0_guess = (Flag_guess*)wnd_guess->GetChildItem("CHATOPTIONS_CancelButton");
		wnd_guess->WindowStyle = 0x800;
		wnd_guess->Alpha = 0x96;
		item_guess.p28_guess = this;
		g_wndOwner014_guess->Center_guess(&item_guess);
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10023950
// Empty destructor for the Chat Options panel; base-class teardown only.
Panel_guess::~Panel_guess()
{
}

// Scalar deleting destructor (vtable slot at 0x100BB41C).
// FUNCTION: TITANIUM_EQMAIN 0x100240C0
// Deleting destructor for the Chat Options panel, destroying and optionally freeing the window object.
void* Panel_guess::Delete_guess(unsigned int flags)
{
	this->Panel_guess::~Panel_guess();
	if (flags & 1)
		operator delete(this);
	return this;
}

// FUNCTION: TITANIUM_EQMAIN 0x100239C0
// Applies one flag value to every cached Chat Options button control.
void Panel_guess::SetFlag_guess(unsigned char v)
{
	if (p184_guess) p184_guess->flag_guess = v;
	if (p188_guess) p188_guess->flag_guess = v;
	if (p18c_guess) p18c_guess->flag_guess = v;
	if (p190_guess) p190_guess->flag_guess = v;
	if (p194_guess) p194_guess->flag_guess = v;
	if (p198_guess) p198_guess->flag_guess = v;
	if (p19c_guess) p19c_guess->flag_guess = v;
	if (p1a0_guess) p1a0_guess->flag_guess = v;
	if (p1a4_guess) p1a4_guess->flag_guess = v;
	if (p1a8_guess) p1a8_guess->flag_guess = v;
	if (p1b8_guess) p1b8_guess->flag_guess = v;
	if (p1b4_guess) p1b4_guess->flag_guess = v;
	if (p1a8_guess) p1a8_guess->flag_guess = v;
	if (p1ac_guess) p1ac_guess->flag_guess = v;
	if (p1b0_guess) p1b0_guess->flag_guess = v;
}

// Source object at +0x28 for the first function: Get_guess(i) fills the nine ints at +0x1c8,
// Last_guess() goes to +0x1c4.
struct SlotSource_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10025760 SlotSource_guess::Get_guess
	int Get_guess(int idx);
	// EXTERNAL: TITANIUM_EQMAIN 0x10025D10 SlotSource_guess::Last_guess
	int Last_guess();
};

struct Slots_guess {
	unsigned char pad_guess[0x28];
	SlotSource_guess* source_guess;   // +0x28
	unsigned char pad2_guess[0x198];  // +0x2c..+0x1c3
	int last_guess;                   // +0x1c4
	int slots_guess[9];               // +0x1c8
	void Load_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10023A90
// Loads the panel's nine saved channel colors and its current font-size index from the settings source.
void Slots_guess::Load_guess()
{
	SlotSource_guess* s = source_guess;
	if (s != 0) {
		int i = 0;
		int* p = slots_guess;
		do {
			*p = s->Get_guess(i);
			i++;
			p++;
		} while (i < 9);
		last_guess = s->Last_guess();
	}
}

// Source object at +0x28 for the second function: a colour table.
struct ColorPick_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10025A90 ColorPick_guess::Color_guess
	unsigned int Color_guess(unsigned int idx);
	// EXTERNAL: TITANIUM_EQMAIN 0x10025DE0 ColorPick_guess::Constant3_guess
	int Constant3_guess();
};

struct Palette_guess {
	unsigned char pad_guess[0x28];
	ColorPick_guess* pick_guess;      // +0x28
	unsigned char pad2_guess[0x198];  // +0x2c..+0x1c3
	int last_guess;                   // +0x1c4
	int colors_guess[9];              // +0x1c8
	void Load_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10023AD0
// Reloads the panel's default channel colors and font-size index from the color picker on Restore Defaults.
void Palette_guess::Load_guess()
{
	ColorPick_guess* c = pick_guess;
	if (c != 0) {
		int i = 0;
		int* p = colors_guess;
		do {
			*p = c->Color_guess(i);
			i++;
			p++;
		} while (i < 9);
		last_guess = c->Constant3_guess();
	}
}

// Sink object at +0x28 for the save path: Set_guess(i, v) takes the nine ints, SetLast_guess(+0x1c4).
struct SlotSink_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10025B10 SlotSink_guess::Set_guess
	void Set_guess(int idx, int value);
	// EXTERNAL: TITANIUM_EQMAIN 0x100274D0 SlotSink_guess::SetLast_guess
	void SetLast_guess(int value);
};

struct SlotsSave_guess {
	unsigned char pad_guess[0x28];
	SlotSink_guess* sink_guess;       // +0x28
	unsigned char pad2_guess[0x198];  // +0x2c..+0x1c3
	int last_guess;                   // +0x1c4
	int slots_guess[9];               // +0x1c8
	void Save_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10023B10
// Saves the panel's nine channel colors and current font-size index back to the settings sink.
void SlotsSave_guess::Save_guess()
{
	SlotSink_guess* s = sink_guess;
	if (s != 0) {
		int i = 0;
		int* p = slots_guess;
		do {
			s->Set_guess(i, *p);
			i++;
			p++;
		} while (i < 9);
		s->SetLast_guess(last_guess);
	}
}

// Child object at +0x28 of the owner: A and B are plain methods; B is a tail call.
struct Child_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10028E90 Child_guess::A_guess
	void A_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x100292F0 Child_guess::B_guess
	void B_guess();
};

struct Owner_guess {
	unsigned char pad_guess[0x28];
	Child_guess* child_guess;   // +0x28
	void Close_guess();
};

// FUNCTION: TITANIUM_EQMAIN 0x10023B50
// Forwards to the attached child object's two callbacks; no game-specific effect is evident here.
void Owner_guess::Close_guess()
{
	Child_guess* c = child_guess;
	if (c != 0) {
		c->A_guess();
		c->B_guess();
	}
}

// The page is 0x15C bytes; this event handler reaches the preview window and the parent through it.
// FUNCTION: TITANIUM_EQMAIN 0x100240E0
// Handles action 1: closes the active color picker, or dismisses the panel and refreshes its child.
// @early-stop: budget, structural ndiff=34, first-diff shape
bool IfaceA_guess::Handle_guess(int param_guess)
{
	unsigned char result_guess = 0;
	if (param_guess == 1) {
		Panel_guess* panel_guess = static_cast<Panel_guess*>(this);
		if (panel_guess->item_guess.vt8C_guess()) {
			panel_guess->item_guess.vt7C_guess();
			panel_guess->SetFlag_guess(1);
			result_guess = true;
			return result_guess;
		}
		Child_guess* child_guess = (Child_guess*)panel_guess->p28_guess;
		if (child_guess != 0) {
			child_guess->A_guess();
			child_guess->B_guess();
		}
		vt84_guess();
		result_guess = true;
	}
	return result_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10024160
// Updates the panel's channel colors, font labels, and the font-size arrow states.
void Panel_guess::Refresh_guess()
{
	if (p28_guess != 0) {
		if (p184_guess) { int v_guess = slots_guess[5]; p184_guess->field7c_guess = v_guess; }
		if (p188_guess) { int v_guess = slots_guess[4]; p188_guess->field7c_guess = v_guess; }
		if (p18c_guess) { int v_guess = slots_guess[3]; p18c_guess->field7c_guess = v_guess; }
		if (p190_guess) { int v_guess = slots_guess[2]; p190_guess->field7c_guess = v_guess; }
		if (p194_guess) { int v_guess = slots_guess[1]; p194_guess->field7c_guess = v_guess; }
		if (p198_guess) { int v_guess = slots_guess[0]; p198_guess->field7c_guess = v_guess; }
		if (p19c_guess) { int v_guess = slots_guess[6]; p19c_guess->field7c_guess = v_guess; }
		if (p1a0_guess) { int v_guess = slots_guess[7]; p1a0_guess->field7c_guess = v_guess; }
		if (p1a4_guess) { int v_guess = slots_guess[8]; p1a4_guess->field7c_guess = v_guess; }
		if (p1bc_guess != 0 && p1c0_guess != 0) {
			int h_guess = g_arrayOwner_guess->Get_guess(p1c4_guess);
			if (h_guess != 0) {
				p1c0_guess->vtF8_guess(h_guess);
				CXStrInt_guess ref_guess(p1c4_guess, -1, 0x20);
				p1bc_guess->vtFC_guess(&ref_guess);
			}
		}
		if (p1b8_guess) p1b8_guess->flag_guess = p1c4_guess < 6;
		if (p1b4_guess) p1b4_guess->flag_guess = 1 < p1c4_guess;
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x100242F0
// Handles Chat Options clicks: channel color selection, restore defaults, font-size arrows, OK apply, and Cancel.
// @early-stop: unknown, structural ndiff=153, first-diff call_form
int Panel_guess::WndNotification_guess(CXWnd* sender_guess, unsigned int message_guess, void* data_guess)
{
	if (message_guess == 1) {
		if (!item_guess.vt8C_guess()) {
			if (sender_guess == (CXWnd*)p184_guess) {
				index_guess = 5;
				UpdateColor_guess();
				return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
			}
			if (sender_guess == (CXWnd*)p188_guess) {
				index_guess = 4;
				UpdateColor_guess();
				return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
			}
			if (sender_guess == (CXWnd*)p18c_guess) {
				index_guess = 3;
				UpdateColor_guess();
				return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
			}
			if (sender_guess == (CXWnd*)p190_guess) {
				index_guess = 2;
				UpdateColor_guess();
				return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
			}
			if (sender_guess == (CXWnd*)p194_guess) {
				index_guess = 1;
				UpdateColor_guess();
				return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
			}
			if (sender_guess == (CXWnd*)p198_guess) {
				index_guess = 0;
				UpdateColor_guess();
				return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
			}
			if (sender_guess == (CXWnd*)p19c_guess) {
				index_guess = 6;
				UpdateColor_guess();
				return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
			}
			if (sender_guess == (CXWnd*)p1a0_guess) {
				index_guess = 7;
				UpdateColor_guess();
				return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
			}
			if (sender_guess == (CXWnd*)p1a4_guess) {
				index_guess = 8;
				UpdateColor_guess();
				return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
			}
			if (sender_guess == (CXWnd*)p1a8_guess) {
				((Palette_guess*)this)->Load_guess();
			} else if (sender_guess == (CXWnd*)p1b8_guess) {
				p1c4_guess++;
			} else if (sender_guess == (CXWnd*)p1b4_guess) {
				p1c4_guess--;
			} else if (sender_guess == (CXWnd*)p1ac_guess) {
				((SlotsSave_guess*)this)->Save_guess();
				((Owner_guess*)this)->Close_guess();
				((IfaceA_guess*)this)->vt84_guess();
				return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
			} else if (sender_guess == (CXWnd*)p1b0_guess) {
				((Owner_guess*)this)->Close_guess();
				((IfaceA_guess*)this)->vt84_guess();
				return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
			} else {
				return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
			}
			Refresh_guess();
		}
	} else if (sender_guess == (CXWnd*)&item_guess && message_guess == 0x20) {
		item_guess.vt84_guess();
		SetFlag_guess(1);
		slots_guess[index_guess] = (int)data_guess;
		Refresh_guess();
	}
	return ((CSidlScreenWnd*)this)->CSidlScreenWnd::WndNotification(sender_guess, message_guess, data_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x100245D0
// Activates Chat Options: loads saved channel colors, refreshes the panel, and closes the color picker.
bool Panel_guess::Activate_guess()
{
	((Slots_guess*)this)->Load_guess();
	Refresh_guess();
	SetFlag_guess(1);
	item_guess.vt84_guess();
	return true;
}
