// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144494A70
void sub_0000000144494A70(unsigned char* pArg1, unsigned int nArg2, int nArg3, int nArg4, unsigned char* pArg5, unsigned int nArg6, void* pArg7, int nArg8)
{
    unsigned int nLocal1 = nArg2;
    nArg2 <<= 1;
    pArg5[0] = pArg1[0];
    unsigned int nLocal2 = nArg6;
    for (unsigned int nLocal3 = nArg2; nLocal2 < nArg8 * nArg6; nLocal2 += nArg6, nLocal3 += nArg2)
    {
        unsigned int nLocal4 = 8;
        nLocal4 += pArg1[(unsigned long long)(nLocal3 - nLocal1)] * 3;
        nLocal4 += pArg1[(unsigned long long)nLocal3] * 10;
        nLocal4 += pArg1[(unsigned long long)(nLocal3 + nLocal1)] * 3;
        nLocal4 >>= 4;
        pArg5[(unsigned long long)nLocal2] = (unsigned char)nLocal4;
    }
}
