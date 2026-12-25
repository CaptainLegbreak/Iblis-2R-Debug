// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442F5C00)(void*, int, void*, int, int);

extern Fn_1442F5C00 g_000000014B8A1798;   // 0x000000014B8A1798
extern Fn_1442F5C00 g_000000014B8A17A0;   // 0x000000014B8A17A0
void sub_00000001442F5160(void*, int, void*, int, int);   // 0x00000001442F5160

// 0x00000001442F5C00
void sub_00000001442F5C00(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, int nArg7, void* pArg8, void* pArg9, int nArg10, int nArg11, int nArg12)
{
    if (nArg11 == 16)
    {
        g_000000014B8A17A0(pArg1, nArg2, pArg3, nArg4, nArg12);
        g_000000014B8A1798(pArg5, nArg7, pArg8, nArg10, nArg12);
        g_000000014B8A1798(pArg6, nArg7, pArg9, nArg10, nArg12);
        return;
    }
    g_000000014B8A1798(pArg1, nArg2, pArg3, nArg4, nArg12);
    sub_00000001442F5160(pArg5, nArg7, pArg8, nArg10, nArg12);
    sub_00000001442F5160(pArg6, nArg7, pArg9, nArg10, nArg12);
}
