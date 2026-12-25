// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418F0580;
struct Object_1418F0580_1;
struct Object_1418F0580
{
    __m128 n00;                         // 0x00
};
struct Object_1418F0580_1
{
    __m128 n00;                         // 0x00
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmAll_EQ3(void*, void*);   // 0x000000014184C640

// 0x00000001418F0580
int sub_00000001418F0580(void* pArg1, Object_1418F0580_1* pArg2, Object_1418F0580* pArg3)
{
    __m128 nLocal2 = ((__m128*)pArg1)[0];
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = pArg3->n00;
    __m128 nLocal5 = bcDot3(&nLocal4, &nLocal3);
    int nLocal1 = 0;
    __m128 nLocal6 = ((__m128*)pArg1)[1];
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = pArg3->n00;
    __m128 nLocal9 = bcDot3(&nLocal8, &nLocal7);
    __m128 nLocal10 = nLocal5;
    __m128 nLocal11 = nLocal9;
    if (dmGT(&nLocal11, &nLocal10))
    {
        nLocal2 = nLocal6;
        nLocal5 = nLocal9;
        nLocal1 = 1;
    }
    __m128 nLocal12 = ((__m128*)pArg1)[2];
    __m128 nLocal13 = nLocal12;
    __m128 nLocal14 = pArg3->n00;
    __m128 nLocal15 = bcDot3(&nLocal14, &nLocal13);
    __m128 nLocal16 = nLocal5;
    __m128 nLocal17 = nLocal15;
    if (dmGT(&nLocal17, &nLocal16))
    {
        nLocal2 = nLocal12;
        nLocal5 = nLocal15;
        nLocal1 = 2;
    }
#line 1236 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < 3, "0 <= bestIndex && bestIndex < 3");
    __m128 nLocal18 = ((__m128*)pArg1)[nLocal1];
    __m128 nLocal19 = nLocal2;
#line 1237 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(dmAll_EQ3(&nLocal19, &nLocal18), "dmAll_EQ3(bestVertex, m_vertices[bestIndex])");
    pArg2->n00 = nLocal2;
    return nLocal1;
}
