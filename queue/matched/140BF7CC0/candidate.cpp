// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190

// 0x0000000140BF7CC0
void sub_0000000140BF7CC0(UNIT* pArg1)
{
    int nLocal1 = StatsGetCurrentMaxHP(pArg1);
    int nLocal2 = StatsGetCurrentStat(pArg1, 6, 0);
    if (nLocal2 > nLocal1)
        STATLIST_SetUnitStat(pArg1, 6, nLocal1, 0);
    nLocal1 = sub_0000000140916110(pArg1);
    nLocal2 = StatsGetCurrentStat(pArg1, 8, 0);
    if (nLocal2 > nLocal1)
        STATLIST_SetUnitStat(pArg1, 8, nLocal1, 0);
    nLocal1 = STATLIST_GetMaxStaminaFromUnit(pArg1);
    nLocal2 = StatsGetCurrentStat(pArg1, 10, 0);
    if (nLocal2 > nLocal1)
        STATLIST_SetUnitStat(pArg1, 10, nLocal1, 0);
    UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 308);
}
