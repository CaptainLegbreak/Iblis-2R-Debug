// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void* AdvancedStashGetItem(UNIT*, int);   // 0x0000000140C6BA90
void* sub_0000000140C6BBC0(void*, unsigned char);   // 0x0000000140C6BBC0

// 0x0000000140C6BC20
int sub_0000000140C6BC20(void* pArg1, int nArg2, unsigned char nArg3)
{
    if (!StatsGetState((UNIT*)pArg1, 209))
    {
        return 0;
    }
    void* ptTargetItem = AdvancedStashGetItem((UNIT*)pArg1, nArg2);
#line 3633 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(ptTargetItem, "ptTargetItem");
    if (!ptTargetItem)
    {
        return 0;
    }
    return (int)(long long)sub_0000000140C6BBC0(ptTargetItem, nArg3);
}
