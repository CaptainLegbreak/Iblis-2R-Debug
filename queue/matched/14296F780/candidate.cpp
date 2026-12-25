// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014296F780
int sub_000000014296F780(unsigned char nArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (nArg2 < 0 && nArg1 < nArg3 - nArg2)
        return nArg3;
    if (nArg2 > 0 && nArg1 > nArg4 - nArg2)
        return nArg4;
    return nArg1 + nArg2;
}
