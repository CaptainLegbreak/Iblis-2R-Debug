// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442D01E0
void sub_00000001442D01E0(unsigned char* pArg1, short* pArg2, int nArg3, int nArg4, int nArg5, short* pArg6)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg4; ++nLocal1)
    {
        for (unsigned int nLocal2 = 0; nLocal2 < nArg5; ++nLocal2)
        {
            pArg2[(unsigned long long)nLocal2] = (short)(pArg1[0] * pArg6[0] + pArg1[1] * pArg6[1] + 64 >> 7);
            ++pArg1;
        }
        pArg1 = (unsigned char*)((long long)pArg1 + (unsigned long long)(unsigned int)(nArg3 - nArg5));
        pArg2 = &pArg2[(unsigned long long)(unsigned int)nArg5];
    }
}
