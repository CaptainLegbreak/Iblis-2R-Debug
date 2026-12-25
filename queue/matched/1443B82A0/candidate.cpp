// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443B82A0)(void*, void*, int);

extern Fn_1443B82A0 g_000000014B8A15D8;   // 0x000000014B8A15D8
extern Fn_1443B82A0 g_000000014B8A15E0;   // 0x000000014B8A15E0
extern Fn_1443B82A0 g_000000014B8A15E8;   // 0x000000014B8A15E8

// 0x00000001443B82A0
void sub_00000001443B82A0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 1)
    {
        g_000000014B8A15E0(pArg1, pArg2, nArg3);
        return;
    }
    if (nArg4 <= 12)
    {
        g_000000014B8A15E8(pArg1, pArg2, nArg3);
        return;
    }
    g_000000014B8A15D8(pArg1, pArg2, nArg3);
}
