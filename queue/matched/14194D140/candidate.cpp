// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14194D140;
struct Object_14194D140
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
};


// 0x000000014194D140
int sub_000000014194D140(Object_14194D140* pArg1, int nArg2)
{
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\polytope.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n38, "0 <= edgeIndex && edgeIndex < m_subEdgeCount");
    return nArg2 & 0xFFFE;
}
