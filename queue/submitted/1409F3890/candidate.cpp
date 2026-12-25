// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F3890;
struct Object_1409F3890
{
    char _unk0x00[0x1BD];
    unsigned char n1BD;                     // 0x1BD
};

// 0x00000001409F3890
void sub_00000001409F3890(Object_1409F3890* hUnit, unsigned char nArg2)
{
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    hUnit->n1BD = nArg2;
}
