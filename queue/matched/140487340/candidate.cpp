// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140487340
unsigned char sub_0000000140487340(unsigned char nArg1)
{
    if (nArg1 & 1)
        return 7;
    if (nArg1 & 0x80)
        return 6;
    if (nArg1 & 0x10)
        return 5;
    if (nArg1 & 8)
        return 4;
    if (nArg1 & 0x40)
        return 3;
    if (nArg1 & 4)
        return 2;
    else
        return 1;
}
