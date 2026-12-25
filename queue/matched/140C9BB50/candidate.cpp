// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern int g_0000000149EAA2C8[];   // 0x0000000149EAA2C8
int sub_0000000140B990E0();   // 0x0000000140B990E0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140C9BB50
void UnitCheckUnitAlloc()
{
    if (!sub_0000000140B990E0())
    {
        int nLocal1 = 0;
        for (; nLocal1 < 6; ++nLocal1)
        {
            sub_0000000141969E50((void*)"UnitCheckUnitAlloc  --  UnitType:%d  Number:%d\n", nLocal1, ((int*)g_0000000149EAA2C8)[nLocal1]);
#line 1829 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
            D2_ASSERT_TEXT(!((int*)g_0000000149EAA2C8)[nLocal1], "sgnUnitAlloc[i] == 0");
        }
    }
}
