// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C83930;
struct Object_140C83930
{
    char _unk0x00[0x2B9];
    unsigned char n2B9;                 // 0x2B9
};


// 0x0000000140C83930
unsigned char ClientGetActCopy(void* pArg1)
{
    Object_140C83930* ptClient = (Object_140C83930*)pArg1;
#line 1966 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    return (unsigned char)ptClient->n2B9;
}
