// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144494BA0
void sub_0000000144494BA0(unsigned char* pArg1, int nArg2, int nArg3, int nArg4, unsigned char* pArg5, int nArg6, void* pArg7, int nArg8)
{
    nArg2 <<= 1;
    unsigned int nLocal1 = 0;
    for (unsigned int nLocal2 = 0; nLocal2 < nArg8 * nArg6; nLocal2 += nArg6, nLocal1 += nArg2)
    {
        pArg5[(unsigned long long)nLocal2] = pArg1[(unsigned long long)nLocal1];
    }
}
