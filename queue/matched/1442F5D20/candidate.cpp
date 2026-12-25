// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442F5D20
int sub_00000001442F5D20(unsigned int nArg1)
{
    unsigned int nLocal1 = nArg1;
    int nLocal2 = 1;
    while ((nLocal1 >>= 1) != 0)
    {
        ++nLocal2;
    }
    nLocal2 >>= 1;
    int nLocal3 = 0;
    while (nLocal2 >= 0)
    {
        nLocal3 |= 1 << nLocal2;
        if (nArg1 < nLocal3 * nLocal3)
            nLocal3 -= 1 << nLocal2;
        --nLocal2;
    }
    return nLocal3 + (nLocal3 * nLocal3 + nLocal3 + 1 <= nArg1 ? 1 : 0);
}
