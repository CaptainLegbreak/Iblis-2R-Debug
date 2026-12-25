// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143953770
int sub_0000000143953770(int nArg1, int nArg2)
{
    nArg1 <<= 1;
    int nLocal1 = (1 << nArg2) - 1;
    ++nArg2;
    int nLocal2 = nArg1 >> nArg2 & 1;
    return nArg1 + nLocal1 + nLocal2 >> nArg2;
}
