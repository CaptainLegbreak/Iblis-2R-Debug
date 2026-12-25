// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A2DB08;   // 0x0000000148A2DB08
extern int g_0000000148A2DB0C;   // 0x0000000148A2DB0C
extern int g_0000000148A2DB10;   // 0x0000000148A2DB10
extern int g_0000000148A2DB14;   // 0x0000000148A2DB14
int sub_00000001443582B0(int);   // 0x00000001443582B0
int sub_00000001443582C0(int);   // 0x00000001443582C0

// 0x000000014435DA00
void sub_000000014435DA00(short* pArg1, short* pArg2)
{
    short nLocal1 = pArg1[0];
    short nLocal2 = pArg1[1];
    short nLocal3 = pArg1[2];
    short nLocal4 = pArg1[3];
    if (!(nLocal1 | nLocal2 | nLocal3 | nLocal4))
    {
        pArg2[3] = 0;
        pArg2[2] = 0;
        pArg2[1] = 0;
        pArg2[0] = 0;
        return;
    }
    int nLocal5 = g_0000000148A2DB08 * nLocal1;
    int nLocal6 = g_0000000148A2DB0C * nLocal1;
    int nLocal7 = g_0000000148A2DB10 * nLocal2;
    int nLocal8 = g_0000000148A2DB14 * nLocal3;
    int nLocal9 = g_0000000148A2DB08 * nLocal3;
    int nLocal10 = g_0000000148A2DB0C * nLocal4;
    int nLocal11 = g_0000000148A2DB14 * nLocal4;
    int nLocal12 = sub_00000001443582B0(nLocal1 - nLocal3 + nLocal4);
    nLocal5 = nLocal5 + nLocal8 + nLocal10;
    nLocal6 = nLocal6 - nLocal9 - nLocal11;
    nLocal8 = nLocal7;
    nLocal7 = g_0000000148A2DB10 * nLocal12;
    pArg2[0] = sub_00000001443582B0(sub_00000001443582C0(nLocal5 + nLocal8));
    pArg2[1] = sub_00000001443582B0(sub_00000001443582C0(nLocal6 + nLocal8));
    pArg2[2] = sub_00000001443582B0(sub_00000001443582C0(nLocal7));
    pArg2[3] = sub_00000001443582B0(sub_00000001443582C0(nLocal5 + nLocal6 - nLocal8));
}
