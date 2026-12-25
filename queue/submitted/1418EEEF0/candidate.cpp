// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414E7560;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_1418016B0;
struct Object_1418016B0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_1418EEEF0;
struct Object_1418EEEF0_1;
struct Object_1418EEEF0
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x4];
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
};
struct Object_1418EEEF0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                  // 0x03
};

extern __m128 g_0000000145FFD3E0;   // 0x0000000145FFD3E0
extern __m128 g_0000000145FFD6A0;   // 0x0000000145FFD6A0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E7560(Object_1414E7560*);   // 0x00000001414E7560
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
void* sub_00000001418016B0(Object_1418016B0*, Object_1418016B0_1*);   // 0x00000001418016B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
bool dmGTZ(void*);   // 0x00000001418046C0
extern "C" float powf(float, float);

// 0x00000001418EEEF0
void sub_00000001418EEEF0(Object_1418EEEF0* pArg1)
{
#line 984 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(pArg1->n30 >= 3 && pArg1->n34 >= 1, "3 <= m_vertexCount && 1 <= m_faceCount");
    __m128 nLocal1 = g_0000000145FFD3E0;
    __m128 nLocal2 = ((__m128*)pArg1->p10)[0];
    __m128 nLocal3 = g_0000000145FFD3E0;
    __m128 nLocal4 = g_0000000145FFD3E0;
    int nLocal5 = 0;
    for (; nLocal5 < pArg1->n34; ++nLocal5)
    {
        int nLocal6 = ((unsigned char*)pArg1->p20)[nLocal5];
        int nLocal7 = nLocal6;
        int nLocal8 = ((Object_1418EEEF0_1*)pArg1->p28)[nLocal7].n01;
        __m128 nLocal9 = nLocal2;
        __m128 nLocal10 = ((__m128*)pArg1->p10)[nLocal8];
        __m128 nLocal11 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal10), (Object_141110BB0_1*)(&nLocal9));
        nLocal7 = ((Object_1418EEEF0_1*)pArg1->p28)[nLocal7].n03;
        int nLocal12 = ((Object_1418EEEF0_1*)pArg1->p28)[nLocal7].n01;
        __m128 nLocal13 = nLocal2;
        __m128 nLocal14 = ((__m128*)pArg1->p10)[nLocal12];
        __m128 nLocal15 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal14), (Object_141110BB0_1*)(&nLocal13));
        nLocal7 = ((Object_1418EEEF0_1*)pArg1->p28)[nLocal7].n03;
        do
        {
            int nLocal16 = ((Object_1418EEEF0_1*)pArg1->p28)[nLocal7].n01;
            __m128 nLocal17 = nLocal2;
            __m128 nLocal18 = ((__m128*)pArg1->p10)[nLocal16];
            __m128 nLocal19 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal18), (Object_141110BB0_1*)(&nLocal17));
            __m128 nLocal20 = nLocal11;
            __m128 nLocal21 = nLocal15;
            __m128 nLocal22 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal21), (Object_141110BB0_1*)(&nLocal20));
            __m128 nLocal23 = nLocal11;
            __m128 nLocal24 = nLocal19;
            __m128 nLocal25 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal24), (Object_141110BB0_1*)(&nLocal23));
            __m128 nLocal26 = bcCross(nLocal22, nLocal25);
            __m128 nLocal27 = nLocal26;
            __m128 nLocal28 = sub_00000001413D5490(&nLocal27);
            __m128 nLocal29 = nLocal28;
            sub_0000000141801700((Object_141801700*)(&nLocal1), (Object_141801700_1*)(&nLocal29));
            __m128 nLocal30 = nLocal15;
            __m128 nLocal31 = nLocal11;
            __m128 nLocal32 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal31), (Object_141110BF0_1*)(&nLocal30));
            __m128 nLocal33 = nLocal19;
            __m128 nLocal34 = nLocal32;
            __m128 nLocal35 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal34), (Object_141110BF0_1*)(&nLocal33));
            __m128 nLocal36 = nLocal35;
            __m128 nLocal37 = nLocal19;
            __m128 nLocal38 = sub_00000001414DCC20(&nLocal37, &nLocal36);
            __m128 nLocal39 = nLocal15;
            __m128 nLocal40 = nLocal11;
            __m128 nLocal41 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal40), (Object_141110BF0_1*)(&nLocal39));
            __m128 nLocal42 = nLocal41;
            __m128 nLocal43 = nLocal15;
            __m128 nLocal44 = sub_00000001414DCC20(&nLocal43, &nLocal42);
            __m128 nLocal45 = nLocal11;
            __m128 nLocal46 = nLocal11;
            __m128 nLocal47 = sub_00000001414DCC20(&nLocal46, &nLocal45);
            __m128 nLocal48 = nLocal44;
            __m128 nLocal49 = nLocal47;
            __m128 nLocal50 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal49), (Object_141110BF0_1*)(&nLocal48));
            __m128 nLocal51 = nLocal38;
            __m128 nLocal52 = nLocal50;
            __m128 nLocal53 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal52), (Object_141110BF0_1*)(&nLocal51));
            __m128 nLocal54 = nLocal35;
            __m128 nLocal55 = sub_00000001414E7560((Object_1414E7560*)(&nLocal54));
            __m128 nLocal56 = nLocal26;
            __m128 nLocal57 = sub_00000001414E7560((Object_1414E7560*)(&nLocal56));
            __m128 nLocal58 = nLocal55;
            __m128 nLocal59 = nLocal57;
            __m128 nLocal60 = sub_00000001414DCC20(&nLocal59, &nLocal58);
            __m128 nLocal61 = nLocal60;
            sub_0000000141801700((Object_141801700*)(&nLocal3), (Object_141801700_1*)(&nLocal61));
            __m128 nLocal62 = nLocal53;
            __m128 nLocal63 = nLocal26;
            __m128 nLocal64 = sub_00000001414DCC20(&nLocal63, &nLocal62);
            __m128 nLocal65 = nLocal64;
            sub_0000000141801700((Object_141801700*)(&nLocal4), (Object_141801700_1*)(&nLocal65));
            nLocal15 = nLocal19;
            nLocal7 = ((Object_1418EEEF0_1*)pArg1->p28)[nLocal7].n03;
        } while (nLocal7 != nLocal6);
    }
    __m128 nLocal66 = g_0000000145FFD6A0;
    sub_00000001418016B0((Object_1418016B0*)(&nLocal1), (Object_1418016B0_1*)(&nLocal66));
    __m128 nLocal67 = nLocal1;
    pArg1->f40 = bcGetX(&nLocal67);
    __m128 nLocal68 = sub_0000000141123A60(0.166666672f);
    __m128 nLocal69 = nLocal68;
    sub_00000001418016B0((Object_1418016B0*)(&nLocal3), (Object_1418016B0_1*)(&nLocal69));
    __m128 nLocal70 = g_0000000145FFD6A0;
    __m128 nLocal71 = g_0000000145FFD6A0;
    __m128 nLocal72 = sub_00000001414DCC20(&nLocal71, &nLocal70);
    __m128 nLocal73 = nLocal68;
    __m128 nLocal74 = nLocal72;
    __m128 nLocal75 = sub_00000001414DCC20(&nLocal74, &nLocal73);
    __m128 nLocal76 = nLocal75;
    sub_00000001418016B0((Object_1418016B0*)(&nLocal4), (Object_1418016B0_1*)(&nLocal76));
    __m128 nLocal77 = nLocal3;
    pArg1->f3C = bcGetX(&nLocal77);
    pArg1->f44 = powf(pArg1->f3C * 0.75f / 3.14159274f, 0.333333343f);
    __m128 nLocal78 = nLocal3;
    if (dmGTZ(&nLocal78))
    {
        __m128 nLocal79 = nLocal3;
        __m128 nLocal80 = nLocal4;
        __m128 nLocal81 = bcSplat((Object_1418004F0*)(&nLocal80), (Object_1418004F0_1*)(&nLocal79));
        __m128 nLocal82 = nLocal2;
        __m128 nLocal83 = nLocal81;
        __m128 nLocal84 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal83), (Object_141110BF0_1*)(&nLocal82));
        pArg1->n00 = nLocal84;
        return;
    }
    pArg1->n00 = nLocal2;
}
