// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14035DCE0;
struct Object_1403DC950;
struct Object_1403DB270;
struct Object_1403DB270_1;
struct Object_1403DB270
{
    long long _unk0x00[2];
};
struct Object_1403DB270_1
{
    unsigned int n00;                   // 0x00
};

void* sub_000000014035DCE0(Object_14035DCE0*);   // 0x000000014035DCE0
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950

// 0x00000001403DB270
void* sub_00000001403DB270(Object_1403DB270_1* pArg1)
{
#line 1600 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)pArg1), "IsArray()");
    return (Object_1403DB270*)sub_000000014035DCE0((Object_14035DCE0*)pArg1) + pArg1->n00;
}
