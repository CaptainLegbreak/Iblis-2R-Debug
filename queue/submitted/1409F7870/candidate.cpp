// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct ROOM;
struct UNIT;
struct UNIT
{
    int eType;                          // 0x00
    char _unk0x04[0x34];
    D2DynamicPathStrc* pDynamicPath;    // 0x38
};
struct D2DynamicPathStrc
{
    void* p00;                              // 0x00
};

void* sub_00000001409E8D60(D2DynamicPathStrc*);   // 0x00000001409E8D60

// 0x00000001409F7870
ROOM* UnitGetRoom(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 2179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    D2DynamicPathStrc* pLocal1;
    switch (ptUnit->eType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = ptUnit->pDynamicPath;
        return (ROOM*)pLocal1->p00;
    }
    if (ptUnit->pDynamicPath)
        return (ROOM*)sub_00000001409E8D60(ptUnit->pDynamicPath);
    else
        return nullptr;
}
