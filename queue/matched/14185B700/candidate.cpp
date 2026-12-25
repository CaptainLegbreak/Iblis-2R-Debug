// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141123440;
struct Object_141123440_1;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_14185B700;
struct Object_14185B700
{
    __m128 n00;                         // 0x00
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
bool sub_000000014185B590(void*, void*, int, int, unsigned char);   // 0x000000014185B590

// 0x000000014185B700
void sub_000000014185B700(void* pArg1, void* pArg2, Object_14185B700* pArg3)
{
    __m128 nLocal1 = sub_0000000141123A60(0.0656167939f);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = pArg3->n00;
    __m128 nLocal4 = sub_0000000141123440((Object_141123440*)(&nLocal3), (Object_141123440_1*)(&nLocal2));
    __m128 nLocal5 = nLocal4;
    float fLocal6 = bcGetX(&nLocal5);
    __m128 nLocal7 = nLocal4;
    float fLocal8 = bcGetY(&nLocal7);
    __m128 nLocal9 = nLocal4;
    float fLocal10 = bcGetZ(&nLocal9);
    __m128 nLocal11 = bcVecSet(-fLocal6, -fLocal8, -fLocal10, 0.0f);
    __m128 aLocal12[8];
    aLocal12[0] = nLocal11;
    __m128 nLocal13 = bcVecSet(fLocal6, -fLocal8, -fLocal10, 0.0f);
    aLocal12[1] = nLocal13;
    __m128 nLocal14 = bcVecSet(fLocal6, -fLocal8, fLocal10, 0.0f);
    aLocal12[2] = nLocal14;
    __m128 nLocal15 = bcVecSet(-fLocal6, -fLocal8, fLocal10, 0.0f);
    aLocal12[3] = nLocal15;
    __m128 nLocal16 = bcVecSet(-fLocal6, fLocal8, -fLocal10, 0.0f);
    aLocal12[4] = nLocal16;
    __m128 nLocal17 = bcVecSet(fLocal6, fLocal8, -fLocal10, 0.0f);
    aLocal12[5] = nLocal17;
    __m128 nLocal18 = bcVecSet(fLocal6, fLocal8, fLocal10, 0.0f);
    aLocal12[6] = nLocal18;
    __m128 nLocal19 = bcVecSet(-fLocal6, fLocal8, fLocal10, 0.0f);
    aLocal12[7] = nLocal19;
    int nLocal20 = 0;
    for (; nLocal20 < 8; ++nLocal20)
    {
        __m128 nLocal21 = aLocal12[nLocal20];
        __m128 nLocal22 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, (Object_1414E75F0_1*)(&nLocal21));
        aLocal12[nLocal20] = nLocal22;
    }
    unsigned char success = (unsigned char)sub_000000014185B590(pArg1, aLocal12, 8, 8, 0);
    if (false)
    {
        sub_0000000140BBFFF0(&success);
    }
#line 316 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(success, "success");
}
