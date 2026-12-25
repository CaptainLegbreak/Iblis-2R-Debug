// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C87100;
struct Object_140C87100
{
    char _unk0x00[0x598];
    void* p598;                         // 0x598
};


// 0x0000000140C87100
void* ClientGetCharacterCreateTime(void* pArg1)
{
    Object_140C87100* ptClient = (Object_140C87100*)pArg1;
#line 2180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    return ptClient->p598;
}
