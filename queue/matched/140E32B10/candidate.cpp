// Heals a unit by up to nAmount, no further than its maximum life, and returns how much it healed.
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0

// 0x0000000140E32B10
int sub_0000000140E32B10(UNIT* hUnit, int nAmount)
{
    if (nAmount <= 0)
        return 0;
    int nLife = StatsGetCurrentStat(hUnit, 6, 0);
    int nMaxLife = StatsGetCurrentMaxHP(hUnit);
    nLife += nAmount;
    if (nLife > nMaxLife)
    {
        nAmount -= nLife - nMaxLife;
        nLife = nMaxLife;
    }
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    return nAmount;
}
