// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14194D250;
struct Object_14194D250_1;
struct Object_14194D250
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    int n38;                            // 0x38
};
struct Object_14194D250_1
{
    char n00;                           // 0x00
    char _unk0x01[0x3];
};


// 0x000000014194D250
int sub_000000014194D250(Object_14194D250* pArg1, int nArg2)
{
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\polytope.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n38, "0 <= edgeIndex && edgeIndex < m_subEdgeCount");
    int nLocal1 = ((Object_14194D250_1*)pArg1->p28)[nArg2].n00;
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\polytope.h"
    D2_ASSERT_TEXT((nLocal1 == -1 || nLocal1 == 1), "offset == -1 || offset == 1");
    return nArg2 + nLocal1;
}
