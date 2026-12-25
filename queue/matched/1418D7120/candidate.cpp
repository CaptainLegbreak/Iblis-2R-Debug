// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418D7120;
struct Object_1418D7120_1;
struct Object_1418D7120_2;
struct Object_1418D7120
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1418D7120_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418D7120_2
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmAll_EQ3(void*, void*);   // 0x000000014184C640

// 0x00000001418D7120
int sub_00000001418D7120(Object_1418D7120* pArg1, Object_1418D7120_2* pArg2, Object_1418D7120_1* pArg3)
{
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
    D2_ASSERT_TEXT(pArg1->n08 > 0, "m_count > 0");
    __m128 nLocal2 = ((__m128*)pArg1->p00)[0];
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = g_0000000145FFCDE0;
    int nLocal1 = 0;
    int nLocal5 = 1;
    for (; nLocal5 < pArg1->n08; ++nLocal5)
    {
        __m128 nLocal6 = ((__m128*)pArg1->p00)[nLocal5];
        __m128 nLocal7 = nLocal2;
        __m128 nLocal8 = nLocal6;
        __m128 nLocal9 = sub_00000001406EA9F0(&nLocal8, &nLocal7);
        __m128 nLocal10 = nLocal9;
        __m128 nLocal11 = pArg3->n00;
        __m128 nLocal12 = bcDot3(&nLocal11, &nLocal10);
        __m128 nLocal13 = nLocal4;
        __m128 nLocal14 = nLocal12;
        if (dmGT(&nLocal14, &nLocal13))
        {
            nLocal3 = nLocal6;
            nLocal4 = nLocal12;
            nLocal1 = nLocal5;
        }
    }
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < pArg1->n08, "0 <= bestIndex && bestIndex < m_count");
    __m128 nLocal15 = ((__m128*)pArg1->p00)[nLocal1];
    __m128 nLocal16 = nLocal3;
#line 83 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
    D2_ASSERT_TEXT(dmAll_EQ3(&nLocal16, &nLocal15), "dmAll_EQ3(bestVertex, m_vertices[bestIndex])");
    pArg2->n00 = nLocal3;
    return nLocal1;
}
