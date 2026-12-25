// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000141597A00
int sub_0000000141597A00(void* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    if (nArg2 <= nArg3)
        return nArg5 ? 2 : 0;
    else if (nArg2 > nArg4)
        return nArg5 ? 0 : 2;
    else
        return 1;
}
