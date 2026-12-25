// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void* (*Fn_140E91870)(void*, void*, void*, void*);
struct ROOM;
struct UNIT;

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140E91870
void* sub_0000000140E91870(void* pArg1, UNIT* pArg2, void* pArg3, Fn_140E91870 pfnFind)
{
#line 1009 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(pfnFind);
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
        return nullptr;
    void** pLocal2;
    unsigned int nLocal3;
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal1, (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal2[(unsigned long long)nLocal4]);
        while (pLocal5)
        {
            void* pLocal6 = pfnFind(pArg1, pArg2, pLocal5, pArg3);
            if (pLocal6)
                return pLocal6;
            pLocal5 = sub_00000001409F4150(pLocal5);
        }
    }
    return nullptr;
}
