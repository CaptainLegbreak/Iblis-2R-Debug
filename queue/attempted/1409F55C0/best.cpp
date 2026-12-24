#include "D2Assert.h"
#include "D2R/Structs.h"

// 0x00000001409F55C0
int UNITS_GetCurrentSequenceFrame(const D2UnitStrc* hUnit)
{
#line 1090 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->nSeqCurrentFramePrecise >> 8;
}

