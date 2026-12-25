// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143927930
int sub_0000000143927930(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2;
    int nLocal2 = ~(-1 << nArg3 - nArg2 + 1) << nArg2;
    return (unsigned int)(nArg1 & nLocal2) >> nLocal1;
}
