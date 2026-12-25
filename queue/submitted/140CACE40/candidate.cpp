// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0

// 0x0000000140CACE40
void sub_0000000140CACE40(void* pArg1, int nArg2)
{
    int nLocal1 = StatsGetCurrentMaxHP((UNIT*)pArg1);
    nLocal1 += (int)(long long)sub_000000014040F460(nLocal1, nArg2, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 984);
    STATLIST_SetUnitStat((UNIT*)pArg1, 7, nLocal1, 0);
    STATLIST_SetUnitStat((UNIT*)pArg1, 6, nLocal1, 0);
}
