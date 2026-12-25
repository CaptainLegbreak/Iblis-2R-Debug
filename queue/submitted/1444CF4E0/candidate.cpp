// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CF4E0;
struct Object_1444CF4E0_1;
struct Object_1444CF4E0_2;
struct Object_1444CF4E0_2
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};
struct Object_1444CF4E0_1
{
    char _unk0x00[0x2D3B0];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x84A77];
    unsigned char nB1E28;                   // 0xB1E28
};
struct Object_1444CF4E0
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
    char _unk0x94[0x4];
    int n98;                                // 0x98
};

// 0x00000001444CF4E0
int sub_00000001444CF4E0(Object_1444CF4E0_1* pArg1, int nArg2)
{
    Object_1444CF4E0* pLocal1 = (Object_1444CF4E0*)(&pArg1->nB1E28);
    Object_1444CF4E0_2* pLocal2 = (Object_1444CF4E0_2*)(&pArg1->n2D3B0);
    if (pLocal2->n34 != 0)
    {
        int nLocal3 = (unsigned int)(pLocal1->n90 * pLocal2->n34) / 100;
        nArg2 = nArg2 < nLocal3 ? nArg2 : nLocal3;
    }
    if (nArg2 > pLocal1->n98)
        nArg2 = pLocal1->n98;
    return nArg2;
}
