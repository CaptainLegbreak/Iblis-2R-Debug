// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_1418FC870;
struct Object_1418FC870_1;
struct Object_1418FC870_2;
struct Object_1418FC870_3;
struct Object_1418FC870
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x34];
    void* p48;                          // 0x48
    char _unk0x50[0xC30];
    __m128 nC80;                        // 0xC80
    char _unk0xC90[0x14];
    float fCA4;                         // 0xCA4
    float fCA8;                         // 0xCA8
};
struct Object_1418FC870_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
    char _unk0x28[0x28];
    __m128 n50;                         // 0x50
    int n60;                            // 0x60
};
struct Object_1418FC870_2
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418FC870_3
{
    char _unk0x00[0x8];
    Object_1418FC870_2* p08;            // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};

extern __m128 g_0000000145FFE340;   // 0x0000000145FFE340
extern __m128 g_0000000145FFE3E0;   // 0x0000000145FFE3E0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
bool bcIsZeroSafe3(void*);   // 0x00000001414E7350
__m128 sub_00000001414E7560(void*);   // 0x00000001414E7560
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
void sub_00000001418016B0(void*, void*);   // 0x00000001418016B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700

// 0x00000001418FC870
void sub_00000001418FC870(Object_1418FC870* pArg1)
{
#line 423 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT_TEXT(pArg1->n10 >= 3, "3 <= m_vertexCount");
    __m128 nLocal1 = g_0000000145FFE340;
    __m128 nLocal2 = g_0000000145FFE340;
    pArg1->fCA4 = 0.0f;
    Object_1418FC870_1* pLocal3 = (Object_1418FC870_1*)pArg1->p48;
    for (; pLocal3; pLocal3 = (Object_1418FC870_1*)pLocal3->p20)
    {
#line 434 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(pLocal3->n60 >= 3, "3 <= face->m_vertexCount");
        void* pLocal4 = pLocal3->p08;
        Object_1418FC870_3* pLocal5 = (Object_1418FC870_3*)pLocal4;
        __m128 nLocal6 = pLocal5->p08->n30;
        pLocal5 = (Object_1418FC870_3*)pLocal5->p20;
        __m128 nLocal7 = pLocal5->p08->n30;
        pLocal5 = (Object_1418FC870_3*)pLocal5->p20;
        do
        {
            __m128 nLocal8 = pLocal5->p08->n30;
            __m128 nLocal9 = nLocal6;
            __m128 nLocal10 = nLocal7;
            __m128 nLocal11 = sub_0000000141110BB0(&nLocal10, &nLocal9);
            __m128 nLocal12 = nLocal6;
            __m128 nLocal13 = nLocal8;
            __m128 nLocal14 = sub_0000000141110BB0(&nLocal13, &nLocal12);
            __m128 nLocal15 = nLocal14;
            __m128 nLocal16 = nLocal11;
            __m128 nLocal17 = bcCross(&nLocal16, &nLocal15);
            __m128 nLocal18 = nLocal7;
            __m128 nLocal19 = nLocal6;
            __m128 nLocal20 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal19), (Object_141110BF0_1*)(&nLocal18));
            __m128 nLocal21 = nLocal8;
            __m128 nLocal22 = nLocal20;
            __m128 nLocal23 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal22), (Object_141110BF0_1*)(&nLocal21));
            __m128 nLocal24 = nLocal23;
            __m128 nLocal25 = nLocal8;
            __m128 nLocal26 = sub_00000001414DCC20(&nLocal25, &nLocal24);
            __m128 nLocal27 = nLocal7;
            __m128 nLocal28 = nLocal6;
            __m128 nLocal29 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal28), (Object_141110BF0_1*)(&nLocal27));
            __m128 nLocal30 = nLocal29;
            __m128 nLocal31 = nLocal7;
            __m128 nLocal32 = sub_00000001414DCC20(&nLocal31, &nLocal30);
            __m128 nLocal33 = nLocal6;
            __m128 nLocal34 = nLocal6;
            __m128 nLocal35 = sub_00000001414DCC20(&nLocal34, &nLocal33);
            __m128 nLocal36 = nLocal32;
            __m128 nLocal37 = nLocal35;
            __m128 nLocal38 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal37), (Object_141110BF0_1*)(&nLocal36));
            __m128 nLocal39 = nLocal26;
            __m128 nLocal40 = nLocal38;
            __m128 nLocal41 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal40), (Object_141110BF0_1*)(&nLocal39));
            __m128 nLocal42 = nLocal23;
            __m128 nLocal43 = sub_00000001414E7560(&nLocal42);
            __m128 nLocal44 = nLocal17;
            __m128 nLocal45 = sub_00000001414E7560(&nLocal44);
            __m128 nLocal46 = nLocal43;
            __m128 nLocal47 = nLocal45;
            __m128 nLocal48 = sub_00000001414DCC20(&nLocal47, &nLocal46);
            __m128 nLocal49 = nLocal48;
            sub_0000000141801700((Object_141801700*)(&nLocal1), (Object_141801700_1*)(&nLocal49));
            __m128 nLocal50 = nLocal41;
            __m128 nLocal51 = nLocal17;
            __m128 nLocal52 = sub_00000001414DCC20(&nLocal51, &nLocal50);
            __m128 nLocal53 = nLocal52;
            sub_0000000141801700((Object_141801700*)(&nLocal2), (Object_141801700_1*)(&nLocal53));
            nLocal7 = nLocal8;
            pLocal5 = (Object_1418FC870_3*)pLocal5->p20;
        } while (pLocal5 != pLocal4);
        __m128 nLocal54 = pLocal3->n50;
        float fLocal55 = bcGetX(&nLocal54);
        float fLocal56 = pArg1->fCA4;
        pArg1->fCA4 = fLocal56 + fLocal55;
    }
    __m128 nLocal57 = sub_0000000141123A60(0.166666672f);
    __m128 nLocal58 = nLocal57;
    sub_00000001418016B0(&nLocal1, &nLocal58);
    __m128 nLocal59 = g_0000000145FFE3E0;
    __m128 nLocal60 = g_0000000145FFE3E0;
    __m128 nLocal61 = sub_00000001414DCC20(&nLocal60, &nLocal59);
    __m128 nLocal62 = nLocal57;
    __m128 nLocal63 = nLocal61;
    __m128 nLocal64 = sub_00000001414DCC20(&nLocal63, &nLocal62);
    __m128 nLocal65 = nLocal64;
    sub_00000001418016B0(&nLocal2, &nLocal65);
    __m128 nLocal66 = nLocal1;
    pArg1->fCA8 = bcGetX(&nLocal66);
    __m128 nLocal67 = nLocal1;
    if (bcIsZeroSafe3(&nLocal67))
    {
        __m128 nLocal68 = nLocal1;
        __m128 nLocal69 = nLocal2;
        __m128 nLocal70 = bcSplat((Object_1418004F0*)(&nLocal69), (Object_1418004F0_1*)(&nLocal68));
        pArg1->nC80 = nLocal70;
        return;
    }
    pArg1->nC80 = g_0000000145FFE340;
}
