// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000141A0F310
int sub_0000000141A0F310(char* pArg1, unsigned long long nArg2, long long* pArg3)
{
    int nLocal1 = 4;
    if (pArg1 && pArg3 && nArg2 >= 0)
    {
        *pArg3 = 0;
        unsigned long long nLocal2 = 0;
        while (pArg1 && nLocal2 < nArg2)
        {
            unsigned char nLocal3 = 128;
            unsigned char nLocal4 = 64;
            unsigned char nLocal5 = 32;
            unsigned char nLocal6 = 16;
            long long nLocal7 = 1;
            if (*pArg1 & nLocal3)
            {
                nLocal7 += (long long)(*pArg1 & nLocal4 ? 1 : 0);
                nLocal7 += (long long)(*pArg1 & nLocal5 ? 1 : 0);
                nLocal7 += (long long)(*pArg1 & nLocal6 ? 1 : 0);
            }
            pArg1 = (char*)((long long)pArg1 + nLocal7);
            *pArg3 += nLocal7;
            ++nLocal2;
        }
        nLocal1 = 0;
    }
    return nLocal1;
}
