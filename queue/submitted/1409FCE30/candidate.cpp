// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct UNIT;

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A00980(void*);   // 0x0000000140A00980

// 0x00000001409FCE30
int sub_00000001409FCE30(UNIT* hAttacker)
{
#line 4870 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(UnitGetType(hAttacker) == UNIT_PLAYER);
    int nLocal1 = StatsGetCurrentStat(hAttacker, 19, 0);
    nLocal1 += (StatsGetCurrentStat(hAttacker, 2, 0) - 7) * 5;
    nLocal1 += sub_0000000140A00980(hAttacker);
    return nLocal1;
}
