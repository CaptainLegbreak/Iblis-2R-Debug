// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CF010;
struct Object_1444CF010
{
    char _unk0x00[0x2D404];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x84AB8];
    int nB1EC0;                             // 0xB1EC0
    char _unk0xB1EC4[0x47C];
    int nB2340;                             // 0xB2340
};

// 0x00000001444CF010
void sub_00000001444CF010(Object_1444CF010* pArg1, int nArg2, int* pArg3, int* pArg4)
{
    if (pArg1->n2D404 == 3)
    {
        *pArg3 = 0;
        *pArg4 = 0x7FFFFFFF;
        return;
    }
    int nLocal1 = pArg1->nB2340 * nArg2 / 100;
    *pArg3 = nArg2 - nLocal1 - 200 > 0 ? nArg2 - nLocal1 - 200 : 0;
    *pArg4 = nArg2 + nLocal1 + 200 < pArg1->nB1EC0 ? nArg2 + nLocal1 + 200 : pArg1->nB1EC0;
}
