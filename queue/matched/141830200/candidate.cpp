// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141830200;
struct Object_141830200_1;
struct Object_141830200_1
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_141830200
{
    char _unk0x00[0x28];
    Object_141830200_1* p28;                // 0x28
    char _unk0x30[0x8];
    int n38;                                // 0x38
};

// 0x0000000141830200
int sub_0000000141830200(Object_141830200* pArg1, int nArg2)
{
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\polytope.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n38, "0 <= edgeIndex && edgeIndex < m_subEdgeCount");
    return pArg1->p28[nArg2].n03;
}
