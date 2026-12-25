// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380

// 0x00000001409161B0
int sub_00000001409161B0(void* pArg1, int nArg2)
{
    if (nArg2)
    {
        return StatsGetCurrentStat((UNIT*)pArg1, 24, 0);
    }
    else
    {
        return StatsGetCurrentStat((UNIT*)pArg1, 22, 0);
    }
}
