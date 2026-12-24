#include "D2Assert.h"
#include "D2R/Structs.h"

// 0x00000001409F5E30
int UNITS_GetFrameCount(const D2UnitStrc* hUnit)
{
#line 1418 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->dwFrameCountPrecise >> 8;
}

