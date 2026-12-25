// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000142CAF2B0(void*, int, void*);   // 0x0000000142CAF2B0

// 0x0000000142BFDC80
int sub_0000000142BFDC80(void** pArg1, void** pArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = nArg3;
    for (; pArg1 != pArg2; ++pArg1)
    {
        nLocal1 = sub_0000000142CAF2B0(&nArg4, nLocal1, *pArg1);
    }
    return nLocal1;
}
