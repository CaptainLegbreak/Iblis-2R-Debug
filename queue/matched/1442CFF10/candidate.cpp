// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442CFF10
void sub_00000001442CFF10(int* pArg1, unsigned char* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, short* pArg8)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg6; ++nLocal1)
    {
        for (unsigned int nLocal2 = 0; nLocal2 < nArg7; ++nLocal2)
        {
            int nLocal3 = pArg1[nArg5 * -2] * pArg8[0] + pArg1[nArg5 * -1] * pArg8[1] + pArg1[0] * pArg8[2] + pArg1[(unsigned long long)(unsigned int)nArg5] * pArg8[3] + pArg1[(unsigned long long)(unsigned int)(nArg5 << 1)] * pArg8[4] + pArg1[(unsigned long long)(unsigned int)(nArg5 * 3)] * pArg8[5] + 64;
            nLocal3 >>= 7;
            if (nLocal3 < 0)
                nLocal3 = 0;
            else if (nLocal3 > 255)
                nLocal3 = 255;
            pArg2[(unsigned long long)nLocal2] = (unsigned char)nLocal3;
            ++pArg1;
        }
        pArg1 = &pArg1[(unsigned long long)(unsigned int)(nArg4 - nArg7)];
        pArg2 = (unsigned char*)((long long)pArg2 + (long long)nArg3);
    }
}
