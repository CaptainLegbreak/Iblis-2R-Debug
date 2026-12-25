// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14044D980;
struct Object_14044D980
{
    int n00;                            // 0x00
    char _unk0x04[0xA];
    unsigned short n0E;                 // 0x0E
};


// 0x000000014044D980
int sub_000000014044D980(Object_14044D980* pArg1)
{
#line 1737 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(pArg1->n0E & 32, "data_.f.flags & kIntFlag");
    return pArg1->n00;
}
