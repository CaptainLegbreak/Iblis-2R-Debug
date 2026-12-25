// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// 0x0000000141998540
int sub_0000000141998540(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
#line 681 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\UbiConnect.cpp"
    D2_ASSERT_TEXT(!"StorageFileOpen called from the non-Ubi build", "!\"StorageFileOpen called from the non-Ubi build\"");
    return 4;
}
