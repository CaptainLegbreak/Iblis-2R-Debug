// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1409FF570;
struct UNIT;
struct Object_1409FF570
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};

int sub_00000001409D30D0(void*);   // 0x00000001409D30D0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x00000001409FF570
int sub_00000001409FF570(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    if (UnitGetMode((UNIT const*)pArg1) != 12)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"), 0x19A8);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1409FF570* pLocal3 = (Object_1409FF570*)((void*)sub_00000001403A83B0(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    if (pLocal3->an04[2] & gdwBitMasks[3])
        return 0;
    if (!(pLocal3->an04[0] & gdwBitMasks[7]))
        return 0;
    if (sub_00000001409D30D0(pArg1))
        return 0;
    return 1;
}
