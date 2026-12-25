// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001441D3490
int sub_00000001441D3490(unsigned int nArg1, int nArg2, unsigned int nArg3)
{
    unsigned int nLocal1 = nArg1;
    while (nLocal1 > 0 && (unsigned int)nArg2 >> nLocal1 <= nArg3)
    {
        --nLocal1;
    }
    return nLocal1;
}
