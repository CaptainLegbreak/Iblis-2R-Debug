// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443ABC20
int sub_00000001443ABC20(int nArg1)
{
    if (nArg1 < 20)
        nArg1 = 20;
    nArg1 = (nArg1 - 50) * 10 / 8 + 50;
    return nArg1 * nArg1 / 3;
}
