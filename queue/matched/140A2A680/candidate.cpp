// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B7FC90_1;
struct Object_140B7FC90_1
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140B7FC90(Object_140B7FC90_1*);   // 0x0000000140B7FC90

// 0x0000000140A2A680
int sub_0000000140A2A680(Object_140B7FC90_1* pArg1)
{
    Object_140B7FC90_1* pLocal1 = pArg1;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 718 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    switch (pLocal1->n7C)
    {
    case 1:
        return sub_0000000140B7FC90(pLocal1);
    }
    return 0;
}
