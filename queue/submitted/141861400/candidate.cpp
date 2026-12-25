// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141861400;
struct Object_141861400_1;
struct Object_141861400_1
{
    char _unk0x00[0x50];
};
struct Object_141861400
{
    char _unk0x00[0x8];
    Object_141861400_1* p08;                // 0x08
    int n10;                                // 0x10
};

// 0x0000000141861400
void* sub_0000000141861400(Object_141861400* pArg1, int nArg2)
{
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\hull_builder.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n10, "0 <= index && index < m_vertexCount");
    return &pArg1->p08[nArg2];
}
