// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14035E5E0;
struct Object_14035E1B0;
struct Object_14035E1B0
{
    char _unk0x00[0xE];
    unsigned short n0E;                 // 0x0E
};

void* sub_000000014035E2F0(void*);   // 0x000000014035E2F0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0

// 0x000000014035E1B0
void* sub_000000014035E1B0(Object_14035E1B0* pArg1)
{
#line 1773 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5E0((Object_14035E5E0*)pArg1), "IsString()");
    return pArg1->n0E & 0x1000 ? pArg1 : sub_000000014035E2F0(pArg1);
}
