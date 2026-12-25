// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437117A0;
struct Object_1437117A0
{
    unsigned long long n00;             // 0x00
};


// 0x00000001437117A0
unsigned long long sub_00000001437117A0(Object_1437117A0* pArg1, unsigned long long nArg2)
{
#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT(nArg2 < 0x80001, "n < storage_length");
    return (nArg2 < pArg1->n00 ? nArg2 + 0x80001 : nArg2) - pArg1->n00;
}
