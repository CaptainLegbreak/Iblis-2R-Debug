// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F8BB0;
struct Object_1409F8BB0_1;
struct Object_1409F8BB0_1
{
    char _unk0x00[0xFA];
    unsigned char nFA;                      // 0xFA
};
struct Object_1409F8BB0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1409F8BB0_1** p10;               // 0x10
};

// 0x00000001409F8BB0
int sub_00000001409F8BB0(Object_1409F8BB0* pArg1)
{
    Object_1409F8BB0* ptUnit = pArg1;
#line 4223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (ptUnit->n00 == 2)
        return (*ptUnit->p10)->nFA;
    return 0;
}
