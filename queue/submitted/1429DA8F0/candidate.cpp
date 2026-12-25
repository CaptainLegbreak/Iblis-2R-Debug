// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001429DA8F0
void sub_00000001429DA8F0(unsigned char* pArg1, long long nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    unsigned char* pLocal1 = (unsigned char*)(nArg2 + (long long)nArg3 + (long long)(nArg4 * nArg7));
    for (int nLocal2 = nArg6; nLocal2 > 0; --nLocal2, pLocal1 = (unsigned char*)((long long)pLocal1 + (long long)nArg7))
    {
        for (int nLocal3 = 0; nLocal3 < nArg5; ++nLocal3)
        {
            pLocal1[nLocal3] = pArg1[(unsigned long long)(unsigned int)pLocal1[nLocal3]];
        }
    }
}
