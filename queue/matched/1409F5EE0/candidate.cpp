#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x110];
    int dwNodeIndex;                        // 0x110
};

// 0x00000001409F5EE0
int UnitGetNodeIndex(UNIT* hUnit)
{
#line 1427 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->dwNodeIndex;
}
