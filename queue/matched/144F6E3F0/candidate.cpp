// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B89BA40;   // 0x000000014B89BA40
extern "C" __declspec(dllimport) void* CreateMutexA(int, int, int);
extern "C" __declspec(dllimport) void WaitForSingleObject(void*, int);

// 0x0000000144F6E3F0
void sub_0000000144F6E3F0()
{
    if (!g_000000014B89BA40)
    {
        g_000000014B89BA40 = CreateMutexA(0, 1, 0);
        return;
    }
    WaitForSingleObject(g_000000014B89BA40, -1);
}
