// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_000000014090D430(void*);   // 0x000000014090D430
void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x00000001409A69F0
void* sub_00000001409A69F0(unsigned char nArg1, void* pArg2, int nArg3)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 536 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("ptAct");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg3 != 0 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 537 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("eLevelId != LEVEL_ID_NONE");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal1 = sub_000000014090D430(pArg2);
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 540 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("drlg");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pLocal1)
        return nullptr;
    return sub_00000001409A68D0(nArg1, pLocal1, nArg3);
}
