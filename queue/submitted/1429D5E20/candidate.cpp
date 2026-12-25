// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001429D5E20
int sub_00000001429D5E20(int nArg1)
{
    --nArg1;
    nArg1 |= nArg1 >> 1;
    nArg1 |= nArg1 >> 2;
    nArg1 |= nArg1 >> 4;
    nArg1 |= nArg1 >> 8;
    nArg1 |= nArg1 >> 16;
    ++nArg1;
    return nArg1;
}
