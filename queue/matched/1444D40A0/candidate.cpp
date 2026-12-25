// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D40A0;
struct Object_1444D40A0_1;
struct Object_1444D40A0_1
{
    char _unk0x00[0x2D6C8];
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x84758];
    unsigned char nB1E28;                   // 0xB1E28
};
struct Object_1444D40A0
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
    char _unk0x70[0x1C];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    char _unk0x94[0x1CC];
    int n260;                               // 0x260
};

int sub_00000001444CF590(void*, int);   // 0x00000001444CF590

// 0x00000001444D40A0
int sub_00000001444D40A0(Object_1444D40A0_1* pArg1)
{
    Object_1444D40A0* pLocal1 = (Object_1444D40A0*)(&pArg1->nB1E28);
    int nLocal2 = pLocal1->n260;
    int nLocal3 = pLocal1->n8C == 0 && (pArg1->n2D6C8 != 0 || pArg1->n2D6CC != 0) ? pLocal1->n90 * pLocal1->n6C * nLocal2 / (pLocal1->n6C + nLocal2 - 1) : pLocal1->n90 * pLocal1->n6C / (pLocal1->n6C + nLocal2 - 1);
    return sub_00000001444CF590(pArg1, nLocal3);
}
