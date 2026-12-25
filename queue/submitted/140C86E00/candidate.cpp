// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C86E00;
struct Object_140C86E00
{
    char _unk0x00[0x2C0];
    void* p2C0;                         // 0x2C0
};


// 0x0000000140C86E00
void* ClientGetRoom(void* pArg1)
{
    Object_140C86E00* ptClient = (Object_140C86E00*)pArg1;
#line 1881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    return ptClient->p2C0;
}
