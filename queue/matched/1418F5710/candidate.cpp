// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141801700;
struct Object_141801700_1;
struct Object_1418F5710;
struct Object_1418F5710_1;
struct Object_1418F5710_2;
struct Object_1418F5710_3;
struct Object_1418F5710_4;
struct Object_1418F5710_5;
struct Object_1418F5710_6;
struct Object_1418F5710
{
    char _unk0x00[0x8];
    Object_1418F5710_2* p08;            // 0x08
    char _unk0x10[0x20];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    int n60;                            // 0x60
};
struct Object_1418F5710_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F5710_2
{
    char _unk0x00[0x8];
    Object_1418F5710_1* p08;            // 0x08
};
struct Object_1418F5710_3
{
    char _unk0x00[0x8];
    Object_1418F5710_4* p08;            // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_1418F5710_4
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F5710_5
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418F5710_6
{
    char _unk0x00[0x8];
    Object_1418F5710_5* p08;            // 0x08
};

extern __m128 g_0000000145FFE340;   // 0x0000000145FFE340
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700

// 0x00000001418F5710
void sub_00000001418F5710(Object_1418F5710* pArg1)
{
    pArg1->n40 = g_0000000145FFE340;
    pArg1->n30 = g_0000000145FFE340;
    pArg1->n60 = 0;
    __m128 nLocal1 = pArg1->p08->p08->n30;
    Object_1418F5710_3* pLocal2 = (Object_1418F5710_3*)pArg1->p08;
    do
    {
        Object_1418F5710_6* pLocal3 = (Object_1418F5710_6*)pLocal2->p20;
        __m128 nLocal4 = nLocal1;
        __m128 nLocal5 = pLocal2->p08->n30;
        __m128 nLocal6 = sub_0000000141110BB0(&nLocal5, &nLocal4);
        __m128 nLocal7 = nLocal1;
        __m128 nLocal8 = pLocal3->p08->n30;
        __m128 nLocal9 = sub_0000000141110BB0(&nLocal8, &nLocal7);
        __m128 nLocal10 = nLocal9;
        __m128 nLocal11 = nLocal6;
        __m128 nLocal12 = bcCross(&nLocal11, &nLocal10);
        __m128 nLocal13 = nLocal12;
        sub_0000000141801700((Object_141801700*)(&pArg1->n30), (Object_141801700_1*)(&nLocal13));
        __m128 nLocal14 = nLocal6;
        sub_0000000141801700((Object_141801700*)(&pArg1->n40), (Object_141801700_1*)(&nLocal14));
        pLocal2 = (Object_1418F5710_3*)pLocal3;
        ++pArg1->n60;
    } while ((void*)pLocal2 != pArg1->p08);
    __m128 nLocal15 = pArg1->n30;
    __m128 nLocal16 = sub_00000001413D5490(&nLocal15);
    __m128 nLocal17 = sub_0000000141123A60(0.5f);
    __m128 nLocal18 = nLocal16;
    __m128 nLocal19 = nLocal17;
    __m128 nLocal20 = sub_00000001414DCC20(&nLocal19, &nLocal18);
    pArg1->n50 = nLocal20;
    __m128 nLocal21 = pArg1->n30;
    if (bcIsZeroSafe3(&nLocal21))
    {
        __m128 nLocal22 = pArg1->n30;
        __m128 nLocal23 = bcNormalize3(&nLocal22);
        pArg1->n30 = nLocal23;
    }
    else
    {
        pArg1->n30 = g_0000000145FFE340;
    }
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT_TEXT(pArg1->n60 > 0, "m_vertexCount > 0");
    __m128 nLocal24 = pArg1->n40;
    __m128 nLocal25 = sub_0000000141123A60(1.0f / (float)pArg1->n60);
    __m128 nLocal26 = nLocal25;
    __m128 nLocal27 = nLocal24;
    __m128 nLocal28 = nLocal26;
    __m128 nLocal29 = sub_00000001414DCC20(&nLocal28, &nLocal27);
    __m128 nLocal30 = nLocal1;
    __m128 nLocal31 = nLocal29;
    __m128 nLocal32 = sub_0000000141110BF0(&nLocal31, &nLocal30);
    pArg1->n40 = nLocal32;
}
