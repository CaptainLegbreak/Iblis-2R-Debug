// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C83200;
struct Object_140C83200
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};


// 0x0000000140C83200
int ClientGetClassId(void* pArg1)
{
    Object_140C83200* ptClient = (Object_140C83200*)pArg1;
#line 2072 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    return ptClient->n0C;
}
