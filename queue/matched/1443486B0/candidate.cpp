// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443486B0
void sub_00000001443486B0(unsigned short* pArg1, unsigned char* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char* pArg7)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg5; ++nLocal1)
    {
        for (unsigned int nLocal2 = 0; nLocal2 < nArg6; ++nLocal2)
        {
            pArg2[(unsigned long long)nLocal2] = (unsigned char)(pArg1[0] * pArg7[0] + pArg1[(unsigned long long)(unsigned int)nArg4] * pArg7[1] + 64 >> 7);
            ++pArg1;
        }
        pArg1 = &pArg1[(unsigned long long)(unsigned int)(nArg3 - nArg6)];
        pArg2 = (unsigned char*)((long long)pArg2 + (unsigned long long)(unsigned int)nArg6);
    }
}
