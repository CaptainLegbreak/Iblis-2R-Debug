// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141877DF0;
struct Object_141877DF0_1;
struct Object_141877DF0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    float f48;                          // 0x48
};
struct Object_141877DF0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    float f28;                          // 0x28
};

float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60

// 0x0000000141877DF0
void sub_0000000141877DF0(Object_141877DF0* pArg1, Object_141877DF0_1* pArg2, float fArg3)
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
    D2_ASSERT_TEXT(fArg3 >= 0.00999999978f, "scale >= dm_minScale");
    pArg1->n00 = sub_0000000141123A60(fArg3);
    pArg1->n10 = sub_0000000141123A60(1.0f / fArg3);
    pArg1->p28 = pArg2->p08;
    pArg1->p30 = pArg2->p10;
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
    D2_ASSERT_TEXT(!((long long)pArg2->p00 & 15), "(uintptr_t(data->m_nodes) & 0xF) == 0");
    pArg1->p20 = pArg2->p00;
    pArg1->n3C = pArg2->n1C;
    pArg1->n40 = pArg2->n20;
    pArg1->n38 = pArg2->n18;
    pArg1->n44 = pArg2->n24;
    __m128 nLocal1 = pArg1->n00;
    pArg1->f48 = bcGetX(&nLocal1) * pArg2->f28;
}
