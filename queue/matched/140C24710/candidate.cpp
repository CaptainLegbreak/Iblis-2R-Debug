// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620

// 0x0000000140C24710
int sub_0000000140C24710(UNIT* pArg1, int nArg2)
{
    if (nArg2 <= 0)
        return 0;
    int nLocal1 = StatsGetCurrentStat(pArg1, 10, 0) - nArg2;
    if (nLocal1 < 0)
        nLocal1 = 0;
    if (nLocal1 < 256)
        nLocal1 = 0;
    STATLIST_SetUnitStat(pArg1, 10, nLocal1, 0);
    if (nLocal1 != 0)
        return nArg2;
    else
        return 0;
}
