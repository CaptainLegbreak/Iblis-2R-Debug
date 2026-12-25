// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442D9A10
void sub_00000001442D9A10(int nArg1, int* pArg2)
{
    int nLocal1 = 0;
    if (nArg1 > 128)
        nArg1 = 128;
    else if (nArg1 < 1)
        nArg1 = 1;
    while ((nArg1 >>= 1) != 0)
    {
        ++nLocal1;
    }
    *pArg2 = 7 - nLocal1;
}
