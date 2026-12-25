// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000148A328D0[];   // 0x0000000148A328D0
extern unsigned char g_0000000148A328E0[];   // 0x0000000148A328E0
extern unsigned char g_0000000148A32A64[];   // 0x0000000148A32A64

// 0x00000001445068F0
void sub_00000001445068F0(int nArg1, int nArg2, unsigned char nArg3, int* pArg4, int* pArg5, int* pArg6, int* pArg7, int* pArg8)
{
    unsigned char nLocal1 = g_0000000148A32A64[(unsigned long long)(unsigned int)nArg3];
    int nLocal2 = 1 << nArg1 - g_0000000148A328D0[(unsigned long long)(unsigned int)nLocal1];
    int nLocal3 = 1 << nArg2 - g_0000000148A328E0[(unsigned long long)(unsigned int)nLocal1];
    int nLocal4 = 0;
    for (int nLocal5 = 0; nLocal5 < nLocal3; nLocal5 += 2)
    {
        for (int nLocal6 = 0; nLocal6 < nLocal2; nLocal6 += 2)
        {
            pArg7[nLocal4] = pArg4[nLocal5 * nLocal2 + nLocal6] + pArg4[nLocal5 * nLocal2 + nLocal6 + 1] + pArg4[(nLocal5 + 1) * nLocal2 + nLocal6] + pArg4[(nLocal5 + 1) * nLocal2 + nLocal6 + 1];
            pArg8[nLocal4] = pArg5[nLocal5 * nLocal2 + nLocal6] + pArg5[nLocal5 * nLocal2 + nLocal6 + 1] + pArg5[(nLocal5 + 1) * nLocal2 + nLocal6] + pArg5[(nLocal5 + 1) * nLocal2 + nLocal6 + 1];
            pArg6[nLocal4] = pArg7[nLocal4] - (int)((long long)pArg8[nLocal4] * (long long)pArg8[nLocal4] >> g_0000000148A328D0[(unsigned long long)(unsigned int)nLocal1] + g_0000000148A328E0[(unsigned long long)(unsigned int)nLocal1] + 6);
            ++nLocal4;
        }
    }
}
