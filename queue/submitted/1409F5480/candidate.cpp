#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x118];
    unsigned int dwTickCount;               // 0x118
};

// 0x00000001409F5480
void UnitSetTickCount(UNIT* hUnit, unsigned int dwTickCount)
{
#line 1046 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->dwTickCount = dwTickCount;
}
