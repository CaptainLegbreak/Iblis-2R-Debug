// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_1409A7AA0_2;
struct Object_1409A7AA0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};


// 0x00000001409A7AA0
void sub_00000001409A7AA0(DRLG_LEVEL* pArg1, int* pArg2, int* pArg3, int* pArg4, int* pArg5)
{
    DRLG_ROOM* ptRoom = pArg1->ptRoomFirst;
#line 815 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptRoom);
    Object_1409A7AA0_2* pLocal2 = (Object_1409A7AA0_2*)(&ptRoom->tCoords);
    *pArg2 = pLocal2->n00;
    *pArg3 = pLocal2->n04;
    *pArg4 = pLocal2->n00 + pLocal2->n08;
    *pArg5 = pLocal2->n04 + pLocal2->n0C;
    while (ptRoom)
    {
        pLocal2 = (Object_1409A7AA0_2*)(&ptRoom->tCoords);
        if (pLocal2->n00 + pLocal2->n08 > *pArg4)
            *pArg4 = pLocal2->n00 + pLocal2->n08;
        if (pLocal2->n00 < *pArg2)
            *pArg2 = pLocal2->n00;
        if (pLocal2->n04 + pLocal2->n0C > *pArg5)
            *pArg5 = pLocal2->n04 + pLocal2->n0C;
        if (pLocal2->n04 < *pArg3)
            *pArg3 = pLocal2->n04;
        ptRoom = ptRoom->ptNext;
    }
}
