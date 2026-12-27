// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) unsigned short __stdcall GetKeyState(int);
extern "C" __declspec(dllimport) void __stdcall SendInput(int, void*, int);
extern "C" __declspec(dllimport) void __stdcall SystemParametersInfoW(int, int, void*, int);
extern "C" __declspec(dllimport) void __stdcall UnhookWindowsHookEx(void*);
extern "C" __declspec(dllimport) void __stdcall timeEndPeriod(int);
struct Object_1436F0300;
struct Object_1436F0300_1;
struct Object_1436F0300_1
{
    int n00;                            // 0x00
    int n04;
    unsigned short n08;                 // 0x08
    unsigned short n0A;
    int n0C;                            // 0x0C
    int n10;
    int n14;
    void* p18;
    int n20;
    int n24;
};
struct Object_1436F0300
{
    Object_1436F0300() = default; Object_1436F0300(int);
    Object_1436F0300_1 a00[2];
};

extern unsigned char g_000000014B085C20;   // 0x000000014B085C20
extern int g_000000014B085C28;   // 0x000000014B085C28
extern int g_000000014B085C2C;   // 0x000000014B085C2C
extern char g_000000014B085C58[];   // 0x000000014B085C58
extern unsigned short g_000000014B085C80;   // 0x000000014B085C80
extern void* g_000000014B085C88;   // 0x000000014B085C88

// 0x00000001436F0300
void sub_00000001436F0300()
{
    if ((short)GetKeyState(144) != (short)g_000000014B085C80)
    {
        Object_1436F0300_1 aLocal1[2] = {};
        aLocal1[0].n00 = 1;
        aLocal1[0].n08 = 144;
        aLocal1[1].n00 = 1;
        aLocal1[1].n08 = 144;
        aLocal1[1].n0C = 2;
        SendInput(2, aLocal1, 40);
    }
    if (g_000000014B085C20 && g_000000014B085C2C != g_000000014B085C28)
    {
        SystemParametersInfoW(113, 0, (void*)(long long)g_000000014B085C28, 0);
    }
    if (g_000000014B085C88)
    {
        UnhookWindowsHookEx(g_000000014B085C88);
        g_000000014B085C88 = 0;
    }
    timeEndPeriod(*(int*)g_000000014B085C58);
}
