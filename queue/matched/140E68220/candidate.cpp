// Heals the unit by a stat's value when it hits, up to its maximum life.
struct D2GameStrc;
struct UNIT;

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40

// 0x0000000140E68220
int sub_0000000140E68220(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, int nArg5, unsigned int dwStatKey)
{
    if (!hUnit || !hTarget)
        return 0;
    int nValue = sub_0000000140912590(hUnit, (dwStatKey >> 16) & 0xFFFF, (unsigned short)(dwStatKey & 0xFFFF));
    if (!nValue)
        return 0;
    int nHeal = nValue << 8;
    int nMaxLife = StatsGetCurrentMaxHP(hUnit);
    int nLife = StatsGetCurrentStat(hUnit, 6, 0);
    if (nLife >= nMaxLife)
        return 0;
    nLife += nHeal;
    nLife = (nLife > 0 ? nLife : 0) < nMaxLife ? (nLife > 0 ? nLife : 0) : nMaxLife;
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    sub_00000001409FFC40(hUnit, 151, 0);
    return 1;
}
