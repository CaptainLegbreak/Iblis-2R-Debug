// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014296FEE0
unsigned char sub_000000014296FEE0(unsigned char* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    if (*pArg1 < nArg2)
    {
        *pArg1 = nArg2;
        return 1;
    }
    if (*pArg1 > nArg3)
    {
        *pArg1 = nArg3;
        return 1;
    }
    return 0;
}
