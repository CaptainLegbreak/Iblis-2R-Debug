// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409FFBD0;
struct Object_1409FFBD0_1;
struct Object_1409FFBD0_1
{
    char _unk0x00[0x128];
    int n128;                               // 0x128
};
struct Object_1409FFBD0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1409FFBD0_1** p10;               // 0x10
};

// 0x00000001409FFBD0
int sub_00000001409FFBD0(Object_1409FFBD0* pArg1)
{
    Object_1409FFBD0* ptUnit = pArg1;
#line 4695 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (ptUnit->n00 == 2)
        return (*ptUnit->p10)->n128;
    else
        return 0;
}
