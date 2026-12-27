// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B4E100;
struct Object_140B4E100_2;
struct Object_140B4E100_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140B4E100
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B4E100
void sub_0000000140B4E100(DRLG_ROOM* pArg1, Object_140B4E100_2* pArg2, int nArg3, int nArg4)
{
    Object_140B4E100* ptLogicalRoomInfo = (*(Object_140B4E100 **)&pArg1->pB0);
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_HALT_ASSERT(ptLogicalRoomInfo);
    if (!ptLogicalRoomInfo)
    {
        pArg2->p10 = nullptr;
        return;
    }
    if (ptLogicalRoomInfo->n00 & 1)
    {
        pArg2->p10 = nullptr;
        return;
    }
    nArg3 -= pArg1->tCoords.nBackCornerTileX;
    nArg4 -= pArg1->tCoords.nBackCornerTileY;
    void* pLocal2 = sub_0000000140B818B0(&ptLogicalRoomInfo->n30, nArg3, nArg4);
    pArg2->p10 = pLocal2;
}
