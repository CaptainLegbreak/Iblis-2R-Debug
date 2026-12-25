// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140E76DE0
int sub_0000000140E76DE0(UNIT* hMonster)
{
#line 21 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterEval.cpp"
    D2_ASSERT(hMonster && UnitGetType(hMonster) == UNIT_MONSTER);
    if (!hMonster || UnitGetType(hMonster) != 1)
        return 0;
    return 1;
}
