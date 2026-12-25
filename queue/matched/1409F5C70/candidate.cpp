#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x6A];
    unsigned char nActionFrame;             // 0x6A
};

// 0x00000001409F5C70
void UnitClearActionFrame(UNIT* hUnit)
{
#line 1359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->nActionFrame = 0;
}
