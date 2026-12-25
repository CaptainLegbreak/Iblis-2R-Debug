// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140D9CD70_2;
struct UNIT;

void sub_0000000140D9CA50(Object_140D9CD70_2*, UNIT*);   // 0x0000000140D9CA50

// 0x0000000140CE76D0
int Handle_CCMD_REQUESTQUESTSTATUS(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 6703 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 1, "len == sizeof(CCmd)");
    sub_0000000140D9CA50((Object_140D9CD70_2*)pArg1, (UNIT*)pArg2);
    return 0;
}
