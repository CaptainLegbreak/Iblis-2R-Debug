// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443CE720
int sub_00000001443CE720(int nArg1, int nArg2)
{
    if (nArg1 > nArg2 << 1)
        return nArg1;
    return nArg1 & 1 ? nArg2 - (nArg1 + 1 >> 1) : nArg2 + (nArg1 >> 1);
}
