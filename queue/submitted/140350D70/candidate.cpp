// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14035E5E0;

void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
int sub_000000014035E250(void*);   // 0x000000014035E250
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0

// 0x0000000140350D70
bool sub_0000000140350D70(Object_14035E5E0* pArg1, Object_14035E5E0* pArg2)
{
#line 2092 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5E0(pArg1), "IsString()");
#line 2093 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5E0(pArg2), "rhs.IsString()");
    unsigned int nLocal1 = sub_000000014035E250(pArg1);
    int nLocal2 = sub_000000014035E250(pArg2);
    if (nLocal1 != nLocal2)
        return false;
    void* pLocal3 = sub_000000014035E1B0(pArg1);
    void* pLocal4 = sub_000000014035E1B0(pArg2);
    if (pLocal3 == pLocal4)
        return true;
    return !memcmp(pLocal3, pLocal4, nLocal1);
}
