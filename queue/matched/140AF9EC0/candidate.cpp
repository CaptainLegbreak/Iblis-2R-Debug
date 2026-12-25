// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, int);   // 0x0000000140912380
// iblis: differs the result is used here
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620

// 0x0000000140AF9EC0
void sub_0000000140AF9EC0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    if (nLocal1 != 0)
    {
        int nLocal2 = StatsGetCurrentStat(pArg1, 25, 0);
        nLocal2 += nLocal1;
        STATLIST_SetUnitStat(pArg1, 25, nLocal2, 0);
    }
}
