// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140A42850
void sub_0000000140A42850(int* pArg1, int nArg2, int nArg3)
{
    int nLocal1;
    if (nArg3 != 0)
    {
        *pArg1 |= nArg2;
        nLocal1 = *pArg1;
        return;
    }
    *pArg1 &= ~nArg2;
    nLocal1 = *pArg1;
}
