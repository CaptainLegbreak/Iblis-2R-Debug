// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143CCBCA0
int sub_0000000143CCBCA0(unsigned int nArg1, int nArg2)
{
    int nLocal1 = 0xB5297A4D;
    int nLocal2 = 0x68E31DA4;
    int nLocal3 = 0x1B56C4E9;
    unsigned int nLocal4 = nArg1;
    nLocal4 *= 0xB5297A4D;
    nLocal4 += nArg2;
    nLocal4 ^= nLocal4 >> 8;
    nLocal4 += 0x68E31DA4;
    nLocal4 ^= nLocal4 << 8;
    nLocal4 *= 0x1B56C4E9;
    nLocal4 ^= nLocal4 >> 8;
    return nLocal4;
}
