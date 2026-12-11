// CFLAGS: /O2 /GS /GX /Gy /MT /GR-
// Estimated object 108 (TU map).
#include "suite/suite.h"
#include <stdarg.h>
#include <windows.h>

// FUNCTION: TITANIUM 0x00577430
// Returns true when point a lies inside the box centred at c, shrunk by the b[3..5] inset.
char BoxTest_guess(const float* a, const float* b, const float* c) {
    if (fabs(a[0] - c[0]) <= b[0] - c[3]) {
        if (fabs(a[1] - c[1]) <= b[1] - c[4]) {
            if (fabs(a[2] - c[2]) <= b[2] - c[5]) {
                return 1;
            }
        }
    }
    return 0;
}

/* The object behind 0x005774e0: a float at 0x70 and the query at 0x00577490. */
struct Thing_guess
{
    int head_guess[28];   // 0x00-0x6f
    float f70_guess;      // 0x70

    // EXTERNAL: TITANIUM 0x00577490 Thing_guess::Ready_guess
    bool Ready_guess();

    bool Check_guess();
};

// FUNCTION: TITANIUM 0x005774E0
// Returns true when the object is ready and its f70 value is not NaN.
bool Thing_guess::Check_guess()
{
    bool ready = Ready_guess();
    if (!ready)
        return ready;
    return f70_guess == f70_guess;
}

// EXTERNAL: TITANIUM 0x00574110 FUN_00574110_guess
// EXTERNAL: TITANIUM_EQMAIN 0x10096AB0 FUN_00574110_guess
void __cdecl FUN_00574110_guess(const char* message, ...);

// EXTERNAL: TITANIUM 0x00611859 __exit
__declspec(noreturn) void __cdecl __exit(int status);

// EXTERNAL: TITANIUM 0x0060FD1D setvbuf
int __cdecl setvbuf(FILE* stream, char* buffer, int mode, size_t size);

#define g_logFileName_guess SUITE_ARRAY(char, 0x0099CA50, 0)

// FUNCTION: TITANIUM 0x00577510
// Appends the message to the suite log file and mirrors it to the debugger output.
static void logErrorToFileAndDebug_guess(const char* message) {
    FILE* logFile = fopen(g_logFileName_guess, "a");
    if (logFile != 0) {
        setvbuf(logFile, 0, _IONBF, 0);
        if (message != 0) {
            fprintf(logFile, message);
            OutputDebugStringA(message);
        }
        fclose(logFile);
    }
}

// Verify site table: file name at 0x00, line at 0x04, 8 bytes each.
struct VerifySite_guess {
    const char* file_guess;
    int line_guess;
};

#define g_verifySites_guess SUITE_ARRAY(VerifySite_guess, 0x0099CC48, 0)
#define g_verifyDepth_guess SUITE_GLOBAL(int, 0x0099CE50, 0)
typedef void (*VerifyHook_guess)(void);
#define g_verifyHook_guess SUITE_GLOBAL(VerifyHook_guess, 0x0099CE54, 0)

// FUNCTION: TITANIUM 0x00577560
// Verify assertion handler: on failure logs the file, line and message then exits; otherwise pops verify depth.
void Verify_guess(char failed, const char* fmt, ...) {
    char message[1024];
    if (failed == 0) {
        if (g_verifyHook_guess != 0)
            g_verifyHook_guess();
        sprintf(message, "<verify> Line %d, %s:\n\n",
                g_verifySites_guess[g_verifyDepth_guess].line_guess,
                g_verifySites_guess[g_verifyDepth_guess].file_guess);
        char* dest = message + strlen(message);
        if (fmt != 0) {
            va_list args;
            va_start(args, fmt);
            vsprintf(dest, fmt, args);
        } else {
            strcpy(dest, "An error occured.  The program is exiting");
        }
        FUN_00574110_guess(message);
        logErrorToFileAndDebug_guess(message);
        __exit(0xbaca);
    }
    g_verifyDepth_guess--;
}

