// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F4DE0;
struct Object_1409F4DE0
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};

// 0x00000001409F4DE0
void sub_00000001409F4DE0(Object_1409F4DE0* hUnit, int nArg2)
{
#line 821 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->n34 = nArg2;
}
