// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A41B00;   // 0x0000000148A41B00
extern int g_0000000148A41B04;   // 0x0000000148A41B04
extern int g_0000000148A41B08;   // 0x0000000148A41B08
extern int g_0000000148A41B0C;   // 0x0000000148A41B0C
short sub_000000014440BAF0(int);   // 0x000000014440BAF0

// 0x000000014440D060
void sub_000000014440D060(short* pArg1, short* pArg2)
{
    int nLocal1 = pArg1[0];
    int nLocal2 = pArg1[1];
    int nLocal3 = pArg1[2];
    int nLocal4 = pArg1[3];
    if (!(nLocal1 | nLocal2 | nLocal3 | nLocal4))
    {
        pArg2[3] = 0;
        pArg2[2] = 0;
        pArg2[1] = 0;
        pArg2[0] = 0;
        return;
    }
    int nLocal5 = g_0000000148A41B00 * nLocal1;
    int nLocal6 = g_0000000148A41B0C * nLocal1;
    int nLocal7 = g_0000000148A41B04 * nLocal2;
    int nLocal8 = g_0000000148A41B00 * nLocal2;
    int nLocal9 = g_0000000148A41B08 * nLocal3;
    int nLocal10 = g_0000000148A41B0C * nLocal4;
    int nLocal11 = g_0000000148A41B04 * nLocal4;
    int nLocal12 = nLocal1 + nLocal2 - nLocal4;
    nLocal1 = nLocal5 + nLocal7 + nLocal10;
    nLocal2 = g_0000000148A41B08 * nLocal12;
    nLocal3 = nLocal6 - nLocal8 + nLocal11;
    nLocal4 = nLocal9;
    nLocal5 = nLocal1 + nLocal4;
    nLocal6 = nLocal2;
    nLocal7 = nLocal3 - nLocal4;
    nLocal8 = nLocal3 - nLocal1 + nLocal4;
    pArg2[0] = sub_000000014440BAF0(nLocal5);
    pArg2[1] = sub_000000014440BAF0(nLocal6);
    pArg2[2] = sub_000000014440BAF0(nLocal7);
    pArg2[3] = sub_000000014440BAF0(nLocal8);
}
