// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001429B4960
int sub_00000001429B4960(int nArg1)
{
    if ((nArg1 & 0x6000000) != 0)
        return 4;
    if ((nArg1 & 0x1000000) != 0)
        return 3;
    return 2;
}
