// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <cstring>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B827B0;
struct Object_140B827B0_1;
struct Object_140B827B0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};
struct Object_140B827B0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B827B0
void* sub_0000000140B827B0(Object_140B827B0* pArg1, Object_140B827B0_1* pArg2)
{
    if ((pArg1->n08 == pArg2->n08 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptGridDest->nSizeX == ptGridSrc->nSizeX");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((pArg1->n0C == pArg2->n0C ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 472 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptGridDest->nSizeY == ptGridSrc->nSizeY");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!(pArg2->n10 & 1))
    {
        sub_00000001409A7A00();
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptGridSrc->dwFlags & GRID_PREALLOC_MASK");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!(pArg1->n10 & 1))
    {
        sub_00000001409A7A00();
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptGridDest->dwFlags & GRID_PREALLOC_MASK");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal1 = (int)((long long)(pArg2->n08 * pArg2->n0C) << 3);
    return memcpy(pArg1->p18, pArg2->p18, nLocal1);
}
