#include "D2Assert.h"
#include "D2R/Structs.h"

// 0x00000001409F5E80
void UNITS_SetFrameCount(D2UnitStrc* hUnit, int nFrames)
{
#line 1408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->dwFrameCountPrecise = static_cast<int>(static_cast<unsigned int>(nFrames) << 8);
}

