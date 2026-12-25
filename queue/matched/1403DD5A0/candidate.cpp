// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403D45D0;
struct Object_1403DD5A0;
struct Object_1403DD5A0
{
    unsigned long long n00;             // 0x00
    int n08;                            // 0x08
};

void* sub_00000001403D45D0(Object_1403D45D0*, void*, int);   // 0x00000001403D45D0

// 0x00000001403DD5A0
void* sub_00000001403DD5A0(Object_1403DD5A0* pArg1, void* pArg2)
{
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\diyfp.h"
    D2_ASSERT_TEXT(pArg1->n00, "f != 0");
    int nLocal1;
    _BitScanReverse64((unsigned long*)(&nLocal1), pArg1->n00);
    sub_00000001403D45D0((Object_1403D45D0*)pArg2, (void*)(pArg1->n00 << 63 - nLocal1), pArg1->n08 - (63 - nLocal1));
    return pArg2;
}
