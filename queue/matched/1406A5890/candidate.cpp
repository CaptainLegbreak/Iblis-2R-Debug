// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

extern char g_0000000149E89C98[];   // 0x0000000149E89C98
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001406AA3F0(void*, void*);   // 0x00000001406AA3F0
void sub_00000001406B20D0(void*);   // 0x00000001406B20D0

// 0x00000001406A5890
void sub_00000001406A5890()
{
    void* hPlayer = UnitGetControl(sub_0000000140367E00());
#line 1384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(hPlayer, "hPlayer");
    sub_00000001406B20D0(g_0000000149E89C98);
    sub_00000001406AA3F0(hPlayer, g_0000000149E89C98);
}
