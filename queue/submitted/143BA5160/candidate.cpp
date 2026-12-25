// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143BA5160
int sub_0000000143BA5160(int nArg1)
{
    nArg1 = (nArg1 & 0xAAAA) >> 1 | (nArg1 & 0x5555) << 1;
    nArg1 = (nArg1 & 0xCCCC) >> 2 | (nArg1 & 0x3333) << 2;
    nArg1 = (nArg1 & 0xF0F0) >> 4 | (nArg1 & 0xF0F) << 4;
    nArg1 = (nArg1 & 0xFF00) >> 8 | (nArg1 & 0xFF) << 8;
    return nArg1;
}
