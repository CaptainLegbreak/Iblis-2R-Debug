// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418016B0;
struct Object_141801700;
struct Object_14182FF80;
struct Object_141830200;
struct Object_14188BE20;
struct Object_14188BE20_1;
struct Object_1418F3FA0_2;
struct Object_1418EA3E0;
struct Object_1418EA3E0_1;
struct Object_1418EA3E0_2;
struct Object_1418EA3E0_3;
struct Object_1418EA3E0_4;
struct Object_1418EA3E0_5;
struct Object_1418EA3E0_6;
struct Object_1418EA3E0_7;
struct Object_1418EA3E0_8;
struct Object_1418EA3E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418EA3E0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418EA3E0_2
{
    void* _unk0x00[2];
};
struct Object_1418EA3E0_3
{
    void* _unk0x00[2];
};
struct Object_1418EA3E0_4
{
    void* _unk0x00[2];
};
struct Object_1418EA3E0_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
};
struct Object_1418EA3E0_6
{
    long long _unk0x00[8];
};
struct Object_1418EA3E0_7
{
    __m128 n00;                         // 0x00
};
struct Object_1418EA3E0_8
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
    float f50;                          // 0x50
};

struct Object_141830370
{
    void* sub_0000000141830370(void*, int);   // 0x0000000141830370
    void* _unk0x00[1];
};
extern __m128 g_0000000145FFD3E0;   // 0x0000000145FFD3E0
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 bcSplat(__m128, __m128);   // 0x00000001418004F0
// iblis: differs a struct is passed by value
void* sub_00000001418016B0(Object_1418016B0*, __m128);   // 0x00000001418016B0
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
bool dmGTZ(__m128);   // 0x00000001418046C0
// iblis: differs a struct is passed by value
int sub_000000014182FF80(Object_14182FF80*, int);   // 0x000000014182FF80
int sub_0000000141830200(Object_141830200*, int);   // 0x0000000141830200
Object_1418EA3E0_6 sub_000000014188BE20(Object_14188BE20*, Object_14188BE20_1*, float);   // 0x000000014188BE20
// iblis: differs it hands back a struct
Object_1418EA3E0_6 sub_00000001418F3FA0(void*, Object_1418F3FA0_2*, float);   // 0x00000001418F3FA0
// iblis: differs it hands back a struct

// 0x00000001418EA3E0
void sub_00000001418EA3E0(Object_1418EA3E0* pArg1, Object_1418EA3E0_8* pArg2, float fArg3, Object_1418EA3E0_7* pArg4)
{
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(pArg1->n30 >= 3 && pArg1->n34 >= 1, "3 <= m_vertexCount && 1 <= m_faceCount");
    __m128 nLocal1 = ((__m128*)pArg1->p10)[0];
    __m128 nLocal2 = g_0000000145FFD3E0;
    __m128 nLocal3 = g_0000000145FFD3E0;
    __m128 nLocal4 = g_0000000145FFD3E0;
    __m128 nLocal5 = g_0000000145FFD3E0;
    int nLocal6 = 0;
    for (; nLocal6 < pArg1->n34; ++nLocal6)
    {
        int nLocal7 = sub_000000014182FF80((Object_14182FF80*)pArg1, nLocal6);
        int nLocal8 = nLocal7;
        Object_1418EA3E0_2 tLocal10;
        __m128 nLocal9 = sub_0000000141110BB0(((Object_1418EA3E0_1*)((Object_141830370*)pArg1)->sub_0000000141830370(&tLocal10, nLocal8))->n00, nLocal1);
        nLocal8 = sub_0000000141830200((Object_141830200*)pArg1, nLocal8);
        Object_1418EA3E0_3 tLocal12;
        __m128 nLocal11 = sub_0000000141110BB0(((Object_1418EA3E0_1*)((Object_141830370*)pArg1)->sub_0000000141830370(&tLocal12, nLocal8))->n00, nLocal1);
        nLocal8 = sub_0000000141830200((Object_141830200*)pArg1, nLocal8);
        do
        {
            Object_1418EA3E0_4 tLocal14;
            __m128 nLocal13 = sub_0000000141110BB0(((Object_1418EA3E0_1*)((Object_141830370*)pArg1)->sub_0000000141830370(&tLocal14, nLocal8))->n00, nLocal1);
            __m128 nLocal15 = sub_0000000141110BB0(nLocal11, nLocal9);
            __m128 nLocal16 = sub_0000000141110BB0(nLocal13, nLocal9);
            __m128 nLocal17 = bcCross(nLocal15, nLocal16);
            __m128 nLocal18 = sub_0000000141110BF0(nLocal9, nLocal11);
            __m128 nLocal19 = nLocal18;
            __m128 nLocal20 = sub_0000000141110BF0(nLocal19, nLocal13);
            __m128 nLocal21 = nLocal20;
            __m128 nLocal22 = sub_00000001414DCC20(nLocal9, nLocal9);
            __m128 nLocal23 = nLocal22;
            __m128 nLocal24 = sub_00000001414DCC20(nLocal11, nLocal19);
            __m128 nLocal25 = sub_0000000141110BF0(nLocal23, nLocal24);
            __m128 nLocal26 = nLocal25;
            __m128 nLocal27 = sub_00000001414DCC20(nLocal13, nLocal21);
            __m128 nLocal28 = sub_0000000141110BF0(nLocal26, nLocal27);
            __m128 nLocal29 = nLocal28;
            __m128 nLocal30 = sub_00000001414DCC20(nLocal13, nLocal29);
            __m128 nLocal31 = sub_00000001414DCC20(nLocal11, nLocal26);
            __m128 nLocal32 = sub_00000001414DCC20(nLocal9, nLocal23);
            __m128 nLocal33 = sub_0000000141110BF0(nLocal32, nLocal31);
            __m128 nLocal34 = sub_0000000141110BF0(nLocal33, nLocal30);
            __m128 nLocal35 = nLocal34;
            __m128 nLocal36 = sub_0000000141110BF0(nLocal21, nLocal9);
            __m128 nLocal37 = sub_00000001414DCC20(nLocal9, nLocal36);
            __m128 nLocal38 = sub_0000000141110BF0(nLocal29, nLocal37);
            __m128 nLocal39 = nLocal38;
            __m128 nLocal40 = sub_0000000141110BF0(nLocal21, nLocal11);
            __m128 nLocal41 = sub_00000001414DCC20(nLocal11, nLocal40);
            __m128 nLocal42 = sub_0000000141110BF0(nLocal29, nLocal41);
            __m128 nLocal43 = nLocal42;
            __m128 nLocal44 = sub_0000000141110BF0(nLocal21, nLocal13);
            __m128 nLocal45 = sub_00000001414DCC20(nLocal13, nLocal44);
            __m128 nLocal46 = sub_0000000141110BF0(nLocal29, nLocal45);
            __m128 nLocal47 = nLocal46;
            float fLocal48 = bcGetX(nLocal9);
            float fLocal49 = bcGetZ(nLocal9);
            float fLocal50 = bcGetY(nLocal9);
            __m128 nLocal51 = bcVecSet(fLocal50, fLocal49, fLocal48, 0.0f);
            float fLocal52 = bcGetX(nLocal11);
            float fLocal53 = bcGetZ(nLocal11);
            float fLocal54 = bcGetY(nLocal11);
            __m128 nLocal55 = bcVecSet(fLocal54, fLocal53, fLocal52, 0.0f);
            float fLocal56 = bcGetX(nLocal13);
            float fLocal57 = bcGetZ(nLocal13);
            float fLocal58 = bcGetY(nLocal13);
            __m128 nLocal59 = bcVecSet(fLocal58, fLocal57, fLocal56, 0.0f);
            __m128 nLocal60 = sub_00000001414E7560(nLocal21);
            __m128 nLocal61 = sub_00000001414E7560(nLocal17);
            __m128 nLocal62 = sub_00000001414DCC20(nLocal61, nLocal60);
            sub_0000000141801700((Object_141801700*)(&nLocal2), nLocal62);
            __m128 nLocal63 = sub_00000001414DCC20(nLocal17, nLocal29);
            sub_0000000141801700((Object_141801700*)(&nLocal3), nLocal63);
            __m128 nLocal64 = sub_00000001414DCC20(nLocal17, nLocal35);
            sub_0000000141801700((Object_141801700*)(&nLocal4), nLocal64);
            __m128 nLocal65 = sub_00000001414DCC20(nLocal59, nLocal47);
            __m128 nLocal66 = sub_00000001414DCC20(nLocal55, nLocal43);
            __m128 nLocal67 = sub_00000001414DCC20(nLocal51, nLocal39);
            __m128 nLocal68 = sub_0000000141110BF0(nLocal67, nLocal66);
            __m128 nLocal69 = sub_0000000141110BF0(nLocal68, nLocal65);
            __m128 nLocal70 = sub_00000001414DCC20(nLocal17, nLocal69);
            sub_0000000141801700((Object_141801700*)(&nLocal5), nLocal70);
            nLocal11 = nLocal13;
            nLocal8 = sub_0000000141830200((Object_141830200*)pArg1, nLocal8);
        } while (nLocal8 != nLocal7);
    }
    __m128 nLocal71 = sub_0000000141123A60(0.166666672f);
    __m128 nLocal72 = sub_0000000141123A60(0.25f);
    __m128 nLocal73 = sub_00000001414DCC20(nLocal72, nLocal71);
    __m128 nLocal74 = sub_0000000141123A60(0.100000001f);
    __m128 nLocal75 = sub_00000001414DCC20(nLocal74, nLocal71);
    __m128 nLocal76 = sub_0000000141123A60(0.0500000007f);
    __m128 nLocal77 = sub_00000001414DCC20(nLocal76, nLocal71);
    sub_00000001418016B0((Object_1418016B0*)(&nLocal2), nLocal71);
    sub_00000001418016B0((Object_1418016B0*)(&nLocal3), nLocal73);
    sub_00000001418016B0((Object_1418016B0*)(&nLocal4), nLocal75);
    sub_00000001418016B0((Object_1418016B0*)(&nLocal5), nLocal77);
    __m128 nLocal78 = nLocal2;
    float fLocal79 = fArg3 * bcGetX(nLocal78);
    __m128 nLocal81;
    if (dmGTZ(nLocal78))
    {
        __m128 nLocal80 = bcSplat(nLocal3, nLocal78);
        nLocal81 = nLocal80;
    }
    else
    {
        nLocal81 = g_0000000145FFD3E0;
    }
    float fLocal82 = bcGetX(nLocal4);
    float fLocal83 = bcGetY(nLocal4);
    float fLocal84 = bcGetZ(nLocal4);
    float fLocal85 = bcGetX(nLocal5);
    float fLocal86 = bcGetY(nLocal5);
    float fLocal87 = bcGetZ(nLocal5);
    __m128 nLocal88 = sub_0000000141123A60(fArg3);
    __m128 nLocal89 = bcVecSet(fLocal83 + fLocal84, -fLocal85, -fLocal87, 0.0f);
    __m128 nLocal90 = sub_00000001414DCC20(nLocal88, nLocal89);
    Object_1418EA3E0_5 tLocal91;
    tLocal91.n00 = nLocal90;
    __m128 nLocal92 = bcVecSet(-fLocal85, fLocal82 + fLocal84, -fLocal86, 0.0f);
    __m128 nLocal93 = sub_00000001414DCC20(nLocal88, nLocal92);
    tLocal91.n10 = nLocal93;
    __m128 nLocal94 = bcVecSet(-fLocal87, -fLocal86, fLocal82 + fLocal83, 0.0f);
    __m128 nLocal95 = sub_00000001414DCC20(nLocal88, nLocal94);
    tLocal91.n20 = nLocal95;
    __m128 nLocal96 = nLocal81;
    *(Object_1418EA3E0_6*)(&tLocal91) = sub_00000001418F3FA0(&tLocal91, (Object_1418F3FA0_2*)(&nLocal96), fLocal79);
    sub_0000000141801700((Object_141801700*)(&nLocal81), nLocal1);
    __m128 nLocal97 = sub_0000000141110BB0(nLocal81, pArg4->n00);
    __m128 nLocal98 = nLocal97;
    *(Object_1418EA3E0_6*)(&tLocal91) = sub_000000014188BE20((Object_14188BE20*)(&tLocal91), (Object_14188BE20_1*)(&nLocal98), fLocal79);
    pArg2->f50 = fLocal79;
    pArg2->n40 = nLocal81;
    *(Object_1418EA3E0_6*)pArg2 = *(Object_1418EA3E0_6*)(&tLocal91);
}
