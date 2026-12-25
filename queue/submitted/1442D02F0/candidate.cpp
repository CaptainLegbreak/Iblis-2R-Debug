// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442D02F0
void sub_00000001442D02F0(unsigned short* pArg1, unsigned char* pArg2, int nArg3, int nArg4, int nArg5, short* pArg6)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg4; ++nLocal1)
    {
        for (unsigned int nLocal2 = 0; nLocal2 < nArg5; ++nLocal2)
        {
            int nLocal3 = pArg1[0] * pArg6[0] + pArg1[(unsigned long long)(unsigned int)nArg5] * pArg6[1] + 64;
            pArg2[(unsigned long long)nLocal2] = (unsigned char)(nLocal3 >> 7);
            ++pArg1;
        }
        pArg2 = (unsigned char*)((long long)pArg2 + (long long)nArg3);
    }
}
