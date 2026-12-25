// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void UnitSetField188(void*, int);   // 0x00000001409F5240
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001409F5310(void*, int);   // 0x00000001409F5310

// 0x00000001409F52A0
void sub_00000001409F52A0(void* hUnit, int nArg2, int nArg3)
{
#line 1007 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (sub_00000001409F5310(hUnit, nArg2))
        UnitSetField188(hUnit, nArg3);
}
