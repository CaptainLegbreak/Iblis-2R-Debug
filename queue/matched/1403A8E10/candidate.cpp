// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560

// 0x00000001403A8E10
short sub_00000001403A8E10(unsigned char nArg1, int nArg2)
{
#line 976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < DataTablesGetMonsterCount(nArg1), "nIdx >= 0 && nIdx < DataTablesGetMonsterCount(ver)");
    if (nArg2 < 0 || nArg2 >= DataTablesGetMonsterCount(nArg1))
    {
        return -1;
    }
    return (short)(*(unsigned short*)&nArg2);
}
