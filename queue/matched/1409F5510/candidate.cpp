#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x4C];
    int nSeqCurrentFramePrecise;            // 0x4C
};

// 0x00000001409F5510
int UnitGetSeqCurrentFrame(UNIT* hUnit)
{
#line 1072 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->nSeqCurrentFramePrecise >> 8;
}
