#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x70];
    UNIT* pUpdateUnit;                      // 0x70
};

// 0x00000001409F6000
UNIT* UnitGetUpdateUnit(UNIT* hUnit)
{
    UNIT* ptUnit = hUnit;
#line 2398 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    return ptUnit->pUpdateUnit;
}
