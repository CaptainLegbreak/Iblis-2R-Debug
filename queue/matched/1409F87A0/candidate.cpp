// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct Object_1409F87A0;
struct UNIT;
struct Object_1409F87A0
{
    char _unk0x00[0x21];
    bool b21;                               // 0x21
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x34];
    Object_1409F87A0* p38;                  // 0x38
};

void sub_00000001409E8E50(void*, int);   // 0x00000001409E8E50
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001409F87A0
void sub_00000001409F87A0(UNIT* pArg1, int nArg2)
{
    UNIT* ptUnit = pArg1;
#line 2629 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    Object_1409F87A0* pLocal1;
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = ptUnit->p38;
        pLocal1->b21 = nArg2 != 0;
        return;
    }
    sub_00000001409E8E50(sub_00000001409F41F0(pArg1), nArg2);
}
