// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14187EE60;
struct Object_14187EE60
{
    char _unk0x00[0x80C];
    int n80C;                           // 0x80C
};


// 0x000000014187EE60
void sub_000000014187EE60(Object_14187EE60* pArg1)
{
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h"
    D2_ASSERT_TEXT(pArg1->n80C > 0, "m_count > 0");
    --pArg1->n80C;
}
