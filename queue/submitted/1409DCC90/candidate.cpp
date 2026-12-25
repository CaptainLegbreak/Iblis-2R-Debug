// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001409DCC90
void sub_00000001409DCC90(int* pArg1, int* pArg2)
{
    int nLocal1 = *pArg1 * *pArg1 + *pArg2 * *pArg2;
    if (nLocal1 < 4)
    {
        *pArg1 <<= 2;
        *pArg2 <<= 2;
        nLocal1 = *pArg1 * *pArg1 + *pArg2 * *pArg2;
    }
    if (nLocal1 < 16)
    {
        *pArg1 <<= 1;
        *pArg2 <<= 1;
    }
}
