// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14448CE20;
struct Object_14448CE20
{
    char _unk0x00[0x1C9BC];
    unsigned int n1C9BC;                    // 0x1C9BC
    char _unk0x1C9C0[0x1E8];
    int n1CBA8;                             // 0x1CBA8
    char _unk0x1CBAC[0x14];
    long long n1CBC0;                       // 0x1CBC0
    char _unk0x1CBC8[0x4C];
    int n1CC14;                             // 0x1CC14
    char _unk0x1CC18[0x4470];
    int n21088;                             // 0x21088
    char _unk0x2108C[0x5C];
    long long n210E8;                       // 0x210E8
    char _unk0x210F0[0x3D38];
    double d24E28;                          // 0x24E28
    char _unk0x24E30[0x140];
    long long n24F70;                       // 0x24F70
};

// 0x000000014448CE20
int sub_000000014448CE20(Object_14448CE20* pArg1)
{
    int nLocal1;
    if (pArg1->n1CBA8 == 1)
    {
        double dLocal2 = (double)pArg1->n210E8 / (0.0 > (double)pArg1->n1CBC0 ? (double)pArg1->n1CBC0 - 1e-06 : (double)pArg1->n1CBC0 + 1e-06);
        nLocal1 = (int)((double)pArg1->n21088 * ((double)pArg1->n1CC14 / 100.0));
        if (1.0 > dLocal2)
        {
            int nLocal3 = pArg1->n21088 >> 2 < nLocal1 >> 2 ? pArg1->n21088 >> 2 : nLocal1 >> 2;
            nLocal1 = (int)((double)nLocal1 * dLocal2);
            if (nLocal1 < nLocal3)
                nLocal1 = nLocal3;
        }
    }
    else
        nLocal1 = (int)((double)pArg1->n24F70 / (pArg1->d24E28 - (double)pArg1->n1C9BC) * ((double)pArg1->n1CC14 / 100.0));
    if (nLocal1 < 0)
        nLocal1 = 0;
    return nLocal1;
}
