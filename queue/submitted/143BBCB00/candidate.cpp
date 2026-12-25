// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143BBC9B0(int, int, int);   // 0x0000000143BBC9B0

// 0x0000000143BBCB00
int sub_0000000143BBCB00(int nArg1, int nArg2, int nArg3)
{
    if (nArg2 >= 0 && nArg2 < nArg3)
        return nArg2;
    return sub_0000000143BBC9B0(nArg1, nArg2, nArg3);
}
