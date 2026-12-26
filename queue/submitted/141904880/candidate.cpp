// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141904880;
struct Object_141904880
{
    char _unk0x00[0x100];
    __m128 a100[16];
    int n200;                           // 0x200
};

extern __m128 g_0000000145FFF490;   // 0x0000000145FFF490
extern __m128 g_0000000145FFF530;   // 0x0000000145FFF530
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 __vectorcall sub_00000001414E76C0(__m128, __m128, __m128);   // 0x00000001414E76C0
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value

// 0x0000000141904880
void sub_0000000141904880(Object_141904880* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n200; ++nLocal1)
    {
        int nLocal2 = nLocal1;
        int nLocal3 = nLocal1 + 1 < pArg1->n200 ? nLocal1 + 1 : 0;
        __m128 nLocal4 = sub_0000000141110BB0(((__m128*)pArg1)[nLocal3], ((__m128*)pArg1)[nLocal2]);
        __m128 nLocal5 = sub_00000001414DCC20(g_0000000145FFF530, g_0000000145FFF530);
        __m128 nLocal6 = bcLenSquared3(nLocal4);
#line 280 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\convex_polygon.cpp"
        D2_ASSERT_TEXT(dmGT(nLocal6, nLocal5), "dmGT(bcLenSquared3(edge), dm_vec4_epsilon * dm_vec4_epsilon)");
        __m128 nLocal7 = g_0000000145FFF490;
        __m128 nLocal8 = sub_00000001414E7560(nLocal4);
        __m128 nLocal9 = sub_00000001418004B0(nLocal8);
        __m128 nLocal10 = nLocal9;
        __m128 nLocal11 = sub_00000001414E7590(nLocal4);
        __m128 nLocal12 = nLocal11;
        __m128 nLocal13 = sub_00000001414E76C0(nLocal12, nLocal10, nLocal7);
        pArg1->a100[nLocal1] = nLocal13;
        __m128 nLocal14 = bcNormalize3(pArg1->a100[nLocal1]);
        pArg1->a100[nLocal1] = nLocal14;
    }
}
