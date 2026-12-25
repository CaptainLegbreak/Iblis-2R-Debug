// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000148A328D0[];   // 0x0000000148A328D0
extern unsigned char g_0000000148A328E0[];   // 0x0000000148A328E0
int sub_00000001444FE560(unsigned char, unsigned char, unsigned char, int);   // 0x00000001444FE560

// 0x00000001444FE710
int sub_00000001444FE710(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    if (nArg7 > 60 && nArg8 == 0)
        return 0;
    else
    {
        int nLocal1 = 1;
        int nLocal2 = 4 << g_0000000148A328D0[nArg6] >> 1;
        int nLocal3 = 4 << g_0000000148A328E0[nArg6] >> 1;
        int nLocal4 = nLocal2 >> 1;
        int nLocal5 = nLocal3 >> 1;
        unsigned char nLocal6 = pArg1[nLocal3 * nArg4 + nLocal2];
        unsigned char nLocal7 = pArg2[nLocal5 * nArg5 + nLocal4];
        unsigned char nLocal8 = pArg3[nLocal5 * nArg5 + nLocal4];
        if (nArg7 > 25 && nArg8 == 0)
            nLocal1 = 0;
        return sub_00000001444FE560(nLocal6, nLocal7, nLocal8, nLocal1);
    }
}
