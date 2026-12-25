// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001405F4FB0
void sub_00000001405F4FB0(int nArg1, int* pArg2, int* pArg3)
{
    *pArg2 = nArg1;
    if (*pArg3 >= nArg1)
        *pArg3 = nArg1 - 1;
}
