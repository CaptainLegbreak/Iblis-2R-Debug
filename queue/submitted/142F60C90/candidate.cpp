// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142F60C90;
struct Object_142F60C90
{
    int n00;                            // 0x00
};


// 0x0000000142F60C90
void* sub_0000000142F60C90(Object_142F60C90* pArg1, void* p)
{
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\rel_ptr.h"
    D2_ASSERT_TEXT(p, "p");
    void* pLocal1 = (void*)((char*)p - (char*)pArg1);
    pArg1->n00 = *(int*)((char*)&pLocal1 + 0);
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\rel_ptr.h"
    D2_ASSERT_TEXT((void*)(long long)pArg1->n00 == pLocal1, "offset == diff");
    return pArg1;
}
