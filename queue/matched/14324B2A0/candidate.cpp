// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014324B2A0
int sub_000000014324B2A0(int nArg1, int nArg2, int nArg3, int nArg4)
{
    return (nArg1 >> 16) * (nArg4 - nArg2 >> 16) - (nArg2 >> 16) * (nArg3 - nArg1 >> 16);
}
