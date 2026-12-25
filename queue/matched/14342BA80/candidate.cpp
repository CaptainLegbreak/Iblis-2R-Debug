// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014342BA80
void sub_000000014342BA80(char* pArg1, int nArg2)
{
    pArg1[nArg2 >> 3] |= 1 << (nArg2 & 7);
}
