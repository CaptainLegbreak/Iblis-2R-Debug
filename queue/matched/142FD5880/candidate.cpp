// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern char g_000000014B024770[];   // 0x000000014B024770
void* sub_0000000142CFDDA0(void*);   // 0x0000000142CFDDA0
void* sub_0000000142FD6990(void*, void*);   // 0x0000000142FD6990

// 0x0000000142FD5880
void* sub_0000000142FD5880(void* pArg1)
{
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\image_based_lighting.cpp"
    D2_ASSERT_TEXT(sub_0000000142CFDDA0(pArg1) == (void*)9, "coefficients.size() == 9");
    return sub_0000000142FD6990(g_000000014B024770, pArg1);
}
