// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall timeGetDevCaps(void*, int);
extern "C" __declspec(dllimport) void __stdcall timeBeginPeriod(int);
extern "C" __declspec(dllimport) unsigned short __stdcall GetKeyState(int);
extern "C" __declspec(dllimport) void __stdcall SystemParametersInfoW(int, int, void*, int);

extern bool g_0000000149AE62FC;   // 0x0000000149AE62FC
extern unsigned char g_000000014B085C22;   // 0x000000014B085C22
extern int g_000000014B085C28;   // 0x000000014B085C28
extern int g_000000014B085C2C;   // 0x000000014B085C2C
extern char g_000000014B085C58[];   // 0x000000014B085C58
extern unsigned short g_000000014B085C80;   // 0x000000014B085C80

// 0x00000001436F0A80
void sub_00000001436F0A80()
{
    timeGetDevCaps(g_000000014B085C58, 8);
    timeBeginPeriod(*(int*)g_000000014B085C58);
    g_000000014B085C80 = GetKeyState(144);
    g_000000014B085C28 = 10;
    SystemParametersInfoW(112, 0, &g_000000014B085C28, 0);
    g_000000014B085C2C = g_000000014B085C28;
    g_000000014B085C22 = 1;
    g_0000000149AE62FC = 1;
}
