// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001409D1930
void sub_00000001409D1930(int nArg1, int nArg2, int* pArg3, int* pArg4)
{
    *pArg3 = nArg1 / 5;
    if (nArg1 < 0)
        --*pArg3;
    *pArg4 = nArg2 / 5;
    if (nArg2 < 0)
        --*pArg4;
}
