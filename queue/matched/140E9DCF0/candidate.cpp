// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380

// 0x0000000140E9DCF0
bool sub_0000000140E9DCF0(void* pArg1, int nArg2)
{
    return StatsGetCurrentStat((UNIT*)pArg1, 210, 0) >= nArg2;
}
