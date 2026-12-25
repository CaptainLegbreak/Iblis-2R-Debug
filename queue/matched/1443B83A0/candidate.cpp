// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443B83A0)(void*, void*, int);

extern Fn_1443B83A0 g_000000014B8A1600;   // 0x000000014B8A1600
extern Fn_1443B83A0 g_000000014B8A1608;   // 0x000000014B8A1608
extern Fn_1443B83A0 g_000000014B8A1610;   // 0x000000014B8A1610
extern Fn_1443B83A0 g_000000014B8A1618;   // 0x000000014B8A1618

// 0x00000001443B83A0
void sub_00000001443B83A0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 1)
    {
        g_000000014B8A1608(pArg1, pArg2, nArg3);
        return;
    }
    if (nArg4 <= 34)
    {
        g_000000014B8A1600(pArg1, pArg2, nArg3);
        return;
    }
    if (nArg4 <= 135)
    {
        g_000000014B8A1610(pArg1, pArg2, nArg3);
        return;
    }
    g_000000014B8A1618(pArg1, pArg2, nArg3);
}
