// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1439BE980;
struct Object_1439BE980
{
    void* p00;                          // 0x00
};

void* sub_00000001439BFA30(void*);   // 0x00000001439BFA30

// 0x00000001439BE980
void* sub_00000001439BE980(Object_1439BE980* pArg1, unsigned long long nArg2)
{
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\include\\stdext\\array_view.h"
    D2_ASSERT_TEXT((void*)nArg2 < sub_00000001439BFA30(pArg1), "n < size()");
    return (int*)pArg1->p00 + (nArg2);
}
