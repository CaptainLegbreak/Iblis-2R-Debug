// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14187C7A0;
struct Object_14187C7A0_1;
struct Object_14187C7A0_2;
struct Object_14187C7A0_3;
struct Object_14187C7A0
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x18];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    int n40;                            // 0x40
};
struct Object_14187C7A0_1
{
    long long _unk0x00[4];
};
struct Object_14187C7A0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14187C7A0_3
{
    __m128 n00;                         // 0x00
};

__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(void*, void*);   // 0x00000001414DD240
__m128 bcNormalize3(void*);   // 0x00000001414E73F0

// 0x000000014187C7A0
void* sub_000000014187C7A0(Object_14187C7A0* pArg1, Object_14187C7A0_3* pArg2, int nArg3)
{
#line 767 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < pArg1->n40, "0 <= index && index < m_triangleCount");
    Object_14187C7A0_2* pLocal1 = (Object_14187C7A0_2*)((Object_14187C7A0_1*)pArg1->p30 + nArg3);
    __m128 nLocal2 = ((__m128*)pArg1->p28)[pLocal1->n00];
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = sub_00000001414DCC20(&nLocal3, &nLocal2);
    __m128 nLocal5 = ((__m128*)pArg1->p28)[pLocal1->n04];
    __m128 nLocal6 = pArg1->n00;
    __m128 nLocal7 = sub_00000001414DCC20(&nLocal6, &nLocal5);
    __m128 nLocal8 = ((__m128*)pArg1->p28)[pLocal1->n08];
    __m128 nLocal9 = pArg1->n00;
    __m128 nLocal10 = sub_00000001414DCC20(&nLocal9, &nLocal8);
    __m128 nLocal11 = nLocal4;
    __m128 nLocal12 = nLocal10;
    __m128 nLocal13 = sub_0000000141110BB0(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal4;
    __m128 nLocal15 = nLocal7;
    __m128 nLocal16 = sub_0000000141110BB0(&nLocal15, &nLocal14);
    __m128 nLocal17 = nLocal13;
    __m128 nLocal18 = nLocal16;
    __m128 nLocal19 = bcCross(&nLocal18, &nLocal17);
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = bcNormalize3(&nLocal20);
    pArg2->n00 = nLocal21;
    return pArg2;
}
