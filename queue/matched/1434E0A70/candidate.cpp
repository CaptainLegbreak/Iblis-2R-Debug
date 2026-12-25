// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434D5820;
struct Object_1434E56C0;

void* sub_00000001434D5820(Object_1434D5820*, void*);   // 0x00000001434D5820
void* sub_00000001434E4DC0(void*);   // 0x00000001434E4DC0
void* sub_00000001434E56C0(Object_1434E56C0*);   // 0x00000001434E56C0

// 0x00000001434E0A70
void* sub_00000001434E0A70(void* pArg1, void* pArg2)
{
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT((pArg2 < sub_00000001434E4DC0(pArg1) || pArg2 >= sub_00000001434E56C0((Object_1434E56C0*)pArg1)), "uintptr_t(&val) < uintptr_t(begin()) || uintptr_t(&val) >= uintptr_t(end())");
    return sub_00000001434D5820((Object_1434D5820*)pArg1, pArg2);
}
