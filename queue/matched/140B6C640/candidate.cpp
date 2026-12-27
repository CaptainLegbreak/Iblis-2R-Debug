// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B6C640_1;
struct Object_140B6C640_1
{
    char _unk0x00[0xC];
    int a0C[3];
    int a18[1];
};

void* sub_00000001409A68D0(unsigned char, DRLG*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830

// 0x0000000140B6C640
void* DRLGOUTPLACE_PlaceKurastLevels(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    DRLG_LEVEL* pLocal1 = 0;
    DRLG* pLocal2 = (DRLG*)pArg2->ptDrlg;
    int nLocal3 = pArg2->tCoords.nSizeTileX / 2;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    for (; nLocal6 < 5; ++nLocal6)
    {
        int nLocal7 = nLocal6 + 79;
        Object_140B6C640_1* pLocal8 = (Object_140B6C640_1*)sub_00000001409AF830(nArg1, nLocal7);
        int nLocal9 = pLocal8->a0C[pLocal2->n850];
        int nLocal10 = pLocal8->a18[pLocal2->n850];
#line 2785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPlace.cpp"
        D2_HALT_ASSERT_TEXT(!((nLocal3 - nLocal9) % 16), "(nBaseX - nSizeX) % 16 == 0");
        nLocal4 = nLocal3 - nLocal9 / 2;
        nLocal5 -= nLocal10;
        pLocal1 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, (DRLG*)pLocal2, nLocal7);
        pLocal1->tCoords.nBackCornerTileX = pArg2->tCoords.nBackCornerTileX + nLocal4;
        pLocal1->tCoords.nBackCornerTileY = pArg2->tCoords.nBackCornerTileY + nLocal5;
        pLocal1->tCoords.nSizeTileX = nLocal9;
        pLocal1->tCoords.nSizeTileY = nLocal10;
    }
    return pLocal1;
}
