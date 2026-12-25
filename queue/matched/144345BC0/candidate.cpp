// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144345BC0
int sub_0000000144345BC0(unsigned char* pArg1, int nArg2, unsigned char* pArg3, int nArg4)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
        {
            int nLocal4 = pArg1[nLocal3] - pArg3[nLocal3];
            nLocal1 += nLocal4 * nLocal4;
        }
        pArg1 = (unsigned char*)((long long)pArg1 + (long long)nArg2);
        pArg3 = (unsigned char*)((long long)pArg3 + (long long)nArg4);
    }
    return nLocal1;
}
