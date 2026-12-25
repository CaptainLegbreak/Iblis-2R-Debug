// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;

void D2GAME_PACKETS_SendPacket(D2ClientStrc*, void const*, int);   // 0x0000000140C7DA80

// 0x0000000140C7AEB0
void sub_0000000140C7AEB0(void* pArg1, void* pArg2)
{
#line 3626 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg2, "hClient && chCmd");
    if (!pArg1 || !pArg2)
    {
        return;
    }
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, pArg2, 21);
}
