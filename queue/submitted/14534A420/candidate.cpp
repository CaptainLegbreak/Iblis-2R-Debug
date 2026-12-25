// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014534A420
int sub_000000014534A420(void* pArg1, unsigned int* pArg2, int nArg3, int* pArg4, int* pArg5)
{
    if (!pArg5 || *pArg5 > 0)
        return 0;
    if (!pArg1 || !pArg2 || nArg3 < 0 || nArg3 & 3 || !pArg4)
    {
        *pArg5 = 1;
        return 0;
    }
    unsigned int* pLocal1 = pArg2;
    int* pLocal2 = pArg4;
    int nLocal3 = nArg3 / 4;
    while (nLocal3 > 0)
    {
        unsigned int nLocal4 = *pLocal1;
        ++pLocal1;
        *pLocal2 = nLocal4 << 24 | nLocal4 << 8 & 0xFF0000 | nLocal4 >> 8 & 0xFF00 | nLocal4 >> 24;
        ++pLocal2;
        --nLocal3;
    }
    return nArg3;
}
