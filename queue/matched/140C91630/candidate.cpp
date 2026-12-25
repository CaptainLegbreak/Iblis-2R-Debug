// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

void* sub_000000014090E170(void*);   // 0x000000014090E170
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
void sub_0000000140C91590(void*, void*, void*);   // 0x0000000140C91590

// 0x0000000140C91630
void sub_0000000140C91630(void* pArg1, void* hRoom, void* pArg3)
{
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(hRoom, "hRoom");
    void* pLocal1 = sub_000000014090E170(hRoom);
    while (pLocal1)
    {
        sub_0000000140C91590(pArg1, pLocal1, pArg3);
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}
