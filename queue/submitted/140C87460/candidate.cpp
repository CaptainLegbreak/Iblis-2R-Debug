// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C87460;
struct Object_140C87460
{
    char _unk0x00[0x4E0];
    int n4E0;                           // 0x4E0
};


// 0x0000000140C87460
int sub_0000000140C87460(void* pArg1)
{
    Object_140C87460* ptClient = (Object_140C87460*)pArg1;
#line 2519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    if (ptClient->n4E0 & 32)
    {
        return 1;
    }
    return 0;
}
