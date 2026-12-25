// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall SetEvent(void*);
extern "C" __declspec(dllimport) void __stdcall WaitForSingleObject(void*, int);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

extern void* g_000000014B0CB820;   // 0x000000014B0CB820
extern char g_000000014B0CB828[];   // 0x000000014B0CB828
extern char g_000000014B0CB830[];   // 0x000000014B0CB830
extern char g_000000014B0CB8E8[];   // 0x000000014B0CB8E8
extern void* g_000000014B0CB910;   // 0x000000014B0CB910
extern void* g_000000014B0CB918;   // 0x000000014B0CB918
void sub_00000001438252C0();   // 0x00000001438252C0
void sub_00000001438254D0();   // 0x00000001438254D0

// 0x0000000143823DC0
void sub_0000000143823DC0()
{
    SetEvent(g_000000014B0CB910);
    WaitForSingleObject(g_000000014B0CB820, -1);
    CloseHandle(g_000000014B0CB820);
    g_000000014B0CB820 = 0;
    *(int*)g_000000014B0CB828 = 0;
    CloseHandle(g_000000014B0CB918);
    CloseHandle(g_000000014B0CB910);
    DeleteCriticalSection(g_000000014B0CB8E8);
    DeleteCriticalSection(g_000000014B0CB830);
    sub_00000001438254D0();
    sub_00000001438252C0();
}
