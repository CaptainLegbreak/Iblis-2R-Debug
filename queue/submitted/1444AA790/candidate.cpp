// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000148A328D0[];   // 0x0000000148A328D0

// 0x00000001444AA790
int sub_00000001444AA790(unsigned char nArg1, int nArg2, int nArg3)
{
    int nLocal1 = g_0000000148A328D0[(unsigned long long)(unsigned int)nArg1];
    int nLocal2 = nArg2 >> nLocal1 << 2;
    int nLocal3 = (nArg2 & (1 << nLocal1) - 1) << 2;
    return nLocal2 * nArg3 + nLocal3;
}
