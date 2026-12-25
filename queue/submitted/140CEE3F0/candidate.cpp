// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct Object_140C871D0;
struct UNIT;

UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140C871D0(Object_140C871D0*, long long, unsigned char);   // 0x0000000140C871D0
void ClientSetClientHasShareData(void*, int);   // 0x0000000140C87330
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140CEE3F0
int Handle_CCMD_CLIENTSHARE(void* pArg1, void* pArg2, long long nArg3, int nArg4)
{
    void* pLocal1 = UnitGetClient((UNIT*)pArg2);
#line 7862 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT(pArg2 == CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal1, 0), "player == ClientGetControlUnit(client)");
    sub_0000000140C871D0((Object_140C871D0*)pLocal1, nArg3, *(unsigned char*)&nArg4);
    ClientSetClientHasShareData(pLocal1, 1);
    return 0;
}
