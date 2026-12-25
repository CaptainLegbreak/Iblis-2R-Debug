// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D2850;
struct Object_1444D2850_1;
struct Object_1444D2850_1
{
    char _unk0x00[0x100];
    long long n100;                         // 0x100
    long long n108;                         // 0x108
};
struct Object_1444D2850
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
    char _unk0x58[0x30];
    int n88;                                // 0x88
};

// 0x00000001444D2850
int sub_00000001444D2850(Object_1444D2850_1* pArg1, Object_1444D2850* pArg2)
{
    int nLocal1 = pArg2->n88;
    if (pArg2->n54 == 2 && pArg1->n108 > 0)
    {
        double dLocal2 = (double)pArg1->n100 / (double)pArg1->n108;
        if (0.1 > dLocal2)
            nLocal1 = (int)((double)nLocal1 * dLocal2 / 0.1);
    }
    return nLocal1;
}
