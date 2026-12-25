// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014446D530
void sub_000000014446D530(short* pArg1, short* pArg2, unsigned int nArg3)
{
    unsigned int nLocal1 = nArg3;
    int nLocal2 = 0;
    for (; nLocal1 > 1; ++nLocal2)
    {
        nLocal1 >>= 1;
    }
    int nLocal3 = (1 << nLocal2 + 16) / (int)nArg3 + 1;
    *pArg1 = (short)(nLocal3 - 0x10000);
    *pArg2 = (short)(1 << 16 - nLocal2);
}
