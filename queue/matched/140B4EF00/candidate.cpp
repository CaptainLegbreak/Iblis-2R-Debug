// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


bool sub_00000001409AF010(void*);   // 0x00000001409AF010
int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380
void* sub_0000000140B4C740(void*);   // 0x0000000140B4C740
void* sub_0000000140B4C960(void*);   // 0x0000000140B4C960
void sub_0000000140B4EDE0(void*, void*, int, int);   // 0x0000000140B4EDE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B4EF00
void sub_0000000140B4EF00(DRLG_ROOM* pArg1)
{
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_HALT_ASSERT_TEXT(!sub_00000001409AF010(&pArg1->ptVisibleRooms), "!ptRoom->ptVisibleRooms.empty()");
    void* pLocal1 = &pArg1->ptVisibleRooms;
    DRLG_ROOM** pLocal2 = (DRLG_ROOM**)sub_0000000140B4C740(pLocal1);
    for (DRLG_ROOM** pLocal3 = (DRLG_ROOM**)sub_0000000140B4C960(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        DRLG_ROOM* pLocal4 = *pLocal2;
        if (pLocal4 == pArg1)
            continue;
        void* pLocal5 = pLocal4->pB0;
        if (!pLocal5)
            continue;
        if (sub_0000000140A2B380(&pArg1->tCoords.nBackCornerTileX, &pLocal4->tCoords.nBackCornerTileX, 1))
            continue;
        int nLocal6 = pArg1->tCoords.nBackCornerTileX;
        int nLocal7;
        for (; nLocal6 <= pArg1->tCoords.nBackCornerTileX + pArg1->tCoords.nSizeTileX; ++nLocal6)
        {
            nLocal7 = pArg1->tCoords.nBackCornerTileY;
            sub_0000000140B4EDE0(pArg1, pLocal4, nLocal6, nLocal7);
            nLocal7 = pArg1->tCoords.nBackCornerTileY + pArg1->tCoords.nSizeTileY;
            sub_0000000140B4EDE0(pArg1, pLocal4, nLocal6, nLocal7);
        }
        nLocal7 = pArg1->tCoords.nBackCornerTileY;
        for (; nLocal7 <= pArg1->tCoords.nBackCornerTileY + pArg1->tCoords.nSizeTileY; ++nLocal7)
        {
            nLocal6 = pArg1->tCoords.nBackCornerTileX;
            sub_0000000140B4EDE0(pArg1, pLocal4, nLocal6, nLocal7);
            nLocal6 = pArg1->tCoords.nBackCornerTileX + pArg1->tCoords.nSizeTileX;
            sub_0000000140B4EDE0(pArg1, pLocal4, nLocal6, nLocal7);
        }
    }
}
