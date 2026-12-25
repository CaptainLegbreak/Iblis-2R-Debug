// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418EE550;
struct Object_1418EE550_1;
struct Object_1418EE550
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x14];
    int n34;                            // 0x34
};
struct Object_1418EE550_1
{
    float f00;                          // 0x00
};

void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
float bcGetW(void*);   // 0x0000000141802A90
float sub_00000001418372F0(__m128, __m128);   // 0x00000001418372F0
// iblis: differs a struct is passed by value

// 0x00000001418EE550
float sub_00000001418EE550(Object_1418EE550* pArg1)
{
    float fLocal1 = 3.402823466e+38f;
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n34; ++nLocal2)
    {
        __m128 nLocal3 = ((__m128*)pArg1->p18)[nLocal2];
        float fLocal4 = bcGetW(&nLocal3) - sub_00000001418372F0(((__m128*)pArg1->p18)[nLocal2], pArg1->n00);
#line 728 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope.cpp"
        D2_ASSERT_TEXT(fLocal4 >= 0.0f, "r >= 0.0f");
        fLocal1 = ((Object_1418EE550_1*)sub_00000001405EDAB0(&fLocal1, &fLocal4))->f00;
    }
    return fLocal1;
}
