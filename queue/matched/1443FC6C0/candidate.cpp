// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443FC6C0
int sub_00000001443FC6C0(unsigned char nArg1, unsigned char nArg2)
{
    if (nArg1 == 5 && nArg2 != 1 && nArg2 != 4)
        return 1;
    if (nArg1 == 8 && nArg2 != 1 && nArg2 != 3)
        return 1;
    if (nArg1 == 7 && nArg2 != 2 && nArg2 != 3)
        return 1;
    if (nArg1 == 6 && nArg2 != 2 && nArg2 != 4)
        return 1;
    return 0;
}
