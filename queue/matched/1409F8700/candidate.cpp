// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct Object_1409E8E20;
struct Object_1409F8700;
struct UNIT;
struct Object_1409F8700
{
    char _unk0x00[0x21];
    unsigned char n21;                      // 0x21
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x34];
    Object_1409F8700* p38;                  // 0x38
};

int sub_00000001409E8E20(Object_1409E8E20*);   // 0x00000001409E8E20
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001409F8700
int sub_00000001409F8700(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 2608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    Object_1409F8700* pLocal1;
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = ptUnit->p38;
        return pLocal1->n21;
    }
    return sub_00000001409E8E20((Object_1409E8E20*)sub_00000001409F41F0(pArg1));
}
