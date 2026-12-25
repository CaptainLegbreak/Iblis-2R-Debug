// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_000000014353D3D0(void*, unsigned int, void*);   // 0x000000014353D3D0
void* sub_000000014353FAB0(void*);   // 0x000000014353FAB0
void* sub_0000000143548CD0(void*);   // 0x0000000143548CD0
void* sub_0000000143548F90(void*);   // 0x0000000143548F90

// 0x0000000143546200
void* sub_0000000143546200(void* pArg1, int nArg2, void* pArg3)
{
#line 186 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT(pArg3 < sub_0000000143548CD0(pArg1) || pArg3 >= sub_0000000143548F90(pArg1), "uintptr_t(&val) < uintptr_t(begin()) || uintptr_t(&val) >= uintptr_t(end())");
    return sub_000000014353D3D0(pArg1, nArg2, sub_000000014353FAB0(pArg3));
}
