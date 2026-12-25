// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
};
struct Object_140E80150;
struct Object_140E80150_1;
struct UNIT;
struct Object_140E80150_1
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_140E80150_1* p10;                // 0x10
};
struct Object_140E80150
{
    char _unk0x00[0x21E8];
    Object_140E80150_1* ap21E8[1];          // 0x21E8
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetTargetListNo(void*);   // 0x00000001409F5FB0

// 0x0000000140E80150
void* sub_0000000140E80150(Object_140E80150* ptGame, UNIT* hUnit)
{
#line 384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptGame && hUnit);
    if (!ptGame || !hUnit)
        return nullptr;
#line 389 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) && UnitGetType(hUnit) != 1)
        return nullptr;
    int nLocal1 = UnitGetTargetListNo(hUnit);
    if (nLocal1 == 11)
        return nullptr;
    Object_140E80150_1* ptTarget = ptGame->ap21E8[nLocal1];
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptTarget);
    if (!ptTarget)
        return nullptr;
    while (ptTarget)
    {
        if (ptTarget->p00 == hUnit)
            return ptTarget;
        ptTarget = ptTarget->p10;
    }
    return nullptr;
}
