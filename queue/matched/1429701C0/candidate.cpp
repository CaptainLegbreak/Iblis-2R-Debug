// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001429701C0
unsigned char sub_00000001429701C0(double* pArg1, double dArg2, double dArg3)
{
    if (dArg2 > *pArg1)
    {
        *pArg1 = dArg2;
        return 1;
    }
    if (*pArg1 > dArg3)
    {
        *pArg1 = dArg3;
        return 1;
    }
    return 0;
}
