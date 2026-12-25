// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001403DA680
int sub_00000001403DA680(unsigned int nArg1)
{
    if (nArg1 < 10)
        return 1;
    if (nArg1 < 100)
        return 2;
    if (nArg1 < 1000)
        return 3;
    if (nArg1 < 0x2710)
        return 4;
    if (nArg1 < 0x186A0)
        return 5;
    if (nArg1 < 0xF4240)
        return 6;
    if (nArg1 < 0x989680)
        return 7;
    if (nArg1 < 0x5F5E100)
        return 8;
    return 9;
}
