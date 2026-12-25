// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418EE740;
struct Object_1418EE740_1;
struct Object_1418EE740_2;
struct Object_1418EE740
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    int n30;                            // 0x30
};
struct Object_1418EE740_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418EE740_2
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FFD3E0;   // 0x0000000145FFD3E0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmAll_EQ3(void*, void*);   // 0x000000014184C640

// 0x00000001418EE740
int sub_00000001418EE740(Object_1418EE740* pArg1, Object_1418EE740_2* pArg2, Object_1418EE740_1* pArg3)
{
#line 623 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(pArg1->n30 > 0, "m_vertexCount > 0");
    __m128 nLocal1 = ((__m128*)pArg1->p10)[0];
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = g_0000000145FFD3E0;
    int nLocal4 = 0;
    int nLocal5 = 1;
    for (; nLocal5 < pArg1->n30; ++nLocal5)
    {
        __m128 nLocal6 = ((__m128*)pArg1->p10)[nLocal5];
        __m128 nLocal7 = nLocal1;
        __m128 nLocal8 = nLocal6;
        __m128 nLocal9 = sub_00000001406EA9F0(&nLocal8, &nLocal7);
        __m128 nLocal10 = nLocal9;
        __m128 nLocal11 = pArg3->n00;
        __m128 nLocal12 = bcDot3(&nLocal11, &nLocal10);
        __m128 nLocal13 = nLocal3;
        __m128 nLocal14 = nLocal12;
        if (dmGT(&nLocal14, &nLocal13))
        {
            nLocal2 = nLocal6;
            nLocal3 = nLocal12;
            nLocal4 = nLocal5;
        }
    }
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(nLocal4 >= 0 && nLocal4 < pArg1->n30, "0 <= bestIndex && bestIndex < m_vertexCount");
    __m128 nLocal15 = ((__m128*)pArg1->p10)[nLocal4];
    __m128 nLocal16 = nLocal2;
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(dmAll_EQ3(&nLocal16, &nLocal15), "dmAll_EQ3(bestVertex, m_vertices[bestIndex])");
    pArg2->n00 = nLocal2;
    return nLocal4;
}
