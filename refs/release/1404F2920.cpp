// Starting point from Iblis-2R, Release 0x1400DE2A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// The import is a 32-bit millisecond tick: other call sites compare it unsigned against a stored tick + 600.
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();


void sub_00000001400729B0();


extern int g_0000000141C79078;

extern int g_0000000141C79064;

extern unsigned long g_0000000141C7907C;

extern unsigned char g_0000000141DD23AA;

extern unsigned short g_0000000141DD23AC;

// 0x00000001404F2920
void sub_00000001404F2920()
{
    g_0000000141C79078 = 1;
    g_0000000141C79064 = 0;
    sub_00000001400729B0();
    g_0000000141C7907C = GetTickCount();
    g_0000000141DD23AA = 0;
    g_0000000141DD23AC = 0;
}
