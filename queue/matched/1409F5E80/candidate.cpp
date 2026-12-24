#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x64];
    int dwFrameCountPrecise;   // +0x64
};

// 0x00000001409F5E80
void UNITS_SetFrameCount(UNIT* hUnit, int nFrames)
{
#line 1408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->dwFrameCountPrecise = nFrames << 8;
}

