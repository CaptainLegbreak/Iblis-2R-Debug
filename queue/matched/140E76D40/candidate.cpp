#include "D2Assert.h"

struct UNIT;

int StatsGetCurrentStat(UNIT* hUnit, int nStat, unsigned short nLayer);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT* pArg1);   // 0x00000001409160E0

// 0x0000000140E76D40
unsigned char MONSTERMODE_GetHpPercent128(UNIT* hUnit)
{
#line 357 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterEval.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0x80;
    const int nHitpoints = StatsGetCurrentStat(hUnit, 6, 0) >> 8;
    const int nMaxHp = StatsGetCurrentMaxHP(hUnit) >> 8;
    if (nMaxHp <= 0 || nHitpoints >= nMaxHp)
        return 0x80;
    return (nHitpoints * 0x80) / nMaxHp;
}
