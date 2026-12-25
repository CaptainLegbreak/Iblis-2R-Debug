// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct UNIT;

int D2GAME_SendPacket0x9C(void*, void*, unsigned char, int, int);   // 0x0000000140C7DFA0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140C7CE70
void D2GAME_SendP0x9C_ItemAction_SwapInContainer(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 2265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(UnitGetClient((UNIT*)pArg2) == pArg1, "UnitGetClient(hUnit) == hClient");
    D2GAME_SendPacket0x9C(pArg1, pArg3, 13, nArg4, 0);
}
