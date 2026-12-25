#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x6A];
    unsigned char nActionFrame;             // 0x6A
};

// 0x00000001409F5CC0
unsigned char UnitGetActionFrame(UNIT* hUnit)
{
#line 1368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->nActionFrame;
}
