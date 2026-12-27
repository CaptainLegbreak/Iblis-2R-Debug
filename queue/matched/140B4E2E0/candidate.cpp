// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2R/Drlg.h"

struct Object_140B4E2E0;
struct Object_140B4E2E0_2;
struct Object_140B4E2E0_2
{
    char _unk0x00[0x38];
};
struct Object_140B4E2E0
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    Object_140B4E2E0_2* p58;                // 0x58
};

void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B4E2E0
void* sub_0000000140B4E2E0(DRLG_ROOM* pArg1, int nArg2, int nArg3)
{
    Object_140B4E2E0* ptLogicalRoomInfo = (*(Object_140B4E2E0 **)&pArg1->pB0);
#line 722 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_ASSERT(ptLogicalRoomInfo);
    if (ptLogicalRoomInfo->n00 & 1)
        return &ptLogicalRoomInfo->p58[0];
    nArg2 -= pArg1->tCoords.nBackCornerTileX;
    nArg3 -= pArg1->tCoords.nBackCornerTileY;
    void* pLocal1 = sub_0000000140B818B0(&ptLogicalRoomInfo->n30, nArg2, nArg3);
    return pLocal1;
}
