// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A41A90;   // 0x0000000148A41A90
extern int g_0000000148A41AA0;   // 0x0000000148A41AA0
extern int g_0000000148A41AB0;   // 0x0000000148A41AB0
extern int g_0000000148A41AC0;   // 0x0000000148A41AC0
extern int g_0000000148A41AD0;   // 0x0000000148A41AD0
extern int g_0000000148A41AE0;   // 0x0000000148A41AE0
extern int g_0000000148A41AF0;   // 0x0000000148A41AF0
short sub_000000014440BAF0(int);   // 0x000000014440BAF0

// 0x000000014440BD40
void sub_000000014440BD40(short* pArg1, short* pArg2)
{
    int nLocal1 = pArg1[0] + pArg1[7];
    int nLocal2 = pArg1[1] + pArg1[6];
    int nLocal3 = pArg1[2] + pArg1[5];
    int nLocal4 = pArg1[3] + pArg1[4];
    int nLocal5 = pArg1[3] - pArg1[4];
    int nLocal6 = pArg1[2] - pArg1[5];
    int nLocal7 = pArg1[1] - pArg1[6];
    int nLocal8 = pArg1[0] - pArg1[7];
    int nLocal9 = nLocal1 + nLocal4;
    int nLocal10 = nLocal2 + nLocal3;
    int nLocal11 = nLocal2 - nLocal3;
    int nLocal12 = nLocal1 - nLocal4;
    int nLocal13 = (nLocal9 + nLocal10) * g_0000000148A41AC0;
    int nLocal14 = (nLocal9 - nLocal10) * g_0000000148A41AC0;
    int nLocal15 = nLocal11 * g_0000000148A41AE0 + nLocal12 * g_0000000148A41AA0;
    int nLocal16 = -nLocal11 * g_0000000148A41AA0 + nLocal12 * g_0000000148A41AE0;
    pArg2[0] = sub_000000014440BAF0(nLocal13);
    pArg2[2] = sub_000000014440BAF0(nLocal15);
    pArg2[4] = sub_000000014440BAF0(nLocal14);
    pArg2[6] = sub_000000014440BAF0(nLocal16);
    nLocal13 = (nLocal7 - nLocal6) * g_0000000148A41AC0;
    nLocal14 = (nLocal7 + nLocal6) * g_0000000148A41AC0;
    nLocal15 = sub_000000014440BAF0(nLocal13);
    nLocal16 = sub_000000014440BAF0(nLocal14);
    nLocal9 = nLocal5 + nLocal15;
    nLocal10 = nLocal5 - nLocal15;
    nLocal11 = nLocal8 - nLocal16;
    nLocal12 = nLocal8 + nLocal16;
    nLocal13 = nLocal9 * g_0000000148A41AF0 + nLocal12 * g_0000000148A41A90;
    nLocal14 = nLocal10 * g_0000000148A41AB0 + nLocal11 * g_0000000148A41AD0;
    nLocal15 = nLocal11 * g_0000000148A41AB0 + nLocal10 * -g_0000000148A41AD0;
    nLocal16 = nLocal12 * g_0000000148A41AF0 + nLocal9 * -g_0000000148A41A90;
    pArg2[1] = sub_000000014440BAF0(nLocal13);
    pArg2[3] = sub_000000014440BAF0(nLocal15);
    pArg2[5] = sub_000000014440BAF0(nLocal14);
    pArg2[7] = sub_000000014440BAF0(nLocal16);
}
