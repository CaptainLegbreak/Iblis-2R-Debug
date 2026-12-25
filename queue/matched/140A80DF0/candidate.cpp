// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140A80DF0
bool sub_0000000140A80DF0(unsigned short nArg1, unsigned char nArg2)
{
    return nArg1 & 8 || nArg1 & 1 || nArg1 & 2 || nArg1 & 4 || nArg2 && nArg1 & 0x10;
}
