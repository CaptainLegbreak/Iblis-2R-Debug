// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct UNIT
{
    char _unk0x00[0x4C];
    int nSeqCurrentFramePrecise;        // 0x4C
    int n50;                                // 0x50
};

// 0x00000001409F9160
void sub_00000001409F9160(UNIT* pArg1, int nArg2)
{
    UNIT* ptUnit = pArg1;
#line 2855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    ptUnit->nSeqCurrentFramePrecise = (nArg2 << 8) + (ptUnit->nSeqCurrentFramePrecise & 0xFF);
    ptUnit->n50 = pArg1->nSeqCurrentFramePrecise;
}
