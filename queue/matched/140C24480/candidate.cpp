// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620

// 0x0000000140C24480
void SUNITDMG_DrainLife(void* pArg1, int nArg2)
{
    if (nArg2 <= 0)
    {
        return;
    }
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg1, 6, 0) - nArg2;
    if (nLocal1 < 256)
    {
        nLocal1 = 0;
    }
    STATLIST_SetUnitStat((UNIT*)pArg1, 6, nLocal1, 0);
}
