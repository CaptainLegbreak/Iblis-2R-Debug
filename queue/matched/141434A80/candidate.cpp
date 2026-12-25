// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000141434A80
int sub_0000000141434A80(int nArg1)
{
    if (nArg1 < 0)
        return 0;
    --nArg1;
    nArg1 |= nArg1 >> 1;
    nArg1 |= nArg1 >> 2;
    nArg1 |= nArg1 >> 4;
    nArg1 |= nArg1 >> 8;
    nArg1 |= nArg1 >> 16;
    return nArg1 + 1;
}
