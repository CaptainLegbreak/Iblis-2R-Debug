// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_140B82D20;
struct Object_140B82D20_1;
struct Object_140B82D20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B82D20_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

void* sub_00000001409A9CD0(void*, void*);   // 0x00000001409A9CD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B82D20
void sub_0000000140B82D20(Object_140B82D20_1* ptGrid, void* pArg2, Object_140B82D20* pArg3, int nArg4)
{
#line 577 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n00 >= 0, "ptCoords->nBackCornerTileX >= 0");
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n04 >= 0, "ptCoords->nBackCornerTileY >= 0");
#line 579 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n08 > 0, "ptCoords->nSizeTileX > 0");
#line 580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg3->n0C > 0, "ptCoords->nSizeTileY > 0");
#line 581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg4 > 0, "nBufferWidth > 0");
#line 582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptGrid);
    ptGrid->n08 = pArg3->n08;
    ptGrid->n0C = pArg3->n0C;
    ptGrid->p18 = (void**)((void**)pArg2 + (nArg4 * pArg3->n04)) + pArg3->n00;
#line 588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(ptGrid->p18, "ptGrid->gridData");
    void* pLocal1 = sub_0000000141A00380();
    void* pLocal2 = (void*)(long long)pArg3->n0C;
    ptGrid->p20 = sub_00000001409A9CD0(pLocal1, pLocal2);
    int nLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal4 < pArg3->n0C; ++nLocal4)
    {
        ((int*)ptGrid->p20)[nLocal4] = nLocal3;
        nLocal3 += nArg4;
    }
    ptGrid->n10 = 1;
}
