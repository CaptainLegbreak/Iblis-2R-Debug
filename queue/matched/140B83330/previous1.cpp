// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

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

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
extern "C" void exit(int);

// 0x0000000140B83330
void sub_0000000140B83330(Object_140B83330_1* pArg1, void* pArg2, Object_140B83330* pArg3, int nArg4, void* pArg5)
{
    if ((pArg3->n00 >= 0) == false)
    {
        sub_00000001409A7A00();
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptCoords->nBackCornerTileX >= 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((pArg3->n04 >= 0) == false)
    {
        sub_00000001409A7A00();
#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptCoords->nBackCornerTileY >= 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((pArg3->n08 > 0) == false)
    {
        sub_00000001409A7A00();
#line 609 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptCoords->nSizeTileX > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((pArg3->n0C > 0) == false)
    {
        sub_00000001409A7A00();
#line 610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptCoords->nSizeTileY > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg4 > 0) == false)
    {
        sub_00000001409A7A00();
#line 611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("nBufferWidth > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((pArg3->n0C < 256) == false)
    {
        sub_00000001409A7A00();
#line 612 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptCoords->nSizeTileY < MAX_GRID_NOFFSETS");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptGrid");
        sub_00000001409AC000();
        exit(-1);
    }
    pArg1->n08 = pArg3->n08;
    pArg1->n0C = pArg3->n0C;
    pArg1->p18 = (void**)((void**)pArg2 + (nArg4 * pArg3->n04)) + pArg3->n00;
    if (!pArg1->p18)
    {
        sub_00000001409A7A00();
#line 619 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptGrid->gridData");
        sub_00000001409AC000();
        exit(-1);
    }
    pArg1->p20 = pArg5;
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < pArg3->n0C; ++nLocal2)
    {
        ((int*)pArg1->p20)[nLocal2] = nLocal1;
        nLocal1 += nArg4;
    }
    pArg1->n10 = 1;
}
