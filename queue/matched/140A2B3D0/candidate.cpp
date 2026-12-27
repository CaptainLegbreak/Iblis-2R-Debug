// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140A2B3D0;
struct Object_140A2B3D0_1;
struct Object_140A2B3D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B3D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};


// 0x0000000140A2B3D0
int sub_0000000140A2B3D0(Object_140A2B3D0* ptCoordsA, Object_140A2B3D0_1* ptCoordsB, int nArg3)
{
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptCoordsA);
#line 478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptCoordsB);
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (ptCoordsA->n00 <= ptCoordsB->n00)
        nLocal1 = ptCoordsB->n00 - (ptCoordsA->n00 + ptCoordsA->n08);
    if (ptCoordsA->n00 > ptCoordsB->n00)
        nLocal1 = ptCoordsA->n00 - (ptCoordsB->n00 + ptCoordsB->n08);
    if (ptCoordsA->n04 <= ptCoordsB->n04)
        nLocal2 = ptCoordsB->n04 - (ptCoordsA->n04 + ptCoordsA->n0C);
    if (ptCoordsA->n04 > ptCoordsB->n04)
        nLocal2 = ptCoordsA->n04 - (ptCoordsB->n04 + ptCoordsB->n0C);
    if (nArg3 == 0)
        return nLocal1 <= nArg3 && nLocal2 <= nArg3 ? 1 : 0;
    else if (nLocal1 == 0 && nLocal2 <= nArg3)
        return 1;
    else if (nLocal2 == 0 && nLocal1 <= nArg3)
        return 1;
    else
        return 0;
}
