// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1406A7C30;
struct UNIT;
struct Unk_14010F420_UI;

extern char g_0000000149E89C98[];   // 0x0000000149E89C98
extern char g_0000000149E89D18[];   // 0x0000000149E89D18
extern int g_0000000149E89D48;   // 0x0000000149E89D48
extern char g_0000000149E89D6C[];   // 0x0000000149E89D6C
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404A9F60(Unk_14010F420_UI*, unsigned long long, bool const&);   // 0x00000001404A9F60
int sub_00000001406A7B00();   // 0x00000001406A7B00
void sub_00000001406A7C30(Object_1406A7C30*);   // 0x00000001406A7C30
void sub_00000001406A9870();   // 0x00000001406A9870
void sub_00000001406AA590(UNIT*);   // 0x00000001406AA590
void sub_00000001406B1F70(void*);   // 0x00000001406B1F70
void sub_00000001406B20D0(void*);   // 0x00000001406B20D0
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A54C0
void sub_00000001406A54C0(Object_1406A7C30* pArg1)
{
    LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x602, (char const*)"ClientTradeEventComplete");
    UNIT* pLocal1 = (UNIT*)sub_000000014039C750(sub_00000001406A7B00(), 0);
#line 1542 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(sub_000000014039CEC0(sub_0000000140367E00()) == pLocal1, "UnitGetControl() == playerUnit");
    sub_00000001406AA590(pLocal1);
    g_0000000149E89D48 = 0;
    sub_00000001406B1F70(g_0000000149E89D18);
    sub_00000001406B20D0(g_0000000149E89C98);
    Unk_14010F420_UI* pLocal2 = sub_000000014158F860();
    sub_00000001404A9F60(pLocal2, -948060985116032494LL, *(bool const*)g_0000000149E89D6C);
    sub_00000001406A7C30(pArg1);
    sub_00000001406A9870();
}
