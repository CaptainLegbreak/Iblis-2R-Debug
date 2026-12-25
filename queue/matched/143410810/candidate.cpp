// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143410810
int sub_0000000143410810(unsigned short* pArg1, int nArg2, unsigned short* pArg3, int nArg4)
{
    nArg4 -= nArg2;
    do
    {
        int nLocal1 = *pArg1;
        ++pArg1;
        int nLocal2 = nLocal1;
        int nLocal3 = *pArg3;
        ++pArg3;
        int nLocal4 = nLocal3;
        if (nLocal4 == 0)
            return 1;
        nLocal2 -= nLocal4;
        if (nLocal2 != 0)
            return nLocal2;
        --nArg2;
    } while (nArg2 > 0);
    if (nArg4 == 0 || !*pArg3)
        return 0;
    else
        return -nArg4;
}
