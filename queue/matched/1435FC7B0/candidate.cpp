// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001435FCE60(void*);   // 0x00000001435FCE60
void sub_0000000143624680(void*, void*, int);   // 0x0000000143624680

// 0x00000001435FC7B0
void sub_00000001435FC7B0(void** pArg1, void* pArg2, int nArg3)
{
#line 207 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.h"
    D2_ASSERT_TEXT(sub_00000001435FCE60(pArg1), "OwnsLock()");
    void* pLocal1 = *pArg1;
    sub_0000000143624680(pLocal1, pArg2, nArg3);
}
