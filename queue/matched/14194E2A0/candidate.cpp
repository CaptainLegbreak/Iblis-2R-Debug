// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14194E2A0;
struct Object_14194E2A0_1;
struct Object_14194E2A0_2;
struct Object_14194E2A0_3;
struct Object_14194E2A0
{
    __m128 n00;                         // 0x00
};
struct Object_14194E2A0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};
struct Object_14194E2A0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_14194E2A0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    char _unk0x18[0x8];
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
bool dmAll_GT3(void*, void*);   // 0x0000000141859F90
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014194E2A0
void* sub_000000014194E2A0(Object_14194E2A0_2* pArg1, Object_14194E2A0_1* pArg2, Object_14194E2A0* pArg3)
{
    __m128 nLocal1 = sub_0000000141123A60(0.00100000005f);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = pArg3->n00;
#line 700 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
    D2_ASSERT_TEXT(dmAll_GT3(&nLocal3, &nLocal2), "dmAll_GT3(scale, bcSplat(dm_relativeCollisionSlop))");
    memcpy(pArg1, pArg2, 48);
    int nLocal4 = pArg2->n18;
    int nLocal5 = pArg2->n1C;
    int nLocal6 = pArg2->n20;
    pArg1->p00 = sub_00000001417D4D50((int)((long long)nLocal4 * 32), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp", 708, (void*)"dmCloneMesh");
    pArg1->p08 = sub_00000001417D4D50((int)((long long)nLocal5 * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp", 709, (void*)"dmCloneMesh");
    pArg1->p10 = sub_00000001417D4D50((int)((long long)nLocal6 * 32), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp", 710, (void*)"dmCloneMesh");
    memcpy(pArg1->p00, pArg2->p00, (long long)nLocal4 * 32);
    __m128 nLocal7 = pArg3->n00;
    float fLocal8 = bcGetX(&nLocal7);
    __m128 nLocal9 = pArg3->n00;
    float fLocal10 = bcGetY(&nLocal9);
    __m128 nLocal11 = pArg3->n00;
    float fLocal12 = bcGetZ(&nLocal11);
    int nLocal13 = 0;
    for (; nLocal13 < nLocal4; ++nLocal13)
    {
        ((Object_14194E2A0_3*)pArg1->p00)[nLocal13].f00 *= fLocal8;
        ((Object_14194E2A0_3*)pArg1->p00)[nLocal13].f04 *= fLocal10;
        ((Object_14194E2A0_3*)pArg1->p00)[nLocal13].f08 *= fLocal12;
        ((Object_14194E2A0_3*)pArg1->p00)[nLocal13].f0C *= fLocal8;
        ((Object_14194E2A0_3*)pArg1->p00)[nLocal13].f10 *= fLocal10;
        ((Object_14194E2A0_3*)pArg1->p00)[nLocal13].f14 *= fLocal12;
    }
    int nLocal14 = 0;
    for (; nLocal14 < nLocal5; ++nLocal14)
    {
        __m128 nLocal15 = ((__m128*)pArg2->p08)[nLocal14];
        __m128 nLocal16 = pArg3->n00;
        __m128 nLocal17 = sub_00000001414DCC20(&nLocal16, &nLocal15);
        ((__m128*)pArg1->p08)[nLocal14] = nLocal17;
    }
    return memcpy(pArg1->p10, pArg2->p10, (long long)nLocal6 * 32);
}
