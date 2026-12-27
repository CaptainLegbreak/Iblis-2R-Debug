// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1409F6620;
struct UNIT;
struct Object_1409F6620
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};

int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409F6620
bool sub_00000001409F6620(UNIT* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5)
{
    if (!pArg1)
        return false;
    if (UnitGetType(pArg1) != 1)
        return false;
    if (nArg2 && StatsGetState_1409D1C80(pArg1, 143))
        return false;
    if (StatsGetState_1409D1C80(pArg1, 54))
        return false;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1928);
    Object_1409F6620* pLocal3 = (Object_1409F6620*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal1, nLocal2));
    if (!pLocal3)
        return false;
    if (!sub_000000014049F0B0(nLocal1, nLocal2, 2))
        return false;
    if (nArg4 && pLocal3->an3C[0] & gdwBitMasks[6])
        return false;
    if (nArg5 && !(pLocal3->an3C[2] & gdwBitMasks[0]))
        return false;
    if (!sub_00000001409F4750(pArg1) && !UnitIsDead(pArg1))
        return false;
    if (nArg3 && MonsterUniqueTestFlag(pArg1, 10))
        return false;
    return true;
}
