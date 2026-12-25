// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143776460
int sub_0000000143776460(unsigned char* pArg1, unsigned char* pArg2, long long nArg3)
{
    while (nArg3-- != 0)
    {
        int nLocal1 = *pArg1;
        ++pArg1;
        int nLocal2 = nLocal1;
        int nLocal3 = *pArg2;
        ++pArg2;
        int nLocal4 = nLocal3;
        if (nLocal2 == 0 || nLocal2 != nLocal4)
            return nLocal2 - nLocal4;
    }
    return 0;
}
