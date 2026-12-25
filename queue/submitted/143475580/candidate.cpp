// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143475580
int sub_0000000143475580(unsigned short* pArg1, int nArg2)
{
    int nLocal1;
    if (nArg2 < 0x4000)
        nLocal1 = nArg2;
    else if (nArg2 < 0x7FFF)
        nLocal1 = nArg2 - 0x4000 << 16 | *pArg1;
    else
        nLocal1 = pArg1[0] << 16 | pArg1[1];
    return nLocal1;
}
