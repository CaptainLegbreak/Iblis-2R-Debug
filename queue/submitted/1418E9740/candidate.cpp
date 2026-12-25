// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418CB690;
struct Object_1418E9740;
struct Object_1418E9740_1;
struct Object_1418E9740_2;
struct Object_1418E9740_3;
struct Object_1418E9740_4;
struct Object_1418E9740_3;
struct Object_1418E9740_6;
struct Object_1418E9740
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
};
struct Object_1418E9740_1
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
};
struct Object_1418E9740_2
{
    int _unk0x00[3];
};
struct Object_1418E9740_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1418E9740_4
{
    long long _unk0x00[2];
};
struct Object_1418E9740_6
{
    int _unk0x00[1];
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E75F0(void*, void*);   // 0x00000001414E75F0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void* sub_00000001418CB690(Object_1418CB690*, int, unsigned char);   // 0x00000001418CB690
__m128 sub_00000001418F4090(void*, void*);   // 0x00000001418F4090
extern "C" float powf(float, float);

// 0x00000001418E9740
void sub_00000001418E9740(Object_1418E9740_1* pArg1, Object_1418E9740* pArg2, void* pArg3, float fArg4, void* pArg5)
{
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(pArg2->n2C <= 64, "data->m_vertexCount <= dm_maxPolytopeVertices");
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
    D2_ASSERT_TEXT(fArg4 >= 0.00999999978f, "scale >= dm_minScale");
    __m128 nLocal1 = sub_0000000141123A60(fArg4);
    __m128 nLocal2 = sub_000000014046D2F0(&pArg2->n20);
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = nLocal1;
    __m128 nLocal5 = sub_00000001414DCC20(&nLocal4, &nLocal3);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = sub_00000001414E75F0(pArg3, &nLocal6);
    pArg1->n00 = nLocal7;
    pArg1->n30 = pArg2->n2C;
    pArg1->n34 = pArg2->n30;
    pArg1->n38 = pArg2->n34;
    pArg1->f3C = fArg4 * fArg4 * fArg4 * pArg2->f38;
    pArg1->f40 = fArg4 * fArg4 * pArg2->f3C;
    pArg1->f44 = powf(pArg1->f3C * 0.75f / 3.14159274f, 0.333333343f);
    if (pArg5)
    {
        pArg1->p10 = sub_00000001418CB690((Object_1418CB690*)pArg5, (int)((long long)pArg1->n30 * 16), 0);
        pArg1->p18 = sub_00000001418CB690((Object_1418CB690*)pArg5, (int)((long long)pArg1->n34 * 16), 0);
        pArg1->p20 = sub_00000001418CB690((Object_1418CB690*)pArg5, pArg1->n34, 0);
        pArg1->p28 = sub_00000001418CB690((Object_1418CB690*)pArg5, (int)((long long)pArg1->n38 << 2), 0);
    }
    else
    {
        pArg1->p10 = sub_00000001417D4D50((int)((long long)pArg1->n30 * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp", 67, (void*)"dmPolytope::Create");
        pArg1->p18 = sub_00000001417D4D50((int)((long long)pArg1->n34 * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp", 68, (void*)"dmPolytope::Create");
        pArg1->p20 = sub_00000001417D4D50(pArg1->n34, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp", 69, (void*)"dmPolytope::Create");
        pArg1->p28 = sub_00000001417D4D50((int)((long long)pArg1->n38 << 2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp", 70, (void*)"dmPolytope::Create");
    }
    int nLocal8 = 0;
    for (; nLocal8 < pArg1->n30; ++nLocal8)
    {
        __m128 nLocal9 = sub_000000014046D2F0((Object_1418E9740_2*)pArg2->p00 + nLocal8);
        __m128 nLocal10 = nLocal9;
        __m128 nLocal11 = nLocal1;
        __m128 nLocal12 = sub_00000001414DCC20(&nLocal11, &nLocal10);
        __m128 nLocal13 = nLocal12;
        __m128 nLocal14 = sub_00000001414E75F0(pArg3, &nLocal13);
        ((__m128*)pArg1->p10)[nLocal8] = nLocal14;
    }
    int nLocal15 = 0;
    for (; nLocal15 < pArg1->n34; ++nLocal15)
    {
        Object_1418E9740_3 tLocal16;
        tLocal16 = *(Object_1418E9740_3*)((Object_1418E9740_4*)pArg2->p08 + nLocal15);
        __m128 nLocal17 = bcVecSet(tLocal16.f00, tLocal16.f04, tLocal16.f08, fArg4 * tLocal16.f0C);
        __m128 nLocal18 = nLocal17;
        __m128 nLocal19 = sub_00000001418F4090(pArg3, &nLocal18);
        ((__m128*)pArg1->p18)[nLocal15] = nLocal19;
        ((unsigned char*)pArg1->p20)[nLocal15] = ((unsigned char*)pArg2->p18)[nLocal15];
    }
    int nLocal20 = 0;
    for (; nLocal20 < pArg1->n38; ++nLocal20)
    {
        *(Object_1418E9740_6*)&((int*)pArg1->p28)[nLocal20] = *(Object_1418E9740_6*)&((int*)pArg2->p10)[nLocal20];
    }
}
