// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern char g_000000014B078D70[];   // 0x000000014B078D70
void* sub_0000000143180A70(void*, void*);   // 0x0000000143180A70

// 0x000000014317FAC0
void* sub_000000014317FAC0(int nArg1)
{
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_feature_usage.cpp"
    D2_ASSERT_TEXT(nArg1 < 12, "feature < PopcornFeature::Count");
    return sub_0000000143180A70(g_000000014B078D70, (void*)(unsigned long long)(unsigned int)nArg1);
}
