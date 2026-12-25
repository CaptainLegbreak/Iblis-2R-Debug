// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437FCFD0
int sub_00000001437FCFD0(unsigned int* pArg1, unsigned char* pArg2, int nArg3)
{
    unsigned int nLocal1 = *pArg1;
    unsigned int nLocal2 = 0;
    while (nLocal2 < nArg3 && nLocal1 < 4)
    {
        if (pArg2[(unsigned long long)nLocal2] == (nLocal1 < 2 ? 0 : 255))
            ++nLocal1;
        else if (pArg2[(unsigned long long)nLocal2])
            nLocal1 = 0;
        else
            nLocal1 = 4 - nLocal1;
        ++nLocal2;
    }
    *pArg1 = nLocal1;
    return nLocal2;
}
