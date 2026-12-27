// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140ADBC60;
struct UNIT;
struct Object_140ADBC60
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};


// 0x0000000140ADBC60
int sub_0000000140ADBC60(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 309);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140ADBC60* pLocal3 = (Object_140ADBC60*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    if (pLocal3->an3C[1] & gdwBitMasks[3] || pLocal3->an3C[1] & gdwBitMasks[4])
        return 1;
    return 0;
}
