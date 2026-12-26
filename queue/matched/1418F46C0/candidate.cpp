// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_14185AB30;
struct Object_14187FF20;
struct Object_14187FFC0;
struct Object_1418F46C0;
struct Object_1418F46C0_1;
struct Object_1418F46C0_2;
struct Object_1418F46C0_3;
struct Object_1418F46C0_4;
struct Object_1418F46C0_5;
struct Object_1418F46C0_4;
struct Object_1418F46C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1418F46C0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418F46C0_2
{
    __m128 n00;                         // 0x00
};
struct Object_1418F46C0_3
{
    __m128 n00;                         // 0x00
};
struct Object_1418F46C0_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1418F46C0_5
{
    long long _unk0x00[6];
};

float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD200(__m128);   // 0x00000001414DD200
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD330(__m128, __m128);   // 0x00000001414DD330
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value
__m128 bcSplat(__m128, __m128);   // 0x00000001418004F0
// iblis: differs a struct is passed by value
__m128 sub_00000001418037B0(__m128);   // 0x00000001418037B0
// iblis: differs a struct is passed by value
void* sub_000000014185AB30(Object_14185AB30*, int);   // 0x000000014185AB30
void* sub_000000014187FF20(Object_14187FF20*, int);   // 0x000000014187FF20
void* sub_000000014187FFC0(Object_14187FFC0*, int);   // 0x000000014187FFC0
bool bcIsNormalized4(void*);   // 0x00000001418F5410

// 0x00000001418F46C0
void sub_00000001418F46C0(Object_1418F46C0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = pArg1->n10;
    int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4 = ((unsigned char*)pArg1->p08)[nLocal3];
        short nLocal5 = (short)((unsigned short*)pArg1->p00)[nLocal1];
#line 128 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\procedural_animation.cpp"
        D2_ASSERT_TEXT(nLocal4 >= 1 && nLocal5 < pArg1->n14, "subTreeCount >= 1 && subRootIndex < m_boneCount");
        Object_1418F46C0_4 tModel;
        Object_1418F46C0_4 tLocal;
        tModel.n00 = ((Object_1418F46C0_1*)sub_000000014187FF20((Object_14187FF20*)pArg2, nLocal5))->n00;
        tModel.n10 = ((Object_1418F46C0_2*)sub_000000014187FFC0((Object_14187FFC0*)pArg2, nLocal5))->n00;
        tModel.n20 = ((Object_1418F46C0_3*)sub_000000014185AB30((Object_14185AB30*)pArg2, nLocal5))->n00;
        tLocal = *(Object_1418F46C0_4*)((Object_1418F46C0_5*)pArg3 + nLocal3);
        __m128 nLocal10 = tLocal.n10;
#line 137 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\procedural_animation.cpp"
        D2_ASSERT_TEXT(bcIsNormalized4(&nLocal10), "bcIsNormalized4(f2.q)");
        ((Object_1418F46C0_1*)sub_000000014187FF20((Object_14187FF20*)pArg2, nLocal5))->n00 = tLocal.n00;
        ((Object_1418F46C0_2*)sub_000000014187FFC0((Object_14187FFC0*)pArg2, nLocal5))->n00 = tLocal.n10;
        ((Object_1418F46C0_3*)sub_000000014185AB30((Object_14185AB30*)pArg2, nLocal5))->n00 = tLocal.n20;
        ++nLocal1;
        if (0.0f >= bcGetX(tModel.n20) || 0.0f >= bcGetY(tModel.n20) || 0.0f >= bcGetZ(tModel.n20))
        {
            nLocal1 = nLocal1 + nLocal4 - 1;
            continue;
        }
        __m128 nLocal11 = sub_00000001414DD200(tModel.n10);
        __m128 nLocal12 = bcSplat(tLocal.n20, tModel.n20);
        __m128 nLocal13 = sub_00000001414DD330(tLocal.n10, nLocal11);
        __m128 nLocal14 = sub_00000001418037B0(nLocal13);
        nLocal13 = nLocal14;
        __m128 nLocal15 = sub_00000001414DD6D0(nLocal13, tModel.n00);
        __m128 nLocal16 = sub_00000001414DCC20(nLocal12, nLocal15);
        __m128 nLocal17 = sub_0000000141110BB0(tLocal.n00, nLocal16);
        int nLocal18 = 1;
        for (; nLocal18 < nLocal4; ++nLocal18)
        {
            short nLocal19 = (short)((unsigned short*)pArg1->p00)[nLocal1];
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\procedural_animation.cpp"
            D2_ASSERT_TEXT(nLocal19 < pArg1->n14, "boneIndex < m_boneCount");
            __m128 nLocal20 = ((Object_1418F46C0_1*)sub_000000014187FF20((Object_14187FF20*)pArg2, nLocal19))->n00;
            __m128 nLocal21 = ((Object_1418F46C0_2*)sub_000000014187FFC0((Object_14187FFC0*)pArg2, nLocal19))->n00;
            __m128 nLocal22 = ((Object_1418F46C0_3*)sub_000000014185AB30((Object_14185AB30*)pArg2, nLocal19))->n00;
            __m128 nLocal23 = sub_00000001414DCC20(nLocal12, nLocal22);
            nLocal22 = nLocal23;
            __m128 nLocal24 = sub_00000001414DD330(nLocal13, nLocal21);
            nLocal21 = nLocal24;
            __m128 nLocal25 = sub_00000001418037B0(nLocal21);
            nLocal21 = nLocal25;
            __m128 nLocal26 = sub_00000001414DD6D0(nLocal13, nLocal20);
            __m128 nLocal27 = sub_00000001414DCC20(nLocal12, nLocal26);
            __m128 nLocal28 = sub_0000000141110BF0(nLocal27, nLocal17);
            nLocal20 = nLocal28;
            ((Object_1418F46C0_1*)sub_000000014187FF20((Object_14187FF20*)pArg2, nLocal19))->n00 = nLocal20;
            ((Object_1418F46C0_2*)sub_000000014187FFC0((Object_14187FFC0*)pArg2, nLocal19))->n00 = nLocal21;
            ((Object_1418F46C0_3*)sub_000000014185AB30((Object_14185AB30*)pArg2, nLocal19))->n00 = nLocal22;
            ++nLocal1;
        }
    }
}
