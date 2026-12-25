// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418041C0;
struct Object_1418EEB30;
struct Object_1418EEB30_1;
struct Object_1418EEB30_2;
struct Object_1418EEB30
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x14];
    int n34;                            // 0x34
};
struct Object_1418EEB30_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418EEB30_2
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FFD3E0;   // 0x0000000145FFD3E0
extern __m128 g_0000000145FFD6C0;   // 0x0000000145FFD6C0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
bool dmGT(void*, void*);   // 0x0000000141804650

// 0x00000001418EEB30
void* sub_00000001418EEB30(Object_1418EEB30* pArg1, Object_1418EEB30_2* pArg2, Object_1418EEB30_1* pArg3)
{
#line 684 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(pArg1->n34 > 0, "0 < m_faceCount");
    __m128 nLocal1 = g_0000000145FFD6C0;
    __m128 nLocal2 = sub_00000001418004B0(&nLocal1);
    __m128 nLocal3 = g_0000000145FFD3E0;
    int nLocal4 = 0;
    for (; nLocal4 < pArg1->n34; ++nLocal4)
    {
        __m128 nLocal5 = ((__m128*)pArg1->p18)[nLocal4];
        __m128 nLocal6 = nLocal5;
        __m128 nLocal7 = sub_00000001418041C0((Object_1418041C0*)(&nLocal6));
        __m128 nLocal8 = pArg3->n00;
        __m128 nLocal9 = nLocal5;
        __m128 nLocal10 = bcDot3(&nLocal9, &nLocal8);
        __m128 nLocal11 = nLocal7;
        __m128 nLocal12 = nLocal10;
        __m128 nLocal13 = sub_0000000141110BB0(&nLocal12, &nLocal11);
        __m128 nLocal14 = nLocal2;
        __m128 nLocal15 = nLocal13;
        if (dmGT(&nLocal15, &nLocal14))
        {
            nLocal2 = nLocal13;
            nLocal3 = nLocal5;
        }
    }
    pArg2->n00 = nLocal3;
    return pArg2;
}
