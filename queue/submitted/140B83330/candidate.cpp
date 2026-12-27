// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_140B83330;
struct Object_140B83330_1;
struct Object_140B83330
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B83330_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};


// 0x0000000140B83330
void sub_0000000140B83330(Object_140B83330_1* ptGrid, void* pArg2, Object_140B83330* pArg3, int nArg4, void* pArg5)
{
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n00 >= 0, "ptCoords->nBackCornerTileX >= 0");
#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n04 >= 0, "ptCoords->nBackCornerTileY >= 0");
#line 609 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n08 > 0, "ptCoords->nSizeTileX > 0");
#line 610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n0C > 0, "ptCoords->nSizeTileY > 0");
#line 611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg4 > 0, "nBufferWidth > 0");
#line 612 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n0C < 256, "ptCoords->nSizeTileY < MAX_GRID_NOFFSETS");
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptGrid);
    ptGrid->n08 = pArg3->n08;
    ptGrid->n0C = pArg3->n0C;
    ptGrid->p18 = (void**)((void**)pArg2 + (nArg4 * pArg3->n04)) + pArg3->n00;
#line 619 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(ptGrid->p18, "ptGrid->gridData");
    ptGrid->p20 = pArg5;
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < pArg3->n0C; ++nLocal2)
    {
        ((int*)ptGrid->p20)[nLocal2] = nLocal1;
        nLocal1 += nArg4;
    }
    ptGrid->n10 = 1;
}
