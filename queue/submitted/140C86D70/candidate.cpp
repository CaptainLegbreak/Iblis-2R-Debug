// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct ROOM;
struct Object_140C86D70;
struct Object_140C86D70
{
    char _unk0x00[0x2C0];
    void* p2C0;                         // 0x2C0
};

void sub_0000000140C87E80(D2ClientStrc*, ROOM*);   // 0x0000000140C87E80

// 0x0000000140C86D70
void ClientSetRoom(void* pArg1, void* pArg2)
{
    Object_140C86D70* ptClient = (Object_140C86D70*)pArg1;
#line 1864 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    if (pArg2 != ptClient->p2C0)
    {
        sub_0000000140C87E80((D2ClientStrc*)ptClient, (ROOM*)pArg2);
    }
    ptClient->p2C0 = pArg2;
}
