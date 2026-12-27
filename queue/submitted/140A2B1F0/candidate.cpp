// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140A2B1F0;
struct Object_140A2B1F0_1;
struct Object_140A2B1F0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B1F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};


// 0x0000000140A2B1F0
int sub_0000000140A2B1F0(Object_140A2B1F0* ptCoordsA, Object_140A2B1F0_1* ptCoordsB, int nArg3, int* pArg4, int* pArg5)
{
#line 435 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptCoordsA);
#line 436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptCoordsB);
    if (ptCoordsA->n00 < ptCoordsB->n00)
        *pArg4 = ptCoordsB->n00 - (ptCoordsA->n00 + ptCoordsA->n08);
    else
        *pArg4 = ptCoordsA->n00 - (ptCoordsB->n00 + ptCoordsB->n08);
    if (ptCoordsA->n04 < ptCoordsB->n04)
        *pArg5 = ptCoordsB->n04 - (ptCoordsA->n04 + ptCoordsA->n0C);
    else
        *pArg5 = ptCoordsA->n04 - (ptCoordsB->n04 + ptCoordsB->n0C);
    return *pArg4 < nArg3 && *pArg5 < nArg3 ? 0 : 1;
}
