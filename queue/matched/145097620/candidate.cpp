// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void sub_000000014375A5C0(void*);   // 0x000000014375A5C0
void* sub_0000000145124A10(void*, void*, unsigned char);   // 0x0000000145124A10

// 0x0000000145097620
void sub_0000000145097620(void** pArg1, char* pArg2, long long nArg3, char cArg4, char cArg5)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 1; ++nLocal1)
    {
        pArg1[nLocal1] = nullptr;
    }
    if ((unsigned long long)nArg3 > 64)
        nArg3 = 64;
    pArg2 = (char*)((long long)pArg2 + nArg3);
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < nArg3; ++nLocal2)
    {
        --pArg2;
        if (*pArg2 == cArg5)
            sub_0000000145124A10(pArg1, (void*)nLocal2, 1);
        else
        {
#line 542 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\bitset.h"
            D2_ASSERT_TEXT(*pArg2 == cArg4, "*str == zero");
            if (0)
                sub_000000014375A5C0(&cArg4);
        }
    }
}
