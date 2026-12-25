#include "D2Assert.h"

struct ACT;
struct UNIT
{
    char _unk0x00[0x20];
    ACT* pDrlgAct;                          // 0x20
};

// 0x00000001409F3FA0
ACT* UnitGetDrlgAct(UNIT* hUnit)
{
#line 352 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->pDrlgAct;
}
