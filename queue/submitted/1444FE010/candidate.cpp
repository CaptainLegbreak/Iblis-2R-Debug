// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001444FE010
void sub_00000001444FE010(unsigned char* pArg1, int nArg2, unsigned char* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = nArg5;
    for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        int nLocal3 = 8;
        nLocal3 += pArg1[nLocal2 - nArg2] * 3;
        nLocal3 += pArg1[nLocal2] * 10;
        nLocal3 += pArg1[(unsigned long long)(unsigned int)(nLocal2 + nArg2)] * 3;
        nLocal3 >>= 4;
        pArg3[nLocal2] = (unsigned char)nLocal3;
    }
}
