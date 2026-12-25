// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437B1E20
int sub_00000001437B1E20(char cArg1)
{
    if (cArg1 >= 48 && cArg1 <= 57)
        return cArg1 - 48;
    if (cArg1 >= 97 && cArg1 <= 122)
        return cArg1 - 87;
    if (cArg1 >= 65 && cArg1 <= 90)
        return cArg1 - 55;
    return -1;
}
