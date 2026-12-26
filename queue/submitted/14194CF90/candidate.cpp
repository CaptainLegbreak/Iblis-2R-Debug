// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14194CF90;
struct Object_14194CF90_1;
struct Object_14194CF90_2;
struct Object_14194CF90_3;
struct Object_14194CF90_3_Base
{
    __m128 n00;                         // 0x00
};
struct Object_14194CF90_3 : Object_14194CF90_3_Base
{
};
struct Object_14194CF90
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x4];
    int n38;                            // 0x38
    Object_14194CF90_3 sub_000000014194CF90(int nArg3);
};
struct Object_14194CF90_1
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14194CF90_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

__m128 sub_00000001406EA9F0(__m128, __m128);   // 0x00000001406EA9F0
// iblis: differs a struct is passed by value

// 0x000000014194CF90
Object_14194CF90_3 Object_14194CF90::sub_000000014194CF90(int nArg3)
{
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\polytope.h"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < n38, "0 <= index && index < m_subEdgeCount");
    Object_14194CF90_1* pLocal1 = (Object_14194CF90_1*)((int*)p28 + nArg3);
    Object_14194CF90_2* pLocal2 = (Object_14194CF90_2*)((int*)pLocal1 + (long long)pLocal1->n00);
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\polytope.h"
    D2_ASSERT_TEXT(pLocal1->n01 < n30, "edge->tail < m_vertexCount");
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\polytope.h"
    D2_ASSERT_TEXT(pLocal2->n01 < n30, "twin->tail < m_vertexCount");
    return { { sub_00000001406EA9F0(*((__m128*)p10 + ((unsigned int)pLocal2->n01)), *((__m128*)p10 + ((unsigned int)pLocal1->n01))) } };
}
