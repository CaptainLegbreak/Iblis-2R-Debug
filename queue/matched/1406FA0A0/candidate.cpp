// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DC950;
struct Object_1406FA0A0;
struct Object_1406FA0A0
{
    int n00;                            // 0x00
};

bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950

// 0x00000001406FA0A0
bool sub_00000001406FA0A0(Object_1406FA0A0* pArg1)
{
#line 1569 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)pArg1), "IsArray()");
    return !pArg1->n00;
}
