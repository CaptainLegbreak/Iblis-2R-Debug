// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001419C5710
int sub_00000001419C5710(void* pArg1, char cArg2, int nArg3)
{
    if (nArg3 != 8 && cArg2 >= 48 && cArg2 <= 57 || nArg3 == 8 && cArg2 >= 48 && cArg2 <= 55)
        return cArg2 - 48;
    if (nArg3 != 16)
        return -1;
    if (cArg2 >= 97 && cArg2 <= 102)
        return cArg2 - 87;
    if (cArg2 >= 65 && cArg2 <= 70)
        return cArg2 - 55;
    return -1;
}
