// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140ADBEE0;
struct UNIT;
struct Object_140ADBEE0
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};

int UnitTestFlag(void*, int);   // 0x00000001409F3900
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ADBEE0
int sub_0000000140ADBEE0(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 236);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140ADBEE0* pLocal3 = (Object_140ADBEE0*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    if (pLocal3->an3C[1] & gdwBitMasks[0])
        return 1;
    if (pLocal3->an3C[1] & gdwBitMasks[2])
        return 1;
    if (UnitTestFlag(pArg1, 0x80000000))
        return 1;
    return 0;
}
