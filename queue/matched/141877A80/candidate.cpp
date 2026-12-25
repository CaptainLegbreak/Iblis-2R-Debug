// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141877D80;
struct Object_141877A80;
struct Object_141877A80
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
bool bcIsFinite3(__m128);   // 0x00000001414E7260
// iblis: differs a struct is passed by value
bool bcIsFinite4(void*);   // 0x00000001418031A0
__m128 sub_0000000141877D80(Object_141877D80*);   // 0x0000000141877D80

// 0x0000000141877A80
bool sub_0000000141877A80(Object_141877A80* pArg1)
{
    if (!bcIsFinite3(pArg1->n00) || !bcIsFinite3(pArg1->n10) || !bcIsFinite3(pArg1->n20))
    {
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    __m128 nLocal1 = sub_0000000141877D80((Object_141877D80*)pArg1);
    __m128 nLocal2 = nLocal1;
    if (!bcIsFinite4(&nLocal2) || 0.0f > bcGetX(nLocal1))
    {
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    if (bcGetY(pArg1->n00) != bcGetX(pArg1->n10) || bcGetZ(pArg1->n00) != bcGetX(pArg1->n20) || bcGetZ(pArg1->n10) != bcGetY(pArg1->n20))
    {
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    return true;
}
