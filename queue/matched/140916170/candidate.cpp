// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920

// 0x0000000140916170
int StatsGetCurrentMaxDurability(void* pArg1)
{
    if (!STATLIST_GetUnitBaseStat((UNIT*)pArg1, 73, 0))
    {
        return 0;
    }
    return StatsGetCurrentStat((UNIT*)pArg1, 73, 0);
}
