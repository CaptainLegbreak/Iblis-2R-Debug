// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CF590;
struct Object_1444CF590_1;
struct Object_1444CF590_2;
struct Object_1444CF590_2
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_1444CF590_1
{
    char _unk0x00[0x2D3B0];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x317];
    int n2D6C8;                             // 0x2D6C8
    char _unk0x2D6CC[0x8475C];
    unsigned char nB1E28;                   // 0xB1E28
};
struct Object_1444CF590
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    int n94;                                // 0x94
    int n98;                                // 0x98
};

// 0x00000001444CF590
int sub_00000001444CF590(Object_1444CF590_1* pArg1, int nArg2)
{
    Object_1444CF590* pLocal1 = (Object_1444CF590*)(&pArg1->nB1E28);
    Object_1444CF590_2* pLocal2 = (Object_1444CF590_2*)(&pArg1->n2D3B0);
    int nLocal3 = pLocal1->n94 > pLocal1->n90 >> 5 ? pLocal1->n94 : pLocal1->n90 >> 5;
    if (nArg2 < nLocal3)
        nArg2 = nLocal3;
    if (pArg1->n2D6C8 != 0 && pLocal1->n8C != 0)
        nArg2 = nLocal3;
    if (nArg2 > pLocal1->n98)
        nArg2 = pLocal1->n98;
    if (pLocal2->n38 != 0)
    {
        int nLocal4 = (unsigned int)(pLocal1->n90 * pLocal2->n38) / 100;
        nArg2 = nArg2 < nLocal4 ? nArg2 : nLocal4;
    }
    return nArg2;
}
