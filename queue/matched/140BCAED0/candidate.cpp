// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

int sub_0000000140BDC070(void*, void*, void*, void*, int, int);   // 0x0000000140BDC070
void sub_0000000140BF4550(void*);   // 0x0000000140BF4550

// 0x0000000140BCAED0
int sub_0000000140BCAED0(void* pArg1, void* pArg2, void* pArg3, void** pArg4)
{
    int nLocal1 = 0;
    nLocal1 = sub_0000000140BDC070(pArg1, pArg2, pArg4, nullptr, 0, 0);
    if (nLocal1 != 0)
        return nLocal1;
#line 6339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    D2_ASSERT_TEXT(*pArg4, "*phUnit");
    if (!*pArg4)
        return 14;
    sub_0000000140BF4550(*pArg4);
    return nLocal1;
}
