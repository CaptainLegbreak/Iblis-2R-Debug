// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C7DA10_3;

void ClientSend_SCMD_ECHOCLOOP(void*);   // 0x0000000140C7C650
void sub_0000000140C7DA10(Object_140C7DA10_3*, long long, long long);   // 0x0000000140C7DA10

// 0x0000000140C7DA80
void D2GAME_PACKETS_SendPacket(void* pArg1, long long nArg2, long long nArg3)
{
    void* ptClient = pArg1;
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient != nullptr");
    if (!ptClient)
    {
        return;
    }
    ClientSend_SCMD_ECHOCLOOP(ptClient);
    sub_0000000140C7DA10((Object_140C7DA10_3*)ptClient, nArg2, nArg3);
}
