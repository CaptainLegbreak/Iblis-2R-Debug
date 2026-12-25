// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001409D1750
void sub_00000001409D1750(int nArg1, int nArg2, int* pArg3, int* pArg4)
{
    *pArg3 = (nArg1 - nArg2) * 80;
    *pArg4 = (nArg1 + nArg2) * 40;
    *pArg3 -= 80;
    *pArg4 += 80;
}
