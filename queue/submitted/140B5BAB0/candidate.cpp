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
void* sub_0000000140B5AF30(void*, int, int, int);   // 0x0000000140B5AF30
void* sub_0000000140B5B190(void*, int);   // 0x0000000140B5B190
void* sub_0000000140B5B950(void*, int, int);   // 0x0000000140B5B950

// 0x0000000140B5BAB0
void* sub_0000000140B5BAB0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptRent");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg5 != 0 && !sub_0000000140B5AEA0(pArg1) ? 0 : 1) == 0)
    {
        sub_00000001409A7A00();
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("fLinkChamber == FALSE || sGetChamberReplaceable(ptRent)");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal1 = sub_0000000140B5B950(pArg1, nArg2, 0);
    if (pLocal1)
    {
        if (nArg5 != 0)
            sub_0000000140B5B190(pArg1, 1);
        sub_0000000140B5AF30(pLocal1, nArg3, nArg4, 0);
    }
    return pLocal1;
}
