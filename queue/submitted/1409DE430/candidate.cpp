// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
bool sub_00000001409D58B0(void*, void*, int, int);   // 0x00000001409D58B0

// 0x00000001409DE430
int sub_00000001409DE430(void* pArg1, void* pArg2)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg1, 8, 0);
    int nLocal2 = StatsGetCurrentStat((UNIT*)pArg1, 6, 0);
    return sub_00000001409D58B0(pArg1, pArg2, nLocal2, nLocal1);
}
