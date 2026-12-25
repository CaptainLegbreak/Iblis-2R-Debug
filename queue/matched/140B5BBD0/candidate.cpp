// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
void* sub_0000000140B5B190(void*, int);   // 0x0000000140B5B190
void* sub_0000000140B5B950(void*, int, int);   // 0x0000000140B5B950
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B5BBD0
void* sub_0000000140B5BBD0(void* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 669 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptRent");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg3 != 0 && !sub_0000000140B5AEA0(pArg1) ? 0 : 1) == 0)
    {
        sub_00000001409A7A00();
#line 670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("fLinkChamber == FALSE || sGetChamberReplaceable(ptRent)");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal1 = sub_0000000140B5B950(pArg1, nArg2, nArg3);
    if (pLocal1)
    {
        if (nArg3 != 0)
            sub_0000000140B5B190(pArg1, 1);
        sub_0000000140B5B190(pLocal1, 1);
    }
    return pLocal1;
}
