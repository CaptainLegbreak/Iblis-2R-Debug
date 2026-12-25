// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B0CB910;   // 0x000000014B0CB910
extern void* g_000000014B0CB918;   // 0x000000014B0CB918
extern void* g_000000014B0CB920;   // 0x000000014B0CB920
void sub_0000000143824E90(void*, int);   // 0x0000000143824E90
void sub_0000000143825530(void*);   // 0x0000000143825530
extern "C" __declspec(dllimport) void SetEvent(void*);
extern "C" __declspec(dllimport) void WaitForSingleObject(void*, int);

// 0x0000000143825710
int sub_0000000143825710(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = nLocal1;
    sub_0000000143824E90((void*)"MiniDump Thread", -1);
    for (;;)
    {
        WaitForSingleObject(g_000000014B0CB910, -1);
        if (!g_000000014B0CB920)
            break;
        sub_0000000143825530(g_000000014B0CB920);
        SetEvent(g_000000014B0CB918);
    }
    return 0;
}
