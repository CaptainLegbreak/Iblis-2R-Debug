// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000145A54250
unsigned char sub_0000000145A54250(char* pArg1, char* pArg2)
{
    for (; pArg1 < pArg2; ++pArg1)
    {
        if (*pArg1 == 10 || *pArg1 == 13)
            return 1;
    }
    return 0;
}
