// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F3A00;
struct Object_1409F3A00
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
};

// 0x00000001409F3A00
void sub_00000001409F3A00(void* hUnit, int nArg2, int nArg3)
{
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    if (nArg3 != 0)
    {
        ((Object_1409F3A00*)hUnit)->n124 |= nArg2;
        return;
    }
    ((Object_1409F3A00*)hUnit)->n124 &= ~nArg2;
}
