// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B0CB830[];   // 0x000000014B0CB830
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

// 0x0000000143825E90
void sub_0000000143825E90(void* pArg1)
{
    LeaveCriticalSection(g_000000014B0CB830);
}
