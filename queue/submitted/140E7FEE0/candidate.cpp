// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
};
struct Object_140E7FEE0;
struct UNIT;
struct Object_140E7FEE0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140E80150(void*, void*);   // 0x0000000140E80150
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E7FEE0
void sub_0000000140E7FEE0(void* ptGame, UNIT* hUnit, int nArg3, int nArg4)
{
#line 428 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptGame && hUnit);
    if (!ptGame || !hUnit)
        return;
#line 433 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) && UnitGetType(hUnit) != 1)
        return;
    Object_140E7FEE0* ptTarget = (Object_140E7FEE0*)sub_0000000140E80150(ptGame, hUnit);
#line 440 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptTarget);
    if (!ptTarget)
        return;
    if (nArg4 != 0)
    {
        ptTarget->n08 |= nArg3;
        return;
    }
    ptTarget->n08 &= ~nArg3;
}
