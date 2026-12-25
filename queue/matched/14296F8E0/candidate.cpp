// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014296F8E0
int sub_000000014296F8E0(short nArg1, short nArg2, unsigned short nArg3, unsigned short nArg4)
{
    if (nArg2 > 0 && nArg1 < (short)nArg3 + nArg2)
        return nArg3;
    if (nArg2 < 0 && nArg1 > (short)nArg4 + nArg2)
        return nArg4;
    return nArg1 - nArg2;
}
