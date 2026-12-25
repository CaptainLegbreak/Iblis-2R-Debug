// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x000000014057AEB0
bool sub_000000014057AEB0(void*** pArg1, int nArg2)
{
    if (!**pArg1)
        return false;
    unsigned char nLocal1 = sub_00000001409A5180(**pArg1, nArg2, 12) ? true : false;
    unsigned char nLocal2 = sub_00000001409A5180(**pArg1, nArg2, 13) ? true : false;
    unsigned char nLocal3 = sub_00000001409A5180(**pArg1, nArg2, 15) ? true : false;
    unsigned char nLocal4 = sub_00000001409A5180(**pArg1, nArg2, 0) ? true : false;
    unsigned char nLocal5 = nArg2 != 1 && nArg2 != 3 && nArg2 != 20 && nArg2 != 27 && nArg2 != 35 && nArg2 != 38 ? false : true;
    bool bLocal6 = !nLocal5 && !nLocal3 && (nLocal4 || nLocal1 || nLocal2) ? true : false;
    return bLocal6;
}
