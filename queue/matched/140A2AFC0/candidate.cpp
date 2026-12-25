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
void sub_0000000140A2BB20(void*, void*, int);   // 0x0000000140A2BB20

// 0x0000000140A2AFC0
void sub_0000000140A2AFC0(void* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptRoomA");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptRoomB");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal1 = nArg3 + 2 & 3;
    sub_0000000140A2BB20(pArg1, pArg2, nArg3);
    sub_0000000140A2BB20(pArg2, pArg1, nLocal1);
}
