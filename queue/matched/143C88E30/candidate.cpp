// The code of 0x0000000140FF9FD0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143C88E30;
struct Object_143C88E30
{
    unsigned long long n00;             // 0x00
};


// 0x0000000143C88E30
unsigned long long sub_0000000143C88E30(Object_143C88E30* pArg1, unsigned long long nArg2)
{
#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT(nArg2 < 0x65, "n < storage_length");
    return (nArg2 < pArg1->n00 ? nArg2 + 0x65 : nArg2) - pArg1->n00;
}
