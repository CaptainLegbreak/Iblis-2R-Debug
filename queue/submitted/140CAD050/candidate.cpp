// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

enum
{
    UNIT_MONSTER = 1,
};
struct D2GameStrc;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs the types here are placeholders, and the code is the same
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140CAD050
void sub_0000000140CAD050(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1040 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
#line 1047 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    void* pLocal1 = sub_0000000140C1DDE0(hUnit);
    if (!pLocal1)
        return;
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (MonsterUniqueTestFlag(hUnit, 4))
    {
        nLocal2 = StatsGetCurrentStat(hUnit, 12, 0) + 2;
        nLocal3 = STATLIST_GetUnitBaseStat(hUnit, 13, 0) * 3;
    }
    else
    {
        nLocal2 = StatsGetCurrentStat(hUnit, 12, 0) + 3;
        nLocal3 = STATLIST_GetUnitBaseStat(hUnit, 13, 0) * 5;
    }
    STATLIST_SetUnitStat(hUnit, 12, nLocal2, 0);
    STATLIST_SetUnitStat(hUnit, 13, nLocal3, 0);
}
