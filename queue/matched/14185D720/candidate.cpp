// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14185D720;
struct Object_14185D720_1;
struct Object_14185D720_1
{
    char _unk0x00[0x1];
    bool b01;                               // 0x01
    char _unk0x02[0x2];
};
struct Object_14185D720
{
    char _unk0x00[0x10];
    Object_14185D720_1* p10;                // 0x10
    char _unk0x18[0x1C];
    int n34;                                // 0x34
};

// 0x000000014185D720
bool sub_000000014185D720(Object_14185D720* pArg1, int nArg2)
{
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\polytope_builder.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n34, "0 <= edgeIndex && edgeIndex < polytope->m_subEdgeCount");
    return pArg1->p10[nArg2].b01;
}
