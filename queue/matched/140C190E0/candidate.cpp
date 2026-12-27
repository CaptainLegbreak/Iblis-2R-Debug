// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140C190E0;
struct Object_140C190E0_1;
struct UNIT;
struct Object_140C190E0_1
{
    char _unk0x00[0x104];
    unsigned char an104[1];                 // 0x104
};
struct Object_140C190E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

extern Object_140C190E0 g_0000000145D1B910[];   // 0x0000000145D1B910

// 0x0000000140C190E0
int sub_0000000140C190E0(UNIT* pArg1, int nArg2)
{
    if (!pArg1 || nArg2 >= 16)
        return 0;
    Object_140C190E0* pLocal1 = &g_0000000145D1B910[nArg2];
    if (pLocal1->n00 != 0)
        return 1;
    if (pLocal1->n04 != 0)
        return 0;
    if (pLocal1->n08 == 0)
        return 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140C190E0_1* pLocal3 = (Object_140C190E0_1*)((void*)sub_00000001403A83B0(nLocal2, UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"), 771)));
    if (!pLocal3)
        return 0;
    return pLocal3->an104[nArg2 >> 3] & gdwBitMasks[nArg2 & 7];
}
