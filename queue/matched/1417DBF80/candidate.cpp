// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_1417DBF80;
struct Object_1417DBF80_1;
struct Object_1417DBF80_2;
struct Object_1417DBF80
{
    char _unk0x00[0xD8];
    float fD8;                          // 0xD8
    short nDC;                          // 0xDC
    char _unk0xDE[0x4];
    short nE2;                          // 0xE2
    char _unk0xE4[0x24];
    void* p108;                         // 0x108
    char _unk0x110[0x10];
    void* p120;                         // 0x120
    char _unk0x128[0xA8];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x1F];
    __m128 n1F0;                        // 0x1F0
    char _unk0x200[0xA4];
    float f2A4;                         // 0x2A4
};
struct Object_1417DBF80_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x10];
    float f30;                          // 0x30
    float f34;                          // 0x34
    char _unk0x38[0x10];
    int n48;                            // 0x48
};
struct Object_1417DBF80_2
{
    long long _unk0x00[2];
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
__m128 bcLenSquared3(void*);   // 0x00000001406EA990
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
bool bcIsFinite(float);   // 0x0000000141803290
__m128 sub_00000001418044A0(void*);   // 0x00000001418044A0
bool dmGT(void*, void*);   // 0x0000000141804650
__m128 sub_0000000141804730(void*, void*);   // 0x0000000141804730
__m128 sub_00000001418061D0(void*, void*);   // 0x00000001418061D0

// 0x00000001417DBF80
void sub_00000001417DBF80(Object_1417DBF80* pArg1, Object_1417DBF80_1* pArg2)
{
    if (pArg1->f2A4 == 0.0f)
    {
        return;
    }
    if (!bcIsFinite(pArg2->f30))
    {
#line 841 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
        D2_ASSERT_TEXT(bcIsFinite(pArg2->f30), "bcIsFinite(explosion.m_magnitude)");
        return;
    }
    if (!bcIsFinite(pArg1->f2A4))
    {
#line 847 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
        D2_ASSERT_TEXT(bcIsFinite(pArg1->f2A4), "bcIsFinite(m_tuning.explosionFactor)");
        return;
    }
    int nLocal1 = pArg2->n48;
    __m128 nLocal2 = g_0000000145FEB050;
    __m128 nLocal3 = pArg2->n00;
    __m128 nLocal4 = sub_00000001418061D0(&nLocal3, &nLocal2);
    __m128 nLocal5 = sub_0000000141123A60(pArg1->f2A4 * pArg2->f30 / pArg1->fD8);
    __m128 nLocal6 = pArg2->n10;
    __m128 nLocal7 = sub_0000000141804730(&pArg1->n1D0, &nLocal6);
    __m128 nLocal8 = pArg1->n1F0;
    __m128 nLocal9 = sub_0000000141123A60(pArg2->f34);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = nLocal8;
    __m128 nLocal12 = nLocal10;
    __m128 nLocal13 = bcSplat((Object_1418004F0*)(&nLocal12), (Object_1418004F0_1*)(&nLocal11));
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = nLocal13;
    __m128 nLocal16 = sub_00000001414DCC20(&nLocal15, &nLocal14);
    int nLocal17 = pArg1->nE2;
    for (; nLocal17 < pArg1->nDC; ++nLocal17)
    {
        __m128 nLocal18 = nLocal7;
        __m128 nLocal19 = ((__m128*)pArg1->p108)[nLocal17];
        __m128 nLocal20 = sub_0000000141110BB0(&nLocal19, &nLocal18);
        __m128 nLocal21 = nLocal20;
        __m128 nLocal22 = bcLenSquared3(&nLocal21);
        __m128 nLocal23 = nLocal16;
        __m128 nLocal24 = nLocal22;
        if (dmGT(&nLocal24, &nLocal23))
        {
            continue;
        }
        if (nLocal1 == 2)
        {
            __m128 nLocal25 = nLocal20;
            __m128 nLocal26 = sub_00000001418044A0(&nLocal25);
            nLocal20 = nLocal26;
        }
        else
        {
            nLocal20 = nLocal4;
        }
        __m128 nLocal27 = nLocal20;
        __m128 nLocal28 = nLocal5;
        __m128 nLocal29 = sub_00000001414DCC20(&nLocal28, &nLocal27);
        __m128 nLocal30 = nLocal29;
        sub_0000000141801700((Object_141801700*)((Object_1417DBF80_2*)pArg1->p120 + nLocal17), (Object_141801700_1*)(&nLocal30));
    }
}
