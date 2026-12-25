// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001434CC6E0
int sub_00000001434CC6E0(unsigned char* pArg1, int nArg2)
{
    int nLocal1;
    if (nArg2 < 81)
        nLocal1 = nArg2 - 16;
    else if (nArg2 < 108)
        nLocal1 = nArg2 - 81 << 8 | *pArg1;
    else if (nArg2 < 126)
        nLocal1 = nArg2 - 108 << 16 | pArg1[0] << 8 | pArg1[1];
    else if (nArg2 == 126)
        nLocal1 = pArg1[0] << 16 | pArg1[1] << 8 | pArg1[2];
    else
        nLocal1 = pArg1[0] << 24 | pArg1[1] << 16 | pArg1[2] << 8 | pArg1[3];
    return nLocal1;
}
