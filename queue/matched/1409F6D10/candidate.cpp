// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct D2DynamicPathStrc;
struct D2DynamicPathStrc
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct UNIT
{
    int eType;                          // 0x00
    char _unk0x04[0x34];
    D2DynamicPathStrc* pDynamicPath;    // 0x38
};

int sub_00000001409E9A50(void*);   // 0x00000001409E9A50

// 0x00000001409F6D10
int sub_00000001409F6D10(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 1653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    D2DynamicPathStrc* pLocal1;
    switch (ptUnit->eType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = ptUnit->pDynamicPath;
        return pLocal1->n14 << 16;
    }
    return sub_00000001409E9A50(ptUnit->pDynamicPath);
}
