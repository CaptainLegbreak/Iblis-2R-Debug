// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000141861840
int sub_0000000141861840(int nArg1)
{
    nArg1 = ~nArg1 + (nArg1 << 15);
    nArg1 = nArg1 ^ (unsigned int)nArg1 >> 12;
    nArg1 += nArg1 * 4;
    nArg1 = nArg1 ^ (unsigned int)nArg1 >> 4;
    nArg1 *= 0x809;
    nArg1 = nArg1 ^ (unsigned int)nArg1 >> 16;
    return nArg1;
}
