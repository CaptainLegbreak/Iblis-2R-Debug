// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EED760;
struct Object_142EED760_1;
struct Object_142EED760_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142EED760
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x202C];
    Object_142EED760_1* p2038;              // 0x2038
};

void* sub_00000001433C7780(unsigned char);   // 0x00000001433C7780

// 0x0000000142EED760
void* sub_0000000142EED760(void* pArg1)
{
#line 1016 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(((Object_142EED760*)pArg1)->n08 == 0, "m_type == NodeType::TextureMemoryStats");
    if (((Object_142EED760*)pArg1)->p2038)
        return sub_00000001433C7780(((Object_142EED760*)pArg1)->p2038->n10);
    return nullptr;
}
