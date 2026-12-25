#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};

struct MonsterData;

struct UNIT
{
    char _unk0x00[0x10];
    union
    {
        MonsterData* pMonsterData;
    } uTypeData;                              // 0x10
};

int UnitGetType(UNIT* hUnit);   // 0x00000001409F3CD0

// 0x0000000140618EF0
MonsterData* UnitGetMonsterData(UNIT* hUnit)
{
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != UNIT_MONSTER)
        return nullptr;
    UNIT* ptUnit = hUnit;
    return ptUnit->uTypeData.pMonsterData;
}
