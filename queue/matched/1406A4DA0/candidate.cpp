// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern char g_0000000149E89C98[];   // 0x0000000149E89C98
bool sub_00000001406A8360();   // 0x00000001406A8360
void sub_00000001406A9820();   // 0x00000001406A9820
void* sub_00000001406B36A0(void*);   // 0x00000001406B36A0

// 0x00000001406A4DA0
void sub_00000001406A4DA0()
{
    if (!sub_00000001406A8360())
    {
#line 1988 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        D2_ASSERT_TEXT(!sub_00000001406B36A0(g_0000000149E89C98), "sgSnapShotInvLocs.size() == 0");
        sub_00000001406A9820();
    }
}
