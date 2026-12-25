#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x188];
    int field188;                           // 0x188
};

// 0x00000001409F51F0
int UnitGetField188(UNIT* hUnit)
{
#line 991 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->field188;
}
