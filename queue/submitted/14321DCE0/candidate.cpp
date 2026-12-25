// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014321DCE0
int sub_000000014321DCE0(void* pArg1, int nArg2, int nArg3)
{
    pArg1 = pArg1;
    int nLocal1;
    if (nArg2 >= 0)
    {
        nLocal1 = (nArg2 + nArg3 & 0xFFFFFFC0) + 32;
        if (nLocal1 < 0)
            nLocal1 = 32;
    }
    else
    {
        nLocal1 = 0 - ((nArg3 - nArg2 & 0xFFFFFFC0) + 32);
        if (nLocal1 > 0)
            nLocal1 = -32;
    }
    return nLocal1;
}
