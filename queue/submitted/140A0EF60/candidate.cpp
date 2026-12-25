// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


void sub_0000000140A0E740(void*, void*, int);   // 0x0000000140A0E740
void* sub_0000000140A0EE90();   // 0x0000000140A0EE90

// 0x0000000140A0EF60
void sub_0000000140A0EF60(void* pArg1, int nArg2)
{
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0, "desecrateNum >= 0");
    void* pLocal1 = sub_0000000140A0EE90();
    sub_0000000140A0E740(pLocal1, pArg1, nArg2);
}
