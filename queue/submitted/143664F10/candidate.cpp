// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))



// 0x0000000143664F10
int sub_0000000143664F10(unsigned int nArg1, void* pArg2, void* pArg3)
{
    unsigned int nLocal1 = nArg1;
    void* pLocal2 = (void*)((char*)pArg2 - (char*)pArg3);
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\internal.cpp"
    D2_ASSERT_TEXT(pLocal2 < (void*)0x1000, "offsetDelta < aioUnbufferedAlignment");
    nLocal1 += *(int*)((char*)&pLocal2 + 0);
    nLocal1 = (unsigned int)((unsigned long long)nLocal1 + 0xFFF);
    nLocal1 = (unsigned int)((unsigned long long)nLocal1 & 0xFFFFFFFFFFFFF000ULL);
    return nLocal1;
}
