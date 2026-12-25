// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern int g_0000000149E89CB0;   // 0x0000000149E89CB0
void sub_00000001406A87E0(int);   // 0x00000001406A87E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A88D0
void sub_00000001406A88D0()
{
    LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 781, (char const*)"TradeNet::RejectInitialRequest");
#line 782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(g_0000000149E89CB0 != 0, "sTradeState.nPendingTradeId != 0");
    sub_00000001406A87E0(g_0000000149E89CB0);
}
