// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443B8320)(void*, void*, int);

extern Fn_1443B8320 g_000000014B8A1620;   // 0x000000014B8A1620
extern Fn_1443B8320 g_000000014B8A1628;   // 0x000000014B8A1628
extern Fn_1443B8320 g_000000014B8A1630;   // 0x000000014B8A1630

// 0x00000001443B8320
void sub_00000001443B8320(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 == 1)
    {
        g_000000014B8A1628(pArg1, pArg2, nArg3);
        return;
    }
    if (nArg4 <= 10)
    {
        g_000000014B8A1630(pArg1, pArg2, nArg3);
        return;
    }
    g_000000014B8A1620(pArg1, pArg2, nArg3);
}
