// Written from the disassembly by a translator (chat 2d-8osc).

struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes

// 0x00000001409160E0
int StatsGetCurrentMaxHP(UNIT* pArg1)
{
    return StatsGetCurrentStat(pArg1, 7, 0);
}
