// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014312D990
int sub_000000014312D990(unsigned int nArg1, int nArg2)
{
    int nLocal1 = 0;
    if (nArg1 < 0x4000)
    {
        int nLocal2 = 0x3FFF;
        int nLocal3 = 0x3FFFF;
        nArg1 &= 0x3FFF;
        nArg2 &= 0x3FFFF;
        nLocal1 = nArg2 << 14 | nArg1;
    }
    return nLocal1;
}
