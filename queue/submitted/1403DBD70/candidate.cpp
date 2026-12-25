// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403D45D0;

extern char g_0000000145BD9940[];   // 0x0000000145BD9940
extern char g_0000000145BD9C90[];   // 0x0000000145BD9C90
void* sub_00000001403D45D0(Object_1403D45D0*, void*, int);   // 0x00000001403D45D0

// 0x00000001403DBD70
void* sub_00000001403DBD70(void* pArg1, unsigned long long nArg2)
{
#line 234 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\diyfp.h"
    D2_ASSERT_TEXT(nArg2 < 87, "index < 87");
    sub_00000001403D45D0((Object_1403D45D0*)pArg1, (void*)((long long*)g_0000000145BD9940)[nArg2], (short)((unsigned short*)g_0000000145BD9C90)[nArg2]);
    return pArg1;
}
