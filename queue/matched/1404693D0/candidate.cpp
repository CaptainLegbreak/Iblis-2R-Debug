// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001404693D0
int sub_00000001404693D0(int nArg1, int nArg2)
{
    nArg1 = sub_0000000143AAECE0(nArg1);
    nArg2 = sub_0000000143AAECE0(nArg2);
    if (nArg1 >= nArg2)
        return (unsigned int)(nArg1 * 983 + nArg2 * 407) / 0x400;
    else
        return (unsigned int)(nArg2 * 983 + nArg1 * 407) / 0x400;
}
