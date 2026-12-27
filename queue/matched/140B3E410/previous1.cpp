// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3E410;
struct Object_140B3E410
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B3E410
int sub_0000000140B3E410(Object_140B3E410* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 2265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("hRegion");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3E410* pLocal1 = pArg1;
    return pLocal1->n04;
}
