// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014534A280
int sub_000000014534A280(void* pArg1, unsigned short* pArg2, int nArg3, short* pArg4, int* pArg5)
{
    if (!pArg5 || *pArg5 > 0)
        return 0;
    if (!pArg1 || !pArg2 || nArg3 < 0 || nArg3 & 1 || !pArg4)
    {
        *pArg5 = 1;
        return 0;
    }
    unsigned short* pLocal1 = pArg2;
    short* pLocal2 = pArg4;
    int nLocal3 = nArg3 / 2;
    while (nLocal3 > 0)
    {
        unsigned short nLocal4 = *pLocal1;
        ++pLocal1;
        *pLocal2 = (short)(nLocal4 << 8 | nLocal4 >> 8);
        ++pLocal2;
        --nLocal3;
    }
    return nArg3;
}
