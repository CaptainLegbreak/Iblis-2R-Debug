// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EED610;
struct Object_142EED610_1;
struct Object_142EED610_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_142EED610
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x202C];
    Object_142EED610_1* p2038;              // 0x2038
};

// 0x0000000142EED610
void* sub_0000000142EED610(Object_142EED610* pArg1)
{
#line 1028 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(pArg1->n08 == 0, "m_type == NodeType::TextureMemoryStats");
    if (pArg1->p2038)
        return &pArg1->p2038->n28;
    return nullptr;
}
