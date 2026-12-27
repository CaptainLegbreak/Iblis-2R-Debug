// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct Object_140ADBD30;
struct UNIT;
struct Object_140ADBD30
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};


// 0x0000000140ADBD30
int sub_0000000140ADBD30(Object_140ADBD30* pArg1, UNIT* hUnit)
{
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return 0;
    if (!pArg1)
    {
        int nLocal1 = UnitGetClassEx(hUnit, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"), 336);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
        pArg1 = (Object_140ADBD30*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
        if (!pArg1)
            return 0;
    }
    return pArg1->an3C[0] & gdwBitMasks[6];
}
