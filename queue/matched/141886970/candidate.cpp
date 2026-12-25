// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141886970;
struct Object_141886970
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};

__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20

// 0x0000000141886970
void sub_0000000141886970(Object_141886970* pArg1, float fArg2)
{
#line 969 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\shapes.cpp"
    D2_ASSERT_TEXT(fArg2 >= 0.00999999978f, "scale >= dm_minScale");
    __m128 nLocal1 = sub_0000000141123A60(fArg2);
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = nLocal1;
    __m128 nLocal4 = sub_00000001414DCC20(&nLocal3, &nLocal2);
    pArg1->n00 = nLocal4;
    __m128 nLocal5 = pArg1->n10;
    __m128 nLocal6 = nLocal1;
    __m128 nLocal7 = sub_00000001414DCC20(&nLocal6, &nLocal5);
    pArg1->n10 = nLocal7;
    pArg1->f20 = fArg2 * pArg1->f20;
}
