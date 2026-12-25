// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001406A6EC0
bool sub_00000001406A6EC0(int nArg1)
{
    unsigned char nLocal1 = 0;
    nLocal1 |= nArg1 & 0x1000000 ? 1 : 0;
    nLocal1 |= nArg1 & 0x100 ? 2 : 0;
    nLocal1 |= nArg1 & 0x10 ? 4 : 0;
    nLocal1 |= nArg1 & 0x800 ? 8 : 0;
    nLocal1 |= nArg1 & 0x4000000 ? 16 : 0;
    return *(bool*)&nLocal1;
}
