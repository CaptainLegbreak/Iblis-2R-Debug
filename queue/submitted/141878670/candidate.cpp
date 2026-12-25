// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141878670;
struct Object_141878670_1;
struct Object_141878670_2;
struct Object_141878670_3;
struct Object_141878670
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x18];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    int n40;                            // 0x40
};
struct Object_141878670_1
{
    long long _unk0x00[4];
};
struct Object_141878670_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    unsigned short n1C;                 // 0x1C
};
struct Object_141878670_3
{
    char _unk0x00[0x30];
    __m128 a30[3];
    int a60[3];
    int a6C[3];
    unsigned char a78[4];
    int n7C;                            // 0x7C
    unsigned short n80;                 // 0x80
    unsigned short n82;                 // 0x82
    unsigned short n84;                 // 0x84
};

__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20

// 0x0000000141878670
void sub_0000000141878670(Object_141878670* pArg1, Object_141878670_3* pArg2, int nArg3)
{
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < pArg1->n40, "0 <= index && index < m_triangleCount");
    Object_141878670_2* pLocal1 = (Object_141878670_2*)((Object_141878670_1*)pArg1->p30 + nArg3);
    __m128 nLocal2 = ((__m128*)pArg1->p28)[pLocal1->n00];
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = sub_00000001414DCC20(&nLocal3, &nLocal2);
    ((__m128*)pArg2)[0] = nLocal4;
    __m128 nLocal5 = ((__m128*)pArg1->p28)[pLocal1->n04];
    __m128 nLocal6 = pArg1->n00;
    __m128 nLocal7 = sub_00000001414DCC20(&nLocal6, &nLocal5);
    ((__m128*)pArg2)[1] = nLocal7;
    __m128 nLocal8 = ((__m128*)pArg1->p28)[pLocal1->n08];
    __m128 nLocal9 = pArg1->n00;
    __m128 nLocal10 = sub_00000001414DCC20(&nLocal9, &nLocal8);
    ((__m128*)pArg2)[2] = nLocal10;
    if (pLocal1->n0C != -1)
    {
        __m128 nLocal11 = ((__m128*)pArg1->p28)[pLocal1->n0C];
        __m128 nLocal12 = pArg1->n00;
        __m128 nLocal13 = sub_00000001414DCC20(&nLocal12, &nLocal11);
        pArg2->a30[0] = nLocal13;
        pArg2->a78[0] = 1;
    }
    else
    {
        pArg2->a30[0] = ((__m128*)pArg2)[2];
        pArg2->a78[0] = 0;
    }
    if (pLocal1->n10 != -1)
    {
        __m128 nLocal14 = ((__m128*)pArg1->p28)[pLocal1->n10];
        __m128 nLocal15 = pArg1->n00;
        __m128 nLocal16 = sub_00000001414DCC20(&nLocal15, &nLocal14);
        pArg2->a30[1] = nLocal16;
        pArg2->a78[1] = 1;
    }
    else
    {
        pArg2->a30[1] = ((__m128*)pArg2)[0];
        pArg2->a78[1] = 0;
    }
    if (pLocal1->n14 != -1)
    {
        __m128 nLocal17 = ((__m128*)pArg1->p28)[pLocal1->n14];
        __m128 nLocal18 = pArg1->n00;
        __m128 nLocal19 = sub_00000001414DCC20(&nLocal18, &nLocal17);
        pArg2->a30[2] = nLocal19;
        pArg2->a78[2] = 1;
    }
    else
    {
        pArg2->a30[2] = ((__m128*)pArg2)[1];
        pArg2->a78[2] = 0;
    }
    pArg2->a60[0] = pLocal1->n00;
    pArg2->a60[1] = pLocal1->n04;
    pArg2->a60[2] = pLocal1->n08;
    pArg2->a6C[0] = pLocal1->n0C;
    pArg2->a6C[1] = pLocal1->n10;
    pArg2->a6C[2] = pLocal1->n14;
    pArg2->n7C = nArg3;
    pArg2->n80 = pLocal1->n18;
    pArg2->n82 = pLocal1->n1A;
    pArg2->n84 = pLocal1->n1C;
}
