#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x64];
    int dwFrameCountPrecise;   // +0x64
};

// 0x00000001409F5E30
int UNITS_GetFrameCount(const UNIT* hUnit)
{
#line 1418 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->dwFrameCountPrecise >> 8;
}

