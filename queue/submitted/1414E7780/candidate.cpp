// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_1414E7780;
struct Object_1414E7780_1;
struct Object_1414E7780_2;
struct Object_1414E7780
{
    __m128 n00;                         // 0x00
};
struct Object_1414E7780_1
{
    __m128 n00;                         // 0x00
};
struct Object_1414E7780_2
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145F5BAC0;   // 0x0000000145F5BAC0
extern __m128 g_0000000145F5BFE0;   // 0x0000000145F5BFE0
__m128 bcNegate(__m128);   // 0x00000001413D5870
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E70E0(__m128);   // 0x00000001414E70E0
// iblis: differs a struct is passed by value
bool bcIsFinite3(__m128);   // 0x00000001414E7260
// iblis: differs a struct is passed by value
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75C0(__m128);   // 0x00000001414E75C0
// iblis: differs a struct is passed by value
__m128 __vectorcall sub_00000001414E76C0(__m128, __m128, __m128);   // 0x00000001414E76C0
__m128 sub_00000001414E7B20(__m128, __m128, __m128, __m128);   // 0x00000001414E7B20
// iblis: differs a struct is passed by value

// 0x00000001414E7780
void sub_00000001414E7780(Object_1414E7780_1* pArg1, Object_1414E7780_2* pArg2, Object_1414E7780* pArg3)
{
#line 1309 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\math.inl"
    D2_ASSERT_TEXT(bcIsFinite3(pArg3->n00) && bcIsZeroSafe3(pArg3->n00), "bcIsFinite3(axis3) && bcIsZeroSafe3(axis3)");
    __m128 nLocal1 = sub_00000001414E7560(pArg3->n00);
    __m128 nLocal2 = sub_00000001414E7590(pArg3->n00);
    __m128 nLocal3 = sub_00000001414E75C0(pArg3->n00);
    __m128 nLocal4 = g_0000000145F5BAC0;
    __m128 nLocal5 = bcNegate(nLocal1);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = sub_00000001414E76C0(nLocal2, nLocal6, nLocal4);
    __m128 nLocal8 = bcNegate(nLocal1);
    __m128 nLocal9 = sub_00000001414E76C0(nLocal3, g_0000000145F5BAC0, nLocal8);
    __m128 nLocal10 = g_0000000145F5BFE0;
    __m128 nLocal11 = sub_00000001414E70E0(nLocal2);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = sub_00000001414E7B20(nLocal12, nLocal10, nLocal7, nLocal9);
    __m128 nLocal14 = bcNormalize3(nLocal13);
    nLocal13 = nLocal14;
    pArg1->n00 = nLocal13;
    __m128 nLocal15 = bcCross(pArg3->n00, nLocal13);
    pArg2->n00 = nLocal15;
}
