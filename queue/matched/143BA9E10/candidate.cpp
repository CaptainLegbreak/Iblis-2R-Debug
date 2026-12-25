// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143BA9E10
int sub_0000000143BA9E10(int nArg1)
{
    nArg1 = (nArg1 & 0x55555555) + ((unsigned int)nArg1 >> 1 & 0x55555555);
    nArg1 = (nArg1 & 0x33333333) + ((unsigned int)nArg1 >> 2 & 0x33333333);
    nArg1 = nArg1 + ((unsigned int)nArg1 >> 4) & 0xF0F0F0F;
    nArg1 = nArg1 + ((unsigned int)nArg1 >> 8);
    nArg1 = nArg1 + ((unsigned int)nArg1 >> 16);
    return nArg1 & 0xFF;
}
