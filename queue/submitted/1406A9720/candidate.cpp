// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern void* g_0000000149974A90[];   // 0x0000000149974A90
extern int g_0000000149E89D48;   // 0x0000000149E89D48
extern int g_0000000149E89D4C;   // 0x0000000149E89D4C
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001406A5DD0();   // 0x00000001406A5DD0
void* sub_00000001406A6090(unsigned char);   // 0x00000001406A6090
bool sub_00000001406A7B20();   // 0x00000001406A7B20
bool sub_00000001406A7B50();   // 0x00000001406A7B50
bool sub_00000001406A7B80();   // 0x00000001406A7B80
void* sub_00000001406A9080(unsigned char, unsigned char);   // 0x00000001406A9080
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A9720
void* sub_00000001406A9720()
{
    LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x422, (char const*)"StartTrading, trade mode is %s", g_0000000149974A90[g_0000000149E89D48]);
#line 1060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(sub_00000001404032B0(22), "UIVisible(UI::Trade)");
#line 1061 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(sub_00000001406A7B20(), "TradeNet::InActiveTrade()");
    g_0000000149E89D4C = 0;
    sub_00000001406A5DD0();
    sub_00000001406A6090(1);
    bool bLocal1 = sub_00000001406A7B80();
    bool bLocal2 = sub_00000001406A7B50();
    return sub_00000001406A9080(bLocal2, bLocal1);
}
