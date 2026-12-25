// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall ProcessTrace(void*, int, int, int);
extern "C" __declspec(dllimport) void __stdcall ControlTraceA(int, void*, void*, int);

extern void* g_000000014B0EA030;   // 0x000000014B0EA030
extern void* g_000000014B0EA038;   // 0x000000014B0EA038
void sub_00000001439E9DA0(void*);   // 0x00000001439E9DA0
void sub_00000001439F2FE0(void*);   // 0x00000001439F2FE0

// 0x00000001439F29A0
void sub_00000001439F29A0(void* pArg1)
{
    sub_00000001439E9DA0((void*)"Tracy SysTrace");
    ProcessTrace(&g_000000014B0EA030, 1, 0, 0);
    ControlTraceA(0, (void*)"NT Kernel Logger", g_000000014B0EA038, 1);
    sub_00000001439F2FE0(g_000000014B0EA038);
}
