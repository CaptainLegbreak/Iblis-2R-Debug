// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001439A2FD0
int sub_00000001439A2FD0(int nArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    while (nArg1 > 1)
    {
        if (nArg1 & 1)
            nLocal2 = 1;
        ++nLocal1;
        nArg1 >>= 1;
    }
    return nLocal1 + nLocal2;
}
