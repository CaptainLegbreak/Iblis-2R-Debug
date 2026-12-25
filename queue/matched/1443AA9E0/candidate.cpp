// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443AA9E0
void sub_00000001443AA9E0(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    int nLocal1 = nArg4 * (0x10000 - nArg7);
    int nLocal2 = nArg5 * (0x10000 - nArg7);
    int nLocal3 = nArg6 * (0x10000 - nArg7);
    int nLocal4 = 0;
    int nLocal5;
    for (; nLocal4 < 2; ++nLocal4)
    {
        nLocal5 = 0;
        for (; nLocal5 < 16; ++nLocal5)
        {
            pArg1[nLocal5] = (unsigned char)(pArg1[nLocal5] * nArg7 + nLocal1 >> 16);
        }
        pArg1 = (unsigned char*)((long long)pArg1 + (long long)nArg8);
    }
    nLocal4 = 0;
    for (; nLocal4 < 12; ++nLocal4)
    {
        pArg1[0] = (unsigned char)(pArg1[0] * nArg7 + nLocal1 >> 16);
        pArg1[1] = (unsigned char)(pArg1[1] * nArg7 + nLocal1 >> 16);
        pArg1[14] = (unsigned char)(pArg1[14] * nArg7 + nLocal1 >> 16);
        pArg1[15] = (unsigned char)(pArg1[15] * nArg7 + nLocal1 >> 16);
        pArg1 = (unsigned char*)((long long)pArg1 + (long long)nArg8);
    }
    nLocal4 = 0;
    for (; nLocal4 < 2; ++nLocal4)
    {
        nLocal5 = 0;
        for (; nLocal5 < 16; ++nLocal5)
        {
            pArg1[nLocal5] = (unsigned char)(pArg1[nLocal5] * nArg7 + nLocal1 >> 16);
        }
        pArg1 = (unsigned char*)((long long)pArg1 + (long long)nArg8);
    }
    nArg8 >>= 1;
    nLocal5 = 0;
    for (; nLocal5 < 8; ++nLocal5)
    {
        pArg2[nLocal5] = (unsigned char)(pArg2[nLocal5] * nArg7 + nLocal2 >> 16);
        pArg3[nLocal5] = (unsigned char)(pArg3[nLocal5] * nArg7 + nLocal3 >> 16);
    }
    pArg2 = (unsigned char*)((long long)pArg2 + (long long)nArg8);
    pArg3 = (unsigned char*)((long long)pArg3 + (long long)nArg8);
    nLocal4 = 0;
    for (; nLocal4 < 6; ++nLocal4)
    {
        pArg2[0] = (unsigned char)(pArg2[0] * nArg7 + nLocal2 >> 16);
        pArg3[0] = (unsigned char)(pArg3[0] * nArg7 + nLocal3 >> 16);
        pArg2[7] = (unsigned char)(pArg2[7] * nArg7 + nLocal2 >> 16);
        pArg3[7] = (unsigned char)(pArg3[7] * nArg7 + nLocal3 >> 16);
        pArg2 = (unsigned char*)((long long)pArg2 + (long long)nArg8);
        pArg3 = (unsigned char*)((long long)pArg3 + (long long)nArg8);
    }
    nLocal5 = 0;
    for (; nLocal5 < 8; ++nLocal5)
    {
        pArg2[nLocal5] = (unsigned char)(pArg2[nLocal5] * nArg7 + nLocal2 >> 16);
        pArg3[nLocal5] = (unsigned char)(pArg3[nLocal5] * nArg7 + nLocal3 >> 16);
    }
}
