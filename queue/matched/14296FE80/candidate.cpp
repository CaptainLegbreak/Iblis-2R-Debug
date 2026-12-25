// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014296FE80
unsigned char sub_000000014296FE80(char* pArg1, char cArg2, char cArg3)
{
    if (*pArg1 < cArg2)
    {
        *pArg1 = cArg2;
        return 1;
    }
    if (*pArg1 > cArg3)
    {
        *pArg1 = cArg3;
        return 1;
    }
    return 0;
}
