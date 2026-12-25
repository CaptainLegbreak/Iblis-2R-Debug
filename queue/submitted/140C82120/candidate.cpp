// The code of 0x0000000140C86E00 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C82120;
struct Object_140C82120
{
    char _unk0x00[0x2B0];
    void* p2B0;                             // 0x2B0
};


// 0x0000000140C82120
void* sub_0000000140C82120(void* pArg1)
{
    Object_140C82120* ptClient = (Object_140C82120*)pArg1;
#line 2191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    return ptClient->p2B0;
}
