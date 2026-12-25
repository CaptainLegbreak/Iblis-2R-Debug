// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443484B0
void sub_00000001443484B0(unsigned char* pArg1, int nArg2, unsigned char* pArg3, int nArg4, int nArg5, int nArg6, int* pArg7, int* pArg8)
{
    *pArg8 = 0;
    *pArg7 = 0;
    for (int nLocal1 = 0; nLocal1 < nArg6; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < nArg5; ++nLocal2)
        {
            int nLocal3 = pArg1[nLocal2] - pArg3[nLocal2];
            *pArg8 += nLocal3;
            *pArg7 = nLocal3 * nLocal3 + *pArg7;
        }
        pArg1 = (unsigned char*)((long long)pArg1 + (long long)nArg2);
        pArg3 = (unsigned char*)((long long)pArg3 + (long long)nArg4);
    }
}
