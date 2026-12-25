// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, int);   // 0x0000000140912380
// iblis: differs the result is used here
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0

// 0x00000001409F8B50
int sub_00000001409F8B50(UNIT* pArg1)
{
    int nLocal1 = StatsGetCurrentStat(pArg1, 6, 0) >> 8;
    int nLocal2 = StatsGetCurrentMaxHP(pArg1) >> 8;
    if (nLocal2 != 0)
        return nLocal1 * 100 / nLocal2;
    return 0;
}
