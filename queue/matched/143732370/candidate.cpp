// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern bool g_000000014B086D50;   // 0x000000014B086D50
extern void* g_000000014B086D58;   // 0x000000014B086D58
int sub_00000001437344E0(void*, void*);   // 0x00000001437344E0

// 0x0000000143732370
int sub_0000000143732370(void* pArg1)
{
    if (!g_000000014B086D50)
        return -10;
    return sub_00000001437344E0(g_000000014B086D58, pArg1);
}
