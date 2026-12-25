// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F5610;
struct Object_1409F5610
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
};

// 0x00000001409F5610
void sub_00000001409F5610(Object_1409F5610* hUnit, int nArg2)
{
#line 1099 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->n5C = nArg2 << 8;
    hUnit->n60 = hUnit->n5C;
}
