// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B83880;
struct Object_140B83880
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_0000000140B81580(void*, int, int);   // 0x0000000140B81580

// 0x0000000140B83880
bool sub_0000000140B83880(Object_140B83880* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptGrid");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p18)
    {
        sub_00000001409A7A00();
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptGrid->gridData");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p20)
    {
        sub_00000001409A7A00();
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("ptGrid->pnOffsets");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!sub_0000000140B81580(pArg1, nArg2, nArg3))
    {
        sub_00000001409A7A00();
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
        D2_ASSERT_FAIL("GridGetValidXAndY(ptGrid, nX, nY)");
        sub_00000001409AC000();
        exit(-1);
    }
    return true;
}
