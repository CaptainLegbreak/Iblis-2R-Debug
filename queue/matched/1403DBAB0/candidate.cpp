// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DBAB0;
struct Object_1403DBAB0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x00000001403DBAB0
void* sub_00000001403DBAB0(Object_1403DBAB0* pArg1)
{
#line 2413 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(pArg1->p10, "allocator_");
    return pArg1->p10;
}
