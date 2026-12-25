// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E7260;
struct Object_141907920;
struct Object_141907920
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
};

bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
bool sub_0000000141803290(float);   // 0x0000000141803290

// 0x0000000141907920
bool sub_0000000141907920(Object_141907920* pArg1)
{
    __m128 nLocal1 = pArg1->n20;
    if (!bcIsFinite3((Object_1414E7260*)(&nLocal1)))
    {
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\distance_joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    __m128 nLocal2 = pArg1->n30;
    if (!bcIsFinite3((Object_1414E7260*)(&nLocal2)))
    {
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\distance_joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    if (!sub_0000000141803290(pArg1->f40) || 0.0f > pArg1->f40)
    {
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\distance_joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    if (!sub_0000000141803290(pArg1->f44) || 0.0f > pArg1->f44)
    {
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\distance_joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    if (!sub_0000000141803290(pArg1->f48) || 0.0f > pArg1->f48)
    {
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\distance_joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    if (!sub_0000000141803290(pArg1->f4C) || 0.0f > pArg1->f4C)
    {
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\distance_joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    return true;
}
