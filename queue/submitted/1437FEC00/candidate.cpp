// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437FEC00
int sub_00000001437FEC00(int nArg1, int nArg2, long long nArg3)
{
    if (nArg3 < 0)
        return -1;
    nArg3 %= 0xFFF1;
    int nLocal1 = (int)nArg3;
    unsigned int nLocal2 = nArg1 & 0xFFFF;
    unsigned int nLocal3 = nLocal1 * nLocal2;
    nLocal3 %= 0xFFF1;
    nLocal2 = nLocal2 + (nArg2 & 0xFFFF) + 0xFFF0;
    nLocal3 += ((unsigned int)nArg1 >> 16 & 0xFFFF) + ((unsigned int)nArg2 >> 16 & 0xFFFF) + 0xFFF1 - nLocal1;
    if (nLocal2 >= 0xFFF1)
        nLocal2 -= 0xFFF1;
    if (nLocal2 >= 0xFFF1)
        nLocal2 -= 0xFFF1;
    if (nLocal3 >= 0x1FFE2)
        nLocal3 -= 0x1FFE2;
    if (nLocal3 >= 0xFFF1)
        nLocal3 -= 0xFFF1;
    return nLocal2 | nLocal3 << 16;
}
