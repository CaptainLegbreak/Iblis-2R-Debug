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

// 0x0000000140B3BAC0
void* sub_0000000140B3BAC0(void** pArg1, void** pArg2)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("pptPresetSrce");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 1121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("pptPresetDest");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!*pArg1)
    {
        sub_00000001409A7A00();
#line 1123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("*pptPresetSrce");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((!*pArg2 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 1124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("*pptPresetDest == nullptr");
        sub_00000001409AC000();
        exit(-1);
    }
    *pArg2 = *pArg1;
    *pArg1 = nullptr;
    return *pArg2;
}
