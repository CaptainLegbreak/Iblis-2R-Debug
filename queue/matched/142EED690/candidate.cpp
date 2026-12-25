// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EED690;
struct Object_142EED690_1;
struct Object_142EED690_2;
struct Object_142EED690_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_142EED690_1
{
    char _unk0x00[0x18];
    Object_142EED690_2 t18;                 // 0x18
};
struct Object_142EED690
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x202C];
    Object_142EED690_1* p2038;              // 0x2038
};

// 0x0000000142EED690
void* sub_0000000142EED690(Object_142EED690* pArg1, Object_142EED690_2* pArg2)
{
#line 1004 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(pArg1->n08 == 0, "m_type == NodeType::TextureMemoryStats");
    if (pArg1->p2038)
    {
        *pArg2 = pArg1->p2038->t18;
        return pArg2;
    }
    pArg2->n00 = 0;
    pArg2->n04 = 0;
    pArg2->n08 = 0;
    return pArg2;
}
