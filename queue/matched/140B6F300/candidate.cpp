// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void sub_0000000140B72A50(unsigned char, void*, void*, int, int, int, int);   // 0x0000000140B72A50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B6F300
void sub_0000000140B6F300(unsigned char nArg1, DRLG_ROOM* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1 = pArg2->tCoords.nSizeTileX + (nArg6 != 0 ? 0 : 1);
    int nLocal2 = pArg2->tCoords.nSizeTileY + (nArg7 != 0 ? 0 : 1);
    int nLocal3 = pArg2->tCoords.nBackCornerTileX;
    int nLocal4 = pArg2->tCoords.nBackCornerTileY;
    for (int nLocal5 = 0; nLocal5 < nLocal2; ++nLocal5)
    {
        for (int nLocal6 = 0; nLocal6 < nLocal1; ++nLocal6)
        {
            void* pLocal7 = sub_0000000140B818B0(pArg3, nLocal6, nLocal5);
            void* pLocal8 = pLocal7;
            int nLocal9;
            if (pArg4)
            {
                void* pLocal10 = sub_0000000140B818B0(pArg4, nLocal6, nLocal5);
                nLocal9 = (int)pLocal10;
            }
            else
                nLocal9 = 0;
            int nLocal11 = nLocal9;
            sub_0000000140B72A50(nArg1, pArg2, pLocal8, nLocal11, nLocal6 + nLocal3, nLocal5 + nLocal4, nArg5);
        }
    }
}
