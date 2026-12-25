// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C84910;
struct Object_140C84910
{
    char _unk0x00[0x970];
    int n970;                           // 0x970
    unsigned char n974;                 // 0x974
};


// 0x0000000140C84910
void ClientSetQueuedPacketFrame(Object_140C84910* ptClient, int nArg2)
{
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    --ptClient->n974;
    ptClient->n970 = nArg2;
}
