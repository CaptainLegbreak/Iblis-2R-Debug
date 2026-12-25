// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A81BB0;
struct Object_140A81BB0
{
    char _unk0x00[0x160];
    Object_140A81BB0* p160;                 // 0x160
};

void* sub_000000014090D8B0(void*);   // 0x000000014090D8B0

// 0x0000000140A81BB0
int sub_0000000140A81BB0(void* pArg1, Object_140A81BB0* hUnit)
{
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(hUnit);
    Object_140A81BB0* ptUnit = hUnit;
#line 357 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(ptUnit);
    if (!pArg1)
        return 0;
    Object_140A81BB0** pLocal1 = (Object_140A81BB0**)sub_000000014090D8B0(pArg1);
    Object_140A81BB0* pLocal2 = *pLocal1;
    Object_140A81BB0* pLocal3 = nullptr;
    while (pLocal2 != ptUnit)
    {
        pLocal3 = pLocal2;
        pLocal2 = pLocal2->p160;
        if (!pLocal2)
            return 0;
    }
    return 1;
}
