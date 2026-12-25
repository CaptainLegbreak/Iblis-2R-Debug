// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A2DA90;   // 0x0000000148A2DA90
extern int g_0000000148A2DAA0;   // 0x0000000148A2DAA0
extern int g_0000000148A2DAA8;   // 0x0000000148A2DAA8
extern int g_0000000148A2DAB0;   // 0x0000000148A2DAB0
extern int g_0000000148A2DAC0;   // 0x0000000148A2DAC0
extern int g_0000000148A2DAC8;   // 0x0000000148A2DAC8
extern int g_0000000148A2DAD0;   // 0x0000000148A2DAD0
extern int g_0000000148A2DAE0;   // 0x0000000148A2DAE0
extern int g_0000000148A2DAE8;   // 0x0000000148A2DAE8
extern int g_0000000148A2DAF0;   // 0x0000000148A2DAF0
extern int g_0000000148A2DB00;   // 0x0000000148A2DB00
int sub_00000001443582B0(int);   // 0x00000001443582B0
int sub_00000001443582C0(int);   // 0x00000001443582C0

// 0x000000014435DC80
void sub_000000014435DC80(short* pArg1, short* pArg2)
{
    int nLocal1 = pArg1[7];
    int nLocal2 = pArg1[0];
    int nLocal3 = pArg1[5];
    int nLocal4 = pArg1[2];
    int nLocal5 = pArg1[3];
    int nLocal6 = pArg1[4];
    int nLocal7 = pArg1[1];
    int nLocal8 = pArg1[6];
    if (!(nLocal1 | nLocal2 | nLocal3 | nLocal4 | nLocal5 | nLocal6 | nLocal7 | nLocal8))
    {
        pArg2[7] = 0;
        pArg2[6] = 0;
        pArg2[5] = 0;
        pArg2[4] = 0;
        pArg2[3] = 0;
        pArg2[2] = 0;
        pArg2[1] = 0;
        pArg2[0] = 0;
        return;
    }
    int nLocal9 = g_0000000148A2DA90 * nLocal1 + g_0000000148A2DB00 * nLocal2;
    int nLocal10 = g_0000000148A2DB00 * nLocal1 - g_0000000148A2DA90 * nLocal2;
    int nLocal11 = g_0000000148A2DAB0 * nLocal3 + g_0000000148A2DAE0 * nLocal4;
    int nLocal12 = g_0000000148A2DAE0 * nLocal3 - g_0000000148A2DAB0 * nLocal4;
    int nLocal13 = g_0000000148A2DAD0 * nLocal5 + g_0000000148A2DAC0 * nLocal6;
    int nLocal14 = g_0000000148A2DAC0 * nLocal5 - g_0000000148A2DAD0 * nLocal6;
    int nLocal15 = g_0000000148A2DAF0 * nLocal7 + g_0000000148A2DAA0 * nLocal8;
    int nLocal16 = g_0000000148A2DAA0 * nLocal7 - g_0000000148A2DAF0 * nLocal8;
    nLocal1 = sub_00000001443582B0(sub_00000001443582C0(nLocal9 + nLocal13));
    nLocal2 = sub_00000001443582B0(sub_00000001443582C0(nLocal10 + nLocal14));
    nLocal3 = sub_00000001443582B0(sub_00000001443582C0(nLocal11 + nLocal15));
    nLocal4 = sub_00000001443582B0(sub_00000001443582C0(nLocal12 + nLocal16));
    nLocal5 = sub_00000001443582B0(sub_00000001443582C0(nLocal9 - nLocal13));
    nLocal6 = sub_00000001443582B0(sub_00000001443582C0(nLocal10 - nLocal14));
    nLocal7 = sub_00000001443582B0(sub_00000001443582C0(nLocal11 - nLocal15));
    nLocal8 = sub_00000001443582B0(sub_00000001443582C0(nLocal12 - nLocal16));
    nLocal9 = nLocal1;
    nLocal10 = nLocal2;
    nLocal11 = nLocal3;
    nLocal12 = nLocal4;
    nLocal13 = g_0000000148A2DAA8 * nLocal5 + g_0000000148A2DAE8 * nLocal6;
    nLocal14 = g_0000000148A2DAE8 * nLocal5 - g_0000000148A2DAA8 * nLocal6;
    nLocal15 = -g_0000000148A2DAE8 * nLocal7 + g_0000000148A2DAA8 * nLocal8;
    nLocal16 = g_0000000148A2DAA8 * nLocal7 + g_0000000148A2DAE8 * nLocal8;
    nLocal1 = sub_00000001443582B0(nLocal9 + nLocal11);
    nLocal2 = sub_00000001443582B0(nLocal10 + nLocal12);
    nLocal3 = sub_00000001443582B0(nLocal9 - nLocal11);
    nLocal4 = sub_00000001443582B0(nLocal10 - nLocal12);
    nLocal5 = sub_00000001443582B0(sub_00000001443582C0(nLocal13 + nLocal15));
    nLocal6 = sub_00000001443582B0(sub_00000001443582C0(nLocal14 + nLocal16));
    nLocal7 = sub_00000001443582B0(sub_00000001443582C0(nLocal13 - nLocal15));
    nLocal8 = sub_00000001443582B0(sub_00000001443582C0(nLocal14 - nLocal16));
    nLocal11 = g_0000000148A2DAC8 * (nLocal3 + nLocal4);
    nLocal12 = g_0000000148A2DAC8 * (nLocal3 - nLocal4);
    nLocal15 = g_0000000148A2DAC8 * (nLocal7 + nLocal8);
    nLocal16 = g_0000000148A2DAC8 * (nLocal7 - nLocal8);
    nLocal3 = sub_00000001443582B0(sub_00000001443582C0(nLocal11));
    nLocal4 = sub_00000001443582B0(sub_00000001443582C0(nLocal12));
    nLocal7 = sub_00000001443582B0(sub_00000001443582C0(nLocal15));
    nLocal8 = sub_00000001443582B0(sub_00000001443582C0(nLocal16));
    pArg2[0] = sub_00000001443582B0(nLocal1);
    pArg2[1] = sub_00000001443582B0(-nLocal5);
    pArg2[2] = sub_00000001443582B0(nLocal7);
    pArg2[3] = sub_00000001443582B0(-nLocal3);
    pArg2[4] = sub_00000001443582B0(nLocal4);
    pArg2[5] = sub_00000001443582B0(-nLocal8);
    pArg2[6] = sub_00000001443582B0(nLocal6);
    pArg2[7] = sub_00000001443582B0(-nLocal2);
}
