// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442D0790
void sub_00000001442D0790(unsigned char* pArg1, int* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, short* pArg7)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg5; ++nLocal1)
    {
        for (unsigned int nLocal2 = 0; nLocal2 < nArg6; ++nLocal2)
        {
            int nLocal3 = pArg1[nArg4 * -2] * pArg7[0] + pArg1[nArg4 * -1] * pArg7[1] + pArg1[0] * pArg7[2] + pArg1[(unsigned long long)(unsigned int)nArg4] * pArg7[3] + pArg1[(unsigned long long)(unsigned int)(nArg4 << 1)] * pArg7[4] + pArg1[(unsigned long long)(unsigned int)(nArg4 * 3)] * pArg7[5] + 64;
            nLocal3 >>= 7;
            if (nLocal3 < 0)
                nLocal3 = 0;
            else if (nLocal3 > 255)
                nLocal3 = 255;
            pArg2[(unsigned long long)nLocal2] = nLocal3;
            ++pArg1;
        }
        pArg1 = (unsigned char*)((long long)pArg1 + (unsigned long long)(unsigned int)(nArg3 - nArg6));
        pArg2 = &pArg2[(unsigned long long)(unsigned int)nArg6];
    }
}
