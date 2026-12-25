// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1415CB180;
struct Object_1415CB180
{
    long long _unk0x00[93];
};

void* sub_00000001415A5430(void*);   // 0x00000001415A5430

// 0x00000001415CB180
void* sub_00000001415CB180(void* pArg1, unsigned long long nArg2)
{
#line 747 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT(nArg2 < 19, "n < storage_length");
    return (Object_1415CB180*)sub_00000001415A5430(pArg1) + (nArg2);
}
