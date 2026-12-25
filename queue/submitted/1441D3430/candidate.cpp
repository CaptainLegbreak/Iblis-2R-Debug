// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001441D3430
int sub_00000001441D3430(int nArg1)
{
    unsigned int nLocal1 = 0;
    while (!(nArg1 & 1))
    {
        ++nLocal1;
        nArg1 = (unsigned int)nArg1 >> 1;
    }
    return nLocal1 > 15 ? 15 : nLocal1;
}
