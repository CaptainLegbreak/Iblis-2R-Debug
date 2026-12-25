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
struct Object_1414E7350;
struct Object_141801700;
struct Object_141801700_1;
struct Object_1418EE040;
struct Object_1418EE040_1;
struct Object_1418EE040
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418EE040_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                  // 0x03
};

extern __m128 g_0000000145FFD3E0;   // 0x0000000145FFD3E0
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
bool bcIsZeroSafe3(Object_1414E7350*);   // 0x00000001414E7350
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
__m128 sub_00000001418061D0(void*, void*);   // 0x00000001418061D0
void sub_00000001418EEEF0(void*);   // 0x00000001418EEEF0

// 0x00000001418EE040
void sub_00000001418EE040(Object_1418EE040* pArg1, float fArg2)
{
#line 565 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(fArg2 >= 0.00999999978f, "scale >= dm_minScale");
    __m128 nLocal1 = sub_0000000141123A60(fArg2);
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n30; ++nLocal2)
    {
        __m128 nLocal3 = ((__m128*)pArg1->p10)[nLocal2];
        __m128 nLocal4 = nLocal1;
        __m128 nLocal5 = sub_00000001414DCC20(&nLocal4, &nLocal3);
        ((__m128*)pArg1->p10)[nLocal2] = nLocal5;
    }
    __m128 nLocal6 = ((__m128*)pArg1->p10)[0];
    int nLocal7 = 0;
    for (; nLocal7 < pArg1->n34; ++nLocal7)
    {
        __m128 nLocal8 = g_0000000145FFD3E0;
        __m128 nLocal9 = g_0000000145FFD3E0;
        int nLocal10 = ((unsigned char*)pArg1->p20)[nLocal7];
        int nLocal11 = nLocal10;
        int nLocal12 = 0;
        do
        {
            int nLocal13 = ((Object_1418EE040_1*)pArg1->p28)[nLocal11].n03;
            int nLocal14 = ((Object_1418EE040_1*)pArg1->p28)[nLocal11].n01;
            int nLocal15 = ((Object_1418EE040_1*)pArg1->p28)[nLocal13].n01;
            __m128 nLocal16 = nLocal6;
            __m128 nLocal17 = ((__m128*)pArg1->p10)[nLocal14];
            __m128 nLocal18 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal17), (Object_141110BB0_1*)(&nLocal16));
            __m128 nLocal19 = nLocal6;
            __m128 nLocal20 = ((__m128*)pArg1->p10)[nLocal15];
            __m128 nLocal21 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal20), (Object_141110BB0_1*)(&nLocal19));
            __m128 nLocal22 = bcCross(nLocal18, nLocal21);
            __m128 nLocal23 = nLocal22;
            sub_0000000141801700((Object_141801700*)(&nLocal8), (Object_141801700_1*)(&nLocal23));
            __m128 nLocal24 = nLocal18;
            sub_0000000141801700((Object_141801700*)(&nLocal9), (Object_141801700_1*)(&nLocal24));
            ++nLocal12;
            nLocal11 = nLocal13;
        } while (nLocal11 != nLocal10);
        __m128 nLocal25 = nLocal8;
        if (!bcIsZeroSafe3((Object_1414E7350*)(&nLocal25)) || !nLocal12)
        {
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
            D2_ASSERT_TEXT(false, "false");
            continue;
        }
        __m128 nLocal26 = nLocal8;
        __m128 nLocal27 = bcNormalize3(&nLocal26);
        nLocal8 = nLocal27;
        __m128 nLocal28 = nLocal9;
        __m128 nLocal29 = sub_0000000141123A60(1.0f / (float)nLocal12);
        __m128 nLocal30 = nLocal29;
        __m128 nLocal31 = nLocal28;
        __m128 nLocal32 = nLocal30;
        __m128 nLocal33 = sub_00000001414DCC20(&nLocal32, &nLocal31);
        __m128 nLocal34 = nLocal6;
        __m128 nLocal35 = nLocal33;
        __m128 nLocal36 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal35), (Object_141110BF0_1*)(&nLocal34));
        nLocal9 = nLocal36;
        __m128 nLocal37 = bcDot3(nLocal8, nLocal9);
        __m128 nLocal38 = nLocal37;
        __m128 nLocal39 = nLocal8;
        __m128 nLocal40 = sub_00000001418061D0(&nLocal39, &nLocal38);
        ((__m128*)pArg1->p18)[nLocal7] = nLocal40;
    }
    sub_00000001418EEEF0(pArg1);
}
