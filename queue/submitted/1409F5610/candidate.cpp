// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct UNIT
{
    char _unk0x00[0x5C];
    int dwSeqFrame;                     // 0x5C
    int dwFrameCountPrecise;            // 0x60
};

// 0x00000001409F5610
void sub_00000001409F5610(UNIT* hUnit, int nArg2)
{
#line 1099 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->dwSeqFrame = nArg2 << 8;
    hUnit->dwFrameCountPrecise = hUnit->dwSeqFrame;
}
