// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000143E8D600
bool sub_0000000143E8D600(void*** pArg1, int nArg2)
{
    if (!**pArg1)
        return false;
    unsigned char nLocal1 = sub_00000001409A5180(**pArg1, nArg2, 12) ? true : false;
    unsigned char nLocal2 = sub_00000001409A5180(**pArg1, nArg2, 13) ? true : false;
    unsigned char nLocal3 = sub_00000001409A5180(**pArg1, nArg2, 0) ? true : false;
    return nLocal1 || nLocal2 || nLocal3;
}
