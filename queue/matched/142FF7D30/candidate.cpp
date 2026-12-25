// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000142FF7D30
int sub_0000000142FF7D30(unsigned int nArg1)
{
    return nArg1 >= 48 && nArg1 <= 57 ? nArg1 - 48 : nArg1 >= 97 && nArg1 <= 102 ? nArg1 - 87 : nArg1 >= 65 && nArg1 <= 70 ? nArg1 - 55 : 0;
}
