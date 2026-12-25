// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014430B030
void sub_000000014430B030(unsigned char* pArg1, long long nArg2, int nArg3, unsigned char* pArg4, unsigned char* pArg5)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        pArg1[nLocal1] = (unsigned char)(pArg4[nLocal1 - 1] + pArg4[nLocal1] + 1 >> 1);
    }
    pArg1 = (unsigned char*)((long long)pArg1 + nArg2);
    pArg1[0] = (unsigned char)(pArg5[0] + pArg4[-1] * 2 + pArg4[0] + 2 >> 2);
    nLocal1 = 1;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        pArg1[nLocal1] = (unsigned char)(pArg4[nLocal1 - 2] + pArg4[nLocal1 - 1] * 2 + pArg4[nLocal1] + 2 >> 2);
    }
    pArg1 = (unsigned char*)((long long)pArg1 + nArg2);
    pArg1[0] = (unsigned char)(pArg4[-1] + pArg5[0] * 2 + pArg5[1] + 2 >> 2);
    int nLocal2 = 3;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        pArg1[(long long)(nLocal2 - 2) * nArg2] = (unsigned char)(pArg5[nLocal2 - 3] + pArg5[nLocal2 - 2] * 2 + pArg5[nLocal2 - 1] + 2 >> 2);
    }
    nLocal2 = 2;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        nLocal1 = 1;
        for (; nLocal1 < nArg3; ++nLocal1)
        {
            pArg1[nLocal1] = pArg1[nArg2 * -2 + (long long)nLocal1 - 1];
        }
        pArg1 = (unsigned char*)((long long)pArg1 + nArg2);
    }
}
