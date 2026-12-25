// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418DEE80;
struct Object_1418DEE80
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
bool dmGT(void*, void*);   // 0x0000000141804650

// 0x00000001418DEE80
int sub_00000001418DEE80(void* pArg1, int nArg2, Object_1418DEE80* pArg3)
{
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
    D2_ASSERT_TEXT(nArg2 > 0, "count > 0");
    __m128 nLocal2 = ((__m128*)pArg1)[0];
    __m128 nLocal3 = g_0000000145FFCDE0;
    int nLocal1 = 0;
    int nLocal4 = 1;
    for (; nLocal4 < nArg2; ++nLocal4)
    {
        __m128 nLocal5 = nLocal2;
        __m128 nLocal6 = ((__m128*)pArg1)[nLocal4];
        __m128 nLocal7 = sub_0000000141110BB0(&nLocal6, &nLocal5);
        __m128 nLocal8 = nLocal7;
        __m128 nLocal9 = pArg3->n00;
        __m128 nLocal10 = bcDot3(&nLocal9, &nLocal8);
        __m128 nLocal11 = nLocal3;
        __m128 nLocal12 = nLocal10;
        if (dmGT(&nLocal12, &nLocal11))
        {
            nLocal3 = nLocal10;
            nLocal1 = nLocal4;
        }
    }
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < nArg2, "0 <= bestIndex && bestIndex < count");
    return nLocal1;
}
