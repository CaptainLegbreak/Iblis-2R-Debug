// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001409D16A0
void sub_00000001409D16A0(int nArg1, int nArg2, int* pArg3, int* pArg4)
{
    *pArg3 = nArg1 + nArg2 * 2;
    *pArg4 = (nArg2 << 1) - nArg1;
    if (*pArg3 < 0)
        *pArg3 = *pArg3 / 160 - 1;
    else
        *pArg3 /= 160;
    if (*pArg4 < 0)
    {
        *pArg4 = *pArg4 / 160 - 1;
        return;
    }
    *pArg4 /= 160;
}
