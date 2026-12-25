// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437EF680
int sub_00000001437EF680(int* pArg1, int nArg2)
{
    int nLocal1 = 0;
    while (nArg2 != 0)
    {
        if (nArg2 & 1)
            nLocal1 ^= *pArg1;
        nArg2 = (unsigned int)nArg2 >> 1;
        ++pArg1;
    }
    return nLocal1;
}
