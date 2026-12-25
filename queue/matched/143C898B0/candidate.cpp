// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143C898B0;
struct Object_143C898B0
{
    void* _unk0x00[30];
};

void* sub_0000000143C89600(void*);   // 0x0000000143C89600

// 0x0000000143C898B0
void* sub_0000000143C898B0(void* pArg1, unsigned long long nArg2)
{
#line 747 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT(nArg2 < 17, "n < storage_length");
    return (Object_143C898B0*)sub_0000000143C89600(pArg1) + (nArg2);
}
