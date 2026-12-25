// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14050A800;
struct Object_140509560;
struct Object_140509560
{
    void* p00;                          // 0x00
};

void* sub_000000014050A800(Object_14050A800*);   // 0x000000014050A800

// 0x0000000140509560
void* sub_0000000140509560(Object_140509560* pArg1)
{
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\include\\stdext\\array_view.h"
    D2_ASSERT_TEXT(sub_000000014050A800((Object_14050A800*)pArg1) > (void*)0, "size() > 0");
    return pArg1->p00;
}
