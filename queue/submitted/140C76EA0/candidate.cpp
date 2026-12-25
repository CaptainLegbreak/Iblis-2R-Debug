// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct Object_140C76EA0;
#pragma pack(push, 1)
struct Object_140C76EA0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C76EA0
void ClientSend_SCMD_REMOVEUNIT(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4)
{
#line 934 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(nArg3 != 3, "bTOU != UNIT_MISSILE");
    if (nArg3 == 3)
    {
        return;
    }
    Object_140C76EA0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 6);
}
