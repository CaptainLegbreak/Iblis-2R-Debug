// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014323C7B0
int sub_000000014323C7B0(unsigned char** pArg1, unsigned char* pArg2, unsigned char* pArg3, long long nArg4, unsigned short* pArg5)
{
    unsigned int nLocal1 = *pArg5;
    unsigned char* pLocal2 = *pArg1;
    if (pLocal2 >= pArg2)
        return 0;
    if (nArg4 > (unsigned long long)(unsigned int)(int)((long long)pArg2 - (long long)pLocal2))
        nArg4 = (unsigned long long)(unsigned int)(int)((long long)pArg2 - (long long)pLocal2);
    unsigned int nLocal3 = 0;
    for (; (unsigned long long)nLocal3 < nArg4; ++nLocal3)
    {
        int nLocal4 = pLocal2[(unsigned long long)nLocal3];
        int nLocal5 = nLocal4 ^ nLocal1 >> 8;
        nLocal1 = (nLocal4 + nLocal1) * 0xCE6D + 0x58BF & 0xFFFF;
        pArg3[(unsigned long long)nLocal3] = (unsigned char)nLocal5;
    }
    *pArg1 = (unsigned char*)((long long)pLocal2 + nArg4);
    *pArg5 = (unsigned short)nLocal1;
    return nLocal3;
}
