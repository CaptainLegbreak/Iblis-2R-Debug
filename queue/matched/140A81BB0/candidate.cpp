// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct UNIT
{
    char _unk0x00[0x160];
    UNIT* ptRoomNext;                   // 0x160
};

void* sub_000000014090D8B0(void*);   // 0x000000014090D8B0

// 0x0000000140A81BB0
int sub_0000000140A81BB0(void* pArg1, UNIT* hUnit)
{
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(hUnit);
    UNIT* ptUnit = hUnit;
#line 357 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(ptUnit);
    if (!pArg1)
        return 0;
    UNIT** pLocal1 = (UNIT**)sub_000000014090D8B0(pArg1);
    UNIT* pLocal2 = *pLocal1;
    UNIT* pLocal3 = nullptr;
    while (pLocal2 != ptUnit)
    {
        pLocal3 = pLocal2;
        pLocal2 = pLocal2->ptRoomNext;
        if (!pLocal2)
            return 0;
    }
    return 1;
}
