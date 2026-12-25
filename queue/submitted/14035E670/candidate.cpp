// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14035E5A0;

void* sub_00000001403541E0(void*, void*);   // 0x00000001403541E0
void* sub_000000014035DD90(void*);   // 0x000000014035DD90
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0

// 0x000000014035E670
void* sub_000000014035E670(Object_14035E5A0* pArg1, void* pArg2)
{
#line 1167 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5A0(pArg1), "IsObject()");
    sub_00000001403541E0(pArg2, sub_000000014035DD90(pArg1));
    return pArg2;
}
