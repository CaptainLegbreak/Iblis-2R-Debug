// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B0CB820;   // 0x000000014B0CB820
extern char g_000000014B0CB828[];   // 0x000000014B0CB828
extern bool g_000000014B0CB82D;   // 0x000000014B0CB82D
extern char g_000000014B0CB830[];   // 0x000000014B0CB830
extern char g_000000014B0CB8E8[];   // 0x000000014B0CB8E8
extern void* g_000000014B0CB910;   // 0x000000014B0CB910
extern void* g_000000014B0CB918;   // 0x000000014B0CB918
bool sub_000000014381FC30();   // 0x000000014381FC30
int sub_0000000143825710(void*);   // 0x0000000143825710
extern "C" __declspec(dllimport) void* CreateEventW(int, int, int, int);
extern "C" __declspec(dllimport) void* CreateThread(int, int, void*, int, int, void*);
extern "C" __declspec(dllimport) void InitializeCriticalSection(void*);

// 0x0000000143823CE0
void sub_0000000143823CE0()
{
    InitializeCriticalSection(g_000000014B0CB830);
    InitializeCriticalSection(g_000000014B0CB8E8);
    g_000000014B0CB910 = CreateEventW(0, 0, 0, 0);
    g_000000014B0CB918 = CreateEventW(0, 0, 0, 0);
    g_000000014B0CB820 = CreateThread(0, 0x40000, (void*)sub_0000000143825710, 0, 0x10000, g_000000014B0CB828);
    int nLocal1 = !sub_000000014381FC30() ? 1 : 0;
    g_000000014B0CB82D = nLocal1 != 0;
}
