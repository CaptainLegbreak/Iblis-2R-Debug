// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442BB120
void sub_00000001442BB120(int* pArg1, int* pArg2, int nArg3)
{
    if (pArg1[*pArg2] > 0)
        --pArg1[*pArg2];
    *pArg2 = nArg3;
    ++pArg1[nArg3];
}
