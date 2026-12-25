// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437B1F70
int sub_00000001437B1F70(unsigned int nArg1)
{
    if (nArg1 >= 48 && nArg1 <= 57)
        return nArg1 - 48;
    if (nArg1 >= 97 && nArg1 <= 122)
        return nArg1 - 87;
    if (nArg1 >= 65 && nArg1 <= 90)
        return nArg1 - 55;
    return -1;
}
