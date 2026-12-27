// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
int sub_0000000140B39FB0(unsigned char, void*, unsigned char);   // 0x0000000140B39FB0

// 0x00000001409A8530
void sub_00000001409A8530(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    DRLG_ROOM* ptRoom = pArg2->ptRoomFirst;
    int nLocal2 = 0;
#line 699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptRoom);
    while (ptRoom)
    {
        if (ptRoom->dwFlags & 0x30000)
            nLocal2 = 1;
        if (ptRoom->dwFlags & 0xFF0 && nLocal2 == 0)
        {
            int nLocal3 = 16;
            for (unsigned char nLocal4 = 0; nLocal3 & 0xFF0; ++nLocal4)
            {
                int nLocal5;
                if (ptRoom->dwFlags & nLocal3 && (nLocal5 = sub_0000000140B39FB0(nArg1, pArg2, nLocal4)) != -1)
                {
                    nLocal2 = 1;
                    break;
                }
                nLocal3 <<= 1;
            }
        }
        if (nLocal2 != 0)
        {
            nLocal2 = 0;
#line 738 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
            D2_HALT_ASSERT_TEXT(pArg2->tDontSpawn.nSize < 9, "ptDrlgLevel->tDontSpawn.nSize < MAX_DONTSPAWN_SIZE");
            int* pLocal6 = &pArg2->an208[pArg2->tDontSpawn.nSize];
            int* pLocal7 = &pArg2->tDontSpawn.an00[pArg2->tDontSpawn.nSize];
            *pLocal6 = ptRoom->tCoords.nSizeTileX / 2 + ptRoom->tCoords.nBackCornerTileX;
            *pLocal7 = ptRoom->tCoords.nSizeTileY / 2 + ptRoom->tCoords.nBackCornerTileY;
            sub_00000001409D1630(pLocal6, pLocal7);
            ++pArg2->tDontSpawn.nSize;
        }
        ptRoom = ptRoom->ptNext;
    }
}
