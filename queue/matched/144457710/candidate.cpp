// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144457710
int sub_0000000144457710(int nArg1, int nArg2)
{
    return (nArg1 < 0 ? 1 : 0) ^ (nArg2 < 0 ? 1 : 0) ? (nArg1 - nArg2 / 2) / nArg2 : (nArg1 + nArg2 / 2) / nArg2;
}
