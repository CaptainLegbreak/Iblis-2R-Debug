// Written from the disassembly by a translator (chat 2d-8osc).

// 0x00000001410173A0
int bcAlignUp(int nArg1, int nArg2)
{
    return nArg1 + nArg2 - 1 & ~(nArg2 - 1);
}
