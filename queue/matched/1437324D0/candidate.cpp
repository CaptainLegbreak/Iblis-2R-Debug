// Forwards to 0x14121EDB0 on the global instance 0x143562A60 when the subsystem is up (0x143562A58); -10 otherwise.
// Written from the disassembly.

extern bool g_000000014B086D50;   // 0x000000014B086D50
extern void* g_000000014B086D58;   // 0x000000014B086D58
int sub_0000000143735480(void* pInstance, void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000143735480

// 0x00000001437324D0
int sub_00000001437324D0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (!g_000000014B086D50)
    {
        return -10;
    }

    return sub_0000000143735480(g_000000014B086D58, pArg1, pArg2, nArg3, nArg4);
}
