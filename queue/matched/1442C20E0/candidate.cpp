// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442C20E0
int sub_00000001442C20E0(int nArg1, int nArg2, int nArg3, int nArg4)
{
    return nArg3 << 1 >= nArg1 && nArg4 << 1 >= nArg2 && nArg3 <= nArg1 * 16 && nArg4 <= nArg2 * 16 ? 1 : 0;
}
