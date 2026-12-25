// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned short g_0000000148A48AC0[];   // 0x0000000148A48AC0
int sub_000000014450E670(void*, unsigned char);   // 0x000000014450E670
int sub_000000014450ECE0(unsigned char, unsigned char);   // 0x000000014450ECE0

// 0x000000014450E810
int sub_000000014450E810(void* pArg1, unsigned char nArg2, unsigned char* pArg3, unsigned char nArg4)
{
    int nLocal1 = sub_000000014450E670(pArg1, nArg2);
    int nLocal2 = 0;
    unsigned char nLocal3 = nArg2;
    int nLocal4 = *pArg3 > nArg2 ? -1 : 1;
    int nLocal5 = g_0000000148A48AC0[256 - nArg4] - g_0000000148A48AC0[(unsigned long long)(unsigned int)nArg4];
    if (nLocal1 > nLocal5 + 0xA00)
    {
        for (unsigned char nLocal6 = *pArg3; nLocal6 != nArg2; nLocal6 += nLocal4)
        {
            int nLocal7 = sub_000000014450E670(pArg1, nLocal6);
            int nLocal8 = sub_000000014450ECE0(nLocal6, nArg2) + nLocal5;
            int nLocal9 = nLocal1 - nLocal7 - nLocal8;
            if (nLocal9 > nLocal2)
            {
                nLocal2 = nLocal9;
                nLocal3 = nLocal6;
            }
        }
    }
    *pArg3 = nLocal3;
    return nLocal2;
}
