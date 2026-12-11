// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 7: a hint from compare/tumap.py.
#include "eqmain/eqaddr.h"
#include "eqmain/crt.h"
#include <windows.h>

struct MousePoint_guess {
	int x, y;
	MousePoint_guess() {}
	MousePoint_guess(int x_guess, int y_guess) : x(x_guess), y(y_guess) {}
};

struct Display_guess {
	char pad_000_guess[4];
	bool fullscreen_guess;
	char pad_005_guess[0x834 - 5];
	float scaleX_guess;
	float scaleY_guess;
};

#define g_display_guess EQ_GLOBAL(Display_guess*, 0x102E2FB0)

struct MouseOwner_guess {
	MousePoint_guess GetMousePos_guess();
};

struct Pt_guess {
	int x_guess;
	int y_guess;
	Pt_guess() : x_guess(0), y_guess(0) {}
	// EXTERNAL: TITANIUM_EQMAIN 0x100106B0 Pt_guess::Moved_guess
	bool Moved_guess(const MousePoint_guess& p_guess);
};

// One DirectInput device-data record: offset, data, timestamp, sequence, app data.
struct DIDeviceObjectData_guess {
	unsigned int ofs_guess;        // 0x00
	unsigned int data_guess;       // 0x04
	unsigned int time_guess;       // 0x08
	unsigned int sequence_guess;   // 0x0C
	unsigned int appData_guess;    // 0x10
};

// DIDEVCAPS, 0x2C bytes: dwSize, dwFlags, dwDevType, dwAxes, then the rest.
struct DIDevCaps_guess {
	unsigned int size_guess;
	unsigned int flags_guess;
	unsigned int type_guess;
	unsigned int axes_guess;
	unsigned int rest_guess[7];
};

struct Reader_guess {
	virtual void Slot0_guess();
	virtual void Slot1_guess();
	virtual void __stdcall Slot2_guess();
	virtual int __stdcall GetCapabilities_guess(DIDevCaps_guess* caps_guess);
	virtual void Slot4_guess();
	virtual void Slot5_guess();
	virtual int __stdcall SetProperty_guess(const void* rguid_guess, const void* header_guess);
	virtual int __stdcall Slot7_guess();
	virtual void __stdcall Slot8_guess();
	virtual void Slot9_guess();
	virtual int __stdcall Read_guess(int a_guess, void* buf_guess, int* len_guess, int b_guess);
	virtual int __stdcall SetDataFormat_guess(const void* format_guess);
	virtual void __stdcall Slot12_guess();
	virtual int __stdcall SetCooperativeLevel_guess(int hwnd_guess, DWORD flags_guess);
};

// IDirectInput8 vtable slots 0-3 (CreateDevice is slot 3).
struct DirectInput_guess {
	virtual void Slot0_guess();
	virtual void Slot1_guess();
	virtual void __stdcall Slot2_guess();
	virtual int __stdcall CreateDevice_guess(const GUID* rguid_guess, Reader_guess** device_guess, void* outer_guess);
};

// DIPROPDWORD: the DIPROPHEADER (size, header size, object, how) then the value.
struct DIPropDword_guess {
	unsigned int size_guess;
	unsigned int header_guess;
	unsigned int object_guess;
	unsigned int how_guess;
	unsigned int value_guess;
};

struct Vt100BAD90_guess;
// EXTERNAL: TITANIUM_EQMAIN 0x1001D2F0 WriteErrorLog_guess
void __cdecl WriteErrorLog_guess(Vt100BAD90_guess* log_guess, char* name_guess, const char* format_guess, ...);
// EXTERNAL: TITANIUM_EQMAIN 0x1001D3A0 WriteFatalLog_guess
void __cdecl WriteFatalLog_guess(Vt100BAD90_guess* log_guess, char* name_guess, const char* format_guess, ...);
// EXTERNAL: TITANIUM_EQMAIN 0x10037E80 DirectInput8Create
HRESULT __stdcall DirectInput8Create(int hinst_guess, unsigned int version_guess, const GUID* riid_guess, void** out_guess, void* outer_guess);

#define g_logObj_guess EQ_GLOBAL(Vt100BAD90_guess, 0x100F10E0)
#define g_logName_guess EQ_GLOBAL(char*, 0x100F1080)

struct LoginMgr_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10014310 LoginMgr_guess::PressLeft_guess
	int PressLeft_guess(MousePoint_guess* p_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10014360 LoginMgr_guess::PressRight_guess
	int PressRight_guess(MousePoint_guess* p_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x100143B0 LoginMgr_guess::Fn_guess
	int Fn_guess(Pt_guess* p_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x100164F0 LoginMgr_guess::ReleaseLeft_guess
	int ReleaseLeft_guess(MousePoint_guess* p_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x100165F0 LoginMgr_guess::ReleaseRight_guess
	int ReleaseRight_guess(MousePoint_guess* p_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x100166F0 LoginMgr_guess::Key_guess
	void Key_guess(int key_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10014410 LoginMgr_guess::Probe410_guess
	int Probe410_guess(int key_guess);
	// EXTERNAL: TITANIUM_EQMAIN 0x10099A2E LoginMgr_guess::Abort_guess
	void Abort_guess(int status_guess);
};

#define g_loginMgr_guess EQ_GLOBAL(LoginMgr_guess*, 0x100F1090)

// The front-end object at 0x100F108C: shutting down writes its state value.
struct SrvSelect_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10009EF0 SrvSelect_guess::GetOsCode_guess
	int GetOsCode_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x10007610 SrvSelect_guess::Set330_guess
	void Set330_guess(int value_guess);
};

#define g_srvSelect_guess EQ_GLOBAL(SrvSelect_guess*, 0x100F108C)

// EXTERNAL: TITANIUM_EQMAIN 0x10014FC0 SetFullscreen_guess
void __stdcall SetFullscreen_guess(bool fullscreen_guess);

struct Ctrl_guess {
	// EXTERNAL: TITANIUM_EQMAIN 0x10054980 Ctrl_guess::Flush_guess
	void Flush_guess();
	// EXTERNAL: TITANIUM_EQMAIN 0x10056310 Ctrl_guess::Wheel_guess
	int Wheel_guess(int data_guess);
	char pad_000_guess[0x74];
	int mouseX_guess;             // 0x74
	int mouseY_guess;             // 0x78
	char pad_07c_guess[0x134 - 0x7C];
	HCURSOR cursor_guess;         // 0x134
};

#define g_ctrl_guess EQ_GLOBAL(Ctrl_guess*, 0x102E286C)

struct LoginItem_guess : public MouseOwner_guess {
	/*0x00*/ DirectInput_guess* a_guess;
	/*0x04*/ Reader_guess* reader_guess;
	/*0x08*/ Reader_guess* b_guess;
	/*0x0C*/ int c_guess;
	/*0x10*/ int d_guess;
	/*0x14*/ bool e_guess;
	/*0x15*/ bool f_guess;
	/*0x16*/ bool g_guess;
	/*0x17*/ bool h_guess;
	/*0x18*/ bool i_guess;
	/*0x19*/ bool j_guess;
	char pad_1a_guess[0x1C - 0x1A];
	/*0x1C*/ int lastKey_guess;
	/*0x20*/ Pt_guess sub_guess;

	LoginItem_guess(int first_guess, int second_guess);
	void Notify_guess();
	int ReadAll_guess();
	void Close_guess();
	void SetActive_guess(bool flag_guess);
	void SetCursorVisible_guess(bool flag_guess);
	bool Init_guess();
	int InitKeyboard_guess();
	int PollKeyboard_guess();
	void KeyDown_guess(int key_guess);
	void KeyUp_guess(int key_guess);
	int InitMouse_guess();
	int Poll_guess();
	void PollAll_guess();
};

#define g_loginItem_guess EQ_GLOBAL(LoginItem_guess*, 0x100F1094)

// FUNCTION: TITANIUM_EQMAIN 0x100106F0
// Constructs the login input helper for the application instance and game window, with no devices open.
LoginItem_guess::LoginItem_guess(int first_guess, int second_guess)
{
	a_guess = 0;
	reader_guess = 0;
	b_guess = 0;
	e_guess = true;
	f_guess = true;
	g_guess = false;
	i_guess = false;
	j_guess = false;
	h_guess = false;
	c_guess = second_guess;
	d_guess = first_guess;
}

// FUNCTION: TITANIUM_EQMAIN 0x10010730
// Sends the login input helper's latest cursor position to the login manager.
void LoginItem_guess::Notify_guess()
{
	g_loginMgr_guess->Fn_guess(&sub_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10010740
// Drains stale keyboard and mouse events after device activation so the login screen starts clean.
int LoginItem_guess::ReadAll_guess()
{
	int buf_guess[160];
	int len_guess = 0x20;
	reader_guess->Read_guess(0x14, buf_guess, &len_guess, 0);
	if (g_ctrl_guess != NULL) {
		g_ctrl_guess->Flush_guess();
	}
	return len_guess;
}

// Modifier keys clear their held flag; the key goes on to the login manager, and a repeat of the last key does too.
// FUNCTION: TITANIUM_EQMAIN 0x10010780
// Tracks release of Ctrl, Shift and Alt and forwards matching key-up events to the login manager.
// @early-stop: budget, diff ndiff=10, first-diff regalloc_only
void LoginItem_guess::KeyUp_guess(int key_guess)
{
	switch (key_guess) {
	case 0x1d:
	case 0x9d:
		j_guess = false;
		g_loginMgr_guess->Key_guess(key_guess);
		return;
	case 0x2a:
	case 0x36:
		h_guess = false;
		g_loginMgr_guess->Key_guess(key_guess);
		return;
	case 0x38:
	case 0xb8:
		i_guess = false;
		g_loginMgr_guess->Key_guess(key_guess);
		return;
	default:
		if (lastKey_guess == key_guess) {
			g_loginMgr_guess->Key_guess(key_guess);
		}
		break;
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x100108A0
// Returns the login screen's cursor position, adjusted for windowed-mode scaling.
MousePoint_guess MouseOwner_guess::GetMousePos_guess()
{
	POINT pt;
	GetCursorPos(&pt);
	if (!g_display_guess->fullscreen_guess) {
		ScreenToClient(GetForegroundWindow(), &pt);
		pt.x = (int)(pt.x * g_display_guess->scaleX_guess);
		pt.y = (int)(pt.y * g_display_guess->scaleY_guess);
	}
	return MousePoint_guess(pt.x, pt.y);
}

// FUNCTION: TITANIUM_EQMAIN 0x10010930
// Releases the login screen's keyboard and mouse DirectInput devices.
void LoginItem_guess::Close_guess()
{
	if (reader_guess != 0) {
		reader_guess->Slot8_guess();
		reader_guess->Slot2_guess();
		reader_guess = 0;
	}
	if (b_guess != 0) {
		b_guess->Slot8_guess();
		b_guess->Slot2_guess();
		b_guess = 0;
	}
}

// FUNCTION: TITANIUM_EQMAIN 0x10010970
// Enables or disables the login screen's keyboard and mouse input and clears held modifier keys.
void LoginItem_guess::SetActive_guess(bool flag_guess)
{
	e_guess = flag_guess;
	f_guess = flag_guess;
	i_guess = false;
	j_guess = false;
	h_guess = false;
	if (reader_guess != 0) {
		if (flag_guess) {
			if (reader_guess->Slot7_guess() >= 0) {
				ReadAll_guess();
			}
		} else {
			reader_guess->Slot8_guess();
		}
	}
	if (b_guess != 0) {
		if (flag_guess) {
			b_guess->Slot7_guess();
		} else {
			reader_guess->Slot8_guess();
		}
	}
}

// Creates the DirectInput keyboard: non-exclusive foreground (6), a 32-event buffer. Returns 0, or the
// step that failed (1-5). A failed Acquire returns 1, as the original does.
// FUNCTION: TITANIUM_EQMAIN 0x100109E0
// Creates, configures and acquires the login client's DirectInput keyboard device.
int LoginItem_guess::InitKeyboard_guess()
{
	if (a_guess == 0) {
		WriteErrorLog_guess(&g_logObj_guess, g_logName_guess, EQ_ARRAY(char, 0x100B8F10));
		return 1;
	}
	if (a_guess->CreateDevice_guess(EQ_ARRAY(GUID, 0x100BE49C), &reader_guess, 0) < 0) {
		WriteErrorLog_guess(&g_logObj_guess, g_logName_guess, EQ_ARRAY(char, 0x100B8EE8));
		return 2;
	}
	if (reader_guess->SetDataFormat_guess(EQ_ARRAY(char, 0x100BE6FC)) < 0) {
		WriteErrorLog_guess(&g_logObj_guess, g_logName_guess, EQ_ARRAY(char, 0x100B8EC0));
		return 3;
	}
	int hr_guess = reader_guess->SetCooperativeLevel_guess(c_guess, 6);
	DWORD lastError_guess = GetLastError();
	if (hr_guess < 0) {
		WriteErrorLog_guess(&g_logObj_guess, g_logName_guess,
			EQ_ARRAY(char, 0x100B8E88), hr_guess, lastError_guess);
		return 4;
	}
	DIPropDword_guess property_guess;
	memset(&property_guess, 0, 0x14);
	property_guess.size_guess = 0x14;
	property_guess.header_guess = 0x10;
	property_guess.object_guess = 0;
	property_guess.how_guess = 0;
	property_guess.value_guess = 0x20;
	if (reader_guess->SetProperty_guess((const void*)1, &property_guess) < 0) {
		WriteErrorLog_guess(&g_logObj_guess, g_logName_guess, EQ_ARRAY(char, 0x100B8E60));
		return 5;
	}
	if (reader_guess != 0) {
		if (reader_guess->Slot7_guess() >= 0) {
			ReadAll_guess();
		} else {
			WriteErrorLog_guess(&g_logObj_guess, g_logName_guess, EQ_ARRAY(char, 0x100B8E40));
			return 1;
		}
	}
	return 0;
}

// Pumps the mouse device: refreshes the cursor position sent to the login manager, then dispatches the
// queued button and wheel events. Returns 1 when the window is not foreground, 7 when the device had to
// be re-acquired, otherwise the number of events read.
// FUNCTION: TITANIUM_EQMAIN 0x10010B80
// Polls the login screen's mouse and dispatches movement, button and wheel events to the login UI.
int LoginItem_guess::Poll_guess()
{
	DIDeviceObjectData_guess events_guess[0x80];
	int count_guess = 0x80;
	HWND wnd_guess = GetForegroundWindow();
	if (wnd_guess == NULL || wnd_guess != (HWND)c_guess || !f_guess) {
		return 1;
	}
	if (b_guess->Read_guess(0x14, events_guess, &count_guess, 0) < 0 && b_guess != NULL) {
		if (b_guess->Slot7_guess() >= 0) {
			return 7;
		}
	}
	MousePoint_guess pt_guess;
	pt_guess.x = g_ctrl_guess->mouseX_guess;
	pt_guess.y = g_ctrl_guess->mouseY_guess;
	MousePoint_guess mp_guess = GetMousePos_guess();
	sub_guess.x_guess = mp_guess.x;
	sub_guess.y_guess = mp_guess.y;
	if (sub_guess.Moved_guess(pt_guess)) {
		g_loginMgr_guess->Fn_guess(&sub_guess);
	}
	for (unsigned int i_guess = 0; i_guess < (unsigned int)count_guess; i_guess++) {
		DIDeviceObjectData_guess* ev_guess = &events_guess[i_guess];
		unsigned char down_guess = (unsigned char)((ev_guess->data_guess >> 7) & 1);
		if (ev_guess->ofs_guess == 0xC) {
			if (down_guess) {
				g_loginMgr_guess->PressLeft_guess(&pt_guess);
			} else {
				g_loginMgr_guess->ReleaseLeft_guess(&pt_guess);
			}
		} else if (ev_guess->ofs_guess == 0xD) {
			if (down_guess) {
				g_loginMgr_guess->PressRight_guess(&pt_guess);
			} else {
				g_loginMgr_guess->ReleaseRight_guess(&pt_guess);
			}
		} else if (ev_guess->ofs_guess == 0xE || ev_guess->ofs_guess == 0xF ||
			ev_guess->ofs_guess == 0x10 || ev_guess->ofs_guess == 0x11 ||
			ev_guess->ofs_guess == 0x12 || ev_guess->ofs_guess == 0x13) {
			// Buttons 2-7 are not used by the login screen.
		} else if (ev_guess->ofs_guess == 0x8) {
			g_ctrl_guess->Wheel_guess(ev_guess->data_guess);
		}
	}
	return count_guess;
}

// Latches the modifier state, then acts on Alt+Shift+Enter (release the mouse) and on Alt+Enter/Alt+F4.
// Every key still reaches the login manager as the last key when it was not one of the latched ones.
// FUNCTION: TITANIUM_EQMAIN 0x10010D10
// Handles login-screen key-down shortcuts, including Alt+Enter fullscreen and Alt+F4 exit.
// @early-stop: budget, diff ndiff=17, first-diff shape
void LoginItem_guess::KeyDown_guess(int key_guess)
{
	bool handled_guess = true;
	switch (key_guess) {
	case 0x1D:
	case 0x9D:
		j_guess = true;
		break;
	case 0x2A:
	case 0x36:
		h_guess = true;
		break;
	case 0x38:
	case 0xB8:
		i_guess = true;
		break;
	default:
		handled_guess = false;
		break;
	}
	if (i_guess && h_guess && key_guess == 0x13 && g_srvSelect_guess != 0) {
		if (b_guess != 0) {
			reader_guess->Slot8_guess();
		}
		f_guess = false;
		return;
	}
	if (i_guess) {
		if (key_guess == 0x1C) {
			if (g_loginMgr_guess != 0) {
				if (g_display_guess == 0) {
					return;
				}
				SetFullscreen_guess(g_display_guess->fullscreen_guess == 0);
				return;
			}
		} else if (key_guess == 0x3E) {
			if (g_srvSelect_guess != 0) {
				g_srvSelect_guess->Set330_guess(-1);
				return;
			}
			g_loginMgr_guess->Abort_guess(-1);
		}
	}
	if (!handled_guess) {
		lastKey_guess = key_guess;
	}
	g_loginMgr_guess->Probe410_guess(key_guess);
}

// FUNCTION: TITANIUM_EQMAIN 0x10010EA0
// Shows the login client's cursor in fullscreen mode and recenters the pointer when requested.
void LoginItem_guess::SetCursorVisible_guess(bool flag_guess)
{
	if (b_guess != 0 && b_guess->Slot7_guess() >= 0 && g_display_guess->fullscreen_guess) {
		if (flag_guess) {
			SetCursorPos(10, 10);
		}
		SetCursor(g_ctrl_guess->cursor_guess);
		int r_guess;
		do {
			r_guess = ShowCursor(1);
		} while (r_guess < 0);
	}
}

// Creates the DirectInput mouse: a 128-event buffer, the wheel flag from the axis count, then the cursor
// state. Returns 0, or the step that failed (1-7).
// FUNCTION: TITANIUM_EQMAIN 0x10010F00
// Sets up the login client's DirectInput mouse, detects wheel support and manages the fullscreen cursor.
// @early-stop: unknown, structural ndiff=44, first-diff frame
int LoginItem_guess::InitMouse_guess()
{
	sub_guess.x_guess = 0;
	sub_guess.y_guess = 0;
	if (a_guess == 0) {
		WriteErrorLog_guess(&g_logObj_guess, g_logName_guess, EQ_ARRAY(char, 0x100B8F10));
		return 1;
	}
	if (a_guess->CreateDevice_guess(EQ_ARRAY(GUID, 0x100BE4AC), &b_guess, 0) < 0) {
		return 2;
	}
	DIDevCaps_guess caps_guess;
	caps_guess.size_guess = 0x2c;
	b_guess->GetCapabilities_guess(&caps_guess);
	g_guess = (caps_guess.flags_guess & 1) && caps_guess.axes_guess > 2;
	WriteErrorLog_guess(&g_logObj_guess, g_logName_guess, EQ_ARRAY(char, 0x100B8F3C),
		g_guess ? EQ_ARRAY(char, 0x100B859C) : EQ_ARRAY(char, 0x100B8F58));
	if (b_guess->SetDataFormat_guess(EQ_ARRAY(char, 0x100BE904)) < 0) {
		return 4;
	}
	int level_guess = (g_srvSelect_guess->GetOsCode_guess() == 0 && g_display_guess != 0 &&
		g_display_guess->fullscreen_guess) ? 1 : 2;
	if (b_guess->SetCooperativeLevel_guess(c_guess, level_guess | 4) < 0) {
		return 5;
	}
	DIPropDword_guess property_guess;
	memset(&property_guess, 0, 0x14);
	property_guess.size_guess = 0x14;
	property_guess.header_guess = 0x10;
	property_guess.object_guess = 0;
	property_guess.how_guess = 0;
	property_guess.value_guess = 0x80;
	if (b_guess->SetProperty_guess((const void*)1, &property_guess) < 0) {
		return 6;
	}
	if (b_guess == 0 || b_guess->Slot7_guess() < 0) {
		return 7;
	}
	sub_guess.x_guess = g_ctrl_guess->mouseX_guess;
	sub_guess.y_guess = g_ctrl_guess->mouseY_guess;
	if (g_display_guess != 0) {
		SetCursorVisible_guess(g_display_guess->fullscreen_guess);
		return 0;
	}
	SetCursorVisible_guess(false);
	return 0;
}

// Pumps the keyboard device: maps the numpad keys onto their main-row codes, then sends each queued event
// as a key down or key up. Returns 1 when the window is not foreground, 0 when the read failed, otherwise
// the number of events read.
// FUNCTION: TITANIUM_EQMAIN 0x100110E0
// Polls the login screen's keyboard and delivers translated key-down and key-up events to the login controls.
int LoginItem_guess::PollKeyboard_guess()
{
	int count_guess = 0x20;
	DIDeviceObjectData_guess events_guess[0x20];
	HWND wnd_guess = GetForegroundWindow();
	if (wnd_guess != NULL && wnd_guess == (HWND)c_guess && e_guess) {
		if (reader_guess->Read_guess(0x14, events_guess, &count_guess, 0) != 0) {
			if (reader_guess != NULL && reader_guess->Slot7_guess() >= 0) {
				ReadAll_guess();
			}
			return 0;
		}
		for (unsigned int i_guess = 0; i_guess < (unsigned int)count_guess; i_guess++) {
			DIDeviceObjectData_guess* ev_guess = &events_guess[i_guess];
			if (ev_guess->ofs_guess == 0x52) {
				ev_guess->ofs_guess = 0xb;
			} else if (ev_guess->ofs_guess == 0x4f) {
				ev_guess->ofs_guess = 0x2;
			} else if (ev_guess->ofs_guess == 0x50) {
				ev_guess->ofs_guess = 0x3;
			} else if (ev_guess->ofs_guess == 0x51) {
				ev_guess->ofs_guess = 0x4;
			} else if (ev_guess->ofs_guess == 0x4b) {
				ev_guess->ofs_guess = 0x5;
			} else if (ev_guess->ofs_guess == 0x4c) {
				ev_guess->ofs_guess = 0x6;
			} else if (ev_guess->ofs_guess == 0x4d) {
				ev_guess->ofs_guess = 0x7;
			} else if (ev_guess->ofs_guess == 0x47) {
				ev_guess->ofs_guess = 0x8;
			} else if (ev_guess->ofs_guess == 0x48) {
				ev_guess->ofs_guess = 0x9;
			} else if (ev_guess->ofs_guess == 0x49) {
				ev_guess->ofs_guess = 0xa;
			} else if (ev_guess->ofs_guess == 0x4a) {
				ev_guess->ofs_guess = 0xc;
			} else if (ev_guess->ofs_guess == 0x53) {
				ev_guess->ofs_guess = 0x34;
			} else if (ev_guess->ofs_guess == 0x4e || ev_guess->ofs_guess == 0x37) {
				// NUMPAD+ and NUMPAD* keep their codes.
			} else if (ev_guess->ofs_guess == 0xb5) {
				ev_guess->ofs_guess = 0x35;
			} else if (ev_guess->ofs_guess == 0x9c) {
				ev_guess->ofs_guess = 0x1c;
			}
			if (ev_guess->data_guess & 0x80) {
				KeyDown_guess(ev_guess->ofs_guess);
			} else {
				KeyUp_guess(ev_guess->ofs_guess);
			}
		}
		return count_guess;
	}
	return 1;
}

// Drops the mouse device, creates it again, then re-shows the cursor when fullscreen.
// FUNCTION: TITANIUM_EQMAIN 0x10011280
// Releases and recreates the login screen's mouse device, then restores the fullscreen cursor.
void ReinitMouse_guess()
{
	Reader_guess** pp_guess = &g_loginItem_guess->b_guess;
	if (*pp_guess != 0) {
		(*pp_guess)->Slot8_guess();
		(*pp_guess)->Slot2_guess();
		*pp_guess = 0;
	}
	g_loginItem_guess->InitMouse_guess();
	if (g_display_guess->fullscreen_guess) {
		SetCursor(g_ctrl_guess->cursor_guess);
		SetCursorPos(10, 10);
		int r_guess;
		do {
			r_guess = ShowCursor(1);
		} while (r_guess < 0);
	}
}

// Creates the DirectInput object, then the keyboard and mouse, and focuses the game window. Returns
// false when DirectInputCreate fails.
// FUNCTION: TITANIUM_EQMAIN 0x100112F0
// Initializes the login screen's DirectInput system and keyboard/mouse, then focuses the game window.
bool LoginItem_guess::Init_guess()
{
	HRESULT hr_guess = DirectInput8Create(d_guess, 0x800, EQ_ARRAY(GUID, 0x100BE4FC), (void**)&a_guess, 0);
	if (hr_guess < 0) {
		WriteFatalLog_guess(&g_logObj_guess, g_logName_guess, "Failed DirectInputCreate!\n");
		return false;
	}
	InitKeyboard_guess();
	InitMouse_guess();
	SetForegroundWindow((HWND)c_guess);
	SetFocus((HWND)c_guess);
	if (reader_guess != 0) {
		if (reader_guess->Slot7_guess() >= 0) {
			ReadAll_guess();
		}
	}
	if (b_guess != 0) {
		b_guess->Slot7_guess();
	}
	return true;
}

// Pumps the keyboard device, then the mouse device.
// FUNCTION: TITANIUM_EQMAIN 0x10011380
// Runs one frame of the login screen's keyboard and mouse input handling.
void LoginItem_guess::PollAll_guess()
{
	PollKeyboard_guess();
	Poll_guess();
}
