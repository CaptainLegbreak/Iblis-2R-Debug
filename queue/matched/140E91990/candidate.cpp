// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void* (*Fn_140E91990)(void*, void*, void*, void*);
struct D2ClientStrc;
struct ROOM;
struct UNIT;

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void sub_000000014090DCB0(void*, void*, void*);   // 0x000000014090DCB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140E91990
void* sub_0000000140E91990(void* pArg1, UNIT* pArg2, void* pArg3, Fn_140E91990 pfnFind)
{
#line 1047 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(pfnFind);
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
        return nullptr;
    void** pLocal2;
    unsigned int nLocal3;
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal1, (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        D2ClientStrc** pLocal5;
        unsigned long long nLocal6;
        sub_000000014090DCB0(pLocal2[(unsigned long long)nLocal4], &pLocal5, &nLocal6);
        for (unsigned long long nLocal7 = 0; nLocal7 < nLocal6; ++nLocal7)
        {
            UNIT* pLocal8 = CLIENTS_GetPlayerFromClient(pLocal5[nLocal7], 0);
            if (pLocal8)
            {
                void* pLocal9 = pfnFind(pArg1, pArg2, pLocal8, pArg3);
                if (pLocal9)
                    return pLocal9;
            }
        }
    }
    return nullptr;
}
