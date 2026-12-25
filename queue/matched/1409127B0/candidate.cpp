// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409127B0
void sub_00000001409127B0(UNIT* item, int nArg2, int nArg3, unsigned short nArg4)
{
#line 1961 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(UnitGetType(item) == UNIT_ITEM);
    STATLIST_SetUnitStat(item, nArg2, nArg3, nArg4);
}
