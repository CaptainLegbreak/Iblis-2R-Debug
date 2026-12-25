// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F9160;
struct Object_1409F9160
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};

// 0x00000001409F9160
void sub_00000001409F9160(Object_1409F9160* pArg1, int nArg2)
{
    Object_1409F9160* ptUnit = pArg1;
#line 2855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    ptUnit->n4C = (nArg2 << 8) + (ptUnit->n4C & 0xFF);
    ptUnit->n50 = pArg1->n4C;
}
