// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern int g_000000014B0E94F0;   // 0x000000014B0E94F0
extern int g_000000014B0E94F4;   // 0x000000014B0E94F4
extern char g_000000014B0E94FC[];   // 0x000000014B0E94FC

// 0x00000001439DFEE0
void* sub_00000001439DFEE0(void* pArg1, long long nArg2, int* pArg3)
{
    g_000000014B0E94F0 = 0;
    g_000000014B0E94F4 = 25;
    memcpy(g_000000014B0E94FC, pArg1, nArg2);
    memset((void*)((long long)g_000000014B0E94FC + nArg2), 0, 64 - nArg2);
    *pArg3 = (int)(nArg2 + 13);
    return &g_000000014B0E94F0;
}
