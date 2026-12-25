// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct D2GameStrc;
struct UNIT;

void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140CAFC20
void sub_0000000140CAFC20(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
#line 1891 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    STATES_ToggleState(hUnit, 187, 1);
}
