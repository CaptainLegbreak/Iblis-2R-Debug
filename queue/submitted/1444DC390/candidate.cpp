// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149CBD610[];   // 0x0000000149CBD610
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001444DC390
int sub_00000001444DC390(unsigned char* pArg1, int nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    unsigned char nLocal4 = *pArg1;
    unsigned char* pLocal5 = (unsigned char*)g_0000000149CBD610;
    unsigned char* pLocal6 = (unsigned char*)((long long)pArg1 - (long long)nArg2 - 1);
    for (int nLocal7 = 0; nLocal7 < 3; ++nLocal7)
    {
        for (int nLocal8 = 0; nLocal8 < 3; ++nLocal8)
        {
            int nLocal9 = sub_0000000143AAECE0(nLocal4 - pLocal6[nLocal8]);
            nLocal3 = nLocal3 > nLocal9 ? nLocal3 : nLocal9;
            if (nLocal9 <= 8)
            {
                nLocal1 += *pLocal5;
                nLocal2 += pLocal6[nLocal8] * *pLocal5;
            }
            ++pLocal5;
        }
        pLocal6 = (unsigned char*)((long long)pLocal6 + (long long)nArg2);
    }
    int nLocal10 = *pArg1 - (nLocal3 < 16 ? (unsigned char)((nLocal2 + (nLocal1 >> 1)) / nLocal1) : *pArg1);
    return nLocal10 * nLocal10;
}
