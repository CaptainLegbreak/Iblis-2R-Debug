// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14365A850;
struct Object_14365A850_1;
struct Object_14365A850_1
{
    char _unk0x00[0x8];
    Object_14365A850* p08;                  // 0x08
    unsigned int n10;                       // 0x10
};
struct Object_14365A850
{
    char _unk0x00[0xC];
};

// 0x000000014365A850
int sub_000000014365A850(Object_14365A850_1* pArg1, Object_14365A850* pArg2)
{
    unsigned long long nLocal1 = pArg2 - pArg1->p08;
#line 414 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT(nLocal1 < (unsigned long long)pArg1->n10, "index < uintptr_t(m_size)");
    return (int)nLocal1;
}
