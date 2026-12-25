#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x130];
    int nTargetListNo;                      // 0x130
};

// 0x00000001409F5FB0
int UnitGetTargetListNo(UNIT* hUnit)
{
#line 1475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->nTargetListNo;
}
