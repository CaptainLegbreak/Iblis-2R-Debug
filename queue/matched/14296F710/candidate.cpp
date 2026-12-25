// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014296F710
int sub_000000014296F710(char cArg1, char cArg2, char cArg3, char cArg4)
{
    if (cArg2 > 0 && cArg1 < cArg3 + cArg2)
        return (unsigned char)cArg3;
    if (cArg2 < 0 && cArg1 > cArg4 + cArg2)
        return (unsigned char)cArg4;
    return cArg1 - cArg2;
}
