#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x188];
    int field188;                           // 0x188
};

// 0x00000001409F5240
void UnitSetField188(UNIT* hUnit, int nValue)
{
#line 999 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->field188 = nValue;
}
