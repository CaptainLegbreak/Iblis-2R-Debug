// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))



// 0x0000000140A72700
int sub_0000000140A72700(void* pArg1)
{
#line 5444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(false, "0");
    return 0;
}
