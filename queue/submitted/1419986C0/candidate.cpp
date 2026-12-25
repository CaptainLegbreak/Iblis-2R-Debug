// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


void sub_0000000141998D50(void*);   // 0x0000000141998D50

// 0x00000001419986C0
int sub_00000001419986C0(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5)
{
#line 706 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\UbiConnect.cpp"
    D2_ASSERT_TEXT(!"StorageFileWrite called from the non-Ubi build", "!\"StorageFileWrite called from the non-Ubi build\"");
    int nLocal1 = 4;
    sub_0000000141998D50(pArg5);
    return nLocal1;
}
