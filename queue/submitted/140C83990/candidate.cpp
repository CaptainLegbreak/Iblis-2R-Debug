// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C83990;
struct Object_140C83990
{
    char _unk0x00[0x2B9];
    unsigned char n2B9;                 // 0x2B9
};


// 0x0000000140C83990
void ClientSetActCopy(void* pArg1, unsigned char nArg2)
{
    Object_140C83990* ptClient = (Object_140C83990*)pArg1;
#line 1977 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    ptClient->n2B9 = nArg2;
}
