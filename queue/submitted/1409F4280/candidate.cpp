// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ROOMTILE = 5,
};
struct D2DynamicPathStrc;
struct D2UnitStrc;
struct D2UnitStrc
{
    int eType;                              // 0x00
    char _unk0x04[0x34];
    D2DynamicPathStrc* p38;                 // 0x38
};

// 0x00000001409F4280
void UNITS_SetDynamicPath(D2UnitStrc* pArg1, D2DynamicPathStrc* pArg2)
{
    D2UnitStrc* ptUnit = pArg1;
#line 387 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType != UNIT_ROOMTILE);
    ptUnit->p38 = pArg2;
}
