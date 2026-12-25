// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14448E010;
struct Object_14448E010_1;
struct Object_14448E010_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1FC];
};
struct Object_14448E010
{
    char _unk0x00[0x1B350];
    int n1B350;                             // 0x1B350
    char _unk0x1B354[0x1834];
    int n1CB88;                             // 0x1CB88
    char _unk0x1CB8C[0x6F10];
    int n23A9C;                             // 0x23A9C
    char _unk0x23AA0[0x1550];
    double d24FF0;                          // 0x24FF0
};

extern Object_14448E010_1 g_0000000148A45450[];   // 0x0000000148A45450
double sub_000000014448D620(double, double, double, double, int);   // 0x000000014448D620

// 0x000000014448E010
int sub_000000014448E010(Object_14448E010* pArg1, double dArg2, int nArg3)
{
    int nLocal1 = pArg1->n1B350;
    double dLocal2 = dArg2 / (double)nLocal1;
    double dLocal3 = 1.0;
    int nLocal4 = nArg3 < 0x100000 ? nArg3 * 512 / nLocal1 : nArg3 / nLocal1 * 512;
    if (pArg1->n23A9C == 3 || pArg1->n23A9C == 1)
    {
        if (pArg1->n1CB88 <= 5)
            dLocal3 = 1.04 + (double)pArg1->n1CB88 * 0.04;
        else
            dLocal3 = 1.25;
    }
    int nLocal5 = 0;
    for (; nLocal5 < 127; ++nLocal5)
    {
        void* pLocal6;
        int nLocal7;
        if ((nLocal7 = (int)(0.5 + (*(double*)&pLocal6 = sub_000000014448D620(dLocal2, 150.0, 0.4, 0.9, nLocal5)) * dLocal3 * pArg1->d24FF0 * (double)(&g_0000000148A45450[1])->an00[nLocal5] / 1.0)) <= nLocal4)
            break;
    }
    return nLocal5;
}
