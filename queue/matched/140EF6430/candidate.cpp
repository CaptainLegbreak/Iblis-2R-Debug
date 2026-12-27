// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140ADBD30;
struct Object_140EF6430;
struct UNIT;
struct Object_140EF6430
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int sub_0000000140ADC020(void*);   // 0x0000000140ADC020
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EF6430
int sub_0000000140EF6430(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return 0;
    if (pArg1 == pArg2)
        return 0;
    if (UnitGetType(pArg2) != 1)
        return 0;
    if (UnitIsDead(pArg2))
        return 0;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0xCB9);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140EF6430* pLocal3 = (Object_140EF6430*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    if (pLocal3->an3C[1] & gdwBitMasks[0])
        return 0;
    if (!(pLocal3->an3C[1] & gdwBitMasks[7]))
        return 0;
    if (!UnitGetType(pArg2))
        return 1;
    if (sub_0000000140ADBD30(nullptr, pArg2))
        return 1;
    if (sub_0000000140ADC020(pArg2))
        return 1;
    if (MonsterUniqueTestFlag(pArg2, 14))
        return 1;
    return 0;
}
