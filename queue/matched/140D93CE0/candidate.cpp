// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2RoomCoordsStrc;
struct D2CoordStrc;
struct ROOM;
struct D2CoordStrc
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct D2RoomCoordsStrc
{
    int nX;                             // 0x00
    int nY;                             // 0x04
    int nWidth;                         // 0x08
    int nHeight;                        // 0x0C
};

unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D93CE0
int sub_0000000140D93CE0(ROOM* pArg1, D2RoomCoordsStrc* ptRoomCoords, D2CoordStrc* pArg3, int nArg4, int nArg5)
{
#line 1080 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(ptRoomCoords);
    if (ptRoomCoords->nWidth < nArg4 + 2 || ptRoomCoords->nHeight < nArg5 + 2)
        return 0;
    if ((unsigned short)pArg3->nX > ptRoomCoords->nX + 1 && (unsigned short)pArg3->nY > ptRoomCoords->nY + 1 && (unsigned short)pArg3->nX < ptRoomCoords->nX + ptRoomCoords->nWidth - nArg4 - 2 && (unsigned short)pArg3->nY < ptRoomCoords->nY + ptRoomCoords->nHeight - nArg5 - 2 && !COLLISION_CheckMaskWithSizeXY(pArg1, pArg3->nX, pArg3->nY, nArg4 + 7, nArg5 + 7, 0xC01) && !COLLISION_CheckMaskWithSizeXY(pArg1, pArg3->nX, pArg3->nY, nArg4, nArg5, 0x3F11))
        return 1;
    return 0;
}
