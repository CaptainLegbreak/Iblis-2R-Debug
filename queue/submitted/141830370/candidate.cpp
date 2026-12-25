// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_141830370;
struct Object_141830370_1;
struct Object_141830370_2;
struct Object_141830370_2
{
    char _unk0x00[0x10];
};
struct Object_141830370_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
};
struct Object_141830370
{
    void* sub_0000000141830370(void* pArg2, int nArg3);
    char _unk0x00[0x10];
    Object_141830370_2* p10;                // 0x10
    char _unk0x18[0x10];
    Object_141830370_1* p28;                // 0x28
    int m_vertexCount;                      // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
};

// 0x0000000141830370
void* Object_141830370::sub_0000000141830370(void* pArg2, int nArg3)
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\polytope.h"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < this->n38, "0 <= edgeIndex && edgeIndex < m_subEdgeCount");
    int tail = this->p28[nArg3].n01;
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\polytope.h"
    D2_ASSERT(tail < m_vertexCount);
    *(Vector4*)pArg2 = *(Vector4*)(&this->p10[tail]);
    return pArg2;
}
