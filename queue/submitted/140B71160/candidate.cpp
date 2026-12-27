// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B71160_1;
struct Object_140B71160_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_0000000140A2B8F0(void*, int, int);   // 0x0000000140A2B8F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B70610(void*, void*);   // 0x0000000140B70610
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B71160
void sub_0000000140B71160(DRLG_ROOM* pArg1, Object_140B71160_1* pArg2, int nArg3, int nArg4)
{
#line 468 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140A2B8F0(&pArg1->tCoords.nBackCornerTileX, nArg3, nArg4), "DrlgCoordsTestInclude(&ptRoom->tCoords, nX, nY)");
    pArg2->n08 = nArg3 - pArg1->tCoords.nBackCornerTileX;
    pArg2->n0C = nArg4 - pArg1->tCoords.nBackCornerTileY;
    sub_0000000140B70610(&nArg3, &nArg4);
    pArg2->n00 = nArg3;
    pArg2->n04 = nArg4;
}
