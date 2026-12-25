// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


void sub_00000001435FCA60(void*, void*, void*, float);   // 0x00000001435FCA60

// 0x0000000143660AC0
void sub_0000000143660AC0(int nArg1, void* pArg2)
{
    switch (nArg1)
    {
    case 0:
        break;
    case 1:
        sub_00000001435FCA60(pArg2, (void*)"dynamic_container.structured_exception.in_page_error.retry_1_succeeded", (void*)1, 1.0f);
        return;
    case 2:
        sub_00000001435FCA60(pArg2, (void*)"dynamic_container.structured_exception.in_page_error.retry_2_succeeded", (void*)1, 1.0f);
        return;
    default:
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\exception_handling.win32.cpp"
        D2_ASSERT_TEXT(false, "false");
    }
}
