// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143548D80_1;

struct Object_14353D0F0
{
    void* sub_000000014353D0F0(unsigned int, void*);   // 0x000000014353D0F0
    void* _unk0x00[1];
};
void* sub_0000000143548B70(void*);   // 0x0000000143548B70
void* sub_0000000143548D80(Object_143548D80_1*);   // 0x0000000143548D80

// 0x00000001435460E0
void* sub_00000001435460E0(void* pArg1, unsigned int nArg2, void* pArg3)
{
#line 179 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT((pArg3 < sub_0000000143548B70(pArg1) || pArg3 >= sub_0000000143548D80((Object_143548D80_1*)pArg1)), "uintptr_t(&val) < uintptr_t(begin()) || uintptr_t(&val) >= uintptr_t(end())");
    return ((Object_14353D0F0*)pArg1)->sub_000000014353D0F0(nArg2, pArg3);
}
