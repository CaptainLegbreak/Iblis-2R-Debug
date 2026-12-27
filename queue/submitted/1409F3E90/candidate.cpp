// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct UNIT
{
    char _unk0x00[0x4];
    int nClass;                         // 0x04
};

// 0x00000001409F3E90
void sub_00000001409F3E90(UNIT* hUnit, int nArg2)
{
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    hUnit->nClass = nArg2;
}
