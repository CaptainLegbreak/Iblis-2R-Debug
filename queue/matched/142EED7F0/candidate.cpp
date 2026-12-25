// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EED7F0;
struct Object_142EED7F0_1;
struct Object_142EED7F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142EED7F0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x202C];
    Object_142EED7F0* p2038;            // 0x2038
};


// 0x0000000142EED7F0
void* sub_0000000142EED7F0(Object_142EED7F0_1* pArg1)
{
#line 992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT(!pArg1->n08, "m_type == NodeType::TextureMemoryStats");
    if (pArg1->p2038)
    {
        return pArg1->p2038->p08;
    }
    return 0;
}
