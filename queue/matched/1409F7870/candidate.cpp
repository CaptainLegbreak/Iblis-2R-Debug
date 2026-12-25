// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409E8D60;
struct ROOM;
struct UNIT;
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x34];
    Object_1409E8D60* p38;                  // 0x38
};
struct Object_1409E8D60
{
    void* p00;                              // 0x00
};

void* sub_00000001409E8D60(Object_1409E8D60*);   // 0x00000001409E8D60

// 0x00000001409F7870
ROOM* UnitGetRoom(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 2179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    Object_1409E8D60* pLocal1;
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = ptUnit->p38;
        return (ROOM*)pLocal1->p00;
    }
    if (ptUnit->p38)
        return (ROOM*)sub_00000001409E8D60(ptUnit->p38);
    else
        return nullptr;
}
