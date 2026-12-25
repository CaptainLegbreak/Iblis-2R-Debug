// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1415A53A0_1;

void* sub_00000001415A53A0(Object_1415A53A0_1*, unsigned long long);   // 0x00000001415A53A0
void* sub_00000001415A5820(void*);   // 0x00000001415A5820

// 0x00000001415C3080
void* sub_00000001415C3080(void* pArg1, unsigned long long nArg2)
{
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT((void*)nArg2 < sub_00000001415A5820(pArg1), "n < size()");
    return sub_00000001415A53A0((Object_1415A53A0_1*)pArg1, nArg2);
}
