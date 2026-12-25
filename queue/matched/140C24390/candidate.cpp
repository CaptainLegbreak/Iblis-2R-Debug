// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int sub_0000000140C24290(void*, int, int, int, int, int);   // 0x0000000140C24290

// 0x0000000140C24390
int sub_0000000140C24390(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1 = StatsGetCurrentStat(pArg1, nArg3, 0) << 8;
    if (nLocal1 < 8)
        return nArg7 < 0 ? 0 : nArg7;
    int nLocal2 = StatsGetCurrentStat(pArg1, nArg2, 0) << 8;
    if (nArg4 != -1)
    {
        int nLocal3 = StatsGetCurrentStat(pArg1, nArg4, 0);
        nArg5 += nLocal3;
        nArg6 += nLocal3;
    }
    return sub_0000000140C24290(pArg1, nLocal2, nLocal1, nArg5, nArg6, nArg7);
}
