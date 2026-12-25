#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x68];
    short wAnimSpeed;                       // 0x68
};

// 0x00000001409F5680
int UnitGetAnimSpeed(UNIT* hUnit)
{
#line 1109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->wAnimSpeed;
}
