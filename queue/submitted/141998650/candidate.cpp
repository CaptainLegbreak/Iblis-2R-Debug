// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void sub_0000000141998D50(void*);   // 0x0000000141998D50

// 0x0000000141998650
int sub_0000000141998650(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7)
{
#line 700 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\UbiConnect.cpp"
    D2_ASSERT_TEXT(!"StorageFileRead called from the non-Ubi build", "!\"StorageFileRead called from the non-Ubi build\"");
    int nLocal1 = 4;
    sub_0000000141998D50(pArg7);
    return nLocal1;
}
