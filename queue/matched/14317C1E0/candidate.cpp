// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014317C1E0
void sub_000000014317C1E0(int* pArg1, unsigned char nArg2)
{
    *pArg1 = *pArg1 & 0x7FFFFFFF | (nArg2 ? 0x80000000 : 0);
}
