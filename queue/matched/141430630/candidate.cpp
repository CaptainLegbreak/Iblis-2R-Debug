// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141430630;
struct Object_141430630_1;
struct Object_141430630_2;
struct Object_141430630_3;
struct Object_141430630_4;
struct Object_141430630_5;
struct Object_141430630
{
    Object_141430630_1* p00;            // 0x00
    char _unk0x08[0xC];
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_141430630_1
{
    char _unk0x00[0x58];
    unsigned int n58;                   // 0x58
    unsigned int n5C;                   // 0x5C
};
struct Object_141430630_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141430630_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141430630_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141430630_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_000000014046D390(void*, void*);   // 0x000000014046D390
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141432630(void*, void*, void*);   // 0x0000000141432630
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141430630
void sub_0000000141430630(Object_141430630* pArg1, Object_141430630_2* pArg2, Object_141430630_4* pArg3, Object_141430630_3* pArg4, Object_141430630_5* pArg5, unsigned int nArg6, unsigned char nArg7)
{
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
    D2_ASSERT_TEXT(!(nArg6 % 4), "count % 4 == 0");
#line 376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
    D2_ASSERT_TEXT(!((long long)pArg2 & 15), "(uintptr_t(dest_x) & 0xF) == 0");
#line 377 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
    D2_ASSERT_TEXT(!((long long)pArg3 & 15), "(uintptr_t(dest_y) & 0xF) == 0");
#line 378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
    D2_ASSERT_TEXT(!((long long)pArg4 & 15), "(uintptr_t(x) & 0xF) == 0");
#line 379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
    D2_ASSERT_TEXT(!((long long)pArg5 & 15), "(uintptr_t(y) & 0xF) == 0");
    float fLocal1 = nArg7 ? 0.99000001f : 0.0f;
    float fLocal2 = ((float)pArg1->n14 + fLocal1) / (float)pArg1->p00->n58;
    float fLocal3 = ((float)(pArg1->n14 + pArg1->n20) - fLocal1) / (float)pArg1->p00->n58;
    __m128 nLocal4 = sub_0000000141123A60(fLocal2);
    __m128 nLocal5 = sub_0000000141123A60(fLocal3);
    float fLocal6 = (float)pArg1->n18 / (float)pArg1->p00->n5C;
    float fLocal7 = ((float)(pArg1->n18 + pArg1->n24) - fLocal1) / (float)pArg1->p00->n5C;
    __m128 nLocal8 = sub_0000000141123A60(fLocal6);
    __m128 nLocal9 = sub_0000000141123A60(fLocal7);
    unsigned int nLocal10 = nArg6;
    while (nLocal10 >= 4)
    {
        __m128 nLocal11 = bcVecSet(((float*)pArg4)[0], ((float*)pArg4)[1], ((float*)pArg4)[2], ((float*)pArg4)[3]);
        __m128 nLocal12 = nLocal11;
        __m128 nLocal13 = nLocal5;
        __m128 nLocal14 = nLocal4;
        __m128 nLocal15 = sub_0000000141432630(&nLocal14, &nLocal13, &nLocal12);
        __m128 nLocal16 = nLocal15;
        sub_000000014046D390(pArg2, &nLocal16);
        nLocal10 -= 4;
        pArg2 = (Object_141430630_2*)(&pArg2->n10);
        pArg4 = (Object_141430630_3*)(&pArg4->n10);
    }
    unsigned int nLocal17 = nArg6;
    while (nLocal17 >= 4)
    {
        __m128 nLocal18 = bcVecSet(((float*)pArg5)[0], ((float*)pArg5)[1], ((float*)pArg5)[2], ((float*)pArg5)[3]);
        __m128 nLocal19 = nLocal18;
        __m128 nLocal20 = nLocal9;
        __m128 nLocal21 = nLocal8;
        __m128 nLocal22 = sub_0000000141432630(&nLocal21, &nLocal20, &nLocal19);
        __m128 nLocal23 = nLocal22;
        sub_000000014046D390(pArg3, &nLocal23);
        nLocal17 -= 4;
        pArg3 = (Object_141430630_4*)(&pArg3->n10);
        pArg5 = (Object_141430630_5*)(&pArg5->n10);
    }
}
