// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B0CB830[];   // 0x000000014B0CB830
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);

// 0x0000000143825E60
void* sub_0000000143825E60(void* pArg1)
{
    EnterCriticalSection(g_000000014B0CB830);
    return pArg1;
}
