// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D93CE0;
struct Object_140D93CE0_1;
struct ROOM;
struct Object_140D93CE0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140D93CE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690

// 0x0000000140D93CE0
int sub_0000000140D93CE0(ROOM* pArg1, Object_140D93CE0* ptRoomCoords, Object_140D93CE0_1* pArg3, int nArg4, int nArg5)
{
#line 1080 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(ptRoomCoords);
    if (ptRoomCoords->n08 < nArg4 + 2 || ptRoomCoords->n0C < nArg5 + 2)
        return 0;
    if ((unsigned short)pArg3->n00 > ptRoomCoords->n00 + 1 && (unsigned short)pArg3->n04 > ptRoomCoords->n04 + 1 && (unsigned short)pArg3->n00 < ptRoomCoords->n00 + ptRoomCoords->n08 - nArg4 - 2 && (unsigned short)pArg3->n04 < ptRoomCoords->n04 + ptRoomCoords->n0C - nArg5 - 2 && !COLLISION_CheckMaskWithSizeXY(pArg1, pArg3->n00, pArg3->n04, nArg4 + 7, nArg5 + 7, 0xC01) && !COLLISION_CheckMaskWithSizeXY(pArg1, pArg3->n00, pArg3->n04, nArg4, nArg5, 0x3F11))
        return 1;
    return 0;
}
