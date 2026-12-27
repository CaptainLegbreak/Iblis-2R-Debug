// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140B196D0;
struct UNIT;
struct Object_140B196D0
{
    char _unk0x00[0x15];
    unsigned char an15[1];                  // 0x15
};


// 0x0000000140B196D0
int sub_0000000140B196D0(UNIT* pArg1, unsigned int nArg2)
{
    if (!pArg1 || UnitGetType(pArg1) != 1)
        return 0;
    if (nArg2 >= 16)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\MonsterRand.cpp"), 81);
    Object_140B196D0* pLocal2 = (Object_140B196D0*)((void*)sub_00000001403A83B0(UnitGetGameVersion((UNIT const*)pArg1), nLocal1));
    if (!pLocal2)
        return 0;
    return pLocal2->an15[(unsigned long long)nArg2];
}
