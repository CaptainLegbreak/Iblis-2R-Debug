// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct UNIT;

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140CAD1F0(void*, int, int);   // 0x0000000140CAD1F0

// 0x0000000140CAD900
void sub_0000000140CAD900(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    if (nArg3 == 0)
        return;
    STATLIST_SetUnitStat(hUnit, 16, -70, 0);
    sub_0000000140CAD1F0(hUnit, nArg2, nArg3);
}
