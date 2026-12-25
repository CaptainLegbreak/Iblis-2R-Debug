// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_0000000143559910(void*, void*);   // 0x0000000143559910
void* sub_000000014355BB20(void*);   // 0x000000014355BB20
void* sub_000000014355F920(void*);   // 0x000000014355F920
void* sub_000000014355F9A0(void*);   // 0x000000014355F9A0

// 0x000000014355F3B0
void* sub_000000014355F3B0(void* pArg1, void* pArg2)
{
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT(pArg2 < sub_000000014355F920(pArg1) || pArg2 >= sub_000000014355F9A0(pArg1), "uintptr_t(&val) < uintptr_t(begin()) || uintptr_t(&val) >= uintptr_t(end())");
    return sub_0000000143559910(pArg1, sub_000000014355BB20(pArg2));
}
