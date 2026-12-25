// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140DBAEC0
int sub_0000000140DBAEC0(int nArg1)
{
    int nLocal1 = 0;
    nLocal1 |= nArg1 & 1 ? 0x1000000 : 0;
    nLocal1 |= nArg1 & 2 ? 256 : 0;
    nLocal1 |= nArg1 & 4 ? 16 : 0;
    nLocal1 |= nArg1 & 8 ? 0x800 : 0;
    nLocal1 |= nArg1 & 0x10 ? 0x4000000 : 0;
    return nLocal1;
}
