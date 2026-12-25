// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_14184C3B0;
struct Object_14184C3B0_1;
struct Object_14184C3B0_1
{
    char _unk0x00[0x10];
};
struct Object_14184C3B0
{
    char _unk0x00[0x18];
    Object_14184C3B0_1* p18;                // 0x18
    char _unk0x20[0x14];
    int n34;                                // 0x34
};

// 0x000000014184C3B0
void* sub_000000014184C3B0(Object_14184C3B0* pArg1, void* pArg2, int nArg3)
{
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\polytope.h"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < pArg1->n34, "0 <= index && index < m_faceCount");
    *(Vector4*)pArg2 = *(Vector4*)(&pArg1->p18[nArg3]);
    return pArg2;
}
