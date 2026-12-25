// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143B98970
int sub_0000000143B98970(int nArg1, int nArg2)
{
    if (nArg2 < 0)
        return 0;
    return nArg1 <= 0x7FFFFFFF - nArg2 ? 1 : 0;
}
