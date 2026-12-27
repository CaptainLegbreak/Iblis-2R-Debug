// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct Object_1409FB670_1;
struct Object_1409FB670_1
{
    char _unk0x00[0x10];
    unsigned char an10[1];                  // 0x10
};
struct UNIT
{
    char _unk0x00[0x6A];
    unsigned char nActionFrame;         // 0x6A
};

void* UnitGetUpdateUnit(void*);   // 0x00000001409F6000
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409FB670
void sub_00000001409FB670(UNIT* hUnit, int nArg2)
{
#line 4107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    UNIT* pLocal1 = hUnit;
    Object_1409FB670_1* pLocal2 = (Object_1409FB670_1*)UnitGetUpdateUnit(hUnit);
    if (!pLocal2)
        return;
    if (nArg2 >= 144)
        return;
    if (pLocal2->an10[nArg2] == 1)
        pLocal1->nActionFrame = 1;
    if (pLocal2->an10[nArg2] == 2)
        pLocal1->nActionFrame = 2;
    if (pLocal2->an10[nArg2] == 3)
        pLocal1->nActionFrame = 3;
    if (pLocal2->an10[nArg2] == 4)
        pLocal1->nActionFrame = 4;
}
