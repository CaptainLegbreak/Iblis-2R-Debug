// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <cstring>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B830A0;
struct Object_140B830A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int* p20;                               // 0x20
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B830A0
void sub_0000000140B830A0(Object_140B830A0* pArg1, int nArg2, int nArg3, void* pArg4, int* pArg5)
{
    if ((nArg2 > 0 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 520 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("nSizeX > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg3 > 0 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("nSizeY > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 522 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptGrid");
        sub_00000001409AC000();
        exit(-1);
    }
    pArg1->n08 = nArg2;
    pArg1->n0C = nArg3;
    int nLocal1 = nArg2 * nArg3;
    if ((nLocal1 <= 0x400 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("nBufferSize <= MAX_GRID_VALS");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg3 <= 256 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 529 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("nSizeY <= MAX_GRID_NOFFSETS");
        sub_00000001409AC000();
        exit(-1);
    }
    pArg1->p18 = pArg4;
    memset(pArg1->p18, 0, (long long)nLocal1 << 3);
    pArg1->p20 = pArg5;
    int nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < nArg3; ++nLocal3)
    {
        pArg1->p20[nLocal3] = nLocal2;
        nLocal2 += nArg2;
    }
    pArg1->n10 = 0;
}
