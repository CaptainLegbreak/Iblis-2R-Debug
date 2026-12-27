// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2InventoryStrc;
struct Object_140ADD250;
struct UNIT;
struct Object_140ADD250
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0

// 0x0000000140ADD250
D2InventoryStrc* sub_0000000140ADD250(UNIT* pArg1)
{
    if (pArg1 && UnitGetType(pArg1) == 1)
    {
        int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"), 841);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140ADD250* pLocal3 = (Object_140ADD250*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
        if (pLocal3 && pLocal3->an3C[3] & gdwBitMasks[0] || MONSTERS_GetHirelingAct(pArg1))
            return UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 844);
    }
    return nullptr;
}
