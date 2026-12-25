// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001429700A0
unsigned char sub_00000001429700A0(long long* pArg1, long long nArg2, long long nArg3)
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
