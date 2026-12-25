// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001434754D0
int sub_00000001434754D0(unsigned short* pArg1, int nArg2)
{
    int nLocal1;
    if (nArg2 < 0x4040)
        nLocal1 = (nArg2 >> 6) - 1;
    else if (nArg2 < 0x7FC0)
        nLocal1 = (nArg2 & 0x7FC0) - 0x4040 << 10 | *pArg1;
    else
        nLocal1 = pArg1[0] << 16 | pArg1[1];
    return nLocal1;
}
