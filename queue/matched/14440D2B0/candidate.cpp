// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A41A88;   // 0x0000000148A41A88
extern int g_0000000148A41A98;   // 0x0000000148A41A98
extern int g_0000000148A41AA0;   // 0x0000000148A41AA0
extern int g_0000000148A41AA8;   // 0x0000000148A41AA8
extern int g_0000000148A41AB8;   // 0x0000000148A41AB8
extern int g_0000000148A41AC0;   // 0x0000000148A41AC0
extern int g_0000000148A41AC8;   // 0x0000000148A41AC8
extern int g_0000000148A41AD8;   // 0x0000000148A41AD8
extern int g_0000000148A41AE0;   // 0x0000000148A41AE0
extern int g_0000000148A41AE8;   // 0x0000000148A41AE8
extern int g_0000000148A41AF8;   // 0x0000000148A41AF8
int sub_000000014440BAF0(int);   // 0x000000014440BAF0
// iblis: differs its result is read at the size this caller uses

// 0x000000014440D2B0
void sub_000000014440D2B0(short* pArg1, short* pArg2)
{
    int nLocal1 = pArg1[7];
    int nLocal2 = pArg1[0];
    int nLocal3 = pArg1[5];
    int nLocal4 = pArg1[2];
    int nLocal5 = pArg1[3];
    int nLocal6 = pArg1[4];
    int nLocal7 = pArg1[1];
    int nLocal8 = pArg1[6];
    int nLocal9 = g_0000000148A41A88 * nLocal1 + g_0000000148A41AF8 * nLocal2;
    int nLocal10 = g_0000000148A41AF8 * nLocal1 - g_0000000148A41A88 * nLocal2;
    int nLocal11 = g_0000000148A41AA8 * nLocal3 + g_0000000148A41AD8 * nLocal4;
    int nLocal12 = g_0000000148A41AD8 * nLocal3 - g_0000000148A41AA8 * nLocal4;
    int nLocal13 = g_0000000148A41AC8 * nLocal5 + g_0000000148A41AB8 * nLocal6;
    int nLocal14 = g_0000000148A41AB8 * nLocal5 - g_0000000148A41AC8 * nLocal6;
    int nLocal15 = g_0000000148A41AE8 * nLocal7 + g_0000000148A41A98 * nLocal8;
    int nLocal16 = g_0000000148A41A98 * nLocal7 - g_0000000148A41AE8 * nLocal8;
    nLocal1 = sub_000000014440BAF0(nLocal9 + nLocal13);
    nLocal2 = sub_000000014440BAF0(nLocal10 + nLocal14);
    nLocal3 = sub_000000014440BAF0(nLocal11 + nLocal15);
    nLocal4 = sub_000000014440BAF0(nLocal12 + nLocal16);
    nLocal5 = sub_000000014440BAF0(nLocal9 - nLocal13);
    nLocal6 = sub_000000014440BAF0(nLocal10 - nLocal14);
    nLocal7 = sub_000000014440BAF0(nLocal11 - nLocal15);
    nLocal8 = sub_000000014440BAF0(nLocal12 - nLocal16);
    nLocal9 = nLocal1;
    nLocal10 = nLocal2;
    nLocal11 = nLocal3;
    nLocal12 = nLocal4;
    nLocal13 = g_0000000148A41AA0 * nLocal5 + g_0000000148A41AE0 * nLocal6;
    nLocal14 = g_0000000148A41AE0 * nLocal5 - g_0000000148A41AA0 * nLocal6;
    nLocal15 = -g_0000000148A41AE0 * nLocal7 + g_0000000148A41AA0 * nLocal8;
    nLocal16 = g_0000000148A41AA0 * nLocal7 + g_0000000148A41AE0 * nLocal8;
    nLocal1 = nLocal9 + nLocal11;
    nLocal2 = nLocal10 + nLocal12;
    nLocal3 = nLocal9 - nLocal11;
    nLocal4 = nLocal10 - nLocal12;
    nLocal5 = sub_000000014440BAF0(nLocal13 + nLocal15);
    nLocal6 = sub_000000014440BAF0(nLocal14 + nLocal16);
    nLocal7 = sub_000000014440BAF0(nLocal13 - nLocal15);
    nLocal8 = sub_000000014440BAF0(nLocal14 - nLocal16);
    nLocal11 = g_0000000148A41AC0 * (nLocal3 + nLocal4);
    nLocal12 = g_0000000148A41AC0 * (nLocal3 - nLocal4);
    nLocal15 = g_0000000148A41AC0 * (nLocal7 + nLocal8);
    nLocal16 = g_0000000148A41AC0 * (nLocal7 - nLocal8);
    nLocal3 = sub_000000014440BAF0(nLocal11);
    nLocal4 = sub_000000014440BAF0(nLocal12);
    nLocal7 = sub_000000014440BAF0(nLocal15);
    nLocal8 = sub_000000014440BAF0(nLocal16);
    pArg2[0] = (short)nLocal1;
    pArg2[1] = (short)(-nLocal5);
    pArg2[2] = (short)nLocal7;
    pArg2[3] = (short)(-nLocal3);
    pArg2[4] = (short)nLocal4;
    pArg2[5] = (short)(-nLocal8);
    pArg2[6] = (short)nLocal6;
    pArg2[7] = (short)(-nLocal2);
}
