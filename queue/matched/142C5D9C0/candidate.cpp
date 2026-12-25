// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000142C5D9C0
int sub_0000000142C5D9C0(int nArg1, int nArg2, int nArg3)
{
    return 0 != 1 ? nArg1 + (nArg2 & (nArg3 | nArg1)) : 0 ? nArg1 + (~((unsigned int)nArg1 >> 15) & (nArg2 | nArg3)) : 0 ? nArg1 + ((unsigned int)nArg1 >> 15 & (nArg2 | nArg3)) : nArg1;
}
