// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014350A740
int sub_000000014350A740(char cArg1)
{
    int nLocal1 = 0;
    if (cArg1 >= 48 && cArg1 <= 57)
        nLocal1 = cArg1 - 48;
    else if (cArg1 >= 97 && cArg1 <= 102)
        nLocal1 = cArg1 - 87;
    else if (cArg1 >= 65 && cArg1 <= 70)
        nLocal1 = cArg1 - 55;
    return nLocal1;
}
