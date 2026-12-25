// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418003B0;
struct Object_1418003B0_1;
struct Object_1418003B0_1
{
    char _unk0x00[0x1B0];
};
struct Object_1418003B0
{
    Object_1418003B0_1* p00;                // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

// 0x00000001418003B0
void* sub_00000001418003B0(Object_1418003B0* pArg1, int nArg2)
{
#line 191 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\array.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n0C, "0 <= index && index < m_count");
    return &pArg1->p00[nArg2];
}
