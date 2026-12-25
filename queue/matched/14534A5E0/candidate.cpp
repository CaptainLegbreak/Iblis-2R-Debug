// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014534A5E0
int sub_000000014534A5E0(void* pArg1, unsigned long long* pArg2, int nArg3, unsigned long long* pArg4, int* pArg5)
{
    if (!pArg5 || *pArg5 > 0)
        return 0;
    if (!pArg1 || !pArg2 || nArg3 < 0 || nArg3 & 7 || !pArg4)
    {
        *pArg5 = 1;
        return 0;
    }
    unsigned long long* pLocal1 = pArg2;
    unsigned long long* pLocal2 = pArg4;
    int nLocal3 = nArg3 / 8;
    while (nLocal3 > 0)
    {
        unsigned long long nLocal4 = *pLocal1;
        ++pLocal1;
        nLocal4 = nLocal4 << 56 | (nLocal4 & 0xFF00) << 40 | (nLocal4 & 0xFF0000) << 24 | (nLocal4 & 0xFF000000) << 8 | nLocal4 >> 8 & 0xFF000000 | nLocal4 >> 24 & 0xFF0000 | nLocal4 >> 40 & 0xFF00 | nLocal4 >> 56;
        *pLocal2 = nLocal4;
        ++pLocal2;
        --nLocal3;
    }
    return nArg3;
}
