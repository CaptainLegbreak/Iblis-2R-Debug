// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143819840
void sub_0000000143819840(unsigned int* pArg1, unsigned int* pArg2, int nArg3, int nArg4)
{
    if (nArg3 == nArg4)
        return;
    unsigned int nLocal1;
    unsigned int nLocal2;
    int nLocal3;
    int nLocal4;
    if (nArg4 - nArg3 > 3)
    {
        nLocal3 = nArg4 - 4;
        for (; nLocal3 >= nArg3; --nLocal3)
        {
            nLocal2 = pArg1[nLocal3];
            nLocal1 = pArg2[(int)nLocal2];
            nLocal4 = nLocal3 + 4;
            for (; nLocal4 <= nArg4 && nLocal1 > pArg2[(unsigned long long)pArg1[nLocal4]]; nLocal4 += 4)
            {
                pArg1[nLocal4 - 4] = pArg1[nLocal4];
            }
            pArg1[nLocal4 - 4] = nLocal2;
        }
    }
    nLocal3 = nArg4 - 1;
    for (; nLocal3 >= nArg3; --nLocal3)
    {
        nLocal2 = pArg1[nLocal3];
        nLocal1 = pArg2[(int)nLocal2];
        nLocal4 = nLocal3 + 1;
        for (; nLocal4 <= nArg4 && nLocal1 > pArg2[(unsigned long long)pArg1[nLocal4]]; ++nLocal4)
        {
            pArg1[nLocal4 - 1] = pArg1[nLocal4];
        }
        pArg1[nLocal4 - 1] = nLocal2;
    }
}
