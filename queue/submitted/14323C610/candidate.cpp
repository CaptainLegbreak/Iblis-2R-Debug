// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000148178CD0[];   // 0x0000000148178CD0

// 0x000000014323C610
int sub_000000014323C610(unsigned char** pArg1, unsigned char* pArg2, unsigned char* pArg3, long long nArg4)
{
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    int nLocal3 = 1;
    nArg4 <<= 1;
    unsigned char* pLocal4 = *pArg1;
    if (pLocal4 >= pArg2)
        return 0;
    if (nArg4 > (unsigned long long)(unsigned int)(int)((long long)pArg2 - (long long)pLocal4))
        nArg4 = (unsigned long long)(unsigned int)(int)((long long)pArg2 - (long long)pLocal4);
    for (; (unsigned long long)nLocal1 < nArg4; ++nLocal1)
    {
        unsigned int nLocal5 = pLocal4[(unsigned long long)nLocal1];
        if (nLocal5 == 32 || nLocal5 == 13 || nLocal5 == 10 || nLocal5 == 9 || nLocal5 == 12 || nLocal5 == 0)
            continue;
        if (nLocal5 >= 128)
            break;
        nLocal5 = g_0000000148178CD0[(unsigned long long)(nLocal5 & 0x7F)];
        if (nLocal5 >= 16)
            break;
        nLocal3 = nLocal3 << 4 | nLocal5;
        if (nLocal3 & 0x100)
        {
            pArg3[(unsigned long long)nLocal2] = (unsigned char)nLocal3;
            ++nLocal2;
            nLocal3 = 1;
        }
    }
    if (nLocal3 != 1)
    {
        pArg3[(unsigned long long)nLocal2] = (unsigned char)(nLocal3 << 4);
        ++nLocal2;
    }
    *pArg1 = (unsigned char*)((long long)pLocal4 + (unsigned long long)nLocal1);
    return nLocal2;
}
