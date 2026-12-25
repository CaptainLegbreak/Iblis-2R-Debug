// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141878F90;
struct Object_141878F90
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20

// 0x0000000141878F90
void sub_0000000141878F90(Object_141878F90* pArg1, float fArg2)
{
#line 794 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
    D2_ASSERT_TEXT(fArg2 >= 0.00999999978f, "scale >= dm_minScale");
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = sub_0000000141123A60(fArg2);
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = nLocal1;
    __m128 nLocal5 = nLocal3;
    __m128 nLocal6 = sub_00000001414DCC20(&nLocal5, &nLocal4);
    pArg1->n00 = nLocal6;
    __m128 nLocal7 = pArg1->n00;
    __m128 nLocal8 = sub_0000000141123A60(1.0f / bcGetX(&nLocal7));
    pArg1->n10 = nLocal8;
}
