// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_141893D90;
struct Object_141893D90_1;
struct Object_141893D90_1
{
    char _unk0x00[0x10];
};
struct Object_141893D90
{
    Object_141893D90_1* p00;                // 0x00
    int n08;                                // 0x08
};

// 0x0000000141893D90
void* sub_0000000141893D90(Object_141893D90* pArg1, void* pArg2, int nArg3)
{
#line 68 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\distance.h"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < pArg1->n08, "0 <= index && index < m_count");
    *(Vector4*)pArg2 = *(Vector4*)(&pArg1->p00[nArg3]);
    return pArg2;
}
