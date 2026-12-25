// What a player or its hireling gets of a stat of another unit: an eighth, rounded; another monster gets all.
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0

// 0x0000000140BFC5B0
int sub_0000000140BFC5B0(UNIT* hUnit, UNIT* hOther, int nStat)
{
    int nValue = StatsGetCurrentStat(hOther, nStat, 0);
    if (nValue <= 0)
        return 0;
    if (UnitGetType(hUnit) == 0 || MonsterIsHireable(hUnit))
        return (nValue + 4) / 8;
    return nValue;
}
