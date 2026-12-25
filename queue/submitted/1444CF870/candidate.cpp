// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CF870;
struct Object_1444CF870
{
    char _unk0x00[0x118];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};

int sub_00000001444CF410(int, int, double, int);   // 0x00000001444CF410

// 0x00000001444CF870
int sub_00000001444CF870(Object_1444CF870* pArg1, int nArg2, int nArg3, double dArg4, int nArg5)
{
    int nLocal1 = pArg1->n118;
    int nLocal2 = sub_00000001444CF410(nArg2, nArg3, 1.0, nArg5);
    int nLocal3 = (int)(dArg4 * (double)nLocal2);
    for (int nLocal4 = pArg1->n11C; nLocal4 < pArg1->n118; ++nLocal4)
    {
        if (sub_00000001444CF410(nArg2, nLocal4, 1.0, nArg5) <= nLocal3)
        {
            nLocal1 = nLocal4;
            break;
        }
    }
    return nLocal1 - nArg3;
}
