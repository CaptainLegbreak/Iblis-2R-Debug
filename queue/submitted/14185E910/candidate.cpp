// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14046D230_2;
struct Object_14185ABE0_3;
struct Object_141861400;
struct Object_14185E910;
struct Object_14185E910_1;
struct Object_14185E910_2;
struct Object_14185E910_3;
struct Object_14185E910_2;
struct Object_14185E910_5;
struct Object_14185E910_6;
struct Object_14185E910_7;
struct Object_14185E910_8;
struct Object_14185E910_2;
struct Object_14185E910_10;
struct Object_14185E910_11;
struct Object_14185E910_12;
struct Object_14185E910
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x1C];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_14185E910_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_14185E910_2
{
    int _unk0x00[3];
};
struct Object_14185E910_3
{
    void* _unk0x00[2];
};
struct Object_14185E910_5
{
    int _unk0x00[3];
};
struct Object_14185E910_6
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x38];
    int n60;                            // 0x60
};
struct Object_14185E910_7
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    char _unk0x50[0x10];
    int n60;                            // 0x60
};
struct Object_14185E910_8
{
    void* _unk0x00[2];
};
struct Object_14185E910_10
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_14185E910_11
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_14185E910_12
{
    char _unk0x00[0x8];
    Object_14185E910_11* p08;           // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void sub_000000014185ABE0(Object_14185ABE0_3*);   // 0x000000014185ABE0
void sub_000000014185D8D0(void*, void*, void*);   // 0x000000014185D8D0
void sub_000000014185E050(void*);   // 0x000000014185E050
int sub_0000000141861220(void*);   // 0x0000000141861220
void* sub_0000000141861240(void*);   // 0x0000000141861240
void* sub_0000000141861400(Object_141861400*, int);   // 0x0000000141861400
int sub_0000000141861480(void*);   // 0x0000000141861480

// 0x000000014185E910
bool sub_000000014185E910(Object_14185E910* pArg1, void* pArg2)
{
    sub_000000014185ABE0((Object_14185ABE0_3*)pArg1);
    pArg1->n2C = sub_0000000141861480(pArg2);
    pArg1->n30 = sub_0000000141861220(pArg2);
    int nLocal1 = pArg1->n2C + pArg1->n30 - 2;
    if (pArg1->n2C >= 255)
    {
        return false;
    }
    if (pArg1->n30 >= 256)
    {
        return false;
    }
    if (nLocal1 >= 128)
    {
        return false;
    }
    pArg1->p00 = sub_00000001417D4D50((int)((long long)pArg1->n2C * 12), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 512, (void*)"sCreatePolytope");
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n2C; ++nLocal2)
    {
        __m128 nLocal3 = ((Object_14185E910_1*)sub_0000000141861400((Object_141861400*)pArg2, nLocal2))->n30;
        Object_14185E910_2 tLocal5;
        Object_14185E910_3 tLocal4;
        tLocal5 = *(Object_14185E910_2*)sub_000000014046D230((Object_14046D230_2*)(&tLocal4), &nLocal3);
        *(Object_14185E910_2*)((Object_14185E910_5*)pArg1->p00 + nLocal2) = tLocal5;
    }
    int nLocal6 = 0;
    Object_14185E910_6* pLocal7 = (Object_14185E910_6*)sub_0000000141861240(pArg2);
    for (; pLocal7; pLocal7 = (Object_14185E910_6*)pLocal7->p20)
    {
        nLocal6 += pLocal7->n60;
    }
    pArg1->p08 = sub_00000001417D4D50((int)((long long)pArg1->n30 * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 525, (void*)"sCreatePolytope");
    int nLocal8 = 0;
    int nLocal9 = 0;
    void* pLocal10 = sub_00000001417D4D50((int)((long long)pArg1->n30 << 2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 529, (void*)"sCreatePolytope");
    void* pLocal11 = sub_00000001417D4D50((int)((long long)nLocal6 << 2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp", 530, (void*)"sCreatePolytope");
    Object_14185E910_7* pLocal12 = (Object_14185E910_7*)sub_0000000141861240(pArg2);
    for (; pLocal12; pLocal12 = (Object_14185E910_7*)pLocal12->p20)
    {
        __m128 nLocal13 = pLocal12->n30;
        Object_14185E910_8 tLocal14;
        Object_14185E910_2 tLocal15;
        tLocal15 = *(Object_14185E910_2*)sub_000000014046D230((Object_14046D230_2*)(&tLocal14), &nLocal13);
        *(Object_14185E910_2*)((Object_14185E910_10*)pArg1->p08 + nLocal8) = tLocal15;
        __m128 nLocal16 = bcDot3(pLocal12->n30, pLocal12->n40);
        __m128 nLocal17 = nLocal16;
        float fLocal18 = bcGetX(&nLocal17);
        ((Object_14185E910_10*)pArg1->p08)[nLocal8].f0C = fLocal18;
#line 537 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
        D2_ASSERT_TEXT(pLocal12->n60 <= 255, "face->m_vertexCount <= dmPolytopeData::e_maxVertices");
        ((int*)pLocal10)[nLocal8] = pLocal12->n60;
        Object_14185E910_12* pLocal19 = (Object_14185E910_12*)pLocal12->p08;
        do
        {
#line 542 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
            D2_ASSERT_TEXT(pLocal19->p08->n28 <= 255, "edge->m_vertex->index <= dmPolytopeData::e_maxVertices");
            ((int*)pLocal11)[nLocal9] = pLocal19->p08->n28;
            ++nLocal9;
            pLocal19 = (Object_14185E910_12*)pLocal19->p20;
        } while (pLocal19 != pLocal12->p08);
        ++nLocal8;
    }
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(nLocal8 == pArg1->n30, "faceIndex == polytope->m_faceCount");
    sub_000000014185D8D0(pArg1, pLocal10, pLocal11);
    FreeMemory_140727C50(pLocal10);
    FreeMemory_140727C50(pLocal11);
    sub_000000014185E050(pArg1);
    return true;
}
