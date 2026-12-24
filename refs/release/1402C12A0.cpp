// Starting point from Iblis-2R, Release 0x140034170 (another build of the same source): right about what the function does, not about Debug's exact form.
// Written by port/gen2.py from the disassembly.

struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0
int atexit(void (__cdecl* pFunc)(void));   // 0x0000000143A41240
void sub_0000000141525130();
extern char g_0000000141D26520[];

// 0x00000001402C12A0
void sub_00000001402C12A0()
{
    sub_00000001403353E0((String_1400357E0*)g_0000000141D26520, "accel-exp-30", 12);
    atexit(sub_0000000141525130);
}
