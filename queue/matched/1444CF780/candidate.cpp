// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CF780;
struct Object_1444CF780
{
    char _unk0x00[0x118];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};

double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0

// 0x00000001444CF780
int sub_00000001444CF780(Object_1444CF780* pArg1, double dArg2, double dArg3, int nArg4)
{
    int nLocal1 = pArg1->n118;
    int nLocal2 = pArg1->n118;
    int nLocal3 = pArg1->n11C;
    for (; nLocal3 < pArg1->n118; ++nLocal3)
    {
        nLocal1 = nLocal3;
        if (sub_00000001444CD8E0(nLocal3, nArg4) >= dArg2)
            break;
    }
    nLocal3 = pArg1->n11C;
    for (; nLocal3 < pArg1->n118; ++nLocal3)
    {
        nLocal2 = nLocal3;
        if (sub_00000001444CD8E0(nLocal3, nArg4) >= dArg3)
            break;
    }
    return nLocal2 - nLocal1;
}
