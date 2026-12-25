// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014070E0A0
int sub_000000014070E0A0(int nArg1, int nArg2)
{
    int nLocal1 = nArg2 / 3;
    int nLocal2 = nLocal1;
    int nLocal3 = nLocal1 << 1;
    int nLocal4 = 3;
    if (nArg1 < nLocal2)
        --nLocal4;
    if (nArg1 < nLocal3)
        --nLocal4;
    return nLocal4;
}
