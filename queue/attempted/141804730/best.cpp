// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141804730;
struct Object_141804730_1;
struct Object_141804730
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141804730_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
__m128 sub_0000000141123870(void*, void*);   // 0x0000000141123870
__m128 sub_00000001414DD690(void*);   // 0x00000001414DD690
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10
bool dmIsUniform(void*);   // 0x0000000141804BE0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141804730
__m128 sub_0000000141804730(Object_141804730* pArg1, Object_141804730_1* pArg2)
{
    __m128 nLocal2 = pArg1->n20;
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\math.inl"
    D2_ASSERT_TEXT(dmIsUniform(&nLocal2), "dmIsUniform(xf.s)");
    __m128 nLocal3 = pArg1->n20;
    __m128 nLocal4 = sub_00000001414DD690(&nLocal3);
    __m128 nLocal5 = pArg1->n00;
    __m128 nLocal6 = pArg2->n00;
    __m128 nLocal7 = sub_00000001406EA9F0(&nLocal6, &nLocal5);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = pArg1->n10;
    __m128 nLocal10 = sub_0000000141802B10(&nLocal9, &nLocal8);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = nLocal4;
    __m128 nLocal1 = sub_0000000141123870(&nLocal12, &nLocal11);
    return nLocal1;
}
