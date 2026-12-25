// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ROOMTILE = 5,
};
struct Object_1409FFE50;
struct Object_1409FFE50_1;
struct Object_1409FFE50_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_1409FFE50
{
    int eType;                              // 0x00
    char _unk0x04[0x34];
    Object_1409FFE50_1* p38;                // 0x38
};

// 0x00000001409FFE50
void sub_00000001409FFE50(Object_1409FFE50* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1409FFE50* ptUnit = pArg1;
#line 1609 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 1611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_ROOMTILE);
    Object_1409FFE50_1* pLocal1 = ptUnit->p38;
    pLocal1->n10 = nArg2;
    pLocal1->n14 = nArg3;
    pLocal1->n18 = nArg4;
    pLocal1->n1C = nArg5;
}
