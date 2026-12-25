// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141878EE0;
struct Object_141878EE0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
bool sub_0000000141803290(float);   // 0x0000000141803290

// 0x0000000141878EE0
void sub_0000000141878EE0(Object_141878EE0* pArg1, float fArg2)
{
    if (!sub_0000000141803290(fArg2) || 0.00999999978f > fArg2)
    {
#line 784 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    pArg1->n00 = sub_0000000141123A60(fArg2);
    pArg1->n10 = sub_0000000141123A60(1.0f / fArg2);
}
