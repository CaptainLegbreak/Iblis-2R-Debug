#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x5C];
    int nSeqCurrentFramePrecise;   // +0x5C
};

// 0x00000001409F55C0
int UNITS_GetCurrentSequenceFrame(const UNIT* hUnit)
{
#line 1090 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->nSeqCurrentFramePrecise >> 8;
}

