// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014344E750
int sub_000000014344E750(int nArg1, int nArg2)
{
    if (0x7FFFFFFF - nArg1 > nArg2)
        return nArg1 + nArg2;
    else
        return 0x7FFFFFFF;
}
