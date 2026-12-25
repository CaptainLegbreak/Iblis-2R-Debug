#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x110];
    int dwNodeIndex;                        // 0x110
};

// 0x00000001409F5F30
void UnitSetNodeIndex(UNIT* hUnit, int nNodeIndex)
{
#line 1436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->dwNodeIndex = nNodeIndex;
}
