// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141890FB0;
struct Object_141890FB0_1;
struct Object_141890FB0
{
    __m128 n00;                         // 0x00
};
struct Object_141890FB0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x10];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};

extern __m128 g_0000000145FF63A0;   // 0x0000000145FF63A0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsFinite3(void*);   // 0x00000001414E7260
__m128 bcSplat(void*, void*);   // 0x00000001418004F0
// iblis: differs the object is seen here through a placeholder type of this unit
bool bcIsFinite4(void*);   // 0x00000001418031A0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmLT(void*, void*);   // 0x0000000141804E10
__m128 sub_0000000141805F90(void*, void*, void*);   // 0x0000000141805F90
bool bcIsZeroSafe4(void*);   // 0x0000000141837140

// 0x0000000141890FB0
void sub_0000000141890FB0(Object_141890FB0_1* pArg1, Object_141890FB0* pArg2)
{
    __m128 nLocal1 = pArg2->n00;
    __m128 nLocal2 = pArg1->n50;
    if (dmLT(&nLocal2, &nLocal1))
    {
        __m128 nLocal3 = sub_0000000141123A60(1.1920929e-07f);
        __m128 nLocal4 = pArg1->n50;
        __m128 nLocal5 = g_0000000145FF63A0;
        __m128 nLocal6 = sub_0000000141110BB0(&nLocal5, &nLocal4);
        __m128 nLocal7 = nLocal3;
        __m128 nLocal8 = nLocal6;
        if (dmGT(&nLocal8, &nLocal7))
        {
            __m128 nLocal9 = pArg1->n50;
            __m128 nLocal10 = g_0000000145FF63A0;
            __m128 nLocal11 = sub_0000000141110BB0(&nLocal10, &nLocal9);
            __m128 nLocal12 = pArg1->n50;
            __m128 nLocal13 = pArg2->n00;
            __m128 nLocal14 = sub_0000000141110BB0(&nLocal13, &nLocal12);
            __m128 nLocal15 = nLocal11;
            __m128 nLocal16 = nLocal14;
            __m128 nLocal17 = bcSplat(&nLocal16, &nLocal15);
            __m128 nLocal18 = pArg1->n30;
            __m128 nLocal19 = pArg1->n00;
            __m128 nLocal20 = sub_0000000141110BB0(&nLocal19, &nLocal18);
            __m128 nLocal21 = nLocal20;
            __m128 nLocal22 = nLocal17;
            __m128 nLocal23 = sub_00000001414DCC20(&nLocal22, &nLocal21);
            __m128 nLocal24 = nLocal23;
            __m128 nLocal25 = pArg1->n30;
            __m128 nLocal26 = sub_0000000141110BF0(&nLocal25, &nLocal24);
            pArg1->n30 = nLocal26;
            __m128 nLocal27 = nLocal17;
            __m128 nLocal28 = pArg1->n10;
            __m128 nLocal29 = pArg1->n40;
            __m128 nLocal30 = sub_0000000141805F90(&nLocal29, &nLocal28, &nLocal27);
            pArg1->n40 = nLocal30;
            pArg1->n50 = pArg2->n00;
            __m128 nLocal31 = pArg1->n30;
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\homing_function.cpp"
            D2_ASSERT_TEXT(bcIsFinite3(&nLocal31), "bcIsFinite3(m_center0)");
            __m128 nLocal32 = pArg1->n10;
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\homing_function.cpp"
            D2_ASSERT_TEXT(bcIsFinite4(&nLocal32), "bcIsFinite4(m_quaternion)");
            __m128 nLocal33 = pArg1->n10;
#line 21 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\homing_function.cpp"
            D2_ASSERT_TEXT(bcIsZeroSafe4(&nLocal33), "bcIsZeroSafe4(m_quaternion)");
        }
    }
}
