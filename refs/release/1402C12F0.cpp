// Starting point from Iblis-2R, Release 0x1400341D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Written by port/gen2.py from the disassembly.

struct String_1400357E0;
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength);   // 0x00000001403353E0
int atexit(void (__cdecl* pFunc)(void));   // 0x0000000143A41240
void sub_00000001415251D0();
extern char g_0000000141D264D0[];

// 0x00000001402C12F0
void sub_00000001402C12F0()
{
    sub_00000001403353E0((String_1400357E0*)g_0000000141D264D0, "accel-gold-30", 13);
    atexit(sub_00000001415251D0);
}
