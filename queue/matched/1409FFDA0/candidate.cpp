// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ROOMTILE = 5,
};
struct Object_1409FFDA0;
struct Object_1409FFDA0_1;
struct Object_1409FFDA0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409FFDA0
{
    int eType;                              // 0x00
    char _unk0x04[0x34];
    Object_1409FFDA0_1* p38;                // 0x38
};

// 0x00000001409FFDA0
void sub_00000001409FFDA0(Object_1409FFDA0* pArg1, int nArg2, int nArg3)
{
    Object_1409FFDA0* ptUnit = pArg1;
#line 2019 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 2021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_ROOMTILE);
    Object_1409FFDA0_1* pLocal1 = ptUnit->p38;
    pLocal1->n08 = nArg2;
    pLocal1->n0C = nArg3;
}
