// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct UNIT
{
    char _unk0x00[0x34];
    int dwGameVersion;                  // 0x34
};

// 0x00000001409F4DE0
void sub_00000001409F4DE0(UNIT* hUnit, int nArg2)
{
#line 821 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->dwGameVersion = nArg2;
}
