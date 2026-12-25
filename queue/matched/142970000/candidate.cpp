// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000142970000
unsigned char sub_0000000142970000(int* pArg1, int nArg2, int nArg3)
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
