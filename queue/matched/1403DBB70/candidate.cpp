// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DC950;

void* sub_00000001403D2F70(void*, void*);   // 0x00000001403D2F70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950

// 0x00000001403DBB70
void* sub_00000001403DBB70(Object_1403DC950* pArg1, void* pArg2)
{
#line 1730 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_00000001403DC950(pArg1), "IsArray()");
    sub_00000001403D2F70(pArg2, pArg1);
    return pArg2;
}
