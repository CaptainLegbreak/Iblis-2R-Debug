// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C87090;
struct Object_140C87090
{
    char _unk0x00[0x598];
    void* p598;                         // 0x598
};


// 0x0000000140C87090
void ClientSetCharacterCreateTime(void* pArg1, void* pArg2)
{
    Object_140C87090* ptClient = (Object_140C87090*)pArg1;
#line 2170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    ptClient->p598 = pArg2;
}
